/* Module 114: address range 0x18099b450 .. 0x1809aece0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18099b450 @ 0x18099b450 */

undefined8 FUN_18099b450(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
  lVar1 = *(longlong *)(param_2 + 0x240);
  plVar4 = (longlong *)(lVar1 + -0x18);
  if (lVar1 == 0) {
    plVar4 = plVar7;
  }
  plVar2 = plVar7;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 3;
  }
  while (plVar2 != (longlong *)(param_2 + 0x240)) {
    plVar4 = plVar2 + -3;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar7;
    }
    plVar5 = (longlong *)(*plVar2 + -0x18);
    if (*plVar2 == 0) {
      plVar5 = plVar7;
    }
    plVar6 = plVar7;
    if (plVar5 != (longlong *)0x0) {
      plVar6 = plVar5 + 3;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_1809a1da0(*(undefined8 *)(param_1 + 0x10),plVar4);
    plVar2 = plVar6;
  }
  lVar1 = *(longlong *)(param_2 + 0x250);
  plVar4 = (longlong *)(lVar1 + -8);
  if (lVar1 == 0) {
    plVar4 = plVar7;
  }
  plVar2 = plVar7;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 1;
  }
  while( true ) {
    if (plVar2 == (longlong *)(param_2 + 0x250)) {
      return 0;
    }
    plVar4 = plVar2 + -1;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar7;
    }
    plVar5 = (longlong *)(*plVar2 + -8);
    if (*plVar2 == 0) {
      plVar5 = plVar7;
    }
    plVar6 = plVar7;
    if (plVar5 != (longlong *)0x0) {
      plVar6 = plVar5 + 1;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    if (plVar4 == (longlong *)0x0) break;
    uVar3 = FUN_1809a5000(*(undefined8 *)(param_2 + 0x98),plVar4);
    plVar2 = plVar6;
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  return 0x1f;
}




/* fmod_playback_factory_op_6 @ 0x18099b5b0 */

undefined8 fmod_playback_factory_op_6(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = fmod_playback_snapshot_clear(*(longlong *)(param_1 + 8) + 0x2c8);
  if ((int)uVar1 == 0) {
    FUN_180994960(param_2);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp",0x161
                  ,1);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_18099b620 @ 0x18099b620 */

undefined8 * FUN_18099b620(undefined8 *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong local_18;
  longlong local_10;
  
  puVar1 = (undefined8 *)*param_1;
  do {
    if (puVar1 == param_1) {
      return (undefined8 *)0x0;
    }
    (**(code **)(*(longlong *)puVar1[6] + 0x20))((longlong *)puVar1[6],&local_18);
    if ((local_18 == *param_2) && (local_10 == param_2[1])) {
      if (*(int *)(puVar1[7] + 0x40) == param_3) {
        return puVar1;
      }
      if (puVar1 == param_1) {
        return (undefined8 *)0x0;
      }
    }
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}




/* FUN_18099b6b0 @ 0x18099b6b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18099b6b0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_a8 [32];
  undefined1 local_88 [40];
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar1 = (**(code **)(*(longlong *)*param_1 + 0x108))((longlong *)*param_1,param_2 + 0x20,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2 + 0x20,local_88);
    fmod_guid_to_string_180946ee0(param_2 + 0x10,local_88);
    fmod_guid_to_string_180946ee0(param_2 + 0x20,local_60);
    uVar2 = 0x1c;
  }
  else {
    uVar2 = fmod_playback_factory_op_7(param_1,lVar1,*(undefined4 *)(param_2 + 0x40),param_3);
  }
  return uVar2;
}




/* thunk_FUN_18099b770 @ 0x18099b760 */

undefined8 thunk_FUN_18099b770(longlong param_1,longlong *param_2,int param_3,undefined8 *param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lStack_38;
  longlong lStack_30;
  longlong lStack_28;
  longlong lStack_20;
  
  (**(code **)(*param_2 + 0x20))(param_2,&lStack_28);
  puVar7 = (undefined8 *)(param_1 + 0x28);
  for (puVar3 = *(undefined8 **)(param_1 + 0x28); puVar3 != puVar7; puVar3 = (undefined8 *)*puVar3)
  {
    (**(code **)(*(longlong *)puVar3[6] + 0x20))((longlong *)puVar3[6],&lStack_38);
    if ((lStack_38 == lStack_28) && (lStack_30 == lStack_20)) {
      if (*(int *)(puVar3[7] + 0x40) == param_3) {
        if (puVar3 != (undefined8 *)0x0) goto LAB_18099b8d7;
        break;
      }
      if (puVar3 == puVar7) break;
    }
  }
  plVar6 = (longlong *)param_2[4];
  plVar1 = param_2 + 4;
  if (plVar6 != plVar1) {
    while ((int)plVar6[8] != param_3) {
      if ((plVar6 == plVar1) || (plVar6 = (longlong *)*plVar6, plVar6 == plVar1))
      goto LAB_18099b817;
    }
    if (plVar6 != (longlong *)0x0) {
      iVar5 = 0;
      puVar3 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                             ,0x1f5,0,0,1);
      if (puVar3 == (undefined8 *)0x0) {
        return 0x26;
      }
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      puVar4 = puVar3 + 2;
      puVar3[3] = 0;
      *puVar4 = puVar4;
      puVar3[3] = puVar4;
      puVar4 = puVar3 + 4;
      puVar3[5] = 0;
      *puVar4 = puVar4;
      puVar3[5] = puVar4;
      puVar3[6] = param_2;
      puVar3[7] = plVar6;
      puVar4 = (undefined8 *)*puVar3;
      if (puVar4 != puVar3) {
        do {
          puVar4 = (undefined8 *)*puVar4;
          iVar5 = iVar5 + 1;
        } while (puVar4 != puVar3);
        if (iVar5 != 0) {
          return 0x1c;
        }
      }
      puVar3[1] = *(undefined8 *)(param_1 + 0x30);
      *puVar3 = puVar7;
      *(undefined8 **)(param_1 + 0x30) = puVar3;
      *(undefined8 **)puVar3[1] = puVar3;
LAB_18099b8d7:
      *param_4 = puVar3;
      return 0;
    }
  }
LAB_18099b817:
  cVar2 = (**(code **)(*param_2 + 8))(param_2);
  if (cVar2 == '\0') {
    return 0x1c;
  }
  *param_4 = 0;
  return 0;
}




/* fmod_playback_factory_op_7 @ 0x18099b770 */

undefined8 fmod_playback_factory_op_7(longlong param_1,longlong *param_2,int param_3,undefined8 *param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  (**(code **)(*param_2 + 0x20))(param_2,&local_28);
  puVar7 = (undefined8 *)(param_1 + 0x28);
  for (puVar3 = *(undefined8 **)(param_1 + 0x28); puVar3 != puVar7; puVar3 = (undefined8 *)*puVar3)
  {
    (**(code **)(*(longlong *)puVar3[6] + 0x20))((longlong *)puVar3[6],&local_38);
    if ((local_38 == local_28) && (local_30 == local_20)) {
      if (*(int *)(puVar3[7] + 0x40) == param_3) {
        if (puVar3 != (undefined8 *)0x0) goto LAB_18099b8d7;
        break;
      }
      if (puVar3 == puVar7) break;
    }
  }
  plVar6 = (longlong *)param_2[4];
  plVar1 = param_2 + 4;
  if (plVar6 != plVar1) {
    while ((int)plVar6[8] != param_3) {
      if ((plVar6 == plVar1) || (plVar6 = (longlong *)*plVar6, plVar6 == plVar1))
      goto LAB_18099b817;
    }
    if (plVar6 != (longlong *)0x0) {
      iVar5 = 0;
      puVar3 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                             ,0x1f5,0,0,1);
      if (puVar3 == (undefined8 *)0x0) {
        return 0x26;
      }
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      puVar4 = puVar3 + 2;
      puVar3[3] = 0;
      *puVar4 = puVar4;
      puVar3[3] = puVar4;
      puVar4 = puVar3 + 4;
      puVar3[5] = 0;
      *puVar4 = puVar4;
      puVar3[5] = puVar4;
      puVar3[6] = param_2;
      puVar3[7] = plVar6;
      puVar4 = (undefined8 *)*puVar3;
      if (puVar4 != puVar3) {
        do {
          puVar4 = (undefined8 *)*puVar4;
          iVar5 = iVar5 + 1;
        } while (puVar4 != puVar3);
        if (iVar5 != 0) {
          return 0x1c;
        }
      }
      puVar3[1] = *(undefined8 *)(param_1 + 0x30);
      *puVar3 = puVar7;
      *(undefined8 **)(param_1 + 0x30) = puVar3;
      *(undefined8 **)puVar3[1] = puVar3;
LAB_18099b8d7:
      *param_4 = puVar3;
      return 0;
    }
  }
LAB_18099b817:
  cVar2 = (**(code **)(*param_2 + 8))(param_2);
  if (cVar2 == '\0') {
    return 0x1c;
  }
  *param_4 = 0;
  return 0;
}




/* FUN_18099b900 @ 0x18099b900 */

undefined8 FUN_18099b900(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = param_1;
  if ((*(byte *)(param_2 + 0x34) & 1) != 0) {
    lVar3 = *(longlong *)(param_1 + 8) + 0x290;
  }
  lVar1 = FUN_1809a2840(*(undefined8 *)(param_1 + 8),param_2 + 0x10,*(undefined4 *)(lVar3 + 0x10));
  *param_3 = lVar1;
  if (lVar1 == 0) {
    uVar2 = FUN_18099a800(lVar3,param_2,param_3);
    return uVar2;
  }
  return 0;
}




/* FUN_18099b980 @ 0x18099b980 */

longlong FUN_18099b980(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (param_1 != 0) {
    while( true ) {
      lVar1 = *(longlong *)(param_1 + 0x18);
      if (lVar1 == 0) break;
      param_1 = *(longlong *)(param_1 + 0x20);
      lVar2 = lVar1;
      if (param_1 == 0) {
        return lVar1;
      }
    }
  }
  return lVar2;
}




/* FUN_18099b9c0 @ 0x18099b9c0 */

undefined8 FUN_18099b9c0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  char local_res8 [8];
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  plVar1 = (longlong *)(param_1 + 0x28);
  plVar3 = plVar2;
  while( true ) {
    if (plVar2 == plVar1) {
      return 0;
    }
    local_res8[0] = '\0';
    uVar4 = fmod_guid_format_4(plVar2,param_2,local_res8);
    if ((int)uVar4 != 0) break;
    if (local_res8[0] == (char)uVar4) {
      if (plVar3 != plVar1) {
        plVar2 = (longlong *)*plVar3;
        *(longlong **)plVar3[1] = plVar2;
        *(longlong *)(*plVar3 + 8) = plVar3[1];
        plVar3[1] = (longlong)plVar3;
        *plVar3 = (longlong)plVar3;
        plVar3 = plVar2;
      }
    }
    else if (plVar3 != plVar1) {
      plVar2 = (longlong *)*plVar3;
      plVar3 = plVar2;
    }
  }
  return uVar4;
}




/* FUN_18099ba60 @ 0x18099ba60 */

undefined8
FUN_18099ba60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  param_1[1] = param_2;
  *param_1 = param_3;
  param_1[2] = param_4;
  return 0;
}




/* FUN_18099ba70 @ 0x18099ba70 */

undefined8 FUN_18099ba70(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 local_res8;
  
  uVar3 = FUN_180994de0(param_2,*(longlong *)(param_1 + 8) + 0x2c8);
  if ((int)uVar3 == 0) {
    lVar4 = (**(code **)*param_2)(param_2);
    lVar5 = (**(code **)*param_2)(param_2);
    iVar6 = 0;
    for (puVar1 = *(undefined8 **)(lVar5 + 0x20); puVar1 != (undefined8 *)(lVar5 + 0x20);
        puVar1 = (undefined8 *)*puVar1) {
      iVar6 = iVar6 + 1;
    }
    iVar2 = -*(int *)((longlong)param_2 + 0x1c);
    if (-*(int *)((longlong)param_2 + 0x1c) < 0) {
      iVar2 = *(int *)((longlong)param_2 + 0x1c);
    }
    if ((iVar6 <= iVar2) || (uVar3 = fmod_memory_strdup(), (int)uVar3 == 0)) {
      puVar7 = (undefined8 *)(lVar4 + 0x20);
      for (puVar1 = (undefined8 *)*puVar7; puVar1 != puVar7; puVar1 = (undefined8 *)*puVar1) {
        local_res8 = 0;
        uVar3 = (**(code **)(*param_2 + 0x40))(param_2);
        uVar3 = fmod_playback_factory_op_4(param_1,puVar1,param_2,uVar3,&local_res8);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_180994c80(param_2,local_res8);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        if (puVar1 == puVar7) break;
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18099bb70 @ 0x18099bb70 */

undefined8 FUN_18099bb70(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  lVar1 = (**(code **)*param_2)(param_2);
  if ((((*(int *)(lVar1 + 0x70) != 0) || (*(int *)(lVar1 + 0x74) != 0)) ||
      (*(int *)(lVar1 + 0x78) != 0)) || (*(int *)(lVar1 + 0x7c) != 0)) {
    lVar1 = (**(code **)*param_2)(param_2);
    lVar1 = FUN_180957670(*(undefined8 *)(param_1 + 0x38),lVar1 + 0x70);
    if (lVar1 != 0) {
      puVar3 = param_2 + 0x15;
      if (param_2 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)0x0;
      }
      uVar2 = FUN_1809b80a0(lVar1,puVar3);
      if ((int)uVar2 == 0) {
        uVar2 = (**(code **)param_2[0x15])
                          (param_2 + 0x15,lVar1,*(undefined4 *)(lVar1 + 0x28),
                           *(undefined4 *)(lVar1 + 0x28));
      }
      return uVar2;
    }
  }
  return 0;
}




/* fmod_repository_op_3 @ 0x18099bc20 */

int fmod_repository_op_3(longlong param_1,undefined4 *param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  bool bVar13;
  undefined4 local_res8 [2];
  undefined8 *local_res18 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar12 = *(longlong *)(param_1 + 0x28);
  uVar1 = *(uint *)((longlong)param_3 + 0x2dc);
  bVar13 = lVar12 != 0;
  local_res18[0] = param_3;
  if (bVar13) {
    FUN_180842320(lVar12);
  }
  plVar7 = (longlong *)FUN_180949420(param_1 + 0x30,param_2);
  puVar11 = (undefined8 *)0x0;
  if ((plVar7 == (longlong *)0x0) &&
     (plVar7 = (longlong *)FUN_180949420(param_1,param_2), plVar7 == (longlong *)0x0)) {
    if (bVar13) {
      FUN_1808423c0(lVar12);
    }
  }
  else {
    puVar8 = puVar11;
    if ((*(int *)((longlong)plVar7 + 0x24) != 0) &&
       (((int)plVar7[1] != 0 &&
        (iVar6 = *(int *)(*plVar7 + (longlong)(int)((int)plVar7[1] - 1U & uVar1) * 4), iVar6 != -1))
       )) {
      lVar2 = plVar7[2];
      do {
        lVar9 = (longlong)iVar6;
        if (*(uint *)(lVar2 + lVar9 * 0x10) == uVar1) {
          puVar8 = *(undefined8 **)(lVar2 + 8 + lVar9 * 0x10);
          break;
        }
        iVar6 = *(int *)(lVar2 + 4 + lVar9 * 0x10);
      } while (iVar6 != -1);
    }
    if (bVar13) {
      FUN_1808423c0(lVar12);
    }
    if (puVar8 != (undefined8 *)0x0) {
      return 0x1f;
    }
  }
  lVar12 = param_1 + 0x30;
  if (*(int *)(param_1 + 0x60) < 1) {
    lVar12 = param_1;
  }
  lVar2 = *(longlong *)(lVar12 + 0x28);
  if (lVar2 == 0) {
    puVar8 = (undefined8 *)FUN_180949420(lVar12,param_2);
  }
  else {
    FUN_180842320(lVar2);
    puVar8 = (undefined8 *)FUN_180949420(lVar12,param_2);
    FUN_1808423c0(lVar2);
  }
  bVar13 = false;
  puVar10 = puVar11;
  if (puVar8 == (undefined8 *)0x0) {
    puVar10 = (undefined8 *)
              FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x58,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",
                            0x14a,0,0,1);
    if (puVar10 == (undefined8 *)0x0) {
      iVar6 = 0x26;
      puVar10 = puVar11;
      goto LAB_18099be63;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    bVar13 = true;
    puVar10[2] = 0;
    puVar10[3] = 0;
    *(undefined4 *)(puVar10 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)puVar10 + 0x24) = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    *(undefined4 *)(puVar10 + 7) = 0;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(puVar10 + 8) = *param_2;
    *(undefined4 *)((longlong)puVar10 + 0x44) = uVar3;
    *(undefined4 *)(puVar10 + 9) = uVar4;
    *(undefined4 *)((longlong)puVar10 + 0x4c) = uVar5;
    puVar10[10] = 0;
    puVar8 = puVar10;
  }
  local_res8[0] = *(undefined4 *)((longlong)param_3 + 0x2dc);
  iVar6 = FUN_18084a630(puVar8,local_res8,local_res18);
  if (iVar6 == 0) {
    if (!bVar13) {
      return 0;
    }
    local_48 = *(undefined4 *)(puVar8 + 8);
    uStack_44 = *(undefined4 *)((longlong)puVar8 + 0x44);
    uStack_40 = *(undefined4 *)(puVar8 + 9);
    uStack_3c = *(undefined4 *)((longlong)puVar8 + 0x4c);
    lVar2 = *(longlong *)(lVar12 + 0x28);
    bVar13 = lVar2 != 0;
    local_res18[0] = puVar8;
    if (bVar13) {
      FUN_180842320(lVar2);
    }
    iVar6 = FUN_18094a4f0(lVar12,&local_48,local_res18);
    if (iVar6 == 0) {
      if (!bVar13) {
        return 0;
      }
      FUN_1808423c0(lVar2);
      return 0;
    }
    if (bVar13) {
      FUN_1808423c0(lVar2);
    }
    local_res18[0] =
         (undefined8 *)CONCAT44(local_res18[0]._4_4_,*(undefined4 *)((longlong)param_3 + 0x2dc));
    FUN_1808aec10(puVar8,local_res18);
  }
LAB_18099be63:
  if (puVar10 != (undefined8 *)0x0) {
    fmod_memory_op_12(puVar10);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar10,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  }
  return iVar6;
}




/* FUN_18099bf40 @ 0x18099bf40 */

undefined8 FUN_18099bf40(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)(param_2 + 0x70) = param_1;
  for (puVar2 = *(undefined8 **)(param_2 + 0x80);
      (*(undefined8 **)(param_2 + 0x80) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_2 + 0x80) + *(int *)(param_2 + 0x88))); puVar2 = puVar2 + 1)
  {
    uVar1 = FUN_180998e30(*puVar2,param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  for (puVar2 = *(undefined8 **)(param_2 + 0x90);
      (*(undefined8 **)(param_2 + 0x90) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_2 + 0x90) + *(int *)(param_2 + 0x98))); puVar2 = puVar2 + 1)
  {
    uVar1 = FUN_180998e30(*puVar2,param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  puVar2 = *(undefined8 **)(param_2 + 0x50);
  while( true ) {
    if (puVar2 == (undefined8 *)(param_2 + 0x50)) {
      return 0;
    }
    uVar1 = FUN_18099bf40(param_1,puVar2[2]);
    if ((int)uVar1 != 0) break;
    if (puVar2 == (undefined8 *)(param_2 + 0x50)) {
      return 0;
    }
    puVar2 = (undefined8 *)*puVar2;
  }
  return uVar1;
}




/* fmod_repository_op_4 @ 0x18099c010 */

int fmod_repository_op_4(longlong param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  int *piVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  lVar4 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2 + 8);
  plVar5 = (longlong *)FUN_180949420(param_1 + 0x30,lVar4 + 0x10);
  if (plVar5 == (longlong *)0x0) {
    plVar5 = (longlong *)FUN_180949420(param_1,lVar4 + 0x10);
    bVar2 = true;
    if (plVar5 == (longlong *)0x0) {
      iVar3 = 0x1f;
      goto LAB_18099c16d;
    }
  }
  else {
    bVar2 = false;
  }
  if (*(int *)((longlong)plVar5 + 0x24) == 0) {
LAB_18099c113:
    if (bVar2) {
      iVar3 = FUN_18094b1e0(param_1,plVar5 + 8);
    }
    else {
      iVar3 = FUN_18094b1e0(param_1 + 0x30,plVar5 + 8);
    }
    if (iVar3 != 0) goto LAB_18099c16d;
    fmod_memory_op_12(plVar5);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar5,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x107,1);
  }
  else {
    if ((int)plVar5[1] == 0) {
      iVar3 = 0x1c;
      goto LAB_18099c16d;
    }
    lVar4 = (longlong)(int)((int)plVar5[1] - 1U & *(uint *)(param_2 + 0x2dc));
    piVar6 = (int *)(*plVar5 + lVar4 * 4);
    iVar3 = *(int *)(*plVar5 + lVar4 * 4);
    if (iVar3 != -1) {
      do {
        if (*(uint *)(plVar5[2] + (longlong)iVar3 * 0x10) == *(uint *)(param_2 + 0x2dc)) {
          iVar3 = *piVar6;
          lVar4 = (longlong)iVar3 * 0x10 + plVar5[2];
          *(undefined8 *)(lVar4 + 8) = 0;
          *piVar6 = *(int *)(lVar4 + 4);
          *(int *)(lVar4 + 4) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          break;
        }
        piVar6 = (int *)((longlong)iVar3 * 0x10 + 4 + plVar5[2]);
        iVar3 = *piVar6;
      } while (iVar3 != -1);
    }
    if (*(int *)((longlong)plVar5 + 0x24) == 0) goto LAB_18099c113;
  }
  iVar3 = 0;
LAB_18099c16d:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar3;
}




/* fmod_playback_factory_op_8 @ 0x18099c1a0 */

undefined8 fmod_playback_factory_op_8(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_2 + 0xd8);
  if ((((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) && ((iVar1 != 3 && (iVar1 != 4)))) {
    uVar2 = fmod_playback_factory_op_1(param_1,param_2,param_1 + 8);
    return uVar2;
  }
  lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xc0,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x2c4,0,0,1);
  if (lVar3 == 0) {
    return 0x26;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
  uVar2 = FUN_1809aa910(lVar3,param_2,uVar4,uVar2);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return 0;
}




/* fmod_playback_factory_op_9 @ 0x18099c290 */

int fmod_playback_factory_op_9(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong local_res18;
  ulonglong in_stack_ffffffffffffffb8;
  ulonglong uVar10;
  ulonglong in_stack_ffffffffffffffc0;
  ulonglong uVar11;
  
  uVar11 = in_stack_ffffffffffffffc0 & 0xffffffffffffff00;
  uVar6 = 0;
  uVar10 = in_stack_ffffffffffffffb8 & 0xffffffff00000000;
  lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x299,uVar10,uVar11,1);
  if (lVar4 == 0) {
    return 0x26;
  }
  plVar5 = (longlong *)FUN_1809cc300(lVar4,*(undefined8 *)(param_1 + 0x18));
  lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1a0,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x2a0,uVar10 & 0xffffffff00000000,uVar11 & 0xffffffffffffff00,1);
  if (lVar4 == 0) {
    if (plVar5 == (longlong *)0x0) {
      return 0x26;
    }
    (**(code **)(*plVar5 + 0x30))(plVar5,0);
    return 0x26;
  }
  if (*(undefined8 **)(param_1 + 0x28) != (undefined8 *)0x0) {
    uVar6 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
  }
  lVar9 = *(longlong *)(param_1 + 0x40);
  if (lVar9 == 0) {
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar7 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
  plVar8 = (longlong *)FUN_1809ab000(lVar4,param_2,uVar7,plVar5,uVar2,lVar9,uVar6,uVar1);
  local_res18 = 0;
  iVar3 = FUN_1809977e0(*(longlong *)(param_1 + 0x18) + 0x388,param_2 + 0xd8,plVar8,
                        *(undefined8 *)(param_1 + 0x38),&local_res18);
  if (iVar3 == 0) {
    plVar5[1] = local_res18;
    iVar3 = FUN_1809980a0(local_res18);
    if ((iVar3 != 0) || (iVar3 = FUN_18099bb70(param_1,plVar8), iVar3 != 0)) goto LAB_18099c460;
    *(longlong **)(param_1 + 8) = plVar8;
    plVar8 = (longlong *)0x0;
  }
  else {
    iVar3 = fmod_playback_factory_op_1(param_1,param_2,param_1 + 8);
    if (iVar3 != 0) goto LAB_18099c460;
  }
  iVar3 = 0;
LAB_18099c460:
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x30))(plVar8,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar8,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  }
  return iVar3;
}




/* fmod_playback_factory_op_10 @ 0x18099c4c0 */

undefined8 fmod_playback_factory_op_10(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong local_res10;
  undefined8 local_res18;
  longlong *plVar7;
  undefined8 *puVar8;
  
  if ((((*(int *)(param_2 + 0xd8) == 0) && (*(int *)(param_2 + 0xdc) == 0)) &&
      (*(int *)(param_2 + 0xe0) == 0)) && (*(int *)(param_2 + 0xe4) == 0)) {
    return 0x1c;
  }
  lVar3 = *(longlong *)(param_1 + 0x40);
  uVar5 = 0;
  local_res10 = 0;
  local_res18 = 0;
  if (lVar3 == 0) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78);
  }
  puVar8 = &local_res18;
  plVar7 = &local_res10;
  FUN_1809aeb20(*(undefined8 *)(param_1 + 0x18),param_2,*(undefined8 *)(param_1 + 0x38),lVar3,plVar7
                ,puVar8);
  if (local_res10 == 0) {
    uVar5 = fmod_playback_factory_op_1(param_1,param_2,param_1 + 8);
    return uVar5;
  }
  lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x150,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x2fb,(ulonglong)plVar7 & 0xffffffff00000000,
                        (ulonglong)puVar8 & 0xffffffffffffff00,1);
  if (lVar3 == 0) {
    uVar4 = 0x26;
  }
  else {
    if (*(undefined8 **)(param_1 + 0x28) != (undefined8 *)0x0) {
      uVar5 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
    }
    uVar5 = FUN_1809aaa60(lVar3,param_2,local_res10,*(undefined8 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                          *(undefined8 *)(param_1 + 0x38),uVar5,*(undefined8 *)(param_1 + 0x30),
                          local_res18);
    puVar8 = (undefined8 *)(param_2 + 0xe8);
    for (puVar1 = (undefined8 *)*puVar8; puVar1 != puVar8; puVar1 = (undefined8 *)*puVar1) {
      cVar2 = FUN_180990370(param_2,*(undefined4 *)((longlong)puVar1 + 0x24));
      if (cVar2 == '\0') {
        lVar3 = FUN_1809575f0(*(undefined8 *)(param_1 + 0x38),puVar1 + 2);
        lVar6 = FUN_1809575f0(local_res10,puVar1 + 2);
        if (((lVar3 != 0) && (lVar6 != 0)) && (uVar4 = FUN_1809b9470(lVar6,lVar3), (int)uVar4 != 0))
        {
          return uVar4;
        }
        if (puVar1 == puVar8) break;
      }
    }
    uVar4 = FUN_18099bb70(param_1,uVar5);
    if (((int)uVar4 == 0) && (uVar4 = fmod_playback_instrument_play(uVar5), (int)uVar4 == 0)) {
      *(undefined8 *)(param_1 + 8) = uVar5;
    }
  }
  return uVar4;
}




/* fmod_playback_factory_playlist_instrument @ 0x18099c6f0 */

undefined8 fmod_playback_factory_playlist_instrument(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  ulonglong in_stack_ffffffffffffff70;
  
  if (*(int *)(param_2 + 0xe0) == 0) {
    uVar5 = fmod_playback_factory_op_1(param_1,param_2,param_1 + 8);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    local_res10 = 0;
    uVar5 = fmod_system_create_channel_group(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x4c0),
                          "PlaylistInstrument",&local_res10);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    lVar8 = *(longlong *)(param_1 + 0x40);
    if (lVar8 == 0) {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78);
    }
    uVar5 = fmod_channelgroup_add_group(lVar8,local_res10,1,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = fmod_channelcontrol_set_paused(local_res10,1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    local_res18 = 0;
    if (*(int *)(param_2 + 0xe8) == 0) {
      uVar5 = FUN_180957c20(*(undefined8 *)(param_1 + 0x38));
    }
    else {
      uVar5 = FUN_1809a2600(*(undefined8 *)(param_1 + 0x18),param_2,&local_res18);
    }
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    puVar6 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),600,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                           ,0x267,0,in_stack_ffffffffffffff70 & 0xffffffffffffff00,1);
    if (puVar6 == (undefined8 *)0x0) {
      return 0x26;
    }
    if (*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) {
      local_res20 = 0;
    }
    else {
      local_res20 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
    }
    uVar3 = local_res18;
    uVar2 = local_res10;
    lVar8 = *(longlong *)(param_1 + 0x38);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar4 = FUN_180952650(lVar8 + 200,0);
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    uVar7 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
    FUN_1809aabf0(puVar6,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),uVar2,
                  *(undefined4 *)(param_1 + 0x10),uVar7,local_res20,param_2,uVar3,uVar5,lVar8,uVar1,
                  uVar4);
    *puVar6 = &PTR_LAB_180a691f8;
    puVar6[0x15] = &PTR_LAB_180a69368;
    puVar6[0x48] = 0;
    puVar6[0x49] = 0;
    puVar6[0x4a] = 0;
    puVar6[0x47] = param_2;
    uVar5 = fmod_playback_instrument_play(puVar6);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_18099bb70(param_1,puVar6);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(undefined8 **)(param_1 + 8) = puVar6;
  }
  return 0;
}




/* fmod_playback_factory_op_11 @ 0x18099c990 */

ulonglong fmod_playback_factory_op_11(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *local_res8;
  undefined8 in_stack_ffffffffffffffb8;
  
  uVar3 = (uint)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  local_res8 = (longlong *)0x0;
  uVar4 = fmod_playback_resource_update(param_2,*(undefined8 *)(param_1 + 0x38),&local_res8);
  plVar8 = local_res8;
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (local_res8 == (longlong *)0x0) {
    uVar3 = fmod_playback_factory_op_1(param_1,param_2,param_1 + 8);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_18099cabe;
  }
  else {
    lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1a0,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                          ,0x2df,(ulonglong)uVar3 << 0x20,uVar4 & 0xff,1);
    if (lVar5 == 0) {
      uVar4 = 0x26;
      goto LAB_18099cabe;
    }
    if (*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
    }
    lVar9 = *(longlong *)(param_1 + 0x40);
    if (lVar9 == 0) {
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78);
    }
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    uVar7 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
    uVar6 = FUN_1809ab000(lVar5,param_2,uVar7,local_res8,uVar2,lVar9,uVar6,uVar1);
    plVar8 = (longlong *)0x0;
    *(undefined8 *)(param_1 + 8) = uVar6;
  }
  uVar4 = 0;
LAB_18099cabe:
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x30))(plVar8,0);
  }
  return uVar4;
}




/* fmod_playback_factory_playlist_instrument_2 @ 0x18099caf0 */

undefined8 fmod_playback_factory_playlist_instrument_2(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  ulonglong in_stack_ffffffffffffff70;
  
  if (*(int *)(param_2 + 0xe0) == 0) {
    uVar5 = fmod_playback_factory_op_1(param_1,param_2,param_1 + 8);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    local_res10 = 0;
    uVar5 = fmod_system_create_channel_group(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x4c0),
                          "PlaylistInstrument",&local_res10);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    lVar8 = *(longlong *)(param_1 + 0x40);
    if (lVar8 == 0) {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78);
    }
    uVar5 = fmod_channelgroup_add_group(lVar8,local_res10,1,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = fmod_channelcontrol_set_paused(local_res10,1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    local_res18 = 0;
    if (*(int *)(param_2 + 0xe8) == 0) {
      uVar5 = FUN_180957c20(*(undefined8 *)(param_1 + 0x38));
    }
    else {
      uVar5 = FUN_1809a2600(*(undefined8 *)(param_1 + 0x18),param_2,&local_res18);
    }
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    puVar6 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),600,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                           ,0x28b,0,in_stack_ffffffffffffff70 & 0xffffffffffffff00,1);
    if (puVar6 == (undefined8 *)0x0) {
      return 0x26;
    }
    if (*(undefined8 **)(param_1 + 0x28) == (undefined8 *)0x0) {
      local_res20 = 0;
    }
    else {
      local_res20 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
    }
    uVar3 = local_res18;
    uVar2 = local_res10;
    lVar8 = *(longlong *)(param_1 + 0x38);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar4 = FUN_180952650(lVar8 + 200,0);
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    uVar7 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
    FUN_1809aabf0(puVar6,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),uVar2,
                  *(undefined4 *)(param_1 + 0x10),uVar7,local_res20,param_2,uVar3,uVar5,lVar8,uVar1,
                  uVar4);
    *(undefined4 *)((longlong)puVar6 + 0x254) = 0x42c80000;
    *puVar6 = &PTR_LAB_180a69378;
    puVar6[0x47] = param_2;
    puVar6[0x15] = &PTR_LAB_180a69368;
    puVar6[0x48] = 0;
    puVar6[0x49] = 0;
    *(undefined4 *)(puVar6 + 0x4a) = 0;
    uVar5 = fmod_playback_instrument_play(puVar6);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_18099bb70(param_1,puVar6);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(undefined8 **)(param_1 + 8) = puVar6;
  }
  return 0;
}




/* fmod_playback_factory_op_12 @ 0x18099cd90 */

undefined8 fmod_playback_factory_op_12(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong in_stack_ffffffffffffffc8;
  ulonglong in_stack_ffffffffffffffd0;
  
  uVar4 = 0;
  lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x148,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x321,in_stack_ffffffffffffffc8 & 0xffffffff00000000,
                        in_stack_ffffffffffffffd0 & 0xffffffffffffff00,1);
  if (lVar3 == 0) {
    return 0x26;
  }
  if (*(undefined8 **)(param_1 + 0x28) != (undefined8 *)0x0) {
    uVar4 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
  }
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
  uVar4 = FUN_1809aae30(lVar3,param_2,uVar5,uVar2,uVar4,uVar1);
  *(undefined8 *)(param_1 + 8) = uVar4;
  return 0;
}




/* fmod_playback_factory_op_13 @ 0x18099ce60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_playback_factory_op_13(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  longlong local_88;
  undefined1 local_80 [40];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if ((((*(int *)(param_2 + 0xdc) != 0) || (*(int *)(param_2 + 0xe0) != 0)) ||
      (*(int *)(param_2 + 0xe4) != 0)) || (*(int *)(param_2 + 0xe8) != 0)) {
    lVar5 = (*(code *)**(undefined8 **)(*(longlong *)(param_1 + 0x38) + 8))();
    if (((*(uint *)(lVar5 + 0xf8) >> 2 & 1) == 0) ||
       (iVar3 = FUN_180992ce0(*(undefined8 *)(lVar5 + 0xd0)), iVar3 != 0)) {
      uVar7 = 0;
      local_88 = 0;
      uVar6 = fmod_playback_system_mix(*(undefined8 *)(param_1 + 0x18),param_2 + 0xdc,&local_88);
      if ((int)uVar6 != 0x4a) {
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        if (local_88 != 0) {
          local_98 = CONCAT71(local_98._1_7_,1);
          local_a0 = local_a0 & 0xffffffffffffff00;
          local_a8 = (ulonglong)local_a8._4_4_ << 0x20;
          lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1a0,
                                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                                ,0x23d);
          if (lVar5 == 0) {
            return 0x26;
          }
          if (*(undefined8 **)(param_1 + 0x28) != (undefined8 *)0x0) {
            uVar7 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
          }
          lVar10 = *(longlong *)(param_1 + 0x40);
          if (lVar10 == 0) {
            lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78);
          }
          uVar1 = *(undefined8 *)(param_1 + 0x30);
          uVar2 = *(undefined8 *)(param_1 + 0x18);
          uVar8 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
          local_a8 = uVar2;
          local_a0 = lVar10;
          local_98 = uVar7;
          local_90 = uVar1;
          plVar9 = (longlong *)FUN_1809ab000(lVar5,param_2,uVar8,local_88);
          uVar4 = FUN_18099bb70(param_1,plVar9);
          if (uVar4 != 0) {
            if (plVar9 == (longlong *)0x0) {
              return (ulonglong)uVar4;
            }
            (**(code **)(*plVar9 + 0x30))(plVar9,0);
            local_a8 = CONCAT71(local_a8._1_7_,1);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar9,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6);
            return (ulonglong)uVar4;
          }
          *(longlong **)(param_1 + 8) = plVar9;
          return 0;
        }
        goto LAB_18099cef4;
      }
    }
    else {
      fmod_guid_to_string_180946ee0(lVar5 + 0x10,local_58);
    }
    fmod_guid_to_string_180946ee0(param_2 + 0x10,local_80);
  }
LAB_18099cef4:
  uVar6 = fmod_playback_factory_op_1(param_1,param_2,param_1 + 8);
  return uVar6;
}




/* FUN_18099d080 @ 0x18099d080 */

void FUN_18099d080(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = fmod_memory_alloc();
  if (iVar1 == 0) {
    iVar1 = fmod_memory_realloc(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_realloc(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,param_2,param_3,1);
  return;
}




/* FUN_18099d100 @ 0x18099d100 */

undefined8 * FUN_18099d100(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_180a695d0;
  puVar1 = param_1 + 1;
  param_1[2] = 0;
  *puVar1 = puVar1;
  param_1[2] = puVar1;
  puVar1 = param_1 + 3;
  param_1[4] = 0;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  puVar1 = param_1 + 5;
  param_1[6] = 0;
  *puVar1 = puVar1;
  param_1[6] = puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 300) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x194) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1c4) = 0;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x1fc) = 0;
  param_1[0x40] = 0;
  puVar1 = param_1 + 0x57;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x22c) = 0;
  param_1[0x46] = 0;
  *(undefined4 *)(param_1 + 0x47) = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x264) = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x51) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x28c) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  *puVar1 = puVar1;
  param_1[0x58] = puVar1;
  puVar1 = param_1 + 0x59;
  *puVar1 = puVar1;
  param_1[0x5a] = puVar1;
  puVar1 = param_1 + 0x5b;
  param_1[0x5c] = 0;
  *puVar1 = puVar1;
  param_1[0x5c] = puVar1;
  puVar1 = param_1 + 0x5d;
  param_1[0x5e] = 0;
  *puVar1 = puVar1;
  param_1[0x5e] = puVar1;
  puVar1 = param_1 + 0x5f;
  param_1[0x60] = 0;
  *puVar1 = puVar1;
  param_1[0x60] = puVar1;
  puVar1 = param_1 + 0x61;
  param_1[0x62] = 0;
  *puVar1 = puVar1;
  param_1[0x62] = puVar1;
  puVar1 = param_1 + 99;
  param_1[100] = 0;
  *puVar1 = puVar1;
  param_1[100] = puVar1;
  puVar1 = param_1 + 0x6b;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  *(undefined4 *)((longlong)param_1 + 0x354) = 2;
  param_1[0x6c] = 0;
  *puVar1 = puVar1;
  param_1[0x6c] = puVar1;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *(undefined4 *)(param_1 + 0x7f) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3fc) = 0xfff;
  *(undefined4 *)(param_1 + 0x80) = 0xfff;
  puVar1 = param_1 + 0x95;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)((longlong)param_1 + 0x424) = 0xfff;
  *(undefined4 *)(param_1 + 0x85) = 0xfff;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  *(undefined4 *)(param_1 + 0x89) = 0;
  *(undefined4 *)((longlong)param_1 + 0x44c) = 0xfff;
  *(undefined4 *)(param_1 + 0x8a) = 0xfff;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  *(undefined4 *)(param_1 + 0x8e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x474) = 0xfff;
  *(undefined4 *)(param_1 + 0x8f) = 0xfff;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  *(undefined4 *)((longlong)param_1 + 0x49c) = 0xfff;
  *(undefined4 *)(param_1 + 0x94) = 0xfff;
  param_1[0x96] = 0;
  *puVar1 = puVar1;
  param_1[0x96] = puVar1;
  puVar1 = param_1 + 0xa0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0xdef5eed1;
  *(undefined4 *)((longlong)param_1 + 0x4f4) = 0x210a112e;
  *(undefined4 *)(param_1 + 0x9f) = 0xb00d7817;
  *(undefined4 *)((longlong)param_1 + 0x4fc) = 0xa24611e;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  *puVar1 = puVar1;
  param_1[0xa1] = puVar1;
  puVar1 = param_1 + 0xa2;
  param_1[0xa3] = 0;
  *puVar1 = puVar1;
  param_1[0xa3] = puVar1;
  puVar1 = param_1 + 0xa4;
  param_1[0xa5] = 0;
  *puVar1 = puVar1;
  param_1[0xa5] = puVar1;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 1;
  *(undefined2 *)((longlong)param_1 + 0x594) = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  *(undefined4 *)(param_1 + 0xae) = 0;
  *(undefined8 *)((longlong)param_1 + 0x574) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x57c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x584) = 0;
  *(undefined4 *)((longlong)param_1 + 0x58c) = 0;
  *(undefined4 *)(param_1 + 0xb2) = 0x3f800000;
  *(undefined2 *)(param_1 + 0xbb) = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0x3f800000;
  param_1[0xb8] = 0x3f800000;
  param_1[0xb9] = 0;
  *(undefined4 *)(param_1 + 0xba) = 0;
  *(undefined4 *)((longlong)param_1 + 0x5d4) = 0x3f800000;
  *(undefined2 *)((longlong)param_1 + 0x61c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5dc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5fc) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x604) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x60c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x614) = 0;
  *(undefined4 *)(param_1 + 0xc3) = 0x3f800000;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0x3f800000;
  param_1[0xc9] = 0x3f800000;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x65c) = 0x3f800000;
  *(undefined2 *)((longlong)param_1 + 0x6a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x664) = 0;
  *(undefined8 *)((longlong)param_1 + 0x66c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x674) = 0;
  *(undefined8 *)((longlong)param_1 + 0x67c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x684) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x68c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x694) = 0;
  *(undefined4 *)((longlong)param_1 + 0x69c) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
  *(undefined2 *)(param_1 + 0xdd) = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0x3f800000;
  param_1[0xda] = 0x3f800000;
  param_1[0xdb] = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x6e4) = 0x3f800000;
  *(undefined2 *)((longlong)param_1 + 0x72c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x704) = 0;
  *(undefined8 *)((longlong)param_1 + 0x70c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x714) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x71c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x724) = 0;
  *(undefined4 *)(param_1 + 0xe5) = 0x3f800000;
  *(undefined2 *)(param_1 + 0xee) = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0x3f800000;
  param_1[0xeb] = 0x3f800000;
  param_1[0xec] = 0;
  *(undefined4 *)(param_1 + 0xed) = 0;
  *(undefined4 *)((longlong)param_1 + 0x76c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x774) = 0;
  *(undefined8 *)((longlong)param_1 + 0x77c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x784) = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  *(undefined4 *)(param_1 + 0xf7) = 0;
  param_1[0xf8] = 0;
  if (param_1[0x53] == 0) {
    param_1[0x53] = param_1;
  }
  return param_1;
}




/* FUN_18099da00 @ 0x18099da00 */

void FUN_18099da00(longlong param_1)

{
  int iVar1;
  
  FUN_1809a01b0();
  fmod_repository_ctor(param_1 + 0x30);
  iVar1 = fmod_memory_alloc(param_1 + 0x30);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x40);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x40);
  fmod_memory_alloc(param_1 + 0x30);
  fmod_repository_ctor(param_1);
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* FUN_18099daa0 @ 0x18099daa0 */

void FUN_18099daa0(longlong param_1)

{
  int iVar1;
  
  FUN_1809a0220();
  fmod_repository_dtor(param_1 + 0x30);
  iVar1 = fmod_memory_alloc(param_1 + 0x30);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x40);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x40);
  fmod_memory_alloc(param_1 + 0x30);
  fmod_repository_dtor(param_1);
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* FUN_18099db40 @ 0x18099db40 */

void FUN_18099db40(longlong param_1)

{
  int iVar1;
  
  FUN_1809a0290();
  fmod_repository_load(param_1 + 0x30);
  iVar1 = fmod_memory_alloc(param_1 + 0x30);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x40);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x40);
  fmod_memory_alloc(param_1 + 0x30);
  fmod_repository_load(param_1);
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* FUN_18099dbe0 @ 0x18099dbe0 */

void FUN_18099dbe0(longlong param_1)

{
  int iVar1;
  
  FUN_1809a0300();
  fmod_repository_lookup(param_1 + 0x30);
  iVar1 = fmod_memory_alloc(param_1 + 0x30);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x40);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x40);
  fmod_memory_alloc(param_1 + 0x30);
  fmod_repository_lookup(param_1);
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_alloc_6(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* FUN_18099dc80 @ 0x18099dc80 */

void FUN_18099dc80(longlong param_1)

{
  int iVar1;
  
  iVar1 = fmod_memory_alloc();
  if (iVar1 == 0) {
    iVar1 = fmod_memory_realloc(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_realloc(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* fmod_memory_op_12 @ 0x18099dcc0 */

void fmod_memory_op_12(longlong param_1)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x28),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_realloc(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_realloc(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* fmod_memory_op_13 @ 0x18099dd50 */

void fmod_memory_op_13(undefined8 *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  
  *param_1 = &PTR_FUN_180a695d0;
  fmod_playback_system_update();
  fmod_memory_free(param_1 + 0xf5);
  plVar4 = param_1 + 0xa6;
  plVar6 = (longlong *)0x0;
  if (*plVar4 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    *plVar4 = 0;
  }
  param_1[0xa7] = 0;
  lVar9 = 3;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  do {
    lVar5 = plVar4[-2];
    plVar2 = plVar4 + -2;
    lVar9 = lVar9 + -1;
    plVar7 = (longlong *)(lVar5 + -0x20);
    if (lVar5 == 0) {
      plVar7 = plVar6;
    }
    plVar3 = plVar6;
    if (plVar7 != (longlong *)0x0) {
      plVar3 = plVar7 + 4;
    }
    if (plVar3 != plVar2) {
      do {
        plVar7 = (longlong *)(*plVar3 + -0x20);
        if (*plVar3 == 0) {
          plVar7 = plVar6;
        }
        plVar8 = plVar6;
        if (plVar7 != (longlong *)0x0) {
          plVar8 = plVar7 + 4;
        }
        *(longlong *)plVar3[1] = *plVar3;
        *(longlong *)(*plVar3 + 8) = plVar3[1];
        plVar3[1] = (longlong)plVar3;
        *plVar3 = (longlong)plVar3;
        plVar3 = plVar8;
      } while (plVar8 != plVar2);
      lVar5 = *plVar2;
    }
    *(longlong *)plVar4[-1] = lVar5;
    *(longlong *)(*plVar2 + 8) = plVar4[-1];
    plVar4[-1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    *(longlong **)plVar4[-1] = plVar2;
    *(longlong *)(*plVar2 + 8) = plVar4[-1];
    plVar4[-1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar4 = plVar2;
  } while (lVar9 != 0);
  if (param_1[0x9b] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x9b],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    param_1[0x9b] = 0;
  }
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  FUN_180928650(param_1 + 0x95);
  fmod_poolallocator_reset(param_1 + 0x90);
  FUN_1808aeed0(param_1 + 0x90);
  fmod_poolallocator_reset(param_1 + 0x8b);
  FUN_1808aeed0(param_1 + 0x8b);
  fmod_poolallocator_reset(param_1 + 0x86);
  FUN_1808aeed0(param_1 + 0x86);
  fmod_poolallocator_reset(param_1 + 0x81);
  FUN_1808aeed0(param_1 + 0x81);
  fmod_poolallocator_reset(param_1 + 0x7c);
  FUN_1808aeed0(param_1 + 0x7c);
  FUN_180928650(param_1 + 0x6b);
  fmod_playback_snapshot_start(param_1 + 0x59);
  FUN_180999400(param_1 + 0x57);
  iVar1 = fmod_memory_alloc(param_1 + 0x4d);
  if ((iVar1 == 0) && (iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x4f), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x51) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x28c) = 0;
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x4f);
  fmod_memory_alloc(param_1 + 0x4d);
  iVar1 = fmod_memory_alloc(param_1 + 0x48);
  if ((iVar1 == 0) && (iVar1 = fmod_memory_alloc_6(param_1 + 0x4a), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x264) = 0;
  }
  fmod_memory_alloc_6(param_1 + 0x4a);
  fmod_memory_alloc(param_1 + 0x48);
  FUN_18099dbe0(param_1 + 0x3b);
  FUN_18099da00(param_1 + 0x2e);
  FUN_18099da00(param_1 + 0x21);
  FUN_18099db40(param_1 + 0x14);
  FUN_18099daa0(param_1 + 7);
  FUN_1809554b0(param_1 + 5);
  FUN_180928650(param_1 + 3);
  plVar6 = param_1 + 1;
  plVar7 = (longlong *)0x0;
  plVar4 = (longlong *)(*plVar6 + -0x60);
  if (*plVar6 == 0) {
    plVar4 = plVar7;
  }
  plVar2 = plVar7;
  if (plVar4 == (longlong *)0x0) goto LAB_18099d997;
  plVar4 = plVar4 + 0xc;
  while (plVar2 = plVar4, plVar4 != plVar6) {
LAB_18099d997:
    if (plVar2 == plVar6) break;
    plVar3 = (longlong *)(*plVar2 + -0x60);
    if (*plVar2 == 0) {
      plVar3 = plVar7;
    }
    plVar4 = plVar7;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3 + 0xc;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
  }
  *(longlong *)param_1[2] = *plVar6;
  *(undefined8 *)(*plVar6 + 8) = param_1[2];
  param_1[2] = plVar6;
  *plVar6 = (longlong)plVar6;
  return;
}




/* fmod_playback_system_op_1 @ 0x18099e050 */

void fmod_playback_system_op_1(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if ((int)param_1[1] != 0) {
    iVar4 = 0;
    lVar2 = 0;
    do {
      if (*(int *)(*param_1 + lVar2 * 4) != -1) {
        iVar5 = *(int *)(*param_1 + (longlong)iVar4 * 4);
        if (iVar5 != -1) goto LAB_18099e0b0;
        break;
      }
      iVar4 = iVar4 + 1;
      lVar2 = lVar2 + 1;
    } while (lVar2 != (int)param_1[1]);
  }
LAB_18099e178:
  iVar4 = fmod_memory_alloc(param_1);
  if ((iVar4 == 0) && (iVar4 = fmod_memory_realloc(param_1 + 2), iVar4 == 0)) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  }
  iVar4 = fmod_memory_alloc(param_1);
  if ((iVar4 == 0) && (iVar4 = fmod_memory_realloc(param_1 + 2), iVar4 == 0)) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  }
  fmod_memory_realloc(param_1 + 2);
  fmod_memory_alloc(param_1);
  return;
LAB_18099e0b0:
  do {
    plVar1 = *(longlong **)(param_1[2] + 8 + (longlong)iVar5 * 0x10);
    if (plVar1[0xc] != 0) {
      fmod_shadow_vca_update();
    }
    FUN_1809a63b0(plVar1);
    (**(code **)(*plVar1 + 0x30))(plVar1,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp",0x204,
                  1);
  } while ((iVar5 != -1) && (iVar5 = *(int *)(param_1[2] + 4 + (longlong)iVar5 * 0x10), iVar5 != -1)
          );
  if (iVar4 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 == (int)param_1[1]) goto LAB_18099e178;
  lVar2 = (longlong)iVar4;
  piVar3 = (int *)(*param_1 + lVar2 * 4);
  while (*piVar3 == -1) {
    iVar4 = iVar4 + 1;
    lVar2 = lVar2 + 1;
    piVar3 = piVar3 + 1;
    if (lVar2 == (int)param_1[1]) goto LAB_18099e178;
  }
  iVar5 = *(int *)(*param_1 + (longlong)iVar4 * 4);
  if (iVar5 == -1) goto LAB_18099e178;
  goto LAB_18099e0b0;
}




/* FUN_18099e1e0 @ 0x18099e1e0 */

undefined8 FUN_18099e1e0(longlong param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong local_res8;
  
  if (param_3 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_3 + 0x2dc);
  }
  local_res8 = FUN_180949490(param_1 + 0x108,param_2,iVar1);
  if (local_res8 == 0) {
    if ((iVar1 != -1) &&
       (local_res8 = FUN_180949490(param_1 + 0x108,param_2,0xffffffff), local_res8 != 0))
    goto LAB_18099e2ab;
    uVar2 = fmod_bus_enumerate_all(param_1 + 0x368,param_2,param_3,&local_res8);
    iVar1 = (int)uVar2;
  }
  else {
    if (iVar1 != -1) goto LAB_18099e27f;
LAB_18099e2ab:
    uVar2 = FUN_18094a3f0(local_res8);
    iVar1 = (int)uVar2;
  }
  if (iVar1 != 0) {
    return uVar2;
  }
LAB_18099e27f:
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4e4)) {
    plVar3 = *(longlong **)(param_1 + 0x4d8);
    do {
      if (*plVar3 == local_res8) {
        if (-1 < iVar1) {
          *(undefined8 *)(*(longlong *)(param_1 + 0x4d8) + (longlong)iVar1 * 8) = 0;
          *(int *)(param_1 + 0x4e0) = *(int *)(param_1 + 0x4e0) + -1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x4e4));
  }
  *param_4 = local_res8;
  return 0;
}




/* FUN_18099e300 @ 0x18099e300 */

void FUN_18099e300(longlong param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong local_res8;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_3 + 0x10);
  uStack_14 = *(undefined4 *)(param_3 + 0x14);
  uStack_10 = *(undefined4 *)(param_3 + 0x18);
  uStack_c = *(undefined4 *)(param_3 + 0x1c);
  local_res8 = FUN_180949490(param_1 + 0x108,&local_18,0xffffffff);
  if (local_res8 == 0) {
    iVar1 = fmod_bus_enumerate_all(param_1 + 0x368,&local_18,0,&local_res8);
  }
  else {
    iVar1 = FUN_18094a3f0(local_res8);
  }
  if (iVar1 == 0) {
    if (0 < *(int *)(param_1 + 0x4e4)) {
      plVar3 = *(longlong **)(param_1 + 0x4d8);
      iVar1 = 0;
      do {
        if (*plVar3 == local_res8) {
          if (-1 < iVar1) {
            *(undefined8 *)(*(longlong *)(param_1 + 0x4d8) + (longlong)iVar1 * 8) = 0;
            *(int *)(param_1 + 0x4e0) = *(int *)(param_1 + 0x4e0) + -1;
          }
          break;
        }
        iVar1 = iVar1 + 1;
        plVar3 = plVar3 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x4e4));
    }
    *(longlong *)(param_1 + 0x7a0) = local_res8;
    iVar1 = *(int *)(param_3 + 0x50);
    if (*(int *)(param_3 + 0x50) == 0) {
      iVar1 = fmod_system_get_software_format(*(undefined8 *)(param_1 + 0x4c0),0,&local_res8,0);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = (int)local_res8;
    }
    iVar2 = fmod_system_get_master_channel_group(*(undefined8 *)(param_1 + 0x4c0),&local_res18);
    if ((iVar2 == 0) && (iVar2 = fmod_channelcontrol_get_dsp(local_res18,0xfffffffd,&local_res20), iVar2 == 0)) {
      fmod_dsp_set_channel_format(local_res20,0,0,iVar1);
    }
  }
  return;
}




/* FUN_18099e430 @ 0x18099e430 */

undefined8 FUN_18099e430(longlong param_1,undefined8 param_2,int param_3,longlong *param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong local_res8;
  
  local_res8 = FUN_180949490(param_1 + 0x1d8);
  if (local_res8 == 0) {
    if (param_3 != -1) {
      local_res8 = FUN_180949490(param_1 + 0x1d8,param_2,0xffffffff);
      goto LAB_18099e489;
    }
  }
  else {
LAB_18099e489:
    if (local_res8 != 0) {
      uVar2 = FUN_1809a6e90(local_res8);
      iVar1 = (int)uVar2;
      goto joined_r0x00018099e498;
    }
  }
  uVar2 = fmod_playback_vca_init(param_1 + 0x3a8,param_2,param_3,&local_res8);
  iVar1 = (int)uVar2;
joined_r0x00018099e498:
  if (iVar1 == 0) {
    *param_4 = local_res8;
    uVar2 = 0;
  }
  return uVar2;
}




/* fmod_pool_allocator_op_1 @ 0x18099e4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fmod_pool_allocator_op_1(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  
  plVar8 = (longlong *)0x0;
  iVar11 = (int)param_1[1];
  if ((int)param_1[3] < 1) {
    if (iVar11 == 0xfff) {
      return 0x26;
    }
    iVar7 = iVar11 + 1;
    iVar4 = -*(int *)((longlong)param_1 + 0xc);
    if (-*(int *)((longlong)param_1 + 0xc) < 0) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    if (iVar4 < iVar7) {
      iVar9 = (int)((float)iVar4 * DAT_180b26f2c);
      iVar4 = iVar7;
      if (iVar7 <= iVar9) {
        iVar4 = iVar9;
      }
      if (iVar4 < 4) {
        iVar9 = 4;
      }
      else if (iVar9 < iVar7) {
        iVar9 = iVar7;
      }
      iVar4 = fmod_memory_free_2(param_1,iVar9);
      plVar10 = (longlong *)0x0;
      if (iVar4 != 0) goto LAB_18099e5b3;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    plVar10 = (longlong *)((longlong)iVar11 * 0x10 + *param_1);
  }
  else {
    plVar10 = plVar8;
    if (0 < iVar11) {
      pbVar5 = (byte *)(*param_1 + 8);
      do {
        iVar4 = (int)plVar8;
        if ((*pbVar5 & 1) != 0) {
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          plVar10 = (longlong *)((longlong)iVar4 * 0x10 + *param_1);
          iVar11 = iVar4;
          break;
        }
        plVar8 = (longlong *)(ulonglong)(iVar4 + 1U);
        pbVar5 = pbVar5 + 0x10;
        plVar10 = (longlong *)0x0;
      } while ((int)(iVar4 + 1U) < iVar11);
    }
  }
LAB_18099e5b3:
  lVar6 = FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x21040,8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_poolallocator.h",0xf0,0
                        ,0);
  *plVar10 = lVar6;
  uVar3 = _UNK_180b28ba8;
  uVar2 = _DAT_180b28ba0;
  if (lVar6 == 0) {
    return 0x26;
  }
  *(undefined4 *)(plVar10 + 1) = 0;
  *(undefined2 *)((longlong)plVar10 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
  *(int *)((longlong)param_1 + 0x1c) = iVar11;
  *(undefined2 *)((longlong)plVar10 + 0xe) = 0xfff;
  puVar1 = (undefined8 *)*plVar10;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  puVar1[6] = uVar2;
  puVar1[7] = uVar3;
  *(int *)(param_1 + 2) = (int)param_1[2] + 0x200;
  return 0;
}




/* fmod_pool_allocator_op_2 @ 0x18099e650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fmod_pool_allocator_op_2(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  
  plVar8 = (longlong *)0x0;
  iVar11 = (int)param_1[1];
  if ((int)param_1[3] < 1) {
    if (iVar11 == 0xfff) {
      return 0x26;
    }
    iVar7 = iVar11 + 1;
    iVar4 = -*(int *)((longlong)param_1 + 0xc);
    if (-*(int *)((longlong)param_1 + 0xc) < 0) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    if (iVar4 < iVar7) {
      iVar9 = (int)((float)iVar4 * DAT_180b26f2c);
      iVar4 = iVar7;
      if (iVar7 <= iVar9) {
        iVar4 = iVar9;
      }
      if (iVar4 < 4) {
        iVar9 = 4;
      }
      else if (iVar9 < iVar7) {
        iVar9 = iVar7;
      }
      iVar4 = fmod_memory_free_2(param_1,iVar9);
      plVar10 = (longlong *)0x0;
      if (iVar4 != 0) goto LAB_18099e723;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    plVar10 = (longlong *)((longlong)iVar11 * 0x10 + *param_1);
  }
  else {
    plVar10 = plVar8;
    if (0 < iVar11) {
      pbVar5 = (byte *)(*param_1 + 8);
      do {
        iVar4 = (int)plVar8;
        if ((*pbVar5 & 1) != 0) {
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          plVar10 = (longlong *)((longlong)iVar4 * 0x10 + *param_1);
          iVar11 = iVar4;
          break;
        }
        plVar8 = (longlong *)(ulonglong)(iVar4 + 1U);
        pbVar5 = pbVar5 + 0x10;
        plVar10 = (longlong *)0x0;
      } while ((int)(iVar4 + 1U) < iVar11);
    }
  }
LAB_18099e723:
  lVar6 = FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x12040,8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_poolallocator.h",0xf0,0
                        ,0);
  *plVar10 = lVar6;
  uVar3 = _UNK_180b28ba8;
  uVar2 = _DAT_180b28ba0;
  if (lVar6 == 0) {
    return 0x26;
  }
  *(undefined4 *)(plVar10 + 1) = 0;
  *(undefined2 *)((longlong)plVar10 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
  *(int *)((longlong)param_1 + 0x1c) = iVar11;
  *(undefined2 *)((longlong)plVar10 + 0xe) = 0xfff;
  puVar1 = (undefined8 *)*plVar10;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  puVar1[6] = uVar2;
  puVar1[7] = uVar3;
  *(int *)(param_1 + 2) = (int)param_1[2] + 0x200;
  return 0;
}




/* fmod_poolallocator_allocate @ 0x18099e7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fmod_poolallocator_allocate(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  
  plVar8 = (longlong *)0x0;
  iVar11 = (int)param_1[1];
  if ((int)param_1[3] < 1) {
    if (iVar11 == 0xfff) {
      return 0x26;
    }
    iVar7 = iVar11 + 1;
    iVar4 = -*(int *)((longlong)param_1 + 0xc);
    if (-*(int *)((longlong)param_1 + 0xc) < 0) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    if (iVar4 < iVar7) {
      iVar9 = (int)((float)iVar4 * DAT_180b26f2c);
      iVar4 = iVar7;
      if (iVar7 <= iVar9) {
        iVar4 = iVar9;
      }
      if (iVar4 < 4) {
        iVar9 = 4;
      }
      else if (iVar9 < iVar7) {
        iVar9 = iVar7;
      }
      iVar4 = fmod_memory_free_2(param_1,iVar9);
      plVar10 = (longlong *)0x0;
      if (iVar4 != 0) goto LAB_18099e893;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    plVar10 = (longlong *)((longlong)iVar11 * 0x10 + *param_1);
  }
  else {
    plVar10 = plVar8;
    if (0 < iVar11) {
      pbVar5 = (byte *)(*param_1 + 8);
      do {
        iVar4 = (int)plVar8;
        if ((*pbVar5 & 1) != 0) {
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          plVar10 = (longlong *)((longlong)iVar4 * 0x10 + *param_1);
          iVar11 = iVar4;
          break;
        }
        plVar8 = (longlong *)(ulonglong)(iVar4 + 1U);
        pbVar5 = pbVar5 + 0x10;
        plVar10 = (longlong *)0x0;
      } while ((int)(iVar4 + 1U) < iVar11);
    }
  }
LAB_18099e893:
  lVar6 = FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd040,8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_poolallocator.h",0xf0,0
                        ,0);
  *plVar10 = lVar6;
  uVar3 = _UNK_180b28ba8;
  uVar2 = _DAT_180b28ba0;
  if (lVar6 == 0) {
    return 0x26;
  }
  *(undefined4 *)(plVar10 + 1) = 0;
  *(undefined2 *)((longlong)plVar10 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
  *(int *)((longlong)param_1 + 0x1c) = iVar11;
  *(undefined2 *)((longlong)plVar10 + 0xe) = 0xfff;
  puVar1 = (undefined8 *)*plVar10;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  puVar1[6] = uVar2;
  puVar1[7] = uVar3;
  *(int *)(param_1 + 2) = (int)param_1[2] + 0x200;
  return 0;
}




/* fmod_poolallocator_deallocate @ 0x18099e930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fmod_poolallocator_deallocate(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  
  plVar8 = (longlong *)0x0;
  iVar11 = (int)param_1[1];
  if ((int)param_1[3] < 1) {
    if (iVar11 == 0xfff) {
      return 0x26;
    }
    iVar7 = iVar11 + 1;
    iVar4 = -*(int *)((longlong)param_1 + 0xc);
    if (-*(int *)((longlong)param_1 + 0xc) < 0) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    if (iVar4 < iVar7) {
      iVar9 = (int)((float)iVar4 * DAT_180b26f2c);
      iVar4 = iVar7;
      if (iVar7 <= iVar9) {
        iVar4 = iVar9;
      }
      if (iVar4 < 4) {
        iVar9 = 4;
      }
      else if (iVar9 < iVar7) {
        iVar9 = iVar7;
      }
      iVar4 = fmod_memory_free_2(param_1,iVar9);
      plVar10 = (longlong *)0x0;
      if (iVar4 != 0) goto LAB_18099ea03;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    plVar10 = (longlong *)((longlong)iVar11 * 0x10 + *param_1);
  }
  else {
    plVar10 = plVar8;
    if (0 < iVar11) {
      pbVar5 = (byte *)(*param_1 + 8);
      do {
        iVar4 = (int)plVar8;
        if ((*pbVar5 & 1) != 0) {
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          plVar10 = (longlong *)((longlong)iVar4 * 0x10 + *param_1);
          iVar11 = iVar4;
          break;
        }
        plVar8 = (longlong *)(ulonglong)(iVar4 + 1U);
        pbVar5 = pbVar5 + 0x10;
        plVar10 = (longlong *)0x0;
      } while ((int)(iVar4 + 1U) < iVar11);
    }
  }
LAB_18099ea03:
  lVar6 = FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xb040,8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_poolallocator.h",0xf0,0
                        ,0);
  *plVar10 = lVar6;
  uVar3 = _UNK_180b28ba8;
  uVar2 = _DAT_180b28ba0;
  if (lVar6 == 0) {
    return 0x26;
  }
  *(undefined4 *)(plVar10 + 1) = 0;
  *(undefined2 *)((longlong)plVar10 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
  *(int *)((longlong)param_1 + 0x1c) = iVar11;
  *(undefined2 *)((longlong)plVar10 + 0xe) = 0xfff;
  puVar1 = (undefined8 *)*plVar10;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  puVar1[4] = uVar2;
  puVar1[5] = uVar3;
  puVar1[6] = uVar2;
  puVar1[7] = uVar3;
  *(int *)(param_1 + 2) = (int)param_1[2] + 0x200;
  return 0;
}




/* FUN_18099eaa0 @ 0x18099eaa0 */

undefined8
FUN_18099eaa0(longlong param_1,longlong *param_2,undefined8 param_3,undefined4 param_4,
             undefined8 param_5)

{
  longlong *plVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar1 = (longlong *)(param_1 + 0x480);
  if (param_2 == (longlong *)0x0) {
    uVar4 = 0x1f;
  }
  else if ((*(int *)(param_1 + 0x49c) != 0xfff) || (uVar4 = fmod_pool_allocator_op_1(plVar1), (int)uVar4 == 0))
  {
    iVar6 = 0;
    *(int *)(param_1 + 0x4a0) = *(int *)(param_1 + 0x49c);
    plVar8 = (longlong *)((longlong)*(int *)(param_1 + 0x49c) * 0x10 + *plVar1);
    lVar5 = 0;
    do {
      uVar3 = *(uint *)(*plVar8 + lVar5 * 4);
      if (uVar3 != 0) {
        iVar7 = 0;
        if (uVar3 != 0) {
          for (; (uVar3 >> iVar7 & 1) == 0; iVar7 = iVar7 + 1) {
          }
        }
        *(uint *)(*plVar8 + (longlong)iVar6 * 4) = ~(1 << ((byte)iVar7 & 0x1f)) & uVar3;
        iVar7 = iVar6 * 0x20 + iVar7;
        goto LAB_18099eb4b;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 < 0x10);
    iVar7 = -1;
LAB_18099eb4b:
    *(short *)((longlong)plVar8 + 10) = *(short *)((longlong)plVar8 + 10) + 1;
    if (*(short *)((longlong)plVar8 + 10) == 0x200) {
      uVar2 = *(ushort *)((longlong)plVar8 + 0xc);
      *(uint *)(param_1 + 0x49c) = (uint)uVar2;
      if (uVar2 != 0xfff) {
        *(undefined2 *)(*plVar1 + 0xe + (ulonglong)uVar2 * 0x10) = 0xfff;
        *(undefined2 *)((longlong)plVar8 + 0xc) = 0xfff;
      }
    }
    *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + 1;
    lVar5 = *plVar8 + 0x40 + (longlong)iVar7 * 0x108;
    *param_2 = lVar5;
    FUN_1809459d0(lVar5,param_1,param_3,param_4,param_5);
    return 0;
  }
  return uVar4;
}




/* FUN_18099ebd0 @ 0x18099ebd0 */

undefined8
FUN_18099ebd0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined4 param_6)

{
  longlong *plVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar1 = (longlong *)(param_1 + 0x3e0);
  if (param_2 == (longlong *)0x0) {
    uVar4 = 0x1f;
  }
  else if ((*(int *)(param_1 + 0x3fc) != 0xfff) || (uVar4 = fmod_pool_allocator_op_2(plVar1), (int)uVar4 == 0))
  {
    iVar6 = 0;
    *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x3fc);
    plVar8 = (longlong *)((longlong)*(int *)(param_1 + 0x3fc) * 0x10 + *plVar1);
    lVar5 = 0;
    do {
      uVar3 = *(uint *)(*plVar8 + lVar5 * 4);
      if (uVar3 != 0) {
        iVar7 = 0;
        if (uVar3 != 0) {
          for (; (uVar3 >> iVar7 & 1) == 0; iVar7 = iVar7 + 1) {
          }
        }
        *(uint *)(*plVar8 + (longlong)iVar6 * 4) = ~(1 << ((byte)iVar7 & 0x1f)) & uVar3;
        iVar7 = iVar6 * 0x20 + iVar7;
        goto LAB_18099ec7b;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 < 0x10);
    iVar7 = -1;
LAB_18099ec7b:
    *(short *)((longlong)plVar8 + 10) = *(short *)((longlong)plVar8 + 10) + 1;
    if (*(short *)((longlong)plVar8 + 10) == 0x200) {
      uVar2 = *(ushort *)((longlong)plVar8 + 0xc);
      *(uint *)(param_1 + 0x3fc) = (uint)uVar2;
      if (uVar2 != 0xfff) {
        *(undefined2 *)(*plVar1 + 0xe + (ulonglong)uVar2 * 0x10) = 0xfff;
        *(undefined2 *)((longlong)plVar8 + 0xc) = 0xfff;
      }
    }
    *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
    lVar5 = *plVar8 + 0x40 + (longlong)iVar7 * 0x90;
    *param_2 = lVar5;
    FUN_1809a94b0(lVar5,param_3,param_4,param_5,param_6);
    return 0;
  }
  return uVar4;
}




/* FUN_18099ed00 @ 0x18099ed00 */

undefined8
FUN_18099ed00(longlong param_1,longlong *param_2,undefined1 param_3,undefined8 param_4,
             undefined4 param_5,undefined8 param_6)

{
  longlong *plVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar1 = (longlong *)(param_1 + 0x458);
  if (param_2 == (longlong *)0x0) {
    uVar4 = 0x1f;
  }
  else if ((*(int *)(param_1 + 0x474) != 0xfff) || (uVar4 = fmod_pool_allocator_op_2(plVar1), (int)uVar4 == 0))
  {
    iVar6 = 0;
    *(int *)(param_1 + 0x478) = *(int *)(param_1 + 0x474);
    plVar8 = (longlong *)((longlong)*(int *)(param_1 + 0x474) * 0x10 + *plVar1);
    lVar5 = 0;
    do {
      uVar3 = *(uint *)(*plVar8 + lVar5 * 4);
      if (uVar3 != 0) {
        iVar7 = 0;
        if (uVar3 != 0) {
          for (; (uVar3 >> iVar7 & 1) == 0; iVar7 = iVar7 + 1) {
          }
        }
        *(uint *)(*plVar8 + (longlong)iVar6 * 4) = ~(1 << ((byte)iVar7 & 0x1f)) & uVar3;
        iVar7 = iVar6 * 0x20 + iVar7;
        goto LAB_18099edab;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 < 0x10);
    iVar7 = -1;
LAB_18099edab:
    *(short *)((longlong)plVar8 + 10) = *(short *)((longlong)plVar8 + 10) + 1;
    if (*(short *)((longlong)plVar8 + 10) == 0x200) {
      uVar2 = *(ushort *)((longlong)plVar8 + 0xc);
      *(uint *)(param_1 + 0x474) = (uint)uVar2;
      if (uVar2 != 0xfff) {
        *(undefined2 *)(*plVar1 + 0xe + (ulonglong)uVar2 * 0x10) = 0xfff;
        *(undefined2 *)((longlong)plVar8 + 0xc) = 0xfff;
      }
    }
    *(int *)(param_1 + 0x46c) = *(int *)(param_1 + 0x46c) + 1;
    lVar5 = *plVar8 + 0x40 + (longlong)iVar7 * 0x90;
    *param_2 = lVar5;
    FUN_180996be0(lVar5,param_3,param_1,param_4,param_5,param_6);
    return 0;
  }
  return uVar4;
}




/* FUN_18099ee40 @ 0x18099ee40 */

undefined8 FUN_18099ee40(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  longlong *plVar12;
  
  plVar3 = (longlong *)(param_1 + 0x408);
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  if ((*(int *)(param_1 + 0x424) == 0xfff) && (uVar6 = fmod_poolallocator_deallocate(plVar3), (int)uVar6 != 0)) {
    return uVar6;
  }
  *(int *)(param_1 + 0x428) = *(int *)(param_1 + 0x424);
  plVar12 = (longlong *)((longlong)*(int *)(param_1 + 0x424) * 0x10 + *plVar3);
  uVar7 = 0;
  uVar11 = uVar7;
  do {
    uVar5 = *(uint *)(*plVar12 + uVar7 * 4);
    iVar9 = (int)uVar11;
    if (uVar5 != 0) {
      iVar10 = 0;
      if (uVar5 != 0) {
        for (; (uVar5 >> iVar10 & 1) == 0; iVar10 = iVar10 + 1) {
        }
      }
      *(uint *)(*plVar12 + (longlong)iVar9 * 4) = ~(1 << ((byte)iVar10 & 0x1f)) & uVar5;
      iVar10 = iVar9 * 0x20 + iVar10;
      goto LAB_18099eef2;
    }
    uVar11 = (ulonglong)(iVar9 + 1);
    uVar7 = uVar7 + 1;
  } while ((longlong)uVar7 < 0x10);
  iVar10 = -1;
LAB_18099eef2:
  *(short *)((longlong)plVar12 + 10) = *(short *)((longlong)plVar12 + 10) + 1;
  if (*(short *)((longlong)plVar12 + 10) == 0x200) {
    uVar4 = *(ushort *)((longlong)plVar12 + 0xc);
    *(uint *)(param_1 + 0x424) = (uint)uVar4;
    if (uVar4 != 0xfff) {
      *(undefined2 *)(*plVar3 + 0xe + (ulonglong)uVar4 * 0x10) = 0xfff;
      *(undefined2 *)((longlong)plVar12 + 0xc) = 0xfff;
    }
  }
  *(int *)(param_1 + 0x41c) = *(int *)(param_1 + 0x41c) + 1;
  puVar8 = (undefined8 *)(*plVar12 + 0x40 + (longlong)iVar10 * 0x58);
  *param_2 = puVar8;
  puVar8[6] = param_3;
  puVar1 = puVar8 + 3;
  *puVar1 = puVar1;
  puVar2 = puVar8 + 1;
  puVar8[4] = puVar1;
  *puVar2 = puVar2;
  puVar8[2] = puVar2;
  *puVar8 = &PTR_FUN_180a695c0;
  puVar1 = puVar8 + 8;
  puVar8[7] = 0;
  puVar8[5] = 0x7f7fffff;
  puVar8[9] = 0;
  *puVar1 = puVar1;
  puVar8[9] = puVar1;
  puVar8[10] = 0;
  return 0;
}




/* FUN_18099efa0 @ 0x18099efa0 */

ulonglong FUN_18099efa0(longlong param_1)

{
  char *in_RAX;
  longlong lVar1;
  
  if (0 < (longlong)*(int *)(param_1 + 0x550)) {
    lVar1 = 0;
    in_RAX = (char *)(param_1 + 0x595);
    do {
      if (*in_RAX != '\0') {
        return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
      }
      lVar1 = lVar1 + 1;
      in_RAX = in_RAX + 0x44;
    } while (lVar1 < *(int *)(param_1 + 0x550));
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




/* FUN_18099efd0 @ 0x18099efd0 */

undefined8 FUN_18099efd0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  int iVar10;
  longlong *plVar11;
  longlong *plVar9;
  
  uVar1 = FUN_1809c3c50(param_2,param_1 + 0x18);
  if ((int)uVar1 == 0) {
    plVar11 = (longlong *)0x0;
    if (*(int *)(param_1 + 0x40) != 0) {
      plVar2 = plVar11;
      plVar6 = plVar11;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x38) + (longlong)plVar2 * 4) != -1) {
          iVar10 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)(int)plVar6 * 4);
          if (iVar10 != -1) goto LAB_18099f050;
          break;
        }
        plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
        plVar2 = (longlong *)((longlong)plVar2 + 1);
      } while (plVar2 != (longlong *)(longlong)*(int *)(param_1 + 0x40));
    }
LAB_18099f165:
    if (*(char *)(param_2 + 0x90) != '\0') {
      plVar2 = (longlong *)(param_1 + 0x520);
      plVar6 = (longlong *)(*plVar2 + -0x20);
      if (*plVar2 == 0) {
        plVar6 = plVar11;
      }
      plVar9 = plVar11;
      if (plVar6 != (longlong *)0x0) {
        plVar9 = plVar6 + 4;
      }
      while (plVar9 != plVar2) {
        plVar6 = plVar9 + -4;
        if (plVar9 == (longlong *)0x0) {
          plVar6 = plVar11;
        }
        uVar1 = FUN_1809c3000(param_2,plVar6);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        if (plVar9 == plVar2) break;
        plVar6 = (longlong *)(*plVar9 + -0x20);
        if (*plVar9 == 0) {
          plVar6 = plVar11;
        }
        plVar9 = plVar11;
        if (plVar6 != (longlong *)0x0) {
          plVar9 = plVar6 + 4;
        }
      }
    }
    plVar2 = (longlong *)(param_1 + 0x500);
    plVar6 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar6 = plVar11;
    }
    plVar9 = plVar11;
    if (plVar6 != (longlong *)0x0) {
      plVar9 = plVar6 + 4;
    }
    while (plVar9 != plVar2) {
      plVar6 = plVar9 + -4;
      if (plVar9 == (longlong *)0x0) {
        plVar6 = plVar11;
      }
      uVar1 = FUN_1809c3000(param_2,plVar6);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (plVar9 == plVar2) break;
      plVar6 = (longlong *)(*plVar9 + -0x20);
      if (*plVar9 == 0) {
        plVar6 = plVar11;
      }
      plVar9 = plVar11;
      if (plVar6 != (longlong *)0x0) {
        plVar9 = plVar6 + 4;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
LAB_18099f050:
  do {
    lVar3 = *(longlong *)((longlong)iVar10 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x48));
    uVar1 = FUN_1809c4810(param_2,*(undefined8 *)(lVar3 + 0x50),*(undefined4 *)(lVar3 + 0x30),
                          *(undefined4 *)(lVar3 + 0x24));
    plVar2 = plVar11;
    plVar9 = plVar11;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    for (; ((-1 < (longlong)plVar2 && ((int)plVar9 < *(int *)(lVar3 + 0x34))) &&
           (*(longlong *)((longlong)plVar2 + *(longlong *)(lVar3 + 0x28)) == 0));
        plVar2 = plVar2 + 1) {
      plVar9 = (longlong *)(ulonglong)((int)plVar9 + 1);
    }
    while (((iVar7 = (int)plVar9, -1 < iVar7 && (iVar7 < *(int *)(lVar3 + 0x34))) &&
           (*(longlong *)(*(longlong *)(lVar3 + 0x28) + (longlong)iVar7 * 8) != 0))) {
      uVar1 = FUN_1809c3710(param_2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar8 = iVar7 + 1;
      for (lVar4 = (longlong)(int)uVar8 * 8;
          ((plVar9 = (longlong *)(ulonglong)uVar8, -1 < lVar4 &&
           ((int)uVar8 < *(int *)(lVar3 + 0x34))) &&
          (*(longlong *)(lVar4 + *(longlong *)(lVar3 + 0x28)) == 0)); lVar4 = lVar4 + 8) {
        uVar8 = uVar8 + 1;
      }
    }
    uVar1 = FUN_1809c4390(param_2,*(undefined8 *)(lVar3 + 0x50));
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    iVar10 = *(int *)((longlong)iVar10 * 0x20 + 0x10 + *(longlong *)(param_1 + 0x48));
  } while (iVar10 != -1);
  iVar10 = (int)plVar6;
  plVar6 = plVar11;
  if (iVar10 != -1) {
    plVar6 = (longlong *)(ulonglong)(iVar10 + 1);
  }
  if ((int)plVar6 == *(int *)(param_1 + 0x40)) goto LAB_18099f165;
  lVar3 = (longlong)(int)plVar6;
  piVar5 = (int *)(*(longlong *)(param_1 + 0x38) + lVar3 * 4);
  while (*piVar5 == -1) {
    plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
    lVar3 = lVar3 + 1;
    piVar5 = piVar5 + 1;
    if (lVar3 == *(int *)(param_1 + 0x40)) goto LAB_18099f165;
  }
  iVar10 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)(int)plVar6 * 4);
  if (iVar10 == -1) goto LAB_18099f165;
  goto LAB_18099f050;
}




/* FUN_18099f270 @ 0x18099f270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18099f270(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined1 auStack_68 [32];
  char local_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  plVar13 = (longlong *)0x0;
  plVar6 = (longlong *)(param_1 + 0x500);
  plVar8 = (longlong *)(*plVar6 + -0x20);
  if (*plVar6 == 0) {
    plVar8 = plVar13;
  }
  plVar1 = plVar13;
  if (plVar8 != (longlong *)0x0) {
    plVar1 = plVar8 + 4;
  }
  while (plVar1 != plVar6) {
    plVar8 = plVar1 + -4;
    if (plVar1 == (longlong *)0x0) {
      plVar8 = plVar13;
    }
    local_40 = 0;
    uStack_38 = 0;
    uVar3 = FUN_1809c32f0(param_2,plVar8,&local_40);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (plVar1 == plVar6) break;
    plVar8 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar8 = plVar13;
    }
    plVar1 = plVar13;
    if (plVar8 != (longlong *)0x0) {
      plVar1 = plVar8 + 4;
    }
  }
  plVar6 = plVar13;
  plVar8 = plVar13;
  if (*(char *)(param_2 + 0x20) != '\0') {
    plVar1 = (longlong *)(param_1 + 0x520);
    plVar4 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar4 = plVar13;
    }
    plVar2 = plVar13;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 4;
    }
    while (plVar2 != plVar1) {
      plVar4 = plVar2 + 10;
      if (plVar2 == (longlong *)0x0) {
        plVar4 = (longlong *)&DAT_00000070;
      }
      lVar5 = *plVar4;
      if (lVar5 == 0) {
        puVar12 = &local_30;
        local_30 = 0;
        uStack_28 = 0;
      }
      else {
        lVar5 = (*(code *)**(undefined8 **)(lVar5 + 8))(lVar5 + 8);
        puVar12 = &local_40;
        local_40 = *(undefined8 *)(lVar5 + 0x10);
        uStack_38 = *(undefined8 *)(lVar5 + 0x18);
      }
      plVar4 = plVar2 + -4;
      if (plVar2 == (longlong *)0x0) {
        plVar4 = plVar13;
      }
      uVar3 = FUN_1809c32f0(param_2,plVar4,puVar12);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (plVar2 == plVar1) break;
      plVar4 = (longlong *)(*plVar2 + -0x20);
      if (*plVar2 == 0) {
        plVar4 = plVar13;
      }
      plVar2 = plVar13;
      if (plVar4 != (longlong *)0x0) {
        plVar2 = plVar4 + 4;
      }
    }
  }
  for (; ((-1 < (longlong)plVar6 && ((int)plVar8 < *(int *)(param_1 + 0x53c))) &&
         (*(longlong *)((longlong)plVar6 + *(longlong *)(param_1 + 0x530)) == 0));
      plVar6 = plVar6 + 1) {
    plVar8 = (longlong *)(ulonglong)((int)plVar8 + 1);
  }
  do {
    iVar11 = (int)plVar8;
    if (((iVar11 < 0) || (*(int *)(param_1 + 0x53c) <= iVar11)) ||
       (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x530) + (longlong)iVar11 * 8), lVar5 == 0)) {
      return 0;
    }
    uVar3 = FUN_1809c4af0(param_2,*(undefined8 *)(lVar5 + 0x50),local_48);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    plVar6 = plVar13;
    plVar8 = plVar13;
    if (local_48[0] != '\0') {
      for (; ((-1 < (longlong)plVar6 && ((int)plVar8 < *(int *)(lVar5 + 0x34))) &&
             (*(longlong *)((longlong)plVar6 + *(longlong *)(lVar5 + 0x28)) == 0));
          plVar6 = plVar6 + 1) {
        plVar8 = (longlong *)(ulonglong)((int)plVar8 + 1);
      }
      while (((iVar9 = (int)plVar8, -1 < iVar9 && (iVar9 < *(int *)(lVar5 + 0x34))) &&
             (*(longlong *)(*(longlong *)(lVar5 + 0x28) + (longlong)iVar9 * 8) != 0))) {
        uVar3 = FUN_1809c3700(param_2);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar10 = iVar9 + 1;
        for (lVar7 = (longlong)(int)uVar10 * 8;
            ((plVar8 = (longlong *)(ulonglong)uVar10, -1 < lVar7 &&
             ((int)uVar10 < *(int *)(lVar5 + 0x34))) &&
            (*(longlong *)(lVar7 + *(longlong *)(lVar5 + 0x28)) == 0)); lVar7 = lVar7 + 8) {
          uVar10 = uVar10 + 1;
        }
      }
      uVar3 = thunk_FUN_1809c43b0(param_2,*(undefined8 *)(lVar5 + 0x50));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar10 = iVar11 + 1;
    for (lVar5 = (longlong)(int)uVar10 * 8;
        ((plVar8 = (longlong *)(ulonglong)uVar10, -1 < lVar5 &&
         ((int)uVar10 < *(int *)(param_1 + 0x53c))) &&
        (*(longlong *)(lVar5 + *(longlong *)(param_1 + 0x530)) == 0)); lVar5 = lVar5 + 8) {
      uVar10 = uVar10 + 1;
    }
  } while( true );
}




/* FUN_18099f540 @ 0x18099f540 */

int FUN_18099f540(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined8 local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x4c0);
  bVar2 = false;
  if ((*(char *)(param_1 + 0x782) == '\0') && (lVar1 != 0)) {
    FUN_18081cd10(lVar1,2);
    bVar2 = true;
  }
  local_res8 = 0;
  iVar3 = fmod_system_get_master_channel_group(*(undefined8 *)(param_1 + 0x4c0),&local_res8);
  if ((iVar3 == 0) && (iVar3 = fmod_channelcontrol_get_dsp_clock(local_res8,param_1 + 0x4c8,0), iVar3 == 0)) {
    iVar7 = 0;
    for (lVar4 = 0;
        ((-1 < lVar4 && (iVar7 < *(int *)(param_1 + 0x53c))) &&
        (*(longlong *)(lVar4 + *(longlong *)(param_1 + 0x530)) == 0)); lVar4 = lVar4 + 8) {
      iVar7 = iVar7 + 1;
    }
    do {
      if (((iVar7 < 0) || (*(int *)(param_1 + 0x53c) <= iVar7)) ||
         (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x530) + (longlong)iVar7 * 8), lVar4 == 0))
      {
        if ((bVar2) && (lVar1 != 0)) {
          FUN_18081ce70(lVar1,2);
        }
        return 0;
      }
      iVar6 = 0;
      for (lVar5 = 0;
          ((-1 < lVar5 && (iVar6 < *(int *)(lVar4 + 0x34))) &&
          (*(longlong *)(lVar5 + *(longlong *)(lVar4 + 0x28)) == 0)); lVar5 = lVar5 + 8) {
        iVar6 = iVar6 + 1;
      }
      while (((-1 < iVar6 && (iVar6 < *(int *)(lVar4 + 0x34))) &&
             (*(longlong *)(*(longlong *)(lVar4 + 0x28) + (longlong)iVar6 * 8) != 0))) {
        iVar3 = FUN_180956430();
        if (iVar3 != 0) goto LAB_18099f6d0;
        iVar6 = iVar6 + 1;
        for (lVar5 = (longlong)iVar6 * 8;
            ((-1 < lVar5 && (iVar6 < *(int *)(lVar4 + 0x34))) &&
            (*(longlong *)(lVar5 + *(longlong *)(lVar4 + 0x28)) == 0)); lVar5 = lVar5 + 8) {
          iVar6 = iVar6 + 1;
        }
      }
      iVar7 = iVar7 + 1;
      for (lVar4 = (longlong)iVar7 * 8;
          ((-1 < lVar4 && (iVar7 < *(int *)(param_1 + 0x53c))) &&
          (*(longlong *)(lVar4 + *(longlong *)(param_1 + 0x530)) == 0)); lVar4 = lVar4 + 8) {
        iVar7 = iVar7 + 1;
      }
    } while( true );
  }
LAB_18099f6d0:
  if ((bVar2) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,2);
  }
  return iVar3;
}




/* fmod_playback_system_init @ 0x18099f720 */

undefined8 fmod_playback_system_init(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint uStack_c;
  
  (**(code **)(*param_2 + 0x38))(param_2,&local_18);
  if ((*(int *)(param_1 + 0x264) != 0) && (*(int *)(param_1 + 0x248) != 0)) {
    lVar3 = (longlong)
            (int)((local_18 ^ uStack_14 ^ local_10 ^ uStack_c) & *(int *)(param_1 + 0x248) - 1U);
    piVar4 = (int *)(*(longlong *)(param_1 + 0x240) + lVar3 * 4);
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x240) + lVar3 * 4);
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(param_1 + 0x250);
      while ((lVar2 = (longlong)iVar1 * 0x20,
             *(longlong *)(lVar2 + lVar3) != CONCAT44(uStack_14,local_18) ||
             (*(longlong *)(lVar2 + 8 + lVar3) != CONCAT44(uStack_c,local_10)))) {
        piVar4 = (int *)(lVar3 + 0x10 + lVar2);
        iVar1 = *piVar4;
        if (iVar1 == -1) {
          return 0;
        }
      }
      if (*piVar4 != -1) {
        lVar3 = *(longlong *)((longlong)*piVar4 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x250));
        FUN_180956a40(lVar3 + 8);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp",
                      0x5c7,1);
        (**(code **)(*param_2 + 0x38))(param_2,&local_18);
        if (*(int *)(param_1 + 0x264) != 0) {
          if (*(int *)(param_1 + 0x248) == 0) {
            return 0x1c;
          }
          lVar3 = (longlong)
                  (int)((local_18 ^ uStack_14 ^ local_10 ^ uStack_c) &
                       *(int *)(param_1 + 0x248) - 1U);
          piVar4 = (int *)(*(longlong *)(param_1 + 0x240) + lVar3 * 4);
          iVar1 = *(int *)(*(longlong *)(param_1 + 0x240) + lVar3 * 4);
          if (iVar1 != -1) {
            lVar3 = *(longlong *)(param_1 + 0x250);
            while ((lVar2 = (longlong)iVar1 * 0x20,
                   *(longlong *)(lVar2 + lVar3) != CONCAT44(uStack_14,local_18) ||
                   (*(longlong *)(lVar2 + 8 + lVar3) != CONCAT44(uStack_c,local_10)))) {
              piVar4 = (int *)(lVar3 + 0x10 + lVar2);
              iVar1 = *piVar4;
              if (iVar1 == -1) {
                return 0;
              }
            }
            iVar1 = *piVar4;
            lVar3 = (longlong)iVar1 * 0x20 + *(longlong *)(param_1 + 0x250);
            *(undefined8 *)(lVar3 + 0x18) = 0;
            *piVar4 = *(int *)(lVar3 + 0x10);
            *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(param_1 + 0x260);
            *(int *)(param_1 + 0x264) = *(int *)(param_1 + 0x264) + -1;
            *(int *)(param_1 + 0x260) = iVar1;
          }
        }
      }
    }
  }
  return 0;
}




/* FUN_18099f910 @ 0x18099f910 */

void FUN_18099f910(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  iVar2 = fmod_memory_alloc(param_1);
  if (iVar2 == 0) {
    iVar2 = fmod_memory_alloc_6(param_1 + 0x10);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return;
}




/* fmod_repository_ctor @ 0x18099f980 */

void fmod_repository_ctor(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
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
  if (*(int *)((longlong)param_1 + 0x24) != 0) {
    do {
      iVar5 = (int)param_1[1];
      if (iVar5 != 0) {
        uVar6 = 0;
        uVar8 = 0;
        do {
          if (*(int *)(*param_1 + uVar6 * 4) != -1) {
            iVar7 = *(int *)(*param_1 + (longlong)(int)uVar8 * 4);
            goto LAB_18099f9ec;
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
          uVar6 = uVar6 + 1;
        } while (uVar6 != (longlong)iVar5);
      }
      iVar7 = -1;
LAB_18099f9ec:
      lVar3 = param_1[2];
      auVar1 = *(undefined1 (*) [16])((longlong)iVar7 * 0x20 + lVar3);
      lVar4 = *(longlong *)((longlong)iVar7 * 0x20 + 0x18 + lVar3);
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
      iVar5 = fmod_memory_alloc(lVar4);
      if ((iVar5 == 0) && (iVar5 = fmod_memory_realloc(lVar4 + 0x10), iVar5 == 0)) {
        *(undefined4 *)(lVar4 + 0x20) = 0xffffffff;
        *(undefined4 *)(lVar4 + 0x24) = 0;
      }
      fmod_memory_realloc(lVar4 + 0x10);
      fmod_memory_alloc(lVar4);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x88,1);
    } while (*(int *)((longlong)param_1 + 0x24) != 0);
  }
  FUN_18099f910(param_1);
  if (lVar2 != 0) {
    FUN_1808423c0(lVar2);
    return;
  }
  return;
}




/* fmod_repository_dtor @ 0x18099fb50 */

void fmod_repository_dtor(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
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
  if (*(int *)((longlong)param_1 + 0x24) != 0) {
    do {
      iVar5 = (int)param_1[1];
      if (iVar5 != 0) {
        uVar6 = 0;
        uVar8 = 0;
        do {
          if (*(int *)(*param_1 + uVar6 * 4) != -1) {
            iVar7 = *(int *)(*param_1 + (longlong)(int)uVar8 * 4);
            goto LAB_18099fbbc;
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
          uVar6 = uVar6 + 1;
        } while (uVar6 != (longlong)iVar5);
      }
      iVar7 = -1;
LAB_18099fbbc:
      lVar3 = param_1[2];
      auVar1 = *(undefined1 (*) [16])((longlong)iVar7 * 0x20 + lVar3);
      lVar4 = *(longlong *)((longlong)iVar7 * 0x20 + 0x18 + lVar3);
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
      if (*(longlong *)(lVar4 + 0x28) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar4 + 0x28),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        *(undefined8 *)(lVar4 + 0x28) = 0;
      }
      *(undefined8 *)(lVar4 + 0x30) = 0;
      *(undefined4 *)(lVar4 + 0x38) = 0;
      iVar5 = fmod_memory_alloc(lVar4);
      if ((iVar5 == 0) && (iVar5 = fmod_memory_realloc(lVar4 + 0x10), iVar5 == 0)) {
        *(undefined4 *)(lVar4 + 0x20) = 0xffffffff;
        *(undefined4 *)(lVar4 + 0x24) = 0;
      }
      fmod_memory_realloc(lVar4 + 0x10);
      fmod_memory_alloc(lVar4);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x88,1);
    } while (*(int *)((longlong)param_1 + 0x24) != 0);
  }
  FUN_18099f910(param_1);
  if (lVar2 != 0) {
    FUN_1808423c0(lVar2);
    return;
  }
  return;
}




/* fmod_repository_load @ 0x18099fd50 */

void fmod_repository_load(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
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
          goto LAB_18099fdcb;
        }
        uVar8 = (ulonglong)((int)uVar8 + 1);
        uVar6 = uVar6 + 1;
      } while (uVar6 != (longlong)iVar5);
    }
    iVar7 = -1;
LAB_18099fdcb:
    lVar3 = param_1[2];
    auVar1 = *(undefined1 (*) [16])((longlong)iVar7 * 0x20 + lVar3);
    lVar4 = *(longlong *)((longlong)iVar7 * 0x20 + 0x18 + lVar3);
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
    iVar5 = fmod_memory_alloc(lVar4);
    if ((iVar5 == 0) && (iVar5 = fmod_memory_realloc(lVar4 + 0x10), iVar5 == 0)) {
      *(undefined4 *)(lVar4 + 0x20) = 0xffffffff;
      *(undefined4 *)(lVar4 + 0x24) = 0;
    }
    fmod_memory_realloc(lVar4 + 0x10);
    fmod_memory_alloc(lVar4);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x88,1);
    iVar5 = *(int *)((longlong)param_1 + 0x24);
  } while( true );
}




/* fmod_repository_lookup @ 0x18099ff70 */

void fmod_repository_lookup(longlong *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int *piVar10;
  
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    FUN_180842320(lVar3);
  }
  if (*(int *)((longlong)param_1 + 0x24) != 0) {
    do {
      iVar2 = (int)param_1[1];
      if (iVar2 != 0) {
        uVar6 = 0;
        uVar8 = 0;
        do {
          if (*(int *)(*param_1 + uVar6 * 4) != -1) {
            iVar7 = *(int *)(*param_1 + (longlong)(int)uVar8 * 4);
            goto LAB_18099ffdc;
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
          uVar6 = uVar6 + 1;
        } while (uVar6 != (longlong)iVar2);
      }
      iVar7 = -1;
LAB_18099ffdc:
      lVar4 = param_1[2];
      auVar1 = *(undefined1 (*) [16])((longlong)iVar7 * 0x20 + lVar4);
      uVar5 = *(undefined8 *)((longlong)iVar7 * 0x20 + 0x18 + lVar4);
      if ((*(int *)((longlong)param_1 + 0x24) != 0) && (iVar2 != 0)) {
        lVar9 = (longlong)
                (int)((auVar1._12_4_ ^ auVar1._4_4_ ^ auVar1._0_4_ ^ auVar1._8_4_) & iVar2 - 1U);
        piVar10 = (int *)(*param_1 + lVar9 * 4);
        iVar2 = *(int *)(*param_1 + lVar9 * 4);
        while (iVar2 != -1) {
          lVar9 = (longlong)iVar2 * 0x20;
          if ((*(longlong *)(lVar9 + lVar4) == auVar1._0_8_) &&
             (*(longlong *)(lVar9 + 8 + lVar4) == auVar1._8_8_)) {
            iVar2 = *piVar10;
            lVar9 = (longlong)iVar2 * 0x20;
            *(undefined8 *)(lVar9 + 0x18 + lVar4) = 0;
            *piVar10 = *(int *)(lVar9 + 0x10 + lVar4);
            *(int *)(lVar9 + 0x10 + lVar4) = (int)param_1[4];
            *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
            *(int *)(param_1 + 4) = iVar2;
            break;
          }
          piVar10 = (int *)(lVar4 + 0x10 + lVar9);
          iVar2 = *piVar10;
        }
      }
      fmod_playback_system_op_1(uVar5);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar5,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x88,1);
    } while (*(int *)((longlong)param_1 + 0x24) != 0);
  }
  FUN_18099f910(param_1);
  if (lVar3 != 0) {
    FUN_1808423c0(lVar3);
    return;
  }
  return;
}




/* fmod_poolallocator_reset @ 0x1809a0120 */

undefined8 fmod_poolallocator_reset(longlong *param_1)

{
  ushort *puVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < (int)param_1[1]) {
    lVar2 = 0;
    do {
      if ((*(byte *)(lVar2 + 8 + *param_1) & 1) == 0) {
        *(int *)(param_1 + 2) = (int)param_1[2] + -0x200;
        FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(lVar2 + *param_1),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_poolallocator.h",0x104);
        puVar1 = (ushort *)(lVar2 + 8 + *param_1);
        *puVar1 = *puVar1 | 1;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (iVar3 < (int)param_1[1]);
  }
  FUN_1808aeed0(param_1);
  return 0;
}




/* FUN_1809a01b0 @ 0x1809a01b0 */

void FUN_1809a01b0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
    fmod_repository_ctor(param_1 + 0x30);
    fmod_repository_ctor(param_1);
    FUN_1808423c0(lVar1);
    return;
  }
  fmod_repository_ctor(param_1 + 0x30);
  fmod_repository_ctor(param_1);
  return;
}




/* FUN_1809a0220 @ 0x1809a0220 */

void FUN_1809a0220(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
    fmod_repository_dtor(param_1 + 0x30);
    fmod_repository_dtor(param_1);
    FUN_1808423c0(lVar1);
    return;
  }
  fmod_repository_dtor(param_1 + 0x30);
  fmod_repository_dtor(param_1);
  return;
}




/* FUN_1809a0290 @ 0x1809a0290 */

void FUN_1809a0290(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
    fmod_repository_load(param_1 + 0x30);
    fmod_repository_load(param_1);
    FUN_1808423c0(lVar1);
    return;
  }
  fmod_repository_load(param_1 + 0x30);
  fmod_repository_load(param_1);
  return;
}




/* FUN_1809a0300 @ 0x1809a0300 */

void FUN_1809a0300(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
    fmod_repository_lookup(param_1 + 0x30);
    fmod_repository_lookup(param_1);
    FUN_1808423c0(lVar1);
    return;
  }
  fmod_repository_lookup(param_1 + 0x30);
  fmod_repository_lookup(param_1);
  return;
}




/* fmod_playback_system_update @ 0x1809a0370 */

undefined8 fmod_playback_system_update(longlong param_1)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  int *piVar9;
  byte bVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  int iVar15;
  longlong *plVar16;
  
  plVar16 = (longlong *)0x0;
  if (*(longlong *)(param_1 + 0x4d8) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x4d8),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    *(undefined8 *)(param_1 + 0x4d8) = 0;
  }
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  while( true ) {
    lVar12 = *(longlong *)(param_1 + 0x60);
    if (lVar12 == 0) {
      iVar5 = *(int *)(param_1 + 0x5c);
    }
    else {
      FUN_180842320(lVar12);
      iVar5 = *(int *)(param_1 + 0x5c);
      FUN_1808423c0(lVar12);
    }
    if (iVar5 < 1) break;
    if (*(int *)(param_1 + 0x40) != 0) {
      plVar6 = plVar16;
      plVar11 = plVar16;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x38) + (longlong)plVar6 * 4) != -1) {
          iVar5 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)(int)plVar11 * 4);
          goto LAB_1809a041d;
        }
        plVar11 = (longlong *)(ulonglong)((int)plVar11 + 1);
        plVar6 = (longlong *)((longlong)plVar6 + 1);
      } while (plVar6 != (longlong *)(longlong)*(int *)(param_1 + 0x40));
    }
    iVar5 = -1;
LAB_1809a041d:
    puVar4 = *(undefined8 **)((longlong)iVar5 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x48));
    if (*(int *)(puVar4 + 1) != 0) {
      piVar9 = (int *)*puVar4;
      plVar6 = plVar16;
      plVar11 = plVar16;
      do {
        if (*piVar9 != -1) {
          iVar5 = ((int *)*puVar4)[(int)plVar11];
          goto LAB_1809a045c;
        }
        plVar11 = (longlong *)(ulonglong)((int)plVar11 + 1);
        plVar6 = (longlong *)((longlong)plVar6 + 1);
        piVar9 = piVar9 + 1;
      } while (plVar6 != (longlong *)(longlong)*(int *)(puVar4 + 1));
    }
    iVar5 = -1;
LAB_1809a045c:
    if ((*(char *)(param_1 + 0x780) == '\0') &&
       (uVar7 = fmod_playback_factory_op_5(param_1 + 0x3c8,
                              *(undefined8 *)(puVar4[2] + 8 + (longlong)iVar5 * 0x10)),
       (int)uVar7 != 0)) {
      return uVar7;
    }
  }
  while( true ) {
    lVar12 = *(longlong *)(param_1 + 0x130);
    if (lVar12 == 0) {
      iVar5 = *(int *)(param_1 + 300);
    }
    else {
      FUN_180842320(lVar12);
      iVar5 = *(int *)(param_1 + 300);
      FUN_1808423c0(lVar12);
    }
    if (iVar5 < 1) break;
    if (*(int *)(param_1 + 0x110) != 0) {
      piVar9 = *(int **)(param_1 + 0x108);
      plVar6 = plVar16;
      plVar11 = plVar16;
      do {
        if (*piVar9 != -1) {
          iVar5 = (*(int **)(param_1 + 0x108))[(int)plVar11];
          goto LAB_1809a0518;
        }
        plVar11 = (longlong *)(ulonglong)((int)plVar11 + 1);
        plVar6 = (longlong *)((longlong)plVar6 + 1);
        piVar9 = piVar9 + 1;
      } while (plVar6 != (longlong *)(longlong)*(int *)(param_1 + 0x110));
    }
    iVar5 = -1;
LAB_1809a0518:
    uVar7 = FUN_1809490b0(param_1 + 0x368,(longlong)iVar5 * 0x20 + *(longlong *)(param_1 + 0x118));
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  if (*(longlong *)(param_1 + 0x790) != 0) {
    uVar7 = fmod_resource_loader_process();
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar7 = *(undefined8 *)(param_1 + 0x790);
    FUN_1809bfd40(uVar7);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar7,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp",0x422,
                  1);
    *(undefined8 *)(param_1 + 0x790) = 0;
  }
  if (*(longlong *)(param_1 + 0x788) != 0) {
    uVar7 = FUN_1809bf7a0();
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    lVar12 = *(longlong *)(param_1 + 0x788);
    fmod_memory_free(lVar12 + 8);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar12,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp",0x429,
                  1);
    *(undefined8 *)(param_1 + 0x788) = 0;
  }
  plVar6 = (longlong *)(*(longlong *)(param_1 + 0x28) + -0x18);
  if (*(longlong *)(param_1 + 0x28) == 0) {
    plVar6 = plVar16;
  }
  plVar11 = plVar16;
  if (plVar6 != (longlong *)0x0) {
    plVar11 = plVar6 + 3;
  }
  while (plVar11 != (longlong *)(param_1 + 0x28)) {
    plVar6 = plVar11 + -3;
    if (plVar11 == (longlong *)0x0) {
      plVar6 = plVar16;
    }
    plVar13 = (longlong *)(*plVar11 + -0x18);
    if (*plVar11 == 0) {
      plVar13 = plVar16;
    }
    plVar8 = plVar16;
    if (plVar13 != (longlong *)0x0) {
      plVar8 = plVar13 + 3;
    }
    *(longlong *)plVar11[1] = *plVar11;
    *(longlong *)(*plVar11 + 8) = plVar11[1];
    plVar11[1] = (longlong)plVar11;
    *plVar11 = (longlong)plVar11;
    iVar5 = FUN_1809b93b0(plVar6,param_1);
    plVar11 = plVar8;
    if (iVar5 == 0) {
      FUN_1809a1bf0(param_1 + 0x408,plVar6);
    }
  }
  plVar6 = (longlong *)(*(longlong *)(param_1 + 0x18) + -8);
  if (*(longlong *)(param_1 + 0x18) == 0) {
    plVar6 = plVar16;
  }
  plVar11 = plVar16;
  if (plVar6 != (longlong *)0x0) {
    plVar11 = plVar6 + 1;
  }
joined_r0x0001809a06be:
  if (plVar11 != (longlong *)(param_1 + 0x18)) {
    lVar12 = *plVar11;
    plVar6 = plVar11 + -1;
    if (plVar11 == (longlong *)0x0) {
      plVar6 = plVar16;
    }
    plVar13 = (longlong *)(lVar12 + -8);
    if (lVar12 == 0) {
      plVar13 = plVar16;
    }
    plVar8 = plVar16;
    if (plVar13 != (longlong *)0x0) {
      plVar8 = plVar13 + 1;
    }
    plVar13 = (longlong *)(param_1 + 0x430);
    *(longlong *)plVar11[1] = lVar12;
    *(longlong *)(*plVar11 + 8) = plVar11[1];
    plVar11[1] = (longlong)plVar11;
    *plVar11 = (longlong)plVar11;
    plVar11 = plVar8;
    if (plVar6 != (longlong *)0x0) {
      iVar5 = *(int *)(param_1 + 0x450);
      iVar3 = *(int *)(param_1 + 0x438);
      if ((iVar5 < iVar3) &&
         (plVar8 = (longlong *)((longlong)iVar5 * 0x10 + *plVar13), (*(byte *)(plVar8 + 1) & 1) == 0
         )) {
        lVar12 = *plVar8;
        plVar8 = (longlong *)(lVar12 + 0x40);
        if ((plVar8 <= plVar6) &&
           ((plVar6 <= (longlong *)(lVar12 + 0xcfd8) &&
            (iVar15 = (int)((ulonglong)((longlong)plVar6 - (longlong)plVar8) / 0x68), iVar15 != -1))
           )) {
LAB_1809a07e8:
          if (iVar5 != 0xfff) {
            plVar8 = (longlong *)((longlong)iVar5 * 0x10 + *plVar13);
            fmod_playback_parameter_set(plVar6);
            bVar10 = (byte)iVar15 & 0x1f;
            if (iVar15 < 0) {
              iVar15 = iVar15 + 0x1f;
              bVar10 = bVar10 - 0x20;
            }
            puVar2 = (uint *)(*plVar8 + (longlong)(iVar15 >> 5) * 4);
            *puVar2 = *puVar2 | 1 << (bVar10 & 0x1f);
            *(int *)(param_1 + 0x444) = *(int *)(param_1 + 0x444) + -1;
            *(int *)(param_1 + 0x450) = iVar5;
            if (*(short *)((longlong)plVar8 + 10) == 0x200) {
              if (*(int *)(param_1 + 0x44c) != 0xfff) {
                *(short *)(*plVar13 + 0xe + (longlong)*(int *)(param_1 + 0x44c) * 0x10) =
                     (short)iVar5;
                *(undefined2 *)((longlong)plVar8 + 0xc) = *(undefined2 *)(param_1 + 0x44c);
              }
              *(int *)(param_1 + 0x44c) = iVar5;
            }
            psVar1 = (short *)((longlong)plVar8 + 10);
            *psVar1 = *psVar1 + -1;
            if (*psVar1 == 0) {
              fmod_poolallocator_destroy(plVar13,iVar5);
            }
          }
          goto joined_r0x0001809a06be;
        }
      }
      if (0 < iVar3) {
        plVar8 = (longlong *)*plVar13;
        plVar14 = plVar16;
        do {
          iVar5 = (int)plVar14;
          if ((*(byte *)(plVar8 + 1) & 1) == 0) {
            plVar14 = (longlong *)(*plVar8 + 0x40);
            if (((plVar14 <= plVar6) && (plVar6 <= (longlong *)(*plVar8 + 0xcfd8))) &&
               (iVar15 = (int)((ulonglong)((longlong)plVar6 - (longlong)plVar14) / 0x68),
               iVar15 != -1)) goto LAB_1809a07e8;
          }
          plVar14 = (longlong *)(ulonglong)(iVar5 + 1U);
          plVar8 = plVar8 + 2;
        } while ((int)(iVar5 + 1U) < iVar3);
      }
    }
    goto joined_r0x0001809a06be;
  }
  FUN_1809a0220(param_1 + 0x38);
  FUN_1809a0290(param_1 + 0xa0);
  FUN_1809a01b0(param_1 + 0x108);
  FUN_1809a0300(param_1 + 0x1d8);
  FUN_1809a01b0(param_1 + 0x170);
  fmod_poolallocator_reset(param_1 + 0x3e0);
  fmod_poolallocator_reset(param_1 + 0x408);
  fmod_poolallocator_reset(param_1 + 0x430);
  fmod_poolallocator_reset(param_1 + 0x458);
  fmod_poolallocator_reset(param_1 + 0x480);
  if (*(int *)(param_1 + 0x248) != 0) {
    piVar9 = *(int **)(param_1 + 0x240);
    plVar11 = plVar16;
    plVar6 = plVar16;
    do {
      if (*piVar9 != -1) {
        iVar5 = *(int *)(*(longlong *)(param_1 + 0x240) + (longlong)(int)plVar6 * 4);
        goto joined_r0x0001809a0958;
      }
      plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
      plVar11 = (longlong *)((longlong)plVar11 + 1);
      piVar9 = piVar9 + 1;
    } while (plVar11 != (longlong *)(longlong)*(int *)(param_1 + 0x248));
  }
LAB_1809a0a04:
  iVar5 = fmod_memory_alloc(param_1 + 0x240);
  if ((iVar5 == 0) && (iVar5 = fmod_memory_alloc_6(param_1 + 0x250), iVar5 == 0)) {
    *(undefined4 *)(param_1 + 0x260) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x264) = 0;
  }
  *(undefined8 *)(param_1 + 0x7a0) = 0;
  return 0;
joined_r0x0001809a0958:
  if (iVar5 == -1) goto LAB_1809a0a04;
  do {
    lVar12 = *(longlong *)((longlong)iVar5 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x250));
    FUN_180956a40(lVar12 + 8);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar12,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp",0x44a,
                  1);
    iVar5 = *(int *)((longlong)iVar5 * 0x20 + 0x10 + *(longlong *)(param_1 + 0x250));
  } while (iVar5 != -1);
  iVar5 = (int)plVar6;
  plVar6 = plVar16;
  if (iVar5 != -1) {
    plVar6 = (longlong *)(ulonglong)(iVar5 + 1);
  }
  if ((int)plVar6 == *(int *)(param_1 + 0x248)) goto LAB_1809a0a04;
  lVar12 = (longlong)(int)plVar6;
  piVar9 = (int *)(*(longlong *)(param_1 + 0x240) + lVar12 * 4);
  while (*piVar9 == -1) {
    plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
    lVar12 = lVar12 + 1;
    piVar9 = piVar9 + 1;
    if (lVar12 == *(int *)(param_1 + 0x248)) goto LAB_1809a0a04;
  }
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x240) + (longlong)(int)plVar6 * 4);
  goto joined_r0x0001809a0958;
}




/* FUN_1809a0a50 @ 0x1809a0a50 */

undefined8 FUN_1809a0a50(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  int iVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  
  if (*(int *)(param_1 + 0x98) == 0) {
    plVar15 = (longlong *)(*(longlong *)(param_1 + 8) + -0x60);
    if (*(longlong *)(param_1 + 8) == 0) {
      plVar15 = (longlong *)0x0;
    }
    plVar6 = (longlong *)0x0;
    if (plVar15 != (longlong *)0x0) {
      plVar6 = plVar15 + 0xc;
    }
joined_r0x0001809a0aa2:
    do {
      if (plVar6 == (longlong *)(param_1 + 8)) goto LAB_1809a0c3f;
      plVar14 = (longlong *)0x0;
      plVar15 = plVar6 + -0xb;
      if (plVar6 == (longlong *)0x0) {
        plVar15 = (longlong *)&DAT_00000008;
      }
      lVar7 = (**(code **)*plVar15)(plVar15);
      uVar1 = *(uint *)(lVar7 + 0x10);
      uVar2 = *(uint *)(lVar7 + 0x14);
      lVar5 = *(longlong *)(lVar7 + 0x10);
      uVar3 = *(uint *)(lVar7 + 0x18);
      uVar4 = *(uint *)(lVar7 + 0x1c);
      lVar7 = *(longlong *)(lVar7 + 0x18);
      plVar11 = (longlong *)(*plVar6 + -0x60);
      if (*plVar6 == 0) {
        plVar11 = plVar14;
      }
      plVar12 = plVar14;
      if (plVar11 != (longlong *)0x0) {
        plVar12 = plVar11 + 0xc;
      }
      *(longlong *)plVar6[1] = *plVar6;
      *(longlong *)(*plVar6 + 8) = plVar6[1];
      plVar6[1] = (longlong)plVar6;
      *plVar6 = (longlong)plVar6;
      plVar11 = *(longlong **)(param_1 + 0x60);
      plVar13 = plVar14;
      if (plVar11 != (longlong *)0x0) {
        FUN_180842320(plVar11);
        plVar13 = plVar11;
      }
      if (((*(int *)(param_1 + 0x8c) != 0) && (*(int *)(param_1 + 0x70) != 0)) &&
         (iVar10 = *(int *)(*(longlong *)(param_1 + 0x68) +
                           (longlong)
                           (int)((uVar1 ^ uVar2 ^ uVar3 ^ uVar4) & *(int *)(param_1 + 0x70) - 1U) *
                           4), iVar10 != -1)) {
        do {
          plVar8 = (longlong *)((longlong)iVar10 * 0x20 + *(longlong *)(param_1 + 0x78));
          if ((*plVar8 == lVar5) && (plVar8[1] == lVar7)) {
            plVar14 = (longlong *)plVar8[3];
            if (plVar14 != (longlong *)0x0) goto LAB_1809a0bf3;
            break;
          }
          iVar10 = (int)plVar8[2];
        } while (iVar10 != -1);
      }
      if (((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x40) != 0)) &&
         (iVar10 = *(int *)(*(longlong *)(param_1 + 0x38) +
                           (longlong)
                           (int)((uVar1 ^ uVar2 ^ uVar3 ^ uVar4) & *(int *)(param_1 + 0x40) - 1U) *
                           4), iVar10 != -1)) {
        do {
          plVar8 = (longlong *)((longlong)iVar10 * 0x20 + *(longlong *)(param_1 + 0x48));
          if ((*plVar8 == lVar5) && (plVar8[1] == lVar7)) {
            plVar14 = (longlong *)plVar8[3];
            break;
          }
          iVar10 = (int)plVar8[2];
        } while (iVar10 != -1);
      }
LAB_1809a0bf3:
      if (plVar11 != (longlong *)0x0) {
        FUN_1808423c0(plVar13);
      }
      if (plVar14 == (longlong *)0x0) break;
      plVar6[0x4e] = (longlong)plVar14;
      lVar7 = (**(code **)*plVar15)(plVar15);
      plVar6 = plVar12;
      if (plVar14[10] == 0) {
        plVar14[10] = lVar7;
        goto joined_r0x0001809a0aa2;
      }
    } while (plVar14[10] == lVar7);
    uVar9 = 0x1c;
  }
  else {
LAB_1809a0c3f:
    uVar9 = 0;
  }
  return uVar9;
}




/* FUN_1809a0c60 @ 0x1809a0c60 */

void FUN_1809a0c60(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  if (iVar1 != (int)param_1[1]) {
    iVar3 = 0;
    if (0 < iVar1) {
      plVar4 = (longlong *)*param_1;
      do {
        if (*plVar4 == 0) break;
        iVar3 = iVar3 + 1;
        plVar4 = plVar4 + 1;
      } while (iVar3 < iVar1);
    }
    iVar6 = iVar3 + 1;
    if (iVar6 < iVar1) {
      lVar5 = (longlong)iVar6 * 8;
      lVar7 = (longlong)iVar3 * 8;
      do {
        lVar2 = *(longlong *)(lVar5 + *param_1);
        if (lVar2 != 0) {
          iVar3 = iVar3 + 1;
          *(longlong *)(lVar7 + *param_1) = lVar2;
          lVar7 = lVar7 + 8;
        }
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 8;
      } while (iVar6 < *(int *)((longlong)param_1 + 0xc));
    }
    *(int *)((longlong)param_1 + 0xc) = iVar3;
  }
  return;
}




/* FUN_1809a0cd0 @ 0x1809a0cd0 */

ulonglong FUN_1809a0cd0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  uVar4 = uVar8;
  for (uVar6 = uVar8;
      ((-1 < (longlong)uVar6 && ((int)uVar4 < *(int *)((longlong)param_1 + 0xc))) &&
      (*(longlong *)(uVar6 + *param_1) == 0)); uVar6 = uVar6 + 8) {
    uVar4 = (ulonglong)((int)uVar4 + 1);
  }
  while( true ) {
    iVar2 = (int)uVar4;
    if ((iVar2 < 0) || (*(int *)((longlong)param_1 + 0xc) <= iVar2)) break;
    lVar5 = *(longlong *)(*param_1 + (longlong)iVar2 * 8);
    if (lVar5 == 0) {
      return uVar8;
    }
    iVar1 = *(int *)(lVar5 + 0x2e4);
    if (((iVar1 == 1) || (iVar1 == 2)) || ((iVar1 == 3 || (iVar1 == 4)))) {
      uVar8 = (ulonglong)((int)uVar8 + 1);
    }
    uVar3 = iVar2 + 1;
    lVar5 = (longlong)(int)uVar3;
    for (plVar7 = (longlong *)(*param_1 + lVar5 * 8);
        ((uVar4 = (ulonglong)uVar3, -1 < lVar5 && ((int)uVar3 < *(int *)((longlong)param_1 + 0xc)))
        && (*plVar7 == 0)); plVar7 = plVar7 + 1) {
      uVar3 = uVar3 + 1;
      lVar5 = lVar5 + 1;
    }
  }
  return uVar8;
}




/* FUN_1809a0d70 @ 0x1809a0d70 */

int FUN_1809a0d70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char local_68 [8];
  longlong local_60;
  char local_58;
  longlong local_50;
  char local_48;
  longlong local_40;
  char local_38;
  longlong local_30;
  longlong local_28;
  
  local_68[0] = '\0';
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + 1;
  *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
  *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + 1;
  *(int *)(param_1 + 0x548) = *(int *)(param_1 + 0x548) + 1;
  local_58 = '\0';
  local_48 = '\0';
  local_38 = '\0';
  local_60 = param_1 + 0x38;
  local_50 = param_1 + 0x170;
  local_40 = param_1 + 0x108;
  local_30 = param_1 + 0x1d8;
  local_28 = param_1;
  iVar1 = FUN_180999a20(param_1 + 0x3c8,param_2,*(undefined4 *)(param_1 + 0x548),param_3,param_4);
  lVar2 = param_1 + 0x108;
  lVar3 = param_1 + 0x170;
  lVar4 = param_1 + 0x38;
  lVar5 = param_1 + 0x1d8;
  if (iVar1 == 0) {
    iVar1 = FUN_1809472a0(local_68);
    lVar2 = local_40;
    lVar3 = local_50;
    lVar4 = local_60;
    lVar5 = local_30;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
  }
  if (local_38 == '\0') {
    *(undefined4 *)(lVar5 + 0x60) = 0;
    FUN_180946370(lVar5 + 0x30);
  }
  if (local_48 == '\0') {
    *(undefined4 *)(lVar2 + 0x60) = 0;
    FUN_180945c80(lVar2 + 0x30);
  }
  if (local_58 == '\0') {
    *(undefined4 *)(lVar3 + 0x60) = 0;
    FUN_180945ed0(lVar3 + 0x30);
  }
  if (local_68[0] == '\0') {
    *(undefined4 *)(lVar4 + 0x60) = 0;
    FUN_180946120(lVar4 + 0x30);
  }
  return iVar1;
}




/* FUN_1809a0ea0 @ 0x1809a0ea0 */

undefined8 FUN_1809a0ea0(longlong param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  *(int *)(param_1 + 0x548) = *(int *)(param_1 + 0x548) + 1;
  uVar1 = FUN_18099a710(param_1 + 0x3c8,param_2,*(undefined4 *)(param_1 + 0x548),param_3,param_4);
  if ((int)uVar1 == 0) {
    if (*param_4 != 0) {
      uVar1 = FUN_180956410(*param_4,param_3);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      plVar4 = (longlong *)0x0;
      plVar5 = (longlong *)(*param_4 + 0x70);
      if (*param_4 == 0) {
        plVar5 = plVar4;
      }
      if (plVar5 == (longlong *)0x0) {
        return 0x1c;
      }
      plVar2 = (longlong *)*plVar5;
      if (plVar2 != plVar5) {
        do {
          plVar2 = (longlong *)*plVar2;
          uVar3 = (int)plVar4 + 1;
          plVar4 = (longlong *)(ulonglong)uVar3;
        } while (plVar2 != plVar5);
        if (uVar3 != 0) {
          return 0x1c;
        }
      }
      plVar5[1] = *(longlong *)(param_3 + 0x4a8);
      *plVar5 = param_3 + 0x4a0;
      *(longlong **)(param_3 + 0x4a8) = plVar5;
      *(longlong **)plVar5[1] = plVar5;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809a0f60 @ 0x1809a0f60 */

undefined8 FUN_1809a0f60(longlong param_1,longlong *param_2,longlong param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  longlong *plVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  plVar10 = (longlong *)(param_1 + 0x430);
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  if ((*(int *)(param_1 + 0x44c) == 0xfff) && (uVar2 = fmod_poolallocator_allocate(plVar10), (int)uVar2 != 0)) {
    return uVar2;
  }
  *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x44c);
  plVar11 = (longlong *)((longlong)*(int *)(param_1 + 0x44c) * 0x10 + *plVar10);
  plVar6 = (longlong *)0x0;
  plVar3 = plVar6;
  plVar9 = plVar6;
  do {
    uVar5 = *(uint *)(*plVar11 + (longlong)plVar3 * 4);
    iVar7 = (int)plVar9;
    if (uVar5 != 0) {
      iVar8 = 0;
      if (uVar5 != 0) {
        for (; (uVar5 >> iVar8 & 1) == 0; iVar8 = iVar8 + 1) {
        }
      }
      *(uint *)(*plVar11 + (longlong)iVar7 * 4) = ~(1 << ((byte)iVar8 & 0x1f)) & uVar5;
      iVar8 = iVar7 * 0x20 + iVar8;
      goto LAB_1809a1012;
    }
    plVar9 = (longlong *)(ulonglong)(iVar7 + 1);
    plVar3 = (longlong *)((longlong)plVar3 + 1);
  } while ((longlong)plVar3 < 0x10);
  iVar8 = -1;
LAB_1809a1012:
  *(short *)((longlong)plVar11 + 10) = *(short *)((longlong)plVar11 + 10) + 1;
  if (*(short *)((longlong)plVar11 + 10) == 0x200) {
    uVar1 = *(ushort *)((longlong)plVar11 + 0xc);
    *(uint *)(param_1 + 0x44c) = (uint)uVar1;
    if (uVar1 != 0xfff) {
      *(undefined2 *)(*plVar10 + 0xe + (ulonglong)uVar1 * 0x10) = 0xfff;
      *(undefined2 *)((longlong)plVar11 + 0xc) = 0xfff;
    }
  }
  *(int *)(param_1 + 0x444) = *(int *)(param_1 + 0x444) + 1;
  lVar4 = (longlong)iVar8 * 0x68 + *plVar11 + 0x40;
  *param_2 = lVar4;
  FUN_1809b7bf0(lVar4,param_3,param_4);
  uVar2 = fmod_repository_release(param_1 + 0xa0,param_3 + 0x10,*param_2);
  if ((int)uVar2 == 0) {
    lVar4 = *param_2;
    if (*(int *)(lVar4 + 0x30) == -1) {
      plVar10 = (longlong *)(lVar4 + 8);
      if (lVar4 == 0) {
        plVar10 = plVar6;
      }
      if (plVar10 == (longlong *)0x0) {
        return 0x1c;
      }
      plVar3 = (longlong *)*plVar10;
      if (plVar3 != plVar10) {
        do {
          plVar3 = (longlong *)*plVar3;
          uVar5 = (int)plVar6 + 1;
          plVar6 = (longlong *)(ulonglong)uVar5;
        } while (plVar3 != plVar10);
        if (uVar5 != 0) {
          return 0x1c;
        }
      }
      plVar10[1] = *(longlong *)(param_1 + 0x20);
      *plVar10 = param_1 + 0x18;
      *(longlong **)(param_1 + 0x20) = plVar10;
      *(longlong **)plVar10[1] = plVar10;
      uVar2 = FUN_18095d040(*(undefined8 *)(param_1 + 0x7c0));
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    return 0;
  }
  return uVar2;
}




/* FUN_1809a1100 @ 0x1809a1100 */

undefined8 FUN_1809a1100(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  
  do {
    if (*(longlong *)(param_1 + 0x60) == 0) {
      iVar5 = *(int *)(param_1 + 0x5c);
    }
    else {
      FUN_180842320(*(longlong *)(param_1 + 0x60));
      iVar5 = *(int *)(param_1 + 0x5c);
      FUN_1808423c0();
    }
    if (iVar5 < 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar5 = 0;
      lVar2 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x38) + lVar2 * 4) != -1) {
          iVar5 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar5 * 4);
          goto LAB_1809a1169;
        }
        iVar5 = iVar5 + 1;
        lVar2 = lVar2 + 1;
      } while (lVar2 != *(int *)(param_1 + 0x40));
    }
    iVar5 = -1;
LAB_1809a1169:
    puVar1 = *(undefined8 **)((longlong)iVar5 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x48));
    iVar5 = *(int *)(puVar1 + 1);
    if (iVar5 != 0) {
      piVar3 = (int *)*puVar1;
      lVar2 = 0;
      do {
        if (*piVar3 != -1) break;
        lVar2 = lVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (lVar2 != iVar5);
    }
    if ((*(char *)(param_1 + 0x780) == '\0') && (uVar4 = fmod_playback_factory_op_5(), (int)uVar4 != 0)) {
      return uVar4;
    }
  } while( true );
}




/* FUN_1809a1210 @ 0x1809a1210 */

undefined8 FUN_1809a1210(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  uVar1 = FUN_180948e00(param_1 + 0x368);
  return uVar1;
}




/* FUN_1809a1230 @ 0x1809a1230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809a1230(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int *piVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  undefined1 auStack_448 [32];
  longlong alStack_428 [128];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_448;
  do {
    iVar7 = 0;
    lVar6 = 0;
    iVar2 = iVar7;
    if (*(int *)(param_1 + 0x40) != 0) {
      iVar11 = 0;
      lVar3 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x38) + lVar3 * 4) != -1) {
          iVar8 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar11 * 4);
          iVar2 = 0;
          if (iVar8 != -1) goto LAB_1809a12b0;
          break;
        }
        iVar11 = iVar11 + 1;
        lVar3 = lVar3 + 1;
      } while (lVar3 != *(int *)(param_1 + 0x40));
    }
LAB_1809a13fd:
    lVar6 = 0;
    if (0 < iVar2) {
      do {
        uVar4 = fmod_playback_factory_op_5(param_1 + 0x3c8,alStack_428[lVar6]);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar2);
    }
    if (iVar2 != 0x80) {
      return 0;
    }
  } while( true );
LAB_1809a12b0:
  iVar2 = iVar7;
  if (0x7f < lVar6) goto LAB_1809a13fd;
  plVar1 = *(longlong **)((longlong)iVar8 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x48));
  if ((int)plVar1[1] != 0) {
    piVar5 = (int *)*plVar1;
    iVar2 = 0;
    lVar3 = 0;
    do {
      if (*piVar5 != -1) {
        iVar9 = *(int *)(*plVar1 + (longlong)iVar2 * 4);
        if (iVar9 != -1) goto LAB_1809a1310;
        break;
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (lVar3 != (int)plVar1[1]);
  }
LAB_1809a1396:
  if ((iVar8 == -1) ||
     (iVar8 = *(int *)((longlong)iVar8 * 0x20 + 0x10 + *(longlong *)(param_1 + 0x48)), iVar8 == -1))
  {
    if (iVar11 == -1) {
      iVar11 = 0;
    }
    else {
      iVar11 = iVar11 + 1;
    }
    iVar2 = iVar7;
    if (iVar11 == *(int *)(param_1 + 0x40)) goto LAB_1809a13fd;
    lVar3 = (longlong)iVar11;
    piVar5 = (int *)(*(longlong *)(param_1 + 0x38) + lVar3 * 4);
    while (*piVar5 == -1) {
      iVar11 = iVar11 + 1;
      lVar3 = lVar3 + 1;
      piVar5 = piVar5 + 1;
      if (lVar3 == *(int *)(param_1 + 0x40)) goto LAB_1809a13fd;
    }
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar11 * 4);
    if (iVar8 == -1) goto LAB_1809a13fd;
  }
  goto LAB_1809a12b0;
LAB_1809a1310:
  if (0x7f < lVar6) goto LAB_1809a1396;
  lVar10 = (longlong)iVar9 * 0x10 + plVar1[2];
  lVar3 = *(longlong *)(lVar10 + 8);
  if ((*(uint *)(lVar3 + 0x2d8) >> 2 & 1) != 0) {
    iVar7 = iVar7 + 1;
    alStack_428[lVar6] = lVar3;
    lVar6 = lVar6 + 1;
  }
  if ((iVar9 == -1) || (iVar9 = *(int *)(lVar10 + 4), iVar9 == -1)) {
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + 1;
    }
    if (iVar2 == (int)plVar1[1]) goto LAB_1809a1396;
    lVar3 = (longlong)iVar2;
    piVar5 = (int *)(*plVar1 + lVar3 * 4);
    while (*piVar5 == -1) {
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 1;
      piVar5 = piVar5 + 1;
      if (lVar3 == (int)plVar1[1]) goto LAB_1809a1396;
    }
    iVar9 = *(int *)(*plVar1 + (longlong)iVar2 * 4);
    if (iVar9 == -1) goto LAB_1809a1396;
  }
  goto LAB_1809a1310;
}




/* FUN_1809a1470 @ 0x1809a1470 */

void FUN_1809a1470(longlong param_1,undefined8 param_2)

{
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  FUN_18099b900(param_1 + 0x290,param_2,local_res8);
  return;
}




/* FUN_1809a14a0 @ 0x1809a14a0 */

undefined8 FUN_1809a14a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  longlong local_res8;
  
  plVar1 = (longlong *)(param_1 + 0x28);
  plVar6 = (longlong *)0x0;
  plVar2 = (longlong *)(*(longlong *)(param_1 + 0x28) + -0x18);
  if (*(longlong *)(param_1 + 0x28) == 0) {
    plVar2 = plVar6;
  }
  plVar4 = plVar6;
  if (plVar2 != (longlong *)0x0) {
    plVar4 = plVar2 + 3;
  }
  if (plVar4 != plVar1) {
    do {
      plVar2 = plVar4 + 3;
      if (plVar4 == (longlong *)0x0) {
        plVar2 = (longlong *)&DAT_00000030;
      }
      if (*plVar2 == param_2) break;
      if (plVar4 == plVar1) goto LAB_1809a151f;
      plVar2 = (longlong *)(*plVar4 + -0x18);
      if (*plVar4 == 0) {
        plVar2 = plVar6;
      }
      plVar4 = plVar6;
      if (plVar2 != (longlong *)0x0) {
        plVar4 = plVar2 + 3;
      }
    } while (plVar4 != plVar1);
    if (plVar4 != plVar1) {
      return 0;
    }
  }
LAB_1809a151f:
  local_res8 = 0;
  uVar3 = FUN_18099aa60(param_1 + 0x290,(char)param_2,&local_res8);
  if ((int)uVar3 == 0) {
    plVar2 = (longlong *)(local_res8 + 0x18);
    if (local_res8 == 0) {
      plVar2 = plVar6;
    }
    if (plVar2 == (longlong *)0x0) {
      return 0x1c;
    }
    plVar4 = (longlong *)*plVar2;
    if (plVar4 != plVar2) {
      do {
        plVar4 = (longlong *)*plVar4;
        uVar5 = (int)plVar6 + 1;
        plVar6 = (longlong *)(ulonglong)uVar5;
      } while (plVar4 != plVar2);
      if (uVar5 != 0) {
        return 0x1c;
      }
    }
    plVar2[1] = *(longlong *)(param_1 + 0x30);
    *plVar2 = (longlong)plVar1;
    *(longlong **)(param_1 + 0x30) = plVar2;
    *(longlong **)plVar2[1] = plVar2;
    uVar3 = FUN_1809b7f40(local_res8);
    if ((int)uVar3 == 0) {
      uVar3 = FUN_1809b9770(local_res8,1);
      return uVar3;
    }
  }
  return uVar3;
}




/* FUN_1809a15c0 @ 0x1809a15c0 */

undefined8 FUN_1809a15c0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  short *psVar2;
  uint *puVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  iVar4 = (int)param_1[1];
  iVar9 = (int)param_1[4];
  if ((iVar9 < iVar4) &&
     (plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1), (*(byte *)(plVar7 + 1) & 1) == 0)) {
    lVar5 = *plVar7;
    plVar7 = (longlong *)(lVar5 + 0x40);
    if ((plVar7 <= param_2) &&
       ((param_2 <= (longlong *)(lVar5 + 0x20f38) &&
        (iVar6 = (int)((ulonglong)((longlong)param_2 - (longlong)plVar7) / 0x108), iVar6 != -1)))) {
LAB_1809a169b:
      if (iVar9 == 0xfff) {
        return 0x26;
      }
      plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1);
      (**(code **)(*param_2 + 0x30))(param_2,0);
      uVar8 = iVar6 >> 0x1f & 0x1f;
      iVar6 = iVar6 + uVar8;
      puVar3 = (uint *)(*plVar7 + (longlong)(iVar6 >> 5) * 4);
      *puVar3 = *puVar3 | 1 << (((byte)iVar6 & 0x1f) - (char)uVar8 & 0x1f);
      *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + -1;
      *(int *)(param_1 + 4) = iVar9;
      if (*(short *)((longlong)plVar7 + 10) == 0x200) {
        if (*(int *)((longlong)param_1 + 0x1c) != 0xfff) {
          *(short *)(*param_1 + 0xe + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x10) =
               (short)iVar9;
          *(undefined2 *)((longlong)plVar7 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
        }
        *(int *)((longlong)param_1 + 0x1c) = iVar9;
      }
      psVar2 = (short *)((longlong)plVar7 + 10);
      *psVar2 = *psVar2 + -1;
      if (*psVar2 == 0) {
        fmod_poolallocator_destroy(param_1,iVar9);
      }
      return 0;
    }
  }
  iVar9 = 0;
  if (0 < iVar4) {
    plVar7 = (longlong *)*param_1;
    do {
      if ((*(byte *)(plVar7 + 1) & 1) == 0) {
        plVar1 = (longlong *)(*plVar7 + 0x40);
        if (((plVar1 <= param_2) && (param_2 <= (longlong *)(*plVar7 + 0x20f38))) &&
           (iVar6 = (int)((ulonglong)((longlong)param_2 - (longlong)plVar1) / 0x108), iVar6 != -1))
        goto LAB_1809a169b;
      }
      iVar9 = iVar9 + 1;
      plVar7 = plVar7 + 2;
    } while (iVar9 < iVar4);
  }
  return 0x26;
}




/* FUN_1809a1750 @ 0x1809a1750 */

undefined8 FUN_1809a1750(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  short *psVar2;
  uint *puVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  iVar4 = (int)param_1[1];
  iVar9 = (int)param_1[4];
  if ((iVar9 < iVar4) &&
     (plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1), (*(byte *)(plVar7 + 1) & 1) == 0)) {
    lVar5 = *plVar7;
    puVar1 = (undefined8 *)(lVar5 + 0x40);
    if ((puVar1 <= param_2) &&
       ((param_2 <= (undefined8 *)(lVar5 + 0x11fb0) &&
        (iVar6 = (int)((ulonglong)((longlong)param_2 - (longlong)puVar1) / 0x90), iVar6 != -1)))) {
LAB_1809a182b:
      if (iVar9 == 0xfff) {
        return 0x26;
      }
      plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1);
      (**(code **)*param_2)(param_2,0);
      uVar8 = iVar6 >> 0x1f & 0x1f;
      iVar6 = iVar6 + uVar8;
      puVar3 = (uint *)(*plVar7 + (longlong)(iVar6 >> 5) * 4);
      *puVar3 = *puVar3 | 1 << (((byte)iVar6 & 0x1f) - (char)uVar8 & 0x1f);
      *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + -1;
      *(int *)(param_1 + 4) = iVar9;
      if (*(short *)((longlong)plVar7 + 10) == 0x200) {
        if (*(int *)((longlong)param_1 + 0x1c) != 0xfff) {
          *(short *)(*param_1 + 0xe + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x10) =
               (short)iVar9;
          *(undefined2 *)((longlong)plVar7 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
        }
        *(int *)((longlong)param_1 + 0x1c) = iVar9;
      }
      psVar2 = (short *)((longlong)plVar7 + 10);
      *psVar2 = *psVar2 + -1;
      if (*psVar2 == 0) {
        fmod_poolallocator_destroy(param_1,iVar9);
      }
      return 0;
    }
  }
  iVar9 = 0;
  if (0 < iVar4) {
    plVar7 = (longlong *)*param_1;
    do {
      if ((*(byte *)(plVar7 + 1) & 1) == 0) {
        puVar1 = (undefined8 *)(*plVar7 + 0x40);
        if (((puVar1 <= param_2) && (param_2 <= (undefined8 *)(*plVar7 + 0x11fb0))) &&
           (iVar6 = (int)((ulonglong)((longlong)param_2 - (longlong)puVar1) / 0x90), iVar6 != -1))
        goto LAB_1809a182b;
      }
      iVar9 = iVar9 + 1;
      plVar7 = plVar7 + 2;
    } while (iVar9 < iVar4);
  }
  return 0x26;
}




/* FUN_1809a18e0 @ 0x1809a18e0 */

undefined8 FUN_1809a18e0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  short *psVar2;
  uint *puVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  iVar4 = (int)param_1[1];
  iVar9 = (int)param_1[4];
  if ((iVar9 < iVar4) &&
     (plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1), (*(byte *)(plVar7 + 1) & 1) == 0)) {
    lVar5 = *plVar7;
    plVar7 = (longlong *)(lVar5 + 0x40);
    if ((plVar7 <= param_2) &&
       ((param_2 <= (longlong *)(lVar5 + 0x11fb0) &&
        (iVar6 = (int)((ulonglong)((longlong)param_2 - (longlong)plVar7) / 0x90), iVar6 != -1)))) {
LAB_1809a19bb:
      if (iVar9 == 0xfff) {
        return 0x26;
      }
      plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1);
      (**(code **)(*param_2 + 0x30))(param_2,0);
      uVar8 = iVar6 >> 0x1f & 0x1f;
      iVar6 = iVar6 + uVar8;
      puVar3 = (uint *)(*plVar7 + (longlong)(iVar6 >> 5) * 4);
      *puVar3 = *puVar3 | 1 << (((byte)iVar6 & 0x1f) - (char)uVar8 & 0x1f);
      *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + -1;
      *(int *)(param_1 + 4) = iVar9;
      if (*(short *)((longlong)plVar7 + 10) == 0x200) {
        if (*(int *)((longlong)param_1 + 0x1c) != 0xfff) {
          *(short *)(*param_1 + 0xe + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x10) =
               (short)iVar9;
          *(undefined2 *)((longlong)plVar7 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
        }
        *(int *)((longlong)param_1 + 0x1c) = iVar9;
      }
      psVar2 = (short *)((longlong)plVar7 + 10);
      *psVar2 = *psVar2 + -1;
      if (*psVar2 == 0) {
        fmod_poolallocator_destroy(param_1,iVar9);
      }
      return 0;
    }
  }
  iVar9 = 0;
  if (0 < iVar4) {
    plVar7 = (longlong *)*param_1;
    do {
      if ((*(byte *)(plVar7 + 1) & 1) == 0) {
        plVar1 = (longlong *)(*plVar7 + 0x40);
        if (((plVar1 <= param_2) && (param_2 <= (longlong *)(*plVar7 + 0x11fb0))) &&
           (iVar6 = (int)((ulonglong)((longlong)param_2 - (longlong)plVar1) / 0x90), iVar6 != -1))
        goto LAB_1809a19bb;
      }
      iVar9 = iVar9 + 1;
      plVar7 = plVar7 + 2;
    } while (iVar9 < iVar4);
  }
  return 0x26;
}




/* FUN_1809a1a70 @ 0x1809a1a70 */

undefined8 FUN_1809a1a70(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  short *psVar2;
  uint *puVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  iVar4 = (int)param_1[1];
  iVar9 = (int)param_1[4];
  if ((iVar9 < iVar4) &&
     (plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1), (*(byte *)(plVar7 + 1) & 1) == 0)) {
    lVar5 = *plVar7;
    uVar1 = lVar5 + 0x40;
    if ((uVar1 <= param_2) &&
       ((param_2 <= lVar5 + 0xcfd8U && (iVar6 = (int)((param_2 - uVar1) / 0x68), iVar6 != -1)))) {
LAB_1809a1b4b:
      if (iVar9 == 0xfff) {
        return 0x26;
      }
      plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1);
      fmod_playback_parameter_set(param_2);
      uVar8 = iVar6 >> 0x1f & 0x1f;
      iVar6 = iVar6 + uVar8;
      puVar3 = (uint *)(*plVar7 + (longlong)(iVar6 >> 5) * 4);
      *puVar3 = *puVar3 | 1 << (((byte)iVar6 & 0x1f) - (char)uVar8 & 0x1f);
      *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + -1;
      *(int *)(param_1 + 4) = iVar9;
      if (*(short *)((longlong)plVar7 + 10) == 0x200) {
        if (*(int *)((longlong)param_1 + 0x1c) != 0xfff) {
          *(short *)(*param_1 + 0xe + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x10) =
               (short)iVar9;
          *(undefined2 *)((longlong)plVar7 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
        }
        *(int *)((longlong)param_1 + 0x1c) = iVar9;
      }
      psVar2 = (short *)((longlong)plVar7 + 10);
      *psVar2 = *psVar2 + -1;
      if (*psVar2 == 0) {
        fmod_poolallocator_destroy(param_1,iVar9);
      }
      return 0;
    }
  }
  iVar9 = 0;
  if (0 < iVar4) {
    plVar7 = (longlong *)*param_1;
    do {
      if ((*(byte *)(plVar7 + 1) & 1) == 0) {
        uVar1 = *plVar7 + 0x40;
        if (((uVar1 <= param_2) && (param_2 <= *plVar7 + 0xcfd8U)) &&
           (iVar6 = (int)((param_2 - uVar1) / 0x68), iVar6 != -1)) goto LAB_1809a1b4b;
      }
      iVar9 = iVar9 + 1;
      plVar7 = plVar7 + 2;
    } while (iVar9 < iVar4);
  }
  return 0x26;
}




/* FUN_1809a1bf0 @ 0x1809a1bf0 */

undefined8 FUN_1809a1bf0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  short *psVar2;
  uint *puVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  int iVar9;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  iVar4 = (int)param_1[1];
  iVar9 = (int)param_1[4];
  if ((iVar9 < iVar4) &&
     (plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1), (*(byte *)(plVar7 + 1) & 1) == 0)) {
    lVar5 = *plVar7;
    uVar1 = lVar5 + 0x40;
    if ((uVar1 <= param_2) &&
       ((param_2 <= lVar5 + 0xafe8U && (iVar6 = (int)((param_2 - uVar1) / 0x58), iVar6 != -1)))) {
LAB_1809a1ccb:
      if (iVar9 == 0xfff) {
        return 0x26;
      }
      plVar7 = (longlong *)((longlong)iVar9 * 0x10 + *param_1);
      FUN_1809b7e10(param_2);
      uVar8 = iVar6 >> 0x1f & 0x1f;
      iVar6 = iVar6 + uVar8;
      puVar3 = (uint *)(*plVar7 + (longlong)(iVar6 >> 5) * 4);
      *puVar3 = *puVar3 | 1 << (((byte)iVar6 & 0x1f) - (char)uVar8 & 0x1f);
      *(int *)((longlong)param_1 + 0x14) = *(int *)((longlong)param_1 + 0x14) + -1;
      *(int *)(param_1 + 4) = iVar9;
      if (*(short *)((longlong)plVar7 + 10) == 0x200) {
        if (*(int *)((longlong)param_1 + 0x1c) != 0xfff) {
          *(short *)(*param_1 + 0xe + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x10) =
               (short)iVar9;
          *(undefined2 *)((longlong)plVar7 + 0xc) = *(undefined2 *)((longlong)param_1 + 0x1c);
        }
        *(int *)((longlong)param_1 + 0x1c) = iVar9;
      }
      psVar2 = (short *)((longlong)plVar7 + 10);
      *psVar2 = *psVar2 + -1;
      if (*psVar2 == 0) {
        fmod_poolallocator_destroy(param_1,iVar9);
      }
      return 0;
    }
  }
  iVar9 = 0;
  if (0 < iVar4) {
    plVar7 = (longlong *)*param_1;
    do {
      if ((*(byte *)(plVar7 + 1) & 1) == 0) {
        uVar1 = *plVar7 + 0x40;
        if (((uVar1 <= param_2) && (param_2 <= *plVar7 + 0xafe8U)) &&
           (iVar6 = (int)((param_2 - uVar1) / 0x58), iVar6 != -1)) goto LAB_1809a1ccb;
      }
      iVar9 = iVar9 + 1;
      plVar7 = plVar7 + 2;
    } while (iVar9 < iVar4);
  }
  return 0x26;
}




/* FUN_1809a1d70 @ 0x1809a1d70 */

void FUN_1809a1d70(longlong param_1)

{
  FUN_1809a15c0(param_1 + 0x480);
  return;
}




/* FUN_1809a1d80 @ 0x1809a1d80 */

void FUN_1809a1d80(longlong param_1)

{
  FUN_1809a1750(param_1 + 0x3e0);
  return;
}




/* FUN_1809a1d90 @ 0x1809a1d90 */

void FUN_1809a1d90(longlong param_1)

{
  FUN_1809a18e0(param_1 + 0x458);
  return;
}




/* FUN_1809a1da0 @ 0x1809a1da0 */

void FUN_1809a1da0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1809b93b0(param_2,param_1);
  if (iVar1 == 0) {
    FUN_1809a1bf0(param_1 + 0x408,param_2);
  }
  return;
}




/* FUN_1809a1de0 @ 0x1809a1de0 */

void FUN_1809a1de0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1809a1e10(param_2,*(undefined4 *)(param_1 + 0x550),param_1 + 0x554,param_3,param_4);
  return;
}




/* FUN_1809a1e10 @ 0x1809a1e10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809a1e10(undefined8 *param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
                  float *param_5)

{
  float fVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  float *pfVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_88;
  float fStack_84;
  uint local_68 [8];
  float local_48 [8];
  ulonglong local_28;
  ulonglong uVar8;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)&local_88;
  lVar12 = (longlong)param_2;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  if (param_5 != (float *)0x0) {
    param_5[0] = 0.0;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    param_5[3] = 0.0;
    param_5[4] = 0.0;
    param_5[5] = 0.0;
    param_5[6] = 0.0;
    param_5[7] = 0.0;
  }
  fVar14 = DAT_180b26e1c;
  if (param_2 == 1) {
    *(undefined4 *)param_4 = 0x3f800000;
    if (param_5 != (float *)0x0) {
      puVar6 = param_3 + 6;
      if (*(char *)(param_3 + 8) == '\0') {
        puVar6 = param_3;
      }
      fVar14 = (float)*param_1 - (float)*puVar6;
      fVar15 = *(float *)((longlong)param_1 + 4) - (float)((ulonglong)*puVar6 >> 0x20);
      *param_5 = fVar15 * fVar15 + fVar14 * fVar14 +
                 (*(float *)(param_1 + 1) - *(float *)(puVar6 + 1)) *
                 (*(float *)(param_1 + 1) - *(float *)(puVar6 + 1));
    }
  }
  else {
    pfVar9 = local_48;
    if (param_5 != (float *)0x0) {
      pfVar9 = param_5;
    }
    uVar11 = 0;
    if (0 < param_2) {
      puVar6 = param_3 + 6;
      uVar8 = uVar11;
      uVar10 = uVar11;
      do {
        puVar4 = puVar6;
        if (*(char *)(puVar6 + 2) == '\0') {
          puVar4 = puVar6 + -6;
        }
        local_88 = (float)*param_1;
        fStack_84 = (float)((ulonglong)*param_1 >> 0x20);
        local_88 = local_88 - (float)*puVar4;
        fStack_84 = fStack_84 - (float)((ulonglong)*puVar4 >> 0x20);
        fVar15 = fStack_84 * fStack_84 + local_88 * local_88 +
                 (*(float *)(param_1 + 1) - *(float *)(puVar4 + 1)) *
                 (*(float *)(param_1 + 1) - *(float *)(puVar4 + 1));
        pfVar9[uVar10] = fVar15;
        uVar5 = uVar11;
        uVar3 = uVar10;
        if (3 < (longlong)uVar10) {
          do {
            if (fVar15 < pfVar9[(int)local_68[uVar5]]) goto joined_r0x0001809a1fc8;
            if (fVar15 < pfVar9[(int)local_68[uVar5 + 1]]) {
              uVar5 = uVar5 + 1;
              goto joined_r0x0001809a1fc8;
            }
            if (fVar15 < pfVar9[(int)local_68[uVar5 + 2]]) {
              uVar5 = uVar5 + 2;
              goto joined_r0x0001809a1fc8;
            }
            if (fVar15 < pfVar9[(int)local_68[uVar5 + 3]]) {
              uVar5 = uVar5 + 3;
              goto joined_r0x0001809a1fc8;
            }
            uVar5 = uVar5 + 4;
          } while ((longlong)uVar5 < (longlong)(uVar10 - 3));
        }
        while (((longlong)uVar5 < (longlong)uVar10 && (pfVar9[(int)local_68[uVar5]] <= fVar15))) {
          uVar5 = uVar5 + 1;
        }
joined_r0x0001809a1fc8:
        while (uVar2 = uVar3 - 1, (longlong)uVar5 <= (longlong)uVar2) {
          local_68[uVar3] = local_68[uVar2];
          uVar3 = uVar2;
        }
        local_68[uVar5] = (uint)uVar8;
        uVar10 = uVar10 + 1;
        uVar7 = (uint)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        puVar6 = (undefined8 *)((longlong)puVar6 + 0x44);
      } while ((int)uVar7 < param_2);
    }
    fVar15 = 0.0;
    if (3 < lVar12) {
      do {
        if (fVar14 <= fVar15) {
          return;
        }
        uVar7 = local_68[uVar11];
        fVar1 = *(float *)((longlong)(int)uVar7 * 0x44 + 0x3c + (longlong)param_3);
        if ((0.0 < fVar1) && ((*(uint *)(param_1 + 6) >> (uVar7 & 0x1f) & 1) != 0)) {
          fVar13 = fVar14 - fVar15;
          if (fVar1 <= fVar14 - fVar15) {
            fVar13 = fVar1;
          }
          fVar15 = fVar15 + fVar13;
          *(float *)((longlong)param_4 + (longlong)(int)uVar7 * 4) = fVar13;
          if (fVar14 <= fVar15) {
            return;
          }
        }
        uVar7 = local_68[uVar11 + 1];
        fVar1 = *(float *)((longlong)(int)uVar7 * 0x44 + 0x3c + (longlong)param_3);
        if ((0.0 < fVar1) && ((*(uint *)(param_1 + 6) >> (uVar7 & 0x1f) & 1) != 0)) {
          fVar13 = fVar14 - fVar15;
          if (fVar1 <= fVar14 - fVar15) {
            fVar13 = fVar1;
          }
          fVar15 = fVar15 + fVar13;
          *(float *)((longlong)param_4 + (longlong)(int)uVar7 * 4) = fVar13;
          if (fVar14 <= fVar15) {
            return;
          }
        }
        uVar7 = local_68[uVar11 + 2];
        fVar1 = *(float *)((longlong)(int)uVar7 * 0x44 + 0x3c + (longlong)param_3);
        if ((0.0 < fVar1) && ((*(uint *)(param_1 + 6) >> (uVar7 & 0x1f) & 1) != 0)) {
          fVar13 = fVar14 - fVar15;
          if (fVar1 <= fVar14 - fVar15) {
            fVar13 = fVar1;
          }
          fVar15 = fVar15 + fVar13;
          *(float *)((longlong)param_4 + (longlong)(int)uVar7 * 4) = fVar13;
          if (fVar14 <= fVar15) {
            return;
          }
        }
        uVar7 = local_68[uVar11 + 3];
        fVar1 = *(float *)((longlong)(int)uVar7 * 0x44 + 0x3c + (longlong)param_3);
        if ((0.0 < fVar1) && ((*(uint *)(param_1 + 6) >> (uVar7 & 0x1f) & 1) != 0)) {
          fVar13 = fVar14 - fVar15;
          if (fVar1 <= fVar14 - fVar15) {
            fVar13 = fVar1;
          }
          *(float *)((longlong)param_4 + (longlong)(int)uVar7 * 4) = fVar13;
          fVar15 = fVar15 + fVar13;
        }
        uVar11 = uVar11 + 4;
      } while ((longlong)uVar11 < lVar12 + -3);
    }
    while (((longlong)uVar11 < lVar12 && (fVar15 < fVar14))) {
      uVar7 = local_68[uVar11];
      fVar1 = *(float *)((longlong)(int)uVar7 * 0x44 + 0x3c + (longlong)param_3);
      if ((0.0 < fVar1) && ((*(uint *)(param_1 + 6) >> (uVar7 & 0x1f) & 1) != 0)) {
        fVar13 = fVar14 - fVar15;
        if (fVar1 <= fVar14 - fVar15) {
          fVar13 = fVar1;
        }
        *(float *)((longlong)param_4 + (longlong)(int)uVar7 * 4) = fVar13;
        fVar15 = fVar15 + fVar13;
      }
      uVar11 = uVar11 + 1;
    }
  }
  return;
}




/* FUN_1809a2190 @ 0x1809a2190 */

undefined8 FUN_1809a2190(longlong param_1,longlong param_2,longlong *param_3)

{
  int iVar1;
  longlong *plVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  void *_Dst;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_res20;
  undefined8 local_58;
  undefined8 uStack_50;
  
  fVar3 = DAT_180b26f2c;
  if (param_2 == 0) {
    return 0x1f;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar10 = 0;
    lVar5 = 0;
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x38) + lVar5 * 4) != -1) {
        local_res20 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar10 * 4);
        if (local_res20 == -1) {
          return 0;
        }
        goto LAB_1809a2260;
      }
      iVar10 = iVar10 + 1;
      lVar5 = lVar5 + 1;
    } while (lVar5 != *(int *)(param_1 + 0x40));
  }
  return 0;
LAB_1809a2260:
  plVar2 = *(longlong **)((longlong)local_res20 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x48));
  if ((0 < *(int *)((longlong)plVar2 + 0x24)) &&
     ((((lVar5 = plVar2[10], *(int *)(lVar5 + 0x40) != 0 || (*(int *)(lVar5 + 0x44) != 0)) ||
       (*(int *)(lVar5 + 0x48) != 0)) || (*(int *)(lVar5 + 0x4c) != 0)))) {
    local_58 = *(undefined8 *)(lVar5 + 0x40);
    uStack_50 = *(undefined8 *)(lVar5 + 0x48);
    for (lVar5 = FUN_180949490(param_1 + 0x108,&local_58,0xffffffff); lVar5 != 0;
        lVar5 = *(longlong *)(lVar5 + 0x60)) {
      if (lVar5 == param_2) {
        if ((int)plVar2[1] != 0) {
          iVar7 = 0;
          lVar5 = 0;
          piVar6 = (int *)*plVar2;
          goto LAB_1809a2300;
        }
        break;
      }
    }
  }
  goto LAB_1809a24cc;
  while( true ) {
    iVar7 = iVar7 + 1;
    lVar5 = lVar5 + 1;
    piVar6 = piVar6 + 1;
    if (lVar5 == (int)plVar2[1]) break;
LAB_1809a2300:
    if (*piVar6 != -1) {
      iVar8 = ((int *)*plVar2)[iVar7];
      if (iVar8 != -1) goto LAB_1809a2330;
      break;
    }
  }
LAB_1809a24cc:
  local_res20 = *(int *)((longlong)local_res20 * 0x20 + 0x10 + *(longlong *)(param_1 + 0x48));
  if (local_res20 == -1) {
    if (iVar10 == -1) {
      iVar10 = 0;
    }
    else {
      iVar10 = iVar10 + 1;
    }
    if (iVar10 == *(int *)(param_1 + 0x40)) {
      return 0;
    }
    lVar5 = (longlong)iVar10;
    piVar6 = (int *)(*(longlong *)(param_1 + 0x38) + lVar5 * 4);
    while (*piVar6 == -1) {
      iVar10 = iVar10 + 1;
      lVar5 = lVar5 + 1;
      piVar6 = piVar6 + 1;
      if (lVar5 == *(int *)(param_1 + 0x40)) {
        return 0;
      }
    }
    local_res20 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar10 * 4);
    if (local_res20 == -1) {
      return 0;
    }
  }
  goto LAB_1809a2260;
LAB_1809a2330:
  do {
    lVar5 = *(longlong *)(plVar2[2] + 8 + (longlong)iVar8 * 0x10);
    if (*(longlong *)(lVar5 + 0x350) == 0) {
      iVar4 = *(int *)((longlong)param_3 + 0xc);
      iVar9 = -iVar4;
      if (-1 < iVar4) {
        iVar9 = iVar4;
      }
      iVar1 = (int)param_3[1] + 1;
      if (iVar9 < iVar1) {
        iVar9 = -iVar4;
        if (-1 < iVar4) {
          iVar9 = iVar4;
        }
        iVar9 = (int)((float)iVar9 * fVar3);
        iVar4 = iVar9;
        if (iVar9 < iVar1) {
          iVar4 = iVar1;
        }
        if (iVar4 < 8) {
          iVar9 = 8;
        }
        else if (iVar9 < iVar1) {
          iVar9 = iVar1;
        }
        if (iVar9 < (int)param_3[1]) {
          return 0x1c;
        }
        _Dst = (void *)0x0;
        if (iVar9 != 0) {
          if ((0x3ffffffe < iVar9 * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar9 * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_3[1] != 0) {
            memcpy(_Dst,(void *)*param_3,(longlong)(int)param_3[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_3 + 0xc)) && (*param_3 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_3,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_3 = (longlong)_Dst;
        *(int *)((longlong)param_3 + 0xc) = iVar9;
      }
      *(longlong *)(*param_3 + (longlong)(int)param_3[1] * 8) = lVar5;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    }
  } while ((iVar8 != -1) && (iVar8 = *(int *)(plVar2[2] + 4 + (longlong)iVar8 * 0x10), iVar8 != -1))
  ;
  if (iVar7 == -1) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 == (int)plVar2[1]) goto LAB_1809a24cc;
  lVar5 = (longlong)iVar7;
  piVar6 = (int *)(*plVar2 + lVar5 * 4);
  while (*piVar6 == -1) {
    iVar7 = iVar7 + 1;
    lVar5 = lVar5 + 1;
    piVar6 = piVar6 + 1;
    if (lVar5 == (int)plVar2[1]) goto LAB_1809a24cc;
  }
  iVar8 = *(int *)(*plVar2 + (longlong)iVar7 * 4);
  if (iVar8 == -1) goto LAB_1809a24cc;
  goto LAB_1809a2330;
}




/* FUN_1809a2570 @ 0x1809a2570 */

undefined8 FUN_1809a2570(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x60);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  lVar2 = FUN_180949420(param_1 + 0x68,param_2);
  if (lVar2 == 0) {
    lVar2 = FUN_180949420(param_1 + 0x38,param_2);
  }
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  *param_3 = lVar2;
  return 0;
}




/* FUN_1809a2600 @ 0x1809a2600 */

undefined8 FUN_1809a2600(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  longlong local_res8;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint uStack_c;
  
  (**(code **)(*param_2 + 0x38))(param_2,&local_18);
  if ((*(int *)(param_1 + 0x264) != 0) && (*(int *)(param_1 + 0x248) != 0)) {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x240) +
                    (longlong)
                    (int)((local_18 ^ local_10 ^ uStack_c ^ uStack_14) &
                         *(int *)(param_1 + 0x248) - 1U) * 4);
    if (iVar3 != -1) {
      do {
        plVar1 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x250));
        if ((*plVar1 == CONCAT44(uStack_14,local_18)) && (plVar1[1] == CONCAT44(uStack_c,local_10)))
        {
          local_res8 = plVar1[3];
          if (local_res8 == 0) goto LAB_1809a26a6;
          goto LAB_1809a26e7;
        }
        iVar3 = (int)plVar1[2];
      } while (iVar3 != -1);
    }
  }
  local_res8 = 0;
LAB_1809a26a6:
  uVar2 = fmod_playback_instrument_release(param_2,param_1,&local_res8);
  if ((int)uVar2 == 0) {
    (**(code **)(*param_2 + 0x38))(param_2,&local_18);
    uVar2 = FUN_18094a4f0(param_1 + 0x240,&local_18,&local_res8);
    if ((int)uVar2 == 0) {
LAB_1809a26e7:
      *param_3 = local_res8;
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* fmod_playback_system_mix @ 0x1809a2720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_playback_system_mix(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined1 local_60;
  undefined1 local_58;
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  *param_3 = 0;
  lVar1 = (**(code **)(**(longlong **)(param_1 + 0x4b8) + 0x118))
                    (*(longlong **)(param_1 + 0x4b8),param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_48);
    return 0x4a;
  }
  lVar2 = *(longlong *)(lVar1 + 0x20);
  if (lVar2 == 0) {
    if (*(int *)(lVar1 + 0x28) == 3) {
      return 0x1c;
    }
    local_58 = 1;
    local_60 = 0;
    local_68 = 0;
    if (*(int *)(lVar1 + 0x28) == 2) {
      lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp"
                            ,0x368);
      if (lVar2 == 0) {
        return 0x26;
      }
      lVar2 = FUN_1809cc3b0(lVar2,lVar1,param_1);
    }
    else {
      lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x58,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp"
                            ,0x36c);
      if (lVar2 == 0) {
        return 0x26;
      }
      lVar2 = FUN_1809cc320(lVar2,lVar1,param_1);
    }
  }
  *param_3 = lVar2;
  return 0;
}




/* FUN_1809a2840 @ 0x1809a2840 */

void FUN_1809a2840(longlong param_1)

{
  FUN_180949490(param_1 + 0xa0);
  return;
}




/* FUN_1809a2850 @ 0x1809a2850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809a2850(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined1 auStack_88 [32];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  plVar1 = (longlong *)(param_1 + 0x18);
  plVar10 = (longlong *)0x0;
  plVar9 = (longlong *)(*(longlong *)(param_1 + 0x18) + -8);
  if (*(longlong *)(param_1 + 0x18) == 0) {
    plVar9 = plVar10;
  }
  plVar8 = plVar10;
  if (plVar9 != (longlong *)0x0) {
    plVar8 = plVar9 + 1;
  }
  do {
    while( true ) {
      if (plVar8 == plVar1) {
        return 0;
      }
      plVar9 = plVar8 + -1;
      if (plVar8 == (longlong *)0x0) {
        plVar9 = plVar10;
      }
      lVar3 = plVar9[3];
      if (lVar3 == 0) break;
      plVar7 = param_2 + 0x97;
      if (param_2 == (undefined8 *)0xffffffffffffff08) {
        plVar7 = plVar10;
      }
      if (plVar7 == (longlong *)0x0) break;
      lVar2 = lVar3 + 0x10;
      cVar4 = FUN_18096b860(plVar7,lVar2);
      if (cVar4 == '\0') break;
      lVar5 = (**(code **)(*(longlong *)*param_2 + 0x270))((longlong *)*param_2,lVar2,1);
      if (lVar5 == 0) {
        fmod_guid_to_string_180946ee0(lVar2,local_68);
      }
      if (((*(byte *)(lVar5 + 0x34) & 1) != 0) || (cVar4 = FUN_1809b8730(plVar9), cVar4 != '\0'))
      goto LAB_1809a2982;
      if (plVar8 == plVar1) {
        return 0x1c;
      }
      plVar7 = (longlong *)(*plVar8 + -8);
      if (*plVar8 == 0) {
        plVar7 = plVar10;
      }
      plVar8 = plVar10;
      if (plVar7 != (longlong *)0x0) {
        plVar8 = plVar7 + 1;
      }
      uVar6 = FUN_18099b430(param_1 + 0x290,plVar9);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    if (lVar3 != 0) {
LAB_1809a2982:
      plVar7 = param_2 + 0x15;
      if (param_2 == (undefined8 *)0xfffffffffffffff8) {
        plVar7 = plVar10;
      }
      if (((plVar7 != (longlong *)0x0) &&
          (cVar4 = FUN_18096b860(plVar7,lVar3 + 0x10), cVar4 != '\0')) &&
         (uVar6 = fmod_playback_parameter_update(plVar9,param_2,param_1 + 0x290,param_1 + 0x338), (int)uVar6 != 0)) {
        return uVar6;
      }
    }
    if (plVar8 == plVar1) {
      return 0x1c;
    }
    plVar9 = (longlong *)(*plVar8 + -8);
    if (*plVar8 == 0) {
      plVar9 = plVar10;
    }
    plVar8 = plVar10;
    if (plVar9 != (longlong *)0x0) {
      plVar8 = plVar9 + 1;
    }
  } while( true );
}




/* FUN_1809a2a30 @ 0x1809a2a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809a2a30(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if (param_1[10] != 0) {
    lVar2 = param_1[10] + 0x10;
    lVar1 = (**(code **)(*(longlong *)*param_2 + 0x280))((longlong *)*param_2,lVar2,1);
    if (lVar1 == 0) {
      fmod_guid_to_string_180946ee0(lVar2,local_48);
    }
    param_1[10] = lVar1;
  }
  if ((int)param_1[1] != 0) {
    iVar5 = 0;
    lVar2 = 0;
    do {
      if (*(int *)(*param_1 + lVar2 * 4) != -1) {
        iVar6 = *(int *)(*param_1 + (longlong)iVar5 * 4);
        if (iVar6 == -1) {
          return 0;
        }
        do {
          do {
            uVar3 = fmod_playback_event_create(*(undefined8 *)(param_1[2] + 8 + (longlong)iVar6 * 0x10),param_2);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
          } while ((iVar6 != -1) &&
                  (iVar6 = *(int *)(param_1[2] + 4 + (longlong)iVar6 * 0x10), iVar6 != -1));
          if (iVar5 == -1) {
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 + 1;
          }
          if (iVar5 == (int)param_1[1]) {
            return 0;
          }
          lVar2 = (longlong)iVar5;
          piVar4 = (int *)(*param_1 + lVar2 * 4);
          while (*piVar4 == -1) {
            iVar5 = iVar5 + 1;
            lVar2 = lVar2 + 1;
            piVar4 = piVar4 + 1;
            if (lVar2 == (int)param_1[1]) {
              return 0;
            }
          }
          iVar6 = *(int *)(*param_1 + (longlong)iVar5 * 4);
        } while (iVar6 != -1);
        return 0;
      }
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + 1;
    } while (lVar2 != (int)param_1[1]);
  }
  return 0;
}




/* FUN_1809a2b70 @ 0x1809a2b70 */

void FUN_1809a2b70(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  int *piVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  
  iVar2 = FUN_18099b9c0(param_1 + 0x290);
  if (iVar2 == 0) {
    uVar5 = 0;
    if (*(int *)(param_2 + 0x10) != 0) {
      uVar13 = uVar5;
      do {
        if (*(int *)(*(longlong *)(param_2 + 8) + uVar5 * 4) != -1) {
          iVar2 = *(int *)(*(longlong *)(param_2 + 8) + (longlong)(int)uVar13 * 4);
          if (iVar2 != -1) goto LAB_1809a2c00;
          break;
        }
        uVar13 = (ulonglong)((int)uVar13 + 1);
        uVar5 = uVar5 + 1;
      } while (uVar5 != (longlong)*(int *)(param_2 + 0x10));
    }
LAB_1809a2e3f:
    plVar11 = (longlong *)0x0;
    plVar8 = (longlong *)(param_2 + 0x30);
    if (param_2 == -8) {
      plVar8 = plVar11;
    }
    if ((int)plVar8[1] != 0) {
      piVar7 = (int *)*plVar8;
      plVar9 = plVar11;
      plVar10 = plVar11;
      do {
        if (*piVar7 != -1) {
          iVar2 = *(int *)(*plVar8 + (longlong)(int)plVar10 * 4);
          goto joined_r0x0001809a2e8a;
        }
        plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
        plVar9 = (longlong *)((longlong)plVar9 + 1);
        piVar7 = piVar7 + 1;
      } while (plVar9 != (longlong *)(longlong)(int)plVar8[1]);
    }
LAB_1809a2fa4:
    plVar8 = (longlong *)(param_2 + 0x58);
    if (param_2 == -8) {
      plVar8 = plVar11;
    }
    if ((int)plVar8[1] != 0) {
      piVar7 = (int *)*plVar8;
      plVar10 = plVar11;
      plVar9 = plVar11;
      do {
        if (*piVar7 != -1) {
          iVar2 = *(int *)(*plVar8 + (longlong)(int)plVar9 * 4);
          if (iVar2 != -1) goto LAB_1809a3000;
          break;
        }
        plVar9 = (longlong *)(ulonglong)((int)plVar9 + 1);
        plVar10 = (longlong *)((longlong)plVar10 + 1);
        piVar7 = piVar7 + 1;
      } while (plVar10 != (longlong *)(longlong)(int)plVar8[1]);
    }
LAB_1809a3179:
    plVar8 = (longlong *)(*(longlong *)(param_1 + 0x28) + -0x18);
    if (*(longlong *)(param_1 + 0x28) == 0) {
      plVar8 = plVar11;
    }
    plVar10 = plVar11;
    if (plVar8 != (longlong *)0x0) {
      plVar10 = plVar8 + 3;
    }
    while (plVar10 != (longlong *)(param_1 + 0x28)) {
      plVar8 = plVar10 + -3;
      if (plVar10 == (longlong *)0x0) {
        plVar8 = plVar11;
      }
      iVar2 = FUN_1809b8980(plVar8,param_2,param_1 + 0x290);
      if (iVar2 != 0) {
        return;
      }
      if (plVar10 == (longlong *)(param_1 + 0x28)) break;
      plVar8 = (longlong *)(*plVar10 + -0x18);
      if (*plVar10 == 0) {
        plVar8 = plVar11;
      }
      plVar10 = plVar11;
      if (plVar8 != (longlong *)0x0) {
        plVar10 = plVar8 + 3;
      }
    }
    iVar2 = FUN_1809a2850(param_1,param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_1809b6350(param_1 + 0x338,param_2), iVar2 == 0)) {
      plVar8 = (longlong *)(param_2 + 0x80);
      if (param_2 == -8) {
        plVar8 = plVar11;
      }
      if ((int)plVar8[1] != 0) {
        piVar7 = (int *)*plVar8;
        plVar10 = plVar11;
        do {
          if (*piVar7 != -1) {
            iVar2 = *(int *)(*plVar8 + (longlong)(int)plVar10 * 4);
            goto joined_r0x0001809a3268;
          }
          plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
          plVar11 = (longlong *)((longlong)plVar11 + 1);
          piVar7 = piVar7 + 1;
        } while (plVar11 != (longlong *)(longlong)(int)plVar8[1]);
      }
LAB_1809a34b7:
      FUN_1809babd0(param_1 + 0x2c8,param_2);
    }
  }
  return;
LAB_1809a2c00:
  do {
    plVar8 = (longlong *)0x0;
    auVar1 = *(undefined1 (*) [16])(*(longlong *)(param_2 + 0x18) + (longlong)iVar2 * 0x18);
    lVar12 = *(longlong *)(*(longlong *)(param_2 + 0x18) + 8 + (longlong)iVar2 * 0x18);
    if (((*(int *)(param_1 + 0x15c) != 0) && (*(int *)(param_1 + 0x140) != 0)) &&
       (iVar3 = *(int *)(*(longlong *)(param_1 + 0x138) +
                        (longlong)
                        (int)((auVar1._0_4_ ^ auVar1._4_4_ ^ (uint)lVar12 ^ auVar1._12_4_) &
                             *(int *)(param_1 + 0x140) - 1U) * 4), iVar3 != -1)) {
      do {
        plVar11 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x148));
        if ((*plVar11 == auVar1._0_8_) && (plVar11[1] == lVar12)) {
          plVar11 = (longlong *)plVar11[3];
          if (plVar11 != (longlong *)0x0) goto LAB_1809a2d19;
          break;
        }
        iVar3 = (int)plVar11[2];
      } while (iVar3 != -1);
    }
    plVar11 = plVar8;
    if (((*(int *)(param_1 + 300) != 0) && (*(int *)(param_1 + 0x110) != 0)) &&
       (iVar3 = *(int *)(*(longlong *)(param_1 + 0x108) +
                        (longlong)
                        (int)((auVar1._0_4_ ^ auVar1._4_4_ ^ (uint)lVar12 ^ auVar1._12_4_) &
                             *(int *)(param_1 + 0x110) - 1U) * 4), iVar3 != -1)) {
      do {
        plVar10 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x118));
        if ((*plVar10 == auVar1._0_8_) && (plVar10[1] == lVar12)) {
          plVar11 = (longlong *)plVar10[3];
          break;
        }
        iVar3 = (int)plVar10[2];
      } while (iVar3 != -1);
    }
    if (plVar11 != (longlong *)0x0) {
LAB_1809a2d19:
      if ((int)plVar11[1] != 0) {
        piVar7 = (int *)*plVar11;
        plVar10 = plVar8;
        do {
          if (*piVar7 != -1) {
            iVar3 = ((int *)*plVar11)[(int)plVar10];
            if (iVar3 != -1) goto LAB_1809a2d60;
            break;
          }
          plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
          plVar8 = (longlong *)((longlong)plVar8 + 1);
          piVar7 = piVar7 + 1;
        } while (plVar8 != (longlong *)(longlong)(int)plVar11[1]);
      }
    }
LAB_1809a2dd7:
    iVar2 = *(int *)(*(longlong *)(param_2 + 0x18) + 0x10 + (longlong)iVar2 * 0x18);
  } while (iVar2 != -1);
  if ((int)uVar13 == -1) {
    uVar13 = 0;
  }
  else {
    uVar13 = (ulonglong)((int)uVar13 + 1);
  }
  if ((int)uVar13 == *(int *)(param_2 + 0x10)) goto LAB_1809a2e3f;
  lVar12 = (longlong)(int)uVar13;
  piVar7 = (int *)(*(longlong *)(param_2 + 8) + lVar12 * 4);
  while (*piVar7 == -1) {
    uVar13 = (ulonglong)((int)uVar13 + 1);
    lVar12 = lVar12 + 1;
    piVar7 = piVar7 + 1;
    if (lVar12 == *(int *)(param_2 + 0x10)) goto LAB_1809a2e3f;
  }
  iVar2 = *(int *)(*(longlong *)(param_2 + 8) + (longlong)(int)uVar13 * 4);
  if (iVar2 == -1) goto LAB_1809a2e3f;
  goto LAB_1809a2c00;
LAB_1809a2d60:
  do {
    iVar4 = fmod_repository_resolve_guid(*(undefined8 *)(plVar11[2] + 8 + (longlong)iVar3 * 0x10),param_2);
    if (iVar4 != 0) {
      return;
    }
  } while ((iVar3 != -1) && (iVar3 = *(int *)(plVar11[2] + 4 + (longlong)iVar3 * 0x10), iVar3 != -1)
          );
  if ((int)plVar10 == -1) {
    plVar10 = (longlong *)0x0;
  }
  else {
    plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
  }
  if ((int)plVar10 == (int)plVar11[1]) goto LAB_1809a2dd7;
  lVar12 = (longlong)(int)plVar10;
  piVar7 = (int *)(*plVar11 + lVar12 * 4);
  while (*piVar7 == -1) {
    plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
    lVar12 = lVar12 + 1;
    piVar7 = piVar7 + 1;
    if (lVar12 == (int)plVar11[1]) goto LAB_1809a2dd7;
  }
  iVar3 = *(int *)(*plVar11 + (longlong)(int)plVar10 * 4);
  if (iVar3 == -1) goto LAB_1809a2dd7;
  goto LAB_1809a2d60;
joined_r0x0001809a2e8a:
  if (iVar2 == -1) goto LAB_1809a2fa4;
  do {
    auVar1 = *(undefined1 (*) [16])(plVar8[2] + (longlong)iVar2 * 0x18);
    if ((*(int *)(param_1 + 0x264) != 0) && (*(int *)(param_1 + 0x248) != 0)) {
      iVar3 = *(int *)(*(longlong *)(param_1 + 0x240) +
                      (longlong)
                      (int)((auVar1._12_4_ ^ auVar1._4_4_ ^ auVar1._0_4_ ^ auVar1._8_4_) &
                           *(int *)(param_1 + 0x248) - 1U) * 4);
      if (iVar3 != -1) {
        do {
          plVar9 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x250));
          if ((*plVar9 == auVar1._0_8_) && (plVar9[1] == auVar1._8_8_)) {
            if ((plVar9[3] != 0) && (iVar3 = fmod_guid_parse(plVar9[3],param_2), iVar3 != 0)) {
              return;
            }
            break;
          }
          iVar3 = (int)plVar9[2];
        } while (iVar3 != -1);
      }
    }
    iVar2 = *(int *)(plVar8[2] + 0x10 + (longlong)iVar2 * 0x18);
  } while (iVar2 != -1);
  iVar2 = (int)plVar10;
  plVar10 = plVar11;
  if (iVar2 != -1) {
    plVar10 = (longlong *)(ulonglong)(iVar2 + 1);
  }
  if ((int)plVar10 == (int)plVar8[1]) goto LAB_1809a2fa4;
  lVar12 = (longlong)(int)plVar10;
  piVar7 = (int *)(*plVar8 + lVar12 * 4);
  while (*piVar7 == -1) {
    plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
    lVar12 = lVar12 + 1;
    piVar7 = piVar7 + 1;
    if (lVar12 == (int)plVar8[1]) goto LAB_1809a2fa4;
  }
  iVar2 = *(int *)(*plVar8 + (longlong)(int)plVar10 * 4);
  goto joined_r0x0001809a2e8a;
LAB_1809a3000:
  do {
    auVar1 = *(undefined1 (*) [16])(plVar8[2] + (longlong)iVar2 * 0x18);
    lVar12 = *(longlong *)(plVar8[2] + 8 + (longlong)iVar2 * 0x18);
    if (((*(int *)(param_1 + 0x8c) != 0) && (*(int *)(param_1 + 0x70) != 0)) &&
       (iVar3 = *(int *)(*(longlong *)(param_1 + 0x68) +
                        (longlong)
                        (int)((auVar1._0_4_ ^ auVar1._4_4_ ^ (uint)lVar12 ^ auVar1._12_4_) &
                             *(int *)(param_1 + 0x70) - 1U) * 4), iVar3 != -1)) {
      do {
        plVar10 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x78));
        if ((*plVar10 == auVar1._0_8_) && (plVar10[1] == lVar12)) {
          plVar10 = (longlong *)plVar10[3];
          if (plVar10 != (longlong *)0x0) goto LAB_1809a30f5;
          break;
        }
        iVar3 = (int)plVar10[2];
      } while (iVar3 != -1);
    }
    plVar10 = plVar11;
    if (((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x40) != 0)) &&
       (iVar3 = *(int *)(*(longlong *)(param_1 + 0x38) +
                        (longlong)
                        (int)((auVar1._0_4_ ^ auVar1._4_4_ ^ (uint)lVar12 ^ auVar1._12_4_) &
                             *(int *)(param_1 + 0x40) - 1U) * 4), iVar3 != -1)) {
      do {
        plVar6 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x48));
        if ((*plVar6 == auVar1._0_8_) && (plVar6[1] == lVar12)) {
          plVar10 = (longlong *)plVar6[3];
          break;
        }
        iVar3 = (int)plVar6[2];
      } while (iVar3 != -1);
    }
    if (plVar10 != (longlong *)0x0) {
LAB_1809a30f5:
      iVar3 = FUN_1809a2a30(plVar10,param_2);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = FUN_1809a47d0(plVar10);
      if (iVar3 != 0) {
        return;
      }
    }
    iVar2 = *(int *)(plVar8[2] + 0x10 + (longlong)iVar2 * 0x18);
  } while (iVar2 != -1);
  iVar2 = (int)plVar9;
  plVar9 = plVar11;
  if (iVar2 != -1) {
    plVar9 = (longlong *)(ulonglong)(iVar2 + 1);
  }
  if ((int)plVar9 == (int)plVar8[1]) goto LAB_1809a3179;
  lVar12 = (longlong)(int)plVar9;
  piVar7 = (int *)(*plVar8 + lVar12 * 4);
  while (*piVar7 == -1) {
    plVar9 = (longlong *)(ulonglong)((int)plVar9 + 1);
    lVar12 = lVar12 + 1;
    piVar7 = piVar7 + 1;
    if (lVar12 == (int)plVar8[1]) goto LAB_1809a3179;
  }
  iVar2 = *(int *)(*plVar8 + (longlong)(int)plVar9 * 4);
  if (iVar2 == -1) goto LAB_1809a3179;
  goto LAB_1809a3000;
joined_r0x0001809a3268:
  if (iVar2 == -1) goto LAB_1809a34b7;
  do {
    plVar11 = (longlong *)0x0;
    auVar1 = *(undefined1 (*) [16])(plVar8[2] + (longlong)iVar2 * 0x18);
    lVar12 = *(longlong *)(plVar8[2] + 8 + (longlong)iVar2 * 0x18);
    if (((*(int *)(param_1 + 0x22c) != 0) && (*(int *)(param_1 + 0x210) != 0)) &&
       (iVar3 = *(int *)(*(longlong *)(param_1 + 0x208) +
                        (longlong)
                        (int)((auVar1._0_4_ ^ auVar1._4_4_ ^ (uint)lVar12 ^ auVar1._12_4_) &
                             *(int *)(param_1 + 0x210) - 1U) * 4), iVar3 != -1)) {
      do {
        plVar9 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x218));
        if ((*plVar9 == auVar1._0_8_) && (plVar9[1] == lVar12)) {
          plVar9 = (longlong *)plVar9[3];
          if (plVar9 != (longlong *)0x0) goto LAB_1809a3389;
          break;
        }
        iVar3 = (int)plVar9[2];
      } while (iVar3 != -1);
    }
    plVar9 = plVar11;
    if (((*(int *)(param_1 + 0x1fc) != 0) && (*(int *)(param_1 + 0x1e0) != 0)) &&
       (iVar3 = *(int *)(*(longlong *)(param_1 + 0x1d8) +
                        (longlong)
                        (int)((auVar1._0_4_ ^ auVar1._4_4_ ^ (uint)lVar12 ^ auVar1._12_4_) &
                             *(int *)(param_1 + 0x1e0) - 1U) * 4), iVar3 != -1)) {
      do {
        plVar6 = (longlong *)((longlong)iVar3 * 0x20 + *(longlong *)(param_1 + 0x1e8));
        if ((*plVar6 == auVar1._0_8_) && (plVar6[1] == lVar12)) {
          plVar9 = (longlong *)plVar6[3];
          break;
        }
        iVar3 = (int)plVar6[2];
      } while (iVar3 != -1);
    }
    if (plVar9 != (longlong *)0x0) {
LAB_1809a3389:
      if ((int)plVar9[1] != 0) {
        piVar7 = (int *)*plVar9;
        plVar6 = plVar11;
        do {
          if (*piVar7 != -1) {
            iVar3 = *(int *)(*plVar9 + (longlong)(int)plVar6 * 4);
            if (iVar3 != -1) goto LAB_1809a33d0;
            break;
          }
          plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
          plVar11 = (longlong *)((longlong)plVar11 + 1);
          piVar7 = piVar7 + 1;
        } while (plVar11 != (longlong *)(longlong)(int)plVar9[1]);
      }
    }
LAB_1809a3449:
    plVar11 = (longlong *)0x0;
    iVar2 = *(int *)(plVar8[2] + 0x10 + (longlong)iVar2 * 0x18);
  } while (iVar2 != -1);
  if ((int)plVar10 != -1) {
    plVar11 = (longlong *)(ulonglong)((int)plVar10 + 1);
  }
  if ((int)plVar11 == (int)plVar8[1]) goto LAB_1809a34b7;
  lVar12 = (longlong)(int)plVar11;
  piVar7 = (int *)(*plVar8 + lVar12 * 4);
  while (*piVar7 == -1) {
    plVar11 = (longlong *)(ulonglong)((int)plVar11 + 1);
    lVar12 = lVar12 + 1;
    piVar7 = piVar7 + 1;
    if (lVar12 == (int)plVar8[1]) goto LAB_1809a34b7;
  }
  iVar2 = *(int *)(*plVar8 + (longlong)(int)plVar11 * 4);
  plVar10 = plVar11;
  goto joined_r0x0001809a3268;
LAB_1809a33d0:
  do {
    iVar4 = FUN_1809a6b90(*(undefined8 *)(plVar9[2] + 8 + (longlong)iVar3 * 0x10),param_2);
    if (iVar4 != 0) {
      return;
    }
  } while ((iVar3 != -1) && (iVar3 = *(int *)(plVar9[2] + 4 + (longlong)iVar3 * 0x10), iVar3 != -1))
  ;
  if ((int)plVar6 == -1) {
    plVar6 = (longlong *)0x0;
  }
  else {
    plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
  }
  if ((int)plVar6 == (int)plVar9[1]) goto LAB_1809a3449;
  lVar12 = (longlong)(int)plVar6;
  piVar7 = (int *)(*plVar9 + lVar12 * 4);
  while (*piVar7 == -1) {
    plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
    lVar12 = lVar12 + 1;
    piVar7 = piVar7 + 1;
    if (lVar12 == (int)plVar9[1]) goto LAB_1809a3449;
  }
  iVar3 = *(int *)(*plVar9 + (longlong)(int)plVar6 * 4);
  if (iVar3 == -1) goto LAB_1809a3449;
  goto LAB_1809a33d0;
}




/* fmod_playback_system_process @ 0x1809a34f0 */

undefined8
fmod_playback_system_process(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,uint param_5,
             undefined8 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  byte bVar4;
  undefined4 local_res20 [2];
  undefined8 in_stack_ffffffffffffff38;
  uint uVar6;
  ulonglong uVar5;
  undefined8 local_a8 [2];
  undefined4 local_98;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  
  uVar6 = (uint)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  local_94 = 0;
  uStack_8c = 0;
  local_84 = 0;
  uStack_7c = 0;
  local_74 = 0;
  uStack_6c = 0;
  local_34 = 0;
  local_64 = 0;
  uStack_5c = 0;
  local_54 = 0;
  uStack_4c = 0;
  bVar4 = ~(byte)(param_4 >> 2) & 1;
  local_44 = 0;
  uStack_3c = 0;
  local_98 = 0x68;
  uVar2 = fmod_system_get_advanced_settings(param_2,&local_98);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar1 = local_44._4_4_ ^ 0xf55eed01;
  *(uint *)(param_1 + 0x4f0) = uVar1;
  *(uint *)(param_1 + 0x4f4) = ~uVar1;
  uVar5 = (ulonglong)uVar6 << 0x20;
  *(uint *)(param_1 + 0x4f8) = uVar1 * 0x2220c267;
  *(uint *)(param_1 + 0x4fc) = ~uVar1 * -0x57dea137;
  lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp",
                        0x24a,uVar5,0,1);
  if (lVar3 != 0) {
    uVar2 = FUN_18095d020(lVar3);
    *(undefined8 *)(param_1 + 0x788) = uVar2;
    uVar2 = FUN_18094f350(uVar2,param_2);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar5 = uVar5 & 0xffffffff00000000;
    lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1d8,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp"
                          ,0x24f,uVar5,0,1);
    if (lVar3 != 0) {
      uVar2 = FUN_1809bfc20(lVar3);
      *(undefined8 *)(param_1 + 0x790) = uVar2;
      uVar2 = fmod_studio_sample_load_thread(uVar2,param_2,*(undefined8 *)(param_1 + 0x788),param_8,
                            CONCAT71((int7)(uVar5 >> 8),~(byte)((param_4 & 0xffffffff) >> 4)) &
                            0xffffffffffffff01);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_18094a400(param_1 + 0x368,param_3,param_1 + 0x108,param_1,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_18094a400(param_1 + 0x388,param_3,param_1 + 0x170,param_1,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_18094a400(param_1 + 0x3a8,param_1 + 0x1d8,param_1 + 0x108,param_1,param_3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_18099ba60(param_1 + 0x3c8,param_1 + 0x38,param_3,param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      local_a8[0] = 0;
      uVar2 = fmod_system_get_master_channel_group(param_2,local_a8);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = fmod_channelcontrol_get_dsp_clock(local_a8[0],param_1 + 0x4d0,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      local_res20[0] = 0;
      uVar2 = fmod_system_get_software_format(param_2,local_res20,0,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *(undefined4 *)(param_1 + 0x774) = local_res20[0];
      uVar2 = fmod_system_get_dsp_buffer_size(param_2,param_1 + 0x778,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *(undefined8 *)(param_1 + 0x7c0) = param_6;
      *(byte *)(param_1 + 0x781) = (byte)(param_5 >> 2) & 1;
      *(undefined8 *)(param_1 + 0x4b8) = param_3;
      *(undefined8 *)(param_1 + 0x4c0) = param_2;
      if (bVar4 == 0) {
        param_7 = 0x12c0;
      }
      *(byte *)(param_1 + 0x782) = bVar4;
      *(undefined4 *)(param_1 + 0x77c) = param_7;
      *(undefined4 *)(param_1 + 0x7b8) = param_9;
      *(byte *)(param_1 + 0x783) = (byte)(param_5 >> 0x15) & 1;
      *(byte *)(param_1 + 0x784) = (byte)((uint)param_4 >> 5) & 1;
      if (*(longlong *)(param_1 + 0x290) == 0) {
        *(undefined8 *)(param_1 + 0x290) = param_3;
      }
      *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_1 + 0x774);
      FUN_1809b75f0(param_1 + 0x338,*(undefined8 *)(param_1 + 0x4d0));
      return 0;
    }
  }
  return 0x26;
}




/* fmod_repository_release @ 0x1809a3880 */

int fmod_repository_release(longlong param_1,undefined4 *param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong local_res18;
  undefined4 local_res20 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_res18 = param_3;
  lVar8 = FUN_180949490(param_1,param_2,*(undefined4 *)(param_3 + 0x30));
  if (lVar8 != 0) {
    return 0x1f;
  }
  lVar8 = param_1 + 0x30;
  if (*(int *)(param_1 + 0x60) < 1) {
    lVar8 = param_1;
  }
  lVar1 = *(longlong *)(lVar8 + 0x28);
  if (lVar1 == 0) {
    puVar9 = (undefined8 *)FUN_180949420(lVar8,param_2);
  }
  else {
    FUN_180842320(lVar1);
    puVar9 = (undefined8 *)FUN_180949420(lVar8,param_2);
    FUN_1808423c0(lVar1);
  }
  bVar5 = false;
  puVar10 = (undefined8 *)0x0;
  if (puVar9 == (undefined8 *)0x0) {
    puVar10 = (undefined8 *)
              FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",
                            0x14a,0,0,1);
    if (puVar10 == (undefined8 *)0x0) {
      iVar6 = 0x26;
      puVar10 = (undefined8 *)0x0;
      goto LAB_1809a39f8;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    bVar5 = true;
    puVar10[2] = 0;
    puVar10[3] = 0;
    *(undefined4 *)(puVar10 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)puVar10 + 0x24) = 0;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(puVar10 + 5) = *param_2;
    *(undefined4 *)((longlong)puVar10 + 0x2c) = uVar2;
    *(undefined4 *)(puVar10 + 6) = uVar3;
    *(undefined4 *)((longlong)puVar10 + 0x34) = uVar4;
    puVar9 = puVar10;
  }
  local_res20[0] = *(undefined4 *)(param_3 + 0x30);
  iVar6 = FUN_18084a630(puVar9,local_res20,&local_res18);
  if (iVar6 == 0) {
    if (!bVar5) {
      return 0;
    }
    local_38 = *(undefined4 *)(puVar9 + 5);
    uStack_34 = *(undefined4 *)((longlong)puVar9 + 0x2c);
    uStack_30 = *(undefined4 *)(puVar9 + 6);
    uStack_2c = *(undefined4 *)((longlong)puVar9 + 0x34);
    iVar6 = FUN_180975f10(lVar8,&local_38,puVar9,0);
    if (iVar6 == 0) {
      return 0;
    }
    local_res18 = CONCAT44(local_res18._4_4_,*(undefined4 *)(param_3 + 0x30));
    FUN_1808aec10(puVar9,&local_res18);
  }
LAB_1809a39f8:
  if (puVar10 != (undefined8 *)0x0) {
    iVar7 = fmod_memory_alloc(puVar10);
    if ((iVar7 == 0) && (iVar7 = fmod_memory_realloc(puVar10 + 2), iVar7 == 0)) {
      *(undefined4 *)(puVar10 + 4) = 0xffffffff;
      *(undefined4 *)((longlong)puVar10 + 0x24) = 0;
    }
    fmod_memory_realloc(puVar10 + 2);
    fmod_memory_alloc(puVar10);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar10,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  }
  return iVar6;
}




/* FUN_1809a3a90 @ 0x1809a3a90 */

ulonglong FUN_1809a3a90(longlong param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong in_RAX;
  longlong lVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x28c) != 0) {
    uVar1 = *(uint *)(param_1 + 0x270);
    in_RAX = (ulonglong)uVar1;
    if (uVar1 != 0) {
      iVar4 = *(int *)(*(longlong *)(param_1 + 0x268) +
                      (longlong)(int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & uVar1 - 1)
                      * 4);
      if (iVar4 != -1) {
        lVar2 = *(longlong *)(param_1 + 0x278);
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == *(longlong *)param_2) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == *(longlong *)(param_2 + 2))) {
            return 1;
          }
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      return 0;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809a3b20 @ 0x1809a3b20 */

void FUN_1809a3b20(longlong param_1,longlong param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_2 + 0x10);
  uStack_14 = *(undefined4 *)(param_2 + 0x14);
  uStack_10 = *(undefined4 *)(param_2 + 0x18);
  uStack_c = *(undefined4 *)(param_2 + 0x1c);
  FUN_180071250(param_1 + 0x388,&local_18);
  return;
}




/* FUN_1809a3b50 @ 0x1809a3b50 */

undefined8 FUN_1809a3b50(longlong param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x60);
  if (lVar4 != 0) {
    FUN_180842320(lVar4);
  }
  puVar1 = (undefined8 *)FUN_180949420();
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)FUN_180949420();
  }
  if (lVar4 != 0) {
    FUN_1808423c0();
  }
  if (puVar1 != (undefined8 *)0x0) {
    for (iVar5 = *(int *)((longlong)puVar1 + 0x24); 0 < iVar5; iVar5 = iVar5 + -1) {
      if (*(int *)(puVar1 + 1) != 0) {
        piVar2 = (int *)*puVar1;
        lVar4 = 0;
        do {
          if (*piVar2 != -1) break;
          lVar4 = lVar4 + 1;
          piVar2 = piVar2 + 1;
        } while (lVar4 != *(int *)(puVar1 + 1));
      }
      if ((*(char *)(param_1 + 0x780) == '\0') && (uVar3 = fmod_playback_factory_op_5(), (int)uVar3 != 0)) {
        return uVar3;
      }
    }
  }
  return 0;
}




/* FUN_1809a3c50 @ 0x1809a3c50 */

void FUN_1809a3c50(longlong param_1,longlong param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_2 + 0x10);
  uStack_14 = *(undefined4 *)(param_2 + 0x14);
  uStack_10 = *(undefined4 *)(param_2 + 0x18);
  uStack_c = *(undefined4 *)(param_2 + 0x1c);
  FUN_1809490b0(param_1 + 0x368,&local_18);
  return;
}




/* fmod_playback_system_flush @ 0x1809a3c90 */

ulonglong fmod_playback_system_flush(longlong param_1,longlong param_2)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  byte bVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  
  lVar11 = *(longlong *)(param_1 + 200);
  if (lVar11 != 0) {
    FUN_180842320(lVar11);
  }
  plVar6 = (longlong *)FUN_180949420(param_1 + 0xd0,param_2 + 0x10);
  if (plVar6 == (longlong *)0x0) {
    plVar6 = (longlong *)FUN_180949420(param_1 + 0xa0,param_2 + 0x10);
  }
  if (lVar11 != 0) {
    FUN_1808423c0(lVar11);
  }
  if (plVar6 == (longlong *)0x0) {
    return 0;
  }
  plVar16 = (longlong *)(*(longlong *)(param_1 + 0x28) + -0x18);
  if (*(longlong *)(param_1 + 0x28) == 0) {
    plVar16 = (longlong *)0x0;
  }
  plVar9 = (longlong *)0x0;
  if (plVar16 != (longlong *)0x0) {
    plVar9 = plVar16 + 3;
  }
  while (plVar9 != (longlong *)(param_1 + 0x28)) {
    plVar15 = (longlong *)0x0;
    plVar16 = plVar9 + -3;
    if (plVar9 == (longlong *)0x0) {
      plVar16 = plVar15;
    }
    if (*(longlong *)(plVar16[7] + 0x18) == param_2) {
      if (plVar9 == (longlong *)(param_1 + 0x28)) {
        return 0x1c;
      }
      plVar14 = (longlong *)(*plVar9 + -0x18);
      if (*plVar9 == 0) {
        plVar14 = plVar15;
      }
      if (plVar14 != (longlong *)0x0) {
        plVar15 = plVar14 + 3;
      }
      *(longlong *)plVar9[1] = *plVar9;
      *(longlong *)(*plVar9 + 8) = plVar9[1];
      plVar9[1] = (longlong)plVar9;
      *plVar9 = (longlong)plVar9;
      iVar4 = FUN_1809b93b0(plVar16,param_1);
      plVar9 = plVar15;
      if (iVar4 == 0) {
        FUN_1809a1bf0(param_1 + 0x408,plVar16);
      }
    }
    else {
      plVar16 = (longlong *)(*plVar9 + -0x18);
      if (*plVar9 == 0) {
        plVar16 = plVar15;
      }
      plVar9 = plVar15;
      if (plVar16 != (longlong *)0x0) {
        plVar9 = plVar16 + 3;
      }
    }
  }
  uVar7 = 0;
  if ((int)plVar6[1] != 0) {
    uVar18 = uVar7;
    do {
      if (*(int *)(*plVar6 + uVar7 * 4) != -1) {
        iVar4 = *(int *)(*plVar6 + (longlong)(int)uVar18 * 4);
        goto joined_r0x0001809a3e36;
      }
      uVar18 = (ulonglong)((int)uVar18 + 1);
      uVar7 = uVar7 + 1;
    } while (uVar7 != (longlong)(int)plVar6[1]);
  }
  goto LAB_1809a405d;
joined_r0x0001809a3e36:
  if (iVar4 != -1) {
    lVar11 = (longlong)iVar4;
    iVar4 = *(int *)(plVar6[2] + 4 + lVar11 * 0x10);
    uVar7 = *(ulonglong *)(plVar6[2] + 8 + lVar11 * 0x10);
    if (iVar4 == -1) {
      iVar4 = (int)uVar18;
      uVar18 = 0;
      if (iVar4 != -1) {
        uVar18 = (ulonglong)(iVar4 + 1);
      }
      if ((int)uVar18 != (int)plVar6[1]) {
        lVar11 = (longlong)(int)uVar18;
        piVar12 = (int *)(*plVar6 + lVar11 * 4);
        do {
          if (*piVar12 != -1) {
            iVar4 = *(int *)(*plVar6 + (longlong)(int)uVar18 * 4);
            goto LAB_1809a3ea4;
          }
          uVar18 = (ulonglong)((int)uVar18 + 1);
          lVar11 = lVar11 + 1;
          piVar12 = piVar12 + 1;
        } while (lVar11 != (int)plVar6[1]);
      }
      uVar18 = 0xffffffff;
      iVar4 = -1;
    }
LAB_1809a3ea4:
    if (*(int *)(uVar7 + 0x30) == -1) {
      uVar8 = FUN_18095d250(*(undefined8 *)(param_1 + 0x7c0),uVar7);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      plVar16 = (longlong *)(uVar7 + 8);
      **(longlong **)(uVar7 + 0x10) = *plVar16;
      *(undefined8 *)(*plVar16 + 8) = *(undefined8 *)(uVar7 + 0x10);
      *(longlong **)(uVar7 + 0x10) = plVar16;
      *plVar16 = (longlong)plVar16;
    }
    plVar16 = (longlong *)(param_1 + 0x430);
    iVar13 = *(int *)(param_1 + 0x450);
    iVar3 = *(int *)(param_1 + 0x438);
    if ((iVar3 <= iVar13) ||
       (plVar9 = (longlong *)((longlong)iVar13 * 0x10 + *plVar16), (*(byte *)(plVar9 + 1) & 1) != 0)
       ) {
LAB_1809a3f41:
      if (iVar3 < 1) {
        return 0x26;
      }
      plVar9 = (longlong *)*plVar16;
      iVar13 = 0;
      do {
        if ((*(byte *)(plVar9 + 1) & 1) == 0) {
          uVar8 = *plVar9 + 0x40;
          if (((uVar8 <= uVar7) && (uVar7 <= *plVar9 + 0xcfd8U)) &&
             (iVar17 = (int)((uVar7 - uVar8) / 0x68), iVar17 != -1)) goto LAB_1809a3fb8;
        }
        iVar13 = iVar13 + 1;
        plVar9 = plVar9 + 2;
        if (iVar3 <= iVar13) {
          return 0x26;
        }
      } while( true );
    }
    lVar11 = *plVar9;
    uVar8 = lVar11 + 0x40;
    if ((uVar7 < uVar8) ||
       ((lVar11 + 0xcfd8U < uVar7 || (iVar17 = (int)((uVar7 - uVar8) / 0x68), iVar17 == -1))))
    goto LAB_1809a3f41;
LAB_1809a3fb8:
    if (iVar13 == 0xfff) {
      return 0x26;
    }
    plVar9 = (longlong *)((longlong)iVar13 * 0x10 + *plVar16);
    fmod_playback_parameter_set(uVar7);
    bVar10 = (byte)iVar17 & 0x1f;
    if (iVar17 < 0) {
      iVar17 = iVar17 + 0x1f;
      bVar10 = bVar10 - 0x20;
    }
    puVar2 = (uint *)(*plVar9 + (longlong)(iVar17 >> 5) * 4);
    *puVar2 = *puVar2 | 1 << (bVar10 & 0x1f);
    *(int *)(param_1 + 0x444) = *(int *)(param_1 + 0x444) + -1;
    *(int *)(param_1 + 0x450) = iVar13;
    if (*(short *)((longlong)plVar9 + 10) == 0x200) {
      if (*(int *)(param_1 + 0x44c) != 0xfff) {
        *(short *)(*plVar16 + 0xe + (longlong)*(int *)(param_1 + 0x44c) * 0x10) = (short)iVar13;
        *(undefined2 *)((longlong)plVar9 + 0xc) = *(undefined2 *)(param_1 + 0x44c);
      }
      *(int *)(param_1 + 0x44c) = iVar13;
    }
    psVar1 = (short *)((longlong)plVar9 + 10);
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      fmod_poolallocator_destroy(plVar16,iVar13);
    }
    goto joined_r0x0001809a3e36;
  }
LAB_1809a405d:
  iVar4 = fmod_memory_alloc(plVar6);
  if ((iVar4 == 0) && (iVar4 = fmod_memory_realloc(plVar6 + 2), iVar4 == 0)) {
    *(undefined4 *)(plVar6 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)plVar6 + 0x24) = 0;
  }
  fmod_memory_realloc(plVar6 + 2);
  fmod_memory_alloc(plVar6);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar6,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_system.cpp",0x608,1)
  ;
  lVar11 = *(longlong *)(param_1 + 200);
  if (lVar11 == 0) {
    uVar7 = FUN_18094aed0(param_1 + 0xa0,param_2 + 0x10);
  }
  else {
    FUN_180842320(lVar11);
    uVar5 = FUN_18094aed0(param_1 + 0xa0,param_2 + 0x10);
    uVar7 = (ulonglong)uVar5;
    FUN_1808423c0(lVar11);
  }
  return uVar7;
}




/* FUN_1809a4120 @ 0x1809a4120 */

undefined8 FUN_1809a4120(longlong param_1,longlong param_2)

{
  short *psVar1;
  uint *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  uint uVar11;
  longlong *plVar12;
  longlong *plVar13;
  
  if ((*(byte *)(param_2 + 0x68) & 1) == 0) {
    return 0;
  }
  plVar12 = (longlong *)(param_1 + 0x28);
  plVar13 = (longlong *)0x0;
  plVar10 = (longlong *)(*(longlong *)(param_1 + 0x28) + -0x18);
  if (*(longlong *)(param_1 + 0x28) == 0) {
    plVar10 = plVar13;
  }
  plVar8 = plVar10 + 3;
  if (plVar10 == (longlong *)0x0) {
    plVar8 = plVar13;
  }
  if (plVar8 == plVar12) {
    return 0;
  }
  while( true ) {
    plVar10 = plVar8 + 3;
    if (plVar8 == (longlong *)0x0) {
      plVar10 = (longlong *)&DAT_00000030;
    }
    if (*plVar10 == param_2) break;
    if (plVar8 == plVar12) {
      return 0;
    }
    plVar10 = (longlong *)(*plVar8 + -0x18);
    if (*plVar8 == 0) {
      plVar10 = plVar13;
    }
    plVar8 = plVar13;
    if (plVar10 != (longlong *)0x0) {
      plVar8 = plVar10 + 3;
    }
    if (plVar8 == plVar12) {
      return 0;
    }
  }
  plVar12 = plVar8 + -3;
  if (plVar8 == (longlong *)0x0) {
    plVar12 = plVar13;
  }
  *(longlong *)plVar8[1] = *plVar8;
  *(longlong *)(*plVar8 + 8) = plVar8[1];
  plVar8[1] = (longlong)plVar8;
  *plVar8 = (longlong)plVar8;
  lVar4 = plVar12[7];
  iVar6 = FUN_1809b93b0(plVar12,param_1);
  if (iVar6 == 0) {
    plVar10 = (longlong *)(param_1 + 0x408);
    iVar6 = *(int *)(param_1 + 0x428);
    iVar3 = *(int *)(param_1 + 0x410);
    if ((iVar6 < iVar3) &&
       (plVar8 = (longlong *)((longlong)iVar6 * 0x10 + *plVar10), (*(byte *)(plVar8 + 1) & 1) == 0))
    {
      lVar5 = *plVar8;
      plVar8 = (longlong *)(lVar5 + 0x40);
      if ((plVar8 <= plVar12) &&
         ((plVar12 <= (longlong *)(lVar5 + 0xafe8) &&
          (iVar7 = (int)((ulonglong)((longlong)plVar12 - (longlong)plVar8) / 0x58), iVar7 != -1))))
      {
LAB_1809a42ba:
        if (iVar6 != 0xfff) {
          plVar13 = (longlong *)((longlong)iVar6 * 0x10 + *plVar10);
          FUN_1809b7e10(plVar12);
          uVar11 = iVar7 >> 0x1f & 0x1f;
          iVar7 = iVar7 + uVar11;
          puVar2 = (uint *)(*plVar13 + (longlong)(iVar7 >> 5) * 4);
          *puVar2 = *puVar2 | 1 << (((byte)iVar7 & 0x1f) - (char)uVar11 & 0x1f);
          *(int *)(param_1 + 0x41c) = *(int *)(param_1 + 0x41c) + -1;
          *(int *)(param_1 + 0x428) = iVar6;
          if (*(short *)((longlong)plVar13 + 10) == 0x200) {
            if (*(int *)(param_1 + 0x424) != 0xfff) {
              *(short *)(*plVar10 + 0xe + (longlong)*(int *)(param_1 + 0x424) * 0x10) = (short)iVar6
              ;
              *(undefined2 *)((longlong)plVar13 + 0xc) = *(undefined2 *)(param_1 + 0x424);
            }
            *(int *)(param_1 + 0x424) = iVar6;
          }
          psVar1 = (short *)((longlong)plVar13 + 10);
          *psVar1 = *psVar1 + -1;
          if (*psVar1 == 0) {
            fmod_poolallocator_destroy(plVar10,iVar6);
          }
        }
        goto LAB_1809a4358;
      }
    }
    if (0 < iVar3) {
      plVar8 = (longlong *)*plVar10;
      do {
        iVar6 = (int)plVar13;
        if ((*(byte *)(plVar8 + 1) & 1) == 0) {
          plVar13 = (longlong *)(*plVar8 + 0x40);
          if (((plVar13 <= plVar12) && (plVar12 <= (longlong *)(*plVar8 + 0xafe8))) &&
             (iVar7 = (int)((ulonglong)((longlong)plVar12 - (longlong)plVar13) / 0x58), iVar7 != -1)
             ) goto LAB_1809a42ba;
        }
        plVar13 = (longlong *)(ulonglong)(iVar6 + 1U);
        plVar8 = plVar8 + 2;
      } while ((int)(iVar6 + 1U) < iVar3);
    }
  }
LAB_1809a4358:
  if (((*(byte *)(*(longlong *)(lVar4 + 0x18) + 0x34) & 1) == 0) &&
     (uVar9 = FUN_18099b430(param_1 + 0x290,lVar4), (int)uVar9 != 0)) {
    return uVar9;
  }
  return 0;
}




/* FUN_1809a43b0 @ 0x1809a43b0 */

undefined8 FUN_1809a43b0(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  void *_Dst;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  lVar3 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2 + 8);
  lVar1 = *(longlong *)(param_1 + 0x50);
  if (lVar1 != lVar3) {
    return 0x1c;
  }
  if (((*(int *)(lVar1 + 0xe8) - 2U < 3) &&
      (iVar5 = *(int *)(lVar1 + 0xd8), iVar2 = FUN_1809a0cd0(param_1 + 0x28), iVar5 <= iVar2)) &&
     (uVar4 = FUN_1809a5940(param_1,*(int *)(*(longlong *)(param_1 + 0x50) + 0xd8) + -1),
     (int)uVar4 != 0)) {
    return uVar4;
  }
  iVar5 = *(int *)(param_1 + 0x34) + 1;
  iVar2 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x38) < iVar5) {
    iVar7 = (int)((float)*(int *)(param_1 + 0x38) * DAT_180b26f2c);
    iVar6 = iVar5;
    if (iVar5 <= iVar7) {
      iVar6 = iVar7;
    }
    iVar8 = 8;
    if ((7 < iVar6) && (iVar8 = iVar7, iVar7 < iVar5)) {
      iVar8 = iVar5;
    }
    if (iVar8 < *(int *)(param_1 + 0x34)) {
      return 0x1c;
    }
    _Dst = (void *)0x0;
    if ((iVar8 != 0) &&
       ((0x3ffffffe < iVar8 * 8 - 1U ||
        (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar8 * 8,
                                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                      ,0xf3,0,0,1), _Dst == (void *)0x0)))) {
      return 0x26;
    }
    if (0 < *(int *)(param_1 + 0x34)) {
      memcpy(_Dst,*(void **)(param_1 + 0x28),(longlong)*(int *)(param_1 + 0x34) << 3);
    }
    if ((0 < *(int *)(param_1 + 0x38)) && (*(longlong *)(param_1 + 0x28) != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x28),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(void **)(param_1 + 0x28) = _Dst;
    *(int *)(param_1 + 0x38) = iVar8;
  }
  *(longlong *)(*(longlong *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x34) * 8) = param_2;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  if (iVar2 == 0) {
    iVar5 = *(int *)(param_3 + 0x53c) + 1;
    if (*(int *)(param_3 + 0x540) < iVar5) {
      iVar6 = (int)((float)*(int *)(param_3 + 0x540) * DAT_180b26f2c);
      iVar2 = iVar5;
      if (iVar5 <= iVar6) {
        iVar2 = iVar6;
      }
      iVar7 = 8;
      if ((7 < iVar2) && (iVar7 = iVar6, iVar6 < iVar5)) {
        iVar7 = iVar5;
      }
      uVar4 = FUN_1809a46e0((longlong *)(param_3 + 0x530),iVar7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    *(longlong *)(*(longlong *)(param_3 + 0x530) + (longlong)*(int *)(param_3 + 0x53c) * 8) =
         param_1;
    *(int *)(param_3 + 0x53c) = *(int *)(param_3 + 0x53c) + 1;
    *(int *)(param_3 + 0x538) = *(int *)(param_3 + 0x538) + 1;
  }
  return 0;
}




/* FUN_1809a45d0 @ 0x1809a45d0 */

undefined8 FUN_1809a45d0(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    plVar3 = *(longlong **)(param_1 + 0x28);
    iVar1 = iVar2;
    do {
      if (*plVar3 == param_2) {
        if (-1 < iVar1) {
          *(undefined8 *)(*(longlong *)(param_1 + 0x28) + (longlong)iVar1 * 8) = 0;
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x34));
  }
  if ((*(int *)(param_1 + 0x30) == 0) && (0 < *(int *)(param_3 + 0x53c))) {
    plVar3 = *(longlong **)(param_3 + 0x530);
    while (*plVar3 != param_1) {
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
      if (*(int *)(param_3 + 0x53c) <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      *(undefined8 *)(*(longlong *)(param_3 + 0x530) + (longlong)iVar2 * 8) = 0;
      *(int *)(param_3 + 0x538) = *(int *)(param_3 + 0x538) + -1;
    }
  }
  return 0;
}




/* FUN_1809a4660 @ 0x1809a4660 */

float FUN_1809a4660(longlong param_1,float param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_3 < param_2) {
    return 0.0;
  }
  uVar2 = *(uint *)(param_1 + 0x4f0) << 0xb ^ *(uint *)(param_1 + 0x4f0);
  *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(param_1 + 0x4f4);
  *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(param_1 + 0x4f8);
  uVar1 = *(uint *)(param_1 + 0x4fc);
  *(uint *)(param_1 + 0x4f8) = uVar1;
  uVar2 = (uVar1 >> 0xb ^ uVar2) >> 8 ^ uVar1 ^ uVar2;
  *(uint *)(param_1 + 0x4fc) = uVar2;
  return (float)(uVar2 & 0x7fffffff) * DAT_180b267a8 * (param_3 - param_2) + param_2;
}




/* FUN_1809a46e0 @ 0x1809a46e0 */

undefined8 FUN_1809a46e0(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < *(int *)((longlong)param_1 + 0xc)) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 8 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 8,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) goto LAB_1809a476b;
    }
    return 0x26;
  }
LAB_1809a476b:
  if (0 < *(int *)((longlong)param_1 + 0xc)) {
    memcpy(_Dst,(void *)*param_1,(longlong)*(int *)((longlong)param_1 + 0xc) << 3);
  }
  if ((0 < (int)param_1[2]) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)(param_1 + 2) = param_2;
  return 0;
}




/* FUN_1809a47d0 @ 0x1809a47d0 */

undefined8 FUN_1809a47d0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  code *_PtFuncCompare;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  if (2 < *(int *)(*(longlong *)(param_1 + 0x50) + 0xe8) - 2U) {
    return 0;
  }
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x50) + 0xd8);
  iVar1 = FUN_1809a0cd0(param_1 + 0x28);
  if (iVar1 < iVar4) goto LAB_1809a488c;
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x50) + 0xe8);
  if (iVar4 == 2) {
    FUN_1809a0c60(param_1 + 0x28);
    _PtFuncCompare = (code *)&LAB_18095ab20;
LAB_1809a4862:
    qsort(*(void **)(param_1 + 0x28),(longlong)*(int *)(param_1 + 0x30),8,_PtFuncCompare);
  }
  else {
    if (iVar4 == 3) {
      FUN_1809a0c60(param_1 + 0x28);
      _PtFuncCompare = (code *)&LAB_18095aac0;
      goto LAB_1809a4862;
    }
    if (iVar4 == 4) {
      FUN_1809a0c60(param_1 + 0x28);
      _PtFuncCompare = FUN_18095a9d0;
      goto LAB_1809a4862;
    }
  }
  uVar2 = FUN_1809a5940(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0xd8));
  if ((int)uVar2 != 0) {
    return uVar2;
  }
LAB_1809a488c:
  iVar4 = 0;
  for (lVar3 = 0;
      ((-1 < lVar3 && (iVar4 < *(int *)(param_1 + 0x34))) &&
      (*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x28)) == 0)); lVar3 = lVar3 + 8) {
    iVar4 = iVar4 + 1;
  }
  while (((-1 < iVar4 && (iVar4 < *(int *)(param_1 + 0x34))) &&
         (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x28) + (longlong)iVar4 * 8), lVar3 != 0)))
  {
    uVar2 = FUN_18095a8a0(lVar3,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    iVar4 = iVar4 + 1;
    for (lVar3 = (longlong)iVar4 * 8;
        ((-1 < lVar3 && (iVar4 < *(int *)(param_1 + 0x34))) &&
        (*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x28)) == 0)); lVar3 = lVar3 + 8) {
      iVar4 = iVar4 + 1;
    }
  }
  return 0;
}




/* FUN_1809a4920 @ 0x1809a4920 */

undefined8 FUN_1809a4920(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  lVar2 = (**(code **)*param_2)(param_2);
  plVar5 = param_2 + 4;
  if (*(short *)(lVar2 + 0xc) == 0) {
    plVar3 = (longlong *)0x0;
    if (param_2 == (undefined8 *)0x0) {
      plVar5 = plVar3;
    }
    if (plVar5 == (longlong *)0x0) {
      return 0x1c;
    }
    plVar4 = (longlong *)*plVar5;
    if (plVar4 != plVar5) {
      do {
        plVar4 = (longlong *)*plVar4;
        uVar1 = (int)plVar3 + 1;
        plVar3 = (longlong *)(ulonglong)uVar1;
      } while (plVar4 != plVar5);
      if (uVar1 != 0) {
        return 0x1c;
      }
    }
    param_1 = param_1 + 0x510;
  }
  else {
    lVar2 = (**(code **)*param_2)(param_2);
    if ((*(byte *)(lVar2 + 0xc4) & 1) == 0) {
      plVar3 = (longlong *)0x0;
      if (param_2 == (undefined8 *)0x0) {
        plVar5 = plVar3;
      }
      if (plVar5 == (longlong *)0x0) {
        return 0x1c;
      }
      plVar4 = (longlong *)*plVar5;
      if (plVar4 != plVar5) {
        do {
          plVar4 = (longlong *)*plVar4;
          uVar1 = (int)plVar3 + 1;
          plVar3 = (longlong *)(ulonglong)uVar1;
        } while (plVar4 != plVar5);
        if (uVar1 != 0) {
          return 0x1c;
        }
      }
      param_1 = param_1 + 0x520;
    }
    else {
      plVar3 = (longlong *)0x0;
      if (param_2 == (undefined8 *)0x0) {
        plVar5 = plVar3;
      }
      if (plVar5 == (longlong *)0x0) {
        return 0x1c;
      }
      plVar4 = (longlong *)*plVar5;
      if (plVar4 != plVar5) {
        do {
          plVar4 = (longlong *)*plVar4;
          uVar1 = (int)plVar3 + 1;
          plVar3 = (longlong *)(ulonglong)uVar1;
        } while (plVar4 != plVar5);
        if (uVar1 != 0) {
          return 0x1c;
        }
      }
      param_1 = param_1 + 0x500;
    }
  }
  plVar5[1] = *(longlong *)(param_1 + 8);
  *plVar5 = param_1;
  *(longlong **)(param_1 + 8) = plVar5;
  *(longlong **)plVar5[1] = plVar5;
  return 0;
}




/* FUN_1809a4a30 @ 0x1809a4a30 */

void FUN_1809a4a30(longlong param_1)

{
  FUN_1809b7120(param_1 + 0x4a8);
  return;
}




/* FUN_1809a4a40 @ 0x1809a4a40 */

undefined8 FUN_1809a4a40(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong *plVar9;
  char local_res18 [16];
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if (*(int *)(param_2 + 0xe4) == -1) {
    uVar2 = FUN_18094a8e0(param_2,local_res18);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar3 = FUN_180948dd0(param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if ((char)uVar2 == (char)uVar3) {
      if (local_res18[0] == (char)uVar3) {
        plVar9 = (longlong *)(param_1 + 0x4d8);
        uVar6 = 0;
        iVar5 = *(int *)(param_1 + 0x4e4);
        if (0 < iVar5) {
          plVar4 = (longlong *)*plVar9;
          uVar8 = uVar6;
          do {
            if (*plVar4 == param_2) {
              if (-1 < (int)uVar8) {
                return 0;
              }
              break;
            }
            uVar8 = (ulonglong)((int)uVar8 + 1);
            uVar6 = uVar6 + 1;
            plVar4 = plVar4 + 1;
          } while ((longlong)uVar6 < (longlong)iVar5);
        }
        iVar5 = iVar5 + 1;
        if (*(int *)(param_1 + 0x4e8) < iVar5) {
          iVar7 = (int)((float)*(int *)(param_1 + 0x4e8) * DAT_180b26f2c);
          iVar1 = iVar5;
          if (iVar5 <= iVar7) {
            iVar1 = iVar7;
          }
          if (iVar1 < 8) {
            iVar7 = 8;
          }
          else if (iVar7 < iVar5) {
            iVar7 = iVar5;
          }
          iVar5 = FUN_1809a46e0(plVar9,iVar7);
          if (iVar5 != 0) {
            return 0;
          }
        }
        *(longlong *)(*plVar9 + (longlong)*(int *)(param_1 + 0x4e4) * 8) = param_2;
        *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
        *(int *)(param_1 + 0x4e0) = *(int *)(param_1 + 0x4e0) + 1;
      }
      else {
        uVar2 = FUN_180948e00(param_1 + 0x368,param_2);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
    }
  }
  return 0;
}




/* FUN_1809a4b70 @ 0x1809a4b70 */

undefined8 FUN_1809a4b70(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  char local_res20 [8];
  
  lVar2 = *(longlong *)(param_1 + 0x7a0);
  if (lVar2 == 0) {
    return 0;
  }
  if (*(int *)(lVar2 + 0xe4) == -1) {
    uVar3 = FUN_18094a8e0(lVar2,local_res20);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar4 = FUN_180948dd0();
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if ((char)uVar3 == (char)uVar4) {
      if (local_res20[0] == (char)uVar4) {
        iVar8 = 0;
        plVar1 = (longlong *)(param_1 + 0x4d8);
        iVar6 = *(int *)(param_1 + 0x4e4);
        if (0 < iVar6) {
          plVar5 = (longlong *)*plVar1;
          lVar7 = 0;
          do {
            if (*plVar5 == lVar2) {
              if (-1 < iVar8) goto LAB_1809a4c87;
              break;
            }
            iVar8 = iVar8 + 1;
            lVar7 = lVar7 + 1;
            plVar5 = plVar5 + 1;
          } while (lVar7 < iVar6);
        }
        iVar6 = iVar6 + 1;
        if (*(int *)(param_1 + 0x4e8) < iVar6) {
          iVar9 = (int)((float)*(int *)(param_1 + 0x4e8) * DAT_180b26f2c);
          iVar8 = iVar6;
          if (iVar6 <= iVar9) {
            iVar8 = iVar9;
          }
          if (iVar8 < 8) {
            iVar9 = 8;
          }
          else if (iVar9 < iVar6) {
            iVar9 = iVar6;
          }
          iVar6 = FUN_1809a46e0(plVar1,iVar9);
          if (iVar6 != 0) goto LAB_1809a4c87;
        }
        *(longlong *)(*plVar1 + (longlong)*(int *)(param_1 + 0x4e4) * 8) = lVar2;
        *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
        *(int *)(param_1 + 0x4e0) = *(int *)(param_1 + 0x4e0) + 1;
      }
      else {
        uVar3 = FUN_180948e00(param_1 + 0x368,lVar2);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
    }
  }
LAB_1809a4c87:
  *(undefined8 *)(param_1 + 0x7a0) = 0;
  return 0;
}




/* FUN_1809a4ca0 @ 0x1809a4ca0 */

undefined8 FUN_1809a4ca0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  char local_res10 [24];
  
  if (param_2 == 0) {
    return 0x1f;
  }
  local_res10[0] = '\0';
  uVar1 = FUN_1809a6900(param_2,local_res10);
  if ((int)uVar1 == 0) {
    if (local_res10[0] == (char)uVar1) {
      uVar1 = fmod_playback_vca_update(param_1 + 0x3a8,param_2);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* fmod_repository_add_1809a4d10 @ 0x1809a4d10 */

int fmod_repository_add_1809a4d10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  int *piVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  lVar5 = *(longlong *)(param_2 + 0x18);
  plVar4 = (longlong *)FUN_180949420(param_1 + 0x30,lVar5 + 0x10);
  if (plVar4 == (longlong *)0x0) {
    plVar4 = (longlong *)FUN_180949420(param_1,lVar5 + 0x10);
    bVar2 = true;
    if (plVar4 == (longlong *)0x0) {
      iVar3 = 0x1f;
      goto LAB_1809a4e4c;
    }
  }
  else {
    bVar2 = false;
  }
  if (*(int *)((longlong)plVar4 + 0x24) == 0) {
LAB_1809a4e0d:
    if (bVar2) {
      iVar3 = FUN_18094b1e0(param_1,plVar4 + 5);
    }
    else {
      iVar3 = FUN_18094b1e0(param_1 + 0x30,plVar4 + 5);
    }
    if (iVar3 != 0) goto LAB_1809a4e4c;
    FUN_18099d080(plVar4,"C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x107)
    ;
  }
  else {
    if ((int)plVar4[1] == 0) {
      iVar3 = 0x1c;
      goto LAB_1809a4e4c;
    }
    lVar5 = (longlong)(int)((int)plVar4[1] - 1U & *(uint *)(param_2 + 0x30));
    piVar6 = (int *)(*plVar4 + lVar5 * 4);
    iVar3 = *(int *)(*plVar4 + lVar5 * 4);
    if (iVar3 != -1) {
      do {
        if (*(uint *)(plVar4[2] + (longlong)iVar3 * 0x10) == *(uint *)(param_2 + 0x30)) {
          iVar3 = *piVar6;
          lVar5 = (longlong)iVar3 * 0x10 + plVar4[2];
          *(undefined8 *)(lVar5 + 8) = 0;
          *piVar6 = *(int *)(lVar5 + 4);
          *(int *)(lVar5 + 4) = (int)plVar4[4];
          *(int *)((longlong)plVar4 + 0x24) = *(int *)((longlong)plVar4 + 0x24) + -1;
          *(int *)(plVar4 + 4) = iVar3;
          break;
        }
        piVar6 = (int *)((longlong)iVar3 * 0x10 + 4 + plVar4[2]);
        iVar3 = *piVar6;
      } while (iVar3 != -1);
    }
    if (*(int *)((longlong)plVar4 + 0x24) == 0) goto LAB_1809a4e0d;
  }
  iVar3 = 0;
LAB_1809a4e4c:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar3;
}




/* fmod_poolallocator_destroy @ 0x1809a4e80 */

undefined8 fmod_poolallocator_destroy(longlong *param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  
  lVar8 = (longlong)param_2;
  lVar5 = *param_1;
  uVar2 = *(ushort *)(lVar5 + 0xe + lVar8 * 0x10);
  lVar6 = lVar5 + lVar8 * 0x10;
  if (uVar2 != 0xfff) {
    *(undefined2 *)(lVar5 + 0xc + (ulonglong)uVar2 * 0x10) = *(undefined2 *)(lVar6 + 0xc);
    lVar5 = *param_1;
  }
  if (*(ushort *)(lVar6 + 0xc) != 0xfff) {
    *(undefined2 *)(lVar5 + 0xe + (ulonglong)*(ushort *)(lVar6 + 0xc) * 0x10) =
         *(undefined2 *)(lVar6 + 0xe);
    lVar5 = *param_1;
  }
  if (*(int *)((longlong)param_1 + 0x1c) == param_2) {
    *(uint *)((longlong)param_1 + 0x1c) = (uint)*(ushort *)(lVar6 + 0xc);
  }
  *(int *)(param_1 + 2) = (int)param_1[2] + -0x200;
  FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(lVar5 + lVar8 * 0x10),
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_poolallocator.h",0x104);
  puVar1 = (ushort *)(*param_1 + 8 + lVar8 * 0x10);
  *puVar1 = *puVar1 | 1;
  iVar3 = (int)param_1[3] + 1;
  iVar7 = (int)param_1[1] + -1;
  *(int *)(param_1 + 3) = iVar3;
  if (-1 < iVar7) {
    lVar6 = (longlong)iVar7 << 4;
    do {
      if ((*(byte *)(lVar6 + 8 + *param_1) & 1) == 0) {
        return 0;
      }
      if ((-1 < iVar7) && (iVar7 < (int)param_1[1])) {
        iVar4 = ((int)param_1[1] - iVar7) + -1;
        if (0 < iVar4) {
          _Dst = (void *)((longlong)iVar7 * 0x10 + *param_1);
          memmove(_Dst,(void *)((longlong)_Dst + 0x10),(longlong)iVar4 << 4);
          iVar3 = (int)param_1[3];
        }
        *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      }
      lVar6 = lVar6 + -0x10;
      iVar3 = iVar3 + -1;
      iVar7 = iVar7 + -1;
      *(int *)(param_1 + 3) = iVar3;
    } while (-1 < iVar7);
    return 0;
  }
  return 0;
}




/* FUN_1809a4fb0 @ 0x1809a4fb0 */

undefined8 FUN_1809a4fb0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x4e4)) {
    plVar2 = *(longlong **)(param_1 + 0x4d8);
    while (*plVar2 != param_2) {
      iVar1 = iVar1 + 1;
      plVar2 = plVar2 + 1;
      if (*(int *)(param_1 + 0x4e4) <= iVar1) {
        return 0;
      }
    }
    if (-1 < iVar1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x4d8) + (longlong)iVar1 * 8) = 0;
      *(int *)(param_1 + 0x4e0) = *(int *)(param_1 + 0x4e0) + -1;
    }
  }
  return 0;
}




/* FUN_1809a5000 @ 0x1809a5000 */

void FUN_1809a5000(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x30) == -1) {
    iVar2 = FUN_18095d250(*(undefined8 *)(param_1 + 0x7c0));
    if (iVar2 != 0) {
      return;
    }
    plVar1 = (longlong *)(param_2 + 8);
    **(longlong **)(param_2 + 0x10) = *plVar1;
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x10);
    *(longlong **)(param_2 + 0x10) = plVar1;
    *plVar1 = (longlong)plVar1;
  }
  iVar2 = fmod_repository_add_1809a4d10(param_1 + 0xa0,param_2);
  if (iVar2 == 0) {
    FUN_1809a1a70(param_1 + 0x430,param_2);
  }
  return;
}




/* FUN_1809a5080 @ 0x1809a5080 */

undefined8 FUN_1809a5080(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    iVar6 = 0;
    lVar2 = 0;
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x108) + lVar2 * 4) != -1) {
        iVar8 = *(int *)(*(longlong *)(param_1 + 0x108) + (longlong)iVar6 * 4);
        if (iVar8 == -1) {
          return 0;
        }
        do {
          plVar1 = *(longlong **)((longlong)iVar8 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x118));
          if ((int)plVar1[1] != 0) {
            iVar5 = 0;
            lVar2 = 0;
            piVar3 = (int *)*plVar1;
            do {
              if (*piVar3 != -1) {
                iVar7 = ((int *)*plVar1)[iVar5];
                if (iVar7 != -1) goto LAB_1809a5140;
                break;
              }
              iVar5 = iVar5 + 1;
              lVar2 = lVar2 + 1;
              piVar3 = piVar3 + 1;
            } while (lVar2 != (int)plVar1[1]);
          }
LAB_1809a51b0:
          iVar8 = *(int *)((longlong)iVar8 * 0x20 + 0x10 + *(longlong *)(param_1 + 0x118));
          if (iVar8 == -1) {
            if (iVar6 == -1) {
              iVar6 = 0;
            }
            else {
              iVar6 = iVar6 + 1;
            }
            if (iVar6 == *(int *)(param_1 + 0x110)) {
              return 0;
            }
            lVar2 = (longlong)iVar6;
            piVar3 = (int *)(*(longlong *)(param_1 + 0x108) + lVar2 * 4);
            while (*piVar3 == -1) {
              iVar6 = iVar6 + 1;
              lVar2 = lVar2 + 1;
              piVar3 = piVar3 + 1;
              if (lVar2 == *(int *)(param_1 + 0x110)) {
                return 0;
              }
            }
            iVar8 = *(int *)(*(longlong *)(param_1 + 0x108) + (longlong)iVar6 * 4);
            if (iVar8 == -1) {
              return 0;
            }
          }
        } while( true );
      }
      iVar6 = iVar6 + 1;
      lVar2 = lVar2 + 1;
    } while (lVar2 != *(int *)(param_1 + 0x110));
  }
  return 0;
LAB_1809a5140:
  do {
    uVar4 = FUN_18094b520(*(undefined8 *)(plVar1[2] + 8 + (longlong)iVar7 * 0x10),0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while ((iVar7 != -1) && (iVar7 = *(int *)(plVar1[2] + 4 + (longlong)iVar7 * 0x10), iVar7 != -1))
  ;
  if (iVar5 == -1) {
    iVar5 = 0;
  }
  else {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == (int)plVar1[1]) goto LAB_1809a51b0;
  lVar2 = (longlong)iVar5;
  piVar3 = (int *)(*plVar1 + lVar2 * 4);
  while (*piVar3 == -1) {
    iVar5 = iVar5 + 1;
    lVar2 = lVar2 + 1;
    piVar3 = piVar3 + 1;
    if (lVar2 == (int)plVar1[1]) goto LAB_1809a51b0;
  }
  iVar7 = *(int *)(*plVar1 + (longlong)iVar5 * 4);
  if (iVar7 == -1) goto LAB_1809a51b0;
  goto LAB_1809a5140;
}




/* FUN_1809a5240 @ 0x1809a5240 */

undefined8 FUN_1809a5240(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int *piVar5;
  undefined1 local_res18 [16];
  
  if (param_3 == '\0') {
    if (*(int *)(param_1 + 0x28c) != 0) {
      if (*(int *)(param_1 + 0x270) == 0) {
        return 0x1c;
      }
      lVar1 = *(longlong *)(param_1 + 0x268);
      lVar4 = (longlong)
              (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                   *(int *)(param_1 + 0x270) - 1U);
      piVar5 = (int *)(lVar1 + lVar4 * 4);
      iVar2 = *(int *)(lVar1 + lVar4 * 4);
      if (iVar2 != -1) {
        lVar1 = *(longlong *)(param_1 + 0x278);
        while ((lVar4 = (longlong)iVar2, *(longlong *)(lVar1 + lVar4 * 0x18) != *(longlong *)param_2
               || (*(longlong *)(lVar1 + 8 + lVar4 * 0x18) != *(longlong *)(param_2 + 2)))) {
          iVar2 = *(int *)(lVar1 + 0x10 + lVar4 * 0x18);
          piVar5 = (int *)(lVar1 + 0x10 + lVar4 * 0x18);
          if (iVar2 == -1) {
            return 0;
          }
        }
        iVar2 = *piVar5;
        lVar1 = *(longlong *)(param_1 + 0x278) + (longlong)iVar2 * 0x18;
        *(undefined1 *)(lVar1 + 0x14) = 0;
        *piVar5 = *(int *)(lVar1 + 0x10);
        *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(param_1 + 0x288);
        *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + -1;
        *(int *)(param_1 + 0x288) = iVar2;
      }
    }
  }
  else {
    local_res18[0] = 1;
    uVar3 = FUN_18096f6d0((longlong *)(param_1 + 0x268),param_2,local_res18);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  return 0;
}




/* FUN_1809a5320 @ 0x1809a5320 */

undefined8 FUN_1809a5320(longlong param_1,int param_2)

{
  if (param_2 - 1U < 8) {
    *(int *)(param_1 + 0x550) = param_2;
    return 0;
  }
  return 0x1f;
}




/* FUN_1809a5340 @ 0x1809a5340 */

bool FUN_1809a5340(longlong param_1,longlong param_2,int *param_3)

{
  longlong *plVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  float extraout_XMM0_Da;
  float fVar14;
  float extraout_XMM0_Da_00;
  
  if (param_3 == (int *)0x0) {
LAB_1809a5650:
    bVar3 = false;
  }
  else {
    uVar12 = 0;
    iVar11 = 0;
    *param_3 = 0;
    if (*(int *)(*(longlong *)(param_1 + 0x50) + 0xe8) != 1) {
      plVar1 = (longlong *)(param_1 + 0x28);
      iVar4 = FUN_1809a0cd0(plVar1);
      iVar6 = *(int *)(*(longlong *)(param_1 + 0x50) + 0xd8);
      if (iVar6 <= iVar4) {
        if (*(int *)(*(longlong *)(param_1 + 0x50) + 0xe8) != 0) {
          iVar4 = (iVar4 - iVar6) + 1;
          FUN_1809a58c0(param_1);
          iVar6 = *(int *)(*(longlong *)(param_1 + 0x50) + 0xe8);
          uVar8 = uVar12;
          uVar10 = uVar12;
          if (iVar6 == 2) {
            for (; ((-1 < (longlong)uVar10 && ((int)uVar8 < *(int *)(param_1 + 0x34))) &&
                   (*(longlong *)(uVar10 + *plVar1) == 0)); uVar10 = uVar10 + 8) {
              uVar8 = (ulonglong)((int)uVar8 + 1);
            }
            iVar11 = 0;
            if (0 < iVar4) {
              while( true ) {
                iVar11 = (int)uVar12;
                iVar6 = (int)uVar8;
                if ((iVar6 < 0) || (iVar13 = *(int *)(param_1 + 0x34), iVar13 <= iVar6)) break;
                lVar9 = *plVar1;
                lVar5 = *(longlong *)(lVar9 + (longlong)iVar6 * 8);
                if (lVar5 == 0) break;
                iVar2 = *(int *)(lVar5 + 0x2e4);
                if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) || (iVar2 == 4)) {
                  uVar12 = (ulonglong)(iVar11 + 1);
                }
                if (*(longlong *)(lVar5 + 0x2b8) == *(longlong *)(param_2 + 0x2b8)) {
                  *param_3 = *param_3 + 1;
                  iVar13 = *(int *)(param_1 + 0x34);
                  lVar9 = *plVar1;
                }
                uVar7 = iVar6 + 1;
                for (lVar5 = (longlong)(int)uVar7 * 8;
                    ((uVar8 = (ulonglong)uVar7, -1 < lVar5 && ((int)uVar7 < iVar13)) &&
                    (*(longlong *)(lVar9 + lVar5) == 0)); lVar5 = lVar5 + 8) {
                  uVar7 = uVar7 + 1;
                }
                if (iVar4 <= (int)uVar12) {
                  return iVar4 <= (int)uVar12;
                }
              }
            }
          }
          else if (iVar6 == 3) {
            FUN_1809575e0(param_2);
            for (; ((-1 < (longlong)uVar8 && ((int)uVar10 < *(int *)(param_1 + 0x34))) &&
                   (*(longlong *)(uVar8 + *plVar1) == 0)); uVar8 = uVar8 + 8) {
              uVar10 = (ulonglong)((int)uVar10 + 1);
            }
            if (0 < iVar4) {
              do {
                iVar11 = (int)uVar12;
                iVar6 = (int)uVar10;
                if (((iVar6 < 0) || (*(int *)(param_1 + 0x34) <= iVar6)) ||
                   (lVar9 = *(longlong *)(*plVar1 + (longlong)iVar6 * 8), lVar9 == 0)) break;
                iVar13 = *(int *)(lVar9 + 0x2e4);
                if (((((iVar13 == 1) || (iVar13 == 2)) || (iVar13 == 3)) || (iVar13 == 4)) &&
                   (fVar14 = (float)FUN_1809575e0(lVar9), fVar14 <= extraout_XMM0_Da)) {
                  uVar12 = (ulonglong)(iVar11 + 1);
                }
                iVar11 = (int)uVar12;
                if (*(longlong *)(lVar9 + 0x2b8) == *(longlong *)(param_2 + 0x2b8)) {
                  *param_3 = *param_3 + 1;
                }
                uVar7 = iVar6 + 1;
                for (lVar9 = (longlong)(int)uVar7 * 8;
                    ((uVar10 = (ulonglong)uVar7, -1 < lVar9 &&
                     ((int)uVar7 < *(int *)(param_1 + 0x34))) &&
                    (*(longlong *)(lVar9 + *plVar1) == 0)); lVar9 = lVar9 + 8) {
                  uVar7 = uVar7 + 1;
                }
              } while (iVar11 < iVar4);
            }
          }
          else if (iVar6 == 4) {
            FUN_1809565a0(param_2);
            for (; ((-1 < (longlong)uVar8 && ((int)uVar10 < *(int *)(param_1 + 0x34))) &&
                   (*(longlong *)(uVar8 + *plVar1) == 0)); uVar8 = uVar8 + 8) {
              uVar10 = (ulonglong)((int)uVar10 + 1);
            }
            if (0 < iVar4) {
              do {
                iVar11 = (int)uVar12;
                iVar6 = (int)uVar10;
                if (((iVar6 < 0) || (*(int *)(param_1 + 0x34) <= iVar6)) ||
                   (lVar9 = *(longlong *)(*plVar1 + (longlong)iVar6 * 8), lVar9 == 0)) break;
                iVar13 = *(int *)(lVar9 + 0x2e4);
                if ((((iVar13 == 1) || (iVar13 == 2)) || ((iVar13 == 3 || (iVar13 == 4)))) &&
                   (fVar14 = (float)FUN_1809565a0(lVar9), extraout_XMM0_Da_00 <= fVar14)) {
                  uVar12 = (ulonglong)(iVar11 + 1);
                }
                iVar11 = (int)uVar12;
                if (*(longlong *)(lVar9 + 0x2b8) == *(longlong *)(param_2 + 0x2b8)) {
                  *param_3 = *param_3 + 1;
                }
                uVar7 = iVar6 + 1;
                for (lVar9 = (longlong)(int)uVar7 * 8;
                    ((uVar10 = (ulonglong)uVar7, -1 < lVar9 &&
                     ((int)uVar7 < *(int *)(param_1 + 0x34))) &&
                    (*(longlong *)(lVar9 + *plVar1) == 0)); lVar9 = lVar9 + 8) {
                  uVar7 = uVar7 + 1;
                }
              } while (iVar11 < iVar4);
            }
          }
          return iVar4 <= iVar11;
        }
        goto LAB_1809a5650;
      }
    }
    bVar3 = true;
  }
  return bVar3;
}




/* FUN_1809a5670 @ 0x1809a5670 */

int FUN_1809a5670(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  iVar2 = FUN_18097eab0(param_1 + 0x30);
  if (iVar2 == 0) {
    iVar2 = FUN_18097eab0(param_1);
  }
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar2;
}




/* FUN_1809a56e0 @ 0x1809a56e0 */

ulonglong FUN_1809a56e0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x60);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  uVar1 = FUN_18097eab0(param_1 + 0x68);
  uVar2 = (ulonglong)uVar1;
  if (uVar1 == 0) {
    uVar1 = FUN_18097eab0(param_1 + 0x38);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      if (bVar4) {
        FUN_1808423c0(lVar3);
      }
      lVar3 = *(longlong *)(param_1 + 200);
      bVar4 = lVar3 != 0;
      if (bVar4) {
        FUN_180842320(lVar3);
      }
      uVar1 = FUN_18097eab0(param_1 + 0xd0);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        uVar1 = FUN_18097eab0(param_1 + 0xa0);
        uVar2 = (ulonglong)uVar1;
        if (uVar1 == 0) {
          if (bVar4) {
            FUN_1808423c0(lVar3);
          }
          lVar3 = *(longlong *)(param_1 + 0x130);
          bVar4 = lVar3 != 0;
          if (bVar4) {
            FUN_180842320(lVar3);
          }
          uVar1 = FUN_18097eab0(param_1 + 0x138);
          uVar2 = (ulonglong)uVar1;
          if (uVar1 == 0) {
            uVar1 = FUN_18097eab0(param_1 + 0x108);
            uVar2 = (ulonglong)uVar1;
            if (uVar1 == 0) {
              if (bVar4) {
                FUN_1808423c0(lVar3);
              }
              lVar3 = *(longlong *)(param_1 + 0x200);
              bVar4 = lVar3 != 0;
              if (bVar4) {
                FUN_180842320(lVar3);
              }
              uVar1 = FUN_18097eab0(param_1 + 0x208);
              uVar2 = (ulonglong)uVar1;
              if (uVar1 == 0) {
                uVar1 = FUN_18097eab0(param_1 + 0x1d8);
                uVar2 = (ulonglong)uVar1;
                if (uVar1 == 0) {
                  if (bVar4) {
                    FUN_1808423c0(lVar3);
                  }
                  uVar2 = FUN_1809a5670(param_1 + 0x170);
                  if ((int)uVar2 != 0) {
                    return uVar2;
                  }
                  if (*(int *)(param_1 + 0x264) == 0) {
                    uVar2 = fmod_memory_alloc(param_1 + 0x240);
                    if ((int)uVar2 != 0) {
                      return uVar2;
                    }
                    uVar2 = fmod_memory_alloc_6(param_1 + 0x250);
                    if ((int)uVar2 != 0) {
                      return uVar2;
                    }
                    *(undefined4 *)(param_1 + 0x260) = 0xffffffff;
                    *(undefined4 *)(param_1 + 0x264) = 0;
                  }
                  uVar2 = FUN_1809a5670(param_1 + 0x170);
                  return uVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  return uVar2;
}




/* FUN_1809a58c0 @ 0x1809a58c0 */

void FUN_1809a58c0(longlong param_1)

{
  int iVar1;
  code *_PtFuncCompare;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x50) + 0xe8);
  if (iVar1 == 2) {
    FUN_1809a0c60(param_1 + 0x28);
    _PtFuncCompare = (code *)&LAB_18095ab20;
  }
  else if (iVar1 == 3) {
    FUN_1809a0c60(param_1 + 0x28);
    _PtFuncCompare = (code *)&LAB_18095aac0;
  }
  else {
    if (iVar1 != 4) {
      return;
    }
    FUN_1809a0c60(param_1 + 0x28);
    _PtFuncCompare = FUN_18095a9d0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001809a592e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  qsort(*(void **)(param_1 + 0x28),(longlong)*(int *)(param_1 + 0x30),8,_PtFuncCompare);
  return;
}




/* FUN_1809a5940 @ 0x1809a5940 */

int FUN_1809a5940(longlong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  uVar5 = uVar8;
  for (uVar2 = uVar8;
      ((-1 < (longlong)uVar2 && ((int)uVar5 < *(int *)(param_1 + 0x34))) &&
      (*(longlong *)(uVar2 + *(longlong *)(param_1 + 0x28)) == 0)); uVar2 = uVar2 + 8) {
    uVar5 = (ulonglong)((int)uVar5 + 1);
  }
  while (((iVar4 = (int)uVar5, -1 < iVar4 && (iVar4 < *(int *)(param_1 + 0x34))) &&
         (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x28) + (longlong)iVar4 * 8), lVar3 != 0)))
  {
    iVar1 = *(int *)(lVar3 + 0x2e4);
    if ((((iVar1 == 1) || (iVar1 == 2)) || ((iVar1 == 3 || (iVar1 == 4)))) &&
       (uVar7 = (int)uVar8 + 1, uVar8 = (ulonglong)uVar7, param_2 < (int)uVar7)) {
      bVar6 = (byte)(*(uint *)(lVar3 + 0x2d8) >> 7) & 1;
      FUN_18095a550(lVar3,1);
      iVar1 = FUN_18095af40(lVar3,1,0);
      uVar7 = *(uint *)(lVar3 + 0x2d8) >> 7;
      if (iVar1 != 0) {
        if ((uVar7 & 1) == 0) {
          return iVar1;
        }
        FUN_18095a550(lVar3,bVar6);
        return iVar1;
      }
      if ((uVar7 & 1) != 0) {
        FUN_18095a550(lVar3,bVar6);
      }
    }
    uVar7 = iVar4 + 1;
    for (lVar3 = (longlong)(int)uVar7 * 8;
        ((uVar5 = (ulonglong)uVar7, -1 < lVar3 && ((int)uVar7 < *(int *)(param_1 + 0x34))) &&
        (*(longlong *)(lVar3 + *(longlong *)(param_1 + 0x28)) == 0)); lVar3 = lVar3 + 8) {
      uVar7 = uVar7 + 1;
    }
  }
  return 0;
}




/* FUN_1809a5a90 @ 0x1809a5a90 */

ulonglong FUN_1809a5a90(longlong param_1,longlong param_2,char param_3,longlong param_4)

{
  undefined1 uVar1;
  ulonglong uVar2;
  int *piVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  longlong *plVar14;
  float fVar15;
  uint local_res18 [2];
  int local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  
  uVar1 = *(undefined1 *)(param_1 + 0x780);
  *(undefined1 *)(param_1 + 0x780) = 1;
  if ((param_3 == '\0') && (uVar2 = FUN_18099f540(), (int)uVar2 != 0)) goto LAB_1809a617e;
  lVar6 = *(longlong *)(param_1 + 0x4c8);
  lVar5 = *(longlong *)(param_1 + 0x4d0);
  plVar10 = (longlong *)0x0;
  *(longlong *)(param_1 + 0x4d0) = lVar6;
  local_68 = 0;
  uVar2 = fmod_system_get_software_format(*(undefined8 *)(param_1 + 0x4c0),&local_68,0,0);
  if ((int)uVar2 != 0) goto LAB_1809a617e;
  fVar15 = (float)(lVar6 - lVar5) / (float)local_68;
  uVar2 = FUN_1809c10c0(*(undefined8 *)(param_1 + 0x790),0);
  if (((int)uVar2 != 0) ||
     (uVar2 = FUN_1809bfc10(*(undefined8 *)(param_1 + 0x788)), (int)uVar2 != 0)) goto LAB_1809a617e;
  plVar9 = (longlong *)(*(longlong *)(param_1 + 0x18) + -8);
  if (*(longlong *)(param_1 + 0x18) == 0) {
    plVar9 = plVar10;
  }
  plVar7 = plVar10;
  if (plVar9 != (longlong *)0x0) {
    plVar7 = plVar9 + 1;
  }
  while (plVar7 != (longlong *)(param_1 + 0x18)) {
    plVar9 = plVar7 + -1;
    if (plVar7 == (longlong *)0x0) {
      plVar9 = plVar10;
    }
    uVar2 = FUN_1809b97f0(plVar9,fVar15);
    if ((int)uVar2 != 0) goto LAB_1809a617e;
    if (plVar7 == (longlong *)(param_1 + 0x18)) break;
    plVar9 = (longlong *)(*plVar7 + -8);
    if (*plVar7 == 0) {
      plVar9 = plVar10;
    }
    plVar7 = plVar10;
    if (plVar9 != (longlong *)0x0) {
      plVar7 = plVar9 + 1;
    }
  }
  uVar2 = FUN_1809b7b40(param_1 + 0x338,*(undefined8 *)(param_1 + 0x4d0));
  plVar9 = plVar10;
  plVar7 = plVar10;
  if ((int)uVar2 != 0) goto LAB_1809a617e;
  for (; ((-1 < (longlong)plVar9 && ((int)plVar7 < *(int *)(param_1 + 0x53c))) &&
         (*(longlong *)((longlong)plVar9 + *(longlong *)(param_1 + 0x530)) == 0));
      plVar9 = plVar9 + 1) {
    plVar7 = (longlong *)(ulonglong)((int)plVar7 + 1);
  }
  while (((iVar13 = (int)plVar7, -1 < iVar13 && (iVar13 < *(int *)(param_1 + 0x53c))) &&
         (lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x530) + (longlong)iVar13 * 8), lVar6 != 0))
        ) {
    plVar9 = (longlong *)(lVar6 + 0x28);
    plVar14 = plVar10;
    for (plVar7 = plVar10;
        ((-1 < (longlong)plVar7 && ((int)plVar14 < *(int *)(lVar6 + 0x34))) &&
        (*(longlong *)((longlong)plVar7 + *plVar9) == 0)); plVar7 = plVar7 + 1) {
      plVar14 = (longlong *)(ulonglong)((int)plVar14 + 1);
    }
    while (((iVar11 = (int)plVar14, -1 < iVar11 && (iVar11 < *(int *)(lVar6 + 0x34))) &&
           (lVar5 = *(longlong *)(*plVar9 + (longlong)iVar11 * 8), lVar5 != 0))) {
      uVar2 = FUN_18095b760(lVar5,fVar15);
      if ((int)uVar2 != 0) goto LAB_1809a617e;
      uVar12 = iVar11 + 1;
      for (lVar5 = (longlong)(int)uVar12 * 8;
          ((plVar14 = (longlong *)(ulonglong)uVar12, -1 < lVar5 &&
           ((int)uVar12 < *(int *)(lVar6 + 0x34))) && (*(longlong *)(lVar5 + *plVar9) == 0));
          lVar5 = lVar5 + 8) {
        uVar12 = uVar12 + 1;
      }
    }
    FUN_1809a0c60(plVar9);
    if ((*(int *)(lVar6 + 0x30) != 0) && (*(int *)(*(longlong *)(lVar6 + 0x50) + 0xe8) == 1)) {
      plVar7 = plVar10;
      plVar14 = plVar10;
      if (*(int *)(*(longlong *)(lVar6 + 0x50) + 0xd8) < *(int *)(lVar6 + 0x30)) {
        FUN_1809a0c60(plVar9);
        qsort((void *)*plVar9,(longlong)*(int *)(lVar6 + 0x30),8,(_PtFuncCompare *)&LAB_18095aac0);
      }
      for (; ((-1 < (longlong)plVar7 && ((int)plVar14 < *(int *)(lVar6 + 0x34))) &&
             (*(longlong *)((longlong)plVar7 + *plVar9) == 0)); plVar7 = plVar7 + 1) {
        plVar14 = (longlong *)(ulonglong)((int)plVar14 + 1);
      }
      while (((iVar11 = (int)plVar14, -1 < iVar11 && (iVar11 < *(int *)(lVar6 + 0x34))) &&
             (*(longlong *)(*plVar9 + (longlong)iVar11 * 8) != 0))) {
        uVar2 = FUN_18095a8a0();
        if ((int)uVar2 != 0) goto LAB_1809a617e;
        uVar12 = iVar11 + 1;
        for (lVar5 = (longlong)(int)uVar12 * 8;
            ((plVar14 = (longlong *)(ulonglong)uVar12, -1 < lVar5 &&
             ((int)uVar12 < *(int *)(lVar6 + 0x34))) && (*(longlong *)(lVar5 + *plVar9) == 0));
            lVar5 = lVar5 + 8) {
          uVar12 = uVar12 + 1;
        }
      }
    }
    uVar12 = iVar13 + 1;
    for (lVar6 = (longlong)(int)uVar12 * 8;
        ((plVar7 = (longlong *)(ulonglong)uVar12, -1 < lVar6 &&
         ((int)uVar12 < *(int *)(param_1 + 0x53c))) &&
        (*(longlong *)(lVar6 + *(longlong *)(param_1 + 0x530)) == 0)); lVar6 = lVar6 + 8) {
      uVar12 = uVar12 + 1;
    }
  }
  if (((*(uint *)(*(longlong *)(param_1 + 0x4c0) + 0x78) & 0x10000) != 0) ||
     (PTR_DAT_180ceb350[0x158] != '\0')) {
    if (*(int *)(param_1 + 0x40) != 0) {
      piVar3 = *(int **)(param_1 + 0x38);
      plVar7 = plVar10;
      plVar9 = plVar10;
      do {
        if (*piVar3 != -1) {
          iVar13 = (*(int **)(param_1 + 0x38))[(int)plVar9];
          goto joined_r0x0001809a5e27;
        }
        plVar9 = (longlong *)(ulonglong)((int)plVar9 + 1);
        plVar7 = (longlong *)((longlong)plVar7 + 1);
        piVar3 = piVar3 + 1;
      } while (plVar7 != (longlong *)(longlong)*(int *)(param_1 + 0x40));
    }
LAB_1809a5f5a:
    lVar6 = *(longlong *)(param_1 + 0x7a0);
    if (lVar6 == 0) {
      if (param_4 != 0) {
        local_64 = *(undefined8 *)(param_4 + 0x10);
        uStack_5c = *(undefined8 *)(param_4 + 0x18);
        lVar6 = FUN_180949490(param_1 + 0x108,&local_64,0xffffffff);
        if (lVar6 != 0) goto LAB_1809a5f91;
      }
    }
    else {
LAB_1809a5f91:
      local_res18[0] = 0;
      FUN_18094ac40(lVar6,local_res18);
    }
  }
  if (*(int *)(param_1 + 0x538) == 0) {
    FUN_1809a0c60(param_1 + 0x530);
    uVar2 = FUN_1809a46e0(param_1 + 0x530,*(undefined4 *)(param_1 + 0x538));
    if ((int)uVar2 != 0) {
      *(undefined1 *)(param_1 + 0x780) = uVar1;
      return uVar2;
    }
  }
  else {
    FUN_1809a0c60(param_1 + 0x530);
  }
  if (0 < *(int *)(param_1 + 0x550)) {
    pcVar4 = (char *)(param_1 + 0x595);
    plVar9 = plVar10;
    do {
      if (*pcVar4 != '\0') {
        *pcVar4 = '\0';
      }
      uVar12 = (int)plVar9 + 1;
      plVar9 = (longlong *)(ulonglong)uVar12;
      pcVar4 = pcVar4 + 0x44;
    } while ((int)uVar12 < *(int *)(param_1 + 0x550));
  }
  uVar2 = FUN_1809b7a90(param_1 + 0x4a8);
  plVar9 = plVar10;
  if ((int)uVar2 == 0) {
    for (; ((-1 < (longlong)plVar10 && ((int)plVar9 < *(int *)(param_1 + 0x4e4))) &&
           (*(longlong *)((longlong)plVar10 + *(longlong *)(param_1 + 0x4d8)) == 0));
        plVar10 = plVar10 + 1) {
      plVar9 = (longlong *)(ulonglong)((int)plVar9 + 1);
    }
    while (((iVar13 = (int)plVar9, -1 < iVar13 && (iVar13 < *(int *)(param_1 + 0x4e4))) &&
           (lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x4d8) + (longlong)iVar13 * 8), lVar6 != 0
           ))) {
      local_res18[0] = local_res18[0] & 0xffffff00;
      uVar2 = FUN_18094a8e0(lVar6);
      if (((int)uVar2 != 0) ||
         (((char)local_res18[0] != '\0' && (uVar2 = FUN_180948e00(param_1 + 0x368), (int)uVar2 != 0)
          ))) goto LAB_1809a617e;
      uVar12 = iVar13 + 1;
      for (lVar6 = (longlong)(int)uVar12 * 8;
          ((plVar9 = (longlong *)(ulonglong)uVar12, -1 < lVar6 &&
           ((int)uVar12 < *(int *)(param_1 + 0x4e4))) &&
          (*(longlong *)(lVar6 + *(longlong *)(param_1 + 0x4d8)) == 0)); lVar6 = lVar6 + 8) {
        uVar12 = uVar12 + 1;
      }
    }
    if (*(int *)(param_1 + 0x4e0) == 0) {
      FUN_1809a0c60(param_1 + 0x4d8);
      uVar2 = FUN_1809a46e0(param_1 + 0x4d8,*(undefined4 *)(param_1 + 0x4e0));
      if ((int)uVar2 != 0) {
        *(undefined1 *)(param_1 + 0x780) = uVar1;
        return uVar2;
      }
    }
    else {
      FUN_1809a0c60(param_1 + 0x4d8);
    }
    uVar2 = FUN_1809a1230(param_1);
    if ((((int)uVar2 == 0) && (uVar2 = fmod_memory_pool_alloc(param_1 + 0x2c8), (int)uVar2 == 0)) &&
       ((uVar2 = FUN_1809c10c0(*(undefined8 *)(param_1 + 0x790),0), (int)uVar2 == 0 &&
        (uVar2 = FUN_1809bfc10(*(undefined8 *)(param_1 + 0x788)), (int)uVar2 == 0)))) {
      *(undefined1 *)(param_1 + 0x780) = uVar1;
      if ((param_2 != 0) && (uVar2 = FUN_18084d600(param_2,1), (int)uVar2 != 0)) {
        return uVar2;
      }
      uVar12 = fmod_system_update(*(undefined8 *)(param_1 + 0x4c0));
      if ((param_2 != 0) && (uVar2 = FUN_18084d600(param_2,0), (int)uVar2 != 0)) {
        return uVar2;
      }
      if (uVar12 == 0) {
        return 0;
      }
      return (ulonglong)uVar12;
    }
  }
LAB_1809a617e:
  *(undefined1 *)(param_1 + 0x780) = uVar1;
  return uVar2;
joined_r0x0001809a5e27:
  if (iVar13 == -1) goto LAB_1809a5f5a;
  do {
    plVar7 = *(longlong **)((longlong)iVar13 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x48));
    if ((int)plVar7[1] != 0) {
      piVar3 = (int *)*plVar7;
      plVar8 = plVar10;
      plVar14 = plVar10;
      do {
        if (*piVar3 != -1) {
          iVar11 = *(int *)(*plVar7 + (longlong)(int)plVar14 * 4);
          goto joined_r0x0001809a5e7c;
        }
        plVar14 = (longlong *)(ulonglong)((int)plVar14 + 1);
        plVar8 = (longlong *)((longlong)plVar8 + 1);
        piVar3 = piVar3 + 1;
      } while (plVar8 != (longlong *)(longlong)(int)plVar7[1]);
    }
LAB_1809a5ef2:
  } while ((iVar13 != -1) &&
          (iVar13 = *(int *)((longlong)iVar13 * 0x20 + 0x10 + *(longlong *)(param_1 + 0x48)),
          iVar13 != -1));
  iVar13 = (int)plVar9;
  plVar9 = plVar10;
  if (iVar13 != -1) {
    plVar9 = (longlong *)(ulonglong)(iVar13 + 1);
  }
  if ((int)plVar9 == *(int *)(param_1 + 0x40)) goto LAB_1809a5f5a;
  lVar6 = (longlong)(int)plVar9;
  piVar3 = (int *)(*(longlong *)(param_1 + 0x38) + lVar6 * 4);
  while (*piVar3 == -1) {
    plVar9 = (longlong *)(ulonglong)((int)plVar9 + 1);
    lVar6 = lVar6 + 1;
    piVar3 = piVar3 + 1;
    if (lVar6 == *(int *)(param_1 + 0x40)) goto LAB_1809a5f5a;
  }
  iVar13 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)(int)plVar9 * 4);
  goto joined_r0x0001809a5e27;
joined_r0x0001809a5e7c:
  if (iVar11 == -1) goto LAB_1809a5ef2;
  do {
    if ((*(longlong *)(*(longlong *)(plVar7[2] + 8 + (longlong)iVar11 * 0x10) + 0x350) == 0) &&
       (uVar2 = FUN_18095cae0(), (int)uVar2 != 0)) goto LAB_1809a617e;
    iVar11 = *(int *)(plVar7[2] + 4 + (longlong)iVar11 * 0x10);
  } while (iVar11 != -1);
  iVar11 = (int)plVar14;
  plVar14 = plVar10;
  if (iVar11 != -1) {
    plVar14 = (longlong *)(ulonglong)(iVar11 + 1);
  }
  if ((int)plVar14 == (int)plVar7[1]) goto LAB_1809a5ef2;
  lVar6 = (longlong)(int)plVar14;
  piVar3 = (int *)(*plVar7 + lVar6 * 4);
  while (*piVar3 == -1) {
    plVar14 = (longlong *)(ulonglong)((int)plVar14 + 1);
    lVar6 = lVar6 + 1;
    piVar3 = piVar3 + 1;
    if (lVar6 == (int)plVar7[1]) goto LAB_1809a5ef2;
  }
  iVar11 = *(int *)(*plVar7 + (longlong)(int)plVar14 * 4);
  goto joined_r0x0001809a5e7c;
}




/* FUN_1809a6200 @ 0x1809a6200 */

void * FUN_1809a6200(void *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)((longlong)param_1 + 0x48);
  fmod_list_init(plVar1);
  **(longlong **)((longlong)param_1 + 0x50) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x50);
  *(longlong **)((longlong)param_1 + 0x50) = plVar1;
  *plVar1 = (longlong)plVar1;
  plVar1 = (longlong *)((longlong)param_1 + 0x38);
  fmod_list_init(plVar1);
  **(longlong **)((longlong)param_1 + 0x40) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x40);
  *(longlong **)((longlong)param_1 + 0x40) = plVar1;
  *plVar1 = (longlong)plVar1;
  plVar1 = (longlong *)((longlong)param_1 + 0x28);
  fmod_list_init(plVar1);
  **(longlong **)((longlong)param_1 + 0x30) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x30);
  *(longlong **)((longlong)param_1 + 0x30) = plVar1;
  *plVar1 = (longlong)plVar1;
  fmod_playback_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_list_add @ 0x1809a62c0 */

undefined8 fmod_list_add(longlong param_1,longlong param_2,char param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong local_res10;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  local_res10 = param_1;
  uVar1 = fmod_list_node_ctor(param_2 + 0xb0,&local_res10);
  if ((int)uVar1 == 0) {
    if ((param_3 != '\0') && (uVar1 = FUN_180946e00(param_2), (int)uVar1 != 0)) {
      return uVar1;
    }
    plVar2 = (longlong *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,0,0,1
                          );
    if (plVar2 == (longlong *)0x0) {
      return 0x26;
    }
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2[2] = param_2;
    plVar2[1] = *(longlong *)(param_1 + 0x30);
    *plVar2 = param_1 + 0x28;
    *(longlong **)(param_1 + 0x30) = plVar2;
    *(longlong **)plVar2[1] = plVar2;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809a63b0 @ 0x1809a63b0 */

undefined8 FUN_1809a63b0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)(param_1 + 0x28);
  for (puVar2 = *(undefined8 **)(param_1 + 0x28); puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2)
  {
    uVar3 = fmod_list_size(puVar2[2],param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (puVar2 == puVar1) break;
  }
  fmod_list_init(puVar1);
  puVar1 = (undefined8 *)(param_1 + 0x38);
  for (puVar2 = *(undefined8 **)(param_1 + 0x38); puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2)
  {
    uVar3 = fmod_list_ctor(puVar2[2],param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (puVar2 == puVar1) break;
  }
  fmod_list_init(puVar1);
  puVar1 = (undefined8 *)(param_1 + 0x48);
  for (puVar2 = *(undefined8 **)(param_1 + 0x48); puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2)
  {
    uVar3 = fmod_list_ctor(puVar2[2],param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (puVar2 == puVar1) break;
  }
  fmod_list_init(puVar1);
  return 0;
}




/* fmod_list_ctor @ 0x1809a6470 */

undefined8 fmod_list_ctor(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(param_1 + 0x38);
  plVar1 = (longlong *)(param_1 + 0x38);
  plVar3 = plVar2;
  while ((plVar3 != plVar1 && (plVar3[2] != param_2))) {
    if (plVar2 != plVar1) {
      plVar2 = (longlong *)*plVar2;
      plVar3 = plVar2;
    }
  }
  if ((plVar2 != plVar1) && (plVar2 != plVar1)) {
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
  }
  plVar2 = *(longlong **)(param_1 + 0x48);
  plVar1 = (longlong *)(param_1 + 0x48);
  plVar3 = plVar2;
  if (plVar2 != plVar1) {
    do {
      if (plVar3[2] == param_2) break;
      if (plVar2 != plVar1) {
        plVar2 = (longlong *)*plVar2;
        plVar3 = plVar2;
      }
    } while (plVar3 != plVar1);
    if (plVar3 != plVar1) {
      *(longlong *)plVar3[1] = *plVar3;
      *(longlong *)(*plVar3 + 8) = plVar3[1];
      plVar3[1] = (longlong)plVar3;
      *plVar3 = (longlong)plVar3;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
    }
  }
  return 0;
}




/* fmod_playback_vca_init @ 0x1809a6590 */

int fmod_playback_vca_init(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong local_res8;
  longlong local_98;
  undefined8 *local_90;
  char local_88 [8];
  longlong local_80;
  char local_78;
  longlong local_70;
  char local_68;
  longlong local_60;
  char local_58;
  longlong local_50;
  longlong local_48;
  
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  lVar5 = (**(code **)(*(longlong *)param_1[3] + 0x2f0))((longlong *)param_1[3],param_2,1);
  if (lVar5 == 0) {
    return 0;
  }
  local_48 = param_1[2];
  local_80 = local_48 + 0x38;
  *(int *)(local_48 + 0x98) = *(int *)(local_48 + 0x98) + 1;
  local_70 = local_48 + 0x170;
  *(int *)(local_48 + 0x1d0) = *(int *)(local_48 + 0x1d0) + 1;
  local_60 = local_48 + 0x108;
  *(int *)(local_48 + 0x168) = *(int *)(local_48 + 0x168) + 1;
  local_50 = local_48 + 0x1d8;
  *(int *)(local_48 + 0x238) = *(int *)(local_48 + 0x238) + 1;
  lVar8 = *param_1;
  local_88[0] = '\0';
  local_78 = '\0';
  local_68 = '\0';
  lVar3 = *(longlong *)(lVar8 + 0x28);
  local_58 = '\0';
  if (lVar3 != 0) {
    FUN_180842320(lVar3);
  }
  lVar6 = FUN_180949420(lVar8 + 0x30,param_2);
  if (lVar6 == 0) {
    lVar6 = FUN_180949420(lVar8,param_2);
  }
  if (lVar3 != 0) {
    FUN_1808423c0(lVar3);
  }
  if (lVar6 == 0) {
    puVar7 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x80,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_vca.cpp",
                           0x12f,0,0,1);
    if (puVar7 == (undefined8 *)0x0) {
      iVar4 = 0x26;
      goto LAB_1809a6873;
    }
    puVar1 = puVar7 + 9;
    puVar7[4] = param_1[2];
    puVar2 = puVar7 + 5;
    puVar7[1] = 0;
    *puVar2 = puVar2;
    puVar7[6] = puVar2;
    puVar2 = puVar7 + 7;
    *puVar2 = puVar2;
    puVar7[8] = puVar2;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *puVar7 = &PTR_FUN_180a696d8;
    *puVar1 = puVar1;
    puVar7[10] = puVar1;
    puVar7[0xb] = lVar5;
    puVar7[0xc] = 0;
    puVar7[0xd] = param_1;
    *(undefined4 *)(puVar7 + 0xe) = 0x3f800000;
    *(undefined8 *)((longlong)puVar7 + 0x74) = 0x3f800000;
    lVar8 = *(longlong *)(lVar5 + 0x48);
    if (lVar8 != 0) {
      if (*(longlong *)(lVar8 + 8) != 0) goto LAB_1809a681e;
      *(undefined8 **)(lVar8 + 8) = puVar7;
      puVar7[0xc] = lVar8;
    }
    lVar8 = (**(code **)*puVar7)(puVar7);
    iVar4 = fmod_repository_unregister(*param_1,lVar8 + 0x10,puVar7);
    if (iVar4 == 0) {
      for (uVar9 = *(ulonglong *)(lVar5 + 0x38);
          (*(ulonglong *)(lVar5 + 0x38) <= uVar9 &&
          (uVar9 < (longlong)*(int *)(lVar5 + 0x40) * 0x10 + *(ulonglong *)(lVar5 + 0x38)));
          uVar9 = uVar9 + 0x10) {
        local_res8 = 0;
        iVar4 = FUN_18099e430(param_1[2],uVar9,0xffffffff,&local_res8);
        lVar8 = local_res8;
        if (iVar4 != 0) goto LAB_1809a6873;
        if (local_res8 != 0) {
          local_98 = local_res8;
          local_90 = puVar7;
          iVar4 = fmod_list_node_ctor(puVar1,&local_98);
          if (((iVar4 != 0) || (iVar4 = FUN_1809a7730(puVar7), iVar4 != 0)) ||
             (iVar4 = fmod_list_node_ctor(lVar8 + 0x38,&local_90), iVar4 != 0)) goto LAB_1809a6873;
        }
      }
      iVar4 = FUN_18099ba70(param_1[2] + 0x290,puVar7);
      if ((iVar4 == 0) && (iVar4 = FUN_180996190(puVar7,0), iVar4 == 0)) {
        *(int *)(puVar7 + 0xf) = *(int *)(puVar7 + 0xf) + 1;
        iVar4 = FUN_1809472a0(local_88);
        if (iVar4 == 0) {
          if (param_4 != (undefined8 *)0x0) {
            *param_4 = puVar7;
          }
          iVar4 = 0;
        }
      }
    }
  }
  else {
LAB_1809a681e:
    iVar4 = 0x1c;
  }
LAB_1809a6873:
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
  return iVar4;
}




/* FUN_1809a6900 @ 0x1809a6900 */

undefined8 FUN_1809a6900(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78) + -1;
  *(int *)(param_1 + 0x78) = iVar1;
  if (iVar1 < 0) {
    return 0x1c;
  }
  *(bool *)param_2 = iVar1 != 0;
  return 0;
}




/* fmod_playback_vca_update @ 0x1809a6920 */

undefined8 fmod_playback_vca_update(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_1809a63b0(param_2);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_repository_remove(*param_1,param_2);
    if ((int)uVar2 == 0) {
      lVar1 = param_2[0xc];
      if (lVar1 != 0) {
        if (*(longlong **)(lVar1 + 8) != param_2) {
          return 0x1c;
        }
        *(undefined8 *)(lVar1 + 8) = 0;
      }
      (**(code **)(*param_2 + 0x30))(param_2,0);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_vca.cpp",0x161,1
                   );
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* fmod_playback_vca_release @ 0x1809a69c0 */

ulonglong fmod_playback_vca_release(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  lVar4 = *param_1;
  lVar1 = *(longlong *)(lVar4 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  plVar3 = (longlong *)FUN_180949420(lVar4 + 0x30,param_2);
  if (plVar3 == (longlong *)0x0) {
    plVar3 = (longlong *)FUN_180949420(lVar4,param_2);
  }
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  if (plVar3 != (longlong *)0x0) {
    if ((int)plVar3[1] != 0) {
      iVar7 = 0;
      lVar4 = 0;
      do {
        if (*(int *)(*plVar3 + lVar4 * 4) != -1) {
          iVar8 = *(int *)(*plVar3 + (longlong)iVar7 * 4);
          if (iVar8 != -1) goto LAB_1809a6a70;
          break;
        }
        iVar7 = iVar7 + 1;
        lVar4 = lVar4 + 1;
      } while (lVar4 != (int)plVar3[1]);
    }
LAB_1809a6ae0:
    lVar4 = *param_1;
    lVar1 = *(longlong *)(lVar4 + 0x28);
    if (lVar1 == 0) {
      uVar2 = FUN_18094aed0(lVar4,plVar3 + 5);
    }
    else {
      FUN_180842320(lVar1);
      uVar2 = FUN_18094aed0(lVar4,plVar3 + 5);
      FUN_1808423c0(lVar1);
    }
    if (uVar2 != 0) {
      return (ulonglong)uVar2;
    }
    fmod_playback_system_op_1(plVar3);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_vca.cpp",0x172,1);
  }
  return 0;
LAB_1809a6a70:
  do {
    uVar5 = FUN_1809a63b0(*(undefined8 *)(plVar3[2] + 8 + (longlong)iVar8 * 0x10));
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  } while ((iVar8 != -1) && (iVar8 = *(int *)(plVar3[2] + 4 + (longlong)iVar8 * 0x10), iVar8 != -1))
  ;
  if (iVar7 == -1) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar7 + 1;
  }
  if (iVar7 == (int)plVar3[1]) goto LAB_1809a6ae0;
  lVar4 = (longlong)iVar7;
  piVar6 = (int *)(*plVar3 + lVar4 * 4);
  while (*piVar6 == -1) {
    iVar7 = iVar7 + 1;
    lVar4 = lVar4 + 1;
    piVar6 = piVar6 + 1;
    if (lVar4 == (int)plVar3[1]) goto LAB_1809a6ae0;
  }
  iVar8 = *(int *)(*plVar3 + (longlong)iVar7 * 4);
  if (iVar8 == -1) goto LAB_1809a6ae0;
  goto LAB_1809a6a70;
}




/* FUN_1809a6b70 @ 0x1809a6b70 */

float FUN_1809a6b70(longlong param_1)

{
  return *(float *)(*(longlong *)(param_1 + 0x58) + 0x50) * *(float *)(param_1 + 0x70) *
         *(float *)(param_1 + 0x74);
}




/* FUN_1809a6b90 @ 0x1809a6b90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809a6b90(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  int iVar11;
  undefined1 auStack_a8 [32];
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  if (*(longlong *)(param_1 + 0x58) != 0) {
    lVar6 = *(longlong *)(param_1 + 0x58) + 0x10;
    lVar3 = (**(code **)(*(longlong *)*param_2 + 0x2f0))((longlong *)*param_2,lVar6,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(lVar6,local_60);
    }
    *(longlong *)(param_1 + 0x58) = lVar3;
  }
  uVar4 = FUN_180995bc0(param_1,param_2);
  if ((int)uVar4 == 0) {
    lVar6 = *(longlong *)(param_1 + 0x58);
    if (lVar6 != 0) {
      plVar10 = param_2 + 0x4c;
      if (param_2 == (undefined8 *)0xffffffffffffff08) {
        plVar10 = (longlong *)0x0;
      }
      if (plVar10 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar10 + 0x24) != 0) && ((int)plVar10[1] != 0)) &&
           (iVar8 = *(int *)(*plVar10 +
                            (longlong)
                            (int)((*(uint *)(lVar6 + 0x1c) ^ *(uint *)(lVar6 + 0x18) ^
                                   *(uint *)(lVar6 + 0x14) ^ *(uint *)(lVar6 + 0x10)) &
                                 (int)plVar10[1] - 1U) * 4), iVar8 != -1)) {
          lVar3 = plVar10[2];
          do {
            lVar5 = (longlong)iVar8;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(lVar6 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(lVar6 + 0x18)))
            goto LAB_1809a6c9c;
            iVar8 = *(int *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (iVar8 != -1);
        }
        iVar8 = -1;
LAB_1809a6c9c:
        if (iVar8 != -1) {
          uVar4 = FUN_180996190(param_1,0);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          puVar9 = *(undefined8 **)(param_1 + 0x48);
          puVar1 = (undefined8 *)(param_1 + 0x48);
LAB_1809a6cbf:
          if (puVar9 != puVar1) goto code_r0x0001809a6cc8;
          lVar6 = *(longlong *)(param_1 + 0x58);
          for (plVar10 = *(longlong **)(lVar6 + 0x38);
              (*(longlong **)(lVar6 + 0x38) <= plVar10 &&
              (plVar10 < *(longlong **)(lVar6 + 0x38) + (longlong)*(int *)(lVar6 + 0x40) * 2));
              plVar10 = plVar10 + 2) {
            local_88 = *plVar10;
            lStack_80 = plVar10[1];
            puVar9 = (undefined8 *)*puVar1;
            if (puVar9 != puVar1) {
              while ((lVar3 = (*(code *)**(undefined8 **)puVar9[2])(),
                     local_88 != *(longlong *)(lVar3 + 0x10) ||
                     (lStack_80 != *(longlong *)(lVar3 + 0x18)))) {
                if ((puVar9 == puVar1) || (puVar9 = (undefined8 *)*puVar9, puVar9 == puVar1))
                goto LAB_1809a6dcf;
              }
              plVar7 = (longlong *)FUN_18091bf60();
              local_88 = *plVar7;
              lStack_80 = plVar7[1];
            }
LAB_1809a6dcf:
            if (((((int)local_88 != 0) || ((int)((ulonglong)local_88 >> 0x20) != 0)) ||
                ((int)lStack_80 != 0)) || ((int)((ulonglong)lStack_80 >> 0x20) != 0)) {
              local_78 = 0;
              uVar4 = FUN_18099e430(*(undefined8 *)(param_1 + 0x20),&local_88,0xffffffff,&local_78);
              lVar3 = local_78;
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              if (local_78 != 0) {
                if (param_1 == 0) {
                  return 0x1f;
                }
                local_70 = local_78;
                local_68 = param_1;
                uVar4 = fmod_list_node_ctor(param_1 + 0x48,&local_70);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                uVar4 = FUN_1809a7730(param_1);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                uVar4 = fmod_list_node_ctor(lVar3 + 0x38,&local_68);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
              }
            }
          }
        }
      }
    }
    uVar4 = 0;
  }
  return uVar4;
code_r0x0001809a6cc8:
  puVar2 = (undefined8 *)puVar9[2];
  puVar9 = (undefined8 *)*puVar9;
  lVar6 = (**(code **)*puVar2)(puVar2);
  iVar8 = *(int *)(*(longlong *)(param_1 + 0x58) + 0x40);
  if (0 < iVar8) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x38);
    plVar10 = (longlong *)0x0;
    do {
      iVar11 = (int)plVar10;
      if ((*(longlong *)(lVar3 + (longlong)iVar11 * 0x10) == *(longlong *)(lVar6 + 0x10)) &&
         (*(longlong *)(lVar3 + 8 + (longlong)iVar11 * 0x10) == *(longlong *)(lVar6 + 0x18)))
      goto LAB_1809a6cbf;
      plVar10 = (longlong *)(ulonglong)(iVar11 + 1U);
    } while ((int)(iVar11 + 1U) < iVar8);
  }
  uVar4 = fmod_list_clear_1809a74d0(puVar2,param_1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_1809a4ca0(*(undefined8 *)(param_1 + 0x20),puVar2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  goto LAB_1809a6cbf;
}




/* FUN_1809a6e90 @ 0x1809a6e90 */

undefined8 FUN_1809a6e90(longlong param_1)

{
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  return 0;
}




/* fmod_repository_unregister @ 0x1809a6ea0 */

int fmod_repository_unregister(longlong param_1,undefined4 *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  bool bVar12;
  undefined8 *local_res8;
  undefined8 local_res18;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar11 = *(longlong *)(param_1 + 0x28);
  bVar12 = lVar11 != 0;
  local_res18 = param_3;
  if (bVar12) {
    FUN_180842320(lVar11);
  }
  plVar6 = (longlong *)FUN_180949420(param_1 + 0x30,param_2);
  puVar10 = (undefined8 *)0x0;
  if ((plVar6 == (longlong *)0x0) &&
     (plVar6 = (longlong *)FUN_180949420(param_1,param_2), plVar6 == (longlong *)0x0)) {
    if (bVar12) {
      FUN_1808423c0(lVar11);
    }
  }
  else {
    puVar7 = puVar10;
    if ((*(int *)((longlong)plVar6 + 0x24) != 0) &&
       (((int)plVar6[1] != 0 &&
        (iVar5 = *(int *)(*plVar6 + (longlong)((int)plVar6[1] + -1) * 4), iVar5 != -1)))) {
      lVar1 = plVar6[2];
      do {
        lVar8 = (longlong)iVar5;
        if (*(int *)(lVar1 + lVar8 * 0x10) == -1) {
          puVar7 = *(undefined8 **)(lVar1 + 8 + lVar8 * 0x10);
          break;
        }
        iVar5 = *(int *)(lVar1 + 4 + lVar8 * 0x10);
      } while (iVar5 != -1);
    }
    if (bVar12) {
      FUN_1808423c0(lVar11);
    }
    if (puVar7 != (undefined8 *)0x0) {
      return 0x1f;
    }
  }
  lVar11 = param_1 + 0x30;
  if (*(int *)(param_1 + 0x60) < 1) {
    lVar11 = param_1;
  }
  lVar1 = *(longlong *)(lVar11 + 0x28);
  if (lVar1 == 0) {
    puVar7 = (undefined8 *)FUN_180949420(lVar11,param_2);
  }
  else {
    FUN_180842320(lVar1);
    puVar7 = (undefined8 *)FUN_180949420(lVar11,param_2);
    FUN_1808423c0(lVar1);
  }
  bVar12 = false;
  puVar9 = puVar10;
  if (puVar7 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",
                           0x14a,0,0,1);
    if (puVar9 == (undefined8 *)0x0) {
      iVar5 = 0x26;
      puVar9 = puVar10;
      goto LAB_1809a70d2;
    }
    *puVar9 = 0;
    puVar9[1] = 0;
    bVar12 = true;
    puVar9[2] = 0;
    puVar9[3] = 0;
    *(undefined4 *)(puVar9 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)puVar9 + 0x24) = 0;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(puVar9 + 5) = *param_2;
    *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar2;
    *(undefined4 *)(puVar9 + 6) = uVar3;
    *(undefined4 *)((longlong)puVar9 + 0x34) = uVar4;
    puVar7 = puVar9;
  }
  local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,0xffffffff);
  iVar5 = FUN_18084a630(puVar7,&local_res8,&local_res18);
  if (iVar5 == 0) {
    if (!bVar12) {
      return 0;
    }
    local_38 = *(undefined4 *)(puVar7 + 5);
    uStack_34 = *(undefined4 *)((longlong)puVar7 + 0x2c);
    uStack_30 = *(undefined4 *)(puVar7 + 6);
    uStack_2c = *(undefined4 *)((longlong)puVar7 + 0x34);
    lVar1 = *(longlong *)(lVar11 + 0x28);
    bVar12 = lVar1 != 0;
    local_res8 = puVar7;
    if (bVar12) {
      FUN_180842320(lVar1);
    }
    iVar5 = FUN_18094a4f0(lVar11,&local_38,&local_res8);
    if (iVar5 == 0) {
      if (!bVar12) {
        return 0;
      }
      FUN_1808423c0(lVar1);
      return 0;
    }
    if (bVar12) {
      FUN_1808423c0(lVar1);
    }
    local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,0xffffffff);
    FUN_1808aec10(puVar7,&local_res8);
  }
LAB_1809a70d2:
  if (puVar9 != (undefined8 *)0x0) {
    fmod_playback_system_op_1(puVar9);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar9,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  }
  return iVar5;
}




/* FUN_1809a7150 @ 0x1809a7150 */

undefined8 FUN_1809a7150(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x58);
}




/* FUN_1809a7170 @ 0x1809a7170 */

undefined8 FUN_1809a7170(longlong param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_180996150(param_3);
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    uVar1 = FUN_1809a76b0(param_1);
    return uVar1;
  }
  if (param_2 != 1) {
    return 0x1c;
  }
  return 0;
}




/* fmod_list_node_ctor @ 0x1809a71b0 */

undefined8 fmod_list_node_ctor(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,0,0,1);
  if (plVar1 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar1 = (longlong)plVar1;
  plVar1[1] = (longlong)plVar1;
  plVar1[2] = *param_2;
  plVar1[1] = *(longlong *)(param_1 + 8);
  *plVar1 = param_1;
  *(longlong **)(param_1 + 8) = plVar1;
  *(longlong **)plVar1[1] = plVar1;
  return 0;
}




/* fmod_repository_remove @ 0x1809a7240 */

int fmod_repository_remove(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  int *piVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  lVar4 = (**(code **)*param_2)(param_2);
  plVar5 = (longlong *)FUN_180949420(param_1 + 0x30,lVar4 + 0x10);
  if (plVar5 == (longlong *)0x0) {
    plVar5 = (longlong *)FUN_180949420(param_1,lVar4 + 0x10);
    bVar2 = true;
    if (plVar5 == (longlong *)0x0) {
      iVar3 = 0x1f;
      goto LAB_1809a7398;
    }
  }
  else {
    bVar2 = false;
  }
  if (*(int *)((longlong)plVar5 + 0x24) == 0) {
LAB_1809a733e:
    if (bVar2) {
      iVar3 = FUN_18094b1e0(param_1,plVar5 + 5);
    }
    else {
      iVar3 = FUN_18094b1e0(param_1 + 0x30,plVar5 + 5);
    }
    if (iVar3 != 0) goto LAB_1809a7398;
    fmod_playback_system_op_1(plVar5);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar5,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x107,1);
  }
  else {
    if ((int)plVar5[1] == 0) {
      iVar3 = 0x1c;
      goto LAB_1809a7398;
    }
    lVar4 = (longlong)((int)plVar5[1] + -1);
    piVar6 = (int *)(*plVar5 + lVar4 * 4);
    iVar3 = *(int *)(*plVar5 + lVar4 * 4);
    if (iVar3 != -1) {
      do {
        if (*(int *)(plVar5[2] + (longlong)iVar3 * 0x10) == -1) {
          iVar3 = *piVar6;
          lVar4 = (longlong)iVar3 * 0x10 + plVar5[2];
          *(undefined8 *)(lVar4 + 8) = 0;
          *piVar6 = *(int *)(lVar4 + 4);
          *(int *)(lVar4 + 4) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          break;
        }
        piVar6 = (int *)((longlong)iVar3 * 0x10 + 4 + plVar5[2]);
        iVar3 = *piVar6;
      } while (iVar3 != -1);
    }
    if (*(int *)((longlong)plVar5 + 0x24) == 0) goto LAB_1809a733e;
  }
  iVar3 = 0;
LAB_1809a7398:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar3;
}




/* fmod_list_remove @ 0x1809a73d0 */

undefined8 fmod_list_remove(longlong param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  plVar1 = (longlong *)(param_1 + 0x28);
  plVar3 = plVar2;
  while ((plVar2 != plVar1 && (plVar2[2] != param_2))) {
    if (plVar3 != plVar1) {
      plVar2 = (longlong *)*plVar3;
      plVar3 = plVar2;
    }
  }
  if (plVar3 != plVar1) {
    if (plVar3 == plVar1) {
      return 0x1c;
    }
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
  }
  fmod_list_size(param_2,param_1);
  if (param_3 == '\0') {
    return 0;
  }
  uVar4 = FUN_180946e00(param_2);
  return uVar4;
}




/* fmod_list_clear_1809a74d0 @ 0x1809a74d0 */

undefined8 fmod_list_clear_1809a74d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  plVar2 = *(longlong **)(param_1 + 0x38);
  plVar1 = (longlong *)(param_1 + 0x38);
  plVar3 = plVar2;
  while ((plVar3 != plVar1 && (plVar3[2] != param_2))) {
    if (plVar2 != plVar1) {
      plVar2 = (longlong *)*plVar2;
      plVar3 = plVar2;
    }
  }
  if (plVar2 != plVar1) {
    if (plVar2 == plVar1) {
      return 0x1c;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
  }
  plVar2 = *(longlong **)(param_2 + 0x48);
  plVar1 = (longlong *)(param_2 + 0x48);
  plVar3 = plVar2;
  while ((plVar2 != plVar1 && (plVar2[2] != param_1))) {
    if (plVar3 != plVar1) {
      plVar2 = (longlong *)*plVar3;
      plVar3 = plVar2;
    }
  }
  if (plVar3 == plVar1) {
    return 0x1c;
  }
  *(longlong *)plVar3[1] = *plVar3;
  *(longlong *)(*plVar3 + 8) = plVar3[1];
  plVar3[1] = (longlong)plVar3;
  *plVar3 = (longlong)plVar3;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
  uVar4 = FUN_1809a7730(param_2);
  return uVar4;
}




/* fmod_list_size @ 0x1809a7610 */

undefined8 fmod_list_size(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = (longlong *)(param_1 + 0xb0);
  plVar2 = (longlong *)*plVar1;
  plVar3 = plVar2;
  while ((plVar2 != plVar1 && (plVar2[2] != param_2))) {
    if (plVar3 != plVar1) {
      plVar2 = (longlong *)*plVar3;
      plVar3 = plVar2;
    }
  }
  if (plVar3 != plVar1) {
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
    return 0;
  }
  return 0x1c;
}




/* FUN_1809a76b0 @ 0x1809a76b0 */

undefined8 FUN_1809a76b0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  for (puVar1 = *(undefined8 **)(param_1 + 0x28); puVar1 != (undefined8 *)(param_1 + 0x28);
      puVar1 = (undefined8 *)*puVar1) {
    uVar2 = FUN_180946e00(puVar1[2]);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (puVar1 == (undefined8 *)(param_1 + 0x28)) break;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x38);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 0x38)) {
      return 0;
    }
    uVar2 = FUN_1809a7730(puVar1[2]);
    if ((int)uVar2 != 0) break;
    if (puVar1 == (undefined8 *)(param_1 + 0x38)) {
      return 0;
    }
    puVar1 = (undefined8 *)*puVar1;
  }
  return uVar2;
}




/* FUN_1809a7730 @ 0x1809a7730 */

undefined8 FUN_1809a7730(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  float fVar5;
  
  fVar5 = DAT_180b26e1c;
  for (puVar1 = *(undefined8 **)(param_1 + 0x48); puVar1 != (undefined8 *)(param_1 + 0x48);
      puVar1 = (undefined8 *)*puVar1) {
    lVar2 = puVar1[2];
    fVar5 = fVar5 * *(float *)(*(longlong *)(lVar2 + 0x58) + 0x50) * *(float *)(lVar2 + 0x70) *
                    *(float *)(lVar2 + 0x74);
  }
  if (fVar5 != *(float *)(param_1 + 0x70)) {
    puVar1 = (undefined8 *)(param_1 + 0x28);
    *(float *)(param_1 + 0x70) = fVar5;
    for (puVar3 = (undefined8 *)*puVar1; puVar3 != puVar1; puVar3 = (undefined8 *)*puVar3) {
      uVar4 = FUN_180946e00(puVar3[2]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (puVar3 == puVar1) break;
    }
    for (puVar1 = *(undefined8 **)(param_1 + 0x38); puVar1 != (undefined8 *)(param_1 + 0x38);
        puVar1 = (undefined8 *)*puVar1) {
      uVar4 = FUN_1809a7730(puVar1[2]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (puVar1 == (undefined8 *)(param_1 + 0x38)) {
        return 0;
      }
    }
  }
  return 0;
}




/* FUN_1809a77f0 @ 0x1809a77f0 */

void FUN_1809a77f0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_2 + 0x38))(param_2);
  FUN_1809a1210(*(undefined8 *)(lVar1 + 8),param_2);
  return;
}




/* FUN_1809a7820 @ 0x1809a7820 */

void FUN_1809a7820(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_2 + 0x38))(param_2);
  FUN_180997e30(*(longlong *)(lVar1 + 8) + 0x388,param_2);
  return;
}




/* FUN_1809a7850 @ 0x1809a7850 */

void FUN_1809a7850(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*(longlong *)(param_2 + 8) + 0x38))(param_2 + 8);
  if (*(char *)(*(longlong *)(lVar1 + 8) + 0x780) == '\0') {
    fmod_playback_factory_op_5(*(longlong *)(lVar1 + 8) + 0x3c8,param_2);
    return;
  }
  return;
}




/* FUN_1809a7890 @ 0x1809a7890 */

void FUN_1809a7890(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_2 + 0x38))(param_2);
  fmod_playback_vca_update(*(longlong *)(lVar1 + 8) + 0x3a8,param_2);
  return;
}




/* FUN_1809a8350 @ 0x1809a8350 */

undefined8 FUN_1809a8350(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_res10 [24];
  
  if (param_2 == 0) {
    return 0x1c;
  }
  sVar1 = *(short *)(param_2 + 0xc);
  if (sVar1 == 0) {
    if (param_1 + 0xf8 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(param_1 + 0xf8,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else if (sVar1 == 1) {
    lVar3 = param_1 + 0x120;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else if (sVar1 == 2) {
    lVar3 = param_1 + 0x170;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else if (sVar1 == 3) {
    lVar3 = param_1 + 0x148;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else {
    if (sVar1 != 0x1e) {
      return 0x1c;
    }
    lVar3 = param_1 + 0x198;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  return 0x44;
}




/* FUN_1809a8490 @ 0x1809a8490 */

undefined8 FUN_1809a8490(longlong param_1,longlong param_2)

{
  short sVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_res10 [24];
  
  if (param_2 == 0) {
    return 0x1c;
  }
  sVar1 = *(short *)(param_2 + 0xc);
  if (sVar1 == 0) {
    if (param_1 + 0xf8 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(param_1 + 0xf8,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else if (sVar1 == 1) {
    lVar3 = param_1 + 0x120;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else if (sVar1 == 2) {
    lVar3 = param_1 + 0x170;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else if (sVar1 == 3) {
    lVar3 = param_1 + 0x148;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else if (sVar1 == 0x1e) {
    lVar3 = param_1 + 0x198;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  else {
    if (sVar1 != 8) {
      return 0x1c;
    }
    lVar3 = param_1 + 0x260;
    if (param_1 == -0xf8) {
      lVar3 = 0;
    }
    if (lVar3 != 0) {
      local_res10[0] = 1;
      uVar2 = FUN_18096f6d0(lVar3,param_2 + 0x10,local_res10);
      return uVar2;
    }
  }
  return 0x44;
}




/* FUN_1809a8610 @ 0x1809a8610 */

undefined8 FUN_1809a8610(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 local_res10 [24];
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
  if (param_1 + 8 != 0) {
    local_res10[0] = 1;
    uVar1 = FUN_18096f6d0(param_1 + 8,&local_18,local_res10);
    return uVar1;
  }
  return 0x44;
}




/* FUN_1809a8660 @ 0x1809a8660 */

undefined8 FUN_1809a8660(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_res10 [24];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_2 == (longlong *)0x0) {
    return 0x1c;
  }
  if (*(ushort *)((longlong)param_2 + 0xc) < 4) {
    (**(code **)(*param_2 + 0x28))(param_2,&local_18);
    local_28 = local_18;
    uStack_24 = uStack_14;
    uStack_20 = uStack_10;
    uStack_1c = uStack_c;
    if (param_1 + 8 != 0) {
      local_res10[0] = 1;
      uVar1 = FUN_18096f6d0(param_1 + 8,&local_28,local_res10);
      return uVar1;
    }
  }
  else {
    if (*(ushort *)((longlong)param_2 + 0xc) != 8) {
      return 0x1c;
    }
    (**(code **)(*param_2 + 0x28))(param_2);
    local_18 = local_28;
    uStack_14 = uStack_24;
    uStack_10 = uStack_20;
    uStack_c = uStack_1c;
    lVar2 = param_1 + 0x80;
    if (param_1 == -8) {
      lVar2 = 0;
    }
    if (lVar2 != 0) {
      local_res10[0] = 1;
      uVar1 = FUN_18096f6d0(local_28,&local_18,local_res10);
      return uVar1;
    }
  }
  return 0x44;
}




/* FUN_1809a8730 @ 0x1809a8730 */

undefined8 FUN_1809a8730(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_res10 [24];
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
  lVar2 = param_1 + 0x30;
  if (param_1 == -8) {
    lVar2 = 0;
  }
  if (lVar2 != 0) {
    local_res10[0] = 1;
    uVar1 = FUN_18096f6d0(local_18,&local_18,local_res10);
    return uVar1;
  }
  return 0x44;
}




/* FUN_1809a8790 @ 0x1809a8790 */

undefined8 FUN_1809a8790(longlong param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  auVar1 = *param_2;
  plVar5 = (longlong *)0x0;
  plVar6 = (longlong *)(param_1 + 0x1c0);
  if (param_1 == -0xf8) {
    plVar6 = plVar5;
  }
  if (plVar6 != (longlong *)0x0) {
    if ((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) {
      iVar4 = *(int *)(*plVar6 +
                      (longlong)
                      (int)((auVar1._4_4_ ^ auVar1._12_4_ ^ auVar1._0_4_ ^ auVar1._8_4_) &
                           (int)plVar6[1] - 1U) * 4);
      if (iVar4 != -1) {
        lVar2 = plVar6[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == auVar1._0_8_) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == auVar1._8_8_)) goto LAB_1809a8834;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
    }
    iVar4 = -1;
LAB_1809a8834:
    if (iVar4 != -1) {
      return 1;
    }
  }
  auVar1 = *param_2;
  plVar6 = (longlong *)(param_1 + 0x1e8);
  if (param_1 == -0xf8) {
    plVar6 = plVar5;
  }
  if (plVar6 != (longlong *)0x0) {
    if ((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) {
      iVar4 = *(int *)(*plVar6 +
                      (longlong)
                      (int)((auVar1._4_4_ ^ auVar1._12_4_ ^ auVar1._0_4_ ^ auVar1._8_4_) &
                           (int)plVar6[1] - 1U) * 4);
      if (iVar4 != -1) {
        lVar2 = plVar6[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == auVar1._0_8_) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == auVar1._8_8_)) goto LAB_1809a88c4;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
    }
    iVar4 = -1;
LAB_1809a88c4:
    if (iVar4 != -1) {
      return 1;
    }
  }
  auVar1 = *param_2;
  plVar6 = (longlong *)(param_1 + 0x210);
  if (param_1 == -0xf8) {
    plVar6 = plVar5;
  }
  if (plVar6 != (longlong *)0x0) {
    if ((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) {
      iVar4 = *(int *)(*plVar6 +
                      (longlong)
                      (int)((auVar1._4_4_ ^ auVar1._12_4_ ^ auVar1._0_4_ ^ auVar1._8_4_) &
                           (int)plVar6[1] - 1U) * 4);
      if (iVar4 != -1) {
        lVar2 = plVar6[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == auVar1._0_8_) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == auVar1._8_8_)) goto LAB_1809a8954;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
    }
    iVar4 = -1;
LAB_1809a8954:
    if (iVar4 != -1) {
      return 1;
    }
  }
  auVar1 = *param_2;
  plVar6 = (longlong *)(param_1 + 0x238);
  if (param_1 == -0xf8) {
    plVar6 = plVar5;
  }
  if (plVar6 != (longlong *)0x0) {
    if ((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) {
      iVar4 = *(int *)(*plVar6 +
                      (longlong)
                      (int)((auVar1._4_4_ ^ auVar1._12_4_ ^ auVar1._0_4_ ^ auVar1._8_4_) &
                           (int)plVar6[1] - 1U) * 4);
      if (iVar4 != -1) {
        lVar2 = plVar6[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == auVar1._0_8_) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == auVar1._8_8_)) goto LAB_1809a89e7;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
    }
    iVar4 = -1;
LAB_1809a89e7:
    if (iVar4 != -1) {
      return 1;
    }
  }
  return 0;
}




/* FUN_1809a8a10 @ 0x1809a8a10 */

ulonglong FUN_1809a8a10(longlong param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong in_RAX;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if (param_2 != 0) {
    uVar1 = *(ushort *)(param_2 + 0xc);
    in_RAX = (ulonglong)uVar1;
    if (uVar1 == 0) {
      uVar3 = 0;
      if ((param_2 != 0) && ((longlong *)(param_1 + 0xf8) != (longlong *)0x0)) {
        if ((*(int *)(param_1 + 0x11c) != 0) &&
           ((*(int *)(param_1 + 0x100) != 0 &&
            (uVar4 = *(uint *)(*(longlong *)(param_1 + 0xf8) +
                              (longlong)
                              (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                     *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                   *(int *)(param_1 + 0x100) - 1U) * 4), uVar4 != 0xffffffff)))) {
          lVar2 = *(longlong *)(param_1 + 0x108);
          do {
            uVar3 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a7c5d;
            uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar3 = 0xffffffff;
LAB_1809a7c5d:
        if ((int)uVar3 != -1) {
          return CONCAT71((int7)(uVar3 >> 8),1);
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 1) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x120);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7bcd;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7bcd:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 2) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x170);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a801d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a801d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 3) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x148);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7cfd;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7cfd:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0x1e) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x198);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7e3d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7e3d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809a8a50 @ 0x1809a8a50 */

ulonglong FUN_1809a8a50(longlong param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong in_RAX;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if (param_2 != 0) {
    uVar1 = *(ushort *)(param_2 + 0xc);
    in_RAX = (ulonglong)uVar1;
    if (uVar1 == 4) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x1c0);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a794d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a794d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 5) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x1e8);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7edd;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7edd:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 6) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x210);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a815d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a815d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 7) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x238);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a81fd;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a81fd:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809a8a90 @ 0x1809a8a90 */

ulonglong FUN_1809a8a90(longlong param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong in_RAX;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if (param_2 != 0) {
    uVar1 = *(ushort *)(param_2 + 0xc);
    in_RAX = (ulonglong)uVar1;
    if (uVar1 == 10) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x3c8);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7f7d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7f7d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xb) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x2d8);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7a8d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7a8d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xc) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x378);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7d9d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7d9d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xd) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x3a0);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a80bd;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a80bd:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xe) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x2b0);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7b2d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7b2d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xf) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x350);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a833d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a833d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0x1c) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x300);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a79ed;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a79ed:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0x1d) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x328);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a829d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a829d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809a8af0 @ 0x1809a8af0 */

ulonglong FUN_1809a8af0(longlong param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong in_RAX;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if (param_2 != 0) {
    uVar1 = *(ushort *)(param_2 + 0xc);
    in_RAX = (ulonglong)uVar1;
    if (uVar1 == 0xc) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x378);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7d9d;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a7d9d:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xd) {
      uVar3 = 0;
      if (param_2 != 0) {
        uVar3 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x3a0);
        if (uVar3 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar2 = plVar6[2];
            do {
              uVar3 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a80bd;
              uVar4 = *(uint *)(lVar2 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar3 = 0xffffffff;
LAB_1809a80bd:
          if ((int)uVar3 != -1) {
            return CONCAT71((int7)(uVar3 >> 8),1);
          }
        }
      }
      return uVar3 & 0xffffffffffffff00;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809a8b10 @ 0x1809a8b10 */

ulonglong FUN_1809a8b10(longlong param_1,longlong param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong in_RAX;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  
  if (param_2 == 0) goto LAB_1809a8ee6;
  uVar1 = *(ushort *)(param_2 + 0xc);
  in_RAX = (ulonglong)uVar1;
  if (uVar1 == 0) {
    uVar2 = 0;
    if ((param_2 != 0) && ((longlong *)(param_1 + 0xf8) != (longlong *)0x0)) {
      if ((*(int *)(param_1 + 0x11c) != 0) &&
         ((*(int *)(param_1 + 0x100) != 0 &&
          (uVar4 = *(uint *)(*(longlong *)(param_1 + 0xf8) +
                            (longlong)
                            (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                   *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                 *(int *)(param_1 + 0x100) - 1U) * 4), uVar4 != 0xffffffff)))) {
        lVar3 = *(longlong *)(param_1 + 0x108);
        do {
          uVar2 = (ulonglong)uVar4;
          lVar5 = (longlong)(int)uVar4;
          if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
             (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
          goto LAB_1809a7c5d;
          uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
        } while (uVar4 != 0xffffffff);
      }
      uVar2 = 0xffffffff;
LAB_1809a7c5d:
      if ((int)uVar2 != -1) {
        return CONCAT71((int7)(uVar2 >> 8),1);
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 1) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x120);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a7bcd;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a7bcd:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 2) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x170);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a801d;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a801d:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 3) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x148);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a7cfd;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a7cfd:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 0x1e) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x198);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a7e3d;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a7e3d:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 4) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x1c0);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a794d;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a794d:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 5) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x1e8);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a7edd;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a7edd:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 6) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x210);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a815d;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a815d:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 7) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = param_1 + 0xf8;
      plVar6 = (longlong *)(param_1 + 0x238);
      if (uVar2 == 0) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (uVar4 = *(uint *)(*plVar6 +
                             (longlong)
                             (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                    *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                  (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
          lVar3 = plVar6[2];
          do {
            uVar2 = (ulonglong)uVar4;
            lVar5 = (longlong)(int)uVar4;
            if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
            goto LAB_1809a81fd;
            uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
          } while (uVar4 != 0xffffffff);
        }
        uVar2 = 0xffffffff;
LAB_1809a81fd:
        if ((int)uVar2 != -1) {
          return CONCAT71((int7)(uVar2 >> 8),1);
        }
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
  if (uVar1 == 0x14) {
    in_RAX = param_1 + 0xf8;
    puVar7 = (ulonglong *)(param_1 + 0x468);
    if (in_RAX == 0) {
      puVar7 = (ulonglong *)0x0;
    }
    if (puVar7 == (ulonglong *)0x0) goto LAB_1809a8ee6;
    if (*(int *)((longlong)puVar7 + 0x24) != 0) {
      uVar4 = (uint)puVar7[1];
      in_RAX = (ulonglong)uVar4;
      if (uVar4 != 0) {
        in_RAX = *puVar7;
        uVar4 = *(uint *)(in_RAX + (longlong)
                                   (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                          *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                        uVar4 - 1) * 4);
        if (uVar4 != 0xffffffff) {
          uVar2 = puVar7[2];
          in_RAX = (ulonglong)uVar4;
          do {
            lVar3 = (longlong)(int)in_RAX;
            if ((*(longlong *)(uVar2 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
               (in_RAX = *(ulonglong *)(uVar2 + 8 + lVar3 * 0x18),
               in_RAX == *(ulonglong *)(param_2 + 0x18))) goto LAB_1809a8c0f;
            uVar4 = *(uint *)(uVar2 + 0x10 + lVar3 * 0x18);
            in_RAX = (ulonglong)uVar4;
          } while (uVar4 != 0xffffffff);
        }
      }
    }
  }
  else {
    if (uVar1 == 10) {
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x3c8);
        if (uVar2 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar3 = plVar6[2];
            do {
              uVar2 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7f7d;
              uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar2 = 0xffffffff;
LAB_1809a7f7d:
          if ((int)uVar2 != -1) {
            return CONCAT71((int7)(uVar2 >> 8),1);
          }
        }
      }
      return uVar2 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xb) {
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x2d8);
        if (uVar2 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar3 = plVar6[2];
            do {
              uVar2 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7a8d;
              uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar2 = 0xffffffff;
LAB_1809a7a8d:
          if ((int)uVar2 != -1) {
            return CONCAT71((int7)(uVar2 >> 8),1);
          }
        }
      }
      return uVar2 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xc) {
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x378);
        if (uVar2 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar3 = plVar6[2];
            do {
              uVar2 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7d9d;
              uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar2 = 0xffffffff;
LAB_1809a7d9d:
          if ((int)uVar2 != -1) {
            return CONCAT71((int7)(uVar2 >> 8),1);
          }
        }
      }
      return uVar2 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xd) {
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x3a0);
        if (uVar2 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar3 = plVar6[2];
            do {
              uVar2 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a80bd;
              uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar2 = 0xffffffff;
LAB_1809a80bd:
          if ((int)uVar2 != -1) {
            return CONCAT71((int7)(uVar2 >> 8),1);
          }
        }
      }
      return uVar2 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xe) {
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x2b0);
        if (uVar2 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar3 = plVar6[2];
            do {
              uVar2 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a7b2d;
              uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar2 = 0xffffffff;
LAB_1809a7b2d:
          if ((int)uVar2 != -1) {
            return CONCAT71((int7)(uVar2 >> 8),1);
          }
        }
      }
      return uVar2 & 0xffffffffffffff00;
    }
    if (uVar1 == 0xf) {
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = param_1 + 0xf8;
        plVar6 = (longlong *)(param_1 + 0x350);
        if (uVar2 == 0) {
          plVar6 = (longlong *)0x0;
        }
        if (plVar6 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
             (uVar4 = *(uint *)(*plVar6 +
                               (longlong)
                               (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                      *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                    (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
            lVar3 = plVar6[2];
            do {
              uVar2 = (ulonglong)uVar4;
              lVar5 = (longlong)(int)uVar4;
              if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
              goto LAB_1809a833d;
              uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
            } while (uVar4 != 0xffffffff);
          }
          uVar2 = 0xffffffff;
LAB_1809a833d:
          if ((int)uVar2 != -1) {
            return CONCAT71((int7)(uVar2 >> 8),1);
          }
        }
      }
      return uVar2 & 0xffffffffffffff00;
    }
    if (uVar1 == 0x13) {
      in_RAX = param_1 + 0xf8;
      puVar7 = (ulonglong *)(param_1 + 0x440);
      if (in_RAX == 0) {
        puVar7 = (ulonglong *)0x0;
      }
      if (puVar7 == (ulonglong *)0x0) goto LAB_1809a8ee6;
      if (*(int *)((longlong)puVar7 + 0x24) != 0) {
        uVar4 = (uint)puVar7[1];
        in_RAX = (ulonglong)uVar4;
        if (uVar4 != 0) {
          in_RAX = *puVar7;
          uVar4 = *(uint *)(in_RAX + (longlong)
                                     (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                            *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                          uVar4 - 1) * 4);
          if (uVar4 != 0xffffffff) {
            uVar2 = puVar7[2];
            do {
              lVar3 = (longlong)(int)uVar4;
              if ((*(longlong *)(uVar2 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (in_RAX = *(ulonglong *)(uVar2 + 8 + lVar3 * 0x18),
                 in_RAX == *(ulonglong *)(param_2 + 0x18))) goto LAB_1809a8c0f;
              uVar4 = *(uint *)(uVar2 + 0x10 + lVar3 * 0x18);
            } while (uVar4 != 0xffffffff);
            in_RAX = 0xffffffff;
          }
        }
      }
    }
    else if (uVar1 == 0x16) {
      in_RAX = param_1 + 0xf8;
      puVar7 = (ulonglong *)(param_1 + 0x4b8);
      if (in_RAX == 0) {
        puVar7 = (ulonglong *)0x0;
      }
      if (puVar7 == (ulonglong *)0x0) goto LAB_1809a8ee6;
      if (*(int *)((longlong)puVar7 + 0x24) != 0) {
        uVar4 = (uint)puVar7[1];
        in_RAX = (ulonglong)uVar4;
        if (uVar4 != 0) {
          in_RAX = *puVar7;
          uVar4 = *(uint *)(in_RAX + (longlong)
                                     (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                            *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                          uVar4 - 1) * 4);
          if (uVar4 != 0xffffffff) {
            uVar2 = puVar7[2];
            do {
              lVar3 = (longlong)(int)uVar4;
              if ((*(longlong *)(uVar2 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (in_RAX = *(ulonglong *)(uVar2 + 8 + lVar3 * 0x18),
                 in_RAX == *(ulonglong *)(param_2 + 0x18))) goto LAB_1809a8c0f;
              uVar4 = *(uint *)(uVar2 + 0x10 + lVar3 * 0x18);
            } while (uVar4 != 0xffffffff);
            in_RAX = 0xffffffff;
          }
        }
      }
    }
    else if (uVar1 == 0x15) {
      in_RAX = param_1 + 0xf8;
      puVar7 = (ulonglong *)(param_1 + 0x490);
      if (in_RAX == 0) {
        puVar7 = (ulonglong *)0x0;
      }
      if (puVar7 == (ulonglong *)0x0) goto LAB_1809a8ee6;
      if (*(int *)((longlong)puVar7 + 0x24) != 0) {
        uVar4 = (uint)puVar7[1];
        in_RAX = (ulonglong)uVar4;
        if (uVar4 != 0) {
          in_RAX = *puVar7;
          uVar4 = *(uint *)(in_RAX + (longlong)
                                     (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                            *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                          uVar4 - 1) * 4);
          if (uVar4 != 0xffffffff) {
            uVar2 = puVar7[2];
            do {
              lVar3 = (longlong)(int)uVar4;
              if ((*(longlong *)(uVar2 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (in_RAX = *(ulonglong *)(uVar2 + 8 + lVar3 * 0x18),
                 in_RAX == *(ulonglong *)(param_2 + 0x18))) goto LAB_1809a8c0f;
              uVar4 = *(uint *)(uVar2 + 0x10 + lVar3 * 0x18);
            } while (uVar4 != 0xffffffff);
            in_RAX = 0xffffffff;
          }
        }
      }
    }
    else {
      if (uVar1 != 8) {
        if (uVar1 == 0x1c) {
          uVar2 = 0;
          if (param_2 != 0) {
            uVar2 = param_1 + 0xf8;
            plVar6 = (longlong *)(param_1 + 0x300);
            if (uVar2 == 0) {
              plVar6 = (longlong *)0x0;
            }
            if (plVar6 != (longlong *)0x0) {
              if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
                 (uVar4 = *(uint *)(*plVar6 +
                                   (longlong)
                                   (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                          *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                        (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
                lVar3 = plVar6[2];
                do {
                  uVar2 = (ulonglong)uVar4;
                  lVar5 = (longlong)(int)uVar4;
                  if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                     (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
                  goto LAB_1809a79ed;
                  uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
                } while (uVar4 != 0xffffffff);
              }
              uVar2 = 0xffffffff;
LAB_1809a79ed:
              if ((int)uVar2 != -1) {
                return CONCAT71((int7)(uVar2 >> 8),1);
              }
            }
          }
          return uVar2 & 0xffffffffffffff00;
        }
        if (uVar1 == 0x1d) {
          uVar2 = 0;
          if (param_2 != 0) {
            uVar2 = param_1 + 0xf8;
            plVar6 = (longlong *)(param_1 + 0x328);
            if (uVar2 == 0) {
              plVar6 = (longlong *)0x0;
            }
            if (plVar6 != (longlong *)0x0) {
              if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
                 (uVar4 = *(uint *)(*plVar6 +
                                   (longlong)
                                   (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                          *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                        (int)plVar6[1] - 1U) * 4), uVar4 != 0xffffffff)) {
                lVar3 = plVar6[2];
                do {
                  uVar2 = (ulonglong)uVar4;
                  lVar5 = (longlong)(int)uVar4;
                  if ((*(longlong *)(lVar3 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                     (*(longlong *)(lVar3 + 8 + lVar5 * 0x18) == *(longlong *)(param_2 + 0x18)))
                  goto LAB_1809a829d;
                  uVar4 = *(uint *)(lVar3 + 0x10 + lVar5 * 0x18);
                } while (uVar4 != 0xffffffff);
              }
              uVar2 = 0xffffffff;
LAB_1809a829d:
              if ((int)uVar2 != -1) {
                return CONCAT71((int7)(uVar2 >> 8),1);
              }
            }
          }
          return uVar2 & 0xffffffffffffff00;
        }
        goto LAB_1809a8ee6;
      }
      in_RAX = param_1 + 0xf8;
      puVar7 = (ulonglong *)(param_1 + 0x260);
      if (in_RAX == 0) {
        puVar7 = (ulonglong *)0x0;
      }
      if (puVar7 == (ulonglong *)0x0) goto LAB_1809a8ee6;
      if (*(int *)((longlong)puVar7 + 0x24) != 0) {
        uVar4 = (uint)puVar7[1];
        in_RAX = (ulonglong)uVar4;
        if (uVar4 != 0) {
          in_RAX = *puVar7;
          uVar4 = *(uint *)(in_RAX + (longlong)
                                     (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                            *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                          uVar4 - 1) * 4);
          if (uVar4 != 0xffffffff) {
            uVar2 = puVar7[2];
            do {
              lVar3 = (longlong)(int)uVar4;
              if ((*(longlong *)(uVar2 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
                 (in_RAX = *(ulonglong *)(uVar2 + 8 + lVar3 * 0x18),
                 in_RAX == *(ulonglong *)(param_2 + 0x18))) goto LAB_1809a8c0f;
              uVar4 = *(uint *)(uVar2 + 0x10 + lVar3 * 0x18);
            } while (uVar4 != 0xffffffff);
            in_RAX = 0xffffffff;
          }
        }
      }
    }
  }
  uVar4 = 0xffffffff;
LAB_1809a8c0f:
  if (uVar4 != 0xffffffff) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
LAB_1809a8ee6:
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809a8ef0 @ 0x1809a8ef0 */

ulonglong FUN_1809a8ef0(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong in_RAX;
  longlong lVar3;
  uint uVar4;
  ulonglong *puVar5;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint uStack_c;
  
  if (param_2 != (longlong *)0x0) {
    uVar1 = *(ushort *)((longlong)param_2 + 0xc);
    in_RAX = (ulonglong)uVar1;
    if (uVar1 == 0x10) {
      in_RAX = param_1 + 0xf8;
      puVar5 = (ulonglong *)(param_1 + 0x3f0);
      if (in_RAX == 0) {
        puVar5 = (ulonglong *)0x0;
      }
      if (puVar5 != (ulonglong *)0x0) {
        if (*(int *)((longlong)puVar5 + 0x24) != 0) {
          uVar4 = (uint)puVar5[1];
          in_RAX = (ulonglong)uVar4;
          if (uVar4 != 0) {
            in_RAX = *puVar5;
            uVar4 = *(uint *)(in_RAX + (longlong)
                                       (int)((*(uint *)((longlong)param_2 + 0x1c) ^
                                              *(uint *)(param_2 + 3) ^
                                              *(uint *)((longlong)param_2 + 0x14) ^
                                             *(uint *)(param_2 + 2)) & uVar4 - 1) * 4);
            if (uVar4 != 0xffffffff) {
              uVar2 = puVar5[2];
              in_RAX = (ulonglong)uVar4;
              do {
                lVar3 = (longlong)(int)in_RAX;
                if ((*(longlong *)(uVar2 + lVar3 * 0x18) == param_2[2]) &&
                   (in_RAX = *(ulonglong *)(uVar2 + 8 + lVar3 * 0x18), in_RAX == param_2[3]))
                goto LAB_1809a8f9c;
                uVar4 = *(uint *)(uVar2 + 0x10 + lVar3 * 0x18);
                in_RAX = (ulonglong)uVar4;
              } while (uVar4 != 0xffffffff);
            }
          }
        }
        uVar4 = 0xffffffff;
LAB_1809a8f9c:
        if (uVar4 != 0xffffffff) {
          return CONCAT71((int7)(in_RAX >> 8),1);
        }
      }
    }
    else if (uVar1 == 0x11) {
      (**(code **)(*param_2 + 0x18))(param_2,&local_18);
      in_RAX = param_1 + 0xf8;
      puVar5 = (ulonglong *)(param_1 + 0x3f0);
      if (in_RAX == 0) {
        puVar5 = (ulonglong *)0x0;
      }
      if (puVar5 != (ulonglong *)0x0) {
        if (*(int *)((longlong)puVar5 + 0x24) != 0) {
          uVar4 = (uint)puVar5[1];
          in_RAX = (ulonglong)uVar4;
          if (uVar4 != 0) {
            in_RAX = *puVar5;
            uVar4 = *(uint *)(in_RAX + (longlong)
                                       (int)((local_18 ^ uStack_14 ^ local_10 ^ uStack_c) &
                                            uVar4 - 1) * 4);
            if (uVar4 != 0xffffffff) {
              uVar2 = puVar5[2];
              in_RAX = (ulonglong)uVar4;
              do {
                in_RAX = (ulonglong)(int)in_RAX;
                if ((*(longlong *)(uVar2 + in_RAX * 0x18) == CONCAT44(uStack_14,local_18)) &&
                   (*(longlong *)(uVar2 + 8 + in_RAX * 0x18) == CONCAT44(uStack_c,local_10)))
                goto LAB_1809a9044;
                uVar4 = *(uint *)(uVar2 + 0x10 + in_RAX * 0x18);
                in_RAX = (ulonglong)uVar4;
              } while (uVar4 != 0xffffffff);
            }
          }
        }
        uVar4 = 0xffffffff;
LAB_1809a9044:
        return CONCAT71((int7)(in_RAX >> 8),uVar4 != 0xffffffff);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809a9060 @ 0x1809a9060 */

bool FUN_1809a9060(longlong param_1,undefined1 (*param_2) [16])

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  auVar2 = *param_2;
  plVar1 = (longlong *)(param_1 + 0xf8);
  if (plVar1 != (longlong *)0x0) {
    if ((*(int *)(param_1 + 0x11c) != 0) && (*(int *)(param_1 + 0x100) != 0)) {
      iVar5 = *(int *)(*plVar1 +
                      (longlong)
                      (int)((auVar2._4_4_ ^ auVar2._12_4_ ^ auVar2._0_4_ ^ auVar2._8_4_) &
                           *(int *)(param_1 + 0x100) - 1U) * 4);
      if (iVar5 != -1) {
        lVar3 = *(longlong *)(param_1 + 0x108);
        do {
          lVar4 = (longlong)iVar5;
          if ((*(longlong *)(lVar3 + lVar4 * 0x18) == auVar2._0_8_) &&
             (*(longlong *)(lVar3 + 8 + lVar4 * 0x18) == auVar2._8_8_)) goto LAB_1809a90f6;
          iVar5 = *(int *)(lVar3 + 0x10 + lVar4 * 0x18);
        } while (iVar5 != -1);
      }
    }
    iVar5 = -1;
LAB_1809a90f6:
    if (iVar5 != -1) {
      return true;
    }
    auVar2 = *param_2;
    if ((longlong *)(param_1 + 0x120) != (longlong *)0x0) {
      if ((*(int *)(param_1 + 0x144) != 0) && (*(int *)(param_1 + 0x128) != 0)) {
        iVar5 = *(int *)(*(longlong *)(param_1 + 0x120) +
                        (longlong)
                        (int)((auVar2._4_4_ ^ auVar2._12_4_ ^ auVar2._0_4_ ^ auVar2._8_4_) &
                             *(int *)(param_1 + 0x128) - 1U) * 4);
        if (iVar5 != -1) {
          lVar3 = *(longlong *)(param_1 + 0x130);
          do {
            lVar4 = (longlong)iVar5;
            if ((*(longlong *)(lVar3 + lVar4 * 0x18) == auVar2._0_8_) &&
               (*(longlong *)(lVar3 + 8 + lVar4 * 0x18) == auVar2._8_8_)) goto LAB_1809a9184;
            iVar5 = *(int *)(lVar3 + 0x10 + lVar4 * 0x18);
          } while (iVar5 != -1);
        }
      }
      iVar5 = -1;
LAB_1809a9184:
      if (iVar5 != -1) {
        return true;
      }
    }
  }
  auVar2 = *param_2;
  plVar6 = (longlong *)0x0;
  plVar7 = (longlong *)(param_1 + 0x170);
  if (plVar1 == (longlong *)0x0) {
    plVar7 = plVar6;
  }
  if (plVar7 != (longlong *)0x0) {
    if ((*(int *)((longlong)plVar7 + 0x24) != 0) && ((int)plVar7[1] != 0)) {
      iVar5 = *(int *)(*plVar7 +
                      (longlong)
                      (int)((auVar2._4_4_ ^ auVar2._12_4_ ^ auVar2._0_4_ ^ auVar2._8_4_) &
                           (int)plVar7[1] - 1U) * 4);
      if (iVar5 != -1) {
        lVar3 = plVar7[2];
        do {
          lVar4 = (longlong)iVar5;
          if ((*(longlong *)(lVar3 + lVar4 * 0x18) == auVar2._0_8_) &&
             (*(longlong *)(lVar3 + 8 + lVar4 * 0x18) == auVar2._8_8_)) goto LAB_1809a9214;
          iVar5 = *(int *)(lVar3 + 0x10 + lVar4 * 0x18);
        } while (iVar5 != -1);
      }
    }
    iVar5 = -1;
LAB_1809a9214:
    if (iVar5 != -1) {
      return true;
    }
  }
  auVar2 = *param_2;
  plVar7 = (longlong *)(param_1 + 0x148);
  if (plVar1 == (longlong *)0x0) {
    plVar7 = plVar6;
  }
  if (plVar7 != (longlong *)0x0) {
    if ((*(int *)((longlong)plVar7 + 0x24) != 0) && ((int)plVar7[1] != 0)) {
      iVar5 = *(int *)(*plVar7 +
                      (longlong)
                      (int)((auVar2._4_4_ ^ auVar2._12_4_ ^ auVar2._0_4_ ^ auVar2._8_4_) &
                           (int)plVar7[1] - 1U) * 4);
      if (iVar5 != -1) {
        lVar3 = plVar7[2];
        do {
          lVar4 = (longlong)iVar5;
          if ((*(longlong *)(lVar3 + lVar4 * 0x18) == auVar2._0_8_) &&
             (*(longlong *)(lVar3 + 8 + lVar4 * 0x18) == auVar2._8_8_)) goto LAB_1809a92a4;
          iVar5 = *(int *)(lVar3 + 0x10 + lVar4 * 0x18);
        } while (iVar5 != -1);
      }
    }
    iVar5 = -1;
LAB_1809a92a4:
    if (iVar5 != -1) {
      return true;
    }
  }
  auVar2 = *param_2;
  plVar7 = (longlong *)(param_1 + 0x198);
  if (plVar1 == (longlong *)0x0) {
    plVar7 = plVar6;
  }
  if (plVar7 == (longlong *)0x0) {
    return false;
  }
  if ((*(int *)((longlong)plVar7 + 0x24) != 0) && ((int)plVar7[1] != 0)) {
    iVar5 = *(int *)(*plVar7 +
                    (longlong)
                    (int)((auVar2._4_4_ ^ auVar2._12_4_ ^ auVar2._0_4_ ^ auVar2._8_4_) &
                         (int)plVar7[1] - 1U) * 4);
    if (iVar5 != -1) {
      lVar3 = plVar7[2];
      do {
        lVar4 = (longlong)iVar5;
        if ((*(longlong *)(lVar3 + lVar4 * 0x18) == auVar2._0_8_) &&
           (*(longlong *)(lVar3 + 8 + lVar4 * 0x18) == auVar2._8_8_)) goto LAB_1809a9345;
        iVar5 = *(int *)(lVar3 + 0x10 + lVar4 * 0x18);
      } while (iVar5 != -1);
    }
  }
  iVar5 = -1;
LAB_1809a9345:
  return iVar5 != -1;
}




/* FUN_1809a9370 @ 0x1809a9370 */

uint FUN_1809a9370(longlong param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  return (uint)((*(float **)(param_1 + 0x20))[(longlong)*(int *)(param_1 + 0x28) * 2 + -2] -
               **(float **)(param_1 + 0x20)) & DAT_180b28950;
}




/* FUN_1809a93a0 @ 0x1809a93a0 */

float FUN_1809a93a0(longlong param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar2 = *(float **)(param_1 + 0x20);
  pfVar1 = pfVar2 + (longlong)*(int *)(param_1 + 0x28) * 2;
  if (pfVar2 < pfVar1) {
    if (param_2 < pfVar2[1]) {
      return *pfVar2;
    }
    pfVar3 = (float *)0x0;
    for (pfVar4 = pfVar2; ((pfVar2 <= pfVar4 && (pfVar4 < pfVar1)) && (pfVar4[1] <= param_2));
        pfVar4 = pfVar4 + 2) {
      pfVar3 = pfVar4;
    }
    if (pfVar3 != (float *)0x0) {
      if ((pfVar2 <= pfVar4) && (pfVar4 < pfVar1)) {
        return ((param_2 - pfVar3[1]) / (pfVar4[1] - pfVar3[1])) * (*pfVar4 - *pfVar3) + *pfVar3;
      }
      return *pfVar3;
    }
  }
  return 0.0;
}




/* FUN_1809a9420 @ 0x1809a9420 */

float FUN_1809a9420(longlong param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar2 = *(float **)(param_1 + 0x20);
  pfVar1 = pfVar2 + (longlong)*(int *)(param_1 + 0x28) * 2;
  if (pfVar1 <= pfVar2) {
    return DAT_180b277e8;
  }
  if (param_2 < *pfVar2) {
    return pfVar2[1];
  }
  pfVar3 = (float *)0x0;
  for (pfVar4 = pfVar2; ((pfVar2 <= pfVar4 && (pfVar4 < pfVar1)) && (*pfVar4 <= param_2));
      pfVar4 = pfVar4 + 2) {
    pfVar3 = pfVar4;
  }
  if (pfVar3 == (float *)0x0) {
    return 0.0;
  }
  if ((pfVar2 <= pfVar4) && (pfVar4 < pfVar1)) {
    return ((param_2 - *pfVar3) / (*pfVar4 - *pfVar3)) * (pfVar4[1] - pfVar3[1]) + pfVar3[1];
  }
  return pfVar3[1];
}




/* FUN_1809a94b0 @ 0x1809a94b0 */

undefined8 *
FUN_1809a94b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5)

{
  undefined8 *puVar1;
  
  param_1[5] = param_2;
  puVar1 = param_1 + 1;
  param_1[6] = param_3;
  *puVar1 = puVar1;
  param_1[2] = puVar1;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  *param_1 = &PTR_FUN_180a69780;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined2 *)((longlong)param_1 + 0x44) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 8) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 9) = param_5;
  param_1[0xb] = param_4;
  FUN_180994b90(param_4,param_1);
  return param_1;
}




/* FUN_1809a9540 @ 0x1809a9540 */

undefined8 * FUN_1809a9540(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_180a69780;
  FUN_180996820(param_1[0xb],param_1);
  plVar1 = param_1 + 3;
  plVar2 = param_1 + 1;
  *(longlong *)param_1[4] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[4];
  param_1[4] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[4] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[4];
  param_1[4] = plVar1;
  *plVar1 = (longlong)plVar1;
  *param_1 = &PTR_FUN_180a69768;
  *(longlong *)param_1[2] = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[2];
  param_1[2] = plVar2;
  *plVar2 = (longlong)plVar2;
  *(longlong **)param_1[2] = plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[2];
  param_1[2] = plVar2;
  *plVar2 = (longlong)plVar2;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809a9610 @ 0x1809a9610 */

undefined8 * FUN_1809a9610(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  plVar1 = param_1 + 1;
  *param_1 = &PTR_FUN_180a69768;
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




/* FUN_1809a9680 @ 0x1809a9680 */

/* WARNING: Type propagation algorithm not settling */

float FUN_1809a9680(longlong param_1,longlong param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined8 local_28;
  float local_20;
  undefined1 auStack_1c [20];
  
  if (*(int *)(param_1 + 0x4c) == 2) {
    *param_3 = 1.0;
    return *(float *)(param_1 + 0x38);
  }
  local_28 = 0;
  _local_20 = 0;
  if (param_2 == 0) {
    fVar6 = *(float *)(param_1 + 0x38);
    pfVar4 = (float *)(param_1 + 0x84);
    uVar1 = *(undefined4 *)(param_1 + 0x74);
    pfVar5 = (float *)(param_1 + 0x88);
    piVar3 = (int *)(param_1 + 0x8c);
  }
  else {
    FUN_1809a9d40(param_1,param_2,&local_28);
    fVar6 = (float)FUN_18098e600(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x18));
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    pfVar5 = &local_20;
    pfVar4 = (float *)((longlong)&local_28 + 4);
    piVar3 = (int *)auStack_1c;
  }
  if (*(int *)(*(longlong *)(param_1 + 0x30) + 0x38) == 0) {
    if (*piVar3 == 0) {
      *param_3 = 0.0;
      return fVar6;
    }
    if (*piVar3 == 3) {
      *param_3 = 0.0;
      fVar6 = (float)FUN_18098e600(*(undefined8 *)(param_1 + 0x30),uVar1);
      return fVar6;
    }
    *param_3 = *pfVar5;
  }
  else {
    *param_3 = 1.0;
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      return fVar6;
    }
    if (iVar2 == 1) {
      return (*pfVar4 - fVar6) * *pfVar5 + fVar6;
    }
    if (iVar2 == 2) {
      fVar6 = (float)FUN_18098e600(*(undefined8 *)(param_1 + 0x30),uVar1);
      return (*pfVar4 - fVar6) * *pfVar5 + fVar6;
    }
    if (iVar2 == 3) {
      fVar7 = (float)FUN_18098e600(*(undefined8 *)(param_1 + 0x30),uVar1);
      return (fVar7 - fVar6) * *pfVar5 + fVar6;
    }
    if (iVar2 != 4) {
      return 0.0;
    }
  }
  return *pfVar4;
}




/* FUN_1809a9800 @ 0x1809a9800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809a9800(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong *plVar11;
  undefined1 auStack_88 [32];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if (*(longlong *)(param_1 + 0x68) != 0) {
    uVar6 = FUN_180945000(param_4,*(longlong *)(param_1 + 0x68) + 0x10);
    *(undefined8 *)(param_1 + 0x68) = uVar6;
  }
  lVar3 = *(longlong *)(param_1 + 0x28);
  if (lVar3 == 0) {
LAB_1809a98d6:
    bVar4 = false;
  }
  else {
    plVar11 = param_2 + 0x83;
    if (param_2 == (undefined8 *)0xffffffffffffff08) {
      plVar11 = (longlong *)0x0;
    }
    if (plVar11 == (longlong *)0x0) goto LAB_1809a98d6;
    if (((*(int *)((longlong)plVar11 + 0x24) != 0) && ((int)plVar11[1] != 0)) &&
       (iVar10 = *(int *)(*plVar11 +
                         (longlong)
                         (int)((*(uint *)(lVar3 + 0x1c) ^ *(uint *)(lVar3 + 0x18) ^
                                *(uint *)(lVar3 + 0x14) ^ *(uint *)(lVar3 + 0x10)) &
                              (int)plVar11[1] - 1U) * 4), iVar10 != -1)) {
      lVar9 = plVar11[2];
      do {
        lVar7 = (longlong)iVar10;
        if ((*(longlong *)(lVar9 + lVar7 * 0x18) == *(longlong *)(lVar3 + 0x10)) &&
           (*(longlong *)(lVar9 + 8 + lVar7 * 0x18) == *(longlong *)(lVar3 + 0x18)))
        goto LAB_1809a98cc;
        iVar10 = *(int *)(lVar9 + 0x10 + lVar7 * 0x18);
      } while (iVar10 != -1);
    }
    iVar10 = -1;
LAB_1809a98cc:
    if (iVar10 == -1) goto LAB_1809a98d6;
    bVar4 = true;
  }
  lVar9 = *(longlong *)(param_1 + 0x30);
  if (lVar9 != 0) {
    plVar11 = param_2 + 0xa1;
    if (param_2 == (undefined8 *)0xffffffffffffff08) {
      plVar11 = (longlong *)0x0;
    }
    if (plVar11 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar11 + 0x24) != 0) && ((int)plVar11[1] != 0)) &&
         (iVar10 = *(int *)(*plVar11 +
                           (longlong)
                           (int)((*(uint *)(lVar9 + 0x1c) ^ *(uint *)(lVar9 + 0x18) ^
                                  *(uint *)(lVar9 + 0x14) ^ *(uint *)(lVar9 + 0x10)) &
                                (int)plVar11[1] - 1U) * 4), iVar10 != -1)) {
        lVar7 = plVar11[2];
        do {
          lVar8 = (longlong)iVar10;
          if ((*(longlong *)(lVar7 + lVar8 * 0x18) == *(longlong *)(lVar9 + 0x10)) &&
             (*(longlong *)(lVar7 + 8 + lVar8 * 0x18) == *(longlong *)(lVar9 + 0x18)))
          goto LAB_1809a996c;
          iVar10 = *(int *)(lVar7 + 0x10 + lVar8 * 0x18);
        } while (iVar10 != -1);
      }
      iVar10 = -1;
LAB_1809a996c:
      if (iVar10 != -1) {
        bVar5 = true;
        goto LAB_1809a9977;
      }
    }
  }
  bVar5 = false;
LAB_1809a9977:
  if ((!bVar4) && (!bVar5)) {
    return 0;
  }
  lVar9 = 0;
  if (lVar3 != 0) {
    lVar9 = (**(code **)(*(longlong *)*param_2 + 0x290))((longlong *)*param_2,lVar3 + 0x10,1);
    if (lVar9 == 0) {
      fmod_guid_to_string_180946ee0(lVar3 + 0x10,local_68);
    }
    *(longlong *)(param_1 + 0x28) = lVar9;
  }
  if (((*(longlong *)(lVar9 + 0x20) != *(longlong *)(lVar3 + 0x20)) ||
      (*(longlong *)(lVar9 + 0x28) != *(longlong *)(lVar3 + 0x28))) ||
     (*(int *)(lVar9 + 0x40) != *(int *)(lVar3 + 0x40))) {
    uVar6 = FUN_180996820(*(undefined8 *)(param_1 + 0x58),param_1);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    uVar6 = FUN_18099b6b0(param_3,*(undefined8 *)(param_1 + 0x28),param_1 + 0x58);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    uVar6 = FUN_180994b90(*(undefined8 *)(param_1 + 0x58),param_1);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x30) + 0x10;
    lVar9 = (**(code **)(*(longlong *)*param_2 + 0x260))((longlong *)*param_2,lVar3,1);
    if (lVar9 == 0) {
      fmod_guid_to_string_180946ee0(lVar3,local_68);
    }
    *(longlong *)(param_1 + 0x30) = lVar9;
    if (lVar9 != 0) {
      if (*(int *)(param_1 + 0x48) == 0) {
        if (*(int *)(lVar9 + 0x38) == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0xff7fffff;
          *(undefined4 *)(param_1 + 0x40) = 0x7f7fffff;
        }
        else {
          fVar1 = **(float **)(lVar9 + 0x30);
          *(float *)(param_1 + 0x3c) = fVar1;
          fVar2 = *(float *)(*(longlong *)(lVar9 + 0x30) + -0x18 +
                            (longlong)*(int *)(lVar9 + 0x38) * 0x18);
          *(float *)(param_1 + 0x40) = fVar2;
          if (fVar2 < fVar1) {
            return 0x1c;
          }
        }
      }
      uVar6 = FUN_1809a9ae0(param_1,0);
      return uVar6;
    }
  }
  return 0x1c;
}




/* FUN_1809a9ae0 @ 0x1809a9ae0 */

undefined8 FUN_1809a9ae0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x45) == '\0') {
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x30);
  uVar5 = 0;
  if (*(int *)(lVar2 + 0x38) == 0) {
    bVar4 = *(int *)(param_1 + 0x8c) != 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x44) = 0;
      return 0;
    }
    if (iVar1 == 1) {
      uVar5 = FUN_18098e600(lVar2,*(undefined4 *)(param_1 + 0x78));
    }
    else {
      if (iVar1 != 2) {
        return 0x1c;
      }
      uVar5 = FUN_18098e420(lVar2,*(undefined4 *)(param_1 + 0x50));
    }
    bVar4 = true;
  }
  *(bool *)(param_1 + 0x44) = bVar4;
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  uVar3 = FUN_180996260(*(undefined8 *)(param_1 + 0x58),param_2);
  return uVar3;
}




/* FUN_1809a9b80 @ 0x1809a9b80 */

void FUN_1809a9b80(longlong param_1)

{
  undefined4 uStack_c;
  
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(ulonglong *)(param_1 + 0x78) = (ulonglong)uStack_c << 0x20;
  return;
}




/* FUN_1809a9bb0 @ 0x1809a9bb0 */

undefined8 FUN_1809a9bb0(longlong param_1,char param_2)

{
  undefined8 uVar1;
  
  *(char *)(param_1 + 0x45) = param_2;
  if (param_2 != '\0') {
    uVar1 = FUN_1809a9ae0(param_1,0);
    return uVar1;
  }
  return 0;
}




/* FUN_1809a9bd0 @ 0x1809a9bd0 */

void FUN_1809a9bd0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  *(undefined4 *)(param_1 + 0x8c) = param_3;
  FUN_1809a9ae0(param_1,0);
  return;
}




/* FUN_1809a9bf0 @ 0x1809a9bf0 */

void FUN_1809a9bf0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  FUN_1809a9ae0(param_1,0);
  return;
}




/* FUN_1809a9c00 @ 0x1809a9c00 */

undefined8 FUN_1809a9c00(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if ((((*(int *)(param_1 + 0x4c) == 1) &&
       (*(longlong *)(param_1 + 0x68) == *(longlong *)(param_2 + 2))) &&
      (*(int *)(param_1 + 0x70) == param_2[4])) &&
     ((*(int *)(param_1 + 0x74) == param_2[5] && (*(int *)(param_1 + 0x78) == param_2[6])))) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x4c) = 1;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  *(undefined4 *)(param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  *(undefined4 *)(param_1 + 0x6c) = uVar4;
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  uVar4 = param_2[7];
  *(undefined4 *)(param_1 + 0x70) = param_2[4];
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  *(undefined4 *)(param_1 + 0x7c) = uVar4;
  FUN_1809a9d40(uVar1,(undefined4 *)(param_1 + 0x60),param_1 + 0x80);
  uVar5 = FUN_1809a9ae0(param_1,0);
  return uVar5;
}




/* FUN_1809a9c80 @ 0x1809a9c80 */

undefined8 FUN_1809a9c80(float param_1,float param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong in_RCX;
  
  if (*(int *)(in_RCX + 0x4c) == 2) {
    if (param_2 != *(float *)(in_RCX + 0x50)) {
      if (((*(float *)(in_RCX + 0x50) < *(float *)(in_RCX + 0x40)) ||
          (param_2 < *(float *)(in_RCX + 0x40))) &&
         ((param_1 = *(float *)(in_RCX + 0x3c), param_1 < *(float *)(in_RCX + 0x50) ||
          (param_1 < param_2)))) goto LAB_1809a9cbe;
      *(float *)(in_RCX + 0x50) = param_2;
      *(undefined4 *)(in_RCX + 0x4c) = 2;
    }
    return 0;
  }
LAB_1809a9cbe:
  *(undefined4 *)(in_RCX + 0x4c) = 2;
  *(float *)(in_RCX + 0x50) = param_2;
  uVar1 = FUN_1809a9ae0(param_1,param_3);
  return uVar1;
}




/* FUN_1809a9ce0 @ 0x1809a9ce0 */

undefined8 FUN_1809a9ce0(longlong param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x30);
  if (lVar3 == 0) {
    return 0x1c;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    if (*(int *)(lVar3 + 0x38) == 0) {
      *(undefined4 *)(param_1 + 0x3c) = 0xff7fffff;
      *(undefined4 *)(param_1 + 0x40) = 0x7f7fffff;
    }
    else {
      fVar1 = **(float **)(lVar3 + 0x30);
      *(float *)(param_1 + 0x3c) = fVar1;
      fVar2 = *(float *)(*(longlong *)(lVar3 + 0x30) + -0x18 +
                        (longlong)*(int *)(lVar3 + 0x38) * 0x18);
      *(float *)(param_1 + 0x40) = fVar2;
      if (fVar2 < fVar1) {
        return 0x1c;
      }
    }
  }
  return 0;
}




/* FUN_1809a9d40 @ 0x1809a9d40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809a9d40(longlong param_1,undefined8 *param_2,longlong param_3)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar6 = param_2[1];
  if (lVar6 != 0) {
    plVar8 = (longlong *)(lVar6 + 0x60);
    uVar2 = *(uint *)(param_2 + 2);
    plVar1 = (longlong *)(param_1 + 0x28);
    plVar7 = (longlong *)*plVar8;
    uVar3 = *(uint *)(lVar6 + 0xa0);
    if (plVar7 != plVar8) {
      do {
        if ((*(longlong *)(*plVar1 + 0x10) == plVar7[2]) &&
           (*(longlong *)(*plVar1 + 0x18) == plVar7[3])) {
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x260))((longlong *)*param_2,plVar7 + 4,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(plVar7 + 4,local_58);
          }
          puVar5 = *(uint **)(lVar6 + 0x30);
          if (uVar2 < *puVar5) {
            fVar11 = (float)uVar2 / (float)*puVar5;
            if (*(int *)(*plVar1 + 0x40) == 4) {
              fVar9 = (float)puVar5[1];
              if (fVar9 < 0.0) {
                fVar9 = (float)((uint)fVar9 ^ DAT_180b28980);
              }
              fVar11 = 0.0;
              if (fVar9 < DAT_180b267dc) goto LAB_1809a9ec6;
            }
          }
          else {
            uVar4 = puVar5[(longlong)*(int *)(lVar6 + 0x38) * 6 + -6];
            if (uVar4 < uVar2) {
              fVar11 = 0.0;
              if (((uVar4 < uVar3) &&
                  (fVar9 = (float)(int)(uVar3 - uVar2) / (float)(int)(uVar3 - uVar4), 0.0 <= fVar9))
                 && (fVar11 = fVar9, DAT_180b26e1c <= fVar9)) {
                fVar11 = DAT_180b26e1c;
              }
              *(undefined4 *)(param_3 + 0xc) = 2;
              goto LAB_1809a9ed5;
            }
LAB_1809a9ec6:
            fVar11 = DAT_180b26e1c;
          }
          *(undefined4 *)(param_3 + 0xc) = 1;
LAB_1809a9ed5:
          *(float *)(param_3 + 8) = fVar11;
          uVar10 = FUN_18098e600(lVar6,uVar2);
          *(undefined4 *)(param_3 + 4) = uVar10;
          return;
        }
      } while ((plVar7 != plVar8) && (plVar7 = (longlong *)*plVar7, plVar7 != plVar8));
    }
    plVar8 = *(longlong **)(lVar6 + 0x70);
    plVar7 = (longlong *)(lVar6 + 0x70);
    if (plVar8 != plVar7) {
      lVar6 = *plVar1;
      do {
        if ((*(longlong *)(lVar6 + 0x10) == plVar8[2]) && (*(longlong *)(lVar6 + 0x18) == plVar8[3])
           ) {
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x260))
                            ((longlong *)*param_2,plVar8 + 4,
                             CONCAT71((int7)((ulonglong)lVar6 >> 8),1));
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(plVar8 + 4,local_58);
          }
          *(undefined4 *)(param_3 + 8) = 0x3f800000;
          *(undefined4 *)(param_3 + 0xc) = 4;
          uVar10 = FUN_18098e600(lVar6,uVar2);
          *(undefined4 *)(param_3 + 4) = uVar10;
          return;
        }
      } while ((plVar8 != plVar7) && (plVar8 = (longlong *)*plVar8, plVar8 != plVar7));
    }
    if (*(int *)(param_3 + 0xc) != 4) {
      *(undefined4 *)(param_3 + 0xc) = 3;
      *(float *)(param_3 + 8) = (float)uVar2 / (float)uVar3;
    }
  }
  return;
}




/* fmod_playback_scheduling_init @ 0x1809a9f80 */

undefined8 * fmod_playback_scheduling_init(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)((longlong)param_2 + 0xc);
  lVar2 = param_2[2];
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
  }
  if (lVar3 != 0) {
    piVar1 = (int *)(lVar3 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_scheduling.h",
                    0x76,1);
    }
  }
  return param_1;
}




/* FUN_1809a9ff0 @ 0x1809a9ff0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1809a9ff0(longlong *param_1,longlong *param_2,uint *param_3,ulonglong *param_4,
             undefined1 *param_5)

{
  ulonglong uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  undefined1 auStack_b8 [32];
  float local_98;
  float local_94;
  longlong local_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  ulonglong local_70 [2];
  ulonglong local_60;
  
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  *param_5 = 0;
  puVar3 = (uint *)FUN_180944110();
  fVar8 = DAT_180b273b0;
  *param_3 = *puVar3;
  *param_4 = 0;
  local_94 = 100.0;
  uVar4 = fmod_guid_format_6(param_1[7],param_2,8,&local_94);
  if ((int)uVar4 == 0) {
    if ((fVar8 <= local_94) ||
       (fVar8 = (float)FUN_1809a4660(*(undefined8 *)(param_1[7] + 8),0,fVar8), fVar8 <= local_94)) {
      uVar7 = *(uint *)(param_1 + 1);
      if (0.0 < *(float *)((longlong)param_2 + 0x84)) {
        fVar8 = (float)FUN_1809a4660(*(undefined8 *)(param_1[7] + 8),(int)param_2[0x10]);
        if (((longlong)(fVar8 * _DAT_180a69798) & 0xffffffffU) + (ulonglong)uVar7 < 0x100000000) {
          uVar7 = uVar7 + (int)(longlong)(fVar8 * _DAT_180a69798);
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
      FUN_180954310(*param_1,&local_88,uVar7,param_1 + 2);
      fVar8 = DAT_180b26e1c;
      plVar6 = param_1 + 8;
      if ((char)param_1[9] == '\0') {
        plVar6 = param_2 + 0x11;
      }
      local_78 = *plVar6;
      if (((int)local_78 != 0) || ((char)param_1[9] != '\0')) {
        fVar9 = 0.0;
        local_90 = *(longlong *)(*(longlong *)(*(longlong *)(*param_1 + 0x160) + 0x2b0) + 0x78);
        uVar4 = (**(code **)(*(longlong *)(*(longlong *)(*param_1 + 0x160) + 8) + 0x38))();
        lVar5 = FUN_18099b980(uVar4);
        if (local_90 != *(longlong *)(*(longlong *)(lVar5 + 0x2b0) + 0x78)) {
          do {
            local_70[0] = 0;
            uVar4 = fmod_channelcontrol_get_dsp_clock(local_90,0,local_70);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            local_80 = 0;
            uVar4 = fmod_channelcontrol_get_delay(local_90,&local_80,0,0);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            if ((local_80 != 0) && (local_70[0] < local_80)) {
              fVar9 = fVar9 + (float)(longlong)(local_80 - local_70[0]) * fVar8;
            }
            local_98 = 0.0;
            uVar4 = fmod_channelcontrol_get_pitch(local_90,&local_98);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uVar4 = fmod_channelgroup_get_parent_group(local_90);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            fVar8 = fVar8 * local_98;
            uVar4 = (**(code **)(*(longlong *)(*(longlong *)(*param_1 + 0x160) + 8) + 0x38))
                              (*(longlong *)(*param_1 + 0x160) + 8);
            lVar5 = FUN_18099b980(uVar4);
          } while (local_90 != *(longlong *)(*(longlong *)(lVar5 + 0x2b0) + 0x78));
        }
        uVar1 = *(ulonglong *)(*(longlong *)(*(longlong *)(*param_1 + 0x160) + 0x2b0) + 0x30);
        iVar2 = FUN_180952650(*param_1,0);
        lVar5 = uVar1 - (longlong)((int)(fVar9 + DAT_180b26c6c) - iVar2);
        fVar9 = (float)(longlong)(local_88 - lVar5);
        if (fVar9 <= 0.0) {
          fVar9 = 0.0;
        }
        if (_DAT_180a6979c <= fVar9) {
          return 0x1c;
        }
        if ((int)local_78 != 0) {
          local_98 = 0.0;
          uVar4 = (**(code **)(*(longlong *)(*(longlong *)(*param_1 + 0x160) + 8) + 0x38))
                            (*(longlong *)(*param_1 + 0x160) + 8);
          uVar4 = FUN_18099b980(uVar4);
          uVar4 = FUN_180956340(uVar4,fVar9 / fVar8,&local_78,&local_98);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          fVar9 = local_98 * fVar8;
        }
        local_88 = (int)(fVar9 + DAT_180b26c6c) + lVar5;
        if (local_88 < uVar1) {
          (**(code **)(*param_2 + 0x30))(param_2,local_70);
        }
      }
      *param_5 = 1;
      *param_3 = uVar7;
      *param_4 = local_88;
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}




/* FUN_1809aa390 @ 0x1809aa390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1809aa390(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180d5ac80) {
    _Init_thread_header(&DAT_180d5ac80);
    if (DAT_180d5ac80 == -1) {
      puVar2 = (undefined4 *)FUN_180944110();
      uVar1 = *puVar2;
      puVar2 = (undefined4 *)FUN_180944110();
      _DAT_180d5ac38 = *puVar2;
      _DAT_180d5ac4c = local_c;
      _DAT_180d5ac30 = 0;
      _DAT_180d5ac40 = 0;
      _DAT_180d5ac48 = 0;
      _DAT_180d5ac50 = 0;
      _DAT_180d5ac58 = 0;
      _DAT_180d5ac60 = 0;
      uRam0000000180d5ac68 = 0;
      _DAT_180d5ac70 = 0;
      DAT_180d5ac78 = 0;
      _DAT_180d5ac3c = uVar1;
      _Init_thread_footer(&DAT_180d5ac80);
    }
  }
  return &DAT_180d5ac30;
}




/* FUN_1809aa460 @ 0x1809aa460 */

void FUN_1809aa460(longlong param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0x40) = *param_2;
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}




/* FUN_1809aa470 @ 0x1809aa470 */

undefined8 FUN_1809aa470(undefined8 *param_1,longlong param_2,char param_3,char param_4)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 uVar12;
  char local_res10;
  undefined7 uStackX_11;
  char local_res18;
  char local_res20;
  char *pcVar13;
  undefined4 uVar14;
  undefined1 local_68 [8];
  longlong local_60 [5];
  
  if (*(int *)(param_2 + 0x18) < *(int *)(*(longlong *)(param_2 + 0x10) + 0xb4)) {
LAB_1809aa4c4:
    bVar2 = false;
  }
  else {
    iVar1 = *(int *)(*(longlong *)(param_2 + 0x10) + 0xbc);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 != 2) goto LAB_1809aa4c4;
    bVar2 = true;
  }
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180944110();
  pcVar13 = &local_res10;
  local_60[0] = 0;
  local_res10 = '\0';
  uVar5 = FUN_1809a9ff0(param_1,*(undefined8 *)(param_2 + 0x10),local_68,local_60,pcVar13);
  uVar14 = (undefined4)((ulonglong)pcVar13 >> 0x20);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (local_res10 == (char)uVar5) {
    return 0;
  }
  lVar11 = 0;
  puVar6 = (uint *)FUN_180944110();
  lVar3 = local_60[0];
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  if (((uVar4 != *puVar6) && (*(uint *)(param_1 + 4) <= uVar4)) &&
     (uVar4 < *(uint *)((longlong)param_1 + 0x24))) {
    uVar4 = FUN_18094dac0(*param_1,uVar4 - *(int *)(param_1 + 1));
    lVar11 = (ulonglong)uVar4 + lVar3;
    if (lVar11 == lVar3) {
      lVar11 = lVar3 + 1;
    }
  }
  FUN_180944110();
  if (param_3 != '\0') {
    uVar5 = param_1[5];
    puVar7 = (undefined4 *)FUN_180944110();
    uVar12 = *puVar7;
    lVar10 = lVar3;
    if ((*(uint *)(param_2 + 0x1c) >> 1 & 1) != 0) {
      lVar10 = *(longlong *)(param_2 + 0x20);
      lVar9 = lVar3 - lVar10;
      uVar5 = param_1[6];
      if (-1 < lVar9) {
        if (lVar9 < 1) {
          uVar12 = 0;
          lVar10 = lVar3;
        }
        else {
          uVar4 = *(uint *)(*(longlong *)(param_1[7] + 8) + 0x774);
          if (uVar4 != 48000) {
            lVar9 = (lVar9 * 48000) / (longlong)(ulonglong)uVar4;
          }
          if (0xffffffff < lVar9) {
            lVar9 = 0xffffffff;
          }
          uVar12 = (undefined4)lVar9;
          lVar10 = lVar3;
        }
      }
    }
    if (bVar2) {
      (**(code **)(**(longlong **)(param_2 + 0x10) + 0x30))(*(longlong **)(param_2 + 0x10),local_60)
      ;
      uVar8 = FUN_1809b29e0(uVar5,local_60,lVar10,
                            *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0xb4));
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    uVar8 = CONCAT44(uVar14,uVar12);
    uVar5 = fmod_guid_register(uVar5,*(undefined8 *)(param_2 + 0x10),lVar10,lVar11,uVar8,0,0,&local_res10
                         );
    uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar4 = *(uint *)(param_2 + 0x1c) >> 4 & 1;
    *(uint *)(CONCAT71(uStackX_11,local_res10) + 0x6c) =
         (uVar4 * 2 | *(uint *)(CONCAT71(uStackX_11,local_res10) + 0x6c)) & ~((uVar4 ^ 1) * 2);
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
    param_3 = local_res18;
  }
  if (local_res20 == '\0') {
    return 0;
  }
  if (param_3 != '\0') {
    if (*(int *)(*(longlong *)(param_2 + 0x10) + 0xb4) <= *(int *)(param_2 + 0x18)) {
      iVar1 = *(int *)(*(longlong *)(param_2 + 0x10) + 0xbc);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == 2) {
        bVar2 = true;
        goto LAB_1809aa6b2;
      }
    }
    bVar2 = false;
  }
LAB_1809aa6b2:
  uVar5 = param_1[5];
  puVar7 = (undefined4 *)FUN_180944110();
  uVar12 = *puVar7;
  lVar10 = lVar3;
  if ((*(uint *)(param_2 + 0x1c) >> 1 & 1) != 0) {
    lVar10 = *(longlong *)(param_2 + 0x28);
    lVar9 = lVar3 - lVar10;
    uVar5 = param_1[6];
    if (-1 < lVar9) {
      if (lVar9 < 1) {
        uVar12 = 0;
        lVar10 = lVar3;
      }
      else {
        uVar4 = *(uint *)(*(longlong *)(param_1[7] + 8) + 0x774);
        if (uVar4 != 48000) {
          lVar9 = (lVar9 * 48000) / (longlong)(ulonglong)uVar4;
        }
        if (0xffffffff < lVar9) {
          lVar9 = 0xffffffff;
        }
        uVar12 = (undefined4)lVar9;
        lVar10 = lVar3;
      }
    }
  }
  if (bVar2) {
    (**(code **)(**(longlong **)(param_2 + 0x10) + 0x30))(*(longlong **)(param_2 + 0x10),local_60);
    uVar8 = FUN_1809b29e0(uVar5,local_60,lVar10,
                          *(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0xb4));
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  uVar5 = fmod_guid_register(uVar5,*(undefined8 *)(param_2 + 0x10),lVar10,lVar11,CONCAT44(uVar14,uVar12),
                        0,0,&local_res10);
  if ((int)uVar5 == 0) {
    FUN_1809b1340(CONCAT71(uStackX_11,local_res10),lVar10);
    uVar4 = *(uint *)(param_2 + 0x1c) >> 4 & 1;
    *(uint *)(CONCAT71(uStackX_11,local_res10) + 0x6c) =
         (uVar4 * 2 | *(uint *)(CONCAT71(uStackX_11,local_res10) + 0x6c)) & ~((uVar4 ^ 1) * 2);
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
    return 0;
  }
  return uVar5;
}




/* FUN_1809aa7d0 @ 0x1809aa7d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809aa7d0(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStack_d8 [32];
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  undefined4 local_68;
  ushort local_64;
  ushort local_62;
  byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,&local_68);
    lVar2 = (**(code **)(*(longlong *)*param_1 + 0x120))((longlong *)*param_1,&local_68,1);
    if (lVar2 == 0) {
      local_70 = (uint)local_59;
      local_78 = (uint)local_5a;
      local_80 = (uint)local_5b;
      local_88 = (uint)local_5c;
      local_90 = (uint)local_5d;
      local_98 = (uint)local_5e;
      local_a0 = (uint)local_5f;
      local_a8 = (uint)local_60;
      local_b0 = (uint)local_62;
      local_b8 = (uint)local_64;
      FUN_1808456e0(local_58,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_68);
    }
    *param_2 = lVar2;
  }
  return;
}




/* FUN_1809aa910 @ 0x1809aa910 */

undefined8 *
FUN_1809aa910(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_4 + 0x774);
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  puVar1 = param_1 + 0x13;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x94) = 2;
  param_1[1] = 0;
  param_1[0xd] = 5;
  param_1[0xe] = param_3;
  param_1[0x14] = 0;
  *puVar1 = puVar1;
  param_1[0x14] = puVar1;
  *param_1 = &PTR_FUN_180a69b58;
  param_1[0x15] = param_2;
  param_1[0x16] = param_4;
  *(undefined4 *)(param_1 + 0x17) = 0;
  return param_1;
}




/* FUN_1809aa9c0 @ 0x1809aa9c0 */

undefined8 *
FUN_1809aa9c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_4 + 0x774);
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  puVar1 = param_1 + 0x13;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x94) = 2;
  param_1[1] = 0;
  param_1[0xd] = 5;
  param_1[0xe] = param_3;
  param_1[0x14] = 0;
  *puVar1 = puVar1;
  param_1[0x14] = puVar1;
  *param_1 = &PTR_FUN_180a6a080;
  param_1[0x15] = param_2;
  param_1[0x16] = 0;
  return param_1;
}




/* FUN_1809aaa60 @ 0x1809aaa60 */

undefined8 *
FUN_1809aaa60(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
             longlong param_5,undefined8 param_6,longlong param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = *(undefined8 *)(param_5 + 0x4c0);
  uVar1 = *(undefined4 *)(param_5 + 0x774);
  uVar3 = (**(code **)(*(longlong *)(param_7 + 8) + 0x38))(param_7 + 8);
  FUN_1809aaee0(param_1,uVar3,uVar1,uVar2,param_8,param_9);
  *param_1 = &PTR_LAB_180a69f30;
  param_1[0x15] = &PTR_LAB_180a69368;
  param_1[0x26] = param_6;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = param_10;
  param_1[0x21] = param_2;
  param_1[0x22] = param_7;
  param_1[0x23] = param_3;
  param_1[0x24] = param_4;
  param_1[0x25] = param_5;
  *(undefined8 **)(param_3 + 0x350) = param_1;
  return param_1;
}




/* FUN_1809aab80 @ 0x1809aab80 */

longlong *
FUN_1809aab80(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,longlong param_5,
             longlong param_6,longlong param_7)

{
  longlong *plVar1;
  
  *param_1 = param_3;
  param_1[2] = 0;
  plVar1 = param_1 + 1;
  *plVar1 = (longlong)plVar1;
  param_1[2] = (longlong)plVar1;
  param_1[9] = param_5;
  param_1[10] = param_7;
  param_1[0xd] = param_6;
  param_1[0xb] = param_4;
  param_1[0xc] = param_2;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((longlong)param_1 + 0x79) = *(undefined1 *)(param_3 + 0x781);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  return param_1;
}




/* FUN_1809aabf0 @ 0x1809aabf0 */

undefined8 *
FUN_1809aabf0(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
             undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined4 param_13)

{
  undefined8 *puVar1;
  
  FUN_1809aaee0(param_1,param_6,*(undefined4 *)(param_3 + 0x774),*(undefined8 *)(param_3 + 0x4c0),
                param_7,param_12);
  *param_1 = &PTR_FUN_180a69dc0;
  param_1[0x21] = param_3;
  param_1[0x15] = &PTR_LAB_180a69368;
  param_1[0x22] = param_4;
  FUN_1809993e0(param_1 + 0x23,param_5,param_3,param_10,param_11);
  param_1[0x27] = param_3;
  puVar1 = param_1 + 0x28;
  param_1[0x29] = 0;
  *puVar1 = puVar1;
  param_1[0x29] = puVar1;
  param_1[0x34] = param_8;
  param_1[0x30] = param_1 + 0x23;
  param_1[0x31] = param_4;
  param_1[0x32] = param_11;
  param_1[0x33] = param_10;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1b1) = *(undefined1 *)(param_3 + 0x781);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0x3f800000;
  param_1[0x38] = param_9;
  *(undefined4 *)((longlong)param_1 + 500) = param_13;
  param_1[0x37] = param_2;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 2;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1fc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1fe) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  return param_1;
}




/* FUN_1809aae30 @ 0x1809aae30 */

undefined8 *
FUN_1809aae30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
             undefined8 param_5,undefined8 param_6)

{
  FUN_1809aaee0(param_1,param_3,*(undefined4 *)(param_4 + 0x774),*(undefined8 *)(param_4 + 0x4c0),
                param_5,param_6);
  param_1[0x22] = param_4;
  *param_1 = &PTR_LAB_180a69c70;
  param_1[0x15] = &PTR_LAB_180a69368;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x28] = 0;
  param_1[0x21] = param_2;
  *(undefined8 *)((longlong)param_1 + 0x134) = 2;
  return param_1;
}




/* FUN_1809aaee0 @ 0x1809aaee0 */

undefined8 *
FUN_1809aaee0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_1 + 0x12) = param_3;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  puVar1 = param_1 + 0x13;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 2;
  param_1[1] = 0;
  param_1[0xd] = 5;
  param_1[0xe] = param_2;
  param_1[0x14] = 0;
  *puVar1 = puVar1;
  param_1[0x14] = puVar1;
  puVar1 = param_1 + 0x16;
  *puVar1 = puVar1;
  param_1[0x17] = puVar1;
  *param_1 = &PTR_FUN_180a698b8;
  param_1[0x15] = &PTR_LAB_180a69368;
  param_1[0x19] = param_5;
  param_1[0x1a] = param_6;
  param_1[0x18] = param_4;
  param_1[0x1b] = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xf4) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xfc) = 0;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0;
  return param_1;
}




/* FUN_1809ab000 @ 0x1809ab000 */

undefined8 *
FUN_1809ab000(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             longlong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_1809aaee0(param_1,param_3,*(undefined4 *)(param_5 + 0x774),*(undefined8 *)(param_5 + 0x4c0),
                param_7,param_8);
  param_1[0x24] = param_4;
  *param_1 = &PTR_LAB_180a69a08;
  param_1[0x22] = param_2;
  param_1[0x15] = &PTR_LAB_180a69368;
  param_1[0x21] = param_6;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x31] = param_5;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 2;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  return param_1;
}




/* FUN_1809ab110 @ 0x1809ab110 */

void FUN_1809ab110(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = &PTR_FUN_180a697a0;
  FUN_180928650(param_1 + 0x13);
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
  return;
}




/* FUN_1809ab180 @ 0x1809ab180 */

void FUN_1809ab180(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_180a691f8;
  param_1[0x15] = &PTR_LAB_180a69368;
  fmod_playback_instrument_init();
  return;
}




/* fmod_playback_instrument_init @ 0x1809ab1a0 */

void fmod_playback_instrument_init(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)0x0;
  *param_1 = &PTR_FUN_180a69dc0;
  plVar1 = param_1 + 0x28;
  param_1[0x15] = &PTR_LAB_180a69368;
  plVar3 = (longlong *)(*plVar1 + -0x20);
  if (*plVar1 == 0) {
    plVar3 = plVar6;
  }
  plVar2 = plVar6;
  if (plVar3 != (longlong *)0x0) {
    plVar2 = plVar3 + 4;
  }
  while (plVar2 != plVar1) {
    plVar3 = plVar2 + -4;
    if (plVar2 == (longlong *)0x0) {
      plVar3 = plVar6;
    }
    plVar4 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar4 = plVar6;
    }
    plVar5 = plVar6;
    if (plVar4 != (longlong *)0x0) {
      plVar5 = plVar4 + 4;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    (**(code **)(*plVar3 + 0x30))(plVar3,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp",
                  0xfeb,1);
    plVar2 = plVar5;
  }
  fmod_channelgroup_release(param_1[0x22]);
  FUN_180945af0(plVar1);
  plVar1 = param_1 + 0x16;
  *param_1 = &PTR_FUN_180a698b8;
  param_1[0x15] = &PTR_LAB_180a69368;
  *(longlong *)param_1[0x17] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[0x17] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  FUN_1809ab110(param_1);
  return;
}




/* FUN_1809ab310 @ 0x1809ab310 */

void FUN_1809ab310(undefined8 *param_1)

{
  *param_1 = &PTR_LAB_180a69378;
  param_1[0x15] = &PTR_LAB_180a69368;
  fmod_playback_instrument_init();
  return;
}




/* FUN_1809ab330 @ 0x1809ab330 */

void * FUN_1809ab330(void *param_1,ulonglong param_2)

{
  FUN_1809ab110();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809ab370 @ 0x1809ab370 */

void * FUN_1809ab370(void *param_1,ulonglong param_2)

{
  FUN_1809ab110();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809ab3b0 @ 0x1809ab3b0 */

undefined8 * FUN_1809ab3b0(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_180a69f30;
  param_1[0x15] = &PTR_LAB_180a69368;
  if (param_1[0x23] != 0) {
    *(undefined8 *)(param_1[0x23] + 0x350) = 0;
    iVar2 = FUN_18095af40(param_1[0x23],2,0);
    if (iVar2 == 0) {
      FUN_180957350(param_1[0x23]);
    }
  }
  plVar1 = param_1 + 0x16;
  *param_1 = &PTR_FUN_180a698b8;
  param_1[0x15] = &PTR_LAB_180a69368;
  *(longlong *)param_1[0x17] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[0x17] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  FUN_1809ab110(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809ab490 @ 0x1809ab490 */

void * FUN_1809ab490(void *param_1,ulonglong param_2)

{
  FUN_1809ab110();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809ab4d0 @ 0x1809ab4d0 */

void * FUN_1809ab4d0(void *param_1,ulonglong param_2)

{
  fmod_playback_instrument_init();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809ab510 @ 0x1809ab510 */

undefined8 * FUN_1809ab510(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  plVar1 = param_1 + 0x16;
  *param_1 = &PTR_FUN_180a698b8;
  param_1[0x15] = &PTR_LAB_180a69368;
  *(longlong *)param_1[0x17] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[0x17] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  FUN_1809ab110(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809ab5a0 @ 0x1809ab5a0 */

undefined8 * FUN_1809ab5a0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  plVar1 = param_1 + 0x16;
  *param_1 = &PTR_FUN_180a698b8;
  param_1[0x15] = &PTR_LAB_180a69368;
  *(longlong *)param_1[0x17] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[0x17] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = plVar1;
  *plVar1 = (longlong)plVar1;
  FUN_1809ab110(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809ab630 @ 0x1809ab630 */

longlong * FUN_1809ab630(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  
  *param_1 = (longlong)&PTR_LAB_180a69a08;
  param_1[0x15] = (longlong)&PTR_LAB_180a69368;
  if ((*(uint *)((longlong)param_1 + 0x154) >> 3 & 1) != 0) {
    *(uint *)((longlong)param_1 + 0x154) = *(uint *)((longlong)param_1 + 0x154) & 0xfffffff7;
    FUN_180957840(*(undefined8 *)(param_1[0xe] + 0x18),0x4000,param_1[0x2e]);
  }
  *(undefined4 *)(param_1 + 0xd) = 5;
  if (*(code **)(*param_1 + 0x98) == FUN_1809abd90) {
    iVar2 = FUN_1809abd90();
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x98))(param_1);
  }
  if (iVar2 == 0) {
    (**(code **)(*(longlong *)param_1[0x24] + 0x30))((longlong *)param_1[0x24],param_1[0x25]);
  }
  FUN_1808aeed0(param_1 + 0x32);
  plVar1 = param_1 + 0x16;
  *param_1 = (longlong)&PTR_FUN_180a698b8;
  param_1[0x15] = (longlong)&PTR_LAB_180a69368;
  *(longlong *)param_1[0x17] = *plVar1;
  *(longlong *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[0x17] = plVar1;
  *(longlong *)(*plVar1 + 8) = param_1[0x17];
  param_1[0x17] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  FUN_1809ab110(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_playback_instrument_play @ 0x1809ab760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_playback_instrument_play(longlong *param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_158 [32];
  int local_138;
  int local_128;
  int local_124;
  int local_120 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 2;
  uVar1 = (**(code **)(*param_1 + 0x138))(param_1,&local_128);
  if ((int)uVar1 == 0) {
    if (param_1[0x19] == 0) {
      iVar3 = *(int *)(param_1[0x1a] + 0x38);
    }
    else {
      iVar3 = *(int *)(param_1[0x19] + 0xc0);
    }
    uVar1 = fmod_system_get_speaker_mode_channels(param_1[0x18],local_128,&local_124);
    if ((int)uVar1 == 0) {
      uVar1 = fmod_system_get_speaker_mode_channels(param_1[0x18],iVar3,local_120);
      local_138 = (int)uVar1;
      if (local_138 == 0) {
        if (((local_128 == iVar3) || (local_124 < 1)) || (local_120[0] < 1)) {
          local_138 = local_124;
          uVar1 = (**(code **)(*param_1 + 0x140))(param_1,0);
        }
        else {
          if (local_120[0] * local_124 < 0x41) {
            puVar2 = local_118;
          }
          else {
            puVar2 = (undefined1 *)
                     FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                   local_120[0] * local_124 * 4,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp"
                                   ,0x198);
            if (puVar2 == (undefined1 *)0x0) {
              return 0x26;
            }
          }
          local_138 = 0;
          uVar1 = fmod_system_get_default_mix_matrix(param_1[0x18],local_128,iVar3,puVar2);
          if ((int)uVar1 == 0) {
            local_138 = local_124;
            uVar1 = (**(code **)(*param_1 + 0x140))(param_1,puVar2,local_120[0]);
            if ((int)uVar1 == 0) {
              if (puVar2 != local_118) {
                local_138 = CONCAT31(local_138._1_3_,1);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                              "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp"
                              ,0x1a4);
              }
              uVar1 = 0;
            }
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_1809ab930 @ 0x1809ab930 */

undefined8 FUN_1809ab930(longlong param_1)

{
  undefined8 uVar1;
  
  if ((*(longlong *)(param_1 + 0x118) != 0) && ((*(uint *)(param_1 + 0x154) >> 2 & 1) != 0)) {
    uVar1 = fmod_channelcontrol_set_fade_point_ramp(*(longlong *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x130),0);
    if (0x1e < (uint)uVar1) {
      return uVar1;
    }
    if ((0x40000009U >> ((uint)uVar1 & 0x1f) & 1) == 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809ab980 @ 0x1809ab980 */

undefined8
FUN_1809ab980(longlong param_1,undefined8 param_2,float param_3,ulonglong param_4,ulonglong param_5)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar3 = *(ulonglong *)(param_1 + 0x30);
  if (param_4 < *(ulonglong *)(param_1 + 0x38)) {
    param_4 = *(ulonglong *)(param_1 + 0x38);
  }
  if ((uVar3 < param_4) || (param_5 != 0)) {
    uVar3 = param_4 + 0x40;
    if (param_4 + 0x40 < param_5) {
      uVar3 = param_5;
    }
    uVar2 = fmod_channelcontrol_set_fade_point_ramp(param_2,uVar3);
    uVar1 = (uint)uVar2;
  }
  else if ((*(char *)(param_1 + 0xe1) == '\0') || (param_3 == 0.0)) {
    uVar2 = fmod_channelcontrol_add_fade_point(param_2,param_4,param_3);
    uVar1 = (uint)uVar2;
  }
  else {
    uVar2 = fmod_channelcontrol_add_fade_point(param_2,param_4);
    if (0x1e < (uint)uVar2) {
      return uVar2;
    }
    if ((0x40000009U >> ((uint)uVar2 & 0x1f) & 1) == 0) {
      return uVar2;
    }
    uVar2 = fmod_channelcontrol_add_fade_point(param_2,uVar3 + 0x40,param_3);
    uVar1 = (uint)uVar2;
  }
  if ((uVar1 < 0x1f) && ((0x40000009U >> (uVar1 & 0x1f) & 1) != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809abab0 @ 0x1809abab0 */

undefined8 FUN_1809abab0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  uVar2 = fmod_channelcontrol_get_dsp_clock(*(undefined8 *)(param_1 + 0x110),param_1 + 0x1e0,param_1 + 0x38);
  if (((uint)uVar2 < 0x1f) && ((0x40000009U >> ((uint)uVar2 & 0x1f) & 1) != 0)) {
    plVar5 = (longlong *)(param_1 + 0x140);
    plVar4 = (longlong *)0x0;
    plVar3 = (longlong *)(*plVar5 + -0x20);
    if (*plVar5 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 4;
    }
    while (plVar1 != plVar5) {
      plVar3 = plVar1 + -4;
      if (plVar1 == (longlong *)0x0) {
        plVar3 = plVar4;
      }
      uVar2 = (**(code **)(*plVar3 + 0x88))();
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (plVar1 == plVar5) break;
      plVar3 = (longlong *)(*plVar1 + -0x20);
      if (*plVar1 == 0) {
        plVar3 = plVar4;
      }
      plVar1 = plVar4;
      if (plVar3 != (longlong *)0x0) {
        plVar1 = plVar3 + 4;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809abb70 @ 0x1809abb70 */

undefined8 FUN_1809abb70(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  int local_res8 [8];
  
  uVar2 = fmod_channelcontrol_get_dsp_clock(*(undefined8 *)(param_1 + 0x108),param_1 + 0x38,0);
  local_res8[0] = (int)uVar2;
  if (local_res8[0] == 0) {
    if (*(longlong *)(param_1 + 0x118) != 0) {
      uVar2 = fmod_channel_get_position(*(longlong *)(param_1 + 0x118),local_res8,2);
      iVar1 = (int)uVar2;
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x15c) = local_res8[0];
        return 0;
      }
      if ((iVar1 != 0x1e) && (iVar1 != 3)) {
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809abbe0 @ 0x1809abbe0 */

undefined8 FUN_1809abbe0(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  uint local_res8 [2];
  undefined4 local_res20;
  int local_res24;
  
  local_res24 = *(int *)(*(longlong *)(param_1 + 0x1c0) + 0x24);
  plVar1 = (longlong *)
           FUN_1809ac570(param_1 + 0x138,
                         *(longlong *)(*(longlong *)(param_1 + 0x238) + 0xd8) +
                         (longlong)local_res24 * 0x14,0);
  if (plVar1 == (longlong *)0x0) {
    local_res20 = 0;
  }
  else {
    local_res8[0] = 0;
    (**(code **)(*plVar1 + 0x50))(plVar1,local_res8,0);
    lVar2 = ((ulonglong)local_res8[0] - *(longlong *)(param_1 + 0x30)) + param_2;
    local_res20 = (int)lVar2;
    if (lVar2 < 0) {
      local_res20 = 0;
    }
    (**(code **)(*plVar1 + 0x90))(plVar1,param_2,param_3);
  }
  FUN_1809ae9a0(param_3,*(longlong *)(param_1 + 0x238) + 0x10,&local_res20);
  return 0;
}




/* FUN_1809abcd0 @ 0x1809abcd0 */

undefined8 FUN_1809abcd0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)0x0;
  lVar1 = *(longlong *)(param_1 + 0x140);
  plVar4 = (longlong *)(lVar1 + -0x20);
  if (lVar1 == 0) {
    plVar4 = plVar5;
  }
  plVar2 = plVar5;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 4;
  }
  while( true ) {
    if (plVar2 == (longlong *)(param_1 + 0x140)) {
      *(undefined1 *)(param_1 + 0x1fd) = 1;
      return 0;
    }
    plVar4 = plVar2 + -4;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar5;
    }
    *(undefined4 *)(plVar4 + 0xd) = 5;
    uVar3 = (**(code **)(*plVar4 + 0x98))();
    if ((int)uVar3 != 0) break;
    plVar4 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar4 = plVar5;
    }
    plVar2 = plVar5;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 4;
    }
  }
  return uVar3;
}




/* FUN_1809abd90 @ 0x1809abd90 */

void FUN_1809abd90(longlong param_1)

{
  uint uVar1;
  
  if (*(longlong *)(param_1 + 0x118) != 0) {
    uVar1 = fmod_channelcontrol_stop();
    if (0x1e < uVar1) {
      return;
    }
    if ((0x40000009U >> (uVar1 & 0x1f) & 1) == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x158) = 2;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  return;
}




/* FUN_1809abde0 @ 0x1809abde0 */

undefined8 FUN_1809abde0(longlong param_1,longlong *param_2,ulonglong param_3,byte param_4)

{
  longlong *plVar1;
  byte *pbVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong local_38;
  longlong lStack_30;
  
  plVar7 = (longlong *)0x0;
  plVar6 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar6 = plVar7;
  }
  plVar1 = plVar7;
  if (plVar6 != (longlong *)0x0) {
    plVar1 = plVar6 + 4;
  }
  do {
    if (plVar1 == (longlong *)(param_1 + 8)) {
      return 0;
    }
    pbVar2 = (byte *)((longlong)plVar1 + 0x4c);
    if (plVar1 == (longlong *)0x0) {
      pbVar2 = &DAT_0000006c;
    }
    if ((*pbVar2 & 1) == param_4) {
      plVar6 = plVar1 + -4;
      if (plVar1 == (longlong *)0x0) {
        plVar6 = plVar7;
      }
      plVar3 = (longlong *)(**(code **)*plVar6)(plVar6);
      (**(code **)(*plVar3 + 0x30))(plVar3,&local_38);
      if ((local_38 == *param_2) && (lStack_30 == param_2[1])) {
        puVar4 = (ulonglong *)(plVar1 + 2);
        if (plVar1 == (longlong *)0x0) {
          puVar4 = (ulonglong *)&DAT_00000030;
        }
        if (param_3 <= *puVar4) {
          *(undefined4 *)(plVar6 + 0xd) = 5;
          uVar5 = (**(code **)(*plVar6 + 0x98))(plVar6);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
      }
      if (plVar1 == (longlong *)(param_1 + 8)) {
        return 0;
      }
    }
    plVar6 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar6 = plVar7;
    }
    plVar1 = plVar7;
    if (plVar6 != (longlong *)0x0) {
      plVar1 = plVar6 + 4;
    }
  } while( true );
}




/* fmod_playback_instrument_stop @ 0x1809abf10 */

undefined8 fmod_playback_instrument_stop(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)0x0;
  plVar2 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar2 = plVar5;
  }
  plVar1 = plVar5;
  if (plVar2 != (longlong *)0x0) {
    plVar1 = plVar2 + 4;
  }
  while (plVar1 != (longlong *)(param_1 + 8)) {
    plVar2 = plVar1 + -4;
    if (plVar1 == (longlong *)0x0) {
      plVar2 = plVar5;
    }
    plVar3 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar3 = plVar5;
    }
    plVar4 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3 + 4;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    (**(code **)(*plVar2 + 0x30))(plVar2,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp",
                  0xfeb,1);
    plVar1 = plVar4;
  }
  return 0;
}




/* FUN_1809abff0 @ 0x1809abff0 */

undefined8 FUN_1809abff0(longlong param_1,ulonglong param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  float local_res8 [2];
  
  *param_3 = 0;
  uVar1 = *(ulonglong *)(param_1 + 0x30);
  if ((uVar1 == 0) || (uVar1 <= param_2)) {
    uVar2 = *(ulonglong *)(param_1 + 0x38);
    uVar5 = uVar2;
    if ((uVar1 != 0) && (uVar5 = uVar1, uVar1 <= uVar2)) {
      uVar5 = uVar2;
    }
    local_res8[0] = 1.0;
    uVar3 = fmod_channelcontrol_get_pitch(*(undefined8 *)(param_1 + 0x110),local_res8);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar4 = (longlong)((float)(longlong)(param_2 - uVar5) * local_res8[0]) +
            *(longlong *)(param_1 + 0x1e0);
    lVar6 = 0;
    if (0 < lVar4) {
      lVar6 = lVar4;
    }
    *param_3 = lVar6;
  }
  return 0;
}




/* FUN_1809ac090 @ 0x1809ac090 */

undefined8 FUN_1809ac090(longlong param_1,longlong param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  float local_res8 [2];
  
  *param_3 = 0;
  uVar1 = *(ulonglong *)(param_1 + 0x30);
  uVar2 = *(ulonglong *)(param_1 + 0x38);
  uVar5 = uVar2;
  if ((uVar1 != 0) && (uVar5 = uVar1, uVar1 <= uVar2)) {
    uVar5 = uVar2;
  }
  lVar6 = *(longlong *)(param_1 + 0x1e0);
  local_res8[0] = 1.0;
  uVar3 = fmod_channelcontrol_get_pitch(*(undefined8 *)(param_1 + 0x110),local_res8);
  if ((int)uVar3 == 0) {
    lVar4 = (longlong)((float)(param_2 - lVar6) / local_res8[0]) + uVar5;
    lVar6 = 0;
    if (0 < lVar4) {
      lVar6 = lVar4;
    }
    uVar3 = 0;
    *param_3 = lVar6;
  }
  return uVar3;
}




/* fmod_playback_instrument_release @ 0x1809ac130 */

int fmod_playback_instrument_release(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar2 = 0;
  puVar3 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp"
                         ,0x6c0,0,0,1);
  if (puVar3 == (undefined8 *)0x0) {
    iVar2 = 0x26;
  }
  else {
    *puVar3 = param_1;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x24) = 0xffffffffffffffff;
    puVar3[6] = param_2;
    iVar1 = fmod_guid_from_string(puVar3);
    if (iVar1 == 0) {
      *param_3 = (longlong)puVar3;
    }
    else {
      FUN_180956a40(puVar3 + 1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
      iVar2 = iVar1;
    }
  }
  return iVar2;
}




/* fmod_playback_instrument_pause @ 0x1809ac220 */

undefined8 fmod_playback_instrument_pause(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong local_18;
  longlong local_10;
  
  plVar5 = (longlong *)0x0;
  plVar4 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar4 = plVar5;
  }
  plVar1 = plVar5;
  if (plVar4 != (longlong *)0x0) {
    plVar1 = plVar4 + 4;
  }
  while( true ) {
    while( true ) {
      if (plVar1 == (longlong *)(param_1 + 8)) {
        return 0;
      }
      plVar4 = plVar1 + -4;
      if (plVar1 == (longlong *)0x0) {
        plVar4 = plVar5;
      }
      plVar2 = (longlong *)(**(code **)*plVar4)(plVar4);
      (**(code **)(*plVar2 + 0x30))(plVar2,&local_18);
      if ((local_18 == *param_2) && (local_10 == param_2[1])) break;
      plVar4 = (longlong *)(*plVar1 + -0x20);
      if (*plVar1 == 0) {
        plVar4 = plVar5;
      }
      plVar1 = plVar5;
      if (plVar4 != (longlong *)0x0) {
        plVar1 = plVar4 + 4;
      }
    }
    if (plVar1 == (longlong *)(param_1 + 8)) break;
    plVar2 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar2 = plVar5;
    }
    plVar3 = plVar5;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 4;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    (**(code **)(*plVar4 + 0x30))(plVar4,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp",
                  0xf73,1);
    plVar1 = plVar3;
  }
  return 0x1c;
}




/* fmod_playback_instrument_reset @ 0x1809ac380 */

undefined8 fmod_playback_instrument_reset(undefined8 param_1,longlong *param_2)

{
  if (param_2 == (longlong *)0x0) {
    return 0x1c;
  }
  (**(code **)(*param_2 + 0x30))(param_2,0);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp",
                0xf81,1);
  return 0;
}




/* FUN_1809ac420 @ 0x1809ac420 */

undefined8 FUN_1809ac420(longlong param_1,undefined4 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 uVar7;
  longlong *plVar8;
  int local_res8 [2];
  longlong *local_res18 [2];
  
  plVar8 = (longlong *)0x0;
  plVar1 = (longlong *)(param_1 + 8);
  *param_3 = 0;
  uVar7 = 0;
  plVar5 = (longlong *)(*plVar1 + -0x20);
  if (*plVar1 == 0) {
    plVar5 = plVar8;
  }
  plVar2 = plVar8;
  plVar3 = plVar8;
  plVar6 = plVar8;
  if (plVar5 != (longlong *)0x0) {
    plVar2 = plVar5 + 4;
  }
  while (local_res18[0] = plVar3, plVar2 != plVar1) {
    local_res8[0] = 0;
    local_res18[0] = (longlong *)0x0;
    plVar5 = plVar2 + -4;
    if (plVar2 == (longlong *)0x0) {
      plVar5 = plVar8;
    }
    uVar4 = (**(code **)(*plVar5 + 0x80))(plVar5,local_res8,local_res18);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (local_res8[0] == 2) {
      *param_2 = 2;
      return 0;
    }
    if (local_res8[0] == 1) {
      plVar6 = (longlong *)0x1;
    }
    uVar7 = SUB84(plVar6,0);
    if ((plVar3 != (longlong *)0x0) && (local_res18[0] <= plVar3)) {
      local_res18[0] = plVar3;
    }
    if (plVar2 == plVar1) break;
    plVar5 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar5 = plVar8;
    }
    plVar2 = plVar8;
    plVar3 = local_res18[0];
    if (plVar5 != (longlong *)0x0) {
      plVar2 = plVar5 + 4;
    }
  }
  *param_3 = local_res18[0];
  *param_2 = uVar7;
  return 0;
}




/* FUN_1809ac570 @ 0x1809ac570 */

undefined8 * FUN_1809ac570(longlong param_1,longlong *param_2,byte param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong local_18;
  longlong lStack_10;
  
  lVar3 = *(longlong *)(param_1 + 8);
  param_1 = param_1 + 8;
  if ((lVar3 != param_1) && (lVar3 != 0)) {
    puVar6 = (undefined8 *)0x0;
    if (lVar3 == 0x20) {
      lVar3 = 0;
    }
    lVar5 = param_1;
    if (lVar3 != 0) {
      lVar5 = lVar3;
    }
    if (lVar5 != param_1) {
      plVar2 = (longlong *)(lVar5 + 8);
      if (lVar5 == 0) {
        plVar2 = (longlong *)&DAT_00000028;
      }
      puVar4 = (undefined8 *)(*plVar2 + -0x20);
      if (*plVar2 == 0) {
        puVar4 = puVar6;
      }
      puVar1 = (undefined8 *)(puVar4[5] + -0x20);
      if (puVar4[5] == 0) {
        puVar1 = puVar6;
      }
      while ((puVar1 != puVar4 && (puVar1 != (undefined8 *)0x0))) {
        if ((*(byte *)((longlong)puVar1 + 0x6c) & 1) == param_3) {
          plVar2 = (longlong *)(**(code **)*puVar1)(puVar1);
          (**(code **)(*plVar2 + 0x30))(plVar2,&local_18);
          if ((local_18 == *param_2) && (lStack_10 == param_2[1])) {
            return puVar1;
          }
        }
        plVar2 = puVar1 + 5;
        puVar1 = (undefined8 *)(*plVar2 + -0x20);
        if (*plVar2 == 0) {
          puVar1 = puVar6;
        }
      }
    }
  }
  return (undefined8 *)0x0;
}




/* FUN_1809ac690 @ 0x1809ac690 */

undefined8 FUN_1809ac690(longlong param_1,int *param_2,longlong *param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  float local_res8 [2];
  ulonglong local_res20;
  
  if (*(longlong *)(param_1 + 0x118) != 0) {
    uVar2 = FUN_180957a30(*(longlong *)(param_1 + 0x118),0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (*param_3 != 0) {
      *param_2 = 0;
      return uVar2;
    }
    uVar2 = FUN_180957a90(*(undefined8 *)(param_1 + 0x118),param_2,param_3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (*param_2 == 0) {
      uVar2 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x118) + 0x2b0) + 0x78);
      local_res8[0] = 0.0;
      local_res20 = 0;
      uVar3 = fmod_channelcontrol_get_pitch(uVar2,local_res8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar2 = fmod_channelcontrol_get_delay(uVar2,&local_res20,0,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      lVar4 = *param_3 - *(longlong *)(param_1 + 0x138);
      uVar1 = *(ulonglong *)(param_1 + 0x38);
      lVar5 = 0;
      if (0 < lVar4) {
        lVar5 = lVar4;
      }
      if (uVar1 < local_res20) {
        uVar1 = local_res20;
      }
      *param_3 = (longlong)((float)lVar5 / local_res8[0] + DAT_180b26c6c) + uVar1;
    }
  }
  return 0;
}




/* FUN_1809ac7a0 @ 0x1809ac7a0 */

undefined8 FUN_1809ac7a0(longlong *param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x168))();
  *param_2 = iVar1;
  if (iVar1 != 0) {
    return 0;
  }
  if ((*(char *)((longlong)param_1 + 0x1fd) != '\0') && ((int)param_1[0x3e] != 2)) {
    uVar2 = FUN_1809ac090(param_1,param_1[0x3b],param_3);
    return uVar2;
  }
  uVar2 = FUN_1809ac090(param_1,0,param_3);
  return uVar2;
}




/* FUN_1809ac880 @ 0x1809ac880 */

undefined8 FUN_1809ac880(longlong *param_1,uint *param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float fVar7;
  int local_res8 [2];
  int local_res20;
  undefined4 uStackX_24;
  
  if (param_1[0x23] == 0) {
    *param_2 = 2;
    return 0;
  }
  if ((int)param_1[0x2a] == -1) {
    uVar4 = fmod_channelcontrol_get_delay(param_1[0x23],0,&local_res20,0);
    iVar2 = (int)uVar4;
    if ((iVar2 != 0x1e) && (iVar2 != 3)) {
      if (iVar2 != 0) {
        return uVar4;
      }
      uVar3 = (uint)(CONCAT44(uStackX_24,local_res20) == 0);
      goto LAB_1809ac8ec;
    }
  }
  uVar3 = 0;
LAB_1809ac8ec:
  uVar6 = 0;
  *param_2 = uVar3;
  local_res8[0] = 0;
  uVar4 = fmod_channel_get_loop_count(param_1[0x23],local_res8);
  iVar2 = local_res8[0];
  if (0x1e < (uint)uVar4) {
    return uVar4;
  }
  if ((0x40000009U >> ((uint)uVar4 & 0x1f) & 1) == 0) {
    return uVar4;
  }
  iVar1 = *(int *)((longlong)param_1 + 0x15c);
  if (0.0 < *(float *)(param_1 + 0x2f)) {
    local_res20 = 0;
    uVar4 = fmod_system_get_software_format(param_1[0x18],&local_res20,0,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    fVar7 = (float)(**(code **)(*param_1 + 200))(param_1);
    if (fVar7 < 0.0) {
      return 0x1c;
    }
    if (fVar7 != 0.0) {
      if (iVar2 == -1) {
        iVar2 = 0;
      }
      uVar6 = (ulonglong)
              (((float)(uint)((int)param_1[0x30] + -1 +
                             (((((*(int *)((longlong)param_1 + 0x184) - (int)param_1[0x30]) + 1) *
                                (iVar2 + 1) + *(int *)((longlong)param_1 + 0x17c)) -
                              *(int *)((longlong)param_1 + 0x184)) - iVar1)) / fVar7) *
              ((float)local_res20 / *(float *)(param_1 + 0x2f)));
    }
  }
  uVar5 = param_1[6];
  if ((ulonglong)param_1[6] <= (ulonglong)param_1[7]) {
    uVar5 = param_1[7];
  }
  *param_3 = uVar5 + (uVar6 & 0xffffffff);
  return 0;
}




/* FUN_1809aca10 @ 0x1809aca10 */

int FUN_1809aca10(longlong param_1)

{
  return (*(int *)(param_1 + 0x130) - *(int *)(param_1 + 0x30)) + *(int *)(param_1 + 0x128);
}




/* FUN_1809aca20 @ 0x1809aca20 */

undefined8 FUN_1809aca20(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  float fVar21;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1c;
  }
  puVar11 = (undefined4 *)FUN_18091bf60();
  uVar7 = puVar11[1];
  uVar8 = puVar11[2];
  uVar9 = puVar11[3];
  *(undefined4 *)param_2 = *puVar11;
  *(undefined4 *)((longlong)param_2 + 4) = uVar7;
  *(undefined4 *)(param_2 + 1) = uVar8;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar9;
  lVar5 = *param_1;
  puVar16 = (ulonglong *)(lVar5 + 0xd8);
  iVar17 = *(int *)(lVar5 + 0xe0);
  if (iVar17 == 0) {
    return 0x4a;
  }
  iVar20 = *(int *)(lVar5 + 0xec);
  if (iVar20 == 2) {
    return 0x1c;
  }
  iVar4 = *(int *)(lVar5 + 0xe8);
  if (iVar4 == 4) {
    return 0x1c;
  }
  piVar1 = (int *)((longlong)param_1 + 0x24);
  if ((iVar20 != 1) && ((iVar20 != 0 || (*piVar1 != -1)))) {
    puVar2 = (undefined8 *)(*puVar16 + (longlong)*piVar1 * 0x14);
    uVar10 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar10;
    return 0;
  }
  uVar18 = 0;
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      if (1 < iVar17) {
        fVar21 = 0.0;
        uVar14 = *puVar16;
        for (uVar15 = uVar14; (uVar14 <= uVar15 && (uVar15 < uVar14 + (longlong)iVar17 * 0x14));
            uVar15 = uVar15 + 0x14) {
          fVar21 = fVar21 + *(float *)(uVar15 + 0x10);
        }
        fVar21 = (float)FUN_1809a4660(param_1[6],0,fVar21);
        uVar14 = *puVar16;
        for (uVar15 = uVar14;
            (uVar14 <= uVar15 && (uVar15 < uVar14 + (longlong)*(int *)(lVar5 + 0xe0) * 0x14));
            uVar15 = uVar15 + 0x14) {
          fVar21 = fVar21 - *(float *)(uVar15 + 0x10);
          if (fVar21 <= 0.0) goto LAB_1809acd1f;
          uVar18 = (ulonglong)((int)uVar18 + 1);
        }
        uVar18 = 0;
        if (0.0 < fVar21) {
          return 0x1c;
        }
      }
      goto LAB_1809acd1f;
    }
    if (iVar4 == 2) {
      iVar17 = (int)param_1[2];
      fVar21 = 0.0;
      bVar6 = true;
      if (0 < iVar17) {
        lVar13 = param_1[1];
        uVar14 = uVar18;
        uVar15 = uVar18;
        uVar19 = uVar18;
        do {
          if (*(float *)(*puVar16 + 0x10) != *(float *)(*puVar16 + 0x10 + uVar15)) {
            bVar6 = false;
          }
          iVar20 = (int)uVar19;
          if (((iVar20 != *piVar1) && (iVar20 != (int)param_1[5])) &&
             (fVar3 = *(float *)(uVar14 + 4 + lVar13), 0.0 < fVar3)) {
            *(float *)(uVar14 + lVar13) = fVar3 + *(float *)(uVar14 + lVar13);
            *(undefined4 *)(param_1[1] + 4 + uVar14) = 0;
            iVar17 = (int)param_1[2];
          }
          lVar13 = param_1[1];
          if (0.0 < *(float *)(lVar13 + uVar14)) {
            fVar21 = fVar21 + *(float *)(lVar13 + uVar14);
          }
          uVar19 = (ulonglong)(iVar20 + 1U);
          uVar15 = uVar15 + 0x14;
          uVar14 = uVar14 + 0xc;
        } while ((int)(iVar20 + 1U) < iVar17);
        if ((fVar21 == 0.0) && (uVar14 = uVar18, uVar15 = uVar18, uVar19 = uVar18, 0 < iVar17)) {
          do {
            *(float *)(uVar14 + param_1[1]) =
                 *(float *)(uVar19 + 0x10 + *puVar16) + *(float *)(uVar14 + param_1[1]);
            iVar17 = (int)uVar15;
            if (iVar17 == *(int *)((longlong)param_1 + 0x24)) {
              if ((int)param_1[2] != 1) {
                *(float *)(uVar14 + param_1[1]) =
                     *(float *)(uVar14 + param_1[1]) - *(float *)(param_1 + 4);
              }
            }
            else if (((iVar17 == (int)param_1[5]) && (bVar6)) && (1 < (int)param_1[3])) {
              *(undefined4 *)(uVar14 + 4 + param_1[1]) = *(undefined4 *)(uVar14 + param_1[1]);
              *(undefined4 *)(uVar14 + param_1[1]) = 0;
            }
            if (0.0 < *(float *)(uVar14 + param_1[1])) {
              fVar21 = fVar21 + *(float *)(uVar14 + param_1[1]);
            }
            uVar14 = uVar14 + 0xc;
            uVar15 = (ulonglong)(iVar17 + 1U);
            uVar19 = uVar19 + 0x14;
          } while ((int)(iVar17 + 1U) < (int)param_1[2]);
        }
      }
      fVar21 = (float)FUN_1809a4660(param_1[6],0,fVar21);
      if (0 < (int)param_1[2]) {
        pfVar12 = (float *)param_1[1];
        uVar14 = uVar18;
        do {
          iVar17 = (int)uVar14;
          if ((0.0 < *pfVar12) && (fVar21 = fVar21 - *pfVar12, fVar21 <= 0.0)) {
            *(float *)(param_1[1] + (longlong)iVar17 * 0xc) =
                 *(float *)(param_1[1] + (longlong)iVar17 * 0xc) - *(float *)(param_1 + 4);
            uVar18 = uVar14;
            break;
          }
          uVar14 = (ulonglong)(iVar17 + 1U);
          pfVar12 = pfVar12 + 3;
        } while ((int)(iVar17 + 1U) < (int)param_1[2]);
      }
      goto LAB_1809acd1f;
    }
    if (iVar4 != 3) {
      return 0x1c;
    }
  }
  uVar18 = (longlong)(*piVar1 + 1) % (longlong)iVar17 & 0xffffffff;
LAB_1809acd1f:
  iVar17 = (int)uVar18;
  if (*(int *)(lVar5 + 0xe0) <= iVar17) {
    return 0x1c;
  }
  puVar2 = (undefined8 *)(*puVar16 + (longlong)iVar17 * 0x14);
  uVar10 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar10;
  *(int *)((longlong)param_1 + 0x24) = iVar17;
  if ((((int)param_1[2] != 0) && (iVar17 < (int)param_1[2])) &&
     (*(short *)(param_1[1] + 8 + (longlong)iVar17 * 0xc) != 0x1d)) {
    *(int *)(param_1 + 5) = iVar17;
  }
  return 0;
}




/* FUN_1809acd80 @ 0x1809acd80 */

undefined8 FUN_1809acd80(undefined8 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)*param_1)();
  *param_2 = *(undefined4 *)(lVar1 + 0x38);
  return 0;
}




/* FUN_1809acdd0 @ 0x1809acdd0 */

undefined8 FUN_1809acdd0(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  longlong local_res10 [3];
  
  *param_2 = *(undefined4 *)(*(longlong *)(param_1 + 0x110) + 0x38);
  if ((((*(longlong *)(param_1 + 0x118) != 0) &&
       (iVar1 = fmod_channel_get_current_sound(*(longlong *)(param_1 + 0x118),local_res10), iVar1 == 0)) &&
      (local_res10[0] != 0)) && (iVar1 = fmod_sound_get_format(local_res10[0],0,0,local_res8,0), iVar1 == 0)
     ) {
    switch(local_res8[0]) {
    case 1:
      *param_2 = 2;
      return 0;
    case 2:
      *param_2 = 3;
      return 0;
    default:
      *param_2 = 1;
      break;
    case 4:
      *param_2 = 4;
      return 0;
    case 5:
      *param_2 = 5;
      return 0;
    case 6:
      *param_2 = 6;
      return 0;
    case 8:
      *param_2 = 7;
      return 0;
    case 0xc:
      *param_2 = 8;
      return 0;
    }
  }
  return 0;
}




/* FUN_1809acf00 @ 0x1809acf00 */

int FUN_1809acf00(longlong param_1)

{
  return (*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x30)) + *(int *)(param_1 + 0x130);
}




/* FUN_1809acf30 @ 0x1809acf30 */

undefined8 * FUN_1809acf30(longlong param_1,undefined8 *param_2)

{
  *param_2 = 0;
  if (*(longlong *)(param_1 + 0x118) != 0) {
    FUN_180957a30(*(longlong *)(param_1 + 0x118),0,param_2);
  }
  return param_2;
}




/* FUN_1809acf80 @ 0x1809acf80 */

undefined8 FUN_1809acf80(longlong *param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  int local_res8 [2];
  
  *param_2 = 0;
  iVar1 = *(int *)((longlong)param_1 + 0x17c);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x29);
    if ((int)*(float *)(param_1 + 0x2f) != 48000) {
      uVar6 = (uint)(((ulonglong)uVar6 * (ulonglong)(uint)(int)*(float *)(param_1 + 0x2f)) / 48000);
    }
    iVar2 = (int)param_1[0x2a];
    if (iVar2 == 0) {
      if (iVar1 - 1U <= uVar6) {
        uVar6 = iVar1 - 1U;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x30);
      if (uVar3 < uVar6) {
        uVar7 = (*(int *)((longlong)param_1 + 0x184) - uVar3) + 1;
        if ((iVar2 == -1) || (uVar4 = (iVar2 + 1) * uVar7 + uVar3, uVar6 <= uVar4)) {
          uVar6 = uVar3 + (uVar6 - uVar3) % uVar7;
        }
        else {
          uVar6 = (*(int *)((longlong)param_1 + 0x184) - uVar4) + uVar6;
          if (iVar1 - 1U <= uVar6) {
            uVar6 = iVar1 - 1U;
          }
        }
      }
    }
  }
  if (0.0 < *(float *)(param_1 + 0x2f)) {
    local_res8[0] = 0;
    uVar5 = fmod_system_get_software_format(param_1[0x18],local_res8,0,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    fVar8 = (float)(**(code **)(*param_1 + 200))(param_1);
    if (fVar8 < 0.0) {
      return 0x1c;
    }
    if (fVar8 != 0.0) {
      if (param_3 == '\0') {
        uVar6 = *(uint *)(param_1 + 0x30);
      }
      *param_2 = (int)(longlong)
                      ((float)((*(int *)((longlong)param_1 + 0x184) - uVar6) + 1) *
                       (DAT_180b26e1c / fVar8) * ((float)local_res8[0] / *(float *)(param_1 + 0x2f))
                      );
    }
  }
  return 0;
}




/* FUN_1809ad120 @ 0x1809ad120 */

undefined8 FUN_1809ad120(longlong *param_1,int param_2,int param_3,int *param_4)

{
  undefined8 uVar1;
  int iVar2;
  float fVar3;
  int local_res8 [2];
  
  iVar2 = 0;
  if (0.0 < *(float *)(param_1 + 0x2f)) {
    local_res8[0] = 0;
    uVar1 = fmod_system_get_software_format(param_1[0x18],local_res8,0,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    fVar3 = (float)(**(code **)(*param_1 + 200))(param_1);
    if (fVar3 < 0.0) {
      return 0x1c;
    }
    if (fVar3 != 0.0) {
      if (param_3 != -1) {
        iVar2 = param_3;
      }
      iVar2 = (int)(longlong)
                   (((float)(uint)((int)param_1[0x30] + -1 +
                                  ((((iVar2 + 1) *
                                     ((*(int *)((longlong)param_1 + 0x184) - (int)param_1[0x30]) + 1
                                     ) + *(int *)((longlong)param_1 + 0x17c)) -
                                   *(int *)((longlong)param_1 + 0x184)) - param_2)) / fVar3) *
                   ((float)local_res8[0] / *(float *)(param_1 + 0x2f)));
    }
  }
  *param_4 = iVar2;
  return 0;
}




/* FUN_1809ad200 @ 0x1809ad200 */

ulonglong FUN_1809ad200(longlong param_1)

{
  longlong lVar1;
  ulonglong in_RAX;
  undefined8 uVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x118);
  if (lVar1 != 0) {
    uVar2 = (**(code **)(*(longlong *)(lVar1 + 8) + 0x40))(lVar1 + 8);
    uVar3 = FUN_1809b5dd0(uVar2);
    return uVar3;
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809ad230 @ 0x1809ad230 */

ulonglong FUN_1809ad230(longlong param_1)

{
  ulonglong in_RAX;
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x118);
  if (lVar1 != 0) {
    lVar1 = (*(code *)**(undefined8 **)(lVar1 + 8))(lVar1 + 8);
    return (ulonglong)(*(uint *)(lVar1 + 0xf8) >> 4) & 0xffffffffffffff01;
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809ad270 @ 0x1809ad270 */

undefined8 FUN_1809ad270(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar1 = (**(code **)(*param_1 + 0x38))();
  if (lVar1 != 0) {
    lVar1 = (**(code **)(*param_1 + 0x38))(param_1);
    if (*(longlong *)(lVar1 + 0x18) != 0) {
      plVar3 = param_1 + 0x16;
      *(longlong *)param_1[0x17] = *plVar3;
      *(longlong *)(*plVar3 + 8) = param_1[0x17];
      param_1[0x17] = (longlong)plVar3;
      *plVar3 = (longlong)plVar3;
      lVar1 = (**(code **)(*param_1 + 0x38))(param_1);
      uVar2 = *(undefined8 *)(lVar1 + 0x18);
      lVar1 = (**(code **)*param_1)(param_1);
      local_18 = *(undefined4 *)(lVar1 + 0x70);
      uStack_14 = *(undefined4 *)(lVar1 + 0x74);
      uStack_10 = *(undefined4 *)(lVar1 + 0x78);
      uStack_c = *(undefined4 *)(lVar1 + 0x7c);
      lVar1 = FUN_180957670(uVar2,&local_18);
      if (lVar1 != 0) {
        plVar3 = param_1 + 0x15;
        if (param_1 == (longlong *)0x0) {
          plVar3 = (longlong *)0x0;
        }
        uVar2 = FUN_1809b80a0(lVar1,plVar3);
        if ((int)uVar2 == 0) {
          uVar2 = (**(code **)param_1[0x15])
                            (param_1 + 0x15,lVar1,*(undefined4 *)(lVar1 + 0x28),
                             *(undefined4 *)(lVar1 + 0x28));
        }
        return uVar2;
      }
      uVar2 = FUN_1809af580(param_1);
      return uVar2;
    }
  }
  return 0x1c;
}




/* FUN_1809ad370 @ 0x1809ad370 */

undefined8 FUN_1809ad370(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1809ad780();
  if ((int)uVar1 == 0) {
    FUN_1809aa7d0(param_2,param_1 + 0xa8);
    FUN_180996190(param_1,2);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809ad3c0 @ 0x1809ad3c0 */

void FUN_1809ad3c0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1809aa7d0(param_2,param_1 + 0xa8);
  FUN_1809ad780(param_1,param_2,param_3);
  return;
}




/* FUN_1809ad410 @ 0x1809ad410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809ad410(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined1 auStack_88 [32];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  lVar1 = *(longlong *)(param_1 + 0x108);
  if (lVar1 != 0) {
    lVar5 = (**(code **)(*(longlong *)*param_2 + 0x2e0))((longlong *)*param_2,lVar1 + 0x10,1);
    if (lVar5 == 0) {
      fmod_guid_to_string_180946ee0(lVar1 + 0x10,local_68);
    }
    *(longlong *)(param_1 + 0x108) = lVar5;
  }
  uVar6 = fmod_guid_equals(param_1,param_2,param_3);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  lVar5 = *(longlong *)(param_1 + 0x108);
  if (lVar5 != 0) {
    plVar9 = param_2 + 0x56;
    if (param_2 == (undefined8 *)0xffffffffffffff08) {
      plVar9 = (longlong *)0x0;
    }
    if (plVar9 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar9 + 0x24) != 0) && ((int)plVar9[1] != 0)) &&
         (iVar4 = *(int *)(*plVar9 +
                          (longlong)
                          (int)((*(uint *)(lVar5 + 0x1c) ^ *(uint *)(lVar5 + 0x18) ^
                                 *(uint *)(lVar5 + 0x14) ^ *(uint *)(lVar5 + 0x10)) &
                               (int)plVar9[1] - 1U) * 4), iVar4 != -1)) {
        lVar8 = plVar9[2];
        do {
          lVar7 = (longlong)iVar4;
          if ((*(longlong *)(lVar8 + lVar7 * 0x18) == *(longlong *)(lVar5 + 0x10)) &&
             (*(longlong *)(lVar8 + 8 + lVar7 * 0x18) == *(longlong *)(lVar5 + 0x18)))
          goto LAB_1809ad52c;
          iVar4 = *(int *)(lVar8 + 0x10 + lVar7 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_1809ad52c:
      if (iVar4 != -1) {
        if ((*(longlong *)(lVar1 + 0xd8) != *(longlong *)(lVar5 + 0xd8)) ||
           (*(longlong *)(lVar1 + 0xe0) != *(longlong *)(lVar5 + 0xe0))) {
          plVar9 = (longlong *)(param_1 + 0x118);
          if (*plVar9 != 0) {
            *(undefined8 *)(*plVar9 + 0x350) = 0;
            iVar4 = FUN_18095af40(*plVar9,2,0);
            if (iVar4 != 0) {
              return 0;
            }
            iVar4 = FUN_180957350(*plVar9);
            if (iVar4 != 0) {
              return 0;
            }
          }
          lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x50);
          if (lVar5 == 0) {
            lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x120) + 0x78);
          }
          iVar4 = FUN_1809a0ea0(*(undefined8 *)(param_1 + 0x128),*(undefined8 *)(param_1 + 0x108),
                                *(undefined8 *)(param_1 + 0x110),plVar9);
          if ((((iVar4 == 0) && (*plVar9 != 0)) &&
              (iVar4 = fmod_channelcontrol_set_paused(*(undefined8 *)(*(longlong *)(*plVar9 + 0x2b0) + 0x78),1),
              iVar4 == 0)) &&
             (iVar4 = fmod_channelgroup_add_group(lVar5,*(undefined8 *)(*(longlong *)(*plVar9 + 0x2b0) + 0x78),1,
                                    param_1 + 0x148), iVar4 == 0)) {
            FUN_1809577a0(*plVar9);
          }
        }
        uVar6 = FUN_180996190(param_1,3);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x108) + 0xe8);
        for (puVar2 = (undefined8 *)*puVar10; puVar2 != puVar10; puVar2 = (undefined8 *)*puVar2) {
          bVar3 = FUN_180990370(*(undefined8 *)(param_1 + 0x108),
                                *(undefined4 *)((longlong)puVar2 + 0x24));
          if (((*(longlong *)(param_1 + 0x118) == 0) ||
              (lVar5 = FUN_1809575f0(*(longlong *)(param_1 + 0x118),puVar2 + 2), lVar5 == 0)) ||
             ((*(longlong *)(lVar5 + 0x40) != 0) == (bool)(bVar3 ^ 1))) {
            uVar6 = FUN_180996190(param_1,*(undefined4 *)((longlong)puVar2 + 0x24));
LAB_1809ad6df:
            if ((int)uVar6 != 0) {
              return uVar6;
            }
          }
          else {
            if ((bVar3 ^ 1) == 0) {
              uVar6 = FUN_1809b81a0(lVar5);
              if ((int)uVar6 != 0) {
                return uVar6;
              }
              uVar6 = FUN_180995350(param_1,*(undefined4 *)((longlong)puVar2 + 0x24));
              goto LAB_1809ad6df;
            }
            lVar8 = FUN_1809575f0(*(undefined8 *)(param_1 + 0x110),puVar2 + 2);
            if (lVar8 != 0) {
              uVar6 = FUN_1809b9470(lVar5,lVar8);
              goto LAB_1809ad6df;
            }
          }
          if (puVar2 == puVar10) break;
        }
        if ((*(longlong *)(lVar1 + 0xd8) != *(longlong *)(*(longlong *)(param_1 + 0x108) + 0xd8)) ||
           (*(longlong *)(lVar1 + 0xe0) != *(longlong *)(*(longlong *)(param_1 + 0x108) + 0xe0))) {
          fmod_playback_instrument_play(param_1);
          if (*(longlong *)(param_1 + 0x118) != 0) {
            uVar6 = fmod_channelcontrol_set_paused(*(undefined8 *)
                                   (*(longlong *)(*(longlong *)(param_1 + 0x118) + 0x2b0) + 0x78),0)
            ;
            if ((int)uVar6 == 0) {
              uVar6 = FUN_18095ab40(*(undefined8 *)(param_1 + 0x118));
              return uVar6;
            }
            return uVar6;
          }
        }
      }
    }
  }
  return 0;
}




/* FUN_1809ad780 @ 0x1809ad780 */

void FUN_1809ad780(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = FUN_180995bc0();
  if (iVar2 != 0) {
    return;
  }
  uVar3 = (**(code **)*param_1)(param_1);
  cVar1 = FUN_1809a8a90(param_2,uVar3);
  if (cVar1 != '\0') {
    iVar2 = FUN_180996190(param_1,0);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_180996190(param_1,4);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_180996190(param_1,1);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_180996190(param_1,9);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_180996190(param_1,0xb);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_180996190(param_1,8);
    if (iVar2 != 0) {
      return;
    }
  }
  if (param_1[9] != 0) {
    uVar3 = FUN_180945000(param_3,param_1[9] + 0x10);
    param_1[9] = uVar3;
  }
  FUN_1809b6350(param_1 + 0xf,param_2);
  return;
}




/* FUN_1809ad860 @ 0x1809ad860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809ad860(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  FUN_1809aa7d0(param_2,param_1 + 0x68);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x1d8);
  lVar3 = 0;
  if (lVar1 != 0) {
    lVar1 = lVar1 + 0x10;
    lVar3 = (**(code **)(*(longlong *)*param_2 + 0x2e8))((longlong *)*param_2,lVar1,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_48);
    }
  }
  plVar6 = (longlong *)0x0;
  plVar5 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar5 = plVar6;
  }
  plVar2 = plVar6;
  if (plVar5 != (longlong *)0x0) {
    plVar2 = plVar5 + 4;
  }
  while( true ) {
    if (plVar2 == (longlong *)(param_1 + 8)) {
      return 0;
    }
    plVar5 = plVar2 + -4;
    if (plVar2 == (longlong *)0x0) {
      plVar5 = plVar6;
    }
    uVar4 = (**(code **)(*plVar5 + 0xb8))(plVar5,param_2,lVar3);
    if ((int)uVar4 != 0) break;
    if (plVar2 == (longlong *)(param_1 + 8)) {
      return 0;
    }
    plVar5 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar5 = plVar6;
    }
    plVar2 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      plVar2 = plVar5 + 4;
    }
  }
  return uVar4;
}




/* FUN_1809ad970 @ 0x1809ad970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809ad970(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar1 = *(longlong *)(param_1 + 0x238);
  if (lVar1 != 0) {
    lVar3 = (**(code **)(*(longlong *)*param_2 + 0x2b8))((longlong *)*param_2,lVar1 + 0x10,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(lVar1 + 0x10,local_58);
    }
    *(longlong *)(param_1 + 0x238) = lVar3;
  }
  iVar2 = fmod_playback_instrument_update(param_1,param_2,lVar1,param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_180996190(param_1,5);
    if (iVar2 == 0) {
      iVar2 = FUN_180996190(param_1,6);
      if (iVar2 == 0) {
        FUN_180996190(param_1,7);
      }
    }
  }
  return;
}




/* fmod_guid_parse @ 0x1809ada60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_parse(longlong *param_1,undefined8 *param_2)

{
  undefined6 *puVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined5 uVar8;
  undefined6 uVar9;
  char cVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iVar14;
  undefined1 auStack_d8 [32];
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  undefined4 local_68;
  ushort uStack_64;
  ushort uStack_62;
  byte bStack_60;
  byte bStack_5f;
  byte bStack_5e;
  byte bStack_5d;
  byte bStack_5c;
  byte bStack_5b;
  byte bStack_5a;
  byte bStack_59;
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  cVar10 = FUN_1809a8af0(param_2);
  if (cVar10 != '\0') {
    plVar4 = (longlong *)*param_1;
    lVar11 = 0;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4,&local_68);
      lVar11 = (**(code **)(*(longlong *)*param_2 + 0x110))((longlong *)*param_2,&local_68,1);
      if (lVar11 == 0) {
        local_70 = (uint)bStack_59;
        local_78 = (uint)bStack_5a;
        local_80 = (uint)bStack_5b;
        local_88 = (uint)bStack_5c;
        local_90 = (uint)bStack_5d;
        local_98 = (uint)bStack_5e;
        local_a0 = (uint)bStack_5f;
        local_a8 = (uint)bStack_60;
        local_b0 = (uint)uStack_62;
        local_b8 = (uint)uStack_64;
        FUN_1808456e0(local_58,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_68);
      }
      *param_1 = lVar11;
    }
    iVar2 = *(int *)((longlong)param_1 + 0x24);
    if (iVar2 != -1) {
      if ((iVar2 < 0) || ((int)plVar4[0x1c] <= iVar2)) {
        return 0x1c;
      }
      iVar3 = *(int *)(lVar11 + 0xe0);
      iVar14 = 0;
      puVar1 = (undefined6 *)(plVar4[0x1b] + (longlong)iVar2 * 0x14);
      local_68 = *(undefined4 *)puVar1;
      uVar5 = *(undefined4 *)((longlong)puVar1 + 4);
      uVar9 = *puVar1;
      uVar6 = *(undefined4 *)(puVar1 + 1);
      uVar7 = *(undefined4 *)((longlong)puVar1 + 0xc);
      uVar8 = *(undefined5 *)(puVar1 + 1);
      *(undefined8 *)((longlong)param_1 + 0x24) = 0xffffffffffffffff;
      uStack_64 = (ushort)uVar5;
      uStack_62 = (ushort)((uint)uVar5 >> 0x10);
      bStack_60 = (byte)uVar6;
      bStack_5f = (byte)((uint)uVar6 >> 8);
      bStack_5e = (byte)((uint)uVar6 >> 0x10);
      bStack_5d = (byte)((uint)uVar6 >> 0x18);
      bStack_5c = (byte)uVar7;
      bStack_5b = (byte)((uint)uVar7 >> 8);
      bStack_5a = (byte)((uint)uVar7 >> 0x10);
      bStack_59 = (byte)((uint)uVar7 >> 0x18);
      if (0 < iVar3) {
        do {
          lVar13 = (longlong)iVar14;
          if ((*(longlong *)(*(longlong *)(lVar11 + 0xd8) + lVar13 * 0x14) ==
               CONCAT26(uStack_62,uVar9)) &&
             (*(longlong *)(*(longlong *)(lVar11 + 0xd8) + 8 + lVar13 * 0x14) ==
              CONCAT17(bStack_59,CONCAT16(bStack_5a,CONCAT15(bStack_5b,uVar8))))) {
            *(int *)((longlong)param_1 + 0x24) = iVar14;
            if (((int)param_1[2] != 0) &&
               ((iVar14 < (int)param_1[2] && (*(short *)(param_1[1] + 8 + lVar13 * 0xc) != 0x1d))))
            {
              *(int *)(param_1 + 5) = iVar14;
            }
            break;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar3);
      }
    }
    if (*(int *)(*param_1 + 0xe8) == 2) {
      uVar12 = fmod_guid_from_string(param_1);
      return uVar12;
    }
  }
  return 0;
}




/* FUN_1809adc70 @ 0x1809adc70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809adc70(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar1 = *(longlong *)(param_1 + 0x238);
  if (lVar1 != 0) {
    lVar2 = (**(code **)(*(longlong *)*param_2 + 0x2b0))((longlong *)*param_2,lVar1 + 0x10,1);
    if (lVar2 == 0) {
      fmod_guid_to_string_180946ee0(lVar1 + 0x10,local_58);
    }
    *(longlong *)(param_1 + 0x238) = lVar2;
  }
  uVar3 = fmod_playback_instrument_update(param_1,param_2,lVar1,param_3);
  if ((int)uVar3 == 0) {
    lVar1 = *(longlong *)(param_1 + 0x238);
    if (lVar1 != 0) {
      plVar6 = param_2 + 0x74;
      if (param_2 == (undefined8 *)0xffffffffffffff08) {
        plVar6 = (longlong *)0x0;
      }
      if (plVar6 != (longlong *)0x0) {
        if (((*(int *)((longlong)plVar6 + 0x24) != 0) && ((int)plVar6[1] != 0)) &&
           (iVar5 = *(int *)(*plVar6 +
                            (longlong)
                            (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                                   *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                                 (int)plVar6[1] - 1U) * 4), iVar5 != -1)) {
          lVar2 = plVar6[2];
          do {
            lVar4 = (longlong)iVar5;
            if ((*(longlong *)(lVar2 + lVar4 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
               (*(longlong *)(lVar2 + 8 + lVar4 * 0x18) == *(longlong *)(lVar1 + 0x18)))
            goto LAB_1809addac;
            iVar5 = *(int *)(lVar2 + 0x10 + lVar4 * 0x18);
          } while (iVar5 != -1);
        }
        iVar5 = -1;
LAB_1809addac:
        if (iVar5 != -1) {
          uVar3 = FUN_180996190(param_1,0x16);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180996190(param_1,0x20);
          return uVar3;
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_1809addf0 @ 0x1809addf0 */

void FUN_1809addf0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1809aa7d0(param_2,param_1 + 0x108);
  fmod_guid_equals(param_1,param_2,param_3);
  return;
}




/* fmod_guid_equals @ 0x1809ade40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_equals(longlong *param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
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
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  uVar4 = FUN_1809ad780();
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  bVar1 = false;
  uVar4 = (**(code **)*param_1)(param_1);
  cVar2 = FUN_1809a8a90(param_2,uVar4);
  if (cVar2 == '\0') {
    lVar5 = (**(code **)*param_1)(param_1);
    if ((((*(int *)(lVar5 + 0x70) == 0) && (*(int *)(lVar5 + 0x74) == 0)) &&
        (*(int *)(lVar5 + 0x78) == 0)) && (*(int *)(lVar5 + 0x7c) == 0)) goto LAB_1809ae121;
    lVar5 = (**(code **)*param_1)(param_1);
    plVar8 = param_2 + 0x97;
    if (param_2 == (undefined8 *)0xffffffffffffff08) {
      plVar8 = (longlong *)0x0;
    }
    if (plVar8 == (longlong *)0x0) goto LAB_1809ae121;
    if (((*(int *)((longlong)plVar8 + 0x24) != 0) && ((int)plVar8[1] != 0)) &&
       (iVar3 = *(int *)(*plVar8 +
                        (longlong)
                        (int)((*(uint *)(lVar5 + 0x7c) ^ *(uint *)(lVar5 + 0x78) ^
                               *(uint *)(lVar5 + 0x74) ^ *(uint *)(lVar5 + 0x70)) &
                             (int)plVar8[1] - 1U) * 4), iVar3 != -1)) {
      lVar7 = plVar8[2];
      do {
        lVar6 = (longlong)iVar3;
        if ((*(longlong *)(lVar7 + lVar6 * 0x18) == *(longlong *)(lVar5 + 0x70)) &&
           (*(longlong *)(lVar7 + 8 + lVar6 * 0x18) == *(longlong *)(lVar5 + 0x78)))
        goto LAB_1809ae10c;
        iVar3 = *(int *)(lVar7 + 0x10 + lVar6 * 0x18);
      } while (iVar3 != -1);
    }
    iVar3 = -1;
LAB_1809ae10c:
    if (iVar3 == -1) goto LAB_1809ae121;
    uVar4 = FUN_1809ad270(param_1);
    iVar3 = (int)uVar4;
  }
  else {
    if (param_1[0x19] != 0) {
      lVar5 = (**(code **)*param_1)(param_1);
      local_88 = *(ulonglong *)(lVar5 + 0x40);
      uStack_80 = *(undefined8 *)(lVar5 + 0x48);
      if ((((*(int *)(lVar5 + 0x40) == 0) && (*(int *)(lVar5 + 0x44) == 0)) &&
          (*(int *)(lVar5 + 0x48) == 0)) && (*(int *)(lVar5 + 0x4c) == 0)) {
        return 0x1c;
      }
      local_78 = *(undefined8 *)(param_1[0x19] + 0x10);
      uStack_70 = *(undefined8 *)(param_1[0x19] + 0x18);
      iVar3 = memcmp(&local_88,&local_78,0x10);
      if (iVar3 != 0) {
        lVar5 = (**(code **)(*(longlong *)*param_2 + 0x148))((longlong *)*param_2,&local_88,1);
        if (lVar5 == 0) {
          local_90 = (uint)uStack_80._7_1_;
          local_98 = (uint)uStack_80._6_1_;
          local_a0 = (uint)uStack_80._5_1_;
          local_a8 = (uint)uStack_80._4_1_;
          local_b0 = (uint)uStack_80._3_1_;
          local_b8 = (uint)uStack_80._2_1_;
          local_c0 = (uint)uStack_80._1_1_;
          local_c8 = (uint)(byte)uStack_80;
          local_d0 = (uint)local_88._6_2_;
          local_d8 = (uint)local_88._4_2_;
          FUN_1808456e0(local_68,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                        local_88 & 0xffffffff);
          param_1[0x19] = 0;
          return 0x1c;
        }
        param_1[0x19] = lVar5;
        lVar5 = (**(code **)(*param_1 + 0x38))(param_1);
        if ((((int)local_88 == 0) && (local_88._4_4_ == 0)) &&
           (((int)uStack_80 == 0 && (uStack_80._4_4_ == 0)))) {
          return 0x1c;
        }
        if (lVar5 == 0) {
          return 0x1c;
        }
        if (*(longlong *)(lVar5 + 0x18) == 0) {
          return 0x1c;
        }
        local_78 = 0;
        uVar4 = FUN_180957f00(*(longlong *)(lVar5 + 0x18),&local_88,&local_78);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = (**(code **)(*param_1 + 0x128))(param_1,local_78);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        bVar1 = true;
      }
    }
    uVar4 = FUN_1809ad270(param_1);
    iVar3 = (int)uVar4;
  }
  if (iVar3 != 0) {
    return uVar4;
  }
LAB_1809ae121:
  lVar5 = param_1[0x19];
  lVar7 = 0;
  if (lVar5 != 0) {
    local_88 = *(ulonglong *)(lVar5 + 0x10);
    uStack_80 = *(undefined8 *)(lVar5 + 0x18);
    lVar7 = (**(code **)(*(longlong *)*param_2 + 0x148))((longlong *)*param_2,&local_88,1);
    if (lVar7 == 0) {
      local_90 = (uint)uStack_80._7_1_;
      local_98 = (uint)uStack_80._6_1_;
      local_a0 = (uint)uStack_80._5_1_;
      local_a8 = (uint)uStack_80._4_1_;
      local_b0 = (uint)uStack_80._3_1_;
      local_b8 = (uint)uStack_80._2_1_;
      local_c0 = (uint)uStack_80._1_1_;
      local_c8 = (uint)(byte)uStack_80;
      local_d0 = (uint)local_88._6_2_;
      local_d8 = (uint)local_88._4_2_;
      FUN_1808456e0(local_68,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                    local_88 & 0xffffffff);
    }
    param_1[0x19] = lVar7;
  }
  cVar2 = FUN_1809a8a10(param_2,lVar7);
  if (cVar2 != '\0') {
    bVar1 = true;
  }
  FUN_1809aa7d0(param_2,param_1 + 0x1a);
  cVar2 = FUN_1809a8a90(param_2,param_1[0x1a]);
  if ((cVar2 != '\0') || (bVar1)) {
    uVar4 = fmod_playback_instrument_play(param_1);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}




/* fmod_guid_lookup @ 0x1809ae260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_lookup(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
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
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  lVar1 = param_1[0x22];
  FUN_1809aa7d0(param_2,param_1 + 0x22);
  fmod_guid_equals(param_1,param_2,param_3);
  lVar2 = param_1[0x22];
  if ((lVar1 == lVar2) || (*(short *)(lVar2 + 0xc) != 0xf)) {
LAB_1809ae357:
    iVar3 = (**(code **)(*(longlong *)param_1[0x24] + 0x38))
                      ((longlong *)param_1[0x24],param_2,&local_88);
    uVar8 = local_88;
    if (iVar3 != 0) goto LAB_1809ae383;
LAB_1809ae373:
    iVar3 = FUN_1809b2bc0(param_1,uVar8);
    if (iVar3 != 0) goto LAB_1809ae383;
  }
  else {
    local_78 = *(ulonglong *)(lVar2 + 0xdc);
    uStack_70 = *(undefined8 *)(lVar2 + 0xe4);
    local_88 = *(ulonglong *)(lVar1 + 0xdc);
    uStack_80 = *(undefined8 *)(lVar1 + 0xe4);
    local_68 = local_78;
    uStack_60 = uStack_70;
    iVar3 = memcmp(&local_88,&local_68,0x10);
    if (iVar3 == 0) goto LAB_1809ae357;
    if (((((int)local_78 == 0) && ((int)(local_78 >> 0x20) == 0)) && ((int)uStack_70 == 0)) &&
       ((int)((ulonglong)uStack_70 >> 0x20) == 0)) {
      iVar3 = fmod_playback_resource_release(&local_88);
      uVar8 = local_88;
    }
    else {
      iVar3 = fmod_playback_system_mix(param_1[0x31],&local_68,&local_78);
      uVar8 = local_78;
    }
    if (iVar3 == 0) goto LAB_1809ae373;
LAB_1809ae383:
    plVar5 = (longlong *)(**(code **)*param_1)(param_1);
    (**(code **)(*plVar5 + 0x30))(plVar5,&local_88);
    local_90 = (uint)uStack_80._7_1_;
    local_98 = (uint)uStack_80._6_1_;
    local_a0 = (uint)uStack_80._5_1_;
    local_a8 = (uint)uStack_80._4_1_;
    local_b0 = (uint)uStack_80._3_1_;
    local_b8 = (uint)uStack_80._2_1_;
    local_c0 = (uint)uStack_80._1_1_;
    local_c8 = (uint)(byte)uStack_80;
    local_d0 = (uint)local_88._6_2_;
    local_d8 = (uint)local_88._4_2_;
    FUN_1808456e0(local_58,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                  local_88 & 0xffffffff);
  }
  if (*(int *)(param_1 + 0x2a) == *(int *)(param_1[0x22] + 0xb0)) {
    return 0;
  }
  *(int *)(param_1 + 0x2a) = *(int *)(param_1[0x22] + 0xb0);
  if (param_1[0x23] == 0) {
    return 0;
  }
  local_88 = 0;
  uVar6 = fmod_channelcontrol_get_dsp_clock(param_1[0x23],0,&local_88);
  if (0x1e < (uint)uVar6) {
    return uVar6;
  }
  if ((0x40000009U >> ((uint)uVar6 & 0x1f) & 1) == 0) {
    return uVar6;
  }
  local_78 = 0;
  uVar6 = FUN_1809af0f0(param_1,local_88 - param_1[6],&local_78);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  iVar3 = *(int *)(param_1 + 0x2a);
  uVar9 = (uint)local_78;
  if (iVar3 == 0) {
    uVar7 = *(int *)((longlong)param_1 + 0x17c) - 1;
    if (uVar9 < uVar7) {
      uVar7 = uVar9;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x30);
    uVar8 = local_78;
    if (uVar9 <= uVar7) goto LAB_1809ae514;
    uVar10 = uVar9 - uVar7;
    uVar11 = (*(int *)((longlong)param_1 + 0x184) - uVar7) + 1;
    if (iVar3 == -1) {
      uVar8 = (ulonglong)(uVar7 + uVar10 % uVar11);
      goto LAB_1809ae514;
    }
    uVar4 = (iVar3 + 1) * uVar11 + uVar7;
    if (uVar9 <= uVar4) {
      iVar3 = iVar3 - uVar10 / uVar11;
      uVar8 = (ulonglong)(uVar7 + uVar10 % uVar11);
      goto LAB_1809ae514;
    }
    uVar10 = *(int *)((longlong)param_1 + 0x17c) - 1;
    uVar7 = (*(int *)((longlong)param_1 + 0x184) - uVar4) + uVar9;
    iVar3 = 0;
    if (uVar10 <= uVar7) {
      uVar7 = uVar10;
    }
  }
  uVar8 = (ulonglong)uVar7;
LAB_1809ae514:
  uVar6 = fmod_channel_set_loop_count(param_1[0x23],iVar3);
  if (0x1e < (uint)uVar6) {
    return uVar6;
  }
  if ((0x40000009U >> ((uint)uVar6 & 0x1f) & 1) == 0) {
    return uVar6;
  }
  uVar6 = fmod_channel_set_position(param_1[0x23],uVar8 & 0xffffffff,2);
  if (0x1e < (uint)uVar6) {
    return uVar6;
  }
  if ((0x40000009U >> ((uint)uVar6 & 0x1f) & 1) != 0) {
    *(int *)((longlong)param_1 + 0x15c) = (int)uVar8;
    return 0;
  }
  return uVar6;
}




/* FUN_1809ae580 @ 0x1809ae580 */

undefined8 FUN_1809ae580(longlong param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x108) + 0xe8);
  puVar1 = (undefined8 *)*puVar6;
  do {
    if (puVar1 == puVar6) {
      return 0;
    }
    bVar2 = FUN_180990370(*(undefined8 *)(param_1 + 0x108),*(undefined4 *)((longlong)puVar1 + 0x24))
    ;
    if (((*(longlong *)(param_1 + 0x118) == 0) ||
        (lVar3 = FUN_1809575f0(*(longlong *)(param_1 + 0x118),puVar1 + 2), lVar3 == 0)) ||
       ((*(longlong *)(lVar3 + 0x40) != 0) == (bool)(bVar2 ^ 1))) {
      uVar5 = FUN_180996190(param_1,*(undefined4 *)((longlong)puVar1 + 0x24));
LAB_1809ae64b:
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    else {
      if ((bVar2 ^ 1) == 0) {
        uVar5 = FUN_1809b81a0(lVar3);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar5 = FUN_180995350(param_1,*(undefined4 *)((longlong)puVar1 + 0x24));
        goto LAB_1809ae64b;
      }
      lVar4 = FUN_1809575f0(*(undefined8 *)(param_1 + 0x110),puVar1 + 2);
      if (lVar4 != 0) {
        uVar5 = FUN_1809b9470(lVar3,lVar4);
        goto LAB_1809ae64b;
      }
    }
    if (puVar1 == puVar6) {
      return 0;
    }
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}




/* fmod_playback_instrument_update @ 0x1809ae680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void fmod_playback_instrument_update(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined1 auStack_b8 [32];
  undefined1 local_98;
  undefined8 local_88;
  longlong local_80;
  longlong local_78;
  undefined1 local_70 [16];
  undefined4 local_60;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_88 = param_4;
  uVar5 = (**(code **)*param_1)();
  cVar3 = FUN_1809a8a90(param_2,uVar5);
  if (cVar3 != '\0') {
    plVar12 = (longlong *)0x0;
    for (plVar11 = *(longlong **)(param_3 + 0xd8);
        (param_4 = local_88, *(longlong **)(param_3 + 0xd8) <= plVar11 &&
        (plVar11 < (longlong *)
                   ((longlong)*(longlong **)(param_3 + 0xd8) +
                   (longlong)*(int *)(param_3 + 0xe0) * 0x14)));
        plVar11 = (longlong *)((longlong)plVar11 + 0x14)) {
      lVar6 = (**(code **)*param_1)(param_1);
      if (0 < *(int *)(lVar6 + 0xe0)) {
        plVar8 = plVar12;
        do {
          iVar4 = (int)plVar8;
          local_60 = 0x3f800000;
          if ((*(longlong *)(*(longlong *)(lVar6 + 0xd8) + (longlong)iVar4 * 0x14) == *plVar11) &&
             (*(longlong *)(*(longlong *)(lVar6 + 0xd8) + (longlong)iVar4 * 0x14 + 8) == plVar11[1])
             ) goto LAB_1809ae87c;
          plVar8 = (longlong *)(ulonglong)(iVar4 + 1U);
        } while ((int)(iVar4 + 1U) < *(int *)(lVar6 + 0xe0));
      }
      plVar8 = param_1 + 0x28;
      plVar10 = (longlong *)(*plVar8 + -0x20);
      if (*plVar8 == 0) {
        plVar10 = plVar12;
      }
      plVar2 = plVar12;
      if (plVar10 != (longlong *)0x0) {
        plVar2 = plVar10 + 4;
      }
      while (plVar2 != plVar8) {
        plVar10 = plVar2 + -4;
        if (plVar2 == (longlong *)0x0) {
          plVar10 = plVar12;
        }
        plVar7 = (longlong *)(**(code **)*plVar10)(plVar10);
        (**(code **)(*plVar7 + 0x30))(plVar7,&local_80);
        if ((local_80 == *plVar11) && (local_78 == plVar11[1])) {
          if (plVar2 == plVar8) break;
          plVar7 = (longlong *)(*plVar2 + -0x20);
          if (*plVar2 == 0) {
            plVar7 = plVar12;
          }
          plVar9 = plVar12;
          if (plVar7 != (longlong *)0x0) {
            plVar9 = plVar7 + 4;
          }
          *(longlong *)plVar2[1] = *plVar2;
          *(longlong *)(*plVar2 + 8) = plVar2[1];
          plVar2[1] = (longlong)plVar2;
          *plVar2 = (longlong)plVar2;
          (**(code **)(*plVar10 + 0x30))(plVar10,0);
          local_98 = 1;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar10,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp"
                        ,0xf73);
          plVar2 = plVar9;
        }
        else {
          plVar10 = (longlong *)(*plVar2 + -0x20);
          if (*plVar2 == 0) {
            plVar10 = plVar12;
          }
          plVar2 = plVar12;
          if (plVar10 != (longlong *)0x0) {
            plVar2 = plVar10 + 4;
          }
        }
      }
LAB_1809ae87c:
    }
  }
  plVar11 = (longlong *)0x0;
  FUN_1809aa7d0(param_2,param_1 + 0x34);
  lVar6 = 0;
  if (*(longlong *)(param_1[0x32] + 0x1d8) != 0) {
    lVar1 = *(longlong *)(param_1[0x32] + 0x1d8) + 0x10;
    lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2e8))((longlong *)*param_2,lVar1,1);
    if (lVar6 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_70);
    }
  }
  plVar12 = param_1 + 0x28;
  plVar8 = (longlong *)(*plVar12 + -0x20);
  if (*plVar12 == 0) {
    plVar8 = plVar11;
  }
  while ((plVar10 = plVar11, plVar8 == (longlong *)0x0 ||
         (plVar10 = plVar8 + 4, plVar8 + 4 != plVar12))) {
    plVar8 = plVar10 + -4;
    if (plVar10 == (longlong *)0x0) {
      plVar8 = plVar11;
    }
    iVar4 = (**(code **)(*plVar8 + 0xb8))(plVar8,param_2,lVar6);
    if (iVar4 != 0) {
      return;
    }
    if (plVar10 == plVar12) break;
    plVar8 = (longlong *)(*plVar10 + -0x20);
    if (*plVar10 == 0) {
      plVar8 = plVar11;
    }
  }
  iVar4 = FUN_1809ac420(param_1 + 0x27,param_1 + 0x3e,param_1 + 0x3b);
  if (iVar4 == 0) {
    fmod_guid_equals(param_1,param_2,param_4);
  }
  return;
}




/* FUN_1809ae9a0 @ 0x1809ae9a0 */

undefined8 FUN_1809ae9a0(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  
  iVar4 = *(int *)((longlong)param_1 + 0x24);
  if (iVar4 == -1) {
    return 0x1c;
  }
  if (iVar4 == (int)param_1[1]) {
    iVar11 = iVar4 * 2;
    if (iVar4 * 2 < 4) {
      iVar11 = 4;
    }
    uVar5 = FUN_1809af9c0(param_1,iVar11);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar8 = (longlong)(int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U);
  piVar13 = (int *)(*param_1 + lVar8 * 4);
  iVar4 = *(int *)(*param_1 + lVar8 * 4);
  if (iVar4 != -1) {
    lVar8 = *plVar1;
    do {
      lVar9 = (longlong)iVar4 * 0x1c;
      if ((*(longlong *)(lVar9 + lVar8) == *(longlong *)param_2) &&
         (*(longlong *)(lVar9 + 8 + lVar8) == *(longlong *)(param_2 + 2))) {
        return 0x1c;
      }
      piVar13 = (int *)(lVar8 + 0x10 + lVar9);
      iVar4 = *piVar13;
    } while (iVar4 != -1);
  }
  iVar4 = (int)param_1[4];
  if (iVar4 == -1) {
    iVar7 = (int)param_1[3] + 1;
    uVar2 = *(undefined8 *)param_2;
    uVar3 = *(undefined8 *)(param_2 + 2);
    iVar4 = (int)param_1[3];
    uVar5 = *param_3;
    iVar11 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar11 = *(int *)((longlong)param_1 + 0x1c);
    }
    if (iVar11 < iVar7) {
      iVar12 = (int)((float)iVar11 * DAT_180b26f2c);
      iVar11 = iVar7;
      if (iVar7 <= iVar12) {
        iVar11 = iVar12;
      }
      if (iVar11 < 2) {
        iVar12 = 2;
      }
      else if (iVar12 < iVar7) {
        iVar12 = iVar7;
      }
      uVar6 = fmod_memory_init(plVar1,iVar12);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    puVar10 = (undefined8 *)((longlong)(int)param_1[3] * 0x1c + *plVar1);
    *puVar10 = uVar2;
    puVar10[1] = uVar3;
    *(undefined4 *)(puVar10 + 2) = 0xffffffff;
    *(undefined8 *)((longlong)puVar10 + 0x14) = uVar5;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    puVar10 = (undefined8 *)((longlong)iVar4 * 0x1c + *plVar1);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar10 + 2);
    *(undefined4 *)(puVar10 + 2) = 0xffffffff;
    uVar5 = *(undefined8 *)(param_2 + 2);
    *puVar10 = *(undefined8 *)param_2;
    puVar10[1] = uVar5;
    *(undefined8 *)((longlong)puVar10 + 0x14) = *param_3;
  }
  *piVar13 = iVar4;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_1809aeb20 @ 0x1809aeb20 */

undefined8 FUN_1809aeb20(void)

{
  undefined8 uVar1;
  undefined8 in_R9;
  longlong *in_stack_00000028;
  undefined8 in_stack_00000030;
  
  uVar1 = FUN_1809a0ea0();
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (*in_stack_00000028 != 0) {
    uVar1 = fmod_channelcontrol_set_paused(*(undefined8 *)(*(longlong *)(*in_stack_00000028 + 0x2b0) + 0x78),1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = fmod_channelgroup_add_group(in_R9,*(undefined8 *)(*(longlong *)(*in_stack_00000028 + 0x2b0) + 0x78),1,
                          in_stack_00000030);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    FUN_1809577a0(*in_stack_00000028);
  }
  return 0;
}




/* FUN_1809aec70 @ 0x1809aec70 */

undefined8 FUN_1809aec70(longlong param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x158) == 0) {
    *param_2 = 1;
    return 0;
  }
  if (*(longlong *)(param_1 + 0x118) == 0) {
    *param_2 = 0;
  }
  else {
    uVar1 = fmod_channelcontrol_is_playing();
    if (0x1e < (uint)uVar1) {
      return uVar1;
    }
    if ((0x40000009U >> ((uint)uVar1 & 0x1f) & 1) == 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809aece0 @ 0x1809aece0 */

undefined8 FUN_1809aece0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x118);
  if (lVar1 != 0) {
    uVar2 = (**(code **)(*(longlong *)(lVar1 + 8) + 0x40))(lVar1 + 8);
    uVar2 = FUN_1809b5d10(uVar2);
    return uVar2;
  }
  return 1;
}



