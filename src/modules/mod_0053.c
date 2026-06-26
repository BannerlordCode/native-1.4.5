/* Module 53: address range 0x1804c53b0 .. 0x1804d49f0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1804c53b0 @ 0x1804c53b0 */

void FUN_1804c53b0(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined1 local_30 [40];
  
  if (param_1 != 0) {
    uVar1 = FUN_180722ca0(local_30);
    FUN_1803d63f0(param_1,uVar1,param_3,0,0xffffffff);
  }
  return;
}




/* FUN_1804c5410 @ 0x1804c5410 */

void FUN_1804c5410(longlong param_1,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar1;
  
  if ((param_1 != 0) && (uVar1 = 0xfffffffffffffffe, param_2 != (longlong *)0x0)) {
    local_res10 = &local_res8;
    local_res8 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
    FUN_18034d300(param_1,&local_res8,param_3,param_4,uVar1);
  }
  return;
}




/* FUN_1804c5490 @ 0x1804c5490 */

bool FUN_1804c5490(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  lVar2 = unclassified_proc_180240380(DAT_180d91d60,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return lVar2 != 0;
}




/* FUN_1804c5500 @ 0x1804c5500 */

void FUN_1804c5500(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong *local_res8;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    local_res8 = param_1;
    (**(code **)(*param_1 + 0x28))();
    vector_push_back_pointer_move(lVar2 + 0x99660,&local_res8);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    *(uint *)((longlong)param_1 + 0x2d4) = *(uint *)((longlong)param_1 + 0x2d4) | 0x10000000;
    iVar1 = (int)param_1[0x5c];
    if (((iVar1 != -1) && ((ulonglong)(longlong)iVar1 < *(ulonglong *)(lVar2 + 0x99100))) &&
       ((*(ulonglong *)(*(longlong *)(lVar2 + 0x990f8) + (longlong)iVar1 * 0x10) &
        0xffffffff00000000) != 0)) {
      FUN_18041e1b0(lVar2 + 0x990a8,param_1,0xffffffff00000000,param_4,uVar3);
    }
  }
  return;
}




/* FUN_1804c55b0 @ 0x1804c55b0 */

void FUN_1804c55b0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  lVar3 = param_1[4];
  if (lVar3 != 0) {
    plVar1 = (longlong *)(lVar3 + 0x99660);
    (**(code **)(*param_1 + 0x28))();
    iVar9 = 0;
    puVar7 = (undefined8 *)*plVar1;
    uVar8 = *(longlong *)(lVar3 + 0x99668) - (longlong)puVar7 >> 3;
    if (uVar8 != 0) {
      do {
        if ((longlong *)*puVar7 == param_1) goto LAB_1804c561e;
        iVar9 = iVar9 + 1;
        puVar7 = puVar7 + 1;
      } while ((ulonglong)(longlong)iVar9 < uVar8);
    }
    iVar9 = -1;
LAB_1804c561e:
    (**(code **)(*param_1 + 0x38))(param_1);
    if (iVar9 != -1) {
      *(uint *)((longlong)param_1 + 0x2d4) = *(uint *)((longlong)param_1 + 0x2d4) & 0xefffffff;
      if ((int)param_1[0x5c] == -1) {
        FUN_18041e050(lVar3 + 0x990a8,param_1,param_3,param_4,uVar10);
        if (param_1[0x2e] == 0) {
          FUN_18041e3a0(lVar3 + 0x990a8,param_1);
        }
      }
      lVar4 = *plVar1;
      plVar2 = (longlong *)(lVar4 + (longlong)iVar9 * 8);
      plVar5 = *(longlong **)(lVar4 + -8 + (*(longlong *)(lVar3 + 0x99668) - lVar4 >> 3) * 8);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      plVar6 = (longlong *)*plVar2;
      *plVar2 = (longlong)plVar5;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      vector_resize_pointers(plVar1,(*(longlong *)(lVar3 + 0x99668) - *plVar1 >> 3) + -1);
    }
  }
  return;
}




/* FUN_1804c56e0 @ 0x1804c56e0 */

void FUN_1804c56e0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  if (param_1 != 0) {
    iVar13 = 0;
    lVar7 = *(longlong *)(param_1 + 0x218);
    uVar10 = *(longlong *)(param_1 + 0x220) - lVar7 >> 3;
    if (uVar10 != 0) {
      lVar12 = 0;
      do {
        lVar11 = *(longlong *)(*(longlong *)(lVar12 + lVar7) + 0x10);
        lVar5 = -1;
        do {
          lVar5 = lVar5 + 1;
        } while (*(char *)(param_2 + lVar5) != '\0');
        iVar3 = *(int *)(lVar11 + 0x18);
        iVar9 = (int)lVar5;
        if (iVar3 == iVar9) {
          if (iVar3 != 0) {
            pbVar6 = *(byte **)(lVar11 + 0x10);
            lVar11 = param_2 - (longlong)pbVar6;
            do {
              pbVar1 = pbVar6 + lVar11;
              iVar9 = (uint)*pbVar6 - (uint)*pbVar1;
              if (iVar9 != 0) break;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1804c578d:
          if (iVar9 == 0) {
            plVar4 = *(longlong **)(lVar7 + (longlong)iVar13 * 8);
            if (plVar4 == (longlong *)0x0) {
              return;
            }
            lVar7 = FUN_180722ca0(&local_30,param_3);
            pcVar8 = "";
            if (*(char **)(lVar7 + 8) != (char *)0x0) {
              pcVar8 = *(char **)(lVar7 + 8);
            }
            iVar13 = 0x1505;
            cVar2 = *pcVar8;
            while (cVar2 != '\0') {
              pcVar8 = pcVar8 + 1;
              iVar13 = iVar13 * 0x21 + (int)cVar2;
              cVar2 = *pcVar8;
            }
            local_30 = rglVarString::vftable;
            if (local_28 != 0) {
              FUN_18074b280();
            }
            local_28 = 0;
            local_18 = 0;
            local_30 = rglString_base::vftable;
            (**(code **)(*plVar4 + 0x128))(plVar4,iVar13,param_4,param_5,0);
            return;
          }
        }
        else if (iVar3 == 0) goto LAB_1804c578d;
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 8;
      } while ((ulonglong)(longlong)iVar13 < uVar10);
    }
  }
  return;
}




/* FUN_1804c5870 @ 0x1804c5870 */

void FUN_1804c5870(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined4 param_5)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  byte *pbVar7;
  longlong lVar8;
  char *pcVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  if (param_1 != 0) {
    iVar14 = 0;
    lVar8 = *(longlong *)(param_1 + 0x218);
    uVar11 = *(longlong *)(param_1 + 0x220) - lVar8 >> 3;
    if (uVar11 != 0) {
      lVar13 = 0;
      lVar12 = param_3;
      do {
        lVar4 = *(longlong *)(*(longlong *)(lVar13 + lVar8) + 0x10);
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(param_2 + lVar6) != '\0');
        iVar3 = *(int *)(lVar4 + 0x18);
        iVar10 = (int)lVar6;
        if (iVar3 == iVar10) {
          if (iVar3 != 0) {
            pbVar7 = *(byte **)(lVar4 + 0x10);
            lVar12 = param_2 - (longlong)pbVar7;
            do {
              pbVar1 = pbVar7 + lVar12;
              iVar10 = (uint)*pbVar7 - (uint)*pbVar1;
              if (iVar10 != 0) break;
              pbVar7 = pbVar7 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1804c591d:
          if (iVar10 == 0) {
            plVar5 = *(longlong **)(lVar8 + (longlong)iVar14 * 8);
            if (plVar5 == (longlong *)0x0) {
              return;
            }
            lVar8 = FUN_180722ca0(&local_30,param_3,lVar12,lVar13,0xfffffffffffffffe);
            pcVar9 = "";
            if (*(char **)(lVar8 + 8) != (char *)0x0) {
              pcVar9 = *(char **)(lVar8 + 8);
            }
            iVar14 = 0x1505;
            cVar2 = *pcVar9;
            while (cVar2 != '\0') {
              pcVar9 = pcVar9 + 1;
              iVar14 = iVar14 * 0x21 + (int)cVar2;
              cVar2 = *pcVar9;
            }
            local_30 = rglVarString::vftable;
            if (local_28 != 0) {
              FUN_18074b280();
            }
            local_28 = 0;
            local_18 = 0;
            local_30 = rglString_base::vftable;
            (**(code **)(*plVar5 + 0x168))(plVar5,iVar14,param_4,param_5);
            return;
          }
        }
        else if (iVar3 == 0) goto LAB_1804c591d;
        iVar14 = iVar14 + 1;
        lVar13 = lVar13 + 8;
      } while ((ulonglong)(longlong)iVar14 < uVar11);
    }
  }
  return;
}




/* FUN_1804c5a00 @ 0x1804c5a00 */

ulonglong FUN_1804c5a00(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                       undefined8 param_5)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  longlong *plVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  if ((param_1 != 0) && (plVar2 = *(longlong **)(param_1 + 0x278), plVar2 != (longlong *)0x0)) {
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    local_28 = *param_3;
    uStack_24 = param_3[1];
    uStack_20 = param_3[2];
    uStack_1c = param_3[3];
    local_18 = param_4;
    FUN_180277060(&local_28);
    uVar1 = (**(code **)(*plVar2 + 0x248))(plVar2,&local_38,param_5);
    return uVar1;
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1804c5a60 @ 0x1804c5a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1804c5a60(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                       undefined8 *param_5,undefined8 param_6)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  longlong *plVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  if ((param_1 != 0) && (plVar2 = *(longlong **)(param_1 + 0x278), plVar2 != (longlong *)0x0)) {
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    local_28 = *param_3;
    uStack_24 = param_3[1];
    uStack_20 = param_3[2];
    uStack_1c = param_3[3];
    local_18 = param_4;
    FUN_180277060(&local_28);
    local_48 = PTR_180ae2530._0_4_;
    uStack_44 = PTR_180ae2530._4_4_;
    uStack_40 = _UNK_180ae2538;
    uStack_3c = _UNK_180ae253c;
    uVar1 = (**(code **)(*plVar2 + 0x240))(plVar2,&local_38,&local_48,param_6);
    *param_5 = CONCAT44(uStack_44,local_48);
    param_5[1] = CONCAT44(uStack_3c,uStack_40);
    return uVar1;
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1804c5ae0 @ 0x1804c5ae0 */

void FUN_1804c5ae0(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined **local_50;
  undefined4 *local_48;
  undefined ***local_18;
  
  if (param_1 != 0) {
    local_60 = *param_3;
    uStack_5c = param_3[1];
    uStack_58 = param_3[2];
    uStack_54 = param_3[3];
    local_70 = *param_2;
    uStack_6c = param_2[1];
    uStack_68 = param_2[2];
    uStack_64 = param_2[3];
    local_50 = std::
               _Func_impl_no_alloc<<lambda_60275d14279becc726e9947f5455b690>,void,rglMesh*___ptr64>
               ::vftable;
    local_48 = &local_70;
    local_18 = &local_50;
    FUN_180343800(local_60,&local_50,param_4,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_1804c5b50 @ 0x1804c5b50 */

void FUN_1804c5b50(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    local_28 = *param_3;
    uStack_24 = param_3[1];
    uStack_20 = param_3[2];
    uStack_1c = param_3[3];
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    FUN_18034c030(local_28,&local_18,&local_28);
  }
  return;
}




/* FUN_1804c5bf0 @ 0x1804c5bf0 */

undefined8 FUN_1804c5bf0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1 != 0) {
    uVar1 = FUN_180722ca0(&local_30);
    uVar2 = FUN_180351430(param_1,uVar1,param_3,param_4,uVar2);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
    return uVar2;
  }
  return 0;
}




/* FUN_1804c5c90 @ 0x1804c5c90 */

void FUN_1804c5c90(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined **local_50;
  undefined4 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined ***local_18;
  
  if (param_1 != 0) {
    local_50 = std::
               _Func_impl_no_alloc<<lambda_dac39c203f6dcd0cf2e97cebc48e4d95>,void,rglMesh*___ptr64>
               ::vftable;
    uStack_58 = (undefined4)param_3;
    uStack_54 = (undefined4)((ulonglong)param_3 >> 0x20);
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    local_18 = &local_50;
    local_48 = param_2;
    FUN_180343800(param_2,&local_50,1,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_1804c5cf0 @ 0x1804c5cf0 */

void FUN_1804c5cf0(longlong param_1,undefined4 *param_2)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    local_48 = *(undefined8 *)(param_1 + 0x70);
    uStack_40 = *(undefined8 *)(param_1 + 0x78);
    local_38 = *(undefined4 *)(param_1 + 0x80);
    uStack_34 = *(undefined4 *)(param_1 + 0x84);
    uStack_30 = *(undefined4 *)(param_1 + 0x88);
    uStack_2c = *(undefined4 *)(param_1 + 0x8c);
    local_28 = *(undefined8 *)(param_1 + 0x90);
    uStack_20 = *(undefined8 *)(param_1 + 0x98);
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    FUN_180345880(local_18,&local_48,1);
  }
  return;
}




/* FUN_1804c5f00 @ 0x1804c5f00 */

void FUN_1804c5f00(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_50;
  undefined4 local_48;
  undefined ***local_18;
  
  if (param_1 != 0) {
    local_50 = std::
               _Func_impl_no_alloc<<lambda_73e73ad9642780ef08167fd13f48aad3>,void,rglMesh*___ptr64>
               ::vftable;
    local_18 = &local_50;
    local_48 = param_2;
    FUN_180343800(param_1,&local_50,1,param_4,0xfffffffffffffffe);
  }
  return;
}




/* FUN_1804c5f50 @ 0x1804c5f50 */

void FUN_1804c5f50(void)

{
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = *(float *)(DAT_180d95e18 + 0x40);
  local_2a = 0;
  local_c = 0x20;
  local_20 = 6;
  local_38 = local_28 * DAT_180b269e8 * local_28;
  local_10 = 1;
  local_1c = 0;
  local_34 = DAT_180b26890;
  local_24 = *(undefined4 *)(DAT_180d95e18 + 0x44);
  local_18 = 4;
  PxCreateCooking(0x4010200,*(undefined8 *)(DAT_180d95e18 + 8),&local_38);
  return;
}




/* FUN_1804c6070 @ 0x1804c6070 */

void FUN_1804c6070(longlong param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *local_res8;
  
  if (param_1 != 0) {
    lVar3 = (ulonglong)param_4 * 0x10 + param_1;
    if (*(longlong **)(lVar3 + 0x278) == (longlong *)0x0) {
      if (param_4 == 0) {
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x588);
      }
      else {
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x20) + 0x590);
      }
      (**(code **)(*plVar2 + 0x128))
                (plVar2,&local_res8,param_1 + 0x110,lVar3 + 0x278,param_1 + 0x70,param_1);
      plVar2 = local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      plVar1 = *(longlong **)(lVar3 + 0x278);
      *(longlong **)(lVar3 + 0x278) = plVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      local_res8[2] = param_1;
      (**(code **)(*local_res8 + 0x100))(local_res8,0,param_3);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    else {
      (**(code **)(**(longlong **)(lVar3 + 0x278) + 0x100))();
    }
  }
  return;
}




/* FUN_1804c6190 @ 0x1804c6190 */

void FUN_1804c6190(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  physx_build_mesh_geometry(param_1,param_2,param_2,param_3);
  return;
}




/* FUN_1804c61d0 @ 0x1804c61d0 */

longlong FUN_1804c61d0(longlong param_1,int param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *local_70;
  ulonglong local_68;
  longlong local_58;
  undefined **local_50;
  longlong local_48;
  
  uVar4 = (ulonglong)param_2;
  FUN_1801f1c30((longlong *)(param_1 + 0x990f8),&local_70,param_3,param_4,0xfffffffffffffffe);
  lVar7 = 0;
  uVar5 = local_68;
  lVar6 = local_58;
  if ((((param_2 != -1) && (uVar4 < *(ulonglong *)(param_1 + 0x99100))) &&
      ((*(ulonglong *)(*(longlong *)(param_1 + 0x990f8) + uVar4 * 0x10) & 0xffffffff00000000) != 0))
     && (uVar5 = uVar4, uVar4 != *(ulonglong *)(param_1 + 0x99100))) {
    lVar8 = *local_70;
    do {
      uVar4 = uVar4 + 1;
      lVar2 = (uVar4 & 0xffffffff) * 0x10;
      lVar3 = lVar2 + 8 + lVar8;
      if ((*(ulonglong *)(lVar2 + lVar8) & 0xffffffff00000000) == 0) {
        lVar3 = lVar7;
      }
      uVar5 = uVar4;
      if (lVar3 != 0) {
        lVar6 = *(longlong *)(lVar8 + 8 + (uVar4 & 0xffffffff) * 0x10);
        break;
      }
    } while (uVar4 != local_70[1]);
  }
  FUN_180722ca0(&local_50,0);
  uVar4 = *(ulonglong *)(param_1 + 0x99100);
  do {
    lVar8 = lVar7;
    if ((uVar5 == uVar4) ||
       ((param_3 != 0 && (cVar1 = FUN_18034bca0(lVar6,param_3), lVar8 = lVar6, cVar1 != '\0')))) {
      local_50 = rglVarString::vftable;
      if (local_48 != 0) {
        FUN_18074b280();
      }
      return lVar8;
    }
    lVar8 = *local_70;
    do {
      uVar5 = uVar5 + 1;
      lVar2 = (uVar5 & 0xffffffff) * 0x10;
      lVar3 = lVar2 + 8 + lVar8;
      if ((*(ulonglong *)(lVar2 + lVar8) & 0xffffffff00000000) == 0) {
        lVar3 = lVar7;
      }
      if (lVar3 != 0) {
        lVar6 = *(longlong *)(lVar8 + 8 + (uVar5 & 0xffffffff) * 0x10);
        break;
      }
    } while (uVar5 != local_70[1]);
  } while( true );
}




/* FUN_1804c6350 @ 0x1804c6350 */

longlong FUN_1804c6350(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined **local_70;
  longlong local_68;
  longlong *local_50;
  ulonglong local_48;
  longlong local_38;
  
  uVar4 = (ulonglong)param_2;
  FUN_1801f1c30((longlong *)(param_1 + 0x990f8),&local_50,param_3,param_4,0xfffffffffffffffe);
  lVar7 = 0;
  uVar5 = local_48;
  lVar6 = local_38;
  if ((((param_2 != -1) && (uVar4 < *(ulonglong *)(param_1 + 0x99100))) &&
      ((*(ulonglong *)(*(longlong *)(param_1 + 0x990f8) + uVar4 * 0x10) & 0xffffffff00000000) != 0))
     && (uVar5 = uVar4, uVar4 != *(ulonglong *)(param_1 + 0x99100))) {
    lVar8 = *local_50;
    do {
      uVar4 = uVar4 + 1;
      lVar2 = (uVar4 & 0xffffffff) * 0x10;
      lVar3 = lVar2 + 8 + lVar8;
      if ((*(ulonglong *)(lVar2 + lVar8) & 0xffffffff00000000) == 0) {
        lVar3 = lVar7;
      }
      uVar5 = uVar4;
      if (lVar3 != 0) {
        lVar6 = *(longlong *)(lVar8 + 8 + (uVar4 & 0xffffffff) * 0x10);
        break;
      }
    } while (uVar4 != local_50[1]);
  }
  FUN_180722ca0(&local_70,param_4);
  do {
    lVar8 = lVar7;
    if ((uVar5 == *(ulonglong *)(param_1 + 0x99100)) ||
       (cVar1 = FUN_18034bdf0(lVar6,&local_70), lVar8 = lVar6, cVar1 != '\0')) {
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      return lVar8;
    }
    lVar8 = *local_50;
    do {
      uVar5 = uVar5 + 1;
      lVar2 = (uVar5 & 0xffffffff) * 0x10;
      lVar3 = lVar2 + 8 + lVar8;
      if ((*(ulonglong *)(lVar2 + lVar8) & 0xffffffff00000000) == 0) {
        lVar3 = lVar7;
      }
      if (lVar3 != 0) {
        lVar6 = *(longlong *)(lVar8 + 8 + (uVar5 & 0xffffffff) * 0x10);
        break;
      }
    } while (uVar5 != local_50[1]);
  } while( true );
}




/* FUN_1804c64d0 @ 0x1804c64d0 */

TypeDescriptor * FUN_1804c64d0(void)

{
  return &<lambda_73e73ad9642780ef08167fd13f48aad3>::RTTI_Type_Descriptor;
}




/* FUN_1804c64e0 @ 0x1804c64e0 */

undefined8 * FUN_1804c64e0(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_73e73ad9642780ef08167fd13f48aad3>,void,rglMesh*___ptr64>::
             vftable;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 8);
  return param_2;
}




/* FUN_1804c6500 @ 0x1804c6500 */

TypeDescriptor * FUN_1804c6500(void)

{
  return &<lambda_dac39c203f6dcd0cf2e97cebc48e4d95>::RTTI_Type_Descriptor;
}




/* FUN_1804c6510 @ 0x1804c6510 */

undefined8 * FUN_1804c6510(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_dac39c203f6dcd0cf2e97cebc48e4d95>,void,rglMesh*___ptr64>::
             vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  return param_2;
}




/* FUN_1804c6530 @ 0x1804c6530 */

TypeDescriptor * FUN_1804c6530(void)

{
  return &<lambda_60275d14279becc726e9947f5455b690>::RTTI_Type_Descriptor;
}




/* FUN_1804c6540 @ 0x1804c6540 */

undefined8 * FUN_1804c6540(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_60275d14279becc726e9947f5455b690>,void,rglMesh*___ptr64>::
             vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* FUN_1804c6560 @ 0x1804c6560 */

TypeDescriptor * FUN_1804c6560(void)

{
  return &<lambda_913597f1cf7f361581b673906308eda8>::RTTI_Type_Descriptor;
}




/* FUN_1804c6570 @ 0x1804c6570 */

undefined8 * FUN_1804c6570(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_913597f1cf7f361581b673906308eda8>,void,rglMesh*___ptr64>::
             vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  return param_2;
}




/* FUN_1804c6590 @ 0x1804c6590 */

void FUN_1804c6590(longlong param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = *param_2;
  cVar3 = mesh_map_lookup(lVar2,*(undefined8 *)(param_1 + 0x10));
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_1 + 8);
    fVar6 = (float)(uVar1 >> 0x18) * DAT_180b268dc;
    fVar4 = (float)(uVar1 >> 8 & 0xff) * DAT_180b268dc;
    fVar5 = (float)(uVar1 & 0xff) * DAT_180b268dc;
    *(float *)(lVar2 + 0x238) = (float)(uVar1 >> 0x10 & 0xff) * DAT_180b268dc;
    *(float *)(lVar2 + 0x23c) = fVar4;
    *(float *)(lVar2 + 0x240) = fVar5;
    *(float *)(lVar2 + 0x244) = fVar6;
  }
  return;
}




/* FUN_1804c6640 @ 0x1804c6640 */

void FUN_1804c6640(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  lVar2 = *param_2;
  uVar3 = puVar1[1];
  *(undefined8 *)(lVar2 + 200) = *puVar1;
  *(undefined8 *)(lVar2 + 0xd0) = uVar3;
  uVar3 = puVar1[2];
  uVar4 = puVar1[3];
  *(byte *)(lVar2 + 0xfe) = *(byte *)(lVar2 + 0xfe) & 0xfb;
  *(undefined8 *)(lVar2 + 0xd8) = uVar3;
  *(undefined8 *)(lVar2 + 0xe0) = uVar4;
  return;
}




/* FUN_1804c6670 @ 0x1804c6670 */

void FUN_1804c6670(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  uVar4 = puVar2[1];
  lVar3 = **(longlong **)(*param_2 + 600);
  lVar5 = ((longlong)(int)(*(longlong **)(*param_2 + 600))[3] + (longlong)*(int *)(param_1 + 8)) *
          0x40;
  *(undefined8 *)(lVar5 + lVar3) = *puVar2;
  ((undefined8 *)(lVar5 + lVar3))[1] = uVar4;
  uVar4 = puVar2[3];
  puVar1 = (undefined8 *)(lVar5 + 0x10 + lVar3);
  *puVar1 = puVar2[2];
  puVar1[1] = uVar4;
  uVar4 = puVar2[5];
  puVar1 = (undefined8 *)(lVar5 + 0x20 + lVar3);
  *puVar1 = puVar2[4];
  puVar1[1] = uVar4;
  uVar4 = puVar2[7];
  puVar1 = (undefined8 *)(lVar5 + 0x30 + lVar3);
  *puVar1 = puVar2[6];
  puVar1[1] = uVar4;
  return;
}




/* FUN_1804c66c0 @ 0x1804c66c0 */

void FUN_1804c66c0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_2;
  lazy_init_cached_descriptor(lVar1);
  if (*(int *)(*(longlong *)(lVar1 + 600) + 0x1c) != *(int *)(param_1 + 8)) {
    *(int *)(*(longlong *)(lVar1 + 600) + 0x1c) = *(int *)(param_1 + 8);
    mesh_resize_edit_data_array(lVar1,*(int *)(*(longlong *)(lVar1 + 600) + 0x1c) +
                        *(int *)(*(longlong *)(lVar1 + 600) + 0x18));
  }
  return;
}




/* FUN_1804c6710 @ 0x1804c6710 */

void FUN_1804c6710(longlong param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  *(char *)(param_1 + 0x30e) = (char)param_2;
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_1804c6710(*(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + uVar1),param_2);
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




/* FUN_1804c67a0 @ 0x1804c67a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1804c67a0(longlong param_1,undefined8 *param_2,char param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)((longlong)param_3 * 0x100 + *(longlong *)(*(longlong *)(param_1 + 0x298) + 0x18)
                   );
  do {
    LOCK();
    uVar1 = *puVar5;
    *puVar5 = *puVar5 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  uVar2 = *(undefined8 *)(puVar5 + 3);
  uVar3 = *(undefined8 *)(puVar5 + 5);
  uVar4 = *(undefined8 *)(puVar5 + 7);
  *puVar5 = 0;
  *param_2 = *(undefined8 *)(puVar5 + 1);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return param_2;
}




/* FUN_1804c6800 @ 0x1804c6800 */

longlong * FUN_1804c6800(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x28);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




/* FUN_1804c6870 @ 0x1804c6870 */

undefined8 * FUN_1804c6870(undefined8 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 uStack_c;
  
  plVar2 = (longlong *)(**(code **)(*param_2 + 0xc0))(param_2);
  if (plVar2 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  *param_1 = plVar2;
  param_1[1] = CONCAT44(uStack_c,uVar1);
  return param_1;
}




/* FUN_1804c68d0 @ 0x1804c68d0 */

void FUN_1804c68d0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*DAT_180d95e68;
  if (puVar1 != (undefined8 *)0x0) {
    *DAT_180d95e68 = 0;
    (**(code **)*puVar1)(puVar1,1);
  }
  gfesdk_create();
  return;
}




/* FUN_1804c6910 @ 0x1804c6910 */

void FUN_1804c6910(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_30 [48];
  
  FUN_180722ca0(local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  locale_en_us_init();
  return;
}




/* FUN_1804c6950 @ 0x1804c6950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804c6950(undefined8 param_1,undefined1 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 auStack_d8 [32];
  undefined ***local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined ***local_68;
  undefined1 local_60 [32];
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20;
  ulonglong local_18;
  
  local_b0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = (undefined ***)local_60;
  puVar2 = (undefined8 *)FUN_180722ca0(local_60,param_1);
  local_98 = DAT_180d95e68;
  local_a8 = puVar2;
  if (*(longlong *)(DAT_180d95e68 + 8) == 0) {
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
  }
  else {
    local_30 = _DAT_180b278a0;
    uStack_28 = _UNK_180b278a8;
    local_40[0] = 0;
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)puVar2[1];
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (puVar3[lVar4] != '\0');
    basic_string_assign_grow(local_40);
    plVar1 = *(longlong **)(local_98 + 8);
    local_b8 = &local_a0;
    local_a0 = std::
               _Func_impl_no_alloc<<lambda_179752647cea62676c25d4a14fafd6ab>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_68 = &local_a0;
    local_20 = param_2;
    (**(code **)(*plVar1 + 0x20))(plVar1,local_40,&local_a0,0);
    basic_string_deallocate(local_40);
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
  }
  *puVar2 = rglString_base::vftable;
  return;
}




/* FUN_1804c6ae0 @ 0x1804c6ae0 */

void FUN_1804c6ae0(undefined8 param_1)

{
  undefined1 local_50 [32];
  undefined1 local_30 [40];
  
  FUN_180722ca0(local_50);
  FUN_180722ca0(local_30,param_1);
  gfesdk_request_two_strings();
  return;
}




/* FUN_1804c6b40 @ 0x1804c6b40 */

void FUN_1804c6b40(undefined8 param_1)

{
  undefined1 local_50 [32];
  undefined1 local_30 [40];
  
  FUN_180722ca0(local_50);
  FUN_180722ca0(local_30,param_1);
  nvg_highlights_dispatch_two_strings();
  return;
}




/* FUN_1804c6bc0 @ 0x1804c6bc0 */

void FUN_1804c6bc0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  longlong *_Src;
  char *pcVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined8 uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined4 uVar14;
  
  uVar10 = 0xfffffffffffffffe;
  plVar11 = (longlong *)0x0;
  plVar12 = (longlong *)0x0;
  plVar7 = (longlong *)0x0;
  plVar13 = (longlong *)0x0;
  uVar14 = 3;
  pcVar2 = strtok(param_1,"::");
  plVar5 = plVar7;
  plVar8 = plVar7;
  uVar1 = extraout_XMM0_Da;
  _Src = plVar11;
  plVar6 = plVar12;
  while (pcVar2 != (char *)0x0) {
    if (plVar5 < plVar8) {
      *plVar6 = (longlong)pcVar2;
      _Dst = _Src;
    }
    else {
      lVar4 = (longlong)plVar5 - (longlong)_Src >> 3;
      lVar9 = lVar4 * 2;
      if (lVar4 == 0) {
        lVar9 = 1;
      }
      _Dst = plVar7;
      if (lVar9 != 0) {
        _Dst = (longlong *)
               crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,CONCAT71((int7)((ulonglong)plVar5 >> 8),3),
                             param_4,uVar10,plVar11,plVar12,plVar13,uVar14);
      }
      plVar6 = _Dst;
      if (_Src != plVar5) {
        pvVar3 = memmove(_Dst,_Src,(longlong)plVar5 - (longlong)_Src);
        plVar6 = (longlong *)((longlong)pvVar3 + ((longlong)plVar5 - (longlong)_Src >> 3) * 8);
      }
      *plVar6 = (longlong)pcVar2;
      if (_Src != (longlong *)0x0) {
        FUN_18074b280(_Src);
      }
      plVar8 = _Dst + lVar9;
      plVar11 = _Dst;
      plVar13 = plVar8;
    }
    plVar5 = plVar6 + 1;
    plVar12 = plVar5;
    pcVar2 = strtok((char *)0x0,"::");
    uVar1 = extraout_XMM0_Da_00;
    _Src = _Dst;
    plVar6 = plVar5;
  }
  nvg_highlights_dispatch_string_array(uVar1,_Src,(longlong)plVar5 - (longlong)_Src >> 3);
  if (_Src != (longlong *)0x0) {
    FUN_18074b280(_Src);
  }
  return;
}




/* FUN_1804c6d50 @ 0x1804c6d50 */

void FUN_1804c6d50(undefined8 param_1)

{
  undefined1 local_50 [32];
  undefined1 local_30 [40];
  
  FUN_180722ca0(local_50);
  FUN_180722ca0(local_30,param_1);
  locale_set_en_us();
  return;
}




/* FUN_1804c6dc0 @ 0x1804c6dc0 */

void FUN_1804c6dc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_30 [48];
  
  FUN_180722ca0(local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  locale_get_en_us();
  return;
}




/* FUN_1804c6e00 @ 0x1804c6e00 */

void FUN_1804c6e00(void)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(&DAT_180da0610);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  DAT_180d95e30 = *(undefined8 *)*DAT_180d91de0;
  return;
}




/* FUN_1804c6e40 @ 0x1804c6e40 */

void FUN_1804c6e40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  lVar3 = DAT_180d95e30;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_28 = 0;
  local_24 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
  uStack_20 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
  uStack_1c = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
  uStack_18 = *(undefined4 *)(DAT_180d95e30 + 0x16d4);
  vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_28);
  *(undefined8 *)(lVar3 + 0x16c8) = uVar1;
  *(undefined8 *)(lVar3 + 0x16d0) = uVar2;
  return;
}




/* FUN_1804c6ed0 @ 0x1804c6ed0 */

void FUN_1804c6ed0(void)

{
  int iVar1;
  
  iVar1 = _Mtx_unlock(&DAT_180da0610);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001804c6eeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::_Throw_C_error(iVar1);
    return;
  }
  return;
}




/* FUN_1804c6fd0 @ 0x1804c6fd0 */

void FUN_1804c6fd0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  undefined8 local_18;
  undefined4 local_10;
  
  local_10 = param_10;
  local_18 = param_2;
  imgui_format_range(param_6,param_1,param_3,&local_18,param_3,param_4,param_5,param_6,param_7,
                CONCAT44(param_9,param_8));
  return;
}




/* FUN_1804c7050 @ 0x1804c7050 */

void FUN_1804c7050(undefined8 param_1)

{
  undefined4 local_res10;
  undefined4 local_res14;
  
  local_res10 = DAT_180b27698;
  local_res14 = 0;
  imgui_format_percentage(param_1,&local_res10);
  return;
}




/* FUN_1804c7090 @ 0x1804c7090 */

void FUN_1804c7090(undefined8 param_1)

{
  undefined8 local_res10 [3];
  
  local_res10[0] = 0;
  FUN_180131d20(param_1,local_res10,0);
  return;
}




/* FUN_1804c70b0 @ 0x1804c70b0 */

void FUN_1804c70b0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong local_res8 [4];
  
  lVar1 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar1 + 0x1af8);
  if (*(char *)(lVar2 + 0xb4) == '\0') {
    uVar3 = *(undefined4 *)(lVar2 + 0x1a0);
    *(undefined4 *)(lVar2 + 0x1a0) = 1;
    if (*(float *)(lVar2 + 0x124) <= 0.0) {
      local_res8[0] = (ulonglong)*(uint *)(lVar1 + 0x19f8) << 0x20;
    }
    else {
      local_res8[0] = 0;
    }
    update_window_scroll(local_res8);
    *(undefined4 *)(lVar2 + 0x1a0) = uVar3;
  }
  return;
}




/* FUN_1804c7140 @ 0x1804c7140 */

void FUN_1804c7140(undefined8 param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  longlong lVar2;
  char *pcVar4;
  int iVar5;
  longlong lVar3;
  
  iVar5 = 0;
  cVar1 = *param_3;
  pcVar4 = param_3;
  while (cVar1 != '\0') {
    lVar2 = -1;
    do {
      lVar3 = lVar2;
      lVar2 = lVar3 + 1;
    } while (pcVar4[lVar2] != '\0');
    iVar5 = iVar5 + 1;
    pcVar4 = pcVar4 + lVar3 + 2;
    cVar1 = *pcVar4;
  }
  imgui_render_unknown_item(param_1,param_2,&LAB_180135980,param_3,iVar5);
  return;
}




/* FUN_1804c71a0 @ 0x1804c71a0 */

undefined1
FUN_1804c71a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 local_res20;
  undefined1 local_res21;
  undefined **local_90;
  longlong local_88;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_180722ca0(&local_90);
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  local_40 = 0;
  local_38 = 3;
  local_res20 = *param_4;
  local_res21 = 0;
  if (local_88 != 0) {
    string_split_by_delimiters(&local_90,&local_50,&local_res20);
  }
  puVar3 = puStack_48;
  puVar2 = local_50;
  local_70 = (undefined8 *)0x0;
  puStack_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_58 = 3;
  uVar7 = (longlong)puStack_48 - (longlong)local_50 >> 5;
  if (uVar7 != 0) {
    puStack_68 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 8,3);
    local_60 = puStack_68 + uVar7;
  }
  puVar1 = puStack_68;
  iVar6 = 0;
  if (uVar7 != 0) {
    puVar9 = puVar2 + 1;
    puVar8 = puStack_68;
    do {
      puVar5 = &DAT_180a6d643;
      if ((undefined1 *)*puVar9 != (undefined1 *)0x0) {
        puVar5 = (undefined1 *)*puVar9;
      }
      *puVar8 = puVar5;
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 4;
      puVar8 = puVar8 + 1;
    } while ((ulonglong)(longlong)iVar6 < uVar7);
  }
  local_70 = puStack_68;
  uVar4 = imgui_render_unknown_item(param_1,param_2,&LAB_180135960,puStack_68,(int)uVar7);
  puVar9 = puVar2;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18074b280(puVar1);
  }
  for (; puVar9 != puVar3; puVar9 = puVar9 + 4) {
    (**(code **)*puVar9)(puVar9,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  local_90 = rglVarString::vftable;
  if (local_88 != 0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* FUN_1804c7370 @ 0x1804c7370 */

void FUN_1804c7370(undefined8 param_1,undefined8 param_2)

{
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  
  local_res18[0] = 100;
  local_res20[0] = 1;
  FUN_180136aa0(param_1,0,param_2,local_res20,local_res18,&DAT_180adebe8,0);
  return;
}




/* FUN_1804c73c0 @ 0x1804c73c0 */

void FUN_1804c73c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  
  local_res18[0] = param_4;
  local_res20[0] = param_3;
  imgui_format_text(param_1,param_2,param_2,local_res20,local_res18);
  return;
}




/* FUN_1804c7560 @ 0x1804c7560 */

void FUN_1804c7560(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 local_res10 [3];
  
  lVar2 = DAT_180d95e30;
  local_res10[0] = 0;
  uVar1 = *(undefined4 *)(DAT_180d95e30 + 0x1660);
  *(undefined4 *)(DAT_180d95e30 + 0x1660) = 0;
  FUN_180131d20(param_1,local_res10,0x200);
  *(undefined4 *)(lVar2 + 0x1660) = uVar1;
  return;
}




/* FUN_1804c75b0 @ 0x1804c75b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804c75b0(undefined8 param_1,undefined8 param_2,float param_3,float param_4,int param_5)

{
  float *pfVar1;
  undefined1 auStack_98 [32];
  float *local_78;
  undefined2 *local_70;
  undefined4 local_68;
  float local_58 [2];
  float local_50 [2];
  undefined2 local_48;
  undefined1 local_46;
  undefined8 local_45;
  undefined4 local_3d;
  undefined1 local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_48 = DAT_180ae91d0;
  local_46 = DAT_180ae91d2;
  local_45 = 0;
  local_3d = 0;
  local_39 = 0;
  if (-1 < param_5) {
    str_format_v(&local_48,0x10,"%%.%df");
  }
  local_68 = 0x20000;
  local_78 = local_58;
  if (param_4 <= 0.0) {
    local_78 = (float *)0x0;
  }
  pfVar1 = local_50;
  if (param_3 <= 0.0) {
    pfVar1 = (float *)0x0;
  }
  local_70 = &local_48;
  local_58[0] = param_4;
  local_50[0] = param_3;
  FUN_180136aa0(param_1,4,param_2,pfVar1);
  return;
}




/* FUN_1804c76b0 @ 0x1804c76b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804c76b0(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined1 auStack_78 [48];
  undefined2 *local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined1 local_2e;
  undefined8 local_2d;
  undefined4 local_25;
  undefined1 local_21;
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_30 = DAT_180ae91d0;
  local_38 = *param_2;
  local_34 = *param_3;
  local_2e = DAT_180ae91d2;
  local_2d = 0;
  local_25 = 0;
  local_21 = 0;
  if (-1 < param_4) {
    str_format_v(&local_30,0x10,"%%.%df");
  }
  local_48 = &local_30;
  FUN_180136ee0(param_1);
  *param_2 = local_38;
  *param_3 = local_34;
  return;
}




/* FUN_1804c7770 @ 0x1804c7770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804c7770(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  int param_5)

{
  undefined1 auStack_98 [48];
  undefined2 *local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_48;
  undefined1 local_46;
  undefined8 local_45;
  undefined4 local_3d;
  undefined1 local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_48 = DAT_180ae91d0;
  local_58 = *param_2;
  local_54 = *param_3;
  local_46 = DAT_180ae91d2;
  local_50 = *param_4;
  local_45 = 0;
  local_3d = 0;
  local_39 = 0;
  if (-1 < param_5) {
    str_format_v(&local_48,0x10,"%%.%df");
  }
  local_68 = &local_48;
  FUN_180136ee0(param_1);
  *param_2 = local_58;
  *param_3 = local_54;
  *param_4 = local_50;
  return;
}




/* FUN_1804c7850 @ 0x1804c7850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804c7850(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5,int param_6)

{
  undefined1 auStack_98 [48];
  undefined2 *local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46;
  undefined8 local_45;
  undefined4 local_3d;
  undefined1 local_39;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_48 = DAT_180ae91d0;
  local_58 = *param_2;
  local_54 = *param_3;
  local_46 = DAT_180ae91d2;
  local_50 = *param_4;
  local_4c = *param_5;
  local_45 = 0;
  local_3d = 0;
  local_39 = 0;
  if (-1 < param_6) {
    str_format_v(&local_48,0x10,"%%.%df");
  }
  local_68 = &local_48;
  FUN_180136ee0(param_1);
  *param_2 = local_58;
  *param_3 = local_54;
  *param_4 = local_50;
  *param_5 = local_4c;
  return;
}




/* FUN_1804c7950 @ 0x1804c7950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1804c7950(undefined8 param_1,void *param_2,undefined1 *param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auStack_1b8 [32];
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined **local_178;
  undefined1 *local_170;
  int local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  char local_148 [256];
  ulonglong local_48;
  
  local_150 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  memset(local_148,0,0x100);
  if (param_2 != (void *)0x0) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)((longlong)param_2 + lVar6) != '\0');
    iVar3 = (int)lVar6;
    if (0x100 < iVar3) {
      iVar3 = 0x100;
    }
    memcpy(local_148,param_2,(longlong)iVar3);
  }
  local_158 = 0;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0;
  uVar2 = imgui_scrollbar_y(param_1,local_148,0x100,&local_158);
  *param_3 = uVar2;
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  local_178 = rglVarString::vftable;
  local_160 = 0;
  local_170 = (undefined1 *)0x0;
  local_168 = 0;
  lVar6 = -1;
  do {
    lVar8 = lVar6;
    lVar6 = lVar8 + 1;
  } while (local_148[lVar8 + 1] != '\0');
  iVar3 = (int)(lVar8 + 1);
  if (iVar3 == 0) {
    local_168 = 0;
  }
  else {
    uVar7 = (int)lVar8 + 2;
    uVar4 = uVar7;
    if ((int)uVar7 < 0x10) {
      uVar4 = 0x10;
    }
    local_170 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
    *local_170 = 0;
    uVar5 = FUN_18074b310(local_170);
    local_160 = CONCAT44(local_160._4_4_,uVar5);
    memcpy(local_170,local_148,(ulonglong)uVar7);
    local_168 = iVar3;
  }
  uVar5 = (*pcVar1)(DAT_180d9da28,&local_178);
  local_178 = rglVarString::vftable;
  if (local_170 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_1804c7b00 @ 0x1804c7b00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1804c7b00(undefined8 param_1,void *param_2,undefined8 param_3,undefined1 *param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auStack_8d8 [96];
  undefined **local_878;
  undefined1 *local_870;
  int local_868;
  undefined8 local_860;
  undefined8 local_858;
  char local_848 [2048];
  ulonglong local_48;
  
  local_858 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_8d8;
  memset(local_848,0,0x800);
  if (param_2 != (void *)0x0) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)((longlong)param_2 + lVar6) != '\0');
    iVar3 = (int)lVar6;
    if (0x800 < iVar3) {
      iVar3 = 0x800;
    }
    memcpy(local_848,param_2,(longlong)iVar3);
  }
  uVar2 = FUN_1802dbb40(param_1,local_848);
  *param_4 = uVar2;
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  local_878 = rglVarString::vftable;
  local_860 = 0;
  local_870 = (undefined1 *)0x0;
  local_868 = 0;
  lVar6 = -1;
  do {
    lVar8 = lVar6;
    lVar6 = lVar8 + 1;
  } while (local_848[lVar8 + 1] != '\0');
  iVar3 = (int)(lVar8 + 1);
  if (iVar3 == 0) {
    local_868 = 0;
  }
  else {
    uVar7 = (int)lVar8 + 2;
    uVar4 = uVar7;
    if ((int)uVar7 < 0x10) {
      uVar4 = 0x10;
    }
    local_870 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
    *local_870 = 0;
    uVar5 = FUN_18074b310(local_870);
    local_860 = CONCAT44(local_860._4_4_,uVar5);
    memcpy(local_870,local_848,(ulonglong)uVar7);
    local_868 = iVar3;
  }
  uVar5 = (*pcVar1)(DAT_180d9da28,&local_878);
  local_878 = rglVarString::vftable;
  if (local_870 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_1804c7ca0 @ 0x1804c7ca0 */

float FUN_1804c7ca0(void)

{
  float fVar1;
  
  fVar1 = expf(*(float *)(DAT_180d91da8 + 0x16c0) * DAT_180b2716c);
  return fVar1 * DAT_180b269d0;
}




/* FUN_1804c7d20 @ 0x1804c7d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804c7d20(void *param_1,void *param_2,int param_3,void *param_4,void *param_5,int param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 auStack_168 [32];
  undefined1 local_148;
  undefined1 uStack_147;
  undefined1 auStack_144 [64];
  undefined1 auStack_104 [64];
  undefined1 local_c4 [64];
  undefined1 local_84 [76];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_148 = (undefined1)param_3;
  uStack_147 = (undefined1)param_6;
  memcpy(auStack_144,param_1,(longlong)param_3 << 2);
  memcpy(local_c4,param_2,(longlong)param_3 << 2);
  memcpy(auStack_104,param_4,(longlong)param_6 << 2);
  memcpy(local_84,param_5,(longlong)param_6 << 2);
  lVar9 = 2;
  lVar3 = *(longlong *)(DAT_180d91d58 + 0x2018);
  puVar8 = (undefined8 *)&local_148;
  puVar10 = (undefined8 *)(lVar3 + 0x8c);
  do {
    puVar1 = puVar10 + 0x10;
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    puVar2 = puVar8 + 0x10;
    *puVar10 = *puVar8;
    puVar10[1] = uVar4;
    uVar4 = puVar8[4];
    uVar7 = puVar8[5];
    puVar10[2] = uVar5;
    puVar10[3] = uVar6;
    uVar5 = puVar8[6];
    uVar6 = puVar8[7];
    puVar10[4] = uVar4;
    puVar10[5] = uVar7;
    uVar4 = puVar8[8];
    uVar7 = puVar8[9];
    puVar10[6] = uVar5;
    puVar10[7] = uVar6;
    uVar5 = puVar8[10];
    uVar6 = puVar8[0xb];
    puVar10[8] = uVar4;
    puVar10[9] = uVar7;
    uVar4 = puVar8[0xc];
    uVar7 = puVar8[0xd];
    puVar10[10] = uVar5;
    puVar10[0xb] = uVar6;
    uVar5 = puVar8[0xe];
    uVar6 = puVar8[0xf];
    puVar10[0xc] = uVar4;
    puVar10[0xd] = uVar7;
    puVar10[0xe] = uVar5;
    puVar10[0xf] = uVar6;
    lVar9 = lVar9 + -1;
    puVar8 = puVar2;
    puVar10 = puVar1;
  } while (lVar9 != 0);
  *(undefined4 *)puVar1 = *(undefined4 *)puVar2;
  *(undefined2 *)(lVar3 + 400) = 0;
  *(undefined1 *)(lVar3 + 0x7f) = 1;
  return;
}




/* FUN_1804c7e70 @ 0x1804c7e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804c7e70(void *param_1,void *param_2,void *param_3,int param_4,void *param_5,void *param_6
                  ,void *param_7,int param_8)

{
  char *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  size_t sVar11;
  undefined1 auStack_1f8 [32];
  char local_1d8;
  char cStack_1d7;
  float afStack_1d4 [16];
  float afStack_194 [16];
  float local_154 [16];
  float local_114 [16];
  float local_d4 [16];
  float local_94 [19];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  sVar11 = (longlong)param_4 << 2;
  local_1d8 = (char)param_4;
  cStack_1d7 = (char)param_8;
  memcpy(afStack_1d4,param_1,sVar11);
  memcpy(local_154,param_2,sVar11);
  memcpy(local_d4,param_3,sVar11);
  sVar11 = (longlong)param_8 << 2;
  memcpy(afStack_194,param_5,sVar11);
  memcpy(local_114,param_6,sVar11);
  memcpy(local_94,param_7,sVar11);
  lVar10 = 3;
  lVar2 = *(longlong *)(DAT_180d91d58 + 0x2018);
  pcVar7 = &local_1d8;
  puVar8 = (undefined8 *)(lVar2 + 0x194);
  do {
    uVar3 = *(undefined8 *)(pcVar7 + 8);
    uVar4 = *(undefined8 *)(pcVar7 + 0x10);
    uVar5 = *(undefined8 *)(pcVar7 + 0x18);
    pcVar1 = pcVar7 + 0x80;
    *puVar8 = *(undefined8 *)pcVar7;
    puVar8[1] = uVar3;
    uVar3 = *(undefined8 *)(pcVar7 + 0x20);
    uVar6 = *(undefined8 *)(pcVar7 + 0x28);
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    uVar4 = *(undefined8 *)(pcVar7 + 0x30);
    uVar5 = *(undefined8 *)(pcVar7 + 0x38);
    puVar8[4] = uVar3;
    puVar8[5] = uVar6;
    uVar3 = *(undefined8 *)(pcVar7 + 0x40);
    uVar6 = *(undefined8 *)(pcVar7 + 0x48);
    puVar8[6] = uVar4;
    puVar8[7] = uVar5;
    uVar4 = *(undefined8 *)(pcVar7 + 0x50);
    uVar5 = *(undefined8 *)(pcVar7 + 0x58);
    puVar8[8] = uVar3;
    puVar8[9] = uVar6;
    uVar3 = *(undefined8 *)(pcVar7 + 0x60);
    uVar6 = *(undefined8 *)(pcVar7 + 0x68);
    puVar8[10] = uVar4;
    puVar8[0xb] = uVar5;
    uVar4 = *(undefined8 *)(pcVar7 + 0x70);
    uVar5 = *(undefined8 *)(pcVar7 + 0x78);
    puVar8[0xc] = uVar3;
    puVar8[0xd] = uVar6;
    puVar9 = puVar8 + 0x10;
    puVar8[0xe] = uVar4;
    puVar8[0xf] = uVar5;
    lVar10 = lVar10 + -1;
    pcVar7 = pcVar1;
    puVar8 = puVar9;
  } while (lVar10 != 0);
  *(undefined4 *)puVar9 = *(undefined4 *)pcVar1;
  if (local_1d8 != '\0') {
    *(undefined1 *)(lVar2 + 0x318) = 0;
  }
  if (cStack_1d7 != '\0') {
    *(undefined1 *)(lVar2 + 0x319) = 0;
  }
  if ((local_1d8 == '\0') && (cStack_1d7 == '\0')) {
    lVar10 = 0;
    do {
      if ((((afStack_1d4[lVar10] != 0.0) || (afStack_194[lVar10] != 0.0)) ||
          (local_154[lVar10] != 0.0)) ||
         (((local_114[lVar10] != 0.0 || (local_d4[lVar10] != 0.0)) || (local_94[lVar10] != 0.0))))
      goto LAB_1804c802a;
      lVar10 = lVar10 + 1;
    } while (lVar10 < 0x10);
    *(undefined1 *)(lVar2 + 0x192) = 0;
  }
  else {
LAB_1804c802a:
    *(undefined1 *)(lVar2 + 0x192) = 1;
  }
  return;
}




/* FUN_1804c80d0 @ 0x1804c80d0 */

void FUN_1804c80d0(char param_1,char param_2,char param_3,char param_4,char param_5,char param_6)

{
  longlong lVar1;
  undefined4 local_18;
  undefined2 local_14;
  
  lVar1 = *(longlong *)(DAT_180d91d58 + 0x2018);
  local_18._0_2_ = CONCAT11(param_2,param_1);
  local_18 = CONCAT13(param_4,CONCAT12(param_3,(undefined2)local_18));
  local_14 = CONCAT11(param_6,param_5);
  if ((*(int *)(lVar1 + 799) != local_18) || (*(short *)(lVar1 + 0x323) != local_14)) {
    *(int *)(lVar1 + 799) = local_18;
    *(short *)(lVar1 + 0x323) = local_14;
    *(undefined2 *)(lVar1 + 0x194) = 0;
    if (((param_1 == '\0') && (((param_2 == '\0' && (param_3 == '\0')) && (param_4 == '\0')))) &&
       ((param_5 == '\0' && (param_6 == '\0')))) {
      *(undefined1 *)(lVar1 + 0x192) = 0;
      return;
    }
    *(undefined1 *)(lVar1 + 0x192) = 1;
  }
  return;
}




/* FUN_1804c8190 @ 0x1804c8190 */

void FUN_1804c8190(float param_1,float param_2,float param_3)

{
  float fVar1;
  undefined1 local_res8;
  undefined1 local_res9;
  undefined1 local_resa;
  
  if (0.0 <= param_1) {
    if (DAT_180b26e1c <= param_1) {
      param_1 = DAT_180b26e1c;
    }
  }
  else {
    param_1 = 0.0;
  }
  if (0.0 <= param_2) {
    if (DAT_180b26e1c <= param_2) {
      param_2 = DAT_180b26e1c;
    }
  }
  else {
    param_2 = 0.0;
  }
  fVar1 = 0.0;
  if ((0.0 <= param_3) && (fVar1 = param_3, DAT_180b26e1c <= param_3)) {
    fVar1 = DAT_180b26e1c;
  }
  local_res8 = (undefined1)(int)(param_1 * DAT_180b27418);
  local_res9 = (undefined1)(int)(param_2 * DAT_180b27418);
  local_resa = (undefined1)(int)(fVar1 * DAT_180b27418);
  FUN_1809ceaf0(*(undefined4 *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 0x32c),&local_res8);
  return;
}




/* FUN_1804c8360 @ 0x1804c8360 */

ulonglong FUN_1804c8360(ulonglong param_1)

{
  SHORT SVar1;
  uint uVar2;
  ulonglong in_RAX;
  undefined6 extraout_var;
  
  uVar2 = (uint)param_1;
  if (uVar2 < 0x100) {
    if (uVar2 - 0xe0 < 5) {
      if (uVar2 == 0xe0) {
        param_1 = 1;
      }
      else if (uVar2 == 0xe1) {
        param_1 = 2;
      }
      else if (uVar2 == 0xe2) {
        param_1 = 4;
      }
      else if (uVar2 == 0xe3) {
        param_1 = 5;
      }
      else if (uVar2 == 0xe4) {
        param_1 = 6;
      }
    }
    else {
      uVar2 = FUN_180476940(param_1,param_1 & 0xffffffff);
      param_1 = (ulonglong)uVar2;
    }
    SVar1 = GetAsyncKeyState((int)param_1);
    in_RAX = CONCAT62(extraout_var,SVar1);
    if (SVar1 != 0) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1804c8410 @ 0x1804c8410 */

void FUN_1804c8410(uint param_1)

{
  undefined4 local_18;
  undefined1 local_14;
  undefined8 local_10;
  
  if (param_1 < 0x100) {
    local_10 = 0;
    local_18 = 4;
    local_14 = (undefined1)param_1;
    FUN_180221760(param_1,&local_18);
  }
  return;
}




/* FUN_1804c8480 @ 0x1804c8480 */

undefined4
FUN_1804c8480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined **local_30;
  longlong local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  get_window_title(*(undefined8 *)(DAT_180d91cf0 + 8),&local_30,param_3,param_4,0xfffffffffffffffe);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x78))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_1804c8690 @ 0x1804c8690 */

undefined4 * FUN_1804c8690(undefined4 *param_1,float param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x468,8,3,0xfffffffffffffffe);
  plVar4 = (longlong *)FUN_18045e160(uVar3);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  if (param_2 != *(float *)(plVar4 + 6)) {
    *(undefined1 *)(plVar4 + 0x7d) = 0;
    *(undefined1 *)((longlong)plVar4 + 0x3a1) = 1;
    *(float *)(plVar4 + 6) = param_2;
    lVar1 = plVar4[5];
    if (lVar1 != 0) {
      *(short *)(lVar1 + 0x2d8) = *(short *)(lVar1 + 0x2d8) + 1;
      if (*(longlong *)(lVar1 + 0x170) != 0) {
        FUN_18034ba20();
      }
    }
  }
  uVar2 = (**(code **)(*plVar4 + 8))(plVar4);
  (**(code **)(*plVar4 + 0x28))(plVar4);
  local_30 = SUB84(plVar4,0);
  uStack_2c = (undefined4)((ulonglong)plVar4 >> 0x20);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uVar2;
  param_1[3] = uStack_24;
  (**(code **)(*plVar4 + 0x38))(plVar4);
  return param_1;
}




/* FUN_1804c8780 @ 0x1804c8780 */

void FUN_1804c8780(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((undefined **)*param_1 == rglLight::vftable) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])();
  }
  lVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = lVar1;
  lVar1 = param_1[3];
  param_2[2] = param_1[2];
  param_2[3] = lVar1;
  lVar1 = param_1[5];
  param_2[4] = param_1[4];
  param_2[5] = lVar1;
  lVar1 = param_1[7];
  param_2[6] = param_1[6];
  param_2[7] = lVar1;
  return;
}




/* FUN_1804c88f0 @ 0x1804c88f0 */

undefined8 * FUN_1804c88f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglManaged_mesh_edit_operations::vftable;
  FUN_18026b910(param_1 + 2);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804c8960 @ 0x1804c8960 */

undefined4 * FUN_1804c8960(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x48,8,3,0xfffffffffffffffe);
  *plVar2 = (longlong)ftlObject::vftable;
  *plVar2 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar2 + 1) = 0;
  *plVar2 = (longlong)rglManaged_mesh_edit_operations::vftable;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[7] = 0;
  plVar2[5] = 0;
  *(undefined1 *)(plVar2 + 4) = 0;
  FUN_18026b7e0(plVar2 + 2,param_2,0);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  (**(code **)(*plVar2 + 0x28))(plVar2);
  uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
  (**(code **)(*plVar2 + 0x28))(plVar2);
  local_40 = SUB84(plVar2,0);
  uStack_3c = (undefined4)((ulonglong)plVar2 >> 0x20);
  *param_1 = local_40;
  param_1[1] = uStack_3c;
  param_1[2] = uVar1;
  param_1[3] = uStack_34;
  (**(code **)(*plVar2 + 0x38))(plVar2);
  return param_1;
}




/* FUN_1804c8a90 @ 0x1804c8a90 */

void FUN_1804c8a90(longlong param_1,undefined4 param_2,undefined8 param_3,float *param_4,
                  undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_res8 [2];
  
  uVar1 = (uint)(longlong)(param_4[3] * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar1 < 0xff) {
    uVar3 = uVar1;
  }
  uVar4 = (uint)(longlong)(*param_4 * DAT_180b27418);
  uVar1 = 0xff;
  if (uVar4 < 0xff) {
    uVar1 = uVar4;
  }
  uVar2 = (uint)(longlong)(param_4[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar2 < 0xff) {
    uVar4 = uVar2;
  }
  uVar2 = (uint)(longlong)(param_4[2] * DAT_180b27418);
  local_res8[0] = 0xff;
  if (uVar2 < 0xff) {
    local_res8[0] = uVar2;
  }
  local_res8[0] = ((uVar3 << 8 | uVar1) << 8 | uVar4) << 8 | local_res8[0];
  FUN_180271780(param_1 + 0x10,param_2,param_3,local_res8,param_5);
  return;
}




/* FUN_1804c8b50 @ 0x1804c8b50 */

void FUN_1804c8b50(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  float *param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)(longlong)(param_5[3] * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar4 = (uint)(longlong)(*param_5 * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar4 < 0xff) {
    uVar3 = uVar4;
  }
  uVar1 = (uint)(longlong)(param_5[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar1 < 0xff) {
    uVar4 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_5[2] * DAT_180b27418);
  param_5._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_5._0_4_ = uVar1;
  }
  param_5._0_4_ = ((uVar2 << 8 | uVar3) << 8 | uVar4) << 8 | (uint)param_5;
  FUN_180271910(param_1 + 0x10,param_2,param_3,param_4,&param_5,param_6);
  return;
}




/* FUN_1804c8c50 @ 0x1804c8c50 */

void FUN_1804c8c50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,float *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)(longlong)(param_8[3] * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar4 = (uint)(longlong)(*param_8 * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar4 < 0xff) {
    uVar3 = uVar4;
  }
  uVar1 = (uint)(longlong)(param_8[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar1 < 0xff) {
    uVar4 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_8[2] * DAT_180b27418);
  param_8._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_8._0_4_ = uVar1;
  }
  param_8._0_4_ = ((uVar2 << 8 | uVar3) << 8 | uVar4) << 8 | (uint)param_8;
  FUN_180271b90(param_1 + 0x10,param_2,param_3,param_4,param_5,param_6,param_7,&param_8);
  return;
}




/* FUN_1804c8d60 @ 0x1804c8d60 */

void FUN_1804c8d60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,float *param_11,float *param_12,
                  float *param_13)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)(longlong)(param_13[3] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar2 < 0xff) {
    uVar4 = uVar2;
  }
  uVar3 = (uint)(longlong)(*param_13 * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar1 = (uint)(longlong)(param_13[1] * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar1 < 0xff) {
    uVar3 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_13[2] * DAT_180b27418);
  param_13._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_13._0_4_ = uVar1;
  }
  param_13._0_4_ = ((uVar4 << 8 | uVar2) << 8 | uVar3) << 8 | (uint)param_13;
  uVar2 = (uint)(longlong)(param_12[3] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar2 < 0xff) {
    uVar4 = uVar2;
  }
  uVar3 = (uint)(longlong)(*param_12 * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar1 = (uint)(longlong)(param_12[1] * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar1 < 0xff) {
    uVar3 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_12[2] * DAT_180b27418);
  param_12._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_12._0_4_ = uVar1;
  }
  param_12._0_4_ = ((uVar4 << 8 | uVar2) << 8 | uVar3) << 8 | (uint)param_12;
  uVar2 = (uint)(longlong)(param_11[3] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar2 < 0xff) {
    uVar4 = uVar2;
  }
  uVar3 = (uint)(longlong)(*param_11 * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar1 = (uint)(longlong)(param_11[1] * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar1 < 0xff) {
    uVar3 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_11[2] * DAT_180b27418);
  param_11._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_11._0_4_ = uVar1;
  }
  param_11._0_4_ = ((uVar4 << 8 | uVar2) << 8 | uVar3) << 8 | (uint)param_11;
  FUN_180271c70(param_1 + 0x10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                param_10,&param_11,&param_12,&param_13);
  return;
}




/* FUN_1804c8fb0 @ 0x1804c8fb0 */

void FUN_1804c8fb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,float *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)(longlong)(param_6[3] * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar4 = (uint)(longlong)(*param_6 * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar4 < 0xff) {
    uVar3 = uVar4;
  }
  uVar1 = (uint)(longlong)(param_6[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar1 < 0xff) {
    uVar4 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_6[2] * DAT_180b27418);
  param_6._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_6._0_4_ = uVar1;
  }
  param_6._0_4_ = ((uVar2 << 8 | uVar3) << 8 | uVar4) << 8 | (uint)param_6;
  FUN_180271d50(param_1 + 0x10,param_2,param_3,param_4,param_5,&param_6);
  return;
}




/* FUN_1804c90a0 @ 0x1804c90a0 */

void FUN_1804c90a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,float *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)(longlong)(param_6[3] * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar4 = (uint)(longlong)(*param_6 * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar4 < 0xff) {
    uVar3 = uVar4;
  }
  uVar1 = (uint)(longlong)(param_6[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar1 < 0xff) {
    uVar4 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_6[2] * DAT_180b27418);
  param_6._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_6._0_4_ = uVar1;
  }
  param_6._0_4_ = ((uVar2 << 8 | uVar3) << 8 | uVar4) << 8 | (uint)param_6;
  FUN_180271f60(param_1 + 0x10,param_2,param_3,param_4,param_5,&param_6);
  return;
}




/* FUN_1804c9190 @ 0x1804c9190 */

void FUN_1804c9190(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,float *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)(longlong)(param_6[3] * DAT_180b27418);
  uVar2 = 0xff;
  if (uVar3 < 0xff) {
    uVar2 = uVar3;
  }
  uVar4 = (uint)(longlong)(*param_6 * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar4 < 0xff) {
    uVar3 = uVar4;
  }
  uVar1 = (uint)(longlong)(param_6[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar1 < 0xff) {
    uVar4 = uVar1;
  }
  uVar1 = (uint)(longlong)(param_6[2] * DAT_180b27418);
  param_6._0_4_ = 0xff;
  if (uVar1 < 0xff) {
    param_6._0_4_ = uVar1;
  }
  param_6._0_4_ = ((uVar2 << 8 | uVar3) << 8 | uVar4) << 8 | (uint)param_6;
  FUN_180272180(param_1 + 0x10,param_2,param_3,param_4,param_5,&param_6);
  return;
}




/* FUN_1804c92b0 @ 0x1804c92b0 */

void FUN_1804c92b0(longlong param_1,undefined4 param_2)

{
  undefined4 local_res10 [6];
  
  local_res10[0] = param_2;
  FUN_180273950(param_1 + 0x10,local_res10);
  return;
}




/* FUN_1804c92f0 @ 0x1804c92f0 */

void FUN_1804c92f0(longlong param_1)

{
  mesh_merger_check_skinning(param_1 + 0x10);
  return;
}




/* FUN_1804c9360 @ 0x1804c9360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804c9360(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = _DAT_180b28620;
  uStack_14 = _UNK_180b28624;
  uStack_10 = _UNK_180b28628;
  uStack_c = _UNK_180b2862c;
  FUN_18026f8f0(param_1 + 0x10,&local_18,param_2,param_3);
  return;
}




/* FUN_1804c93a0 @ 0x1804c93a0 */

void FUN_1804c93a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 local_res20 [2];
  
  local_res20[0] = param_4;
  FUN_18026d680(param_1 + 0x10,param_2,param_3,local_res20,&param_5);
  return;
}




/* FUN_1804c93d0 @ 0x1804c93d0 */

void FUN_1804c93d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 local_res20 [2];
  
  local_res20[0] = param_4;
  FUN_18026ddb0(param_1 + 0x10,param_2,param_3,local_res20,&param_5);
  return;
}




/* FUN_1804c9400 @ 0x1804c9400 */

void FUN_1804c9400(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 local_res20 [2];
  
  local_res20[0] = param_4;
  FUN_18026eae0(param_1 + 0x10,param_2,param_3,local_res20,&param_5,param_6);
  return;
}




/* FUN_1804c9440 @ 0x1804c9440 */

void FUN_1804c9440(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  undefined4 local_res20 [2];
  
  local_res20[0] = param_4;
  FUN_18026f210(param_1 + 0x10,param_2,param_3,local_res20,&param_5,param_6);
  return;
}




/* FUN_1804c9490 @ 0x1804c9490 */

void FUN_1804c9490(longlong param_1,undefined8 param_2,undefined8 param_3,float *param_4,
                  undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_res8 [2];
  
  uVar1 = (uint)(longlong)(param_4[3] * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar1 < 0xff) {
    uVar3 = uVar1;
  }
  uVar4 = (uint)(longlong)(*param_4 * DAT_180b27418);
  uVar1 = 0xff;
  if (uVar4 < 0xff) {
    uVar1 = uVar4;
  }
  uVar2 = (uint)(longlong)(param_4[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar2 < 0xff) {
    uVar4 = uVar2;
  }
  uVar2 = (uint)(longlong)(param_4[2] * DAT_180b27418);
  local_res8[0] = 0xff;
  if (uVar2 < 0xff) {
    local_res8[0] = uVar2;
  }
  local_res8[0] = ((uVar3 << 8 | uVar1) << 8 | uVar4) << 8 | local_res8[0];
  FUN_18026ceb0(param_1 + 0x10,param_2,param_3,local_res8,&param_5);
  return;
}




/* FUN_1804c9580 @ 0x1804c9580 */

void FUN_1804c9580(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = DAT_180b283f0;
  uStack_14 = DAT_180b283f4;
  uStack_10 = DAT_180b283f8;
  uStack_c = DAT_180b283fc;
  mesh_merger_check_skinning(param_1 + 0x10,param_2,param_3,0xff,&local_18,1,0,0,1);
  return;
}




/* FUN_1804c95c0 @ 0x1804c95c0 */

void FUN_1804c95c0(longlong param_1)

{
  mesh_merger_check_skinning(param_1 + 0x10);
  return;
}




/* FUN_1804c9600 @ 0x1804c9600 */

void FUN_1804c9600(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                  undefined1 param_5)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_4;
  uStack_14 = param_4[1];
  uStack_10 = param_4[2];
  uStack_c = param_4[3];
  mesh_merger_check_skinning(param_1 + 0x10,param_2,param_3,0xff,&local_18,1,0,0,param_5);
  return;
}




/* FUN_1804c9650 @ 0x1804c9650 */

void FUN_1804c9650(longlong param_1)

{
  mesh_merger_check_skinning(param_1 + 0x10);
  return;
}




/* FUN_1804c9690 @ 0x1804c9690 */

void FUN_1804c9690(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = DAT_180b283f0;
  uStack_14 = DAT_180b283f4;
  uStack_10 = DAT_180b283f8;
  uStack_c = DAT_180b283fc;
  mesh_merger_check_skinning(param_1 + 0x10,param_2,param_3,0xff,&local_18,0,0,0,1);
  return;
}




/* FUN_1804c96d0 @ 0x1804c96d0 */

void FUN_1804c96d0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = DAT_180b283f0;
  uStack_14 = DAT_180b283f4;
  uStack_10 = DAT_180b283f8;
  uStack_c = DAT_180b283fc;
  mesh_merger_check_skinning(param_1 + 0x10,param_2,param_3,0xff,&local_18,0,1,0,1);
  return;
}




/* FUN_1804c9710 @ 0x1804c9710 */

void FUN_1804c9710(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                  undefined1 param_5)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_4;
  uStack_14 = param_4[1];
  uStack_10 = param_4[2];
  uStack_c = param_4[3];
  mesh_merger_check_skinning(param_1 + 0x10,param_2,param_3,0xff,&local_18,1,0,1,param_5);
  return;
}




/* FUN_1804c9760 @ 0x1804c9760 */

void FUN_1804c9760(longlong param_1,int param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)(longlong)(param_3[3] * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar1 < 0xff) {
    uVar3 = uVar1;
  }
  uVar4 = (uint)(longlong)(*param_3 * DAT_180b27418);
  uVar1 = 0xff;
  if (uVar4 < 0xff) {
    uVar1 = uVar4;
  }
  uVar5 = (uint)(longlong)(param_3[1] * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar5 < 0xff) {
    uVar4 = uVar5;
  }
  uVar2 = (uint)(longlong)(param_3[2] * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar2 < 0xff) {
    uVar5 = uVar2;
  }
  *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x68) + 0x54 + (longlong)param_2 * 0x5c) =
       ((uVar3 << 8 | uVar1) << 8 | uVar4) << 8 | uVar5;
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}




/* FUN_1804c98f0 @ 0x1804c98f0 */

void FUN_1804c98f0(longlong param_1,undefined8 *param_2)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_48 = *param_2;
  uStack_40 = param_2[1];
  local_38 = param_2[2];
  uStack_30 = param_2[3];
  local_28 = *(undefined4 *)(param_2 + 4);
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_20 = *(undefined4 *)(param_2 + 5);
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_18 = *(undefined4 *)(param_2 + 6);
  uStack_14 = *(undefined4 *)((longlong)param_2 + 0x34);
  uStack_10 = *(undefined4 *)(param_2 + 7);
  uStack_c = *(undefined4 *)((longlong)param_2 + 0x3c);
  FUN_1802744c0(param_1 + 0x10,&local_48);
  return;
}




/* FUN_1804c9930 @ 0x1804c9930 */

void FUN_1804c9930(longlong param_1,undefined8 *param_2)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_48 = *param_2;
  uStack_40 = param_2[1];
  local_38 = param_2[2];
  uStack_30 = param_2[3];
  local_28 = *(undefined4 *)(param_2 + 4);
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_20 = *(undefined4 *)(param_2 + 5);
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_18 = *(undefined4 *)(param_2 + 6);
  uStack_14 = *(undefined4 *)((longlong)param_2 + 0x34);
  uStack_10 = *(undefined4 *)(param_2 + 7);
  uStack_c = *(undefined4 *)((longlong)param_2 + 0x3c);
  FUN_180274810(param_1 + 0x10,&local_48);
  return;
}




/* FUN_1804c9970 @ 0x1804c9970 */

void FUN_1804c9970(longlong param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar3 = (uint)(longlong)(param_2[3] * DAT_180b27418);
  uVar1 = 0xff;
  if (uVar3 < 0xff) {
    uVar1 = uVar3;
  }
  uVar5 = (uint)(longlong)(*param_2 * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar5 < 0xff) {
    uVar3 = uVar5;
  }
  uVar7 = (uint)(longlong)(param_2[1] * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar7 < 0xff) {
    uVar5 = uVar7;
  }
  uVar2 = (uint)(longlong)(param_2[2] * DAT_180b27418);
  uVar7 = 0xff;
  if (uVar2 < 0xff) {
    uVar7 = uVar2;
  }
  iVar4 = 0;
  if (0 < *(int *)(*(longlong *)(param_1 + 0x18) + 0x60)) {
    lVar6 = 0;
    do {
      lVar6 = lVar6 + 0x5c;
      iVar4 = iVar4 + 1;
      *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x68) + -8 + lVar6) =
           ((uVar1 << 8 | uVar3) << 8 | uVar5) << 8 | uVar7;
    } while (iVar4 < *(int *)(*(longlong *)(param_1 + 0x18) + 0x60));
  }
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}




/* FUN_1804c9a40 @ 0x1804c9a40 */

float * FUN_1804c9a40(float *param_1,longlong param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(*(longlong *)(param_2 + 0x18) + 0x60) < 1) {
    puVar2 = &DAT_180d0096c;
  }
  else {
    puVar2 = (uint *)(*(longlong *)(*(longlong *)(param_2 + 0x18) + 0x68) + 0x54 +
                     (longlong)param_3 * 0x5c);
  }
  uVar1 = *puVar2;
  fVar5 = (float)(uVar1 >> 0x18) * DAT_180b268dc;
  fVar3 = (float)(uVar1 >> 8 & 0xff) * DAT_180b268dc;
  fVar4 = (float)(uVar1 & 0xff) * DAT_180b268dc;
  *param_1 = (float)(uVar1 >> 0x10 & 0xff) * DAT_180b268dc;
  param_1[1] = fVar3;
  param_1[2] = fVar4;
  param_1[3] = fVar5;
  return param_1;
}




/* FUN_1804c9af0 @ 0x1804c9af0 */

void FUN_1804c9af0(longlong param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  
  fVar1 = DAT_180b26e30;
  iVar8 = 0;
  lVar4 = *(longlong *)(param_1 + 0x18);
  if (0 < *(int *)(lVar4 + 0x60)) {
    lVar7 = 0;
    uVar2 = (uint)(longlong)(param_2 * DAT_180b27418);
    uVar6 = 0xff;
    if (uVar2 < 0xff) {
      uVar6 = uVar2;
    }
    do {
      lVar7 = lVar7 + 0x5c;
      uVar2 = *(uint *)(*(longlong *)(lVar4 + 0x68) + -8 + lVar7);
      uVar5 = (uint)(longlong)((float)(uVar2 >> 0x10 & 0xff) * fVar1);
      uVar9 = 0xff;
      if (uVar5 < 0xff) {
        uVar9 = uVar5;
      }
      uVar3 = (uint)(longlong)((float)(uVar2 >> 8 & 0xff) * fVar1);
      uVar5 = 0xff;
      if (uVar3 < 0xff) {
        uVar5 = uVar3;
      }
      uVar3 = (uint)(longlong)((float)(uVar2 & 0xff) * fVar1);
      uVar2 = 0xff;
      if (uVar3 < 0xff) {
        uVar2 = uVar3;
      }
      iVar8 = iVar8 + 1;
      *(uint *)(*(longlong *)(lVar4 + 0x68) + -8 + lVar7) =
           ((uVar9 | uVar6 << 8) << 8 | uVar5) << 8 | uVar2;
      lVar4 = *(longlong *)(param_1 + 0x18);
    } while (iVar8 < *(int *)(lVar4 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}




/* FUN_1804c9c40 @ 0x1804c9c40 */

void FUN_1804c9c40(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined1 local_40 [16];
  undefined8 *local_30;
  
  FUN_18026fc00(param_1 + 0x10,local_40,param_2,param_3,param_4);
  while (local_30 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(local_40,*local_30);
    puVar1 = (undefined8 *)local_30[1];
    FUN_18074b280(local_30);
    local_30 = puVar1;
  }
  return;
}




/* FUN_1804c9d40 @ 0x1804c9d40 */

void FUN_1804c9d40(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_18;
  int iStack_14;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar5 = 0;
  piVar3 = *(int **)(lVar2 + 0x90);
  iVar1 = *(int *)(lVar2 + 0x88);
  if (0 < iVar1) {
    iStack_14 = (int)((ulonglong)*(undefined8 *)(piVar3 + (longlong)param_2 * 3) >> 0x20);
    local_18 = (int)*(undefined8 *)(piVar3 + (longlong)param_2 * 3);
    piVar4 = piVar3;
    while (((*piVar4 != local_18 || (piVar4[1] != iStack_14)) ||
           (piVar4[2] != piVar3[(longlong)param_2 * 3 + 2]))) {
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 3;
      if (iVar1 <= iVar5) {
        return;
      }
    }
    if (-1 < iVar5) {
      memmove(piVar3 + (longlong)iVar5 * 3,piVar3 + (longlong)(iVar5 + 1) * 3,
              (longlong)((iVar1 - iVar5) + -1) * 0xc);
      *(int *)(lVar2 + 0x88) = *(int *)(lVar2 + 0x88) + -1;
    }
  }
  return;
}




/* FUN_1804c9e00 @ 0x1804c9e00 */

undefined4 *
FUN_1804c9e00(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  material_copy(param_2,&local_res8,param_3,param_4,0xfffffffffffffffe);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_20 = SUB84(plVar1,0);
  uStack_1c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* FUN_1804c9e80 @ 0x1804c9e80 */

/* WARNING: Removing unreachable block (ram,0x0001804c9f2b) */

undefined8 * FUN_1804c9e80(undefined8 *param_1)

{
  undefined4 uVar1;
  longlong *local_res8;
  longlong *local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **local_28;
  longlong local_20;
  
  uVar1 = FUN_180722ca0(&local_28);
  resource_find_material(uVar1,&local_res8,&local_28);
  local_38 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    local_38 = (longlong *)0x0;
    uStack_30 = 0xffffffff;
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  else {
    uStack_30 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*local_38 + 0x28))(local_38);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  *param_1 = local_38;
  param_1[1] = CONCAT44(uStack_2c,uStack_30);
  return param_1;
}




/* FUN_1804c9f80 @ 0x1804c9f80 */

undefined4 * FUN_1804c9f80(undefined4 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  
  resource_get_default_material_fwd(param_1,&local_res8);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_18 = SUB84(plVar1,0);
  uStack_14 = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  param_1[2] = uVar2;
  param_1[3] = uStack_c;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* FUN_1804ca000 @ 0x1804ca000 */

undefined4 * FUN_1804ca000(undefined4 param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *in_RCX;
  undefined4 extraout_XMM0_Da;
  longlong *local_res8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  
  cVar2 = *(char *)(param_2 + 0x394);
  if (cVar2 == '\t') {
    cVar2 = FUN_180269780(param_2,param_2,param_2);
    *(char *)(param_2 + 0x394) = cVar2;
    param_1 = extraout_XMM0_Da;
  }
  resource_get_default_outline_mat_fwd(param_1,&local_res8,cVar2);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_18 = SUB84(plVar1,0);
  uStack_14 = (undefined4)((ulonglong)plVar1 >> 0x20);
  *in_RCX = local_18;
  in_RCX[1] = uStack_14;
  in_RCX[2] = uVar3;
  in_RCX[3] = uStack_c;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return in_RCX;
}




/* FUN_1804ca0a0 @ 0x1804ca0a0 */

void FUN_1804ca0a0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 local_60 [88];
  
  uVar1 = conststring64_construct_from_string(local_60,param_2 + 0x10,param_3,param_4,0xfffffffffffffffe);
  FUN_180269080(param_1,uVar1);
  return;
}




/* FUN_1804ca150 @ 0x1804ca150 */

longlong * FUN_1804ca150(longlong *param_1,longlong param_2,int param_3)

{
  longlong *local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_20 = *(longlong **)(param_2 + 0xb8 + (longlong)param_3 * 8);
  if (local_20 == (longlong *)0x0) {
    local_20 = (longlong *)0x0;
    uStack_18 = 0xffffffff;
  }
  else {
    (**(code **)(*local_20 + 0x28))(local_20);
    uStack_18 = (**(code **)(*local_20 + 8))(local_20);
    (**(code **)(*local_20 + 0x28))(local_20);
    (**(code **)(*local_20 + 0x38))(local_20);
  }
  *param_1 = (longlong)local_20;
  param_1[1] = CONCAT44(uStack_14,uStack_18);
  return param_1;
}




/* FUN_1804ca1e0 @ 0x1804ca1e0 */

longlong * FUN_1804ca1e0(longlong *param_1,longlong param_2)

{
  longlong *local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_20 = *(longlong **)(param_2 + 0x1e8);
  if (local_20 == (longlong *)0x0) {
    local_20 = (longlong *)0x0;
    uStack_18 = 0xffffffff;
  }
  else {
    (**(code **)(*local_20 + 0x28))(local_20);
    uStack_18 = (**(code **)(*local_20 + 8))(local_20);
    (**(code **)(*local_20 + 0x28))(local_20);
    (**(code **)(*local_20 + 0x38))(local_20);
  }
  *param_1 = (longlong)local_20;
  param_1[1] = CONCAT44(uStack_14,uStack_18);
  return param_1;
}




/* FUN_1804ca280 @ 0x1804ca280 */

void FUN_1804ca280(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x140) = param_2;
  FUN_18026a1f0();
  *(undefined2 *)(param_1 + 0x3c9) = 0xffff;
  return;
}




/* FUN_1804ca2b0 @ 0x1804ca2b0 */

void FUN_1804ca2b0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x290) = param_2;
  *(undefined4 *)(param_1 + 0x294) = param_3;
  *(undefined4 *)(param_1 + 0x298) = param_4;
  *(undefined4 *)(param_1 + 0x29c) = param_5;
  return;
}




/* FUN_1804ca310 @ 0x1804ca310 */

void FUN_1804ca310(longlong param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  uVar3 = 0xfffffffffffffffe;
  uVar1 = FUN_180722ca0(&local_30);
  uVar2 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),uVar1,param_3,param_4,uVar3);
  *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) | uVar2;
  FUN_18026a1f0(param_1);
  *(undefined2 *)(param_1 + 0x3c9) = 0xffff;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804ca3a0 @ 0x1804ca3a0 */

void FUN_1804ca3a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  uVar3 = 0xfffffffffffffffe;
  uVar1 = FUN_180722ca0(&local_30);
  uVar2 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),uVar1,1,param_4,uVar3);
  *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) & ~uVar2;
  FUN_18026a1f0(param_1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804ca430 @ 0x1804ca430 */

void FUN_1804ca430(longlong param_1,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 != '\0') {
    *(uint *)(param_1 + 0x390) = *(uint *)(param_1 + 0x390) | 0x2000000;
    uVar1 = FUN_180269780();
    *(undefined1 *)(param_1 + 0x394) = uVar1;
    return;
  }
  *(uint *)(param_1 + 0x390) = *(uint *)(param_1 + 0x390) & 0xfdffffff;
  uVar1 = FUN_180269780();
  *(undefined1 *)(param_1 + 0x394) = uVar1;
  return;
}




/* FUN_1804ca480 @ 0x1804ca480 */

longlong * FUN_1804ca480(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x1b8);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
    *param_1 = (longlong)plVar1;
    param_1[1] = CONCAT44(uStack_c,uVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* FUN_1804ca500 @ 0x1804ca500 */

longlong * FUN_1804ca500(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x1c0);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
    *param_1 = (longlong)plVar1;
    param_1[1] = CONCAT44(uStack_c,uVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* FUN_1804ca580 @ 0x1804ca580 */

void FUN_1804ca580(longlong param_1)

{
  longlong *local_res8 [4];
  undefined **local_28;
  longlong local_20;
  
  if (param_1 != 0) {
    FUN_180722ca0(&local_28);
    resource_find_material_warn(DAT_180d91db8,local_res8,&local_28,1);
    mesh_set_material(param_1,local_res8);
    if (local_res8[0] != (longlong *)0x0) {
      (**(code **)(*local_res8[0] + 0x38))();
    }
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1804ca620 @ 0x1804ca620 */

void FUN_1804ca620(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = 0xfffffffffffffffe;
    local_res8 = param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    mesh_set_material(param_1,&local_res8,param_3,param_4,uVar1);
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x38))(param_2);
    }
  }
  return;
}




/* FUN_1804ca680 @ 0x1804ca680 */

void FUN_1804ca680(longlong param_1,int param_2)

{
  lazy_init_cached_descriptor();
  if (*(int *)(*(longlong *)(param_1 + 600) + 0x1c) != param_2) {
    *(int *)(*(longlong *)(param_1 + 600) + 0x1c) = param_2;
    mesh_resize_edit_data_array(param_1,*(int *)(*(longlong *)(param_1 + 600) + 0x1c) +
                          *(int *)(*(longlong *)(param_1 + 600) + 0x18));
  }
  return;
}




/* FUN_1804ca720 @ 0x1804ca720 */

void FUN_1804ca720(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x2a8) = param_2;
    *(undefined4 *)(param_1 + 0x2ac) = param_3;
    *(undefined4 *)(param_1 + 0x2b0) = param_4;
    *(undefined4 *)(param_1 + 0x2b4) = param_5;
  }
  return;
}




/* FUN_1804ca760 @ 0x1804ca760 */

void FUN_1804ca760(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x2b8) = param_2;
    *(undefined4 *)(param_1 + 700) = param_3;
    *(undefined4 *)(param_1 + 0x2c0) = param_4;
    *(undefined4 *)(param_1 + 0x2c4) = param_5;
  }
  return;
}




/* FUN_1804ca7a0 @ 0x1804ca7a0 */

undefined8 * FUN_1804ca7a0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x2b0);
    *param_1 = *(undefined8 *)(param_2 + 0x2a8);
    param_1[1] = uVar1;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}




/* FUN_1804ca7e0 @ 0x1804ca7e0 */

undefined8 * FUN_1804ca7e0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x2c0);
    *param_1 = *(undefined8 *)(param_2 + 0x2b8);
    param_1[1] = uVar1;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}




/* FUN_1804ca830 @ 0x1804ca830 */

ulonglong FUN_1804ca830(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  ulonglong in_RAX;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  uVar3 = 0xfffffffffffffffe;
  if (param_1 != 0) {
    uVar2 = FUN_180722ca0(&local_30);
    bVar1 = mesh_map_lookup(param_1,uVar2,param_3,param_4,uVar3);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
    return (ulonglong)bVar1;
  }
  return in_RAX & 0xffffffffffffff00;
}




/* find_mesh @ 0x1804ca8b0 */

undefined4 *
find_mesh(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong *local_res20;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined **local_48;
  longlong local_40;
  int local_38;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  FUN_180722ca0(&local_48);
  if (local_38 < 1) {
    puVar2 = (undefined8 *)resource_get_entry_arrow_mesh(DAT_180d91d28,&local_res20);
    plVar3 = (longlong *)*puVar2;
    *puVar2 = 0;
LAB_1804ca99c:
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    if (plVar3 == (longlong *)0x0) {
      uVar4 = 0xffffffff;
      goto LAB_1804ca9c0;
    }
  }
  else {
    plVar1 = (longlong *)resource_find_mesh(DAT_180d91db8,&local_res20,&local_48,param_4,uVar4,uVar5);
    plVar3 = (longlong *)*plVar1;
    *plVar1 = 0;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    if (plVar3 == (longlong *)0x0) {
      FUN_1807223c0("Unable to find mesh %s",param_2);
      puVar2 = (undefined8 *)resource_get_entry_arrow_mesh(DAT_180d91d28,&local_res20);
      plVar3 = (longlong *)*puVar2;
      *puVar2 = 0;
      goto LAB_1804ca99c;
    }
  }
  uVar4 = (**(code **)(*plVar3 + 8))(plVar3);
LAB_1804ca9c0:
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_58 = SUB84(plVar3,0);
  uStack_54 = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_58;
  param_1[1] = uStack_54;
  param_1[2] = uVar4;
  param_1[3] = uStack_4c;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1804caa60 @ 0x1804caa60 */

undefined4 *
FUN_1804caa60(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  mesh_clone(param_2,&local_res8,param_3,param_4,0xfffffffffffffffe);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_20 = SUB84(plVar1,0);
  uStack_1c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* mono_mesh_register @ 0x1804caae0 */

undefined4 * mono_mesh_register(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3,0xfffffffffffffffe);
  plVar3 = (longlong *)mesh_construct(uVar2,param_2,1);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"IMono_Mesh");
  uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
  (**(code **)(*plVar3 + 0x28))(plVar3);
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return param_1;
}




/* mono_mesh_register_2 @ 0x1804cab90 */

undefined4 * mono_mesh_register_2(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3,0xfffffffffffffffe);
  plVar3 = (longlong *)mesh_construct(uVar2,1);
  local_res10 = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"IMono_Mesh");
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  mesh_set_material(plVar3,&local_res8);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
  (**(code **)(*plVar3 + 0x28))(plVar3);
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return param_1;
}




/* FUN_1804cac70 @ 0x1804cac70 */

longlong * FUN_1804cac70(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x1b0);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




/* FUN_1804cacd0 @ 0x1804cacd0 */

undefined4 *
FUN_1804cacd0(undefined4 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
             undefined8 *param_5,undefined8 *param_6)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8 [2];
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 uVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined **local_40;
  longlong local_38;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_40);
  param_6 = (undefined8 *)*param_6;
  param_5 = (undefined8 *)*param_5;
  local_res18 = *param_4;
  local_res20 = *param_3;
  tiling_window_mesh_setup(local_res8,&local_40,&local_res20,&local_res18,&param_5,&param_6,uVar3);
  plVar1 = local_res8[0];
  if (local_res8[0] == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8[0] + 8))(local_res8[0]);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_50 = SUB84(plVar1,0);
  uStack_4c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_50;
  param_1[1] = uStack_4c;
  param_1[2] = uVar2;
  param_1[3] = uStack_44;
  if (local_res8[0] != (longlong *)0x0) {
    (**(code **)(*local_res8[0] + 0x38))();
  }
  local_40 = rglVarString::vftable;
  if (local_38 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1804cae10 @ 0x1804cae10 */

undefined4 *
FUN_1804cae10(undefined4 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
             longlong *param_5)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined **local_70;
  longlong local_68;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  FUN_180722ca0(&local_70);
  param_5 = (longlong *)*param_5;
  local_res18 = *param_4;
  local_res20 = *param_3;
  tiling_button_mesh_setup(&local_res8,&local_70,&local_res20,&local_res18,&param_5);
  local_50 = (longlong *)0x0;
  local_48 = (longlong *)0x0;
  param_5 = (longlong *)local_40;
  local_28 = (longlong *)0x0;
  local_38 = 0;
  local_40[0] = 0;
  FUN_18026b7e0(&local_50,local_res8,0);
  param_5 = (longlong *)&DAT_3f8000003f800000;
  local_res18 = 0;
  FUN_18026d190(&local_50,&local_res18,&param_5);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_80 = SUB84(plVar1,0);
  uStack_7c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_80;
  param_1[1] = uStack_7c;
  param_1[2] = uVar2;
  param_1[3] = uStack_74;
  if ((local_50 != (longlong *)0x0) && (local_48 != (longlong *)0x0)) {
    if (local_1e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_40);
    if (local_20 != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    if (local_1f != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    plVar1 = local_48;
    param_5 = local_48;
    local_48 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  param_5 = (longlong *)local_40;
  mesh_end_static_edit_operation(local_40);
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1804cb000 @ 0x1804cb000 */

undefined4 *
FUN_1804cb000(undefined4 *param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  resource_pick_random_mesh_by_type(param_1,&local_res8,param_2,param_4,0xfffffffffffffffe);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_20 = SUB84(plVar1,0);
  uStack_1c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* FUN_1804cb080 @ 0x1804cb080 */

void FUN_1804cb080(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 local_res8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  uVar1 = mesh_add_vertex(local_28,&local_28);
  local_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  uStack_1c = param_3[3];
  local_res8 = param_4;
  mesh_add_texcoord(param_1,uVar1,&local_res8,&param_5,&local_28);
  return;
}




/* FUN_1804cb120 @ 0x1804cb120 */

void FUN_1804cb120(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined **local_30;
  undefined1 *local_28;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  pcVar1 = *(code **)(*(longlong *)(param_1 + 0x10) + 0x10);
  puVar2 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar2 = local_28;
  }
  (*pcVar1)((longlong *)(param_1 + 0x10),puVar2,pcVar1,param_4,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804cb1c0 @ 0x1804cb1c0 */

void FUN_1804cb1c0(longlong param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (float)(param_2 >> 0x18) * DAT_180b268dc;
  fVar1 = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
  fVar2 = (float)(param_2 & 0xff) * DAT_180b268dc;
  *(float *)(param_1 + 0x248) = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
  *(float *)(param_1 + 0x24c) = fVar1;
  *(float *)(param_1 + 0x250) = fVar2;
  *(float *)(param_1 + 0x254) = fVar3;
  return;
}




/* FUN_1804cb260 @ 0x1804cb260 */

undefined4 FUN_1804cb260(longlong param_1)

{
  longlong lVar1;
  
  if ((*(byte *)(param_1 + 0xfd) & 0x20) != 0) {
    return *(undefined4 *)(param_1 + 0x1fc);
  }
  lVar1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  return *(undefined4 *)(lVar1 + 0x1fc);
}




/* FUN_1804cb290 @ 0x1804cb290 */

undefined4 FUN_1804cb290(longlong param_1)

{
  longlong lVar1;
  
  if ((*(byte *)(param_1 + 0xfd) & 0x20) != 0) {
    return *(undefined4 *)(param_1 + 0x200);
  }
  lVar1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  return *(undefined4 *)(lVar1 + 0x200);
}




/* FUN_1804cb2c0 @ 0x1804cb2c0 */

void FUN_1804cb2c0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0,param_4,uVar2);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  FUN_1802710b0(&local_40,0,1);
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return;
}




/* FUN_1804cb3f0 @ 0x1804cb3f0 */

void FUN_1804cb3f0(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar4 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  iVar2 = FUN_180271040(local_38);
  if ((10 < iVar2) || ((int)((int)local_38[0x11] + ((int)local_38[0x11] >> 0x1f & 3U)) >> 2 < iVar2)
     ) {
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)local_40[3] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)local_40[3];
    }
    log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                  "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                  ,iVar2,puVar3,(int)local_38[0xc],uVar4);
  }
  local_10 = '\x01';
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return;
}




/* mono_callback_add_mesh_to_mesh @ 0x1804cb590 */

void mono_callback_add_mesh_to_mesh(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong *local_58;
  longlong *local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  longlong *local_30;
  char local_28;
  char local_27;
  char local_26;
  
  if (param_2 == 0) {
    FUN_180722320("Mono Callback AddMeshToMesh() failed!");
  }
  else {
    if (param_1 != (longlong *)0x0) {
      (**(code **)(*param_1 + 0x28))();
    }
    local_58 = (longlong *)0x0;
    local_50 = (longlong *)0x0;
    local_30 = (longlong *)0x0;
    local_40 = 0;
    local_48[0] = 0;
    FUN_18026b7e0(&local_58,param_1,0);
    if (param_1 != (longlong *)0x0) {
      (**(code **)(*param_1 + 0x38))(param_1);
    }
    local_68 = DAT_180b283f0;
    uStack_64 = DAT_180b283f4;
    uStack_60 = DAT_180b283f8;
    uStack_5c = DAT_180b283fc;
    mesh_merger_check_skinning(&local_58,param_2,param_3,0xff,&local_68,1,0,0,1);
    if ((local_58 != (longlong *)0x0) && (local_50 != (longlong *)0x0)) {
      if (local_26 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_48);
      if (local_28 != '\0') {
        mesh_wait_and_clear_edits(local_58);
      }
      if (local_27 != '\0') {
        mesh_wait_and_clear_edits(local_58);
      }
      plVar1 = local_50;
      local_50 = (longlong *)0x0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    mesh_end_static_edit_operation(local_48);
    if (local_30 != (longlong *)0x0) {
      (**(code **)(*local_30 + 0x38))();
    }
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
    if (local_58 != (longlong *)0x0) {
      (**(code **)(*local_58 + 0x38))();
    }
  }
  return;
}




/* FUN_1804cb8a0 @ 0x1804cb8a0 */

float FUN_1804cb8a0(longlong *param_1)

{
  float fVar1;
  float fVar2;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  fVar1 = *(float *)((longlong)param_1 + 0x284);
  fVar2 = *(float *)((longlong)param_1 + 0x274);
  (**(code **)(*param_1 + 0x38))(param_1);
  return fVar1 - fVar2;
}




/* FUN_1804cb8f0 @ 0x1804cb8f0 */

float FUN_1804cb8f0(longlong *param_1)

{
  float fVar1;
  float fVar2;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  fVar1 = *(float *)(param_1 + 0x51);
  fVar2 = *(float *)(param_1 + 0x4f);
  (**(code **)(*param_1 + 0x38))(param_1);
  return fVar1 - fVar2;
}




/* FUN_1804cb940 @ 0x1804cb940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804cb940(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _UNK_180b28628;
  if (param_2 == (longlong *)0x0) {
    *param_1 = _DAT_180b28620;
    param_1[1] = uVar1;
    return param_1;
  }
  (**(code **)(*param_2 + 0x28))(param_2);
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x274);
  uVar2 = *(undefined8 *)((longlong)param_2 + 0x27c);
  (**(code **)(*param_2 + 0x38))(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804cb9c0 @ 0x1804cb9c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804cb9c0(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = _UNK_180b28628;
  if (param_2 == (longlong *)0x0) {
    *param_1 = _DAT_180b28620;
    param_1[1] = uVar1;
    return param_1;
  }
  (**(code **)(*param_2 + 0x28))(param_2);
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x284);
  uVar2 = *(undefined8 *)((longlong)param_2 + 0x28c);
  (**(code **)(*param_2 + 0x38))(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804cba40 @ 0x1804cba40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804cba40(longlong *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  longlong *local_res8;
  longlong *local_b8;
  longlong *local_b0;
  longlong local_a8 [3];
  longlong *local_90;
  char local_88;
  char local_87;
  char local_86;
  longlong *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  longlong *local_48;
  
  local_50 = 0xfffffffffffffffe;
  local_48 = param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    local_res8 = (longlong *)CONCAT44(local_res8._4_4_,param_8);
    local_68 = param_7;
    local_70 = param_6;
    local_78 = param_5;
    local_80 = param_1;
    (**(code **)(*param_1 + 0x28))();
    local_b8 = (longlong *)0x0;
    local_b0 = (longlong *)0x0;
    local_80 = local_a8;
    local_90 = (longlong *)0x0;
    local_a8[1] = 0;
    local_a8[0]._0_1_ = 0;
    FUN_18026b7e0(&local_b8,param_1,0);
    (**(code **)(*param_1 + 0x38))(param_1);
    plVar1 = local_b0;
    iVar4 = (int)local_b0[2];
    local_80 = (longlong *)CONCAT44(local_80._4_4_,iVar4);
    iVar12 = iVar4 + 1;
    iVar5 = *(int *)((longlong)local_b0 + 0x14);
    if (iVar5 < iVar12) {
      if (iVar5 < 2) {
        *(undefined4 *)((longlong)local_b0 + 0x14) = 8;
      }
      else {
        *(int *)((longlong)local_b0 + 0x14) = (iVar5 >> 1) + iVar5;
      }
      vector_grow_16byte(local_b0 + 2);
    }
    *(int *)(plVar1 + 2) = iVar12;
    uVar8 = param_2[1];
    uVar9 = param_2[2];
    uVar10 = param_2[3];
    puVar2 = (undefined4 *)(local_b0[3] + (longlong)iVar4 * 0x10);
    *puVar2 = *param_2;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    plVar1 = local_b0 + 7;
    if ((int)*plVar1 != 0) {
      iVar5 = *(int *)((longlong)local_b0 + 0x3c);
      if (iVar5 < iVar12) {
        if (iVar5 < 2) {
          *(undefined4 *)((longlong)local_b0 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_b0 + 0x3c) = (iVar5 >> 1) + iVar5;
        }
        vector_grow_16byte(plVar1);
      }
      *(int *)plVar1 = iVar12;
      uVar8 = param_2[1];
      uVar9 = param_2[2];
      uVar10 = param_2[3];
      puVar2 = (undefined4 *)(local_b0[8] + (longlong)iVar4 * 0x10);
      *puVar2 = *param_2;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
    }
    local_88 = 1;
    local_86 = 1;
    plVar1 = local_b0 + 2;
    iVar4 = (int)*plVar1;
    iVar12 = iVar4 + 1;
    iVar5 = *(int *)((longlong)local_b0 + 0x14);
    if (iVar5 < iVar12) {
      if (iVar5 < 2) {
        *(undefined4 *)((longlong)local_b0 + 0x14) = 8;
      }
      else {
        *(int *)((longlong)local_b0 + 0x14) = (iVar5 >> 1) + iVar5;
      }
      vector_grow_16byte(plVar1);
    }
    *(int *)plVar1 = iVar12;
    uVar8 = param_3[1];
    uVar9 = param_3[2];
    uVar10 = param_3[3];
    puVar2 = (undefined4 *)(local_b0[3] + (longlong)iVar4 * 0x10);
    *puVar2 = *param_3;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    plVar1 = local_b0 + 7;
    if ((int)*plVar1 != 0) {
      iVar5 = *(int *)((longlong)local_b0 + 0x3c);
      if (iVar5 < iVar12) {
        if (iVar5 < 2) {
          *(undefined4 *)((longlong)local_b0 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_b0 + 0x3c) = (iVar5 >> 1) + iVar5;
        }
        vector_grow_16byte(plVar1);
      }
      *(int *)plVar1 = iVar12;
      uVar8 = param_3[1];
      uVar9 = param_3[2];
      uVar10 = param_3[3];
      puVar2 = (undefined4 *)(local_b0[8] + (longlong)iVar4 * 0x10);
      *puVar2 = *param_3;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
    }
    local_88 = 1;
    local_86 = 1;
    plVar1 = local_b0 + 2;
    iVar5 = (int)*plVar1;
    iVar11 = iVar5 + 1;
    iVar12 = *(int *)((longlong)local_b0 + 0x14);
    if (iVar12 < iVar11) {
      if (iVar12 < 2) {
        *(undefined4 *)((longlong)local_b0 + 0x14) = 8;
      }
      else {
        *(int *)((longlong)local_b0 + 0x14) = (iVar12 >> 1) + iVar12;
      }
      vector_grow_16byte(plVar1);
    }
    plVar7 = local_b0;
    *(int *)plVar1 = iVar11;
    uVar8 = *(undefined4 *)((longlong)param_4 + 4);
    uVar9 = *(undefined4 *)(param_4 + 1);
    uVar10 = *(undefined4 *)((longlong)param_4 + 0xc);
    puVar2 = (undefined4 *)(local_b0[3] + (longlong)iVar5 * 0x10);
    *puVar2 = *(undefined4 *)param_4;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    if ((int)local_b0[7] != 0) {
      iVar12 = *(int *)((longlong)local_b0 + 0x3c);
      if (iVar12 < iVar11) {
        if (iVar12 < 2) {
          *(undefined4 *)((longlong)local_b0 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_b0 + 0x3c) = (iVar12 >> 1) + iVar12;
        }
        vector_grow_16byte(local_b0 + 7);
      }
      *(int *)(plVar7 + 7) = iVar11;
      uVar6 = param_4[1];
      puVar3 = (undefined8 *)(local_b0[8] + (longlong)iVar5 * 0x10);
      *puVar3 = *param_4;
      puVar3[1] = uVar6;
    }
    local_88 = '\x01';
    local_86 = '\x01';
    local_60 = _DAT_180b28730;
    uStack_5c = _UNK_180b28734;
    uStack_58 = _UNK_180b28738;
    uStack_54 = _UNK_180b2873c;
    uVar8 = FUN_180271780(&local_b8,(ulonglong)local_80 & 0xffffffff,&local_78,&local_res8,&local_60
                         );
    uVar9 = FUN_180271780(&local_b8,iVar4,&local_70,&local_res8,&local_60);
    uVar10 = FUN_180271780(&local_b8,iVar5,&local_68,&local_res8,&local_60);
    FUN_180271ab0(&local_b8,uVar8,uVar9,uVar10);
    if ((local_b8 != (longlong *)0x0) && (local_b0 != (longlong *)0x0)) {
      if (local_86 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_a8);
      if (local_88 != '\0') {
        mesh_wait_and_clear_edits(local_b8);
      }
      if (local_87 != '\0') {
        mesh_wait_and_clear_edits(local_b8);
      }
      plVar1 = local_b0;
      local_res8 = local_b0;
      local_b0 = (longlong *)0x0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    local_res8 = local_a8;
    mesh_end_static_edit_operation(local_a8);
    if (local_90 != (longlong *)0x0) {
      (**(code **)(*local_90 + 0x38))();
    }
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1804cbe20 @ 0x1804cbe20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804cbe20(longlong *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  longlong *local_res8;
  longlong *local_b8;
  longlong *local_b0;
  longlong local_a8 [3];
  longlong *local_90;
  char local_88;
  char local_87;
  char local_86;
  longlong *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  longlong *local_40;
  
  local_48 = 0xfffffffffffffffe;
  local_40 = param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    local_74 = param_10;
    local_78 = param_9;
    local_res8 = (longlong *)CONCAT44(local_res8._4_4_,param_8);
    local_60 = param_7;
    local_68 = param_6;
    local_70 = param_5;
    local_80 = param_1;
    (**(code **)(*param_1 + 0x28))();
    local_b8 = (longlong *)0x0;
    local_b0 = (longlong *)0x0;
    local_80 = local_a8;
    local_90 = (longlong *)0x0;
    local_a8[1] = 0;
    local_a8[0]._0_1_ = 0;
    FUN_18026b7e0(&local_b8,param_1,0);
    (**(code **)(*param_1 + 0x38))(param_1);
    plVar1 = local_b0;
    iVar4 = (int)local_b0[2];
    local_80 = (longlong *)CONCAT44(local_80._4_4_,iVar4);
    iVar12 = iVar4 + 1;
    iVar5 = *(int *)((longlong)local_b0 + 0x14);
    if (iVar5 < iVar12) {
      if (iVar5 < 2) {
        *(undefined4 *)((longlong)local_b0 + 0x14) = 8;
      }
      else {
        *(int *)((longlong)local_b0 + 0x14) = (iVar5 >> 1) + iVar5;
      }
      vector_grow_16byte(local_b0 + 2);
    }
    *(int *)(plVar1 + 2) = iVar12;
    uVar8 = param_2[1];
    uVar9 = param_2[2];
    uVar10 = param_2[3];
    puVar2 = (undefined4 *)(local_b0[3] + (longlong)iVar4 * 0x10);
    *puVar2 = *param_2;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    plVar1 = local_b0 + 7;
    if ((int)*plVar1 != 0) {
      iVar5 = *(int *)((longlong)local_b0 + 0x3c);
      if (iVar5 < iVar12) {
        if (iVar5 < 2) {
          *(undefined4 *)((longlong)local_b0 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_b0 + 0x3c) = (iVar5 >> 1) + iVar5;
        }
        vector_grow_16byte(plVar1);
      }
      *(int *)plVar1 = iVar12;
      uVar8 = param_2[1];
      uVar9 = param_2[2];
      uVar10 = param_2[3];
      puVar2 = (undefined4 *)(local_b0[8] + (longlong)iVar4 * 0x10);
      *puVar2 = *param_2;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
    }
    local_88 = 1;
    local_86 = 1;
    plVar1 = local_b0 + 2;
    iVar4 = (int)*plVar1;
    iVar12 = iVar4 + 1;
    iVar5 = *(int *)((longlong)local_b0 + 0x14);
    if (iVar5 < iVar12) {
      if (iVar5 < 2) {
        *(undefined4 *)((longlong)local_b0 + 0x14) = 8;
      }
      else {
        *(int *)((longlong)local_b0 + 0x14) = (iVar5 >> 1) + iVar5;
      }
      vector_grow_16byte(plVar1);
    }
    *(int *)plVar1 = iVar12;
    uVar8 = param_3[1];
    uVar9 = param_3[2];
    uVar10 = param_3[3];
    puVar2 = (undefined4 *)(local_b0[3] + (longlong)iVar4 * 0x10);
    *puVar2 = *param_3;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    plVar1 = local_b0 + 7;
    if ((int)*plVar1 != 0) {
      iVar5 = *(int *)((longlong)local_b0 + 0x3c);
      if (iVar5 < iVar12) {
        if (iVar5 < 2) {
          *(undefined4 *)((longlong)local_b0 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_b0 + 0x3c) = (iVar5 >> 1) + iVar5;
        }
        vector_grow_16byte(plVar1);
      }
      *(int *)plVar1 = iVar12;
      uVar8 = param_3[1];
      uVar9 = param_3[2];
      uVar10 = param_3[3];
      puVar2 = (undefined4 *)(local_b0[8] + (longlong)iVar4 * 0x10);
      *puVar2 = *param_3;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
    }
    local_88 = 1;
    local_86 = 1;
    plVar1 = local_b0 + 2;
    iVar5 = (int)*plVar1;
    iVar11 = iVar5 + 1;
    iVar12 = *(int *)((longlong)local_b0 + 0x14);
    if (iVar12 < iVar11) {
      if (iVar12 < 2) {
        *(undefined4 *)((longlong)local_b0 + 0x14) = 8;
      }
      else {
        *(int *)((longlong)local_b0 + 0x14) = (iVar12 >> 1) + iVar12;
      }
      vector_grow_16byte(plVar1);
    }
    plVar7 = local_b0;
    *(int *)plVar1 = iVar11;
    uVar8 = *(undefined4 *)((longlong)param_4 + 4);
    uVar9 = *(undefined4 *)(param_4 + 1);
    uVar10 = *(undefined4 *)((longlong)param_4 + 0xc);
    puVar2 = (undefined4 *)(local_b0[3] + (longlong)iVar5 * 0x10);
    *puVar2 = *(undefined4 *)param_4;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    if ((int)local_b0[7] != 0) {
      iVar12 = *(int *)((longlong)local_b0 + 0x3c);
      if (iVar12 < iVar11) {
        if (iVar12 < 2) {
          *(undefined4 *)((longlong)local_b0 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_b0 + 0x3c) = (iVar12 >> 1) + iVar12;
        }
        vector_grow_16byte(local_b0 + 7);
      }
      *(int *)(plVar7 + 7) = iVar11;
      uVar6 = param_4[1];
      puVar3 = (undefined8 *)(local_b0[8] + (longlong)iVar5 * 0x10);
      *puVar3 = *param_4;
      puVar3[1] = uVar6;
    }
    local_88 = '\x01';
    local_86 = '\x01';
    local_58 = _DAT_180b28730;
    uStack_54 = _UNK_180b28734;
    uStack_50 = _UNK_180b28738;
    uStack_4c = _UNK_180b2873c;
    uVar8 = FUN_180271780(&local_b8,(ulonglong)local_80 & 0xffffffff,&local_70,&local_res8,&local_58
                         );
    uVar9 = FUN_180271780(&local_b8,iVar4,&local_68,&local_78,&local_58);
    uVar10 = FUN_180271780(&local_b8,iVar5,&local_60,&local_74,&local_58);
    FUN_180271ab0(&local_b8,uVar8,uVar9,uVar10);
    if ((local_b8 != (longlong *)0x0) && (local_b0 != (longlong *)0x0)) {
      if (local_86 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_a8);
      if (local_88 != '\0') {
        mesh_wait_and_clear_edits(local_b8);
      }
      if (local_87 != '\0') {
        mesh_wait_and_clear_edits(local_b8);
      }
      plVar1 = local_b0;
      local_res8 = local_b0;
      local_b0 = (longlong *)0x0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    local_res8 = local_a8;
    mesh_end_static_edit_operation(local_a8);
    if (local_90 != (longlong *)0x0) {
      (**(code **)(*local_90 + 0x38))();
    }
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1804cc210 @ 0x1804cc210 */

void FUN_1804cc210(longlong *param_1)

{
  if ((param_1 != (longlong *)0x0) &&
     ((**(code **)(*param_1 + 0x28))(), *(char *)((longlong)param_1 + 0xfb) != '\x01')) {
    *(undefined1 *)((longlong)param_1 + 0xfb) = 1;
    mesh_wait_and_clear_edits(param_1);
  }
  if (param_1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804cc261. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}




/* FUN_1804cc270 @ 0x1804cc270 */

void FUN_1804cc270(longlong *param_1)

{
  if ((param_1 != (longlong *)0x0) &&
     ((**(code **)(*param_1 + 0x28))(), *(char *)((longlong)param_1 + 0xfa) != '\x01')) {
    *(undefined1 *)((longlong)param_1 + 0xfa) = 1;
    mesh_wait_and_clear_edits(param_1);
  }
  if (param_1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804cc2c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}




/* FUN_1804cc2d0 @ 0x1804cc2d0 */

void FUN_1804cc2d0(longlong *param_1)

{
  if (param_1 == (longlong *)0x0) {
    return;
  }
  (**(code **)(*param_1 + 0x28))();
  mesh_compute_bounds(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001804cc311. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}




/* FUN_1804cc320 @ 0x1804cc320 */

undefined1 FUN_1804cc320(longlong *param_1)

{
  undefined1 uVar1;
  
  if (param_1 == (longlong *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x28))();
    uVar1 = *(undefined1 *)((longlong)param_1 + 0xf7);
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return uVar1;
}




/* FUN_1804cc380 @ 0x1804cc380 */

void FUN_1804cc380(longlong *param_1,undefined1 param_2)

{
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    *(undefined1 *)((longlong)param_1 + 0xf7) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1804cc3d0 @ 0x1804cc3d0 */

undefined4 FUN_1804cc3d0(longlong *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (longlong *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x28))();
    uVar1 = (undefined4)param_1[0x4e];
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return uVar1;
}




/* FUN_1804cc430 @ 0x1804cc430 */

void FUN_1804cc430(longlong *param_1,undefined4 param_2)

{
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    *(undefined4 *)(param_1 + 0x4e) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1804cc480 @ 0x1804cc480 */

undefined4 FUN_1804cc480(longlong *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  uVar2 = 0;
  if (param_1 != (longlong *)0x0) {
    plVar1 = param_1;
    if ((*(byte *)((longlong)param_1 + 0xfd) & 0x20) == 0) {
      plVar1 = (longlong *)find_ancestor_flag_0x20(param_1[0x36]);
    }
    uVar2 = (undefined4)plVar1[0x40];
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return uVar2;
}




/* FUN_1804cc4f0 @ 0x1804cc4f0 */

void FUN_1804cc4f0(longlong *param_1,int param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    local_50 = (longlong *)0x0;
    local_48 = (longlong *)0x0;
    local_28 = (longlong *)0x0;
    local_38 = 0;
    local_40[0] = 0;
    FUN_18026b7e0(&local_50,param_1,0);
    *(undefined4 *)((longlong)param_2 * 0x5c + 0x54 + local_48[0xd]) = param_3;
    local_20 = '\x01';
    if ((local_50 != (longlong *)0x0) && (local_48 != (longlong *)0x0)) {
      if (local_1e != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_40);
      if (local_20 != '\0') {
        mesh_wait_and_clear_edits(local_50);
      }
      if (local_1f != '\0') {
        mesh_wait_and_clear_edits(local_50);
      }
      plVar1 = local_48;
      local_48 = (longlong *)0x0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    mesh_end_static_edit_operation(local_40);
    if (local_28 != (longlong *)0x0) {
      (**(code **)(*local_28 + 0x38))();
    }
    if (local_48 != (longlong *)0x0) {
      (**(code **)(*local_48 + 0x38))();
    }
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1804cc640 @ 0x1804cc640 */

undefined4 FUN_1804cc640(longlong *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    uVar1 = *(undefined4 *)((longlong)param_2 * 0x5c + 0x54 + *(longlong *)(param_1[0x42] + 0x68));
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return uVar1;
}




/* FUN_1804cc6b0 @ 0x1804cc6b0 */

void FUN_1804cc6b0(longlong *param_1)

{
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    local_58 = 0;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_48 = 1;
    local_46 = 0;
    local_44 = 0xffffffff;
    local_40 = 1;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 3;
    local_10 = 0;
    render_set_uses_clip_planes(param_1,&local_58);
    if (local_30 != 0) {
      FUN_18074b280();
    }
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* mono_meshbuilder_register @ 0x1804cc780 */

undefined4 *
mono_meshbuilder_register(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
             int param_6,longlong param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  int iVar13;
  undefined4 local_res10 [2];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  longlong *local_78;
  longlong *local_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  longlong *local_50;
  char local_48;
  char local_47;
  char local_46;
  
  uVar12 = (ulonglong)param_4;
  lVar10 = (longlong)param_2;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
  plVar9 = (longlong *)mesh_construct(uVar8,1);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  (**(code **)(plVar9[2] + 0x10))(plVar9 + 2,"IMono_MeshBuilder");
  local_78 = (longlong *)0x0;
  local_70 = (longlong *)0x0;
  local_50 = (longlong *)0x0;
  local_60 = 0;
  local_68[0] = 0;
  FUN_18026b7e0(&local_78,plVar9,0);
  if (*(int *)((longlong)local_70 + 0x14) < param_2) {
    iVar1 = *(int *)((longlong)local_70 + 0x14);
    if (iVar1 < param_2) {
      if (param_2 == 0) {
        if (iVar1 < 2) {
          *(undefined4 *)((longlong)local_70 + 0x14) = 8;
        }
        else {
          *(int *)((longlong)local_70 + 0x14) = (iVar1 >> 1) + iVar1;
        }
      }
      else {
        *(int *)((longlong)local_70 + 0x14) = param_2;
      }
      vector_grow_16byte();
    }
    if (((int)local_70[7] != 0) && (iVar1 = *(int *)((longlong)local_70 + 0x3c), iVar1 < param_2)) {
      if (param_2 == 0) {
        if (iVar1 < 2) {
          *(undefined4 *)((longlong)local_70 + 0x3c) = 8;
        }
        else {
          *(int *)((longlong)local_70 + 0x3c) = (iVar1 >> 1) + iVar1;
        }
      }
      else {
        *(int *)((longlong)local_70 + 0x3c) = param_2;
      }
      vector_grow_16byte();
    }
  }
  if (0 < param_2) {
    do {
      plVar5 = local_70;
      uVar7 = *param_3;
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uStack_7c = param_3[3];
      iVar1 = (int)local_70[2];
      iVar13 = iVar1 + 1;
      iVar2 = *(int *)((longlong)local_70 + 0x14);
      if (iVar2 < iVar13) {
        if (iVar2 < 2) {
          *(undefined4 *)((longlong)local_70 + 0x14) = 8;
        }
        else {
          *(int *)((longlong)local_70 + 0x14) = (iVar2 >> 1) + iVar2;
        }
        vector_grow_16byte(local_70 + 2);
      }
      plVar6 = local_70;
      *(int *)(plVar5 + 2) = iVar13;
      puVar11 = (undefined4 *)(local_70[3] + (longlong)iVar1 * 0x10);
      *puVar11 = uVar7;
      puVar11[1] = uVar3;
      puVar11[2] = uVar4;
      puVar11[3] = uStack_7c;
      if ((int)local_70[7] != 0) {
        iVar2 = *(int *)((longlong)local_70 + 0x3c);
        if (iVar2 < iVar13) {
          if (iVar2 < 2) {
            *(undefined4 *)((longlong)local_70 + 0x3c) = 8;
          }
          else {
            *(int *)((longlong)local_70 + 0x3c) = (iVar2 >> 1) + iVar2;
          }
          vector_grow_16byte(local_70 + 7);
        }
        *(int *)(plVar6 + 7) = iVar13;
        puVar11 = (undefined4 *)(local_70[8] + (longlong)iVar1 * 0x10);
        *puVar11 = uVar7;
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uStack_7c;
      }
      local_48 = '\x01';
      local_46 = '\x01';
      param_3 = param_3 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if ((*(int *)((longlong)local_70 + 100) < (int)param_4) &&
     (iVar1 = *(int *)((longlong)local_70 + 100), iVar1 < (int)param_4)) {
    if (param_4 == 0) {
      if (iVar1 < 2) {
        *(undefined4 *)((longlong)local_70 + 100) = 8;
        vector_grow_0x5c();
      }
      else {
        *(int *)((longlong)local_70 + 100) = (iVar1 >> 1) + iVar1;
        vector_grow_0x5c();
      }
      goto LAB_1804cca0b;
    }
    *(uint *)((longlong)local_70 + 100) = param_4;
    vector_grow_0x5c();
  }
  if (0 < (int)param_4) {
    puVar11 = param_5 + 1;
    do {
      local_res10[0] = param_5[7];
      FUN_180271910(&local_78,*param_5,puVar11,&PTR_180ae1378,local_res10,puVar11 + 2);
      puVar11 = puVar11 + 8;
      param_5 = param_5 + 8;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
LAB_1804cca0b:
  lVar10 = (longlong)param_6;
  if ((*(int *)((longlong)local_70 + 0x8c) < param_6) &&
     (iVar1 = *(int *)((longlong)local_70 + 0x8c), iVar1 < param_6)) {
    if (param_6 == 0) {
      if (iVar1 < 2) {
        *(undefined4 *)((longlong)local_70 + 0x8c) = 8;
      }
      else {
        *(int *)((longlong)local_70 + 0x8c) = (iVar1 >> 1) + iVar1;
      }
    }
    else {
      *(int *)((longlong)local_70 + 0x8c) = param_6;
    }
    vector_grow_0xc();
  }
  if (0 < param_6) {
    puVar11 = (undefined4 *)(param_7 + 4);
    do {
      FUN_180271ab0(&local_78,puVar11[-1],*puVar11,puVar11[1]);
      puVar11 = puVar11 + 3;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  uVar7 = (**(code **)(*plVar9 + 8))(plVar9);
  (**(code **)(*plVar9 + 0x28))(plVar9);
  local_88 = SUB84(plVar9,0);
  uStack_84 = (undefined4)((ulonglong)plVar9 >> 0x20);
  *param_1 = local_88;
  param_1[1] = uStack_84;
  param_1[2] = uVar7;
  param_1[3] = uStack_7c;
  if ((local_78 != (longlong *)0x0) && (local_70 != (longlong *)0x0)) {
    if (local_46 != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_68);
    if (local_48 != '\0') {
      mesh_wait_and_clear_edits(local_78);
    }
    if (local_47 != '\0') {
      mesh_wait_and_clear_edits(local_78);
    }
    plVar5 = local_70;
    local_70 = (longlong *)0x0;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_68);
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x38))();
  }
  if (local_78 != (longlong *)0x0) {
    (**(code **)(*local_78 + 0x38))();
  }
  (**(code **)(*plVar9 + 0x38))(plVar9);
  return param_1;
}




/* FUN_1804ccb70 @ 0x1804ccb70 */

void FUN_1804ccb70(longlong *param_1,undefined4 *param_2,byte param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *(undefined4 *)(param_1 + 0x34) = *param_2;
    *(undefined4 *)((longlong)param_1 + 0x1a4) = uVar1;
    *(undefined4 *)(param_1 + 0x35) = uVar2;
    *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar3;
    cVar4 = (param_3 ^ 1) + 1;
    if (param_4 != '\0') {
      cVar4 = '\x03';
    }
    *(char *)(param_1 + 0x1f) = cVar4;
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1804ccc00 @ 0x1804ccc00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804ccc00(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == (longlong *)0x0) {
    return;
  }
  (**(code **)(*param_1 + 0x28))();
  *(undefined1 *)(param_1 + 0x1f) = 0;
  uVar3 = _UNK_180b2862c;
  uVar2 = _UNK_180b28628;
  uVar1 = _UNK_180b28624;
  *(undefined4 *)(param_1 + 0x34) = _DAT_180b28620;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = uVar1;
  *(undefined4 *)(param_1 + 0x35) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0001804ccc4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}




/* FUN_1804cccd0 @ 0x1804cccd0 */

undefined8 * FUN_1804cccd0(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x38,8,3,0xfffffffffffffffe);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[5] = 0;
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_18026b7e0(puVar1,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return puVar1;
}




/* FUN_1804ccd70 @ 0x1804ccd70 */

void FUN_1804ccd70(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    FUN_18026b910(param_2);
    FUN_18074b280(param_2);
  }
  return;
}




/* FUN_1804cce10 @ 0x1804cce10 */

void FUN_1804cce10(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  longlong *local_res8;
  undefined **local_a0;
  longlong local_98;
  undefined4 local_88;
  undefined8 local_80;
  undefined1 local_78 [96];
  
  local_80 = 0xfffffffffffffffe;
  uVar3 = FUN_180722ca0(&local_a0);
  plVar4 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_res8,uVar3,0);
  lVar2 = *plVar4;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_a0 = rglVarString::vftable;
  if (local_98 != 0) {
    FUN_18074b280();
  }
  local_98 = 0;
  local_88 = 0;
  local_a0 = rglString_base::vftable;
  if ((lVar2 != 0) &&
     (plVar4 = *(longlong **)(param_1 + 0x38), plVar4 < *(longlong **)(param_1 + 0x40))) {
    do {
      lVar2 = *(longlong *)(*plVar4 + 0x1b8);
      plVar5 = (longlong *)const_string64_init_from_cstr(local_78,param_2);
      plVar1 = (longlong *)(lVar2 + 0x2d8);
      puVar6 = &DAT_180a6d643;
      if ((undefined1 *)plVar5[1] != (undefined1 *)0x0) {
        puVar6 = (undefined1 *)plVar5[1];
      }
      local_res8 = plVar5;
      (**(code **)(*plVar1 + 0x10))(plVar1,puVar6);
      material_load_shader(lVar2,1);
      *plVar5 = (longlong)rglString_base::vftable;
      plVar4 = plVar4 + 2;
    } while (plVar4 < *(longlong **)(param_1 + 0x40));
  }
  return;
}




/* FUN_1804ccf50 @ 0x1804ccf50 */

undefined4 * FUN_1804ccf50(undefined4 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16,0xfffffffffffffffe);
  plVar3 = (longlong *)FUN_1802b58b0(uVar2);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  if (param_2 != 0) {
    (**(code **)(plVar3[0x3e] + 0x10))(plVar3 + 0x3e,param_2);
  }
  if (plVar3 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar1;
  param_1[3] = uStack_14;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return param_1;
}




/* FUN_1804cd020 @ 0x1804cd020 */

undefined4 * FUN_1804cd020(undefined4 *param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  
  FUN_1802b6220(param_2,&local_res8);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_18 = SUB84(plVar1,0);
  uStack_14 = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  param_1[2] = uVar2;
  param_1[3] = uStack_c;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_1;
}




/* FUN_1804cd0a0 @ 0x1804cd0a0 */

/* WARNING: Removing unreachable block (ram,0x0001804cd1a5) */

undefined8 * FUN_1804cd0a0(undefined8 *param_1,undefined8 param_2,float param_3,undefined1 param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 extraout_XMM0_Da;
  longlong *local_res8;
  longlong *local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined **local_38;
  longlong local_30;
  uint local_28;
  
  uVar2 = 0;
  FUN_180722ca0(&local_38);
  uVar4 = uVar2;
  if (local_28 != 0) {
    do {
      if ((byte)(*(char *)(uVar2 + local_30) + 0xbfU) < 0x1a) {
        *(char *)(uVar2 + local_30) = *(char *)(uVar2 + local_30) + ' ';
      }
      uVar3 = (int)uVar4 + 1;
      uVar2 = uVar2 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < local_28);
  }
  uVar1 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_38,param_4);
  FUN_1801b8a30(extraout_XMM0_Da,&local_res8,uVar1,(int)param_3);
  local_48 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    local_48 = (longlong *)0x0;
    uStack_40 = 0xffffffff;
    local_38 = rglVarString::vftable;
    if (local_30 != 0) {
      FUN_18074b280();
    }
  }
  else {
    uStack_40 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*local_48 + 0x28))(local_48);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_38 = rglVarString::vftable;
    if (local_30 != 0) {
      FUN_18074b280();
    }
  }
  *param_1 = local_48;
  param_1[1] = CONCAT44(uStack_3c,uStack_40);
  return param_1;
}




/* FUN_1804cd220 @ 0x1804cd220 */

int FUN_1804cd220(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar10;
  
  lVar6 = DAT_180d91cf8;
  lVar5 = *(longlong *)(param_1 + 0x40);
  lVar12 = 0;
  iVar11 = 0;
  iVar4 = (int)(lVar5 - *(longlong *)(param_1 + 0x38) >> 4);
  lVar14 = (longlong)iVar4;
  lVar10 = lVar12;
  lVar13 = lVar12;
  iVar9 = iVar11;
  if (0 < iVar4) {
    do {
      lVar5 = *(longlong *)(lVar13 + *(longlong *)(param_1 + 0x38));
      lVar2 = *(longlong *)(lVar5 + 0x1b8);
      bVar3 = *(byte *)(lVar2 + 0x394);
      if (bVar3 == 9) {
        uVar1 = *(uint *)(lVar2 + 0x390);
        if ((uVar1 >> 0x1e & 1) == 0) {
          if ((uVar1 >> 0x1c & 1) == 0) {
            uVar7 = uVar1 & 0x1000000;
            if ((int)uVar1 < 0) {
              if ((uVar1 >> 0x1b & 1) == 0) {
                bVar3 = (uVar7 != 0) + 0xc;
              }
              else {
                bVar3 = (uVar7 != 0) + 0xe;
              }
            }
            else if ((uVar1 >> 0x19 & 1) == 0) {
              bVar3 = uVar7 != 0;
            }
            else if ((uVar1 >> 0x1b & 1) == 0) {
              bVar3 = (uVar7 != 0) + 2;
            }
            else {
              bVar3 = (uVar7 != 0) + 7;
            }
          }
          else {
            bVar3 = 4;
          }
        }
        else {
          bVar3 = 9;
        }
        *(byte *)(lVar2 + 0x394) = bVar3;
      }
      lVar2 = *(longlong *)((ulonglong)bVar3 * 0x1c0 + 0x228 + lVar6);
      if ((*(byte *)(lVar5 + 0xfd) & 0x20) == 0) {
        lVar5 = find_ancestor_flag_0x20(*(undefined8 *)(lVar5 + 0x1b0));
      }
      lVar10 = lVar10 + *(int *)(lVar5 + 0x200) * lVar2;
      iVar9 = (int)lVar10;
      lVar14 = lVar14 + -1;
      lVar13 = lVar13 + 0x10;
    } while (lVar14 != 0);
    lVar5 = *(longlong *)(param_1 + 0x40);
  }
  puVar8 = *(undefined8 **)(param_1 + 0x38);
  iVar4 = (int)(lVar5 - (longlong)puVar8 >> 4);
  lVar5 = (longlong)iVar4;
  if (0 < iVar4) {
    do {
      lVar6 = mesh_get_index_buffer_size(*puVar8);
      lVar12 = lVar12 + lVar6;
      iVar11 = (int)lVar12;
      puVar8 = puVar8 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return iVar11 + iVar9;
}




/* FUN_1804cd390 @ 0x1804cd390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1804cd390(longlong param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *_Dst;
  void *pvVar6;
  char *_Src;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *_Src_00;
  longlong lVar12;
  undefined1 auStack_178 [32];
  longlong local_158;
  undefined **local_150;
  undefined8 *local_148;
  int local_140;
  ulonglong local_138;
  longlong local_130;
  longlong local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 *local_110;
  undefined4 local_108;
  undefined8 local_100;
  char *local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_120 = (undefined8 *)0x0;
  puStack_118 = (undefined8 *)0x0;
  puVar7 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = 3;
  iVar2 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  local_128 = (longlong)iVar2;
  puVar5 = (undefined8 *)0x0;
  _Dst = (undefined8 *)0x0;
  local_158 = param_1;
  local_f8 = param_2;
  if (0 < iVar2) {
    local_130 = 0;
    puVar8 = puVar5;
    puVar11 = puVar7;
    _Src_00 = _Dst;
    do {
      lVar10 = local_130;
      lVar12 = *(longlong *)(*(longlong *)(local_158 + 0x38) + local_130);
      local_e8 = rglConstString<128>::vftable;
      local_e0 = local_d0;
      local_d8 = 0;
      local_d0[0] = '\0';
      if (local_f8 != (char *)0x0) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (local_f8[lVar4] != '\0');
        local_d8 = (int)lVar4;
        strcpy_s(local_d0,0x80,local_f8);
      }
      local_150 = rglVarString::vftable;
      local_138 = 0;
      local_148 = (undefined8 *)0x0;
      local_140 = 0;
      puVar5 = puVar7;
      if (local_d8 == 0) {
LAB_1804cd522:
        if ((local_e0 != (char *)0x0) && (local_140 = 0, puVar5 != (undefined8 *)0x0)) {
          *(undefined1 *)puVar5 = 0;
        }
      }
      else {
        iVar2 = local_d8 + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        *(undefined1 *)puVar5 = 0;
        local_148 = puVar5;
        uVar3 = FUN_18074b310(puVar5);
        local_138 = CONCAT44(local_138._4_4_,uVar3);
        if (local_d8 < 1) goto LAB_1804cd522;
        _Src = "";
        if (local_e0 != (char *)0x0) {
          _Src = local_e0;
        }
        memcpy(puVar5,_Src,(longlong)(local_d8 + 1));
        local_140 = local_d8;
      }
      cVar1 = find_varstring_in_vector(lVar12 + 0x218,&local_150);
      local_150 = rglVarString::vftable;
      if (puVar5 != (undefined8 *)0x0) {
        FUN_18074b280(puVar5);
      }
      local_148 = (undefined8 *)0x0;
      local_138 = local_138 & 0xffffffff00000000;
      local_150 = rglString_base::vftable;
      local_e8 = rglString_base::vftable;
      puVar5 = puVar8;
      _Dst = _Src_00;
      if (cVar1 != '\0') {
        local_100 = *(undefined8 *)(*(longlong *)(local_158 + 0x38) + lVar10);
        if (puVar8 < puVar11) {
          puVar5 = puVar8 + 1;
          *puVar8 = local_100;
          puStack_118 = puVar5;
        }
        else {
          lVar12 = (longlong)puVar8 - (longlong)_Src_00 >> 3;
          if (lVar12 == 0) {
            lVar10 = 1;
LAB_1804cd5d2:
            _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,3);
          }
          else {
            lVar10 = lVar12 * 2;
            _Dst = puVar7;
            if (lVar10 != 0) goto LAB_1804cd5d2;
          }
          puVar5 = _Dst;
          if (_Src_00 != puVar8) {
            pvVar6 = memmove(_Dst,_Src_00,(longlong)puVar8 - (longlong)_Src_00);
            puVar5 = (undefined8 *)((longlong)pvVar6 + lVar12 * 8);
          }
          *puVar5 = local_100;
          puVar5 = puVar5 + 1;
          if (_Src_00 != (undefined8 *)0x0) {
            FUN_18074b280(_Src_00);
          }
          puVar11 = _Dst + lVar10;
          lVar10 = local_130;
          local_120 = _Dst;
          puStack_118 = puVar5;
          local_110 = puVar11;
        }
      }
      local_130 = lVar10 + 0x10;
      local_128 = local_128 + -1;
      puVar8 = puVar5;
      _Src_00 = _Dst;
    } while (local_128 != 0);
  }
  uVar9 = (longlong)puVar5 - (longlong)_Dst >> 3;
  iVar2 = (int)uVar9;
  if (0 < iVar2) {
    do {
      FUN_1802c44f0(local_158,_Dst[(longlong)puVar7]);
      puVar7 = (undefined8 *)((longlong)puVar7 + 1);
    } while ((longlong)puVar7 < (longlong)iVar2);
  }
  if (_Dst != (undefined8 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return uVar9 & 0xffffffff;
}




/* FUN_1804cd6d0 @ 0x1804cd6d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1804cd6d0(longlong param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *_Dst;
  void *pvVar6;
  char *_Src;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *_Src_00;
  longlong lVar12;
  undefined1 auStack_178 [32];
  longlong local_158;
  undefined **local_150;
  undefined8 *local_148;
  int local_140;
  ulonglong local_138;
  longlong local_130;
  longlong local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 *local_110;
  undefined4 local_108;
  undefined8 local_100;
  char *local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_120 = (undefined8 *)0x0;
  puStack_118 = (undefined8 *)0x0;
  puVar7 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = 3;
  iVar2 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  local_128 = (longlong)iVar2;
  puVar5 = (undefined8 *)0x0;
  _Dst = (undefined8 *)0x0;
  local_158 = param_1;
  local_f8 = param_2;
  if (0 < iVar2) {
    local_130 = 0;
    puVar8 = puVar5;
    puVar11 = puVar7;
    _Src_00 = _Dst;
    do {
      lVar10 = local_130;
      lVar12 = *(longlong *)(*(longlong *)(local_158 + 0x38) + local_130);
      local_e8 = rglConstString<128>::vftable;
      local_e0 = local_d0;
      local_d8 = 0;
      local_d0[0] = '\0';
      if (local_f8 != (char *)0x0) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (local_f8[lVar4] != '\0');
        local_d8 = (int)lVar4;
        strcpy_s(local_d0,0x80,local_f8);
      }
      local_150 = rglVarString::vftable;
      local_138 = 0;
      local_148 = (undefined8 *)0x0;
      local_140 = 0;
      puVar5 = puVar7;
      if (local_d8 == 0) {
LAB_1804cd862:
        if ((local_e0 != (char *)0x0) && (local_140 = 0, puVar5 != (undefined8 *)0x0)) {
          *(undefined1 *)puVar5 = 0;
        }
      }
      else {
        iVar2 = local_d8 + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        *(undefined1 *)puVar5 = 0;
        local_148 = puVar5;
        uVar3 = FUN_18074b310(puVar5);
        local_138 = CONCAT44(local_138._4_4_,uVar3);
        if (local_d8 < 1) goto LAB_1804cd862;
        _Src = "";
        if (local_e0 != (char *)0x0) {
          _Src = local_e0;
        }
        memcpy(puVar5,_Src,(longlong)(local_d8 + 1));
        local_140 = local_d8;
      }
      cVar1 = find_varstring_in_vector(lVar12 + 0x218,&local_150);
      local_150 = rglVarString::vftable;
      if (puVar5 != (undefined8 *)0x0) {
        FUN_18074b280(puVar5);
      }
      local_148 = (undefined8 *)0x0;
      local_138 = local_138 & 0xffffffff00000000;
      local_150 = rglString_base::vftable;
      local_e8 = rglString_base::vftable;
      puVar5 = puVar8;
      _Dst = _Src_00;
      if (cVar1 == '\0') {
        local_100 = *(undefined8 *)(*(longlong *)(local_158 + 0x38) + lVar10);
        if (puVar8 < puVar11) {
          puVar5 = puVar8 + 1;
          *puVar8 = local_100;
          puStack_118 = puVar5;
        }
        else {
          lVar12 = (longlong)puVar8 - (longlong)_Src_00 >> 3;
          if (lVar12 == 0) {
            lVar10 = 1;
LAB_1804cd912:
            _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,3);
          }
          else {
            lVar10 = lVar12 * 2;
            _Dst = puVar7;
            if (lVar10 != 0) goto LAB_1804cd912;
          }
          puVar5 = _Dst;
          if (_Src_00 != puVar8) {
            pvVar6 = memmove(_Dst,_Src_00,(longlong)puVar8 - (longlong)_Src_00);
            puVar5 = (undefined8 *)((longlong)pvVar6 + lVar12 * 8);
          }
          *puVar5 = local_100;
          puVar5 = puVar5 + 1;
          if (_Src_00 != (undefined8 *)0x0) {
            FUN_18074b280(_Src_00);
          }
          puVar11 = _Dst + lVar10;
          lVar10 = local_130;
          local_120 = _Dst;
          puStack_118 = puVar5;
          local_110 = puVar11;
        }
      }
      local_130 = lVar10 + 0x10;
      local_128 = local_128 + -1;
      puVar8 = puVar5;
      _Src_00 = _Dst;
    } while (local_128 != 0);
  }
  uVar9 = (longlong)puVar5 - (longlong)_Dst >> 3;
  iVar2 = (int)uVar9;
  if (0 < iVar2) {
    do {
      FUN_1802c44f0(local_158,_Dst[(longlong)puVar7]);
      puVar7 = (undefined8 *)((longlong)puVar7 + 1);
    } while ((longlong)puVar7 < (longlong)iVar2);
  }
  if (_Dst != (undefined8 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return uVar9 & 0xffffffff;
}




/* FUN_1804cda20 @ 0x1804cda20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1804cda20(longlong param_1,char *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined1 *_Dst;
  char *_Src;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_138 [32];
  undefined **local_118;
  undefined1 *local_110;
  int local_108;
  ulonglong local_100;
  undefined8 local_f8;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  uVar7 = 0;
  iVar3 = (int)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4);
  lVar6 = (longlong)iVar3;
  uVar8 = uVar7;
  if (0 < iVar3) {
    do {
      lVar1 = *(longlong *)(uVar7 + *(longlong *)(param_1 + 0x38));
      local_e8 = rglConstString<128>::vftable;
      local_e0 = local_d0;
      local_d8 = 0;
      local_d0[0] = '\0';
      if (param_2 != (char *)0x0) {
        lVar5 = -1;
        do {
          lVar5 = lVar5 + 1;
        } while (param_2[lVar5] != '\0');
        local_d8 = (int)lVar5;
        strcpy_s(local_d0,0x80,param_2);
      }
      _Dst = (undefined1 *)0x0;
      local_118 = rglVarString::vftable;
      local_100 = 0;
      local_110 = (undefined1 *)0x0;
      local_108 = 0;
      if (local_d8 == 0) {
LAB_1804cdb8d:
        if ((local_e0 != (char *)0x0) && (local_108 = 0, _Dst != (undefined1 *)0x0)) {
          *_Dst = 0;
        }
      }
      else {
        iVar3 = local_d8 + 1;
        if (iVar3 < 0x10) {
          iVar3 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
        *_Dst = 0;
        local_110 = _Dst;
        uVar4 = FUN_18074b310(_Dst);
        local_100 = CONCAT44(local_100._4_4_,uVar4);
        if (local_d8 < 1) goto LAB_1804cdb8d;
        _Src = "";
        if (local_e0 != (char *)0x0) {
          _Src = local_e0;
        }
        memcpy(_Dst,_Src,(longlong)(local_d8 + 1));
        local_108 = local_d8;
      }
      cVar2 = find_varstring_in_vector(lVar1 + 0x218);
      local_118 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_110 = (undefined1 *)0x0;
      local_100 = local_100 & 0xffffffff00000000;
      local_118 = rglString_base::vftable;
      if (cVar2 != '\0') {
        uVar8 = (ulonglong)((int)uVar8 + 1);
      }
      uVar7 = uVar7 + 0x10;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  return uVar8;
}




/* FUN_1804cdc40 @ 0x1804cdc40 */

undefined8 * FUN_1804cdc40(undefined8 *param_1,undefined8 param_2,undefined1 param_3,char param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar6;
  undefined4 uVar7;
  longlong *local_res8;
  longlong *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined **local_38;
  void *local_30;
  uint local_28;
  undefined4 local_1c;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar7 = FUN_180722ca0(&local_38);
  uVar6 = uVar5;
  if (local_28 != 0) {
    do {
      if ((byte)(*(char *)((longlong)local_30 + uVar6) + 0xbfU) < 0x1a) {
        *(char *)((longlong)local_30 + uVar6) = *(char *)((longlong)local_30 + uVar6) + ' ';
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = uVar6 + 1;
    } while (uVar4 < local_28);
  }
  load_meta_mesh_resource(uVar7,&local_res8,&local_38,param_3);
  plVar3 = local_res8;
  if (param_4 == '\0') {
    if (local_res8 == (longlong *)0x0) {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
      plVar3 = (longlong *)FUN_1802b58b0(uVar2);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      if (local_res8 != (longlong *)0x0) {
        lVar1 = *local_res8;
        local_res8 = plVar3;
        (**(code **)(lVar1 + 0x38))();
        plVar3 = local_res8;
      }
      local_res8 = plVar3;
      plVar3 = local_res8;
      uVar6 = (ulonglong)local_28;
      if (local_30 != (void *)0x0) {
        FUN_180722b50(local_res8 + 0x3e,uVar6);
      }
      if (local_28 != 0) {
        memcpy((void *)plVar3[0x3f],local_30,uVar6);
      }
      *(uint *)(plVar3 + 0x40) = local_28;
      if (plVar3[0x3f] != 0) {
        *(undefined1 *)(uVar6 + plVar3[0x3f]) = 0;
      }
      *(undefined4 *)((longlong)plVar3 + 0x20c) = local_1c;
LAB_1804cddb7:
      if (local_res8 == (longlong *)0x0) goto LAB_1804cde09;
    }
    local_50 = local_res8;
    uStack_48 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*local_50 + 0x28))(local_50);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_38 = rglVarString::vftable;
    if (local_30 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    if (local_res8 != (longlong *)0x0) {
      if (((local_res8[8] - local_res8[7] & 0xfffffffffffffff0U) == 0) &&
         (local_res8 = (longlong *)0x0, plVar3 != (longlong *)0x0)) {
        (**(code **)(*plVar3 + 0x38))();
      }
      goto LAB_1804cddb7;
    }
LAB_1804cde09:
    local_50 = (longlong *)0x0;
    uStack_48 = 0xffffffff;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_38 = rglVarString::vftable;
    if (local_30 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  *param_1 = local_50;
  param_1[1] = CONCAT44(uStack_44,uStack_48);
  return param_1;
}




/* find_meta_mesh @ 0x1804cdec0 */

/* WARNING: Removing unreachable block (ram,0x0001804ce0b6) */

void find_meta_mesh(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  char *pcVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  longlong local_50;
  uint local_48;
  
  uVar14 = 0;
  FUN_180722ca0(&local_58,param_1,param_3,param_4,0,0xfffffffffffffffe);
  uVar17 = uVar14;
  uVar11 = uVar14;
  if (local_48 != 0) {
    do {
      cVar1 = *(char *)(local_50 + uVar17);
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        *(char *)(local_50 + uVar17) = cVar1 + ' ';
      }
      uVar15 = (int)uVar11 + 1;
      uVar17 = uVar17 + 1;
      uVar11 = (ulonglong)uVar15;
    } while (uVar15 < local_48);
  }
  lVar9 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_58,0);
  if (lVar9 == 0) {
    FUN_180722320("Could not find meta mesh : %s",param_1);
  }
  else {
    if ((0 < *(int *)(DAT_180d95e50 + 0x700)) &&
       (lVar12 = *(longlong *)(lVar9 + 0x38), uVar17 = uVar14,
       *(longlong *)(lVar9 + 0x40) - lVar12 >> 4 != 0)) {
      do {
        if (0 < (int)uVar14) break;
        lVar12 = *(longlong *)(uVar17 + lVar12);
        lVar2 = *(longlong *)(lVar12 + 0x1b8);
        local_78 = rglVarString::vftable;
        local_60 = 0;
        local_70 = (char *)0x0;
        local_68 = 0;
        pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,"dowsNoPlatform");
        *pcVar10 = '\0';
        local_70 = pcVar10;
        uVar8 = FUN_18074b310(pcVar10);
        uVar7 = s_use_colormapping_180b11340._12_4_;
        uVar6 = s_use_colormapping_180b11340._8_4_;
        uVar5 = s_use_colormapping_180b11340._4_4_;
        *(undefined4 *)pcVar10 = s_use_colormapping_180b11340._0_4_;
        *(undefined4 *)(pcVar10 + 4) = uVar5;
        *(undefined4 *)(pcVar10 + 8) = uVar6;
        *(undefined4 *)(pcVar10 + 0xc) = uVar7;
        pcVar10[0x10] = s_use_colormapping_180b11340[0x10];
        local_68 = 0x10;
        local_60._0_4_ = uVar8;
        uVar11 = shader_parse_flag(*(undefined8 *)(lVar2 + 0x1e8),&local_78,0);
        if (((*(ulonglong *)(lVar2 + 0x140) & uVar11) == 0) || (*(longlong *)(lVar2 + 0xc0) != 0)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        local_78 = rglVarString::vftable;
        FUN_18074b280(pcVar10);
        local_70 = (char *)0x0;
        local_60 = (ulonglong)local_60._4_4_ << 0x20;
        local_78 = rglString_base::vftable;
        if (bVar4) {
          puVar16 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar2 + 0x18) != (undefined1 *)0x0) {
            puVar16 = *(undefined1 **)(lVar2 + 0x18);
          }
          puVar3 = *(undefined1 **)(lVar12 + 0x18);
          puVar13 = &DAT_180a6d643;
          if (puVar3 != (undefined1 *)0x0) {
            puVar13 = puVar3;
          }
          FUN_1807223c0(" Mesh (%s) with material (%s) uses \'colormapping\' but does not have a mask texture assigned to it\'s diffusemap2 channel!!"
                        ,puVar13,puVar16);
        }
        uVar15 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar15;
        uVar17 = uVar17 + 0x10;
        lVar12 = *(longlong *)(lVar9 + 0x38);
      } while ((ulonglong)(longlong)(int)uVar15 <
               (ulonglong)(*(longlong *)(lVar9 + 0x40) - lVar12 >> 4));
    }
    if ((param_2 != -1) && (*(int *)(lVar9 + 0x58) < param_2)) {
      FUN_180722320("Meta mesh(%s) has fewer lods(%d) then(%d) \n",param_1,*(int *)(lVar9 + 0x58),
                    param_2);
    }
  }
  local_58 = rglVarString::vftable;
  if (local_50 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804ce180 @ 0x1804ce180 */

void FUN_1804ce180(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res10 = &local_res8;
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  FUN_1802b6530(param_1,param_3,&local_res8,1,uVar1);
  return;
}




/* FUN_1804ce230 @ 0x1804ce230 */

longlong * FUN_1804ce230(longlong *param_1,longlong param_2,int param_3)

{
  longlong *local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 == 0) ||
     (local_20 = *(longlong **)((longlong)param_3 * 0x10 + *(longlong *)(param_2 + 0x38)),
     local_20 == (longlong *)0x0)) {
    local_20 = (longlong *)0x0;
    uStack_18 = 0xffffffff;
  }
  else {
    (**(code **)(*local_20 + 0x28))(local_20);
    uStack_18 = (**(code **)(*local_20 + 8))(local_20);
    (**(code **)(*local_20 + 0x28))(local_20);
    (**(code **)(*local_20 + 0x38))(local_20);
  }
  *param_1 = (longlong)local_20;
  param_1[1] = CONCAT44(uStack_14,uStack_18);
  return param_1;
}




/* FUN_1804ce2d0 @ 0x1804ce2d0 */

uint FUN_1804ce2d0(longlong *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  if (param_1 != (longlong *)0x0) {
    if (*(code **)(*param_1 + 0xd0) == FUN_1802b9260) {
      cVar10 = (param_1[8] - param_1[7] & 0xfffffffffffffff0U) == 0;
    }
    else {
      cVar10 = (**(code **)(*param_1 + 0xd0))();
    }
    fVar3 = DAT_180b27418;
    if (cVar10 == '\0') {
      lVar4 = *(longlong *)param_1[7];
    }
    else {
      lVar4 = 0;
    }
    fVar1 = *(float *)(lVar4 + 0x23c);
    fVar2 = *(float *)(lVar4 + 0x240);
    fVar11 = *(float *)(lVar4 + 0x244) * DAT_180b27418;
    dVar12 = pow((double)*(float *)(lVar4 + 0x238),DAT_180b26fa8);
    dVar13 = pow((double)fVar1,DAT_180b26fa8);
    dVar14 = pow((double)fVar2,DAT_180b26fa8);
    uVar7 = (uint)(longlong)fVar11;
    uVar9 = 0xff;
    if (uVar7 < 0xff) {
      uVar9 = uVar7;
    }
    uVar8 = (uint)(longlong)((float)dVar12 * fVar3);
    uVar7 = 0xff;
    if (uVar8 < 0xff) {
      uVar7 = uVar8;
    }
    uVar6 = (uint)(longlong)((float)dVar13 * fVar3);
    uVar8 = 0xff;
    if (uVar6 < 0xff) {
      uVar8 = uVar6;
    }
    uVar5 = (uint)(longlong)((float)dVar14 * fVar3);
    uVar6 = 0xff;
    if (uVar5 < 0xff) {
      uVar6 = uVar5;
    }
    return ((uVar7 | uVar9 << 8) << 8 | uVar8) << 8 | uVar6;
  }
  return 0;
}




/* FUN_1804ce440 @ 0x1804ce440 */

uint FUN_1804ce440(longlong *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  if (param_1 != (longlong *)0x0) {
    if (*(code **)(*param_1 + 0xd0) == FUN_1802b9260) {
      cVar10 = (param_1[8] - param_1[7] & 0xfffffffffffffff0U) == 0;
    }
    else {
      cVar10 = (**(code **)(*param_1 + 0xd0))();
    }
    fVar3 = DAT_180b27418;
    if (cVar10 == '\0') {
      lVar4 = *(longlong *)param_1[7];
    }
    else {
      lVar4 = 0;
    }
    fVar1 = *(float *)(lVar4 + 0x24c);
    fVar2 = *(float *)(lVar4 + 0x250);
    fVar11 = *(float *)(lVar4 + 0x254) * DAT_180b27418;
    dVar12 = pow((double)*(float *)(lVar4 + 0x248),DAT_180b26fa8);
    dVar13 = pow((double)fVar1,DAT_180b26fa8);
    dVar14 = pow((double)fVar2,DAT_180b26fa8);
    uVar7 = (uint)(longlong)fVar11;
    uVar9 = 0xff;
    if (uVar7 < 0xff) {
      uVar9 = uVar7;
    }
    uVar8 = (uint)(longlong)((float)dVar12 * fVar3);
    uVar7 = 0xff;
    if (uVar8 < 0xff) {
      uVar7 = uVar8;
    }
    uVar6 = (uint)(longlong)((float)dVar13 * fVar3);
    uVar8 = 0xff;
    if (uVar6 < 0xff) {
      uVar8 = uVar6;
    }
    uVar5 = (uint)(longlong)((float)dVar14 * fVar3);
    uVar6 = 0xff;
    if (uVar5 < 0xff) {
      uVar6 = uVar5;
    }
    return ((uVar7 | uVar9 << 8) << 8 | uVar8) << 8 | uVar6;
  }
  return 0;
}




/* FUN_1804ce5b0 @ 0x1804ce5b0 */

void FUN_1804ce5b0(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 != 0) {
    plVar2 = *(longlong **)(param_1 + 0x38);
    fVar3 = (float)(param_2 >> 0x18) * DAT_180b268dc;
    fVar4 = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
    fVar5 = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
    fVar6 = (float)(param_2 & 0xff) * DAT_180b268dc;
    if (plVar2 < *(longlong **)(param_1 + 0x40)) {
      do {
        lVar1 = *plVar2;
        plVar2 = plVar2 + 2;
        *(ulonglong *)(lVar1 + 0x248) = CONCAT44(fVar5,fVar4);
        *(ulonglong *)(lVar1 + 0x250) = CONCAT44(fVar3,fVar6);
      } while (plVar2 < *(longlong **)(param_1 + 0x40));
    }
  }
  return;
}




/* FUN_1804ce660 @ 0x1804ce660 */

void FUN_1804ce660(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (param_1 != 0) {
    plVar2 = *(longlong **)(param_1 + 0x38);
    if (plVar2 < *(longlong **)(param_1 + 0x40)) {
      do {
        lVar1 = *plVar2;
        plVar2 = plVar2 + 2;
        *(ulonglong *)(lVar1 + 0x2b8) = CONCAT44(param_3,param_2);
        *(ulonglong *)(lVar1 + 0x2c0) = CONCAT44(param_5,param_4);
      } while (plVar2 < *(longlong **)(param_1 + 0x40));
    }
  }
  return;
}




/* FUN_1804ce6c0 @ 0x1804ce6c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1804ce6c0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = _DAT_180ae2668;
  if (param_2 == 0) {
    *param_1 = _DAT_180ae2660;
    param_1[1] = uVar2;
    return param_1;
  }
  if (*(longlong *)(param_2 + 0x40) - (longlong)*(longlong **)(param_2 + 0x38) >> 4 != 0) {
    lVar1 = **(longlong **)(param_2 + 0x38);
    uVar2 = *(undefined8 *)(lVar1 + 0x2c0);
    *param_1 = *(undefined8 *)(lVar1 + 0x2b8);
    param_1[1] = uVar2;
    return param_1;
  }
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar2;
  return param_1;
}




/* FUN_1804ce730 @ 0x1804ce730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804ce730(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = _UNK_180ae2678;
  if (param_1 != (longlong *)0x0) {
    if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
      param_1 = param_1 + 0x66;
    }
    else {
      param_1 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])();
    }
    lVar1 = param_1[1];
    *param_2 = *param_1;
    param_2[1] = lVar1;
    lVar1 = param_1[3];
    param_2[2] = param_1[2];
    param_2[3] = lVar1;
    lVar1 = param_1[5];
    param_2[4] = param_1[4];
    param_2[5] = lVar1;
    lVar1 = param_1[7];
    param_2[6] = param_1[6];
    param_2[7] = lVar1;
    return;
  }
  *param_2 = _DAT_180ae2670;
  param_2[1] = lVar1;
  lVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = lVar1;
  lVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = lVar1;
  lVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = lVar1;
  return;
}




/* FUN_1804ce7c0 @ 0x1804ce7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1804ce7c0(undefined4 *param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar3 = DAT_180ae2660;
  uVar4 = DAT_180ae2664;
  uVar5 = DAT_180ae2668;
  uVar6 = _UNK_180ae266c;
  if (param_2 != (longlong *)0x0) {
    if (*(code **)(*param_2 + 0xd0) == FUN_1802b9260) {
      cVar2 = (param_2[8] - param_2[7] & 0xfffffffffffffff0U) == 0;
    }
    else {
      cVar2 = (**(code **)(*param_2 + 0xd0))(param_2);
    }
    uVar3 = DAT_180ae2660;
    uVar4 = DAT_180ae2664;
    uVar5 = DAT_180ae2668;
    uVar6 = _UNK_180ae266c;
    if ((cVar2 == '\0') && (*(longlong *)param_2[7] != 0)) {
      if (*(code **)(*param_2 + 0xd0) == FUN_1802b9260) {
        cVar2 = (param_2[8] - param_2[7] & 0xfffffffffffffff0U) == 0;
      }
      else {
        cVar2 = (**(code **)(*param_2 + 0xd0))();
      }
      uVar3 = uRam00000000000002a8;
      uVar4 = uRam00000000000002ac;
      uVar5 = uRam00000000000002b0;
      uVar6 = uRam00000000000002b4;
      if (cVar2 == '\0') {
        lVar1 = *(longlong *)param_2[7];
        uVar3 = *(undefined4 *)(lVar1 + 0x2a8);
        uVar4 = *(undefined4 *)(lVar1 + 0x2ac);
        uVar5 = *(undefined4 *)(lVar1 + 0x2b0);
        uVar6 = *(undefined4 *)(lVar1 + 0x2b4);
      }
    }
  }
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  return param_1;
}




/* FUN_1804ce880 @ 0x1804ce880 */

void FUN_1804ce880(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  
  if (param_1 != (longlong *)0x0) {
    if (*(code **)(*param_1 + 0xd0) == FUN_1802b9260) {
      cVar4 = (param_1[8] - param_1[7] & 0xfffffffffffffff0U) == 0;
    }
    else {
      cVar4 = (**(code **)(*param_1 + 0xd0))();
    }
    if ((cVar4 == '\0') && (*(longlong *)param_1[7] != 0)) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      lVar3 = FUN_1802b6060(param_1);
      *(undefined8 *)(lVar3 + 0x2a8) = uVar1;
      *(undefined8 *)(lVar3 + 0x2b0) = uVar2;
    }
  }
  return;
}




/* FUN_1804ce930 @ 0x1804ce930 */

void FUN_1804ce930(longlong param_1,undefined8 param_2,undefined1 param_3,undefined8 *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar11;
  ulonglong uVar10;
  
  if (param_1 != 0) {
    uVar7 = param_4[1];
    *(undefined8 *)(param_1 + 0x370) = *param_4;
    *(undefined8 *)(param_1 + 0x378) = uVar7;
    uVar10 = 0;
    uVar7 = param_4[3];
    *(undefined8 *)(param_1 + 0x380) = param_4[2];
    *(undefined8 *)(param_1 + 0x388) = uVar7;
    uVar2 = *(undefined4 *)((longlong)param_4 + 0x24);
    uVar3 = *(undefined4 *)(param_4 + 5);
    uVar4 = *(undefined4 *)((longlong)param_4 + 0x2c);
    *(undefined4 *)(param_1 + 0x390) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(param_1 + 0x394) = uVar2;
    *(undefined4 *)(param_1 + 0x398) = uVar3;
    *(undefined4 *)(param_1 + 0x39c) = uVar4;
    uVar7 = param_4[6];
    uVar5 = param_4[7];
    *(undefined1 *)(param_1 + 0x3b0) = param_3;
    *(undefined8 *)(param_1 + 0x3a0) = uVar7;
    *(undefined8 *)(param_1 + 0x3a8) = uVar5;
    lVar8 = *(longlong *)(param_1 + 0x38);
    uVar11 = uVar10;
    if (*(longlong *)(param_1 + 0x40) - lVar8 >> 4 != 0) {
      do {
        puVar1 = (uint *)(*(longlong *)(uVar11 + lVar8) + 0x100);
        *puVar1 = *puVar1 | 0x100;
        lVar8 = *(longlong *)(uVar11 + *(longlong *)(param_1 + 0x38));
        if (*(int *)(*(longlong *)(lVar8 + 600) + 0x18) != 1) {
          *(undefined4 *)(*(longlong *)(lVar8 + 600) + 0x18) = 1;
          mesh_resize_edit_data_array(lVar8,*(int *)(*(longlong *)(lVar8 + 600) + 0x1c) +
                              *(int *)(*(longlong *)(lVar8 + 600) + 0x18));
          lVar6 = *(longlong *)(lVar8 + 600);
          if (*(longlong *)(lVar6 + 0x10) != 0) {
            FUN_18074b280();
            lVar6 = *(longlong *)(lVar8 + 600);
          }
          uVar7 = DAT_180d9d9a8;
          *(undefined8 *)(lVar6 + 0x10) = 0;
          uVar7 = crash_write_dump(uVar7,1,0x10,3);
          *(undefined8 *)(*(longlong *)(lVar8 + 600) + 0x10) = uVar7;
          **(undefined1 **)(*(longlong *)(lVar8 + 600) + 0x10) = param_3;
        }
        lVar8 = *(longlong *)(param_1 + 0x38);
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        uVar11 = uVar11 + 0x10;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar8 >> 4));
    }
  }
  return;
}




/* FUN_1804cea80 @ 0x1804cea80 */

void FUN_1804cea80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined **local_30;
  longlong local_28;
  
  if (param_1 != 0) {
    local_40 = 0xfffffffffffffffe;
    local_res8[0] = param_6;
    local_58 = param_5;
    local_50 = param_4;
    local_48 = param_3;
    FUN_180722ca0(&local_30);
    uVar1 = DAT_180d91da0;
    FUN_1802b8c40(param_1);
    font_get_entry_arrow_mesh(uVar1,local_38,&local_30,&local_48,&local_50,&local_58,param_1,local_res8);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1804ceb80 @ 0x1804ceb80 */

void FUN_1804ceb80(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if ((undefined **)*param_1 == rglMeta_mesh::vftable) {
    puVar2 = (undefined8 *)((longlong)param_1 + 0x214);
  }
  else {
    puVar2 = (undefined8 *)(*(code *)((undefined **)*param_1)[0x35])();
  }
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  uVar1 = puVar2[3];
  param_2[2] = puVar2[2];
  param_2[3] = uVar1;
  uVar1 = puVar2[5];
  param_2[4] = puVar2[4];
  param_2[5] = uVar1;
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(puVar2 + 6);
  return;
}




/* FUN_1804cebd0 @ 0x1804cebd0 */

undefined4 FUN_1804cebd0(longlong *param_1)

{
  undefined4 *puVar1;
  undefined1 local_res8 [32];
  
  if (param_1 != (longlong *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x140))(param_1,local_res8);
    return *puVar1;
  }
  return 0;
}




/* FUN_1804cec10 @ 0x1804cec10 */

ulonglong FUN_1804cec10(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                       )

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong local_30 [3];
  undefined4 local_18;
  
  uVar1 = *(ulonglong *)(DAT_180d91db8 + 0xab0);
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_18 = 3;
  resource_collect_all_meta_meshes(0,local_30,param_3,param_4,0xfffffffffffffffe);
  iVar3 = (int)uVar1;
  lVar2 = (longlong)iVar3;
  if (0 < iVar3) {
    lVar4 = local_30[0] - (longlong)param_1;
    do {
      *param_1 = *(undefined8 *)(lVar4 + (longlong)param_1);
      param_1 = param_1 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  if (local_30[0] != 0) {
    FUN_18074b280();
  }
  return uVar1 & 0xffffffff;
}




/* FUN_1804ceca0 @ 0x1804ceca0 */

undefined8 *
FUN_1804ceca0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  uVar4 = 0xfffffffffffffffe;
  uVar2 = FUN_180722ca0(&local_30);
  plVar3 = (longlong *)resource_find_meta_mesh_warn(DAT_180d91db8,uVar2,0,param_4,uVar4);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  if (plVar3 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  *param_1 = plVar3;
  param_1[1] = CONCAT44(uStack_34,uVar1);
  return param_1;
}




/* FUN_1804ced80 @ 0x1804ced80 */

void FUN_1804ced80(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  if (param_1 != (longlong *)0x0) {
    local_58 = 0;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_48 = 1;
    local_46 = 0;
    local_44 = 0xffffffff;
    local_40 = 1;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 3;
    local_10 = 0;
    (**(code **)(*param_1 + 0x1b8))(0,&local_58,param_3,param_4,0xfffffffffffffffe);
    if (local_30 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1804cee20 @ 0x1804cee20 */

undefined4 FUN_1804cee20(longlong *param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong local_b8 [2];
  undefined4 local_a8;
  undefined1 local_a0 [8];
  undefined8 *local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  longlong *local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined1 local_56;
  undefined4 local_54;
  undefined1 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined1 *local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  if (param_1 == (longlong *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    local_68 = 0;
    local_5c = 0xffffffff;
    local_58 = 1;
    local_56 = 0;
    local_54 = 0xffffffff;
    local_50 = 1;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 3;
    local_20 = (undefined1 *)0x0;
    local_60 = 0x10;
    local_b8[0] = 0;
    local_b8[0] = crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,0xd);
    LOCK();
    local_b8[1] = 0;
    UNLOCK();
    local_a8 = 0;
    local_80 = DAT_180b26e1c;
    local_7c = DAT_180b2704c;
    local_70 = local_b8;
    local_90 = 1;
    local_98 = &DAT_180cea000;
    local_88 = 0;
    local_78 = 0;
    local_20 = local_a0;
    uVar1 = (**(code **)(*param_1 + 0x1b8))(param_1,&local_68);
    if (local_90 != 0) {
      do {
        local_98[uVar2] = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_90);
    }
    local_88 = 0;
    if (local_b8[0] != 0) {
      FUN_18074b280();
    }
    local_b8[0] = 0;
    if (local_40 != 0) {
      FUN_18074b280();
    }
  }
  return uVar1;
}




/* set_uses_clip_planes @ 0x1804cef90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void set_uses_clip_planes(longlong param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *_Dst;
  longlong lVar3;
  char *_Src;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_178 [32];
  undefined1 local_158;
  undefined8 local_148;
  undefined **local_140;
  undefined1 *local_138;
  int local_130;
  ulonglong local_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined8 local_110;
  undefined2 local_108;
  byte local_106;
  longlong *local_100;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined8 local_f0;
  longlong local_e8 [3];
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined **local_98;
  char *local_90;
  int local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (*(char *)(*(longlong *)(DAT_180d95e90 + 0x50) + 0x360) != '\0') {
    local_c8 = 0;
    uStack_c0 = 0;
    puVar6 = (undefined1 *)0x0;
    local_b8 = 0;
    local_b0 = 3;
    local_158 = 1;
    FUN_180200690(0,&local_c8,param_2,param_3);
    uVar8 = 0;
    local_e8[0] = 0;
    local_e8[1] = 0;
    local_e8[2] = 0;
    local_d0 = 3;
    lVar3 = *(longlong *)(param_1 + 0x38);
    puVar5 = puVar6;
    puVar7 = puVar6;
    if (*(longlong *)(param_1 + 0x40) - lVar3 >> 4 != 0) {
      do {
        lVar3 = *(longlong *)(puVar7 + lVar3);
        local_120 = *(undefined8 *)(lVar3 + 0x1b8);
        local_106 = (byte)(*(uint *)(lVar3 + 0x100) >> 0x16) & 1;
        local_118 = &local_c8;
        local_100 = local_e8;
        local_110 = 0;
        local_108 = 0;
        local_f8 = 0x10101;
        local_148 = 0;
        local_f0 = 0;
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = 0x10;
        strcpy_s(local_80,0x40,"uses_clip_planes");
        local_140 = rglVarString::vftable;
        local_128 = 0;
        local_138 = (undefined1 *)0x0;
        local_130 = 0;
        _Dst = puVar6;
        if (local_88 == 0) {
LAB_1804cf187:
          if ((local_90 != (char *)0x0) && (local_130 = 0, _Dst != (undefined1 *)0x0)) {
            *_Dst = 0;
          }
        }
        else {
          iVar2 = local_88 + 1;
          if (iVar2 < 0x10) {
            iVar2 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
          *_Dst = 0;
          local_138 = _Dst;
          uVar8 = FUN_18074b310(_Dst);
          local_128 = CONCAT44(local_128._4_4_,uVar8);
          if (local_88 < 1) goto LAB_1804cf187;
          _Src = "";
          if (local_90 != (char *)0x0) {
            _Src = local_90;
          }
          memcpy(_Dst,_Src,(longlong)(local_88 + 1));
          local_130 = local_88;
        }
        uVar1 = find_varstring_in_vector(lVar3 + 0x218,&local_140);
        local_140 = rglVarString::vftable;
        uVar8 = extraout_XMM0_Da;
        if (_Dst != (undefined1 *)0x0) {
          uVar8 = FUN_18074b280(_Dst);
        }
        local_138 = (undefined1 *)0x0;
        local_128 = local_128 & 0xffffffff00000000;
        local_140 = rglString_base::vftable;
        local_98 = rglString_base::vftable;
        local_f4 = uVar1;
        uVar8 = shader_register_materials(uVar8,&local_120);
        uVar4 = (int)puVar5 + 1;
        lVar3 = *(longlong *)(param_1 + 0x38);
        puVar5 = (undefined1 *)(ulonglong)uVar4;
        puVar7 = puVar7 + 0x10;
      } while ((ulonglong)(longlong)(int)uVar4 <
               (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar3 >> 4));
    }
    local_a0 = &local_148;
    local_148 = 0;
    FUN_180210a40(uVar8,local_e8,&local_148);
    if (local_e8[0] != 0) {
      FUN_18074b280();
    }
    vector_string_destroy(&local_c8);
  }
  return;
}




/* assign_cloth_body @ 0x1804cf2d0 */

void assign_cloth_body(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong *local_res8;
  longlong **local_res10;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x3c8) + 0x18);
    if (plVar1 == (longlong *)0x0) {
      plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x3c8) + 0x18);
      local_res8 = plVar1;
      if (plVar1 == (longlong *)0x0) {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_2 + 0x1f8) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_2 + 0x1f8);
        }
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1f8) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(param_1 + 0x1f8);
        }
        FUN_180722640("Unable to assign cloth body to %s from %s. Target already has a body",puVar3,
                      puVar4,param_4,0,0xfffffffffffffffe);
      }
      else {
        (**(code **)(*plVar1 + 0x28))(plVar1);
        (**(code **)(*plVar1 + 0x38))(plVar1);
        local_res10 = &local_res8;
        uVar2 = get_managed_resource_ref(*(undefined8 *)(param_2 + 0x3c8),&local_res8);
        FUN_1802c4610(param_1,uVar2);
      }
    }
    else {
      local_res8 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
      (**(code **)(*plVar1 + 0x38))(plVar1);
    }
  }
  return;
}




/* FUN_1804cf430 @ 0x1804cf430 */

void FUN_1804cf430(undefined8 param_1,longlong param_2,int param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *_Dst;
  void *pvVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong _Size;
  undefined8 *_Src;
  undefined1 uVar7;
  longlong lVar8;
  size_t _Size_00;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 *local_68;
  undefined4 local_60;
  void *local_58;
  void *local_50;
  void *local_48;
  undefined4 local_40;
  
  uVar11 = 0xfffffffffffffffe;
  local_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  lVar9 = 0;
  local_68 = (undefined8 *)0x0;
  local_60 = 3;
  lVar5 = (longlong)param_3;
  lVar10 = lVar5;
  FUN_1800f7e50(&local_78,lVar5);
  puVar4 = local_68;
  _Src = local_78;
  _Dst = local_78;
  uVar7 = (undefined1)local_60;
  if (0 < lVar5) {
    do {
      puVar2 = puStack_70;
      _Dst = (undefined8 *)0x0;
      uVar1 = *(undefined8 *)(param_2 + lVar9 * 8);
      if (puStack_70 < puVar4) {
        *puStack_70 = uVar1;
        _Dst = _Src;
        puVar6 = puStack_70;
      }
      else {
        _Size_00 = (longlong)puStack_70 - (longlong)_Src;
        lVar5 = (longlong)_Size_00 >> 3;
        if (lVar5 == 0) {
          lVar8 = 1;
LAB_1804cf4f3:
          _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,uVar7,param_4,lVar10,uVar11);
        }
        else {
          lVar8 = lVar5 * 2;
          if (lVar8 != 0) goto LAB_1804cf4f3;
        }
        puVar6 = _Dst;
        if (_Src != puVar2) {
          pvVar3 = memmove(_Dst,_Src,_Size_00);
          puVar6 = (undefined8 *)((longlong)pvVar3 + lVar5 * 8);
        }
        *puVar6 = uVar1;
        if (_Src != (undefined8 *)0x0) {
          FUN_18074b280(_Src);
        }
        puVar4 = _Dst + lVar8;
        local_78 = _Dst;
        local_68 = puVar4;
        uVar7 = (undefined1)local_60;
      }
      puStack_70 = puVar6 + 1;
      lVar9 = lVar9 + 1;
      _Src = _Dst;
    } while (lVar9 < lVar10);
  }
  puVar4 = puStack_70;
  _Size = (longlong)puStack_70 - (longlong)_Dst;
  local_40 = local_60;
  if (_Size < 8) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,((longlong)_Size >> 3) * 8,uVar7,param_4,lVar10,
                                     uVar11);
  }
  lVar10 = ((longlong)_Size >> 3) * 8;
  local_48 = (void *)((longlong)local_50 + lVar10);
  local_58 = local_50;
  if (_Dst != puVar4) {
    local_50 = memmove(local_50,_Dst,_Size);
    local_50 = (void *)((longlong)local_50 + lVar10);
  }
  FUN_1802c0d80(param_1,&local_58);
  if (_Dst != (undefined8 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}




/* FUN_1804cf610 @ 0x1804cf610 */

/* WARNING: Removing unreachable block (ram,0x0001804cf6ab) */
/* WARNING: Removing unreachable block (ram,0x0001804cf6ea) */

void FUN_1804cf610(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong *local_70;
  undefined1 local_68 [8];
  longlong *local_60;
  undefined4 local_58;
  longlong *local_50;
  undefined2 local_48;
  char local_46;
  
  uVar4 = 0;
  lVar3 = *(longlong *)(param_1 + 0x38);
  uVar6 = uVar4;
  if (*(longlong *)(param_1 + 0x40) - lVar3 >> 4 != 0) {
    do {
      plVar1 = *(longlong **)(uVar4 + lVar3);
      if (plVar1[0x42] == 0) {
        plVar1[0x3f] = 0;
        plVar1[0x40] = 0;
        *(undefined4 *)(plVar1 + 0x41) = 0;
        mesh_wait_and_clear_edits(plVar1);
      }
      else {
        (**(code **)(*plVar1 + 0x28))();
        local_50 = (longlong *)0x0;
        local_60 = (longlong *)0x0;
        local_68[0] = 0;
        (**(code **)(*plVar1 + 0x28))(plVar1);
        local_58 = 0;
        local_60 = plVar1;
        mesh_wait_static_edit_operation(local_68);
        plVar2 = local_50;
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x28))(local_50);
        }
        local_70 = plVar2;
        local_48 = 0;
        local_46 = '\0';
        (**(code **)(*plVar1 + 0x38))(plVar1);
        *(undefined4 *)(plVar2 + 2) = 0;
        *(undefined4 *)(plVar2 + 7) = 0;
        *(undefined4 *)(plVar2 + 0x11) = 0;
        *(undefined4 *)(plVar2 + 0xc) = 0;
        *(undefined2 *)(plVar2 + 0x18) = 0;
        if (plVar2[0x17] != 0) {
          FUN_18074b280();
        }
        plVar2[0x17] = 0;
        struct_array_destroy(plVar2[0x16]);
        plVar2[0x16] = 0;
        *(undefined4 *)(plVar2 + 0x19) = 0;
        local_48 = 0x101;
        if ((plVar1 != (longlong *)0x0) && (plVar2 != (longlong *)0x0)) {
          if (local_46 != '\0') {
            mesh_compute_bounds();
          }
          mesh_end_static_edit_operation(local_68);
          if ((char)local_48 != '\0') {
            mesh_wait_and_clear_edits(plVar1);
          }
          if (local_48._1_1_ != '\0') {
            mesh_wait_and_clear_edits(plVar1);
          }
          local_70 = (longlong *)0x0;
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x38))();
          }
        }
        mesh_end_static_edit_operation(local_68);
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x38))();
        }
        if (local_70 != (longlong *)0x0) {
          (**(code **)(*local_70 + 0x38))();
        }
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
      }
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x10;
      lVar3 = *(longlong *)(param_1 + 0x38);
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar3 >> 4));
  }
  return;
}




/* FUN_1804cf8b0 @ 0x1804cf8b0 */

void FUN_1804cf8b0(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = (float)(param_2 >> 0x18) * DAT_180b268dc;
  fVar5 = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
  iVar2 = 0;
  fVar6 = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
  fVar7 = (float)(param_2 & 0xff) * DAT_180b268dc;
  if (*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4 != 0) {
    lVar3 = 0;
    do {
      iVar2 = iVar2 + 1;
      lVar1 = *(longlong *)(lVar3 + *(longlong *)(param_1 + 0x38));
      *(ulonglong *)(lVar1 + 0x1a0) = CONCAT44(fVar6,fVar5);
      *(ulonglong *)(lVar1 + 0x1a8) = CONCAT44(fVar4,fVar7);
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)(longlong)iVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 4));
  }
  return;
}




/* FUN_1804cf970 @ 0x1804cf970 */

void FUN_1804cf970(longlong param_1,longlong *param_2,void *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *_Dst;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  uint uVar10;
  int local_res10;
  longlong local_res20;
  longlong *local_88;
  undefined8 local_80;
  undefined **local_78;
  undefined1 *local_70;
  int local_68;
  ulonglong local_60;
  undefined **local_58;
  undefined1 *local_50;
  int local_48;
  ulonglong local_40;
  undefined1 *puVar9;
  
  local_80 = 0xfffffffffffffffe;
  local_res10 = 0;
  lVar7 = *(longlong *)(param_1 + 0x38);
  if (*(longlong *)(param_1 + 0x40) - lVar7 >> 4 != 0) {
    local_res20 = 0;
    do {
      puVar6 = (undefined1 *)0x0;
      lVar7 = *(longlong *)(local_res20 + lVar7);
      local_58 = rglVarString::vftable;
      local_40 = 0;
      local_50 = (undefined1 *)0x0;
      local_48 = 0;
      _Dst = puVar6;
      if (param_3 != (void *)0x0) {
        puVar8 = (undefined1 *)0xffffffffffffffff;
        do {
          puVar9 = puVar8;
          puVar8 = puVar9 + 1;
        } while (*(char *)((longlong)param_3 + (longlong)puVar8) != '\0');
        if ((int)puVar8 != 0) {
          uVar10 = (int)puVar9 + 2;
          uVar3 = uVar10;
          if ((int)uVar10 < 0x10) {
            uVar3 = 0x10;
          }
          _Dst = (undefined1 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,
                               CONCAT71((int7)((ulonglong)local_res20 >> 8),0x13));
          *_Dst = 0;
          local_50 = _Dst;
          uVar4 = FUN_18074b310(_Dst);
          local_40 = CONCAT44(local_40._4_4_,uVar4);
          memcpy(_Dst,param_3,(ulonglong)uVar10);
          puVar6 = puVar8;
        }
        local_48 = (int)puVar6;
      }
      iVar1 = local_48;
      puVar6 = (undefined1 *)0x0;
      local_78 = rglVarString::vftable;
      local_60 = 0;
      local_70 = (undefined1 *)0x0;
      local_68 = 0;
      if (local_48 == 0) {
LAB_1804cfaff:
        if ((_Dst != (undefined1 *)0x0) && (local_68 = 0, puVar6 != (undefined1 *)0x0)) {
          *puVar6 = 0;
        }
      }
      else {
        iVar5 = local_48 + 1;
        if (local_48 + 1 < 0x10) {
          iVar5 = 0x10;
        }
        puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
        *puVar6 = 0;
        local_70 = puVar6;
        uVar4 = FUN_18074b310(puVar6);
        local_60 = CONCAT44(local_60._4_4_,uVar4);
        if (iVar1 < 1) goto LAB_1804cfaff;
        puVar8 = &DAT_180a6d643;
        if (_Dst != (undefined1 *)0x0) {
          puVar8 = _Dst;
        }
        memcpy(puVar6,puVar8,(longlong)(iVar1 + 1));
        local_68 = iVar1;
      }
      cVar2 = find_varstring_in_vector(lVar7 + 0x218,&local_78);
      local_78 = rglVarString::vftable;
      if (puVar6 != (undefined1 *)0x0) {
        FUN_18074b280(puVar6);
      }
      local_70 = (undefined1 *)0x0;
      local_60 = local_60 & 0xffffffff00000000;
      local_78 = rglString_base::vftable;
      local_58 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_50 = (undefined1 *)0x0;
      local_40 = local_40 & 0xffffffff00000000;
      local_58 = rglString_base::vftable;
      if (cVar2 != '\0') {
        local_88 = param_2;
        if (param_2 != (longlong *)0x0) {
          (**(code **)(*param_2 + 0x28))(param_2);
        }
        mesh_set_material(lVar7,&local_88);
        if (param_2 != (longlong *)0x0) {
          (**(code **)(*param_2 + 0x38))(param_2);
        }
      }
      local_res10 = local_res10 + 1;
      local_res20 = local_res20 + 0x10;
      lVar7 = *(longlong *)(param_1 + 0x38);
    } while ((ulonglong)(longlong)local_res10 <
             (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar7 >> 4));
  }
  return;
}




/* FUN_1804cfc00 @ 0x1804cfc00 */

void FUN_1804cfc00(longlong param_1,uint param_2,void *param_3)

{
  longlong lVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *_Dst;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined **local_90;
  undefined1 *local_88;
  int local_80;
  ulonglong local_78;
  undefined **local_70;
  undefined1 *local_68;
  int local_60;
  undefined8 local_58;
  
  fVar2 = DAT_180b268dc;
  uVar14 = 0xfffffffffffffffe;
  uVar11 = 0;
  lVar10 = *(longlong *)(param_1 + 0x38);
  uVar13 = uVar11;
  if (*(longlong *)(param_1 + 0x40) - lVar10 >> 4 != 0) {
    do {
      _Dst = (undefined1 *)0x0;
      lVar1 = *(longlong *)(uVar11 + lVar10);
      local_70 = rglVarString::vftable;
      local_58 = 0;
      local_68 = (undefined1 *)0x0;
      local_60 = 0;
      puVar9 = _Dst;
      if (param_3 != (void *)0x0) {
        puVar9 = (undefined1 *)0xffffffffffffffff;
        do {
          puVar6 = puVar9;
          puVar9 = puVar6 + 1;
        } while (*(char *)((longlong)param_3 + (longlong)puVar9) != '\0');
        if ((int)puVar9 == 0) {
          local_60 = 0;
          puVar9 = _Dst;
        }
        else {
          uVar7 = (int)puVar6 + 2;
          uVar12 = uVar7;
          if ((int)uVar7 < 0x10) {
            uVar12 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13,lVar10,uVar14)
          ;
          *_Dst = 0;
          local_68 = _Dst;
          uVar4 = FUN_18074b310(_Dst);
          local_58 = CONCAT44(local_58._4_4_,uVar4);
          memcpy(_Dst,param_3,(ulonglong)uVar7);
          local_60 = (int)puVar9;
        }
      }
      puVar6 = (undefined1 *)0x0;
      local_90 = rglVarString::vftable;
      local_78 = 0;
      local_88 = (undefined1 *)0x0;
      local_80 = 0;
      iVar8 = (int)puVar9;
      if (iVar8 == 0) {
LAB_1804cfd9e:
        if ((_Dst != (undefined1 *)0x0) && (local_80 = 0, puVar6 != (undefined1 *)0x0)) {
          *puVar6 = 0;
        }
      }
      else {
        iVar5 = iVar8 + 1;
        if (iVar8 + 1 < 0x10) {
          iVar5 = 0x10;
        }
        puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5);
        *puVar6 = 0;
        local_88 = puVar6;
        uVar4 = FUN_18074b310(puVar6);
        local_78 = CONCAT44(local_78._4_4_,uVar4);
        if (iVar8 < 1) goto LAB_1804cfd9e;
        puVar9 = &DAT_180a6d643;
        if (_Dst != (undefined1 *)0x0) {
          puVar9 = _Dst;
        }
        memcpy(puVar6,puVar9,(longlong)(iVar8 + 1));
        local_80 = iVar8;
      }
      cVar3 = find_varstring_in_vector(lVar1 + 0x218,&local_90);
      local_90 = rglVarString::vftable;
      if (puVar6 != (undefined1 *)0x0) {
        FUN_18074b280(puVar6);
      }
      local_88 = (undefined1 *)0x0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
      local_70 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      if (cVar3 != '\0') {
        *(float *)(lVar1 + 0x238) = (float)(param_2 >> 0x10 & 0xff) * fVar2;
        *(float *)(lVar1 + 0x23c) = (float)(param_2 >> 8 & 0xff) * fVar2;
        *(float *)(lVar1 + 0x240) = (float)(param_2 & 0xff) * fVar2;
        *(float *)(lVar1 + 0x244) = (float)(param_2 >> 0x18) * fVar2;
      }
      uVar12 = (int)uVar13 + 1;
      uVar11 = uVar11 + 0x10;
      lVar10 = *(longlong *)(param_1 + 0x38);
      uVar13 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x40) - lVar10 >> 4));
  }
  return;
}




/* FUN_1804d0020 @ 0x1804d0020 */

void FUN_1804d0020(undefined4 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong *local_res10;
  longlong **local_res18;
  longlong *local_res20;
  
  lVar1 = *(longlong *)(DAT_180d91cf0 + 8);
  plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar4 = (longlong)ftlObject::vftable;
  *plVar4 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar4 + 1) = 0;
  *plVar4 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar4[2] = -1;
  LOCK();
  *(undefined1 *)(plVar4 + 3) = 0;
  UNLOCK();
  plVar4[4] = -1;
  *plVar4 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar4 + 6) = 0xb;
  plVar4[5] = lVar1;
  local_res18 = (longlong **)plVar4;
  local_res20 = plVar4;
  (**(code **)(*plVar4 + 0x28))(plVar4);
  *(undefined4 *)(plVar4 + 7) = param_1;
  plVar4[8] = param_2;
  puVar2 = *(undefined8 **)(lVar1 + 0x140);
  pcVar3 = *(code **)*puVar2;
  local_res18 = &local_res10;
  local_res10 = plVar4;
  (**(code **)(*plVar4 + 0x28))(plVar4);
  (*pcVar3)(puVar2,&local_res10);
  concurrent_task_base_init_180243630(*(undefined8 *)(lVar1 + 0x140));
  (**(code **)(*plVar4 + 0x38))(plVar4);
  return;
}




/* cursor_lock_position_check @ 0x1804d01a0 */

void cursor_lock_position_check(float param_1,float param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = *(char **)(DAT_180d91d58 + 0x2010);
  iVar2 = (int)(param_2 * *(float *)(DAT_180d91dd0 + 0x1800));
  iVar3 = (int)(param_1 * *(float *)(DAT_180d91dd0 + 0x17fc));
  if (*pcVar1 == '\0') {
    *(int *)(pcVar1 + 4) = iVar3;
    *(int *)(pcVar1 + 8) = iVar2;
    *pcVar1 = '\x01';
    return;
  }
  if ((*(int *)(pcVar1 + 4) != iVar3) || (*(int *)(pcVar1 + 8) != iVar2)) {
    log_message_default(DAT_180d91db0,
                  "Cursor already locked to different position! Old %d-%d, new %d-%d\n",
                  *(int *)(pcVar1 + 4),*(undefined4 *)(pcVar1 + 8),iVar3,iVar2);
  }
  return;
}




/* FUN_1804d0360 @ 0x1804d0360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804d0360(char *param_1)

{
  longlong lVar1;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  if (param_1 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_1[lVar1] != '\0');
    local_68 = (undefined4)lVar1;
    strcpy_s(local_60,0x40,param_1);
  }
  particle_effect_find_id_by_name();
  return;
}




/* find_particle_effect_by_runtime_id @ 0x1804d0410 */

undefined8 *
find_particle_effect_by_runtime_id(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res18;
  longlong *local_res20;
  
  particle_effect_get_by_index(param_1,&local_res18,param_2,param_4,0);
  if (local_res18 == (longlong *)0x0) {
    FUN_1807223c0("Can not find particle effect with runtime id %d",param_2);
    *param_1 = 0;
  }
  else {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
    plVar2 = (longlong *)FUN_1802f17e0(uVar1);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_res20 = local_res18;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x28))();
    }
    FUN_1802f3330(plVar2,&local_res20);
    *param_1 = plVar2;
  }
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  return param_1;
}




/* FUN_1804d0510 @ 0x1804d0510 */

undefined8 *
FUN_1804d0510(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
             longlong *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *local_res8;
  undefined8 uVar4;
  longlong *local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar4 = 0xfffffffffffffffe;
  find_particle_effect_by_runtime_id(&local_res8);
  if (local_res8 == (longlong *)0x0) {
    local_20 = local_res8;
    uStack_18 = 0xffffffff;
  }
  else {
    lVar3 = param_5[1];
    local_res8[10] = *param_5;
    local_res8[0xb] = lVar3;
    lVar3 = param_5[3];
    local_res8[0xc] = param_5[2];
    local_res8[0xd] = lVar3;
    uVar1 = *(undefined4 *)((longlong)param_5 + 0x24);
    lVar3 = param_5[5];
    uVar2 = *(undefined4 *)((longlong)param_5 + 0x2c);
    *(int *)(local_res8 + 0xe) = (int)param_5[4];
    *(undefined4 *)((longlong)local_res8 + 0x74) = uVar1;
    *(int *)(local_res8 + 0xf) = (int)lVar3;
    *(undefined4 *)((longlong)local_res8 + 0x7c) = uVar2;
    uVar1 = *(undefined4 *)((longlong)param_5 + 0x34);
    lVar3 = param_5[7];
    uVar2 = *(undefined4 *)((longlong)param_5 + 0x3c);
    *(int *)(local_res8 + 0x10) = (int)param_5[6];
    *(undefined4 *)((longlong)local_res8 + 0x84) = uVar1;
    *(int *)(local_res8 + 0x11) = (int)lVar3;
    *(undefined4 *)((longlong)local_res8 + 0x8c) = uVar2;
    FUN_18035af00(param_3,param_4,local_res8,param_5,uVar4);
    local_20 = local_res8;
    if (local_res8 == (longlong *)0x0) {
      uStack_18 = 0xffffffff;
    }
    else {
      uStack_18 = (**(code **)(*local_res8 + 8))(local_res8);
    }
    if (local_20 != (longlong *)0x0) {
      (**(code **)(*local_20 + 0x28))(local_20);
    }
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  *param_1 = local_20;
  param_1[1] = CONCAT44(uStack_14,uStack_18);
  return param_1;
}




/* FUN_1804d05f0 @ 0x1804d05f0 */

undefined8 *
FUN_1804d05f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *local_res8;
  longlong *local_28;
  undefined8 local_20;
  longlong **local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_20 = 0xfffffffffffffffe;
  find_particle_effect_by_runtime_id(&local_res8);
  if (local_res8 == (longlong *)0x0) {
    local_18 = (longlong **)local_res8;
    uStack_10 = 0xffffffff;
  }
  else {
    lVar3 = param_4[1];
    local_res8[10] = *param_4;
    local_res8[0xb] = lVar3;
    lVar3 = param_4[3];
    local_res8[0xc] = param_4[2];
    local_res8[0xd] = lVar3;
    uVar1 = *(undefined4 *)((longlong)param_4 + 0x24);
    lVar3 = param_4[5];
    uVar2 = *(undefined4 *)((longlong)param_4 + 0x2c);
    *(int *)(local_res8 + 0xe) = (int)param_4[4];
    *(undefined4 *)((longlong)local_res8 + 0x74) = uVar1;
    *(int *)(local_res8 + 0xf) = (int)lVar3;
    *(undefined4 *)((longlong)local_res8 + 0x7c) = uVar2;
    uVar1 = *(undefined4 *)((longlong)param_4 + 0x34);
    lVar3 = param_4[7];
    uVar2 = *(undefined4 *)((longlong)param_4 + 0x3c);
    *(int *)(local_res8 + 0x10) = (int)param_4[6];
    *(undefined4 *)((longlong)local_res8 + 0x84) = uVar1;
    *(int *)(local_res8 + 0x11) = (int)lVar3;
    *(undefined4 *)((longlong)local_res8 + 0x8c) = uVar2;
    local_28 = local_res8;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    local_18 = &local_28;
    FUN_180349940(param_3,local_28,1);
    if (local_28 != (longlong *)0x0) {
      (**(code **)(*local_28 + 0x38))();
    }
    plVar4 = local_res8;
    if (local_res8 == (longlong *)0x0) {
      uStack_10 = 0xffffffff;
    }
    else {
      uStack_10 = (**(code **)(*local_res8 + 8))(local_res8);
    }
    local_18 = (longlong **)plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  *param_1 = local_18;
  param_1[1] = CONCAT44(uStack_c,uStack_10);
  return param_1;
}




/* FUN_1804d0700 @ 0x1804d0700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804d0700(undefined8 param_1,char *param_2)

{
  longlong lVar1;
  undefined1 auStack_b8 [32];
  longlong *local_98;
  longlong *local_90;
  undefined8 local_88;
  longlong **local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_68 = (undefined4)lVar1;
    strcpy_s(local_60,0x40,param_2);
  }
  particle_effect_find_by_name(DAT_180d91df0,&local_90,&local_78);
  local_78 = rglString_base::vftable;
  local_80 = &local_98;
  local_98 = local_90;
  if (local_90 != (longlong *)0x0) {
    (**(code **)(*local_90 + 0x28))();
  }
  FUN_1802f3330(param_1,&local_98);
  if (local_90 != (longlong *)0x0) {
    (**(code **)(*local_90 + 0x38))();
  }
  return;
}




/* FUN_1804d08a0 @ 0x1804d08a0 */

undefined1 FUN_1804d08a0(undefined8 param_1)

{
  char cVar1;
  
  cVar1 = FUN_1802f3dd0();
  if (cVar1 == '\0') {
    cVar1 = FUN_1802f38e0(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}




/* FUN_1804d0900 @ 0x1804d0900 */

void FUN_1804d0900(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_58 [80];
  
  if (param_1 != 0) {
    puVar2 = (undefined8 *)FUN_18052efd0(param_1,local_58);
    uVar1 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar1;
    uVar1 = puVar2[3];
    param_2[2] = puVar2[2];
    param_2[3] = uVar1;
    uVar1 = puVar2[5];
    param_2[4] = puVar2[4];
    param_2[5] = uVar1;
    uVar1 = puVar2[7];
    param_2[6] = puVar2[6];
    param_2[7] = uVar1;
  }
  return;
}




/* FUN_1804d0940 @ 0x1804d0940 */

void FUN_1804d0940(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_58 [80];
  
  if (param_1 != 0) {
    puVar2 = (undefined8 *)FUN_18052f0c0(param_1,local_58);
    uVar1 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar1;
    uVar1 = puVar2[3];
    param_2[2] = puVar2[2];
    param_2[3] = uVar1;
    uVar1 = puVar2[5];
    param_2[4] = puVar2[4];
    param_2[5] = uVar1;
    uVar1 = puVar2[7];
    param_2[6] = puVar2[6];
    param_2[7] = uVar1;
  }
  return;
}




/* FUN_1804d0980 @ 0x1804d0980 */

void FUN_1804d0980(longlong param_1,undefined4 *param_2,float param_3,byte param_4,float param_5)

{
  float *pfVar1;
  longlong lVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0xf0)) {
      FUN_18052fea0();
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x70);
    }
    fVar9 = 0.0;
    uVar5 = 0;
    iVar7 = (int)(*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3);
    if (iVar7 != 1) {
      do {
        fVar8 = (float)FUN_18052ed20(param_1,uVar5);
        fVar9 = fVar9 + fVar8;
        if (param_3 < fVar9) goto LAB_1804d0a10;
        uVar5 = uVar5 + 1;
      } while (uVar5 < iVar7 - 1U);
    }
    uVar5 = 0xffffffff;
LAB_1804d0a10:
    lVar2 = *(longlong *)(param_1 + 0xd0);
    iVar7 = (int)(*(longlong *)(param_1 + 0xd8) - lVar2 >> 3);
    if ((((iVar7 < 2) || ((int)uVar5 < 0)) ||
        (pfVar1 = (float *)(*(longlong *)(lVar2 + (ulonglong)uVar5 * 8) + 0xcc),
        param_5 < *pfVar1 || param_5 == *pfVar1)) ||
       (pfVar1 = (float *)(*(longlong *)(lVar2 + (ulonglong)(uVar5 + 1) * 8) + 0xcc),
       param_5 < *pfVar1 || param_5 == *pfVar1)) {
LAB_1804d0aa3:
      FUN_18052f0c0(param_1,&local_78,param_3);
    }
    else {
      uVar6 = (ulonglong)uVar5;
      if (param_4 != 0) {
        uVar6 = (ulonglong)(uVar5 + 1);
      }
      uVar5 = (uint)uVar6;
      do {
        uVar4 = uVar6;
        uVar5 = (uint)param_4 * 2 + -1 + uVar5;
        if (((int)uVar5 < 0) || (iVar7 <= (int)uVar5)) goto LAB_1804d0aa3;
        pfVar1 = (float *)(*(longlong *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)uVar5 * 8) +
                          0xcc);
        uVar6 = (ulonglong)uVar5;
      } while (*pfVar1 <= param_5 && param_5 != *pfVar1);
      puVar3 = *(undefined4 **)(*(longlong *)(param_1 + 0xd0) + (longlong)(int)uVar4 * 8);
      local_78 = *puVar3;
      uStack_74 = puVar3[1];
      uStack_70 = puVar3[2];
      uStack_6c = puVar3[3];
      local_68 = puVar3[4];
      uStack_64 = puVar3[5];
      uStack_60 = puVar3[6];
      uStack_5c = puVar3[7];
      local_58 = puVar3[8];
      uStack_54 = puVar3[9];
      uStack_50 = puVar3[10];
      uStack_4c = puVar3[0xb];
      local_48 = puVar3[0xc];
      uStack_44 = puVar3[0xd];
      uStack_40 = puVar3[0xe];
      uStack_3c = puVar3[0xf];
    }
    *param_2 = local_78;
    param_2[1] = uStack_74;
    param_2[2] = uStack_70;
    param_2[3] = uStack_6c;
    param_2[4] = local_68;
    param_2[5] = uStack_64;
    param_2[6] = uStack_60;
    param_2[7] = uStack_5c;
    param_2[8] = local_58;
    param_2[9] = uStack_54;
    param_2[10] = uStack_50;
    param_2[0xb] = uStack_4c;
    param_2[0xc] = local_48;
    param_2[0xd] = uStack_44;
    param_2[0xe] = uStack_40;
    param_2[0xf] = uStack_3c;
  }
  return;
}




/* FUN_1804d0b20 @ 0x1804d0b20 */

void FUN_1804d0b20(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_1 != 0) {
    FUN_18052f0c0(param_1,&local_58,param_4);
    *param_2 = local_58;
    param_2[1] = uStack_50;
    param_2[2] = local_48;
    param_2[3] = uStack_40;
    param_2[4] = local_38;
    param_2[5] = uStack_30;
    param_2[6] = local_28;
    param_2[7] = uStack_20;
    *param_3 = local_18;
    param_3[1] = uStack_10;
  }
  return;
}




/* FUN_1804d0b90 @ 0x1804d0b90 */

void FUN_1804d0b90(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  float fVar7;
  
  fVar3 = DAT_180b27578;
  if (param_1 != 0) {
    iVar5 = 0;
    iVar4 = (int)(*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3);
    lVar6 = (longlong)iVar4;
    if (0 < iVar4) {
      do {
        fVar7 = (float)iVar5;
        if (fVar3 <= fVar7) {
          fVar7 = fVar7 - fVar3;
        }
        iVar5 = iVar5 + 1;
        puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0xd0) + (longlong)fVar7 * 8);
        uVar2 = puVar1[1];
        *param_2 = *puVar1;
        param_2[1] = uVar2;
        uVar2 = puVar1[3];
        param_2[2] = puVar1[2];
        param_2[3] = uVar2;
        uVar2 = puVar1[5];
        param_2[4] = puVar1[4];
        param_2[5] = uVar2;
        uVar2 = puVar1[7];
        param_2[6] = puVar1[6];
        param_2[7] = uVar2;
        param_2 = param_2 + 8;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  return;
}




/* FUN_1804d0ca0 @ 0x1804d0ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804d0ca0(longlong param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 != 0) {
    local_48 = _DAT_180ae3850;
    uStack_40 = _UNK_180ae3858;
    local_28 = _DAT_180ae3870;
    uStack_20 = _UNK_180ae3878;
    fVar1 = (float)param_2;
    local_38 = _DAT_180ae3860;
    uStack_30 = _UNK_180ae3868;
    local_18 = *param_4;
    uStack_14 = param_4[1];
    uStack_10 = param_4[2];
    uStack_c = param_4[3];
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    if (DAT_180b27578 <= fVar1) {
      fVar1 = fVar1 - DAT_180b27578;
    }
    FUN_18052d840(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (longlong)fVar1 * 8),&local_48,
                  (int)(float)(param_3 + 1));
  }
  return;
}




/* FUN_1804d0d40 @ 0x1804d0d40 */

ulonglong FUN_1804d0d40(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 local_res8;
  
  if (param_1 != 0) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    local_res8 = FUN_18052d720(uVar1,&DAT_180ae2670,0);
    FUN_180531e20((longlong *)(param_1 + 0xd0),
                  *(longlong *)(param_1 + 0xd0) + (ulonglong)param_2 * 8,&local_res8);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    return (ulonglong)param_2;
  }
  return 0xffffffff;
}




/* FUN_1804d0dc0 @ 0x1804d0dc0 */

void FUN_1804d0dc0(longlong param_1,ulonglong param_2)

{
  void *_Src;
  longlong lVar1;
  longlong lVar2;
  void *pvVar3;
  void *_Dst;
  
  if (param_1 != 0) {
    lVar1 = (param_2 & 0xffffffff) * 8;
    lVar2 = *(longlong *)(lVar1 + *(longlong *)(param_1 + 0xd0));
    if (lVar2 != 0) {
      if (*(longlong *)(lVar2 + 0xd0) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0xd0) = 0;
      FUN_18074b280(lVar2);
    }
    *(undefined8 *)(lVar1 + *(longlong *)(param_1 + 0xd0)) = 0;
    pvVar3 = *(void **)(param_1 + 0xd8);
    _Dst = (void *)(*(longlong *)(param_1 + 0xd0) + lVar1);
    _Src = (void *)((longlong)_Dst + 8);
    if (_Src < pvVar3) {
      memmove(_Dst,_Src,(longlong)pvVar3 - (longlong)_Src);
      pvVar3 = *(void **)(param_1 + 0xd8);
    }
    *(longlong *)(param_1 + 0xd8) = (longlong)pvVar3 + -8;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  }
  return;
}




/* FUN_1804d0ed0 @ 0x1804d0ed0 */

undefined4
FUN_1804d0ed0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = FUN_1801b66f0(DAT_180d95e88,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_1804d10c0 @ 0x1804d10c0 */

void FUN_1804d10c0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x18);
  puVar2 = (undefined8 *)0x0;
  if (puVar6 < *(undefined8 **)(param_1 + 0x20)) {
    *(undefined8 **)(param_1 + 0x18) = puVar6 + 1;
    *puVar6 = param_2;
    return;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  lVar4 = (longlong)puVar6 - (longlong)puVar3 >> 3;
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = lVar4 * 2;
    puVar7 = puVar2;
    if (lVar4 == 0) goto joined_r0x0001804d116d;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_1 + 0x28),param_4,uVar8);
  puVar6 = *(undefined8 **)(param_1 + 0x18);
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = puVar2;
joined_r0x0001804d116d:
  for (; puVar3 != puVar6; puVar3 = puVar3 + 1) {
    *puVar2 = *puVar3;
    *puVar3 = 0;
    puVar2 = puVar2 + 1;
  }
  *puVar2 = param_2;
  plVar1 = *(longlong **)(param_1 + 0x18);
  plVar5 = *(longlong **)(param_1 + 0x10);
  if (plVar5 != plVar1) {
    do {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar1);
    plVar5 = *(longlong **)(param_1 + 0x10);
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_18074b280(plVar5);
  }
  *(undefined8 **)(param_1 + 0x10) = puVar7;
  *(undefined8 **)(param_1 + 0x18) = puVar2 + 1;
  *(undefined8 **)(param_1 + 0x20) = puVar7 + lVar4;
  return;
}




/* FUN_1804d1200 @ 0x1804d1200 */

undefined4 *
FUN_1804d1200(undefined4 *param_1,char param_2,undefined8 param_3,undefined4 param_4,
             undefined8 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  local_44 = 0x100;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  (*(code *)rglVarString::vftable[2])(&local_68,param_5,param_3,param_4,0xfffffffffffffffe);
  local_48 = 0;
  local_44._0_2_ = CONCAT11((char)param_3,1);
  local_3c = param_4;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x99680,0x10,0x1f);
  plVar3 = (longlong *)scene_setup_default_materials(uVar2,&local_68);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  if (param_2 != '\0') {
    quadtree_setup_grid_bounds(plVar3,plVar3[0x13297],plVar3[0x13298]);
  }
  if (plVar3 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_78 = SUB84(plVar3,0);
  uStack_74 = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_78;
  param_1[1] = uStack_74;
  param_1[2] = uVar1;
  param_1[3] = uStack_6c;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1804d1380 @ 0x1804d1380 */

void FUN_1804d1380(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  code *local_18;
  
  if (param_2 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = _guard_check_icall;
    (**(code **)(**(longlong **)(param_1 + 0x588) + 0x10))
              (*(longlong **)(param_1 + 0x588),&local_30,param_3,param_4,0xfffffffffffffffe);
  }
  else {
    plVar1 = *(longlong **)(param_1 + 0x588);
    pcVar2 = *(code **)(*plVar1 + 0x10);
    local_20 = 0;
    local_18 = _guard_check_icall;
    if (&local_30 != (undefined8 *)(param_1 + 0x991b8)) {
      uVar3 = 0;
      if (*(code **)(param_1 + 0x991c8) != (code *)0x0) {
        (**(code **)(param_1 + 0x991c8))(&local_30,(undefined8 *)(param_1 + 0x991b8),1);
        uVar3 = *(undefined8 *)(param_1 + 0x991c8);
      }
      local_18 = *(code **)(param_1 + 0x991d0);
      local_20 = uVar3;
    }
    (*pcVar2)(plVar1,&local_30);
  }
  return;
}




/* FUN_1804d1460 @ 0x1804d1460 */

void FUN_1804d1460(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  code *local_18;
  
  if (param_2 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = _guard_check_icall;
    (**(code **)(**(longlong **)(param_1 + 0x588) + 0x18))
              (*(longlong **)(param_1 + 0x588),&local_30,param_3,param_4,0xfffffffffffffffe);
  }
  else {
    plVar1 = *(longlong **)(param_1 + 0x588);
    pcVar2 = *(code **)(*plVar1 + 0x18);
    local_20 = 0;
    local_18 = _guard_check_icall;
    if (&local_30 != (undefined8 *)(param_1 + 0x991d8)) {
      uVar3 = 0;
      if (*(code **)(param_1 + 0x991e8) != (code *)0x0) {
        (**(code **)(param_1 + 0x991e8))(&local_30,(undefined8 *)(param_1 + 0x991d8),1);
        uVar3 = *(undefined8 *)(param_1 + 0x991e8);
      }
      local_18 = *(code **)(param_1 + 0x991f0);
      local_20 = uVar3;
    }
    (*pcVar2)(plVar1,&local_30);
  }
  return;
}




/* FUN_1804d15a0 @ 0x1804d15a0 */

undefined4 *
FUN_1804d15a0(undefined4 *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  scene_setup_water_paths(param_2,&local_res8,&local_30,param_4 & 0xff);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_40 = SUB84(plVar1,0);
  uStack_3c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_40;
  param_1[1] = uStack_3c;
  param_1[2] = uVar2;
  param_1[3] = uStack_34;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1804d1680 @ 0x1804d1680 */

void FUN_1804d1680(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined2 local_res8 [16];
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  local_res8[0] = 0x24;
  if (local_28 != 0) {
    string_split_by_delimiters(&local_30,param_1 + 0x98fd8,local_res8,param_4,uVar1);
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804d1720 @ 0x1804d1720 */

void FUN_1804d1720(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x994d0);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar2 = *(longlong **)(lVar1 + 0x1c48);
  *(longlong **)(lVar1 + 0x1c48) = param_2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}




/* FUN_1804d17a0 @ 0x1804d17a0 */

void FUN_1804d17a0(longlong param_1,undefined8 *param_2,undefined8 param_3,char param_4,char param_5
                  )

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 local_28 [2];
  
  local_28[0] = param_3;
  if (param_5 == '\0') {
    if (*(longlong *)(param_1 + 0x3220) - *(longlong *)(param_1 + 0x3218) >> 3 != 0) {
      puVar5 = (undefined8 *)FUN_18040eab0(param_1 + 0x2bb0,local_28);
      plVar2 = DAT_180d91cf0;
      plVar1 = (longlong *)puVar5[1];
      for (plVar6 = (longlong *)*puVar5; plVar6 != plVar1; plVar6 = plVar6 + 1) {
        lVar4 = *plVar6;
        cVar3 = FUN_180413700(lVar4,local_28);
        if ((cVar3 != '\0') &&
           ((*(char *)(*plVar2 + 0x93c) == '\0' ||
            (param_4 ==
             *(char *)((longlong)*(int *)(lVar4 + 0x130) + *(longlong *)(param_1 + 0x3348))))))
        goto LAB_1804d187f;
      }
    }
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_1804dd820(param_1 + 0x2da0,local_28,param_1 + 0x2bb0);
  }
LAB_1804d187f:
  if (lVar4 != 0) {
    *(undefined4 *)param_2 = *(undefined4 *)(lVar4 + 300);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar4 + 0x128);
    *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)(lVar4 + 0x130);
    return;
  }
  *param_2 = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  return;
}




/* default_new_editor_scene @ 0x1804d18d0 */

bool default_new_editor_scene(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7b0) == 0x1b) {
    iVar1 = strcmp(*(char **)(param_1 + 0x7a8),"__default_new_editor_scene_");
    return iVar1 == 0;
  }
  return false;
}




/* FUN_1804d1920 @ 0x1804d1920 */

undefined4
FUN_1804d1920(undefined8 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = scene_objects_parse(*DAT_180d9da28,&local_30,param_2,param_3,param_4);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_1804d19a0 @ 0x1804d19a0 */

undefined4
FUN_1804d19a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_28;
  longlong local_20;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = FUN_180722e70(&local_28,*(longlong *)(DAT_180d91cf0 + 0x448) + 0x80,param_3,param_4,0,
                        0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3,param_3,param_4,1);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_1804d1a50 @ 0x1804d1a50 */

undefined4
FUN_1804d1a50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_28;
  longlong local_20;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = FUN_180722e70(&local_28,*(longlong *)(DAT_180d91cf0 + 0x448) + 0xa0,param_3,param_4,0,
                        0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3,param_3,param_4,1);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_1804d1b80 @ 0x1804d1b80 */

undefined4 FUN_1804d1b80(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}




/* FUN_1804d1ba0 @ 0x1804d1ba0 */

void FUN_1804d1ba0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_res8;
  
  if (*(code **)(param_1 + 0x991c8) != (code *)0x0) {
    (**(code **)(param_1 + 0x991c8))(param_1 + 0x991b8,0,0);
  }
  uVar1 = DAT_180d9d9a8;
  *(code **)(param_1 + 0x991c8) = FUN_1805133b0;
  *(code **)(param_1 + 0x991d0) = FUN_180513390;
  puVar2 = (undefined8 *)crash_write_dump(uVar1,0x18,8,DAT_180d0090c);
  *puVar2 = scene_set_wind_param;
  *(undefined1 *)(puVar2 + 1) = local_res8;
  puVar2[2] = param_1;
  *(undefined8 **)(param_1 + 0x991b8) = puVar2;
  return;
}




/* FUN_1804d1c30 @ 0x1804d1c30 */

undefined4
FUN_1804d1c30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = get_loading_phase_name(param_1,&local_30,param_3,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_1804d1d40 @ 0x1804d1d40 */

void FUN_1804d1d40(longlong param_1,int param_2)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong *local_res8;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  *(int *)(param_1 + 0x34) = param_2;
  if (0 < param_2) {
    puVar3 = (undefined8 *)
             resource_find_texture_warn(DAT_180d91db8,&local_res8,
                           (longlong)param_2 * 0x58 +
                           *(longlong *)(*(longlong *)(DAT_180d91cf0 + 0x448) + 0x20),
                           CONCAT71((int7)((ulonglong)*(longlong *)(DAT_180d91cf0 + 0x448) >> 8),1),
                           0xfffffffffffffffe);
    uVar1 = *puVar3;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_30 = 0;
    local_28 = 0;
    local_20 = (code *)0x0;
    local_18 = _guard_check_icall;
    FUN_180279290(uVar1,0,0xffffffff,&local_30);
    if (local_20 != (code *)0x0) {
      (*local_20)(&local_30,0,0);
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(longlong *)(param_1 + 0x750) + 0x10);
    lVar5 = (longlong)*(int *)(param_1 + 0x34) * 0x58;
    puVar2 = *(undefined1 **)
              (lVar5 + 8 + *(longlong *)(*(longlong *)(DAT_180d91cf0 + 0x448) + 0x20));
    puVar4 = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      puVar4 = puVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x0001804d1e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)((longlong *)(param_1 + 0x750),puVar4,lVar5,UNRECOVERED_JUMPTABLE_00)
    ;
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*(longlong *)(param_1 + 0x750) + 0x10);
  puVar2 = *(undefined1 **)(*(longlong *)(DAT_180d91cf0 + 0x448) + 8);
  puVar4 = &DAT_180a6d643;
  if (puVar2 != (undefined1 *)0x0) {
    puVar4 = puVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804d1e77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)((longlong *)(param_1 + 0x750),puVar4,UNRECOVERED_JUMPTABLE_00);
  return;
}




/* FUN_1804d1e80 @ 0x1804d1e80 */

undefined4 FUN_1804d1e80(longlong param_1,int param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *local_res18 [2];
  
  *(int *)(param_1 + 0x38) = param_2;
  puVar3 = (undefined8 *)
           resource_find_texture_warn(DAT_180d91db8,local_res18,
                         (longlong)param_2 * 0x58 +
                         *(longlong *)(*(longlong *)(DAT_180d91cf0 + 0x448) + 0x40),
                         CONCAT71((int7)((ulonglong)*(longlong *)(DAT_180d91cf0 + 0x448) >> 8),1),
                         0xfffffffffffffffe);
  uVar1 = *puVar3;
  *puVar3 = 0;
  plVar2 = *(longlong **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  return *(undefined4 *)
          (*(longlong *)(*(longlong *)(DAT_180d91cf0 + 0x448) + 0x60) + (longlong)param_2 * 4);
}




/* FUN_1804d1f20 @ 0x1804d1f20 */

void FUN_1804d1f20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined **local_30;
  undefined1 *local_28;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  pcVar1 = *(code **)(*(longlong *)(param_1 + 0x750) + 0x10);
  puVar2 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar2 = local_28;
  }
  (*pcVar1)((longlong *)(param_1 + 0x750),puVar2,pcVar1,param_4,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804d1fb0 @ 0x1804d1fb0 */

void FUN_1804d1fb0(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_18 [3];
  
  local_18[0] = param_2;
  scene_get_height_with_water(param_1,local_18);
  return;
}




/* FUN_1804d1fd0 @ 0x1804d1fd0 */

undefined8 * FUN_1804d1fd0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_res8 [4];
  undefined1 local_18 [16];
  
  local_res8[0] = *param_3;
  puVar2 = (undefined8 *)water_sample_flow_direction(param_2,local_18,local_res8);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1804d2050 @ 0x1804d2050 */

longlong * FUN_1804d2050(longlong param_1,longlong *param_2,undefined4 *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *_Dst;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *_Src;
  undefined8 *puVar8;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  _Dst = (undefined8 *)0x0;
  plVar1 = *(longlong **)(param_1 + 0x628);
  if (plVar1 == (longlong *)0x0) {
    return (longlong *)0x0;
  }
  local_30 = *param_3;
  uStack_2c = param_3[1];
  uStack_28 = param_3[2];
  uStack_24 = param_3[3];
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x380,0x10,3,0xfffffffffffffffe);
  plVar4 = (longlong *)FUN_18031ee80(uVar3);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar2 = (longlong *)*plVar4;
  *plVar4 = (longlong)param_2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180319390(plVar4,&local_30);
  ship_water_init_render_targets(plVar4);
  puVar8 = (undefined8 *)plVar1[1];
  if (puVar8 < (undefined8 *)plVar1[2]) {
    plVar1[1] = (longlong)(puVar8 + 1);
    *puVar8 = plVar4;
    return plVar4;
  }
  _Src = (undefined8 *)*plVar1;
  lVar5 = (longlong)puVar8 - (longlong)_Src >> 3;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_1804d214f;
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)plVar1[3]);
  puVar8 = (undefined8 *)plVar1[1];
  _Src = (undefined8 *)*plVar1;
LAB_1804d214f:
  puVar7 = _Dst;
  if (_Src != puVar8) {
    pvVar6 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar7 = (undefined8 *)((longlong)pvVar6 + ((longlong)puVar8 - (longlong)_Src >> 3) * 8);
  }
  *puVar7 = plVar4;
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  *plVar1 = (longlong)_Dst;
  plVar1[1] = (longlong)(puVar7 + 1);
  plVar1[2] = (longlong)(_Dst + lVar5);
  return plVar4;
}




/* FUN_1804d21b0 @ 0x1804d21b0 */

void FUN_1804d21b0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  plVar1 = *(longlong **)(param_1 + 0x628);
  if (plVar1 != (longlong *)0x0) {
    plVar6 = (longlong *)plVar1[1];
    iVar3 = 0;
    plVar2 = (longlong *)*plVar1;
    uVar5 = (longlong)plVar6 - (longlong)plVar2 >> 3;
    plVar4 = plVar2;
    if (uVar5 != 0) {
      do {
        if (*plVar4 == param_2) {
          if (iVar3 != -1) {
            plVar4 = plVar2 + iVar3 + 1;
            if (plVar4 < plVar6) {
              memmove(plVar2 + iVar3,plVar4,(longlong)plVar6 - (longlong)plVar4);
              plVar6 = (longlong *)plVar1[1];
            }
            plVar1[1] = (longlong)(plVar6 + -1);
          }
          break;
        }
        iVar3 = iVar3 + 1;
        plVar4 = plVar4 + 1;
      } while ((ulonglong)(longlong)iVar3 < uVar5);
    }
    if (param_2 != 0) {
      FUN_18028be70(param_2);
      FUN_18074b280(param_2);
    }
  }
  return;
}




/* FUN_1804d2250 @ 0x1804d2250 */

void FUN_1804d2250(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (*(longlong *)(param_1 + 0x630) != 0) {
    local_28 = *param_4;
    uStack_20 = param_4[1];
    local_18 = *param_2;
    uStack_10 = param_2[1];
    FUN_18031a9a0(*(longlong *)(param_1 + 0x630),&local_18,param_3,&local_28,param_5,param_6,param_7
                 );
  }
  return;
}




/* FUN_1804d22c0 @ 0x1804d22c0 */

void FUN_1804d22c0(longlong param_1,undefined8 *param_2,undefined4 *param_3,char param_4)

{
  longlong lVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  if (param_4 == '\0') {
    lVar1 = scene_find_nearest_entity(param_1 + 0x2da0,&local_18,param_1 + 0x2bb0,
                          *(undefined4 *)(param_1 + 0x98bc8));
  }
  else {
    lVar1 = FUN_1804dd8f0(local_18,&local_18,*(undefined4 *)(param_1 + 0x98bc8),DAT_180b26f2c,0);
  }
  if (lVar1 != 0) {
    *(undefined4 *)param_2 = *(undefined4 *)(lVar1 + 300);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar1 + 0x128);
    *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)(lVar1 + 0x130);
    return;
  }
  *param_2 = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  return;
}




/* FUN_1804d24a0 @ 0x1804d24a0 */

undefined8 FUN_1804d24a0(longlong param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res8;
  undefined8 local_res10 [3];
  undefined1 local_18 [24];
  
  iVar1 = *param_2;
  if ((-1 < iVar1) &&
     ((ulonglong)(longlong)iVar1 <
      (ulonglong)(*(longlong *)(param_1 + 0x3220) - *(longlong *)(param_1 + 0x3218) >> 3))) {
    local_res8 = param_4;
    local_res10[0] = param_3;
    puVar2 = (undefined8 *)
             FUN_180411e20(*(undefined8 *)(*(longlong *)(param_1 + 0x3218) + (longlong)iVar1 * 8),
                           local_18,local_res10,&local_res8);
    return *puVar2;
  }
  return DAT_180b08a78;
}




/* FUN_1804d2560 @ 0x1804d2560 */

int FUN_1804d2560(longlong param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  
  plVar2 = *(longlong **)(param_1 + 0x3218);
  iVar4 = 0;
  iVar3 = 0;
  uVar1 = *(longlong *)(param_1 + 0x3220) - (longlong)plVar2 >> 3;
  if (uVar1 != 0) {
    do {
      if ((param_2 <= *(int *)(*plVar2 + 0x130)) && (*(int *)(*plVar2 + 0x130) <= param_3)) {
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar3 + 1;
      plVar2 = plVar2 + 1;
    } while ((ulonglong)(longlong)iVar3 < uVar1);
  }
  return iVar4;
}




/* FUN_1804d25c0 @ 0x1804d25c0 */

void FUN_1804d25c0(longlong param_1,int param_2,int param_3,longlong param_4)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar5;
  ulonglong uVar4;
  
  lVar5 = *(longlong *)(param_1 + 0x3218);
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x3220) - lVar5 >> 3 != 0) {
    puVar1 = (undefined4 *)(param_4 + 8);
    uVar4 = uVar2;
    do {
      lVar5 = *(longlong *)(uVar2 + lVar5);
      if ((param_2 <= *(int *)(lVar5 + 0x130)) && (*(int *)(lVar5 + 0x130) <= param_3)) {
        puVar1[-2] = (int)uVar4;
        puVar1[-1] = *(undefined4 *)(lVar5 + 0x130);
        *puVar1 = *(undefined4 *)(lVar5 + 0x128);
        puVar1 = puVar1 + 3;
      }
      lVar5 = *(longlong *)(param_1 + 0x3218);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar2 = uVar2 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x3220) - lVar5 >> 3));
  }
  return;
}




/* FUN_1804d2660 @ 0x1804d2660 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1804d2660(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,float param_6,undefined4 *param_7,int *param_8,longlong param_9,
             int param_10)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  int iVar8;
  undefined1 auStack_1168 [32];
  undefined8 *local_1148;
  float local_1140;
  float *local_1138;
  undefined8 *local_1128;
  undefined4 local_1120;
  undefined4 local_1110;
  undefined8 local_10f8;
  undefined8 local_10f0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  float local_10a8;
  float local_10a4;
  undefined8 local_1098;
  float local_1088 [1024];
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined4 local_70;
  int local_68;
  char local_64;
  ulonglong local_58;
  
  local_1098 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1168;
  local_10f0 = &local_88;
  local_88 = 0;
  lStack_80 = 0;
  iVar8 = 0;
  local_78 = 0;
  local_70 = 3;
  local_64 = '\x01';
  local_68 = 0;
  local_10f8 = param_4;
  if (param_10 < 1) {
    local_1138 = local_1088;
    local_1110 = DAT_180b26e1c;
    local_1148 = &local_10f0;
    local_10f0 = (longlong *)param_5;
    if (param_6 <= 0.0) {
      cVar2 = FUN_1804e3440(param_1 + 0x2da0,param_2,param_6,&local_10f8);
    }
    else {
      local_1140 = param_6;
      cVar2 = FUN_1804e1650();
    }
  }
  else {
    local_10d8 = 0;
    uStack_10d0 = 0;
    local_10c8 = 0;
    local_10c0 = 3;
    if (param_9 != 0) {
      FUN_18041c640(&local_10d8,param_9,param_9 + (longlong)param_10 * 4);
    }
    param_1 = param_1 + 0x2da0;
    local_1120 = FUN_180412fc0(param_1,&local_10d8);
    local_1110 = DAT_180b26e1c;
    local_1128 = &local_10d8;
    local_1138 = local_1088;
    if (param_6 <= 0.0) {
      local_10f0 = (longlong *)param_5;
      local_1148 = &local_10f0;
      cVar2 = FUN_1804df850(param_1,param_2,param_3,&local_10f8);
    }
    else {
      local_10f8 = param_5;
      local_1140 = param_6;
      local_1148 = &local_10f8;
      local_10f0 = (longlong *)param_4;
      cVar2 = FUN_1804dda30(param_1,param_2,param_3,&local_10f0);
    }
    if (local_10d8 != 0) {
      FUN_18074b280();
    }
  }
  if (cVar2 == '\0') {
    uVar4 = 0;
  }
  else {
    iVar3 = local_68;
    if (local_64 == '\0') {
      iVar3 = (int)(lStack_80 - local_88 >> 5);
    }
    iVar5 = *param_8;
    if (iVar3 < *param_8) {
      iVar5 = iVar3;
    }
    *param_8 = iVar5;
    lVar6 = local_88;
    cVar2 = local_64;
    if (0 < iVar5) {
      do {
        if (cVar2 == '\0') {
          pfVar7 = (float *)((longlong)iVar8 * 0x20 + lVar6);
        }
        else {
          pfVar7 = local_1088 + (longlong)iVar8 * 8;
        }
        lVar1 = *(longlong *)(pfVar7 + 2);
        if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x139) & 4) == 0)) {
          uVar4 = *(undefined8 *)pfVar7;
        }
        else {
          FUN_1804134d0(lVar1,&local_10d8);
          local_10f0 = (longlong *)
                       CONCAT44(local_10c8._4_4_ * pfVar7[1] + local_10d8._4_4_ * *pfVar7 +
                                local_10a4,
                                (float)local_10c8 * pfVar7[1] + (float)local_10d8 * *pfVar7 +
                                local_10a8);
          uVar4 = local_10f0;
          lVar6 = local_88;
          cVar2 = local_64;
        }
        local_10f8._0_4_ = (undefined4)uVar4;
        *param_7 = (undefined4)local_10f8;
        local_10f8._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
        param_7[1] = local_10f8._4_4_;
        iVar8 = iVar8 + 1;
        param_7 = param_7 + 2;
        local_10f8 = uVar4;
      } while (iVar8 < *param_8);
    }
    uVar4 = 1;
  }
  if (local_64 == '\0') {
    lStack_80 = local_88;
    local_64 = '\x01';
  }
  local_68 = 0;
  local_10f0 = &local_88;
  if (local_88 != 0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* FUN_1804d29e0 @ 0x1804d29e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1804d29e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,float param_6,undefined4 *param_7,int *param_8,longlong param_9,
             int param_10,undefined4 param_11,undefined4 param_12)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  int iVar8;
  undefined1 auStack_1168 [32];
  undefined8 *local_1148;
  float local_1140;
  float *local_1138;
  undefined8 *local_1128;
  undefined4 local_1120;
  undefined4 local_1110;
  undefined4 local_1108;
  undefined4 local_1100;
  undefined8 local_10f8;
  undefined8 local_10f0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  float local_10a8;
  float local_10a4;
  undefined8 local_1098;
  float local_1088 [1024];
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined4 local_70;
  int local_68;
  char local_64;
  ulonglong local_58;
  
  local_1098 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1168;
  local_10f0 = &local_88;
  local_88 = 0;
  lStack_80 = 0;
  iVar8 = 0;
  local_78 = 0;
  local_70 = 3;
  local_64 = '\x01';
  local_68 = 0;
  local_10f8 = param_4;
  if (param_10 < 1) {
    local_1100 = param_12;
    local_1108 = param_11;
    local_1138 = local_1088;
    local_10f0 = (longlong *)param_5;
    local_1110 = DAT_180b26e1c;
    local_1148 = &local_10f0;
    if (param_6 <= 0.0) {
      cVar2 = FUN_1804eacc0(param_1 + 0x2da0,param_2,param_3,&local_10f8);
    }
    else {
      local_1140 = param_6;
      cVar2 = FUN_1804e8ea0();
    }
  }
  else {
    local_10d8 = 0;
    uStack_10d0 = 0;
    local_10c8 = 0;
    local_10c0 = 3;
    if (param_9 != 0) {
      FUN_18041c640(&local_10d8,param_9,param_9 + (longlong)param_10 * 4);
    }
    param_1 = param_1 + 0x2da0;
    local_1120 = FUN_180412fc0(param_1,&local_10d8);
    if (param_6 <= 0.0) {
      local_10f0 = (longlong *)param_5;
      local_1100 = param_12;
      local_1108 = param_11;
      local_1110 = DAT_180b26e1c;
      local_1128 = &local_10d8;
      local_1138 = local_1088;
      local_1148 = &local_10f0;
      cVar2 = FUN_1804e7070(param_1,param_2,param_3,&local_10f8);
    }
    else {
      local_10f8 = param_5;
      local_1100 = param_12;
      local_1108 = param_11;
      local_1110 = DAT_180b26e1c;
      local_1128 = &local_10d8;
      local_1138 = local_1088;
      local_1140 = param_6;
      local_1148 = &local_10f8;
      local_10f0 = (longlong *)param_4;
      cVar2 = FUN_1804e5230(param_1,param_2,param_3,&local_10f0);
    }
    if (local_10d8 != 0) {
      FUN_18074b280();
    }
  }
  if (cVar2 == '\0') {
    uVar4 = 0;
  }
  else {
    iVar3 = local_68;
    if (local_64 == '\0') {
      iVar3 = (int)(lStack_80 - local_88 >> 5);
    }
    iVar5 = *param_8;
    if (iVar3 < *param_8) {
      iVar5 = iVar3;
    }
    *param_8 = iVar5;
    lVar6 = local_88;
    cVar2 = local_64;
    if (0 < iVar5) {
      do {
        if (cVar2 == '\0') {
          pfVar7 = (float *)((longlong)iVar8 * 0x20 + lVar6);
        }
        else {
          pfVar7 = local_1088 + (longlong)iVar8 * 8;
        }
        lVar1 = *(longlong *)(pfVar7 + 2);
        if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x139) & 4) == 0)) {
          uVar4 = *(undefined8 *)pfVar7;
        }
        else {
          FUN_1804134d0(lVar1,&local_10d8);
          local_10f0 = (longlong *)
                       CONCAT44(local_10c8._4_4_ * pfVar7[1] + local_10d8._4_4_ * *pfVar7 +
                                local_10a4,
                                (float)local_10c8 * pfVar7[1] + (float)local_10d8 * *pfVar7 +
                                local_10a8);
          uVar4 = local_10f0;
          lVar6 = local_88;
          cVar2 = local_64;
        }
        local_10f8._0_4_ = (undefined4)uVar4;
        *param_7 = (undefined4)local_10f8;
        local_10f8._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
        param_7[1] = local_10f8._4_4_;
        iVar8 = iVar8 + 1;
        param_7 = param_7 + 2;
        local_10f8 = uVar4;
      } while (iVar8 < *param_8);
    }
    uVar4 = 1;
  }
  if (local_64 == '\0') {
    lStack_80 = local_88;
    local_64 = '\x01';
  }
  local_68 = 0;
  local_10f0 = &local_88;
  if (local_88 != 0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* FUN_1804d2dc0 @ 0x1804d2dc0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1804d2dc0(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
             float param_6,undefined4 *param_7,int *param_8,longlong param_9,int param_10,
             undefined4 param_11)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  float *pfVar8;
  int iVar9;
  undefined1 auStack_1168 [32];
  undefined8 *local_1148;
  float local_1140;
  float *local_1138;
  undefined8 *local_1128;
  undefined4 local_1120;
  undefined4 local_1110;
  undefined8 local_10f8;
  undefined8 local_10f0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  float local_10a8;
  float local_10a4;
  undefined8 local_1098;
  float local_1088 [1024];
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined4 local_70;
  int local_68;
  char local_64;
  ulonglong local_58;
  
  local_1098 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1168;
  local_10f0 = &local_88;
  local_88 = 0;
  lStack_80 = 0;
  iVar9 = 0;
  local_78 = 0;
  local_70 = 3;
  local_64 = '\x01';
  local_68 = 0;
  uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x3218) + (longlong)param_2 * 8);
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x3218) + (longlong)param_3 * 8);
  local_10f8 = param_4;
  if (param_10 < 1) {
    local_1138 = local_1088;
    local_1110 = param_11;
    local_1148 = &local_10f0;
    local_10f0 = (longlong *)param_5;
    if (param_6 <= 0.0) {
      cVar3 = FUN_1804e3440(param_1 + 0x2da0,uVar5,uVar1,&local_10f8);
    }
    else {
      local_1140 = param_6;
      cVar3 = FUN_1804e1650();
    }
  }
  else {
    local_10d8 = 0;
    uStack_10d0 = 0;
    local_10c8 = 0;
    local_10c0 = 3;
    if (param_9 != 0) {
      FUN_18041c640(&local_10d8,param_9,param_9 + (longlong)param_10 * 4);
    }
    param_1 = param_1 + 0x2da0;
    local_1120 = FUN_180412fc0(param_1,&local_10d8);
    local_1110 = param_11;
    local_1128 = &local_10d8;
    local_1138 = local_1088;
    if (param_6 <= 0.0) {
      local_10f0 = (longlong *)param_5;
      local_1148 = &local_10f0;
      cVar3 = FUN_1804df850(param_1,uVar5,uVar1,&local_10f8);
    }
    else {
      local_10f8 = param_5;
      local_1140 = param_6;
      local_1148 = &local_10f8;
      local_10f0 = (longlong *)param_4;
      cVar3 = FUN_1804dda30(param_1,uVar5,uVar1,&local_10f0);
    }
    if (local_10d8 != 0) {
      FUN_18074b280();
    }
  }
  if (cVar3 == '\0') {
    uVar5 = 0;
  }
  else {
    iVar4 = local_68;
    if (local_64 == '\0') {
      iVar4 = (int)(lStack_80 - local_88 >> 5);
    }
    iVar6 = *param_8;
    if (iVar4 < *param_8) {
      iVar6 = iVar4;
    }
    *param_8 = iVar6;
    lVar7 = local_88;
    cVar3 = local_64;
    if (0 < iVar6) {
      do {
        if (cVar3 == '\0') {
          pfVar8 = (float *)((longlong)iVar9 * 0x20 + lVar7);
        }
        else {
          pfVar8 = local_1088 + (longlong)iVar9 * 8;
        }
        lVar2 = *(longlong *)(pfVar8 + 2);
        if ((lVar2 == 0) || ((*(byte *)(lVar2 + 0x139) & 4) == 0)) {
          uVar5 = *(undefined8 *)pfVar8;
        }
        else {
          FUN_1804134d0(lVar2,&local_10d8);
          local_10f0 = (longlong *)
                       CONCAT44(local_10c8._4_4_ * pfVar8[1] + local_10d8._4_4_ * *pfVar8 +
                                local_10a4,
                                (float)local_10c8 * pfVar8[1] + (float)local_10d8 * *pfVar8 +
                                local_10a8);
          uVar5 = local_10f0;
          lVar7 = local_88;
          cVar3 = local_64;
        }
        local_10f8._0_4_ = (undefined4)uVar5;
        *param_7 = (undefined4)local_10f8;
        local_10f8._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
        param_7[1] = local_10f8._4_4_;
        iVar9 = iVar9 + 1;
        param_7 = param_7 + 2;
        local_10f8 = uVar5;
      } while (iVar9 < *param_8);
    }
    uVar5 = 1;
  }
  if (local_64 == '\0') {
    lStack_80 = local_88;
    local_64 = '\x01';
  }
  local_68 = 0;
  local_10f0 = &local_88;
  if (local_88 != 0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_1804d3150 @ 0x1804d3150 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1804d3150(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
             float param_6,undefined4 *param_7,int *param_8,longlong param_9,int param_10,
             undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  float *pfVar8;
  int iVar9;
  undefined1 auStack_1168 [32];
  undefined8 *local_1148;
  float local_1140;
  float *local_1138;
  undefined8 *local_1128;
  undefined4 local_1120;
  undefined4 local_1110;
  undefined4 local_1108;
  undefined4 local_1100;
  undefined8 local_10f8;
  undefined8 local_10f0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  float local_10a8;
  float local_10a4;
  undefined8 local_1098;
  float local_1088 [1024];
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined4 local_70;
  int local_68;
  char local_64;
  ulonglong local_58;
  
  local_1098 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1168;
  local_10f0 = &local_88;
  local_88 = 0;
  lStack_80 = 0;
  iVar9 = 0;
  local_78 = 0;
  local_70 = 3;
  local_64 = '\x01';
  local_68 = 0;
  uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x3218) + (longlong)param_2 * 8);
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x3218) + (longlong)param_3 * 8);
  local_10f8 = param_4;
  if (param_10 < 1) {
    local_1100 = param_13;
    local_1108 = param_12;
    local_1138 = local_1088;
    local_10f0 = (longlong *)param_5;
    local_1110 = param_11;
    local_1148 = &local_10f0;
    if (param_6 <= 0.0) {
      cVar3 = FUN_1804eacc0(param_1 + 0x2da0,uVar5,uVar1,&local_10f8);
    }
    else {
      local_1140 = param_6;
      cVar3 = FUN_1804e8ea0();
    }
  }
  else {
    local_10d8 = 0;
    uStack_10d0 = 0;
    local_10c8 = 0;
    local_10c0 = 3;
    if (param_9 != 0) {
      FUN_18041c640(&local_10d8,param_9,param_9 + (longlong)param_10 * 4);
    }
    param_1 = param_1 + 0x2da0;
    local_1120 = FUN_180412fc0(param_1,&local_10d8);
    if (param_6 <= 0.0) {
      local_10f0 = (longlong *)param_5;
      local_1100 = param_13;
      local_1108 = param_12;
      local_1110 = param_11;
      local_1128 = &local_10d8;
      local_1138 = local_1088;
      local_1148 = &local_10f0;
      cVar3 = FUN_1804e7070(param_1,uVar5,uVar1,&local_10f8);
    }
    else {
      local_10f8 = param_5;
      local_1100 = param_13;
      local_1108 = param_12;
      local_1110 = param_11;
      local_1128 = &local_10d8;
      local_1138 = local_1088;
      local_1140 = param_6;
      local_1148 = &local_10f8;
      local_10f0 = (longlong *)param_4;
      cVar3 = FUN_1804e5230(param_1,uVar5,uVar1,&local_10f0);
    }
    if (local_10d8 != 0) {
      FUN_18074b280();
    }
  }
  if (cVar3 == '\0') {
    uVar5 = 0;
  }
  else {
    iVar4 = local_68;
    if (local_64 == '\0') {
      iVar4 = (int)(lStack_80 - local_88 >> 5);
    }
    iVar6 = *param_8;
    if (iVar4 < *param_8) {
      iVar6 = iVar4;
    }
    *param_8 = iVar6;
    lVar7 = local_88;
    cVar3 = local_64;
    if (0 < iVar6) {
      do {
        if (cVar3 == '\0') {
          pfVar8 = (float *)((longlong)iVar9 * 0x20 + lVar7);
        }
        else {
          pfVar8 = local_1088 + (longlong)iVar9 * 8;
        }
        lVar2 = *(longlong *)(pfVar8 + 2);
        if ((lVar2 == 0) || ((*(byte *)(lVar2 + 0x139) & 4) == 0)) {
          uVar5 = *(undefined8 *)pfVar8;
        }
        else {
          FUN_1804134d0(lVar2,&local_10d8);
          local_10f0 = (longlong *)
                       CONCAT44(local_10c8._4_4_ * pfVar8[1] + local_10d8._4_4_ * *pfVar8 +
                                local_10a4,
                                (float)local_10c8 * pfVar8[1] + (float)local_10d8 * *pfVar8 +
                                local_10a8);
          uVar5 = local_10f0;
          lVar7 = local_88;
          cVar3 = local_64;
        }
        local_10f8._0_4_ = (undefined4)uVar5;
        *param_7 = (undefined4)local_10f8;
        local_10f8._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
        param_7[1] = local_10f8._4_4_;
        iVar9 = iVar9 + 1;
        param_7 = param_7 + 2;
        local_10f8 = uVar5;
      } while (iVar9 < *param_8);
    }
    uVar5 = 1;
  }
  if (local_64 == '\0') {
    lStack_80 = local_88;
    local_64 = '\x01';
  }
  local_68 = 0;
  local_10f0 = &local_88;
  if (local_88 != 0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_1804d3550 @ 0x1804d3550 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1804d3550(longlong param_1,int param_2,int param_3,longlong *param_4,longlong *param_5,
                  float param_6,float param_7,float *param_8,longlong param_9,int param_10,
                  int param_11,int param_12)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong **pplVar8;
  float *pfVar9;
  ulonglong uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_1208 [32];
  longlong **local_11e8;
  float local_11e0;
  float *local_11d8;
  float *local_11d0;
  float *local_11c8;
  int local_11c0;
  int local_11b8;
  undefined4 local_11b0;
  longlong *local_1198;
  longlong *local_1190;
  undefined8 local_1188;
  undefined8 local_1180;
  float *local_1178;
  float local_1168;
  float local_1164;
  float local_1158;
  float local_1154;
  float local_1138;
  float local_1134;
  float local_1128;
  float fStack_1124;
  float local_1118;
  float fStack_1114;
  longlong local_1108 [3];
  undefined4 local_10f0;
  longlong local_10e8 [3];
  undefined4 local_10d0;
  undefined8 local_10c8;
  float local_10b8 [1024];
  longlong local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  char local_94;
  ulonglong local_88;
  undefined8 local_48;
  
  local_48 = 0x1804d356f;
  local_10c8 = 0xfffffffffffffffe;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_1208;
  local_1178 = param_8;
  lVar11 = (longlong)param_10;
  *param_8 = 1e+30;
  local_10e8[0] = 0;
  local_10e8[1] = 0;
  local_10e8[2] = 0;
  local_10d0 = 3;
  if ((param_9 != 0) && (0 < param_10)) {
    FUN_18041c640(local_10e8,param_9,param_9 + lVar11 * 4);
  }
  fVar3 = DAT_180b27584;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x3218) + (longlong)param_2 * 8);
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x3218) + (longlong)param_3 * 8);
  local_1190 = param_4;
  if ((param_11 < 1) && (param_12 < 1)) {
    if (param_10 < 1) {
      fVar13 = 0.0;
      param_1 = param_1 + 0x2da0;
      local_1198 = param_5;
      if (param_6 <= 0.0) {
        if (param_7 < DAT_180b27550) {
          fVar12 = fVar3;
          if ((lVar1 != 0) && (lVar2 != 0)) {
            local_1188 = &local_b8;
            local_b8 = 0;
            lStack_b0 = 0;
            local_a8 = 0;
            local_a0 = 3;
            local_94 = '\x01';
            local_98 = 0;
            local_11d0 = (float *)CONCAT44(local_11d0._4_4_,param_7);
            local_11d8 = local_10b8;
            local_11e8 = &local_1198;
            cVar4 = FUN_1805099a0(param_1,lVar1,lVar2,&local_1190);
            if (cVar4 == '\0') {
              FUN_1804dd7b0(local_10b8);
            }
            else {
              uVar10 = 0;
              iVar5 = FUN_18041bd60(local_10b8);
              if (0 < iVar5) {
                do {
                  iVar5 = (int)uVar10;
                  if (iVar5 == 0) {
                    local_1198 = local_1190;
                    pplVar8 = &local_1198;
                  }
                  else {
                    if (local_94 == '\0') {
                      pfVar9 = (float *)((longlong)(iVar5 + -1) * 0x20 + local_b8);
                    }
                    else {
                      pfVar9 = local_10b8 + (longlong)(iVar5 + -1) * 8;
                    }
                    lVar11 = *(longlong *)(pfVar9 + 2);
                    if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                      local_1188 = *(longlong **)pfVar9;
                    }
                    else {
                      FUN_1804134d0(lVar11,&local_1168);
                      fStack_1114 = local_1154 * pfVar9[1] + local_1164 * *pfVar9 + local_1134;
                      local_1118 = local_1158 * pfVar9[1] + local_1168 * *pfVar9 + local_1138;
                      local_1188 = (longlong *)CONCAT44(fStack_1114,local_1118);
                    }
                    pplVar8 = (longlong **)&local_1188;
                  }
                  if (local_94 == '\0') {
                    pfVar9 = (float *)((longlong)iVar5 * 0x20 + local_b8);
                  }
                  else {
                    pfVar9 = local_10b8 + (longlong)iVar5 * 8;
                  }
                  lVar11 = *(longlong *)(pfVar9 + 2);
                  if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                    plVar7 = *(longlong **)pfVar9;
                  }
                  else {
                    FUN_1804134d0(lVar11,&local_1168);
                    fStack_1124 = local_1164 * *pfVar9 + local_1154 * pfVar9[1] + local_1134;
                    local_1128 = local_1168 * *pfVar9 + local_1158 * pfVar9[1] + local_1138;
                    plVar7 = (longlong *)CONCAT44(fStack_1124,local_1128);
                  }
                  local_1180 = plVar7;
                  plVar7 = local_1180;
                  local_1180._4_4_ = (float)((ulonglong)plVar7 >> 0x20);
                  local_1180._4_4_ = *(float *)((longlong)pplVar8 + 4) - local_1180._4_4_;
                  local_1180._0_4_ = SUB84(plVar7,0);
                  fVar13 = fVar13 + SQRT((*(float *)pplVar8 - (float)local_1180) *
                                         (*(float *)pplVar8 - (float)local_1180) +
                                         local_1180._4_4_ * local_1180._4_4_);
                  uVar10 = (ulonglong)(iVar5 + 1);
                  local_1180 = plVar7;
                  iVar5 = FUN_18041bd60(local_10b8);
                } while ((int)uVar10 < iVar5);
              }
              if (local_94 == '\0') {
                lStack_b0 = local_b8;
                local_94 = '\x01';
              }
              local_98 = 0;
              local_1198 = &local_b8;
              fVar12 = fVar13;
              if (local_b8 != 0) {
                FUN_18074b280();
                *local_1178 = fVar13;
                pfVar9 = local_1178;
                goto LAB_1804d478a;
              }
            }
          }
          *local_1178 = fVar12;
          pfVar9 = local_1178;
          goto LAB_1804d478a;
        }
        local_11e8 = &local_1198;
        fVar13 = (float)FUN_1804ef200(param_1,lVar1,lVar2,&local_1190);
      }
      else {
        local_11e8 = &local_1198;
        if (DAT_180b27550 <= param_7) {
          local_11e0 = param_6;
          fVar13 = (float)FUN_1804eeee0(param_1,lVar1,lVar2,&local_1190);
        }
        else {
          local_11d8 = (float *)CONCAT44(local_11d8._4_4_,param_7);
          local_11e0 = param_6;
          fVar13 = (float)FUN_1804eebc0();
        }
      }
LAB_1804d4782:
      *local_1178 = fVar13;
      pfVar9 = local_1178;
      goto LAB_1804d478a;
    }
    local_1108[0] = 0;
    local_1108[1] = 0;
    uVar10 = 0;
    local_1108[2] = 0;
    local_10f0 = 3;
    if (param_9 != 0) {
      FUN_18041c640(local_1108,param_9,param_9 + lVar11 * 4);
    }
    param_1 = param_1 + 0x2da0;
    iVar5 = FUN_180412fc0(param_1,local_1108);
    fVar12 = 0.0;
    fVar13 = fVar3;
    if (param_6 <= 0.0) {
      local_1198 = param_5;
      if (DAT_180b27550 <= param_7) {
        if ((lVar1 != 0) && (lVar2 != 0)) {
          local_1188 = &local_b8;
          local_b8 = 0;
          lStack_b0 = 0;
          local_a8 = 0;
          local_a0 = 3;
          local_94 = '\x01';
          local_98 = 0;
          local_11b0 = DAT_180b26e1c;
          local_11d8 = local_10b8;
          local_11e8 = &local_1198;
          local_11c8 = (float *)local_1108;
          local_11c0 = iVar5;
          cVar4 = FUN_1804df850(param_1,lVar1,lVar2,&local_1190);
          if (cVar4 == '\0') {
            if (local_94 == '\0') {
              lStack_b0 = local_b8;
              local_94 = '\x01';
            }
            goto LAB_1804d413c;
          }
          iVar5 = FUN_18041bd60(local_10b8);
          if (0 < iVar5) {
            do {
              iVar5 = (int)uVar10;
              if (iVar5 == 0) {
                local_1198 = local_1190;
                pplVar8 = &local_1198;
              }
              else {
                if (local_94 == '\0') {
                  pfVar9 = (float *)((longlong)(iVar5 + -1) * 0x20 + local_b8);
                }
                else {
                  pfVar9 = local_10b8 + (longlong)(iVar5 + -1) * 8;
                }
                lVar11 = *(longlong *)(pfVar9 + 2);
                if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                  local_1188 = *(longlong **)pfVar9;
                }
                else {
                  FUN_1804134d0(lVar11,&local_1168);
                  fStack_1114 = pfVar9[1] * local_1154 + *pfVar9 * local_1164 + local_1134;
                  local_1118 = pfVar9[1] * local_1158 + *pfVar9 * local_1168 + local_1138;
                  local_1188 = (longlong *)CONCAT44(fStack_1114,local_1118);
                }
                pplVar8 = (longlong **)&local_1188;
              }
              if (local_94 == '\0') {
                pfVar9 = (float *)((longlong)iVar5 * 0x20 + local_b8);
              }
              else {
                pfVar9 = local_10b8 + (longlong)iVar5 * 8;
              }
              lVar11 = *(longlong *)(pfVar9 + 2);
              if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                plVar7 = *(longlong **)pfVar9;
              }
              else {
                FUN_1804134d0(lVar11,&local_1168);
                fStack_1124 = local_1154 * pfVar9[1] + local_1164 * *pfVar9 + local_1134;
                local_1128 = local_1158 * pfVar9[1] + local_1168 * *pfVar9 + local_1138;
                plVar7 = (longlong *)CONCAT44(fStack_1124,local_1128);
              }
              local_1180 = plVar7;
              plVar7 = local_1180;
              local_1180._4_4_ = (float)((ulonglong)plVar7 >> 0x20);
              local_1180._4_4_ = *(float *)((longlong)pplVar8 + 4) - local_1180._4_4_;
              local_1180._0_4_ = SUB84(plVar7,0);
              fVar12 = fVar12 + SQRT((*(float *)pplVar8 - (float)local_1180) *
                                     (*(float *)pplVar8 - (float)local_1180) +
                                     local_1180._4_4_ * local_1180._4_4_);
              uVar10 = (ulonglong)(iVar5 + 1);
              local_1180 = plVar7;
              iVar5 = FUN_18041bd60(local_10b8);
            } while ((int)uVar10 < iVar5);
          }
          if (local_94 == '\0') {
            lStack_b0 = local_b8;
            local_94 = '\x01';
          }
          goto LAB_1804d40f8;
        }
      }
      else if ((lVar1 != 0) && (lVar2 != 0)) {
        local_1188 = &local_b8;
        local_b8 = 0;
        lStack_b0 = 0;
        local_a8 = 0;
        local_a0 = 3;
        local_94 = '\x01';
        local_98 = 0;
        local_11d0 = (float *)CONCAT44(local_11d0._4_4_,param_7);
        local_11d8 = local_10b8;
        local_11e8 = &local_1198;
        local_11c8 = (float *)local_1108;
        local_11c0 = iVar5;
        cVar4 = FUN_180505db0(param_1,lVar1,lVar2,&local_1190);
        if (cVar4 == '\0') {
          if (local_94 == '\0') {
            lStack_b0 = local_b8;
            local_94 = '\x01';
          }
          goto LAB_1804d413c;
        }
        iVar5 = FUN_18041bd60(local_10b8);
        if (0 < iVar5) {
          do {
            iVar5 = (int)uVar10;
            if (iVar5 == 0) {
              local_1198 = local_1190;
              pplVar8 = &local_1198;
            }
            else {
              if (local_94 == '\0') {
                pfVar9 = (float *)((longlong)(iVar5 + -1) * 0x20 + local_b8);
              }
              else {
                pfVar9 = local_10b8 + (longlong)(iVar5 + -1) * 8;
              }
              lVar11 = *(longlong *)(pfVar9 + 2);
              if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                local_1188 = *(longlong **)pfVar9;
              }
              else {
                FUN_1804134d0(lVar11,&local_1168);
                fStack_1114 = pfVar9[1] * local_1154 + *pfVar9 * local_1164 + local_1134;
                local_1118 = pfVar9[1] * local_1158 + *pfVar9 * local_1168 + local_1138;
                local_1188 = (longlong *)CONCAT44(fStack_1114,local_1118);
              }
              pplVar8 = (longlong **)&local_1188;
            }
            if (local_94 == '\0') {
              pfVar9 = (float *)((longlong)iVar5 * 0x20 + local_b8);
            }
            else {
              pfVar9 = local_10b8 + (longlong)iVar5 * 8;
            }
            lVar11 = *(longlong *)(pfVar9 + 2);
            if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
              plVar7 = *(longlong **)pfVar9;
            }
            else {
              FUN_1804134d0(lVar11,&local_1168);
              fStack_1124 = pfVar9[1] * local_1154 + *pfVar9 * local_1164 + local_1134;
              local_1128 = pfVar9[1] * local_1158 + *pfVar9 * local_1168 + local_1138;
              plVar7 = (longlong *)CONCAT44(fStack_1124,local_1128);
            }
            local_1180 = plVar7;
            plVar7 = local_1180;
            local_1180._4_4_ = (float)((ulonglong)plVar7 >> 0x20);
            local_1180._4_4_ = *(float *)((longlong)pplVar8 + 4) - local_1180._4_4_;
            local_1180._0_4_ = SUB84(plVar7,0);
            fVar12 = fVar12 + SQRT((*(float *)pplVar8 - (float)local_1180) *
                                   (*(float *)pplVar8 - (float)local_1180) +
                                   local_1180._4_4_ * local_1180._4_4_);
            uVar10 = (ulonglong)(iVar5 + 1);
            local_1180 = plVar7;
            iVar5 = FUN_18041bd60(local_10b8);
          } while ((int)uVar10 < iVar5);
        }
        if (local_94 == '\0') {
          lStack_b0 = local_b8;
          local_94 = '\x01';
        }
LAB_1804d40f8:
        local_1198 = &local_b8;
        local_98 = 0;
        fVar13 = fVar12;
        if (local_b8 != 0) {
          FUN_18074b280();
        }
      }
    }
    else if (DAT_180b27550 <= param_7) {
      local_1198 = param_5;
      if ((lVar1 != 0) && (lVar2 != 0)) {
        local_1188 = &local_b8;
        local_b8 = 0;
        lStack_b0 = 0;
        local_a8 = 0;
        local_a0 = 3;
        local_94 = '\x01';
        local_98 = 0;
        local_11b0 = DAT_180b26e1c;
        local_11d8 = local_10b8;
        local_11e0 = param_6;
        local_11e8 = &local_1198;
        local_11c8 = (float *)local_1108;
        local_11c0 = iVar5;
        cVar4 = FUN_1804dda30(param_1,lVar1,lVar2,&local_1190);
        if (cVar4 == '\0') {
          if (local_94 == '\0') {
            lStack_b0 = local_b8;
            local_94 = '\x01';
          }
          goto LAB_1804d413c;
        }
        iVar5 = FUN_18041bd60(local_10b8);
        if (0 < iVar5) {
          do {
            iVar5 = (int)uVar10;
            if (iVar5 == 0) {
              local_1198 = local_1190;
              pplVar8 = &local_1198;
            }
            else {
              if (local_94 == '\0') {
                pfVar9 = (float *)((longlong)(iVar5 + -1) * 0x20 + local_b8);
              }
              else {
                pfVar9 = local_10b8 + (longlong)(iVar5 + -1) * 8;
              }
              lVar11 = *(longlong *)(pfVar9 + 2);
              if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                local_1188 = *(longlong **)pfVar9;
              }
              else {
                FUN_1804134d0(lVar11,&local_1168);
                fStack_1114 = pfVar9[1] * local_1154 + *pfVar9 * local_1164 + local_1134;
                local_1118 = pfVar9[1] * local_1158 + *pfVar9 * local_1168 + local_1138;
                local_1188 = (longlong *)CONCAT44(fStack_1114,local_1118);
              }
              pplVar8 = (longlong **)&local_1188;
            }
            if (local_94 == '\0') {
              pfVar9 = (float *)((longlong)iVar5 * 0x20 + local_b8);
            }
            else {
              pfVar9 = local_10b8 + (longlong)iVar5 * 8;
            }
            lVar11 = *(longlong *)(pfVar9 + 2);
            if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
              plVar7 = *(longlong **)pfVar9;
            }
            else {
              FUN_1804134d0(lVar11,&local_1168);
              fStack_1124 = pfVar9[1] * local_1154 + *pfVar9 * local_1164 + local_1134;
              local_1128 = pfVar9[1] * local_1158 + *pfVar9 * local_1168 + local_1138;
              plVar7 = (longlong *)CONCAT44(fStack_1124,local_1128);
            }
            local_1180 = plVar7;
            plVar7 = local_1180;
            local_1180._4_4_ = (float)((ulonglong)plVar7 >> 0x20);
            local_1180._4_4_ = *(float *)((longlong)pplVar8 + 4) - local_1180._4_4_;
            local_1180._0_4_ = SUB84(plVar7,0);
            fVar12 = fVar12 + SQRT((*(float *)pplVar8 - (float)local_1180) *
                                   (*(float *)pplVar8 - (float)local_1180) +
                                   local_1180._4_4_ * local_1180._4_4_);
            uVar10 = (ulonglong)(iVar5 + 1);
            local_1180 = plVar7;
            iVar5 = FUN_18041bd60(local_10b8);
          } while ((int)uVar10 < iVar5);
        }
        if (local_94 == '\0') {
          lStack_b0 = local_b8;
          local_94 = '\x01';
        }
        goto LAB_1804d40f8;
      }
    }
    else {
      local_1188 = param_5;
      if ((lVar1 != 0) && (lVar2 != 0)) {
        local_1198 = &local_b8;
        local_b8 = 0;
        lStack_b0 = 0;
        local_a8 = 0;
        local_a0 = 3;
        local_94 = '\x01';
        local_98 = 0;
        local_11d0 = (float *)CONCAT44(local_11d0._4_4_,param_7);
        local_11d8 = local_10b8;
        local_11e0 = param_6;
        local_11e8 = (longlong **)&local_1188;
        local_11c8 = (float *)local_1108;
        local_11c0 = iVar5;
        cVar4 = FUN_180503f90(param_1,lVar1,lVar2,&local_1190);
        if (cVar4 != '\0') {
          uVar10 = 0;
          iVar5 = FUN_18041bd60(local_10b8);
          if (0 < iVar5) {
            do {
              iVar5 = (int)uVar10;
              if (iVar5 == 0) {
                local_1198 = local_1190;
                pplVar8 = &local_1198;
              }
              else {
                if (local_94 == '\0') {
                  pfVar9 = (float *)((longlong)(iVar5 + -1) * 0x20 + local_b8);
                }
                else {
                  pfVar9 = local_10b8 + (longlong)(iVar5 + -1) * 8;
                }
                lVar11 = *(longlong *)(pfVar9 + 2);
                if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                  local_1180 = *(longlong **)pfVar9;
                }
                else {
                  FUN_1804134d0(lVar11,&local_1168);
                  fStack_1124 = local_1164 * *pfVar9 + pfVar9[1] * local_1154 + local_1134;
                  local_1128 = local_1158 * pfVar9[1] + local_1168 * *pfVar9 + local_1138;
                  local_1180 = (longlong *)CONCAT44(fStack_1124,local_1128);
                }
                pplVar8 = (longlong **)&local_1180;
              }
              if (local_94 == '\0') {
                pfVar9 = (float *)((longlong)iVar5 * 0x20 + local_b8);
              }
              else {
                pfVar9 = local_10b8 + (longlong)iVar5 * 8;
              }
              lVar11 = *(longlong *)(pfVar9 + 2);
              if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
                plVar7 = *(longlong **)pfVar9;
              }
              else {
                FUN_1804134d0(lVar11,&local_1168);
                fStack_1114 = pfVar9[1] * local_1154 + *pfVar9 * local_1164 + local_1134;
                local_1118 = pfVar9[1] * local_1158 + *pfVar9 * local_1168 + local_1138;
                plVar7 = (longlong *)CONCAT44(fStack_1114,local_1118);
              }
              local_1188 = plVar7;
              plVar7 = local_1188;
              local_1188._4_4_ = (float)((ulonglong)plVar7 >> 0x20);
              local_1188._4_4_ = *(float *)((longlong)pplVar8 + 4) - local_1188._4_4_;
              local_1188._0_4_ = SUB84(plVar7,0);
              fVar12 = fVar12 + SQRT((*(float *)pplVar8 - (float)local_1188) *
                                     (*(float *)pplVar8 - (float)local_1188) +
                                     local_1188._4_4_ * local_1188._4_4_);
              uVar10 = (ulonglong)(iVar5 + 1);
              local_1188 = plVar7;
              iVar5 = FUN_18041bd60(local_10b8);
            } while ((int)uVar10 < iVar5);
          }
          if (local_94 == '\0') {
            lStack_b0 = local_b8;
            local_94 = '\x01';
          }
          goto LAB_1804d40f8;
        }
        if (local_94 == '\0') {
          lStack_b0 = local_b8;
          local_94 = '\x01';
        }
LAB_1804d413c:
        local_1198 = &local_b8;
        local_98 = 0;
        if (local_b8 != 0) {
          FUN_18074b280();
        }
      }
    }
    *local_1178 = fVar13;
  }
  else {
    if (param_10 < 1) {
      param_1 = param_1 + 0x2da0;
      local_1198 = param_5;
      fVar13 = DAT_180b27584;
      if (param_6 <= 0.0) {
        if (DAT_180b27550 <= param_7) {
          if (lVar1 != 0) {
            local_11d0 = (float *)CONCAT44(local_11d0._4_4_,param_12);
            local_11d8 = (float *)CONCAT44(local_11d8._4_4_,param_11);
            local_11e0 = param_7;
            local_11e8 = &local_1198;
            fVar13 = (float)FUN_1804ee7b0(param_1,lVar1,lVar2,&local_1190);
          }
        }
        else if (lVar1 != 0) {
          local_11d0 = (float *)CONCAT44(local_11d0._4_4_,param_12);
          local_11d8 = (float *)CONCAT44(local_11d8._4_4_,param_11);
          local_11e0 = param_7;
          local_11e8 = &local_1198;
          fVar13 = (float)FUN_1804ee3a0(param_1,lVar1,lVar2,&local_1190);
        }
      }
      else if (DAT_180b27550 <= param_7) {
        if (lVar1 != 0) {
          local_11c8 = (float *)CONCAT44(local_11c8._4_4_,param_12);
          local_11d0 = (float *)CONCAT44(local_11d0._4_4_,param_11);
          local_11d8 = (float *)CONCAT44(local_11d8._4_4_,param_7);
          local_11e0 = param_6;
          local_11e8 = &local_1198;
          fVar13 = (float)FUN_1804edf90(param_1,lVar1,lVar2,&local_1190);
        }
      }
      else if (lVar1 != 0) {
        local_11c8 = (float *)CONCAT44(local_11c8._4_4_,param_12);
        local_11d0 = (float *)CONCAT44(local_11d0._4_4_,param_11);
        local_11d8 = (float *)CONCAT44(local_11d8._4_4_,param_7);
        local_11e0 = param_6;
        local_11e8 = &local_1198;
        fVar13 = (float)FUN_1804edb80(param_1,lVar1,lVar2,&local_1190);
      }
      goto LAB_1804d4782;
    }
    local_1108[0] = 0;
    local_1108[1] = 0;
    local_1108[2] = 0;
    local_10f0 = 3;
    if (param_9 != 0) {
      FUN_18041c640(local_1108,param_9,param_9 + lVar11 * 4);
    }
    param_1 = param_1 + 0x2da0;
    uVar6 = FUN_180412fc0(param_1,local_1108);
    local_1198 = param_5;
    fVar13 = fVar3;
    if (param_6 <= 0.0) {
      if (DAT_180b27550 <= param_7) {
        if (lVar1 != 0) {
          local_11c0 = param_12;
          local_11c8 = (float *)CONCAT44(local_11c8._4_4_,param_11);
          local_11d0 = (float *)CONCAT44(local_11d0._4_4_,uVar6);
          local_11e0 = param_7;
          local_11e8 = &local_1198;
          local_11d8 = (float *)local_1108;
          fVar13 = (float)FUN_1804ed760(param_1,lVar1,lVar2,&local_1190);
        }
      }
      else if (lVar1 != 0) {
        local_11c0 = param_12;
        local_11c8 = (float *)CONCAT44(local_11c8._4_4_,param_11);
        local_11d0 = (float *)CONCAT44(local_11d0._4_4_,uVar6);
        local_11e0 = param_7;
        local_11e8 = &local_1198;
        local_11d8 = (float *)local_1108;
        fVar13 = (float)FUN_1804ed340(param_1,lVar1,lVar2,&local_1190);
      }
    }
    else if (DAT_180b27550 <= param_7) {
      if (lVar1 != 0) {
        local_11b8 = param_12;
        local_11c0 = param_11;
        local_11c8 = (float *)CONCAT44(local_11c8._4_4_,uVar6);
        local_11d8 = (float *)CONCAT44(local_11d8._4_4_,param_7);
        local_11e0 = param_6;
        local_11e8 = &local_1198;
        local_11d0 = (float *)local_1108;
        fVar13 = (float)FUN_1804ecf10(param_1,lVar1,lVar2,&local_1190);
      }
    }
    else if (lVar1 != 0) {
      local_11b8 = param_12;
      local_11c0 = param_11;
      local_11c8 = (float *)CONCAT44(local_11c8._4_4_,uVar6);
      local_11d8 = (float *)CONCAT44(local_11d8._4_4_,param_7);
      local_11e0 = param_6;
      local_11e8 = &local_1198;
      local_11d0 = (float *)local_1108;
      fVar13 = (float)FUN_1804ecae0(param_1,lVar1,lVar2,&local_1190);
    }
    *local_1178 = fVar13;
  }
  pfVar9 = local_1178;
  if (local_1108[0] != 0) {
    FUN_18074b280();
  }
LAB_1804d478a:
  fVar13 = *pfVar9;
  if (local_10e8[0] != 0) {
    FUN_18074b280();
  }
  return fVar3 != fVar13;
}




/* FUN_1804d47e0 @ 0x1804d47e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804d47e0(longlong param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined **local_a8;
  char (*local_a0) [8];
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char (*local_80) [8];
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char (*local_60) [8];
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  char (*local_40) [8];
  undefined4 local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char (*) [8])0x0;
  local_98 = 0;
  local_a0 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*local_a0)[0] = '\0';
  uVar1 = FUN_18074b310(local_a0);
  local_90 = CONCAT44(local_90._4_4_,uVar1);
  *local_a0 = s_level_0_180b115e0;
  local_98 = 7;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char (*) [8])0x0;
  local_78 = 0;
  local_80 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*local_80)[0] = '\0';
  uVar1 = FUN_18074b310(local_80);
  local_70 = CONCAT44(local_70._4_4_,uVar1);
  *local_80 = s_level_1_180aeb868;
  local_78 = 7;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char (*) [8])0x0;
  local_58 = 0;
  local_60 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*local_60)[0] = '\0';
  uVar1 = FUN_18074b310(local_60);
  local_50 = CONCAT44(local_50._4_4_,uVar1);
  *local_60 = s_level_2_180aeb858;
  local_58 = 7;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char (*) [8])0x0;
  local_38 = 0;
  local_40 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*local_40)[0] = '\0';
  uVar1 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar1);
  *local_40 = s_level_3_180aeb860;
  local_38 = 7;
  *(undefined4 *)(param_1 + 0x98bc8) = 0;
  name_table_set_bit((undefined4 *)(param_1 + 0x98bc8),&local_a8 + (longlong)param_2 * 4);
  _eh_vector_destructor_iterator_(&local_a8,0x20,4,FUN_180722f20);
  return;
}




/* FUN_1804d49f0 @ 0x1804d49f0 */

undefined8 *
FUN_1804d49f0(undefined8 *param_1,longlong param_2,longlong param_3,int param_4,undefined1 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *local_80;
  longlong *local_78;
  longlong *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  longlong *local_58;
  longlong *plStack_50;
  longlong *local_48;
  undefined4 local_40;
  
  local_60 = 0xfffffffffffffffe;
  plVar7 = (longlong *)0x0;
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = CONCAT44(uStack_64,0xffffffff);
  }
  else {
    local_58 = (longlong *)0x0;
    plStack_50 = (longlong *)0x0;
    local_48 = (longlong *)0x0;
    local_40 = 3;
    plVar5 = (longlong *)(longlong)param_4;
    local_70 = plVar5;
    if (0 < param_4) {
      plVar4 = (longlong *)0x0;
      plVar3 = plVar7;
      plVar6 = plVar7;
      plVar8 = (longlong *)0x0;
      do {
        plVar1 = *(longlong **)(param_3 + (longlong)plVar6 * 8);
        plVar9 = plVar8;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
          if (plVar4 < plVar3) {
            plStack_50 = plVar4 + 1;
            *plVar4 = (longlong)plVar1;
            plVar4 = plStack_50;
          }
          else {
            lVar2 = (longlong)plVar4 - (longlong)plVar8 >> 3;
            plVar5 = plVar8;
            if (lVar2 == 0) {
              lVar2 = 1;
LAB_1804d4ab6:
              plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,3);
              plVar9 = plVar3;
            }
            else {
              lVar2 = lVar2 * 2;
              plVar3 = plVar7;
              plVar9 = plVar7;
              if (lVar2 != 0) goto LAB_1804d4ab6;
            }
            for (; plVar5 != plVar4; plVar5 = plVar5 + 1) {
              *plVar3 = *plVar5;
              *plVar5 = 0;
              plVar3 = plVar3 + 1;
            }
            *plVar3 = (longlong)plVar1;
            local_78 = plVar3 + 1;
            for (plVar5 = plVar8; plVar5 != plVar4; plVar5 = plVar5 + 1) {
              if ((longlong *)*plVar5 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar5 + 0x38))();
              }
            }
            if (plVar8 != (longlong *)0x0) {
              FUN_18074b280(plVar8);
            }
            plVar3 = plVar9 + lVar2;
            plVar4 = local_78;
            plVar5 = local_70;
            local_58 = plVar9;
            plStack_50 = local_78;
            local_48 = plVar3;
          }
        }
        plVar6 = (longlong *)((longlong)plVar6 + 1);
        plVar8 = plVar9;
      } while ((longlong)plVar6 < (longlong)plVar5);
    }
    water_path_setup(param_2,&local_80,&local_58,param_5);
    plVar7 = local_80;
    if (local_80 == (longlong *)0x0) {
      uStack_68 = 0xffffffff;
    }
    else {
      uStack_68 = (**(code **)(*local_80 + 8))(local_80);
    }
    local_70 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    plVar7 = local_58;
    plVar5 = local_58;
    plVar3 = plStack_50;
    if (local_80 != (longlong *)0x0) {
      (**(code **)(*local_80 + 0x38))();
      plVar7 = local_58;
      plVar5 = local_58;
      plVar3 = plStack_50;
    }
    for (; plVar6 = plStack_50, plVar4 = local_58, plVar7 != plStack_50; plVar7 = plVar7 + 1) {
      local_58 = plVar5;
      plStack_50 = plVar3;
      if ((longlong *)*plVar7 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar7 + 0x38))();
      }
      plVar5 = local_58;
      plVar3 = plStack_50;
      plStack_50 = plVar6;
      local_58 = plVar4;
    }
    if (local_58 != (longlong *)0x0) {
      local_58 = plVar5;
      plStack_50 = plVar3;
      FUN_18074b280(plVar4);
    }
    *param_1 = local_70;
    param_1[1] = CONCAT44(uStack_64,uStack_68);
  }
  return param_1;
}



