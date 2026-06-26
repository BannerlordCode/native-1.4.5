/* Module 59: address range 0x18058fe00 .. 0x1805b6c30 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18058fe00 @ 0x18058fe00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18058fe00(PSRWLOCK param_1,undefined8 param_2,longlong *param_3,longlong *param_4,
                  longlong *param_5,longlong *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  ulonglong uVar12;
  byte bVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auStack_138 [32];
  uint local_118;
  longlong *local_110;
  uint local_108;
  longlong *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  undefined8 local_d0;
  longlong *local_c8;
  PSRWLOCK local_c0;
  PSRWLOCK local_b8;
  undefined1 local_b0;
  undefined8 local_a8;
  longlong *local_a0;
  longlong *local_98;
  longlong *local_90;
  longlong *local_88;
  undefined1 local_80 [16];
  char local_70;
  longlong local_68 [4];
  ulonglong local_48;
  
  local_a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_e8 = param_5;
  local_90 = param_5;
  local_e0 = param_6;
  local_88 = param_6;
  local_68[0] = *param_3;
  local_68[1] = *param_4;
  local_68[2] = *param_5;
  local_68[3] = *param_6;
  uVar12 = 0;
  local_118 = 0;
  local_108 = 0;
  local_b0 = 0;
  local_110 = param_4;
  local_100 = param_3;
  local_d0 = param_2;
  local_c0 = param_1;
  local_b8 = param_1;
  local_a0 = param_3;
  local_98 = param_4;
  AcquireSRWLockExclusive(param_1);
  local_b0 = 1;
  local_f0 = 0;
  uVar16 = uVar12;
  do {
    lVar14 = 0;
    plVar10 = (longlong *)local_68[local_f0];
    local_d8 = plVar10;
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x1d0))(plVar10,0x40,0xff);
      iVar9 = (int)(plVar10[8] - plVar10[7] >> 4);
      lVar15 = (longlong)iVar9;
      if (0 < iVar9) {
        do {
          lVar7 = *(longlong *)(lVar14 + plVar10[7]);
          bVar13 = *(byte *)(lVar7 + 0xfd);
          lVar6 = lVar7;
          if ((bVar13 & 0x20) == 0) {
            lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
          }
          local_f8 = lVar6;
          lVar6 = *(longlong *)(lVar7 + 0x1b8);
          bVar5 = *(byte *)(lVar6 + 0x394);
          if (bVar5 == 9) {
            uVar1 = *(uint *)(lVar6 + 0x390);
            if ((uVar1 >> 0x1e & 1) == 0) {
              if ((uVar1 >> 0x1c & 1) == 0) {
                bVar5 = (byte)(uVar1 >> 0x18);
                if ((int)uVar1 < 0) {
                  if ((uVar1 >> 0x1b & 1) == 0) {
                    bVar5 = bVar5 & 1 | 0xc;
                  }
                  else {
                    bVar5 = bVar5 & 1 | 0xe;
                  }
                }
                else if ((uVar1 >> 0x19 & 1) == 0) {
                  bVar5 = bVar5 & 1;
                }
                else if ((uVar1 >> 0x1b & 1) == 0) {
                  bVar5 = bVar5 & 1 | 2;
                }
                else {
                  bVar5 = ((uVar1 >> 0x18 & 1) != 0) + 7;
                }
              }
              else {
                bVar5 = 4;
              }
            }
            else {
              bVar5 = 9;
            }
            *(byte *)(lVar6 + 0x394) = bVar5;
            bVar13 = *(byte *)(lVar7 + 0xfd);
          }
          uVar2 = *(undefined8 *)((ulonglong)bVar5 * 0x1c0 + 0x228 + DAT_180d91cf8);
          lVar6 = lVar7;
          if ((bVar13 & 0x20) == 0) {
            lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
          }
          iVar9 = *(int *)(lVar6 + 0x200);
          lVar6 = lVar7;
          if ((bVar13 & 0x20) == 0) {
            lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
          }
          iVar11 = 2;
          if (0xffff < *(int *)(lVar6 + 0x200)) {
            iVar11 = 4;
          }
          if ((bVar13 & 0x20) == 0) {
            lVar7 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
          }
          param_1 = local_c0;
          iVar9 = *(int *)(lVar7 + 0x1fc) * 3 * iVar11 + iVar9 * (int)uVar2;
          lVar7 = FUN_180590830(local_c0 + 7,local_80,&local_f8);
          if (*(char *)(lVar7 + 0x10) != '\0') {
            local_118 = local_118 + iVar9;
          }
          uVar16 = (ulonglong)local_118;
          local_108 = local_108 + iVar9;
          uVar12 = (ulonglong)local_108;
          lVar14 = lVar14 + 0x10;
          lVar15 = lVar15 + -1;
          plVar10 = local_d8;
        } while (lVar15 != 0);
      }
    }
    local_f0 = local_f0 + 1;
  } while (local_f0 < 4);
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  plVar4 = local_100;
  plVar8[1] = 0;
  plVar8[2] = 0;
  plVar8[3] = 0;
  plVar8[4] = 0;
  plVar8[5] = 0;
  *plVar8 = 0;
  plVar8[1] = 0;
  plVar8[2] = 0;
  plVar8[3] = 0;
  plVar10 = (longlong *)*local_100;
  local_d8 = plVar8;
  if (plVar10 != (longlong *)0x0) {
    local_100 = plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  local_100 = (longlong *)*plVar8;
  *plVar8 = (longlong)plVar10;
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  plVar3 = local_110;
  plVar10 = (longlong *)*local_110;
  if (plVar10 != (longlong *)0x0) {
    local_110 = plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  local_110 = (longlong *)plVar8[1];
  plVar8[1] = (longlong)plVar10;
  if (local_110 != (longlong *)0x0) {
    (**(code **)(*local_110 + 0x38))();
  }
  plVar10 = (longlong *)*local_e8;
  if (plVar10 != (longlong *)0x0) {
    local_110 = plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  local_110 = (longlong *)plVar8[2];
  plVar8[2] = (longlong)plVar10;
  if (local_110 != (longlong *)0x0) {
    (**(code **)(*local_110 + 0x38))();
  }
  plVar10 = (longlong *)*local_e0;
  if (plVar10 != (longlong *)0x0) {
    local_110 = plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  local_110 = (longlong *)plVar8[3];
  plVar8[3] = (longlong)plVar10;
  if (local_110 != (longlong *)0x0) {
    (**(code **)(*local_110 + 0x38))();
  }
  *(int *)(plVar8 + 4) = (int)uVar12;
  *(undefined4 *)((longlong)plVar8 + 0x24) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  *(undefined4 *)(plVar8 + 5) = 0;
  local_c8 = plVar8;
  FUN_180406e00(param_1 + 1,local_80,&local_d0);
  if (local_70 != '\0') {
    param_1[0x14].Ptr = (PVOID)((longlong)param_1[0x14].Ptr + uVar16);
  }
  ReleaseSRWLockExclusive(param_1);
  if ((longlong *)*plVar4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*plVar4 + 0x38))();
  }
  if ((longlong *)*plVar3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*plVar3 + 0x38))();
  }
  if ((longlong *)*local_e8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*local_e8 + 0x38))();
  }
  if ((longlong *)*local_e0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*local_e0 + 0x38))();
  }
  return;
}




/* FUN_180590280 @ 0x180590280 */

void FUN_180590280(PSRWLOCK param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  AcquireSRWLockExclusive(param_1);
  plVar1 = param_1[2].Ptr;
  lVar3 = *plVar1;
  plVar2 = plVar1;
  if (lVar3 == 0) {
    plVar2 = plVar1 + 1;
    lVar3 = *plVar2;
    while (lVar3 == 0) {
      plVar2 = plVar2 + 1;
      lVar3 = *plVar2;
    }
  }
  if (lVar3 != plVar1[(longlong)param_1[3].Ptr]) {
    do {
      plVar1 = *(longlong **)(lVar3 + 8);
      if (plVar1 != (longlong *)0x0) {
        if ((longlong *)plVar1[3] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar1[3] + 0x38))();
        }
        if ((longlong *)plVar1[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar1[2] + 0x38))();
        }
        if ((longlong *)plVar1[1] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar1[1] + 0x38))();
        }
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        FUN_18074b280(plVar1);
      }
      *(undefined8 *)(lVar3 + 8) = 0;
      lVar3 = *(longlong *)(lVar3 + 0x10);
      while (lVar3 == 0) {
        plVar2 = plVar2 + 1;
        lVar3 = *plVar2;
      }
    } while (lVar3 != *(longlong *)((longlong)param_1[2].Ptr + (longlong)param_1[3].Ptr * 8));
  }
  FUN_1803bb240(param_1 + 1);
  FUN_1803bb6e0(param_1 + 7);
  param_1[0x14].Ptr = (PVOID)0x0;
  ReleaseSRWLockExclusive(param_1);
  return;
}




/* set_fixed_size_string @ 0x1805903c0 */

void set_fixed_size_string(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x90) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x0001805903f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x90,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x90,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* FUN_180590440 @ 0x180590440 */

void FUN_180590440(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x90) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* FUN_1805904a0 @ 0x1805904a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1805904a0(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  undefined **local_f8;
  char *local_f0;
  int local_e8;
  char local_e0 [152];
  ulonglong local_48;
  
  local_108 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_f8 = rglConstString<144>::vftable;
  local_f0 = local_e0;
  local_e8 = 0;
  local_e0[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_f0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_f0,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_e8 = (int)pcVar3 - (int)local_f0;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_e8;
    pcVar3 = "";
    if (local_f0 != (char *)0x0) {
      pcVar3 = local_f0;
    }
    strcpy_s(*(char **)(param_1 + 8),0x90,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* FUN_180590630 @ 0x180590630 */

void FUN_180590630(int *param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_1) {
    lVar1 = 0;
    do {
      (*(code *)**(undefined8 **)(lVar1 + *(longlong *)(param_1 + 2)))
                ((longlong)iVar2 * 0xa8 + *(longlong *)(param_1 + 2),0);
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 0xa8;
    } while (iVar2 < *param_1);
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}




/* FUN_1805906a0 @ 0x1805906a0 */

void FUN_1805906a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
    physx_callback_tree_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180590710 @ 0x180590710 */

void FUN_180590710(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 10) {
    puVar2[6] = rglVarString::vftable;
    if (puVar2[7] != 0) {
      FUN_18074b280();
    }
    puVar2[7] = 0;
    *(undefined4 *)(puVar2 + 9) = 0;
    puVar2[6] = rglString_base::vftable;
    if ((longlong *)puVar2[5] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar2[5] + 0x38))();
    }
    if ((longlong *)puVar2[4] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar2[4] + 0x38))();
    }
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180590800 @ 0x180590800 */

void FUN_180590800(longlong param_1)

{
  FUN_1803bb6e0();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180590830 @ 0x180590830 */

undefined8 * FUN_180590830(longlong param_1,undefined8 *param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  char local_res8 [4];
  uint local_resc;
  
  uVar1 = *param_3;
  uVar4 = uVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  puVar3 = *(ulonglong **)(lVar2 + uVar4 * 8);
  while( true ) {
    if (puVar3 == (ulonglong *)0x0) {
      puVar3 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(param_1 + 0x2c));
      *puVar3 = *param_3;
      puVar3[1] = 0;
      FUN_180772c10(param_1 + 0x20,local_res8,*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if (local_res8[0] != '\0') {
        uVar4 = uVar1 % (ulonglong)local_resc;
        set_struct_field_10(param_1,local_resc);
      }
      puVar3[1] = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 8);
      *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8) = puVar3;
      lVar2 = *(longlong *)(param_1 + 8);
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *param_2 = puVar3;
      param_2[1] = lVar2 + uVar4 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (uVar1 == *puVar3) break;
    puVar3 = (ulonglong *)puVar3[1];
  }
  *param_2 = puVar3;
  param_2[1] = lVar2 + uVar4 * 8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}




/* FUN_180590960 @ 0x180590960 */

void FUN_180590960(longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar4 = 0;
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      puVar2 = (undefined8 *)puVar5[uVar4];
      while (puVar3 = puVar2, puVar3 != (undefined8 *)0x0) {
        puVar2 = (undefined8 *)puVar3[1];
        if (puVar3 != *(undefined8 **)(param_1 + 0x60)) {
          if ((puVar3 < *(undefined8 **)(param_1 + 0x58)) ||
             (*(undefined8 **)(param_1 + 0x40) <= puVar3)) {
            FUN_18074b280();
          }
          else {
            *puVar3 = *(undefined8 *)(param_1 + 0x30);
            *(undefined8 **)(param_1 + 0x30) = puVar3;
          }
        }
      }
      puVar5[uVar4] = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
    puVar5 = *(undefined8 **)(param_1 + 8);
    uVar6 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar6) && (puVar5 != *(undefined8 **)(param_1 + 0x60))) {
    if ((*(undefined8 **)(param_1 + 0x58) <= puVar5) && (puVar5 < *(undefined8 **)(param_1 + 0x40)))
    {
      *puVar5 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 **)(param_1 + 0x30) = puVar5;
      return;
    }
    if (puVar5 != (undefined8 *)0x0) {
      FUN_18074b280(puVar5);
      return;
    }
  }
  return;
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




/* FUN_180590b80 @ 0x180590b80 */

void FUN_180590b80(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)_Dst_00) / 0xa0c)) {
    if (param_2 != 0) {
      memset(_Dst_00,0,param_2 * 0xa0c);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0xa0c + (longlong)_Dst_00);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)_Dst_00 - (longlong)_Src) / 0xa0c;
  uVar3 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < lVar1 + param_2) {
    uVar3 = lVar1 + param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0xa0c,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != _Dst_00) {
    pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar2 = (void *)((((longlong)_Dst_00 - (longlong)_Src) / 0xa0c) * 0xa0c + (longlong)pvVar2);
  }
  if (param_2 != 0) {
    memset(pvVar2,0,param_2 * 0xa0c);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar3 * 0xa0c + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0xa0c + (longlong)pvVar2);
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




/* FUN_180591120 @ 0x180591120 */

undefined8 *
FUN_180591120(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             uint *param_5)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  bool bVar5;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar2, *(uint *)(plVar2 + 4) < *param_5)) {
LAB_18059117f:
      uVar4 = 0;
      goto LAB_180591182;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if ((*(uint *)(param_4 + 4) < *param_5) && (*param_5 < *(uint *)(plVar2 + 4))) {
      if (*param_4 == 0) goto LAB_18059117f;
      uVar4 = 1;
      param_4 = plVar2;
LAB_180591182:
      if (param_4 != (longlong *)0x0) {
        FUN_1805916d0(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar5 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      bVar5 = *param_5 < *(uint *)(plVar2 + 4);
      if (bVar5) {
        plVar3 = (longlong *)plVar2[1];
      }
      else {
        plVar3 = (longlong *)*plVar2;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar5) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_1805911f3;
    }
    uVar1 = *param_5;
  }
  else {
LAB_1805911f3:
    uVar1 = *param_5;
    if (uVar1 <= *(uint *)(plVar3 + 4)) goto LAB_180591258;
  }
  if ((plVar2 == param_1) || (uVar1 < *(uint *)(plVar2 + 4))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  *(uint *)(plVar3 + 4) = *param_5;
  plVar3[5] = 0;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_180591258:
  *param_2 = plVar3;
  return param_2;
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




/* FUN_180591600 @ 0x180591600 */

undefined8 * FUN_180591600(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180591640 @ 0x180591640 */

void FUN_180591640(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] * 0xa8,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0xa8);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}




/* FUN_1805916d0 @ 0x1805916d0 */

longlong *
FUN_1805916d0(longlong param_1,longlong *param_2,longlong param_3,char param_4,uint *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (((param_4 == '\0') && (param_3 != param_1)) && (*(uint *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28));
  *(uint *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_180591770 @ 0x180591770 */

void * FUN_180591770(longlong param_1,longlong param_2)

{
  size_t _Size;
  void *_Dst;
  
  _Size = param_2 * 8;
  if (_Size + 8 < 0x19) {
    _Dst = *(void **)(param_1 + 0x60);
  }
  else {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x50));
  }
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  return _Dst;
}




/* FUN_1805917d0 @ 0x1805917d0 */

void FUN_1805917d0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  int *piVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  lVar1 = FUN_180591770();
  uVar5 = 0;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    puVar4 = *(undefined8 **)(param_1 + 8);
    uVar3 = 0;
  }
  else {
    do {
      puVar4 = *(undefined8 **)(param_1 + 8);
      piVar2 = (int *)puVar4[uVar5];
      if (piVar2 != (int *)0x0) {
        do {
          uVar3 = (ulonglong)(longlong)*piVar2 % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar5 * 8) = *(undefined8 *)(piVar2 + 2);
          *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(lVar1 + uVar3 * 8);
          *(int **)(lVar1 + uVar3 * 8) = piVar2;
          puVar4 = *(undefined8 **)(param_1 + 8);
          piVar2 = (int *)puVar4[uVar5];
        } while (piVar2 != (int *)0x0);
      }
      uVar3 = *(ulonglong *)(param_1 + 0x10);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if ((1 < uVar3) && (puVar4 != *(undefined8 **)(param_1 + 0x60))) {
    if ((puVar4 < *(undefined8 **)(param_1 + 0x58)) || (*(undefined8 **)(param_1 + 0x40) <= puVar4))
    {
      if (puVar4 != (undefined8 *)0x0) {
        FUN_18074b280(puVar4);
      }
    }
    else {
      *puVar4 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 **)(param_1 + 0x30) = puVar4;
    }
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(longlong *)(param_1 + 8) = lVar1;
  return;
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




/* FUN_180591a90 @ 0x180591a90 */

void FUN_180591a90(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = (longlong)param_1;
  if (lVar2 < param_2) {
    lVar3 = lVar2 * 0x58;
    lVar2 = param_2 - lVar2;
    do {
      lVar1 = *(longlong *)(*param_3 + 0x398);
      if (*(longlong *)(lVar3 + 0x20 + lVar1) != 0) {
        FUN_180581b60(*param_3,lVar1 + 0x28 + lVar3);
      }
      lVar3 = lVar3 + 0x58;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}




/* FUN_180591b40 @ 0x180591b40 */

void FUN_180591b40(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  lVar2 = (longlong)param_1;
  if (lVar2 < param_2) {
    lVar6 = lVar2 * 400;
    lVar2 = param_2 - lVar2;
    do {
      lVar1 = *param_3;
      lVar4 = *(longlong *)(lVar1 + 0x388) + lVar6;
      uVar3 = 0;
      plVar5 = (longlong *)(lVar4 + 0x40);
      do {
        if (*plVar5 != 0) {
          FUN_180581b60(lVar1,(longlong)(int)uVar3 * 0x30 + 0x70 + lVar4);
        }
        uVar3 = uVar3 + 1;
        plVar5 = plVar5 + 1;
      } while (uVar3 < 6);
      lVar6 = lVar6 + 400;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}




/* FUN_180591c30 @ 0x180591c30 */

void FUN_180591c30(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  lVar2 = (longlong)param_1;
  if (lVar2 < param_2) {
    lVar6 = lVar2 * 400;
    lVar2 = param_2 - lVar2;
    do {
      lVar1 = *param_3;
      lVar4 = *(longlong *)(lVar1 + 0x378) + lVar6;
      uVar3 = 0;
      plVar5 = (longlong *)(lVar4 + 0x40);
      do {
        if (*plVar5 != 0) {
          FUN_180581b60(lVar1,(longlong)(int)uVar3 * 0x30 + 0x70 + lVar4);
        }
        uVar3 = uVar3 + 1;
        plVar5 = plVar5 + 1;
      } while (uVar3 < 6);
      lVar6 = lVar6 + 400;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}




/* FUN_180591d20 @ 0x180591d20 */

void FUN_180591d20(undefined8 *param_1)

{
  undefined8 local_30 [2];
  undefined1 *local_20;
  undefined1 *local_18;
  
  local_30[0] = *param_1;
  local_20 = &LAB_180591a50;
  local_18 = &LAB_180591a40;
  render_thread_run_blocking(local_30);
  return;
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




/* FUN_180591ee0 @ 0x180591ee0 */

void FUN_180591ee0(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  while ((0xe0 < (longlong)(uVar6 & 0xfffffffffffffff8) && (0 < param_3))) {
    lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    fVar10 = *param_1;
    fVar2 = param_2[-2];
    fVar3 = param_1[(lVar7 >> 1) * 2];
    fVar5 = fVar3;
    pfVar9 = param_1 + (lVar7 >> 1) * 2;
    pfVar8 = param_1;
    fVar4 = fVar10;
    if (fVar3 < fVar10) {
      fVar5 = fVar10;
      pfVar9 = param_1;
      pfVar8 = param_1 + (lVar7 >> 1) * 2;
      fVar4 = fVar3;
    }
    if ((fVar4 <= fVar2) && (pfVar8 = pfVar9, fVar2 < fVar5)) {
      pfVar8 = param_2 + -2;
    }
    fVar2 = *pfVar8;
    pfVar9 = param_2;
    pfVar8 = param_1;
    while( true ) {
      while (fVar2 < fVar10) {
        pfVar1 = pfVar8 + 2;
        pfVar8 = pfVar8 + 2;
        fVar10 = *pfVar1;
      }
      pfVar9 = pfVar9 + -2;
      if (*pfVar9 <= fVar2 && fVar2 != *pfVar9) {
        do {
          pfVar9 = pfVar9 + -2;
        } while (*pfVar9 <= fVar2 && fVar2 != *pfVar9);
      }
      if (pfVar9 <= pfVar8) break;
      fVar10 = pfVar8[1];
      fVar3 = *pfVar8;
      *pfVar8 = *pfVar9;
      pfVar8[1] = pfVar9[1];
      pfVar8 = pfVar8 + 2;
      *pfVar9 = fVar3;
      pfVar9[1] = fVar10;
      fVar10 = *pfVar8;
    }
    param_3 = param_3 + -1;
    FUN_180591ee0(pfVar8,param_2,param_3,param_4);
    uVar6 = (longlong)pfVar8 - (longlong)param_1;
    param_2 = pfVar8;
  }
  if (param_3 == 0) {
    FUN_180592510(param_1,param_2,param_2,param_4);
  }
  return;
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




/* FUN_180592510 @ 0x180592510 */

void FUN_180592510(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  lVar9 = (longlong)param_2 - (longlong)param_1 >> 3;
  pfVar3 = param_2;
  if (1 < lVar9) {
    lVar8 = (lVar9 + -2 >> 1) + 1;
    lVar7 = lVar8 * 2 + 2;
    do {
      fVar1 = param_1[lVar8 * 2 + -2];
      lVar8 = lVar8 + -1;
      lVar7 = lVar7 + -2;
      fVar2 = param_1[lVar8 * 2 + 1];
      lVar6 = lVar8;
      lVar5 = lVar7;
      while (lVar5 < lVar9) {
        lVar4 = lVar5 + -1;
        if (param_1[lVar5 * 2] < param_1[lVar5 * 2 + -2] ||
            param_1[lVar5 * 2] == param_1[lVar5 * 2 + -2]) {
          lVar4 = lVar5;
        }
        param_1[lVar6 * 2] = param_1[lVar4 * 2];
        param_1[lVar6 * 2 + 1] = param_1[lVar4 * 2 + 1];
        lVar6 = lVar4;
        lVar5 = lVar4 * 2 + 2;
      }
      if (lVar5 == lVar9) {
        param_1[lVar6 * 2] = param_1[lVar5 * 2 + -2];
        param_1[lVar6 * 2 + 1] = param_1[lVar5 * 2 + -1];
        lVar6 = lVar5 + -1;
      }
      while (lVar8 < lVar6) {
        lVar5 = lVar6 + -1 >> 1;
        if (param_1[lVar5 * 2] <= fVar1) break;
        param_1[lVar6 * 2] = param_1[lVar5 * 2];
        param_1[lVar6 * 2 + 1] = param_1[lVar5 * 2 + 1];
        lVar6 = lVar5;
      }
      param_1[lVar6 * 2] = fVar1;
      param_1[lVar6 * 2 + 1] = fVar2;
    } while (lVar8 != 0);
  }
  for (; pfVar3 < param_3; pfVar3 = pfVar3 + 2) {
    if (*param_1 < *pfVar3) {
      fVar1 = *pfVar3;
      lVar7 = 0;
      fVar2 = pfVar3[1];
      lVar8 = 2;
      *pfVar3 = *param_1;
      pfVar3[1] = param_1[1];
      bVar10 = lVar9 == 2;
      lVar6 = lVar7;
      if (2 < lVar9) {
        do {
          lVar7 = lVar8 + -1;
          if (param_1[lVar8 * 2] < param_1[lVar8 * 2 + -2] ||
              param_1[lVar8 * 2] == param_1[lVar8 * 2 + -2]) {
            lVar7 = lVar8;
          }
          lVar8 = lVar7 * 2 + 2;
          param_1[lVar6 * 2] = param_1[lVar7 * 2];
          param_1[lVar6 * 2 + 1] = param_1[lVar7 * 2 + 1];
          bVar10 = lVar8 == lVar9;
          lVar6 = lVar7;
        } while (lVar8 < lVar9);
      }
      if (bVar10) {
        param_1[lVar7 * 2] = param_1[lVar8 * 2 + -2];
        param_1[lVar7 * 2 + 1] = param_1[lVar8 * 2 + -1];
        lVar7 = lVar8 + -1;
      }
      while (0 < lVar7) {
        lVar8 = lVar7 + -1 >> 1;
        if (param_1[lVar8 * 2] <= fVar1) break;
        param_1[lVar7 * 2] = param_1[lVar8 * 2];
        param_1[lVar7 * 2 + 1] = param_1[lVar8 * 2 + 1];
        lVar7 = lVar8;
      }
      param_1[lVar7 * 2] = fVar1;
      param_1[lVar7 * 2 + 1] = fVar2;
    }
  }
  if (1 < lVar9) {
    param_2 = param_2 + -2;
    do {
      lVar9 = lVar9 + -1;
      fVar1 = *param_2;
      lVar7 = 0;
      fVar2 = param_2[1];
      lVar8 = 2;
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      bVar10 = lVar9 == 2;
      lVar6 = lVar7;
      if (2 < lVar9) {
        do {
          lVar7 = lVar8 + -1;
          if (param_1[lVar8 * 2] < param_1[lVar8 * 2 + -2] ||
              param_1[lVar8 * 2] == param_1[lVar8 * 2 + -2]) {
            lVar7 = lVar8;
          }
          lVar8 = lVar7 * 2 + 2;
          param_1[lVar6 * 2] = param_1[lVar7 * 2];
          param_1[lVar6 * 2 + 1] = param_1[lVar7 * 2 + 1];
          bVar10 = lVar8 == lVar9;
          lVar6 = lVar7;
        } while (lVar8 < lVar9);
      }
      if (bVar10) {
        param_1[lVar7 * 2] = param_1[lVar8 * 2 + -2];
        param_1[lVar7 * 2 + 1] = param_1[lVar8 * 2 + -1];
        lVar7 = lVar8 + -1;
      }
      while (0 < lVar7) {
        lVar9 = lVar7 + -1 >> 1;
        if (param_1[lVar9 * 2] <= fVar1) break;
        param_1[lVar7 * 2] = param_1[lVar9 * 2];
        param_1[lVar7 * 2 + 1] = param_1[lVar9 * 2 + 1];
        lVar7 = lVar9;
      }
      param_2 = param_2 + -2;
      param_1[lVar7 * 2] = fVar1;
      param_1[lVar7 * 2 + 1] = fVar2;
      lVar9 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
    } while (1 < lVar9);
  }
  return;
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




/* FUN_180593000 @ 0x180593000 */

undefined8 * FUN_180593000(undefined8 *param_1,ulonglong param_2)

{
  param_1[0x15] = rglVarString::vftable;
  if (param_1[0x16] != 0) {
    FUN_18074b280();
  }
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x15] = rglString_base::vftable;
  param_1[0x11] = rglVarString::vftable;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x11] = rglString_base::vftable;
  param_1[0xd] = rglVarString::vftable;
  if (param_1[0xe] != 0) {
    FUN_18074b280();
  }
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0xd] = rglString_base::vftable;
  param_1[9] = rglVarString::vftable;
  if (param_1[10] != 0) {
    FUN_18074b280();
  }
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[9] = rglString_base::vftable;
  *param_1 = rglXMLObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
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




/* FUN_180593da0 @ 0x180593da0 */

undefined1 FUN_180593da0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x33) != '\0') {
    iVar1 = find_holster_index(&DAT_180da4eb0,param_1 + 0x68);
    lVar2 = (longlong)iVar1 * 200 + DAT_180da4eb0;
    if (lVar2 != 0) {
      return *(undefined1 *)(lVar2 + 8);
    }
  }
  return *(undefined1 *)(param_1 + 8);
}




/* FUN_180593df0 @ 0x180593df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180593df0(longlong param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  
  *param_3 = *(undefined1 *)(param_1 + 8);
  if (*(char *)(param_1 + 0x31) == '\0') {
LAB_180593e36:
    fVar3 = *(float *)(param_1 + 0x1c);
    fVar5 = *(float *)(param_1 + 0x20);
    fVar9 = *(float *)(param_1 + 0x24);
  }
  else {
    iVar1 = find_holster_index(&DAT_180da4eb0,param_1 + 0x68);
    lVar2 = (longlong)iVar1 * 200 + DAT_180da4eb0;
    if (lVar2 == 0) goto LAB_180593e36;
    fVar3 = *(float *)(lVar2 + 0x1c);
    fVar5 = *(float *)(lVar2 + 0x20);
    fVar9 = *(float *)(lVar2 + 0x24);
  }
  uVar7 = _UNK_180af7ebc;
  uVar6 = _UNK_180af7eb8;
  uVar4 = _UNK_180af7eb4;
  fVar9 = fVar9 * DAT_180b26960;
  *param_2 = _DAT_180af7eb0;
  param_2[1] = uVar4;
  param_2[2] = uVar6;
  param_2[3] = uVar7;
  FUN_1804925b0(param_2,fVar9);
  FUN_180492720(param_2,fVar3 * DAT_180b26960);
  FUN_180492660(param_2,fVar5 * DAT_180b26960);
  if (*(char *)(param_1 + 0x32) != '\0') {
    iVar1 = find_holster_index(&DAT_180da4eb0,param_1 + 0x68);
    lVar2 = (longlong)iVar1 * 200 + DAT_180da4eb0;
    if (lVar2 != 0) {
      uVar4 = *(undefined4 *)(lVar2 + 0xc);
      uVar6 = *(undefined4 *)(lVar2 + 0x10);
      uVar7 = *(undefined4 *)(lVar2 + 0x14);
      uVar8 = *(undefined4 *)(lVar2 + 0x18);
      goto LAB_180593ebf;
    }
  }
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
LAB_180593ebf:
  param_2[4] = uVar4;
  param_2[5] = uVar6;
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  param_2[7] = 0x3f800000;
  return;
}




/* FUN_180593ee0 @ 0x180593ee0 */

void FUN_180593ee0(void)

{
  FUN_1805947d0();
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




/* find_holster_index @ 0x1805942a0 */

int find_holster_index(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  iVar9 = 0;
  if (0 < (int)param_1[4]) {
    iVar2 = *(int *)(param_2 + 0x10);
    puVar8 = (undefined8 *)(*param_1 + 0x50);
    do {
      iVar3 = *(int *)(puVar8 + 1);
      iVar5 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar4 = (byte *)*puVar8;
          lVar7 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar7;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1805942fe:
        if (iVar5 == 0) {
          return iVar9;
        }
      }
      else if (iVar3 == 0) goto LAB_1805942fe;
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0x19;
    } while (iVar9 < (int)param_1[4]);
  }
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("Could not find holster index for id \"%s\"",puVar6);
  return 0;
}




/* FUN_180594350 @ 0x180594350 */

void FUN_180594350(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x19;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  param_1[1] = (longlong)puVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}




/* load_item_holsters_base @ 0x1805943c0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_item_holsters_base(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  bool bVar15;
  undefined1 auStack_3128 [32];
  undefined8 local_3108;
  undefined **local_3100;
  undefined1 *local_30f8;
  undefined4 local_30e8;
  undefined8 *local_30e0;
  undefined8 *puStack_30d8;
  undefined8 local_30d0;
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
  
  local_20 = 0x1805943d8;
  local_30c0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_3128;
  local_30b8 = 0;
  uStack_30b0 = 0;
  pcVar14 = (char *)0x0;
  local_3098 = 0;
  uVar11 = 0;
  local_3090 = 0;
  local_3088 = (char *)0x0;
  local_3078 = 0;
  local_3058 = local_3040;
  local_3050 = local_3040;
  local_3048 = &local_40;
  local_40 = &LAB_18005e2c0;
  local_38 = pool_allocator_free;
  local_3108 = 0;
  lVar5 = (**(code **)(DAT_180d9d970 + 0x2b8))(&local_3108);
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(lVar5 + 8);
  }
  FUN_180722ca0(&local_3100,puVar9);
  puVar9 = &DAT_180a6d643;
  if (local_30f8 != (undefined1 *)0x0) {
    puVar9 = local_30f8;
  }
  xml_expect_lt(&local_30b8,puVar9);
  pcVar13 = "base";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = local_3088; pcVar6 = pcVar14, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar8 = *(char **)pcVar13;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar7 = pcVar14;
    }
    else {
      pcVar7 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar7 == pcVar12 + -0x180ae7477) {
      pcVar7 = pcVar8 + (longlong)pcVar7;
      pcVar6 = pcVar13;
      if (pcVar7 <= pcVar8) break;
      lVar5 = (longlong)&DAT_180ae7478 - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar5]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar7 <= pcVar8) goto LAB_180594546;
      }
    }
  }
LAB_180594546:
  pcVar13 = "item_holsters";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = *(char **)(pcVar6 + 0x30); pcVar6 = pcVar14, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar8 = *(char **)pcVar13;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar7 = pcVar14;
    }
    else {
      pcVar7 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar7 == pcVar12 + -0x180af716f) {
      pcVar7 = pcVar7 + (longlong)pcVar8;
      pcVar6 = pcVar13;
      if (pcVar7 <= pcVar8) break;
      lVar5 = (longlong)"item_holsters" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar5]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar7 <= pcVar8) goto LAB_1805945ae;
      }
    }
  }
LAB_1805945ae:
  pcVar13 = "item_holster";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (puVar10 = *(undefined8 **)(pcVar6 + 0x30); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[0xb]) {
    pcVar13 = (char *)*puVar10;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar6 = pcVar14;
    }
    else {
      pcVar6 = (char *)puVar10[2];
    }
    if (pcVar6 == pcVar12 + -0x180b16b9f) {
      pcVar6 = pcVar13 + (longlong)pcVar6;
      pcVar8 = pcVar14;
      if (pcVar6 <= pcVar13) {
LAB_180594620:
        do {
          uVar11 = (int)pcVar8 + 1;
          pcVar13 = "item_holster";
          do {
            pcVar12 = pcVar13;
            pcVar13 = pcVar12 + 1;
          } while (*pcVar13 != '\0');
          while( true ) {
            do {
              puVar10 = (undefined8 *)puVar10[0xb];
              if (puVar10 == (undefined8 *)0x0) goto LAB_180594686;
              pcVar13 = (char *)*puVar10;
              if (pcVar13 == (char *)0x0) {
                pcVar13 = &DAT_180e57a6c;
                pcVar6 = pcVar14;
              }
              else {
                pcVar6 = (char *)puVar10[2];
              }
            } while (pcVar6 != pcVar12 + -0x180b16b9f);
            pcVar6 = pcVar6 + (longlong)pcVar13;
            pcVar8 = (char *)(ulonglong)uVar11;
            if (pcVar6 <= pcVar13) break;
            lVar5 = (longlong)"item_holster" - (longlong)pcVar13;
            while (*pcVar13 == pcVar13[lVar5]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar6 <= pcVar13) goto LAB_180594620;
            }
          }
        } while( true );
      }
      lVar5 = (longlong)"item_holster" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar5]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar6 <= pcVar13) goto LAB_180594620;
      }
    }
  }
LAB_180594686:
  *(uint *)(param_1 + 0x20) = uVar11;
  FUN_180594840(param_1,(longlong)(int)uVar11);
  if (0 < (int)uVar11) {
    pcVar13 = "base";
    do {
      pcVar12 = pcVar13;
      pcVar13 = pcVar12 + 1;
    } while (*pcVar13 != '\0');
    for (pcVar13 = local_3088; pcVar6 = pcVar14, pcVar13 != (char *)0x0;
        pcVar13 = *(char **)(pcVar13 + 0x58)) {
      pcVar8 = *(char **)pcVar13;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar7 = pcVar14;
      }
      else {
        pcVar7 = *(char **)(pcVar13 + 0x10);
      }
      if (pcVar7 == pcVar12 + -0x180ae7477) {
        pcVar7 = pcVar8 + (longlong)pcVar7;
        pcVar6 = pcVar13;
        if (pcVar7 <= pcVar8) break;
        lVar5 = (longlong)&DAT_180ae7478 - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar5]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar7 <= pcVar8) goto LAB_1805946fe;
        }
      }
    }
LAB_1805946fe:
    local_30e0 = (undefined8 *)0x0;
    puStack_30d8 = (undefined8 *)0x0;
    local_30d0 = 0;
    local_30c8 = 3;
    puVar10 = local_30e0;
    puVar1 = local_30e0;
    puVar2 = puStack_30d8;
    if (pcVar6 != (char *)0x0) {
      parse_item_holsters_group(param_1,pcVar6,&local_30e0,0);
      puVar10 = local_30e0;
      puVar1 = local_30e0;
      puVar2 = puStack_30d8;
    }
    for (; puVar4 = puStack_30d8, puVar3 = local_30e0, puVar10 != puStack_30d8;
        puVar10 = puVar10 + 4) {
      local_30e0 = puVar1;
      puStack_30d8 = puVar2;
      (**(code **)*puVar10)(puVar10,0);
      puVar1 = local_30e0;
      puVar2 = puStack_30d8;
      puStack_30d8 = puVar4;
      local_30e0 = puVar3;
    }
    bVar15 = local_30e0 != (undefined8 *)0x0;
    local_30e0 = puVar1;
    puStack_30d8 = puVar2;
    if (bVar15) {
      FUN_18074b280(puVar3);
    }
  }
  local_3100 = rglVarString::vftable;
  if (local_30f8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_30f8 = (undefined1 *)0x0;
  local_30e8 = 0;
  local_3100 = rglString_base::vftable;
  memory_pool_clear(&local_3058);
  return;
}




/* FUN_1805947d0 @ 0x1805947d0 */

void FUN_1805947d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x19) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180594840 @ 0x180594840 */

void FUN_180594840(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong local_res8;
  
  puVar4 = (undefined8 *)param_1[1];
  lVar6 = *param_1;
  lVar1 = ((longlong)puVar4 - lVar6) +
          SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816((longlong)puVar4 - lVar6),8);
  uVar5 = (lVar1 >> 7) - (lVar1 >> 0x3f);
  if (param_2 <= uVar5) {
    puVar2 = (undefined8 *)(param_2 * 200 + lVar6);
    if (puVar2 != puVar4) {
      do {
        (**(code **)*puVar2)(puVar2,0);
        puVar2 = puVar2 + 0x19;
      } while (puVar2 != puVar4);
      lVar6 = *param_1;
    }
    param_1[1] = param_2 * 200 + lVar6;
    return;
  }
  param_2 = param_2 - uVar5;
  lVar1 = SUB168(SEXT816(-0x5c28f5c28f5c28f5) * SEXT816(param_1[2] - (longlong)puVar4),8) +
          (param_1[2] - (longlong)puVar4);
  if (param_2 <= (ulonglong)((lVar1 >> 7) - (lVar1 >> 0x3f))) {
    FUN_180594a00(puVar4,param_2);
    param_1[1] = param_1[1] + param_2 * 200;
    return;
  }
  uVar3 = uVar5 * 2;
  if (uVar5 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < uVar5 + param_2) {
    uVar3 = uVar5 + param_2;
  }
  if (uVar3 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 200,(char)param_1[3]);
    lVar6 = *param_1;
    puVar4 = (undefined8 *)param_1[1];
  }
  FUN_180594b30(&local_res8,lVar6,puVar4,lVar1);
  FUN_180594a00(local_res8,param_2);
  puVar4 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar4) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x19;
    } while (puVar2 != puVar4);
    puVar2 = (undefined8 *)*param_1;
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  *param_1 = lVar1;
  param_1[2] = uVar3 * 200 + lVar1;
  param_1[1] = param_2 * 200 + local_res8;
  return;
}




/* FUN_180594a00 @ 0x180594a00 */

void FUN_180594a00(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x50);
    do {
      puVar1[-10] = rglXMLObject::vftable;
      puVar1[-10] = Item_holster_set::vftable;
      *(undefined8 *)((longlong)puVar1 + -0x1c) = 0xffffffffffffffff;
      *(undefined8 *)((longlong)puVar1 + -0x14) = 0xffffffffffffffff;
      puVar1[-1] = rglString_base::vftable;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      puVar1[-1] = rglVarString::vftable;
      puVar1[2] = 0;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      puVar1[3] = rglString_base::vftable;
      puVar1[4] = 0;
      *(undefined4 *)(puVar1 + 5) = 0;
      puVar1[3] = rglVarString::vftable;
      puVar1[6] = 0;
      puVar1[4] = 0;
      *(undefined4 *)(puVar1 + 5) = 0;
      puVar1[7] = rglString_base::vftable;
      puVar1[8] = 0;
      *(undefined4 *)(puVar1 + 9) = 0;
      puVar1[7] = rglVarString::vftable;
      puVar1[10] = 0;
      puVar1[8] = 0;
      *(undefined4 *)(puVar1 + 9) = 0;
      puVar1[0xb] = rglString_base::vftable;
      puVar1[0xc] = 0;
      *(undefined4 *)(puVar1 + 0xd) = 0;
      puVar1[0xb] = rglVarString::vftable;
      puVar1[0xe] = 0;
      puVar1[0xc] = 0;
      *(undefined4 *)(puVar1 + 0xd) = 0;
      *(undefined4 *)(puVar1 + -4) = 0;
      *(undefined1 *)(puVar1 + -9) = 0xff;
      *(undefined8 *)((longlong)puVar1 + -0x44) = 0;
      *(undefined8 *)((longlong)puVar1 + -0x3c) = 0;
      *(undefined8 *)((longlong)puVar1 + -0x34) = 0;
      *(undefined8 *)((longlong)puVar1 + -0x2c) = 0;
      *(undefined4 *)((longlong)puVar1 + -0x24) = 0xffffffff;
      puVar1 = puVar1 + 0x19;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}




/* FUN_180594b30 @ 0x180594b30 */

longlong * FUN_180594b30(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar4 = (undefined8 *)(param_2 + 0xc);
    do {
      puVar2 = (undefined8 *)*param_1;
      *puVar2 = rglXMLObject::vftable;
      *puVar2 = Item_holster_set::vftable;
      *(undefined1 *)(puVar2 + 1) = *(undefined1 *)((longlong)puVar4 + -4);
      uVar3 = puVar4[1];
      *(undefined8 *)((longlong)puVar2 + 0xc) = *puVar4;
      *(undefined8 *)((longlong)puVar2 + 0x14) = uVar3;
      uVar3 = puVar4[3];
      *(undefined8 *)((longlong)puVar2 + 0x1c) = puVar4[2];
      *(undefined8 *)((longlong)puVar2 + 0x24) = uVar3;
      *(undefined4 *)((longlong)puVar2 + 0x2c) = *(undefined4 *)(puVar4 + 4);
      *(undefined1 *)(puVar2 + 6) = *(undefined1 *)((longlong)puVar4 + 0x24);
      *(undefined1 *)((longlong)puVar2 + 0x31) = *(undefined1 *)((longlong)puVar4 + 0x25);
      *(undefined1 *)((longlong)puVar2 + 0x32) = *(undefined1 *)((longlong)puVar4 + 0x26);
      *(undefined1 *)((longlong)puVar2 + 0x33) = *(undefined1 *)((longlong)puVar4 + 0x27);
      *(undefined4 *)((longlong)puVar2 + 0x34) = *(undefined4 *)(puVar4 + 5);
      *(undefined4 *)(puVar2 + 7) = *(undefined4 *)((longlong)puVar4 + 0x2c);
      *(undefined4 *)((longlong)puVar2 + 0x3c) = *(undefined4 *)(puVar4 + 6);
      *(undefined4 *)(puVar2 + 8) = *(undefined4 *)((longlong)puVar4 + 0x34);
      puVar2[9] = rglString_base::vftable;
      puVar2[10] = 0;
      *(undefined4 *)(puVar2 + 0xb) = 0;
      puVar2[9] = rglVarString::vftable;
      puVar2[0xc] = 0;
      puVar2[10] = 0;
      *(undefined4 *)(puVar2 + 0xb) = 0;
      *(undefined4 *)(puVar2 + 0xb) = *(undefined4 *)((longlong)puVar4 + 0x4c);
      puVar2[10] = *(undefined8 *)((longlong)puVar4 + 0x44);
      *(undefined4 *)((longlong)puVar2 + 100) = *(undefined4 *)(puVar4 + 0xb);
      *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)((longlong)puVar4 + 0x54);
      *(undefined4 *)((longlong)puVar4 + 0x4c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x54) = 0;
      puVar2[0xd] = rglString_base::vftable;
      puVar2[0xe] = 0;
      *(undefined4 *)(puVar2 + 0xf) = 0;
      puVar2[0xd] = rglVarString::vftable;
      puVar2[0x10] = 0;
      puVar2[0xe] = 0;
      *(undefined4 *)(puVar2 + 0xf) = 0;
      *(undefined4 *)(puVar2 + 0xf) = *(undefined4 *)((longlong)puVar4 + 0x6c);
      puVar2[0xe] = *(undefined8 *)((longlong)puVar4 + 100);
      *(undefined4 *)((longlong)puVar2 + 0x84) = *(undefined4 *)(puVar4 + 0xf);
      *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)((longlong)puVar4 + 0x74);
      *(undefined4 *)((longlong)puVar4 + 0x6c) = 0;
      *(undefined8 *)((longlong)puVar4 + 100) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x74) = 0;
      puVar2[0x11] = rglString_base::vftable;
      puVar2[0x12] = 0;
      *(undefined4 *)(puVar2 + 0x13) = 0;
      puVar2[0x11] = rglVarString::vftable;
      puVar2[0x14] = 0;
      puVar2[0x12] = 0;
      *(undefined4 *)(puVar2 + 0x13) = 0;
      *(undefined4 *)(puVar2 + 0x13) = *(undefined4 *)((longlong)puVar4 + 0x8c);
      puVar2[0x12] = *(undefined8 *)((longlong)puVar4 + 0x84);
      *(undefined4 *)((longlong)puVar2 + 0xa4) = *(undefined4 *)(puVar4 + 0x13);
      *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)((longlong)puVar4 + 0x94);
      *(undefined4 *)((longlong)puVar4 + 0x8c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x84) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x94) = 0;
      puVar2[0x15] = rglString_base::vftable;
      puVar2[0x16] = 0;
      *(undefined4 *)(puVar2 + 0x17) = 0;
      puVar2[0x15] = rglVarString::vftable;
      puVar2[0x18] = 0;
      puVar2[0x16] = 0;
      *(undefined4 *)(puVar2 + 0x17) = 0;
      *(undefined4 *)(puVar2 + 0x17) = *(undefined4 *)((longlong)puVar4 + 0xac);
      puVar2[0x16] = *(undefined8 *)((longlong)puVar4 + 0xa4);
      *(undefined4 *)((longlong)puVar2 + 0xc4) = *(undefined4 *)(puVar4 + 0x17);
      *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)((longlong)puVar4 + 0xb4);
      *(undefined4 *)((longlong)puVar4 + 0xac) = 0;
      *(undefined8 *)((longlong)puVar4 + 0xa4) = 0;
      *(undefined8 *)((longlong)puVar4 + 0xb4) = 0;
      *param_1 = (longlong)(puVar2 + 0x19);
      lVar1 = (longlong)puVar4 + 0xbc;
      puVar4 = puVar4 + 0x19;
    } while (lVar1 != param_3);
  }
  return param_1;
}




/* face_editor_deform_button @ 0x180594d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void face_editor_deform_button(longlong param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong **pplVar12;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined8 uVar17;
  longlong *plVar18;
  undefined8 uVar19;
  longlong *plVar20;
  undefined1 *puVar21;
  undefined8 *puVar22;
  undefined4 *puVar23;
  longlong lVar24;
  longlong lVar25;
  undefined *puVar26;
  ulonglong uVar27;
  undefined1 (*pauVar28) [16];
  float *pfVar29;
  float *pfVar30;
  char *_Src;
  undefined4 *puVar31;
  float *pfVar32;
  float *pfVar33;
  float *pfVar34;
  longlong lVar35;
  longlong lVar36;
  uint *puVar37;
  float *pfVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  float *pfVar41;
  int iVar42;
  longlong lVar43;
  uint uVar44;
  longlong lVar45;
  bool bVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined4 uVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined1 auStack_5b8 [32];
  double local_598;
  undefined1 *local_590;
  undefined1 local_588;
  int local_578;
  longlong local_570;
  longlong local_568;
  longlong *local_560;
  longlong local_558;
  undefined **local_550;
  undefined4 *local_548;
  int local_540;
  undefined8 local_538;
  undefined **local_530;
  undefined1 *local_528;
  int local_520;
  ulonglong local_518;
  longlong *local_510;
  longlong local_508;
  longlong local_500;
  undefined **local_4f8;
  undefined1 *local_4f0;
  undefined4 local_4e8;
  ulonglong local_4e0;
  float local_4d8 [4];
  float local_4c8;
  float fStack_4c4;
  float fStack_4c0;
  undefined4 uStack_4bc;
  float *local_4b8;
  float *pfStack_4b0;
  float *local_4a8;
  undefined4 local_4a0;
  undefined8 local_498;
  longlong lStack_490;
  longlong **local_488;
  longlong *local_480;
  longlong *local_478;
  longlong *local_470;
  longlong local_468;
  longlong *local_460;
  longlong *local_458;
  undefined *local_450;
  longlong **local_448;
  undefined4 local_440;
  float local_43c;
  undefined4 local_438;
  undefined4 local_434;
  float local_430;
  float local_42c;
  float local_428;
  undefined4 local_424;
  float local_420;
  float local_41c;
  float local_418;
  undefined4 local_414;
  float local_410;
  float local_40c;
  undefined4 local_408;
  undefined4 local_404;
  float local_400;
  float local_3fc;
  longlong local_3f8;
  longlong local_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  undefined **local_3c8;
  longlong local_3c0;
  undefined4 local_3b0;
  undefined **local_3a8;
  longlong local_3a0;
  undefined4 local_390;
  longlong local_388;
  undefined4 local_380;
  longlong local_378;
  undefined1 local_368 [8];
  undefined1 *local_360;
  undefined1 local_348 [32];
  undefined4 local_328;
  int local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined1 local_318;
  undefined1 local_317;
  char local_316;
  undefined8 local_314;
  undefined8 uStack_30c;
  undefined4 local_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined8 local_2ec;
  undefined8 uStack_2e4;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  longlong *local_2b8;
  longlong **local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  undefined8 local_298;
  longlong local_288;
  longlong lStack_280;
  longlong local_278;
  longlong lStack_270;
  longlong local_268;
  longlong lStack_260;
  undefined8 local_258;
  longlong lStack_250;
  float local_248;
  float local_244;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  longlong local_1c8;
  longlong lStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined1 local_178 [16];
  undefined1 local_168 [24];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140 [16];
  undefined **local_130;
  char *local_128;
  int local_120;
  char local_118 [32];
  char local_f8 [16];
  ulonglong local_e8;
  
  local_298 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_5b8;
  if (*(int *)(param_2 + 0x10) == 6) {
    lVar25 = 0;
    do {
      lVar36 = lVar25 + 1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar25) != "Button"[lVar25]) {
        return;
      }
      lVar25 = lVar36;
    } while (lVar36 != 7);
    local_498 = _DAT_180b286a0;
    lStack_490 = _UNK_180b286a8;
    uVar19 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20);
    uVar17 = crash_write_dump(DAT_180d9d9a8,800,0x10,"ug##Default");
    plVar18 = (longlong *)FUN_180340940(uVar17,4);
    local_448 = &local_480;
    local_480 = plVar18;
    local_458 = plVar18;
    pplVar12 = &local_480;
    local_2a0 = plVar18;
    if (plVar18 != (longlong *)0x0) {
      (**(code **)(*plVar18 + 0x28))(plVar18);
      (**(code **)(*plVar18 + 0x28))(plVar18);
      pplVar12 = local_448;
    }
    local_448 = pplVar12;
    local_588 = 0;
    local_590 = (undefined1 *)((ulonglong)local_590 & 0xffffffffffffff00);
    local_598 = 0.0;
    scene_attach_entity(uVar19,&local_480,0,0);
    uVar11 = DAT_180b28950;
    local_450 = DAT_180da4b90;
    if (DAT_180da4b90 != &DAT_180da4b88) {
      puVar26 = DAT_180da4b90;
      uVar51 = DAT_180b274e8;
      fVar52 = local_498._4_4_;
      fVar54 = DAT_180b267e8;
      fVar55 = DAT_180b26e1c;
      fVar50 = DAT_180b27244;
      do {
        uVar39 = 0;
        fVar52 = fVar52 + fVar50;
        local_498 = CONCAT44(fVar52,(undefined4)local_498);
        lVar25 = *(longlong *)(puVar26 + 0x28);
        local_450 = puVar26;
        local_3f8 = lVar25;
        if (*(int *)(lVar25 + 0x38) == 3) {
          uVar40 = uVar39;
          do {
            uVar27 = uVar40 + 1;
            if (*(char *)(*(longlong *)(lVar25 + 0x30) + uVar40) != (&DAT_180b16c24)[uVar40])
            goto LAB_1805964d5;
            uVar40 = uVar27;
          } while (uVar27 != 4);
          iVar14 = *(int *)(lVar25 + 0x298);
          local_578 = iVar14;
          uVar19 = crash_write_dump(DAT_180d9d9a8,800,0x10,3);
          plVar20 = (longlong *)FUN_180340940(uVar19,4);
          local_460 = plVar20;
          local_2a8 = plVar20;
          if (plVar20 != (longlong *)0x0) {
            (**(code **)(*plVar20 + 0x28))(plVar20);
          }
          puVar21 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar25 + 0x30) != (undefined1 *)0x0) {
            puVar21 = *(undefined1 **)(lVar25 + 0x30);
          }
          (**(code **)(plVar20[0x56] + 0x10))(plVar20 + 0x56,puVar21);
          FUN_180342dc0(plVar18,plVar20,0,0);
          uVar10 = _UNK_180ae269c;
          fVar8 = _UNK_180ae2698;
          fVar7 = _UNK_180ae2694;
          fVar49 = DAT_180ae2690;
          uVar5 = _UNK_180ae268c;
          fVar48 = _UNK_180ae2688;
          fVar47 = _UNK_180ae2684;
          fVar58 = _DAT_180ae2680;
          uVar15 = _UNK_180ae267c;
          fVar57 = _UNK_180ae2678;
          fVar56 = _UNK_180ae2674;
          local_1f8 = _DAT_180ae2670;
          fStack_1f4 = _UNK_180ae2674;
          fStack_1f0 = _UNK_180ae2678;
          uStack_1ec = _UNK_180ae267c;
          local_1e8 = _DAT_180ae2680;
          fStack_1e4 = _UNK_180ae2684;
          fStack_1e0 = _UNK_180ae2688;
          uStack_1dc = _UNK_180ae268c;
          local_1d8 = DAT_180ae2690;
          fStack_1d4 = _UNK_180ae2694;
          fStack_1d0 = _UNK_180ae2698;
          uStack_1cc = _UNK_180ae269c;
          local_1c8 = local_498;
          lStack_1c0 = lStack_490;
          if ((((((fVar50 != *(float *)(plVar20 + 0xc)) ||
                 (fVar52 != *(float *)((longlong)plVar20 + 100))) ||
                (*(float *)(plVar20 + 0xd) != 0.0)) ||
               ((_DAT_180ae2670 != *(float *)(plVar20 + 6) ||
                (_UNK_180ae2674 != *(float *)((longlong)plVar20 + 0x34))))) ||
              (_UNK_180ae2678 != *(float *)(plVar20 + 7))) ||
             (((_DAT_180ae2680 != *(float *)(plVar20 + 8) ||
               (_UNK_180ae2684 != *(float *)((longlong)plVar20 + 0x44))) ||
              ((_UNK_180ae2688 != *(float *)(plVar20 + 9) ||
               (((DAT_180ae2690 != *(float *)(plVar20 + 10) ||
                 (_UNK_180ae2694 != *(float *)((longlong)plVar20 + 0x54))) ||
                (_UNK_180ae2698 != *(float *)(plVar20 + 0xb))))))))) {
            *(float *)(plVar20 + 6) = _DAT_180ae2670;
            *(float *)((longlong)plVar20 + 0x34) = fVar56;
            *(float *)(plVar20 + 7) = fVar57;
            *(undefined4 *)((longlong)plVar20 + 0x3c) = uVar15;
            *(float *)(plVar20 + 8) = fVar58;
            *(float *)((longlong)plVar20 + 0x44) = fVar47;
            *(float *)(plVar20 + 9) = fVar48;
            *(undefined4 *)((longlong)plVar20 + 0x4c) = uVar5;
            *(float *)(plVar20 + 10) = fVar49;
            *(float *)((longlong)plVar20 + 0x54) = fVar7;
            *(float *)(plVar20 + 0xb) = fVar8;
            *(undefined4 *)((longlong)plVar20 + 0x5c) = uVar10;
            plVar20[0xc] = local_498;
            plVar20[0xd] = lStack_490;
            uVar19 = FUN_180293200(plVar20);
            FUN_1803460f0(uVar19,1,0);
          }
          uVar19 = DAT_180d9d9f8;
          uVar15 = DAT_180d0096c;
          puVar21 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar25 + 0x30) != (undefined1 *)0x0) {
            puVar21 = *(undefined1 **)(lVar25 + 0x30);
          }
          local_440 = 0x41200000;
          local_438 = 0x40a00000;
          local_434 = 0x7f7fffff;
          local_43c = fVar52;
          uVar17 = FUN_180722ca0(&local_3c8,puVar21);
          local_590 = (undefined1 *)CONCAT44(local_590._4_4_,uVar51);
          local_598 = 0.0;
          FUN_18072ea80(uVar19,&local_440,uVar17,uVar15);
          local_3c8 = rglVarString::vftable;
          if (local_3c0 != 0) {
            FUN_18074b280();
          }
          local_3c0 = 0;
          local_3b0 = 0;
          local_3c8 = rglString_base::vftable;
          local_510 = *(longlong **)(lVar25 + 0x370);
          plVar18 = (longlong *)local_510[7];
          lVar25 = *plVar18;
          lVar36 = 0;
          if (local_510[8] - (longlong)plVar18 >> 4 != 0) {
            lVar43 = 0;
            do {
              lVar45 = *(longlong *)(lVar43 + (longlong)plVar18);
              local_130 = rglConstString<32>::vftable;
              local_128 = local_118;
              local_118[0] = '\0';
              local_120 = 0xe;
              strcpy_s(local_118,0x20,"face_base_mesh");
              puVar21 = (undefined1 *)0x0;
              local_530 = rglVarString::vftable;
              local_518 = 0;
              local_528 = (undefined1 *)0x0;
              local_520 = 0;
              if (local_120 == 0) {
LAB_18059529b:
                if ((local_128 != (char *)0x0) && (local_520 = 0, puVar21 != (undefined1 *)0x0)) {
                  *puVar21 = 0;
                }
              }
              else {
                iVar14 = local_120 + 1;
                if (iVar14 < 0x10) {
                  iVar14 = 0x10;
                }
                puVar21 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
                *puVar21 = 0;
                local_528 = puVar21;
                uVar15 = FUN_18074b310();
                local_518 = CONCAT44(local_518._4_4_,uVar15);
                if (local_120 < 1) goto LAB_18059529b;
                _Src = "";
                if (local_128 != (char *)0x0) {
                  _Src = local_128;
                }
                memcpy(puVar21,_Src,(longlong)(local_120 + 1));
                local_520 = local_120;
              }
              cVar13 = find_varstring_in_vector(lVar45 + 0x218,&local_530);
              local_530 = rglVarString::vftable;
              if (puVar21 != (undefined1 *)0x0) {
                FUN_18074b280(puVar21);
              }
              local_528 = (undefined1 *)0x0;
              local_518 = local_518 & 0xffffffff00000000;
              local_530 = rglString_base::vftable;
              local_130 = rglString_base::vftable;
              iVar14 = local_578;
              if (cVar13 != '\0') {
                lVar25 = *(longlong *)(local_510[7] + lVar36 * 0x10);
                break;
              }
              uVar44 = (int)uVar39 + 1;
              uVar39 = (ulonglong)uVar44;
              lVar36 = lVar36 + 1;
              lVar43 = lVar43 + 0x10;
              plVar18 = (longlong *)local_510[7];
            } while ((ulonglong)(longlong)(int)uVar44 <
                     (ulonglong)(local_510[8] - (longlong)plVar18 >> 4));
          }
          local_380 = 0;
          local_388 = lVar25;
          iVar16 = _Thrd_id();
          while( true ) {
            LOCK();
            cVar13 = *(char *)(lVar25 + 0xec);
            bVar46 = cVar13 == '\0';
            if (bVar46) {
              *(char *)(lVar25 + 0xec) = '\x01';
              cVar13 = '\0';
            }
            UNLOCK();
            if (bVar46) break;
            if (*(int *)(lVar25 + 0xf0) == iVar16) goto LAB_18059538a;
            Sleep(0);
          }
          cVar13 = '\0';
LAB_18059538a:
          LOCK();
          *(int *)(lVar25 + 0xe8) = *(int *)(lVar25 + 0xe8) + 1;
          UNLOCK();
          mesh_generate_edit_data_from_buffers(lVar25,0);
          if (cVar13 == '\0') {
            LOCK();
            *(undefined1 *)(lVar25 + 0xec) = 0;
            UNLOCK();
          }
          lVar25 = *(longlong *)(lVar25 + 0x210);
          local_508 = (longlong)*(int *)(lVar25 + 0x10);
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          local_208 = 3;
          local_4c8 = _DAT_180b28650;
          fStack_4c4 = _UNK_180b28654;
          fStack_4c0 = _UNK_180b28658;
          uStack_4bc = _UNK_180b2865c;
          local_468 = 0;
          local_448 = (longlong **)(longlong)iVar14;
          fVar56 = _DAT_180b28650;
          fVar57 = _UNK_180b28654;
          fVar58 = _UNK_180b28658;
          uVar15 = _UNK_180b2865c;
          local_568 = lVar25;
          local_378 = lVar25;
          if (0 < iVar14) {
            do {
              lVar43 = 0;
              lVar36 = local_468 * 0xa8 + *(longlong *)(local_3f8 + 0x290);
              FUN_180722e70(local_368,lVar36);
              FUN_180722e70(local_348,lVar36 + 0x20);
              local_328 = *(undefined4 *)(lVar36 + 0x40);
              local_324 = *(int *)(lVar36 + 0x44);
              local_320 = *(undefined4 *)(lVar36 + 0x48);
              local_31c = *(undefined4 *)(lVar36 + 0x4c);
              local_318 = *(undefined1 *)(lVar36 + 0x50);
              local_317 = *(undefined1 *)(lVar36 + 0x51);
              local_316 = *(char *)(lVar36 + 0x52);
              local_314 = *(undefined8 *)(lVar36 + 0x54);
              uStack_30c = *(undefined8 *)(lVar36 + 0x5c);
              local_304 = *(undefined4 *)(lVar36 + 100);
              uStack_300 = *(undefined4 *)(lVar36 + 0x68);
              uStack_2fc = *(undefined4 *)(lVar36 + 0x6c);
              uStack_2f8 = *(undefined4 *)(lVar36 + 0x70);
              local_2f4 = *(undefined4 *)(lVar36 + 0x74);
              local_2f0 = *(undefined4 *)(lVar36 + 0x78);
              local_2ec = *(undefined8 *)(lVar36 + 0x7c);
              uStack_2e4 = *(undefined8 *)(lVar36 + 0x84);
              local_2d8 = *(undefined8 *)(lVar36 + 0x90);
              local_2d0 = *(undefined8 *)(lVar36 + 0x98);
              local_2c8 = *(undefined8 *)(lVar36 + 0xa0);
              if (local_316 != '\0') {
                uVar19 = crash_write_dump(DAT_180d9d9a8,800,0x10,3);
                plVar18 = (longlong *)FUN_180340940(uVar19,4);
                local_470 = plVar18;
                if (plVar18 != (longlong *)0x0) {
                  (**(code **)(*plVar18 + 0x28))(plVar18);
                }
                puVar21 = &DAT_180a6d643;
                if (local_360 != (undefined1 *)0x0) {
                  puVar21 = local_360;
                }
                (**(code **)(plVar18[0x56] + 0x10))(plVar18 + 0x56,puVar21);
                FUN_180342dc0(local_460,plVar18,0,0);
                fVar53 = local_4c8;
                uVar10 = _UNK_180ae269c;
                fVar9 = _UNK_180ae2698;
                fVar8 = _UNK_180ae2694;
                fVar7 = DAT_180ae2690;
                uVar5 = _UNK_180ae268c;
                fVar49 = _UNK_180ae2688;
                fVar48 = _UNK_180ae2684;
                fVar47 = _DAT_180ae2680;
                uVar51 = _UNK_180ae267c;
                fVar52 = _UNK_180ae2678;
                fVar50 = _UNK_180ae2674;
                local_1b8 = _DAT_180ae2670;
                fStack_1b4 = _UNK_180ae2674;
                fStack_1b0 = _UNK_180ae2678;
                uStack_1ac = _UNK_180ae267c;
                local_1a8 = _DAT_180ae2680;
                fStack_1a4 = _UNK_180ae2684;
                fStack_1a0 = _UNK_180ae2688;
                uStack_19c = _UNK_180ae268c;
                local_198 = DAT_180ae2690;
                fStack_194 = _UNK_180ae2694;
                fStack_190 = _UNK_180ae2698;
                uStack_18c = _UNK_180ae269c;
                local_188 = fVar56;
                fStack_184 = fVar57;
                fStack_180 = fVar58;
                uStack_17c = uVar15;
                if ((((local_4c8 != *(float *)(plVar18 + 0xc)) ||
                     (*(float *)((longlong)plVar18 + 100) != 0.0)) ||
                    ((*(float *)(plVar18 + 0xd) != 0.0 ||
                     (((_DAT_180ae2670 != *(float *)(plVar18 + 6) ||
                       (_UNK_180ae2674 != *(float *)((longlong)plVar18 + 0x34))) ||
                      (_UNK_180ae2678 != *(float *)(plVar18 + 7))))))) ||
                   (((_DAT_180ae2680 != *(float *)(plVar18 + 8) ||
                     (_UNK_180ae2684 != *(float *)((longlong)plVar18 + 0x44))) ||
                    ((_UNK_180ae2688 != *(float *)(plVar18 + 9) ||
                     (((DAT_180ae2690 != *(float *)(plVar18 + 10) ||
                       (_UNK_180ae2694 != *(float *)((longlong)plVar18 + 0x54))) ||
                      (_UNK_180ae2698 != *(float *)(plVar18 + 0xb))))))))) {
                  *(float *)(plVar18 + 6) = _DAT_180ae2670;
                  *(float *)((longlong)plVar18 + 0x34) = fVar50;
                  *(float *)(plVar18 + 7) = fVar52;
                  *(undefined4 *)((longlong)plVar18 + 0x3c) = uVar51;
                  *(float *)(plVar18 + 8) = fVar47;
                  *(float *)((longlong)plVar18 + 0x44) = fVar48;
                  *(float *)(plVar18 + 9) = fVar49;
                  *(undefined4 *)((longlong)plVar18 + 0x4c) = uVar5;
                  *(float *)(plVar18 + 10) = fVar7;
                  *(float *)((longlong)plVar18 + 0x54) = fVar8;
                  *(float *)(plVar18 + 0xb) = fVar9;
                  *(undefined4 *)((longlong)plVar18 + 0x5c) = uVar10;
                  *(float *)(plVar18 + 0xc) = fVar56;
                  *(float *)((longlong)plVar18 + 100) = fVar57;
                  *(float *)(plVar18 + 0xd) = fVar58;
                  *(undefined4 *)((longlong)plVar18 + 0x6c) = uVar15;
                  FUN_180293200(plVar18);
                  plVar20 = (longlong *)plVar18[0x4f];
                  if (plVar20 != (longlong *)0x0) {
                    puVar22 = (undefined8 *)matrix3_extract_scale(plVar18 + 0xe,local_178);
                    uVar19 = puVar22[1];
                    *(undefined8 *)((longlong)plVar20 + 0x1c) = *puVar22;
                    *(undefined8 *)((longlong)plVar20 + 0x24) = uVar19;
                    (**(code **)(*plVar20 + 0xd0))(plVar20,plVar18 + 0xe);
                  }
                  plVar20 = (longlong *)plVar18[0x51];
                  if (plVar20 != (longlong *)0x0) {
                    puVar22 = (undefined8 *)matrix3_extract_scale(plVar18 + 0xe,local_168);
                    uVar19 = puVar22[1];
                    *(undefined8 *)((longlong)plVar20 + 0x1c) = *puVar22;
                    *(undefined8 *)((longlong)plVar20 + 0x24) = uVar19;
                    (**(code **)(*plVar20 + 0xd0))(plVar20,plVar18 + 0xe);
                  }
                  bVar2 = *(byte *)(plVar18 + 0x62);
                  *(byte *)(plVar18 + 0x62) = (bVar2 * '\x02' ^ bVar2) & 0x20 ^ bVar2 | 0x10;
                  if (((*(uint *)((longlong)plVar18 + 0x2d4) >> 0x1c & 1) == 0) && (plVar18[4] != 0)
                     ) {
                    render_task_ring_enqueue(plVar18[4],plVar18,1,0);
                  }
                  iVar14 = (int)(plVar18[0x3c] - plVar18[0x3b] >> 3);
                  if (0 < iVar14) {
                    do {
                      lVar36 = *(longlong *)(plVar18[0x3b] + lVar43 * 8);
                      plVar20 = *(longlong **)(lVar36 + 0x278);
                      if (plVar20 != (longlong *)0x0) {
                        (**(code **)(*plVar20 + 0x1f8))();
                      }
                      uVar19 = FUN_180353cd0(lVar36,plVar18 + 0xe);
                      FUN_1803460f0(uVar19,1);
                      lVar43 = lVar43 + 1;
                    } while (lVar43 < iVar14);
                  }
                }
                local_558 = (longlong)local_324 * 0x50 + *(longlong *)(lVar25 + 0xb0);
                local_3e8 = _DAT_180b28620;
                uStack_3e0 = _UNK_180b28628;
                local_4d8[0] = 0.0;
                local_4d8[1] = 0.0;
                local_4d8[2] = 0.0;
                local_578 = 0;
                local_570 = 0;
                local_2b0 = &local_560;
                do {
                  lVar25 = local_570;
                  iVar14 = local_578;
                  uVar44 = 0;
                  uVar19 = crash_write_dump(DAT_180d9d9a8,800,0x10,3);
                  plVar20 = (longlong *)FUN_180340940(uVar19,4);
                  local_2b8 = plVar20;
                  if (plVar20 != (longlong *)0x0) {
                    (**(code **)(*plVar20 + 0x28))(plVar20);
                  }
                  local_550 = rglVarString::vftable;
                  local_538 = 0;
                  local_548 = (undefined4 *)0x0;
                  local_540 = 0;
                  puVar23 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
                  *(undefined1 *)puVar23 = 0;
                  uVar39 = (ulonglong)puVar23 & 0xffffffffffc00000;
                  if (uVar39 != 0) {
                    lVar36 = ((longlong)puVar23 - uVar39 >> 0x10) * 0x50 + 0x80 + uVar39;
                    puVar37 = (uint *)(lVar36 - (ulonglong)*(uint *)(lVar36 + 4));
                    uVar44 = puVar37[7];
                    uVar40 = (ulonglong)uVar44;
                    if ((*(byte *)((longlong)puVar37 + 0xe) & 2) == 0) {
                      if (0x3ffffff < uVar40) {
                        uVar44 = *puVar37 << 0x10;
                      }
                    }
                    else {
                      uVar27 = uVar40;
                      if (0x3ffffff < uVar40) {
                        uVar27 = (ulonglong)*puVar37 << 0x10;
                      }
                      if (0x3ffffff < uVar40) {
                        uVar44 = *puVar37 << 0x10;
                      }
                      uVar44 = uVar44 - (int)(((longlong)puVar23 -
                                              (((longlong)((longlong)puVar37 + (-0x80 - uVar39)) /
                                               0x50) * 0x10000 + uVar39)) % uVar27);
                    }
                  }
                  *puVar23 = DAT_180b16c20;
                  local_540 = 3;
                  local_548 = puVar23;
                  local_538._0_4_ = uVar44;
                  vsnprintf_format_buffer(local_f8,&DAT_180adebe8,iVar14);
                  lVar36 = -1;
                  do {
                    lVar43 = lVar36;
                    lVar36 = lVar43 + 1;
                  } while (local_f8[lVar43 + 1] != '\0');
                  if (0 < (int)(lVar43 + 1)) {
                    iVar14 = (int)lVar43;
                    if ((iVar14 + 4 != 0) && (uVar44 < iVar14 + 5U)) {
                      local_598 = (double)CONCAT71(local_598._1_7_,0x13);
                      puVar23 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,puVar23,iVar14 + 5U,0x10);
                      uVar39 = (ulonglong)puVar23 & 0xffffffffffc00000;
                      local_548 = puVar23;
                      if (uVar39 == 0) {
                        local_538._0_4_ = 0;
                      }
                      else {
                        lVar36 = ((longlong)puVar23 - uVar39 >> 0x10) * 0x50 + 0x80 + uVar39;
                        puVar37 = (uint *)(lVar36 - (ulonglong)*(uint *)(lVar36 + 4));
                        if ((*(byte *)((longlong)puVar37 + 0xe) & 2) == 0) {
                          local_538._0_4_ = puVar37[7];
                          if (0x3ffffff < (uint)local_538) {
                            local_538._0_4_ = *puVar37 << 0x10;
                          }
                        }
                        else {
                          local_538._0_4_ = puVar37[7];
                          if ((uint)local_538 < 0x4000000) {
                            uVar40 = (ulonglong)(uint)local_538;
                          }
                          else {
                            uVar40 = (ulonglong)*puVar37 << 0x10;
                          }
                          if (0x3ffffff < (uint)local_538) {
                            local_538._0_4_ = *puVar37 << 0x10;
                          }
                          local_538._0_4_ =
                               (uint)local_538 -
                               (int)(((longlong)puVar23 -
                                     (((longlong)((longlong)puVar37 + (-0x80 - uVar39)) / 0x50) *
                                      0x10000 + uVar39)) % uVar40);
                        }
                      }
                    }
                    memcpy((undefined1 *)((longlong)puVar23 + 3),local_f8,(longlong)(iVar14 + 2));
                    local_540 = iVar14 + 4;
                  }
                  puVar31 = (undefined4 *)&DAT_180a6d643;
                  if (puVar23 != (undefined4 *)0x0) {
                    puVar31 = puVar23;
                  }
                  (**(code **)(plVar20[0x56] + 0x10))(plVar20 + 0x56,puVar31);
                  FUN_180342dc0(plVar18,plVar20,0,0);
                  lVar36 = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
                  lVar43 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678);
                  lVar45 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
                  lVar3 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
                  lVar4 = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
                  lVar24 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
                  lStack_250 = _UNK_180ae26a8;
                  iVar14 = local_578 + -1;
                  local_258 = CONCAT44((int)((ulonglong)_DAT_180ae26a0 >> 0x20),(float)iVar14);
                  plVar18 = plVar20 + 6;
                  local_288 = lVar36;
                  lStack_280 = lVar43;
                  local_278 = lVar45;
                  lStack_270 = lVar3;
                  local_268 = lVar4;
                  lStack_260 = lVar24;
                  cVar13 = FUN_1802c7680(plVar18,&local_288);
                  if (cVar13 != '\0') {
                    *plVar18 = lVar36;
                    plVar18[1] = lVar43;
                    plVar18[2] = lVar45;
                    plVar18[3] = lVar3;
                    plVar18[4] = lVar4;
                    plVar18[5] = lVar24;
                    plVar18[6] = local_258;
                    plVar18[7] = lStack_250;
                    uVar19 = FUN_180293200(plVar20);
                    FUN_1803460f0(uVar19,1,0);
                  }
                  (**(code **)(*local_510 + 0xb8))(local_510,&local_478);
                  local_488 = &local_560;
                  local_560 = local_478;
                  if (local_478 != (longlong *)0x0) {
                    (**(code **)(*local_478 + 0x28))();
                  }
                  FUN_180349940(plVar20,local_560,1);
                  if (local_560 != (longlong *)0x0) {
                    (**(code **)(*local_560 + 0x38))();
                  }
                  if (local_478 != (longlong *)0x0) {
                    (**(code **)(*local_478 + 0x38))();
                  }
                  local_550 = rglVarString::vftable;
                  if (puVar23 != (undefined4 *)0x0) {
                    FUN_18074b280(puVar23);
                  }
                  local_548 = (undefined4 *)0x0;
                  local_538 = (ulonglong)local_538._4_4_ << 0x20;
                  local_550 = rglString_base::vftable;
                  if (plVar20 != (longlong *)0x0) {
                    (**(code **)(*plVar20 + 0x38))(plVar20);
                  }
                  lVar36 = local_508;
                  local_3d8 = fVar56;
                  fStack_3d4 = fVar57;
                  fStack_3d0 = fVar58;
                  uStack_3cc = uVar15;
                  fVar53 = fVar53 + (float)iVar14;
                  local_4b8 = (float *)0x0;
                  pfStack_4b0 = (float *)0x0;
                  local_4a8 = (float *)0x0;
                  local_4a0 = 3;
                  if (local_508 != 0) {
                    pfStack_4b0 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,local_508 * 0x28,3);
                    local_4a8 = pfStack_4b0 + lVar36 * 10;
                  }
                  fVar50 = 0.0;
                  iVar14 = 0;
                  local_500 = 0;
                  lVar43 = lVar25;
                  if (3 < lVar36) {
                    lVar3 = *(longlong *)(local_568 + 0x18);
                    lVar45 = lVar25 * 4;
                    pfVar41 = (float *)((longlong)&local_3e8 + lVar45);
                    pfVar33 = (float *)(lVar3 + 8);
                    pfVar38 = (float *)(lVar3 + 0x14);
                    lVar4 = *(longlong *)(local_558 + 8);
                    pfVar29 = (float *)(lVar4 + 0x14);
                    local_3f0 = lVar45 + 0x1c;
                    lVar35 = lVar4 - lVar3;
                    local_488 = (longlong **)(lVar45 + -8);
                    lVar24 = (local_508 - 4U >> 2) + 1;
                    local_500 = lVar24 * 4;
                    do {
                      fVar48 = *(float *)((longlong)pfVar33 + lVar35) - *pfVar33;
                      fVar52 = *(float *)((longlong)pfVar33 + lVar35 + -4) - pfVar33[-1];
                      fVar47 = *(float *)((longlong)pfVar33 + lVar35 + -8) - pfVar33[-2];
                      if (fVar54 < fVar47 * fVar47 + fVar52 * fVar52 + fVar48 * fVar48) {
                        fVar50 = ((float)((uint)(*(float *)((longlong)pfVar33 +
                                                           (lVar45 - lVar3) + lVar4 + -8) - *pfVar41
                                                ) & uVar11) /
                                  (float)((uint)(pfVar33[lVar25 + -2] - *pfVar41) & uVar11) + fVar50
                                 ) - fVar55;
                        iVar14 = iVar14 + 1;
                      }
                      fVar52 = *(float *)((longlong)pfVar33 + lVar35 + 8) - pfVar33[2];
                      if (fVar54 < (*pfVar29 - *pfVar38) * (*pfVar29 - *pfVar38) + fVar52 * fVar52 +
                                   (pfVar29[1] - pfVar38[1]) * (pfVar29[1] - pfVar38[1])) {
                        fVar50 = ((float)((uint)(pfVar29[lVar25 + -1] - *pfVar41) & uVar11) /
                                  (float)((uint)(pfVar38[lVar25 + -1] - *pfVar41) & uVar11) + fVar50
                                 ) - fVar55;
                        iVar14 = iVar14 + 1;
                      }
                      fVar52 = *(float *)((longlong)pfVar33 + lVar35 + 0x18) - pfVar33[6];
                      if (fVar54 < fVar52 * fVar52 +
                                   (pfVar29[4] - pfVar38[4]) * (pfVar29[4] - pfVar38[4]) +
                                   (pfVar29[5] - pfVar38[5]) * (pfVar29[5] - pfVar38[5])) {
                        fVar50 = ((float)((uint)(pfVar29[lVar25 + 3] - *pfVar41) & uVar11) /
                                  (float)((uint)(pfVar38[lVar25 + 3] - *pfVar41) & uVar11) + fVar50)
                                 - fVar55;
                        iVar14 = iVar14 + 1;
                      }
                      fVar52 = *(float *)((longlong)pfVar33 + lVar35 + 0x28) - pfVar33[10];
                      if (fVar54 < fVar52 * fVar52 +
                                   (pfVar29[8] - pfVar38[8]) * (pfVar29[8] - pfVar38[8]) +
                                   (pfVar29[9] - pfVar38[9]) * (pfVar29[9] - pfVar38[9])) {
                        fVar50 = ((float)((uint)(pfVar29[lVar25 + 7] - *pfVar41) & uVar11) /
                                  (float)((uint)(pfVar38[lVar25 + 7] - *pfVar41) & uVar11) + fVar50)
                                 - fVar55;
                        iVar14 = iVar14 + 1;
                      }
                      pfVar33 = pfVar33 + 0x10;
                      pfVar38 = pfVar38 + 0x10;
                      pfVar29 = pfVar29 + 0x10;
                      lVar24 = lVar24 + -1;
                      lVar36 = local_508;
                      lVar43 = local_570;
                    } while (lVar24 != 0);
                  }
                  if (local_500 < lVar36) {
                    pfVar33 = (float *)(local_500 * 0x10 + *(longlong *)(local_558 + 8));
                    pfVar38 = (float *)(*(longlong *)(local_568 + 0x18) + 4 + local_500 * 0x10);
                    lVar25 = lVar36 - local_500;
                    do {
                      fVar52 = *pfVar33 -
                               *(float *)((*(longlong *)(local_568 + 0x18) -
                                          *(longlong *)(local_558 + 8)) + (longlong)pfVar33);
                      if (fVar54 < (pfVar33[1] - *pfVar38) * (pfVar33[1] - *pfVar38) +
                                   fVar52 * fVar52 +
                                   (pfVar33[2] - pfVar38[1]) * (pfVar33[2] - pfVar38[1])) {
                        fVar52 = *(float *)((longlong)&local_3e8 + lVar43 * 4);
                        fVar50 = ((float)((uint)(pfVar33[lVar43] - fVar52) & uVar11) /
                                  (float)((uint)(pfVar38[lVar43 + -1] - fVar52) & uVar11) + fVar50)
                                 - fVar55;
                        iVar14 = iVar14 + 1;
                      }
                      pfVar38 = pfVar38 + 4;
                      pfVar33 = pfVar33 + 4;
                      lVar25 = lVar25 + -1;
                    } while (lVar25 != 0);
                  }
                  fVar52 = DAT_180b26b00 / (float)iVar14;
                  pfVar38 = pfStack_4b0;
                  pfVar33 = pfStack_4b0;
                  local_4b8 = pfStack_4b0;
                  if (0 < lVar36) {
                    lVar45 = 0;
                    lVar25 = local_568;
                    lVar43 = local_558;
                    pfVar29 = local_4a8;
                    pfVar41 = pfStack_4b0;
                    pfVar34 = pfStack_4b0;
                    do {
                      pauVar28 = (undefined1 (*) [16])(*(longlong *)(lVar25 + 0x18) + lVar45);
                      pfVar32 = (float *)(*(longlong *)(lVar43 + 8) + lVar45);
                      fVar49 = pfVar32[2] - *(float *)(*pauVar28 + 8);
                      fVar47 = pfVar32[1] - *(float *)(*pauVar28 + 4);
                      fVar48 = *pfVar32 - *(float *)*pauVar28;
                      pfVar38 = pfVar41;
                      pfVar33 = pfVar34;
                      if (fVar54 < fVar48 * fVar48 + fVar47 * fVar47 + fVar49 * fVar49) {
                        fVar47 = *(float *)((longlong)&local_3e8 + local_570 * 4);
                        fVar48 = (float)((uint)(*(float *)(*pauVar28 + local_570 * 4) - fVar47) &
                                        uVar11);
                        fVar47 = (float)((uint)(pfVar32[local_570] - fVar47) & uVar11) / fVar48 -
                                 fVar55;
                        local_400 = fVar48;
                        local_3fc = fVar47;
                        if (fVar52 * fVar50 < fVar47) {
                          uVar19 = *(undefined8 *)pfVar32;
                          uVar17 = *(undefined8 *)(pfVar32 + 2);
                          local_150 = uVar19;
                          uStack_148 = uVar17;
                          auVar1 = *pauVar28;
                          local_140 = auVar1;
                          if (pfVar34 < pfVar29) {
                            pfVar33 = pfVar34 + 10;
                            *pfVar34 = fVar48;
                            pfVar34[1] = fVar47;
                            *(undefined8 *)(pfVar34 + 2) = uVar19;
                            *(undefined8 *)(pfVar34 + 4) = uVar17;
                            *(undefined1 (*) [16])(pfVar34 + 6) = auVar1;
                            pfStack_4b0 = pfVar33;
                          }
                          else {
                            lVar25 = ((longlong)pfVar34 - (longlong)pfVar41) / 0x28;
                            if (lVar25 == 0) {
                              lVar25 = 1;
LAB_180596098:
                              pfVar38 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 0x28,3);
                            }
                            else {
                              lVar25 = lVar25 * 2;
                              if (lVar25 != 0) goto LAB_180596098;
                              pfVar38 = (float *)0x0;
                            }
                            pfVar33 = pfVar38;
                            if (pfVar41 != pfVar34) {
                              lVar43 = (longlong)pfVar38 - (longlong)pfVar41;
                              pfVar29 = pfVar41 + 2;
                              do {
                                *pfVar33 = pfVar29[-2];
                                *(float *)(lVar43 + -4 + (longlong)pfVar29) = pfVar29[-1];
                                uVar6 = *(undefined8 *)(pfVar29 + 2);
                                *(undefined8 *)((longlong)pfVar29 + lVar43) = *(undefined8 *)pfVar29
                                ;
                                ((undefined8 *)((longlong)pfVar29 + lVar43))[1] = uVar6;
                                uVar6 = *(undefined8 *)(pfVar29 + 6);
                                puVar22 = (undefined8 *)(lVar43 + 0x10 + (longlong)pfVar29);
                                *puVar22 = *(undefined8 *)(pfVar29 + 4);
                                puVar22[1] = uVar6;
                                pfVar33 = pfVar33 + 10;
                                pfVar32 = pfVar29 + 8;
                                pfVar29 = pfVar29 + 10;
                              } while (pfVar32 != pfVar34);
                            }
                            *pfVar33 = fVar48;
                            pfVar33[1] = fVar47;
                            *(undefined8 *)(pfVar33 + 2) = uVar19;
                            *(undefined8 *)(pfVar33 + 4) = uVar17;
                            *(undefined1 (*) [16])(pfVar33 + 6) = auVar1;
                            pfVar33 = pfVar33 + 10;
                            if (pfVar41 != (float *)0x0) {
                              FUN_18074b280(pfVar41);
                            }
                            pfVar29 = pfVar38 + lVar25 * 10;
                            lVar25 = local_568;
                            lVar43 = local_558;
                            local_4b8 = pfVar38;
                            pfStack_4b0 = pfVar33;
                            local_4a8 = pfVar29;
                          }
                        }
                      }
                      lVar45 = lVar45 + 0x10;
                      lVar36 = lVar36 + -1;
                      pfVar41 = pfVar38;
                      pfVar34 = pfVar33;
                    } while (lVar36 != 0);
                  }
                  if (pfVar38 != pfVar33) {
                    iVar14 = 0;
                    lVar25 = ((longlong)pfVar33 - (longlong)pfVar38) / 0x28;
                    for (lVar36 = lVar25; lVar36 != 0; lVar36 = lVar36 >> 1) {
                      iVar14 = iVar14 + 1;
                    }
                    FUN_1805969b0(pfVar38,pfVar33,(longlong)(iVar14 + -1) * 2,0);
                    if (lVar25 < 0x1d) {
                      FUN_1805968e0(pfVar38,pfVar33);
                    }
                    else {
                      pfVar29 = pfVar38 + 0x118;
                      FUN_1805968e0(pfVar38,pfVar29);
                      if (pfVar29 != pfVar33) {
                        pfVar41 = pfVar38 + 0x11e;
                        do {
                          local_248 = *pfVar29;
                          local_244 = pfVar41[-5];
                          pfVar34 = pfVar41 + -4;
                          local_240 = *(undefined8 *)pfVar34;
                          uStack_238 = *(undefined8 *)(pfVar41 + -2);
                          local_230 = *(undefined8 *)pfVar41;
                          uStack_228 = *(undefined8 *)(pfVar41 + 2);
                          fVar50 = pfVar41[-0x10];
                          pfVar32 = pfVar29;
                          if (fVar50 < local_248) {
                            pfVar30 = pfVar41 + -0xe;
                            do {
                              *pfVar32 = fVar50;
                              uVar19 = *(undefined8 *)(pfVar30 + 6);
                              *(undefined8 *)(pfVar34 + 4) = *(undefined8 *)(pfVar30 + 4);
                              *(undefined8 *)(pfVar34 + 6) = uVar19;
                              uVar19 = *(undefined8 *)(pfVar30 + 2);
                              *(undefined8 *)pfVar34 = *(undefined8 *)pfVar30;
                              *(undefined8 *)(pfVar34 + 2) = uVar19;
                              pfVar34[-1] = pfVar30[-1];
                              pfVar32 = pfVar32 + -10;
                              pfVar34 = pfVar34 + -10;
                              fVar50 = pfVar30[-0xc];
                              pfVar30 = pfVar30 + -10;
                            } while (fVar50 < local_248);
                          }
                          *pfVar32 = local_248;
                          *(undefined8 *)(pfVar32 + 6) = local_230;
                          *(undefined8 *)(pfVar32 + 8) = uStack_228;
                          *(undefined8 *)(pfVar32 + 2) = local_240;
                          *(undefined8 *)(pfVar32 + 4) = uStack_238;
                          pfVar32[1] = local_244;
                          pfVar29 = pfVar29 + 10;
                          pfVar41 = pfVar41 + 10;
                        } while (pfVar29 != pfVar33);
                      }
                    }
                  }
                  fVar47 = fStack_3d0;
                  fVar52 = fStack_3d4;
                  uVar51 = DAT_180b274e8;
                  fVar50 = DAT_180b27244;
                  iVar16 = (int)(((longlong)pfVar33 - (longlong)pfVar38) / 0x28);
                  iVar14 = 5;
                  if (iVar16 < 5) {
                    iVar14 = iVar16;
                  }
                  if (iVar14 == 0) {
                    if (pfVar38 != (float *)0x0) {
                      FUN_18074b280(pfVar38);
                    }
                  }
                  else {
                    fVar48 = 0.0;
                    iVar16 = 0;
                    iVar42 = 0;
                    if (pfVar38 != pfVar33) {
                      local_414 = 0x7f7fffff;
                      local_424 = 0x7f7fffff;
                      fVar49 = local_498._4_4_;
                      pfVar29 = pfVar38 + 7;
                      do {
                        if (iVar42 < iVar14) {
                          fVar48 = fVar48 + pfVar29[-6];
                          iVar16 = iVar16 + 1;
                        }
                        local_418 = fVar47 + pfVar29[1];
                        local_41c = fVar52 + fVar49 + *pfVar29;
                        local_420 = pfVar29[-1] + fVar50 + fVar53;
                        uVar5 = DAT_180d0096c;
                        if (iVar42 < iVar14) {
                          uVar5 = DAT_180d00998;
                        }
                        local_428 = (fVar47 + pfVar29[-3]) - local_418;
                        local_42c = (fVar52 + fVar49 + pfVar29[-4]) - local_41c;
                        local_430 = (pfVar29[-5] + fVar50 + fVar53) - local_420;
                        local_590 = (undefined1 *)CONCAT44(local_590._4_4_,uVar51);
                        local_598 = (double)((ulonglong)local_598 & 0xffffffffffffff00);
                        FUN_18072ee90(DAT_180d9d9f8,&local_420,&local_430,uVar5);
                        iVar42 = iVar42 + 1;
                        pfVar41 = pfVar29 + 3;
                        pfVar29 = pfVar29 + 10;
                        fVar54 = DAT_180b267e8;
                        fVar55 = DAT_180b26e1c;
                      } while (pfVar41 != pfVar33);
                    }
                    lVar25 = local_570;
                    local_4d8[local_570] = fVar48 / (float)iVar16;
                    local_570 = lVar25;
                    if (pfVar38 != (float *)0x0) {
                      FUN_18074b280(pfVar38);
                      local_570 = lVar25;
                    }
                  }
                  fVar47 = local_4c8;
                  local_578 = local_578 + 1;
                  local_570 = local_570 + 1;
                  plVar18 = local_470;
                  fVar53 = local_4c8;
                } while (local_578 < 3);
                local_4f8 = rglVarString::vftable;
                local_4e0 = 0;
                local_4f0 = (undefined1 *)0x0;
                local_4e8 = 0;
                local_590 = &DAT_180a6d643;
                if (local_360 != (undefined1 *)0x0) {
                  local_590 = local_360;
                }
                local_598 = (double)local_4d8[2];
                FUN_180723470(&local_4f8,"Scale %f %f %f, deform %s",(double)local_4d8[0],
                              (double)local_4d8[1]);
                uVar19 = DAT_180d9d9f8;
                uVar51 = DAT_180d0096c;
                fVar50 = DAT_180b27244;
                puVar21 = &DAT_180a6d643;
                if (local_4f0 != (undefined1 *)0x0) {
                  puVar21 = local_4f0;
                }
                local_410 = fVar47 + DAT_180b27244;
                fVar52 = local_498._4_4_;
                local_40c = local_498._4_4_;
                local_408 = 0x40400000;
                local_404 = 0x7f7fffff;
                uVar17 = FUN_180722ca0(&local_3a8,puVar21);
                local_590 = (undefined1 *)CONCAT44(local_590._4_4_,DAT_180b274e8);
                local_598 = 0.0;
                FUN_18072ea80(uVar19,&local_410,uVar17,uVar51);
                local_3a8 = rglVarString::vftable;
                if (local_3a0 != 0) {
                  FUN_18074b280();
                }
                local_3a0 = 0;
                local_390 = 0;
                local_3a8 = rglString_base::vftable;
                local_4c8 = fVar47 + DAT_180b271b8;
                local_4f8 = rglVarString::vftable;
                if (local_4f0 != (undefined1 *)0x0) {
                  FUN_18074b280();
                }
                local_4f0 = (undefined1 *)0x0;
                local_4e0 = local_4e0 & 0xffffffff00000000;
                local_4f8 = rglString_base::vftable;
                lVar25 = local_568;
                fVar56 = local_4c8;
                fVar57 = fStack_4c4;
                fVar58 = fStack_4c0;
                uVar15 = uStack_4bc;
                if (local_470 != (longlong *)0x0) {
                  (**(code **)(*local_470 + 0x38))();
                  lVar25 = local_568;
                  fVar56 = local_4c8;
                  fVar57 = fStack_4c4;
                  fVar58 = fStack_4c0;
                  uVar15 = uStack_4bc;
                }
              }
              FUN_180584240(local_368);
              local_468 = local_468 + 1;
              puVar26 = local_450;
              uVar51 = DAT_180b274e8;
            } while (local_468 < (longlong)local_448);
          }
          mesh_release_edit_lock(&local_388);
          plVar18 = local_458;
          if (local_460 != (longlong *)0x0) {
            (**(code **)(*local_460 + 0x38))();
            plVar18 = local_458;
          }
        }
LAB_1805964d5:
        puVar26 = (undefined *)FUN_180772760(puVar26);
        local_450 = puVar26;
      } while (puVar26 != &DAT_180da4b88);
    }
    if (plVar18 != (longlong *)0x0) {
      (**(code **)(*plVar18 + 0x38))(plVar18);
    }
  }
  return;
}




/* FUN_1805966f0 @ 0x1805966f0 */

undefined8 * FUN_1805966f0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = object_shaker::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined4 *)pcVar3 = s_Button_180ae926c._0_4_;
  *(undefined2 *)(pcVar3 + 4) = s_Button_180ae926c._4_2_;
  pcVar3[6] = s_Button_180ae926c[6];
  local_30 = 6;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0xf,0xb);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return puVar2;
}




/* FUN_180596820 @ 0x180596820 */

void FUN_180596820(longlong param_1)

{
  char cVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_res18 [16];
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
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (0 < DAT_180da4ed0) {
    FUN_180593df0(DAT_180da4eb0 + 0xe10,&local_78,local_res18);
    lVar3 = *(longlong *)(param_1 + 0x18);
    local_68 = *(undefined4 *)(lVar3 + 0x60);
    uStack_64 = *(undefined4 *)(lVar3 + 100);
    uStack_60 = *(undefined4 *)(lVar3 + 0x68);
    uStack_5c = *(undefined4 *)(lVar3 + 0x6c);
    FUN_180737930(&local_38,&local_78);
    puVar2 = (undefined4 *)(lVar3 + 0x30);
    uVar4 = *(undefined4 *)(lVar3 + 0x60);
    uVar5 = *(undefined4 *)(lVar3 + 100);
    uVar6 = *(undefined4 *)(lVar3 + 0x68);
    uVar7 = *(undefined4 *)(lVar3 + 0x6c);
    local_78 = local_38;
    uStack_74 = uStack_34;
    uStack_70 = uStack_30;
    uStack_6c = uStack_2c;
    local_68 = local_28;
    uStack_64 = uStack_24;
    uStack_60 = uStack_20;
    uStack_5c = uStack_1c;
    local_58 = local_18;
    uStack_54 = uStack_14;
    uStack_50 = uStack_10;
    uStack_4c = uStack_c;
    local_48 = uVar4;
    uStack_44 = uVar5;
    uStack_40 = uVar6;
    uStack_3c = uVar7;
    cVar1 = FUN_1802c7680(puVar2,&local_78);
    if (cVar1 != '\0') {
      *puVar2 = local_38;
      puVar2[1] = uStack_34;
      puVar2[2] = uStack_30;
      puVar2[3] = uStack_2c;
      puVar2[4] = local_28;
      puVar2[5] = uStack_24;
      puVar2[6] = uStack_20;
      puVar2[7] = uStack_1c;
      puVar2[8] = local_18;
      puVar2[9] = uStack_14;
      puVar2[10] = uStack_10;
      puVar2[0xb] = uStack_c;
      puVar2[0xc] = uVar4;
      puVar2[0xd] = uVar5;
      puVar2[0xe] = uVar6;
      puVar2[0xf] = uVar7;
      uVar4 = FUN_180293200(lVar3);
      FUN_1803460f0(uVar4,1,0);
    }
  }
  return;
}




/* FUN_1805968e0 @ 0x1805968e0 */

void FUN_1805968e0(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  
  if ((param_1 != param_2) && (pfVar12 = param_1 + 10, pfVar12 != param_2)) {
    pfVar13 = param_1 + 0x10;
    do {
      fVar2 = *pfVar12;
      pfVar10 = pfVar13 + -4;
      fVar3 = pfVar13[-5];
      uVar4 = *(undefined8 *)pfVar10;
      uVar5 = *(undefined8 *)(pfVar13 + -2);
      uVar6 = *(undefined8 *)pfVar13;
      uVar7 = *(undefined8 *)(pfVar13 + 2);
      pfVar9 = pfVar10;
      pfVar11 = pfVar12;
      pfVar1 = pfVar12;
      while (pfVar1 != param_1) {
        pfVar1 = pfVar9 + -0xc;
        if (fVar2 <= pfVar9[-0xc]) break;
        *pfVar11 = pfVar9[-0xc];
        pfVar11 = pfVar11 + -10;
        uVar8 = *(undefined8 *)(pfVar9 + -4);
        *(undefined8 *)(pfVar10 + 4) = *(undefined8 *)(pfVar9 + -6);
        *(undefined8 *)(pfVar10 + 6) = uVar8;
        uVar8 = *(undefined8 *)(pfVar9 + -8);
        *(undefined8 *)pfVar10 = *(undefined8 *)(pfVar9 + -10);
        *(undefined8 *)(pfVar10 + 2) = uVar8;
        pfVar10[-1] = pfVar9[-0xb];
        pfVar10 = pfVar10 + -10;
        pfVar9 = pfVar9 + -10;
      }
      *pfVar11 = fVar2;
      pfVar12 = pfVar12 + 10;
      *(undefined8 *)(pfVar11 + 6) = uVar6;
      *(undefined8 *)(pfVar11 + 8) = uVar7;
      pfVar13 = pfVar13 + 10;
      *(undefined8 *)(pfVar11 + 2) = uVar4;
      *(undefined8 *)(pfVar11 + 4) = uVar5;
      pfVar11[1] = fVar3;
    } while (pfVar12 != param_2);
  }
  return;
}




/* FUN_1805969b0 @ 0x1805969b0 */

void FUN_1805969b0(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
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
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  
  lVar15 = (longlong)param_2 - (longlong)param_1;
  while ((0x487 < lVar15 && (0 < param_3))) {
    fVar18 = *param_1;
    fVar2 = param_2[-10];
    lVar15 = ((longlong)param_2 - (longlong)param_1) / 0x50;
    fVar3 = param_1[lVar15 * 10];
    fVar5 = fVar3;
    pfVar17 = param_1 + lVar15 * 10;
    pfVar16 = param_1;
    fVar4 = fVar18;
    if (fVar3 < fVar18) {
      fVar5 = fVar18;
      pfVar17 = param_1;
      pfVar16 = param_1 + lVar15 * 10;
      fVar4 = fVar3;
    }
    if ((fVar4 <= fVar2) && (pfVar16 = pfVar17, fVar2 < fVar5)) {
      pfVar16 = param_2 + -10;
    }
    fVar2 = *pfVar16;
    fVar3 = pfVar16[2];
    pfVar17 = param_2;
    pfVar16 = param_1;
    while( true ) {
      while (fVar2 < fVar18) {
        pfVar1 = pfVar16 + 10;
        pfVar16 = pfVar16 + 10;
        fVar18 = *pfVar1;
      }
      pfVar17 = pfVar17 + -10;
      if (*pfVar17 <= fVar2 && fVar2 != *pfVar17) {
        do {
          pfVar17 = pfVar17 + -10;
        } while (*pfVar17 <= fVar2 && fVar2 != *pfVar17);
      }
      if (pfVar17 <= pfVar16) break;
      fVar18 = *pfVar16;
      fVar4 = pfVar16[1];
      uVar12 = *(undefined8 *)(pfVar16 + 2);
      uVar13 = *(undefined8 *)(pfVar16 + 4);
      fVar5 = pfVar16[6];
      fVar6 = pfVar16[7];
      fVar7 = pfVar16[8];
      fVar8 = pfVar16[9];
      *pfVar16 = *pfVar17;
      uVar14 = *(undefined8 *)(pfVar17 + 8);
      *(undefined8 *)(pfVar16 + 6) = *(undefined8 *)(pfVar17 + 6);
      *(undefined8 *)(pfVar16 + 8) = uVar14;
      fVar9 = pfVar17[3];
      fVar10 = pfVar17[4];
      fVar11 = pfVar17[5];
      pfVar16[2] = pfVar17[2];
      pfVar16[3] = fVar9;
      pfVar16[4] = fVar10;
      pfVar16[5] = fVar11;
      pfVar16[1] = pfVar17[1];
      pfVar16 = pfVar16 + 10;
      *pfVar17 = fVar18;
      pfVar17[6] = fVar5;
      pfVar17[7] = fVar6;
      pfVar17[8] = fVar7;
      pfVar17[9] = fVar8;
      *(undefined8 *)(pfVar17 + 2) = uVar12;
      *(undefined8 *)(pfVar17 + 4) = uVar13;
      pfVar17[1] = fVar4;
      fVar18 = *pfVar16;
    }
    param_3 = param_3 + -1;
    FUN_1805969b0(pfVar16,param_2,param_3,param_4,fVar2,fVar3);
    lVar15 = (longlong)pfVar16 - (longlong)param_1;
    param_2 = pfVar16;
  }
  if (param_3 == 0) {
    FUN_180596b30(param_1,param_2,param_2,param_4);
  }
  return;
}




/* FUN_180596b30 @ 0x180596b30 */

void FUN_180596b30(float *param_1,float *param_2,float *param_3,undefined1 param_4)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float *pfVar7;
  longlong lVar8;
  float local_58;
  float local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar2 = ((longlong)param_2 - (longlong)param_1) / 0x28;
  if (1 < lVar2) {
    lVar8 = (lVar2 + -2 >> 1) + 1;
    pfVar7 = param_1 + (lVar8 * 5 + 3) * 2;
    do {
      local_58 = pfVar7[-0x10];
      local_54 = pfVar7[-0xf];
      lVar8 = lVar8 + -1;
      local_50 = *(undefined8 *)(pfVar7 + -0xe);
      uStack_48 = *(undefined8 *)(pfVar7 + -0xc);
      local_40 = *(undefined8 *)(pfVar7 + -10);
      uStack_38 = *(undefined8 *)(pfVar7 + -8);
      FUN_180596d50(param_1,lVar8,lVar2,lVar8,&local_58,param_4);
      pfVar7 = pfVar7 + -10;
    } while (lVar8 != 0);
  }
  if (param_2 < param_3) {
    pfVar7 = param_2 + 2;
    do {
      local_58 = pfVar7[-2];
      if (*param_1 < local_58) {
        local_50 = *(undefined8 *)pfVar7;
        uStack_48 = *(undefined8 *)(pfVar7 + 2);
        local_54 = pfVar7[-1];
        local_40 = *(undefined8 *)(pfVar7 + 4);
        uStack_38 = *(undefined8 *)(pfVar7 + 6);
        pfVar7[-2] = *param_1;
        uVar6 = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(pfVar7 + 4) = *(undefined8 *)(param_1 + 6);
        *(undefined8 *)(pfVar7 + 6) = uVar6;
        fVar3 = param_1[3];
        fVar4 = param_1[4];
        fVar5 = param_1[5];
        *pfVar7 = param_1[2];
        pfVar7[1] = fVar3;
        pfVar7[2] = fVar4;
        pfVar7[3] = fVar5;
        pfVar7[-1] = param_1[1];
        FUN_180596d50(param_1,0,lVar2,0,&local_58,param_4);
      }
      pfVar1 = pfVar7 + 8;
      pfVar7 = pfVar7 + 10;
    } while (pfVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -8;
    do {
      local_58 = param_2[-2];
      local_54 = param_2[-1];
      local_50 = *(undefined8 *)param_2;
      uStack_48 = *(undefined8 *)(param_2 + 2);
      local_40 = *(undefined8 *)(param_2 + 4);
      uStack_38 = *(undefined8 *)(param_2 + 6);
      param_2[-2] = *param_1;
      uVar6 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_2 + 6) = uVar6;
      fVar3 = param_1[3];
      fVar4 = param_1[4];
      fVar5 = param_1[5];
      *param_2 = param_1[2];
      param_2[1] = fVar3;
      param_2[2] = fVar4;
      param_2[3] = fVar5;
      param_2[-1] = param_1[1];
      FUN_180596d50(param_1,0,((0x20 - (longlong)param_1) + (longlong)param_2) / 0x28 + -1,0,
                    &local_58,param_4);
      param_2 = param_2 + -10;
    } while (0x4f < (0x20 - (longlong)param_1) + (longlong)param_2);
  }
  return;
}




/* FUN_180596d50 @ 0x180596d50 */

void FUN_180596d50(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  float *param_5)

{
  longlong lVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  
  while( true ) {
    lVar8 = param_4 * 2;
    lVar7 = lVar8 + 2;
    if (param_3 <= lVar7) break;
    fVar5 = *(float *)(param_1 + lVar7 * 0x28);
    pfVar2 = (float *)(param_1 + -0x28 + lVar7 * 0x28);
    lVar8 = lVar8 + 1;
    if (fVar5 < *pfVar2 || fVar5 == *pfVar2) {
      lVar8 = lVar7;
    }
    *(undefined4 *)(param_1 + param_4 * 0x28) = *(undefined4 *)(param_1 + lVar8 * 0x28);
    puVar3 = (undefined8 *)(param_1 + 0x18 + lVar8 * 0x28);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + 0x18 + param_4 * 0x28);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    puVar3 = (undefined8 *)(param_1 + 8 + lVar8 * 0x28);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + 8 + param_4 * 0x28);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    *(undefined4 *)(param_1 + 4 + param_4 * 0x28) = *(undefined4 *)(param_1 + 4 + lVar8 * 0x28);
    param_4 = lVar8;
  }
  lVar1 = param_4;
  if (lVar7 == param_3) {
    lVar1 = lVar8 + 1;
    *(undefined4 *)(param_1 + param_4 * 0x28) = *(undefined4 *)(param_1 + -0x28 + lVar7 * 0x28);
    puVar3 = (undefined8 *)(param_1 + -0x10 + lVar7 * 0x28);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + 0x18 + param_4 * 0x28);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    puVar3 = (undefined8 *)(param_1 + -0x20 + lVar7 * 0x28);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + 8 + param_4 * 0x28);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    *(undefined4 *)(param_1 + 4 + param_4 * 0x28) = *(undefined4 *)(param_1 + -0x24 + lVar7 * 0x28);
  }
  while (param_2 < lVar1) {
    lVar8 = lVar1 + -1 >> 1;
    fVar5 = *(float *)(param_1 + lVar8 * 0x28);
    if (fVar5 < *param_5 || fVar5 == *param_5) break;
    *(float *)(param_1 + lVar1 * 0x28) = fVar5;
    puVar3 = (undefined8 *)(param_1 + 0x18 + lVar8 * 0x28);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + 0x18 + lVar1 * 0x28);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    puVar3 = (undefined8 *)(param_1 + 8 + lVar8 * 0x28);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + 8 + lVar1 * 0x28);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    *(undefined4 *)(param_1 + 4 + lVar1 * 0x28) = *(undefined4 *)(param_1 + 4 + lVar8 * 0x28);
    lVar1 = lVar8;
  }
  *(float *)(param_1 + lVar1 * 0x28) = *param_5;
  uVar6 = *(undefined8 *)(param_5 + 8);
  puVar3 = (undefined8 *)(param_1 + 0x18 + lVar1 * 0x28);
  *puVar3 = *(undefined8 *)(param_5 + 6);
  puVar3[1] = uVar6;
  uVar6 = *(undefined8 *)(param_5 + 4);
  puVar3 = (undefined8 *)(param_1 + 8 + lVar1 * 0x28);
  *puVar3 = *(undefined8 *)(param_5 + 2);
  puVar3[1] = uVar6;
  *(float *)(param_1 + 4 + lVar1 * 0x28) = param_5[1];
  return;
}




/* load_loading_screen_textures @ 0x180596e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_loading_screen_textures(longlong param_1)

{
  uint *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined ***pppuVar8;
  undefined1 auStack_2d8 [32];
  uint local_2b8;
  longlong *local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  longlong *local_298;
  longlong *local_290;
  longlong *local_288;
  longlong *local_280;
  longlong *local_278;
  longlong *local_270;
  undefined8 local_268;
  undefined **local_260;
  char *local_258;
  undefined4 local_250;
  char local_248 [32];
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [32];
  undefined **local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  char local_1d8 [32];
  undefined **local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char local_1a0 [32];
  undefined **local_180;
  char *local_178;
  undefined4 local_170;
  char local_168 [32];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [32];
  undefined **local_110;
  char *local_108;
  undefined4 local_100;
  char local_f8 [32];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [32];
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  local_268 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  uVar7 = 0;
  local_2b8 = 0;
  cVar2 = *(char *)(*DAT_180d91cf0 + 0x93c);
  if (*(longlong *)(param_1 + 0x70) == 0) {
    if (cVar2 == '\0') {
      local_260 = rglConstString<32>::vftable;
      local_258 = local_248;
      local_248[0] = '\0';
      local_250 = 0xc;
      strcpy_s(local_248,0x20,"core_loading");
      pppuVar8 = &local_260;
      uVar7 = 2;
    }
    else {
      local_228 = rglConstString<32>::vftable;
      local_220 = local_210;
      local_210[0] = '\0';
      local_218 = 0x15;
      strcpy_s(local_210,0x20,"console_naval_loading");
      pppuVar8 = &local_228;
      uVar7 = 1;
    }
    local_2b8 = uVar7;
    puVar4 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_298,pppuVar8,1);
    uVar3 = *puVar4;
    *puVar4 = 0;
    local_2b0 = *(longlong **)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    if (local_2b0 != (longlong *)0x0) {
      (**(code **)(*local_2b0 + 0x38))();
    }
    if (local_298 != (longlong *)0x0) {
      (**(code **)(*local_298 + 0x38))();
    }
    if ((uVar7 & 2) != 0) {
      local_2b8 = uVar7 & 0xfffffffd;
      local_260 = rglString_base::vftable;
      uVar7 = local_2b8;
    }
    if ((uVar7 & 1) != 0) {
      uVar7 = uVar7 & 0xfffffffe;
      local_228 = rglString_base::vftable;
      local_2b8 = uVar7;
    }
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x70) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
  }
  if (*(longlong *)(param_1 + 0x78) == 0) {
    if (cVar2 == '\0') {
      local_1f0 = rglConstString<32>::vftable;
      local_1d8[0] = '\0';
      local_1e0 = 0xe;
      local_1e8 = local_1d8;
      strcpy_s(local_1d8,0x20,"core_loading_2");
      pppuVar8 = &local_1f0;
      uVar7 = uVar7 | 8;
    }
    else {
      local_1b8 = rglConstString<32>::vftable;
      local_1b0 = local_1a0;
      local_1a0[0] = '\0';
      local_1a8 = 0x17;
      strcpy_s(local_1a0,0x20,"console_naval_loading_2");
      pppuVar8 = &local_1b8;
      uVar7 = uVar7 | 4;
    }
    local_2b8 = uVar7;
    puVar4 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_290,pppuVar8,1);
    uVar3 = *puVar4;
    *puVar4 = 0;
    local_2b0 = *(longlong **)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = uVar3;
    if (local_2b0 != (longlong *)0x0) {
      (**(code **)(*local_2b0 + 0x38))();
    }
    if (local_290 != (longlong *)0x0) {
      (**(code **)(*local_290 + 0x38))();
    }
    if ((uVar7 & 8) != 0) {
      uVar7 = uVar7 & 0xfffffff7;
      local_1f0 = rglString_base::vftable;
      local_2b8 = uVar7;
    }
    if ((uVar7 & 4) != 0) {
      uVar7 = uVar7 & 0xfffffffb;
      local_1b8 = rglString_base::vftable;
      local_2b8 = uVar7;
    }
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x78) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
  }
  if (*(longlong *)(param_1 + 0x80) == 0) {
    if (*(char *)((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xcc +
                 *(longlong *)(DAT_180d91cf8 + 0x1d20)) == '\0') {
      if (cVar2 == '\0') {
        local_110 = rglConstString<32>::vftable;
        local_108 = local_f8;
        local_f8[0] = '\0';
        local_100 = 0xe;
        strcpy_s(local_f8,0x20,"main_menu_logo");
        pppuVar8 = &local_110;
        uVar7 = uVar7 | 0x80;
      }
      else {
        local_d8 = rglConstString<32>::vftable;
        local_d0 = local_c0;
        local_c0[0] = '\0';
        local_c8 = 0x18;
        strcpy_s(local_c0,0x20,"main_menu_war_sails_logo");
        pppuVar8 = &local_d8;
        uVar7 = uVar7 | 0x40;
      }
      local_2b8 = uVar7;
      puVar4 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_2b0,pppuVar8,1);
      uVar3 = *puVar4;
      *puVar4 = 0;
      local_2a0 = *(longlong **)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      if (local_2a0 != (longlong *)0x0) {
        (**(code **)(*local_2a0 + 0x38))();
      }
      if (local_2b0 != (longlong *)0x0) {
        (**(code **)(*local_2b0 + 0x38))();
      }
      if ((char)uVar7 < '\0') {
        uVar7 = uVar7 & 0xffffff7f;
        local_110 = rglString_base::vftable;
        local_2b8 = uVar7;
      }
      if ((uVar7 & 0x40) != 0) {
        local_2b8 = uVar7 & 0xffffffbf;
        local_d8 = rglString_base::vftable;
      }
    }
    else {
      if (cVar2 == '\0') {
        local_180 = rglConstString<32>::vftable;
        local_178 = local_168;
        local_168[0] = '\0';
        local_170 = 0x12;
        strcpy_s(local_168,0x20,"main_menu_logo_960");
        pppuVar8 = &local_180;
        uVar7 = uVar7 | 0x20;
      }
      else {
        local_148 = rglConstString<32>::vftable;
        local_140 = local_130;
        local_130[0] = '\0';
        local_138 = 0x11;
        strcpy_s(local_130,0x20,"warsails_logo_960");
        pppuVar8 = &local_148;
        uVar7 = uVar7 | 0x10;
      }
      local_2b8 = uVar7;
      puVar4 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_2a0,pppuVar8,1);
      uVar3 = *puVar4;
      *puVar4 = 0;
      local_2b0 = *(longlong **)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      if (local_2b0 != (longlong *)0x0) {
        (**(code **)(*local_2b0 + 0x38))();
      }
      if (local_2a0 != (longlong *)0x0) {
        (**(code **)(*local_2a0 + 0x38))();
      }
      if ((uVar7 & 0x20) != 0) {
        uVar7 = uVar7 & 0xffffffdf;
        local_180 = rglString_base::vftable;
        local_2b8 = uVar7;
      }
      if ((uVar7 & 0x10) != 0) {
        local_2b8 = uVar7 & 0xffffffef;
        local_148 = rglString_base::vftable;
      }
    }
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x80) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
  }
  if (*(longlong *)(param_1 + 0x88) == 0) {
    local_a0 = rglConstString<32>::vftable;
    local_98 = local_88;
    local_88[0] = '\0';
    local_90 = 0x10;
    strcpy_s(local_88,0x20,"main_menu_bar_hl");
    puVar4 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_288,&local_a0,1);
    uVar3 = *puVar4;
    *puVar4 = 0;
    local_2a8 = *(longlong **)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = uVar3;
    if (local_2a8 != (longlong *)0x0) {
      (**(code **)(*local_2a8 + 0x38))();
    }
    if (local_288 != (longlong *)0x0) {
      (**(code **)(*local_288 + 0x38))();
    }
    local_a0 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x88) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
  }
  if (*(longlong *)(param_1 + 0x90) == 0) {
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_50[0] = '\0';
    local_58 = 0xb;
    strcpy_s(local_50,0x20,"plain_white");
    puVar4 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_280,&local_68,1);
    uVar3 = *puVar4;
    *puVar4 = 0;
    local_2a8 = *(longlong **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = uVar3;
    if (local_2a8 != (longlong *)0x0) {
      (**(code **)(*local_2a8 + 0x38))();
    }
    if (local_280 != (longlong *)0x0) {
      (**(code **)(*local_280 + 0x38))();
    }
    local_68 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x90) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
  }
  if (*(longlong *)(param_1 + 0x98) == 0) {
    puVar4 = (undefined8 *)resource_get_unit_xz_mesh();
    puVar4 = (undefined8 *)mesh_clone(*puVar4,&local_278);
    uVar3 = *puVar4;
    *puVar4 = 0;
    local_2a8 = *(longlong **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    if (local_2a8 != (longlong *)0x0) {
      (**(code **)(*local_2a8 + 0x38))();
    }
    if (local_278 != (longlong *)0x0) {
      (**(code **)(*local_278 + 0x38))();
    }
    if (local_270 != (longlong *)0x0) {
      (**(code **)(*local_270 + 0x38))();
    }
    lVar5 = *(longlong *)(param_1 + 0x98);
    if ((*(byte *)(lVar5 + 0xfd) & 0x20) == 0) {
      lVar5 = find_ancestor_flag_0x20(*(undefined8 *)(lVar5 + 0x1b0));
    }
    *(byte *)(lVar5 + 0xfe) = *(byte *)(lVar5 + 0xfe) & 0xfd;
    lVar5 = *(longlong *)(param_1 + 0x98);
    lVar6 = lVar5;
    if ((*(byte *)(lVar5 + 0xfd) & 0x20) == 0) {
      lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(lVar5 + 0x1b0));
    }
    if (*(char *)(lVar6 + 0xfa) != '\x01') {
      *(undefined1 *)(lVar6 + 0xfa) = 1;
      mesh_wait_and_clear_edits(lVar6);
      lVar5 = *(longlong *)(param_1 + 0x98);
    }
    if ((*(byte *)(lVar5 + 0xfd) & 0x20) == 0) {
      lVar5 = find_ancestor_flag_0x20(*(undefined8 *)(lVar5 + 0x1b0));
    }
    if (*(char *)(lVar5 + 0xfb) != '\x01') {
      *(undefined1 *)(lVar5 + 0xfb) = 1;
      mesh_wait_and_clear_edits(lVar5);
    }
  }
  return;
}




/* FUN_1805976e0 @ 0x1805976e0 */

undefined8 * FUN_1805976e0(undefined8 *param_1)

{
  *param_1 = rglGPU_present_interceptor_handler::vftable;
  *param_1 = rglGPU_present_interceptor_handler_test::vftable;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0x1060101;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0xff000000;
  *(undefined4 *)(param_1 + 6) = 0x40300ff;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0x30503;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  param_1[0xb] = 0x900;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xe,8,2,ptr_holder_init_null,refcounted_release);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 3;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}




/* FUN_1805977d0 @ 0x1805977d0 */

undefined8 * FUN_1805977d0(undefined8 *param_1,ulonglong param_2)

{
  array_delete_all_and_free();
  if ((longlong *)param_1[0x13] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x13] + 0x38))();
  }
  if ((longlong *)param_1[0x12] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x12] + 0x38))();
  }
  if ((longlong *)param_1[0x11] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x11] + 0x38))();
  }
  if ((longlong *)param_1[0x10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x10] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0xe,8,2,refcounted_release);
  if ((longlong *)param_1[0xd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd] + 0x38))();
  }
  if ((longlong *)param_1[0xc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc] + 0x38))();
  }
  *param_1 = rglGPU_present_interceptor_handler::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805978c0 @ 0x1805978c0 */

void FUN_1805978c0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  uVar4 = 0xfffffffffffffffe;
  load_loading_screen_textures();
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(param_1 + 0x70 + (ulonglong)*(byte *)(param_1 + 0x18) * 8),0,
                0xffffffff,&local_30,uVar4);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(param_1 + 0x80),0,0xffffffff,&local_30,uVar4);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(param_1 + 0x88),0,0xffffffff,&local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(param_1 + 0x90),0,0xffffffff,&local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  lVar1 = *(longlong *)(param_1 + 0x98);
  lVar3 = *(longlong *)(lVar1 + 0x1b8);
  cVar2 = *(char *)(lVar3 + 0x394);
  if (cVar2 == '\t') {
    cVar2 = FUN_180269780();
    *(char *)(lVar3 + 0x394) = cVar2;
  }
  cVar2 = mesh_prepare_gpu_buffers(lVar1,lVar1 + 0x1e8,cVar2,1);
  if (cVar2 == '\0') {
    *(byte *)(lVar1 + 0xfe) = *(byte *)(lVar1 + 0xfe) & 0xf7;
  }
  return;
}




/* FUN_180597a70 @ 0x180597a70 */

void FUN_180597a70(longlong param_1,float param_2)

{
  bool bVar1;
  
  *(float *)(param_1 + 8) = param_2;
  bVar1 = param_2 < DAT_180b267e8;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}




/* present_overlay_setup @ 0x180597a90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void present_overlay_setup(longlong param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_d8 [32];
  longlong *local_b8;
  longlong *local_a8;
  longlong *local_a0;
  undefined8 local_98;
  undefined **local_90;
  code **local_88;
  undefined8 local_80;
  code *local_78 [4];
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [32];
  ulonglong local_20;
  
  local_98 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_90 = rglConstString<32>::vftable;
  local_88 = local_78;
  local_78[0] = (code *)((ulonglong)local_78[0] & 0xffffffffffffff00);
  local_80 = (code *)CONCAT44((int)((ulonglong)local_80 >> 0x20),0xf);
  strcpy_s((char *)local_78,0x20,"present_overlay");
  puVar3 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_a8,&local_90,0);
  uVar1 = *puVar3;
  *puVar3 = 0;
  local_b8 = *(longlong **)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  if (local_b8 != (longlong *)0x0) {
    (**(code **)(*local_b8 + 0x38))();
  }
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x38))();
  }
  local_90 = rglString_base::vftable;
  if (*(longlong *)(param_1 + 0x60) != 0) {
    local_58 = rglConstString<32>::vftable;
    local_50 = local_40;
    local_40[0] = '\0';
    local_48 = 0x16;
    strcpy_s(local_40,0x20,"present_overlay_sprite");
    puVar3 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_a0,&local_58,0);
    uVar1 = *puVar3;
    *puVar3 = 0;
    local_b8 = *(longlong **)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x68) = uVar1;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
    if (local_a0 != (longlong *)0x0) {
      (**(code **)(*local_a0 + 0x38))();
    }
    local_58 = rglString_base::vftable;
    if (*(longlong *)(param_1 + 0x68) != 0) {
      *(undefined4 *)(param_1 + 0x34) = 0x4000300;
      *(undefined1 *)(param_1 + 0x59) = 4;
      *(undefined2 *)(param_1 + 0x32) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 1;
      uVar2 = dxgi_to_engine_format(*(undefined4 *)(DAT_180d91cf8 + 0x1d80));
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
      load_loading_screen_textures(param_1);
      local_90 = (undefined **)0x0;
      local_88 = (code **)0x0;
      local_80 = (code *)0x0;
      local_78[0] = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(param_1 + 0x70 + (ulonglong)*(byte *)(param_1 + 0x18) * 8),1,
                    0xffffffff,&local_90);
      if (local_80 != (code *)0x0) {
        (*local_80)(&local_90,0,0);
      }
      local_90 = (undefined **)0x0;
      local_88 = (code **)0x0;
      local_80 = (code *)0x0;
      local_78[0] = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(param_1 + 0x80),1,0xffffffff,&local_90);
      if (local_80 != (code *)0x0) {
        (*local_80)(&local_90,0,0);
      }
      local_90 = (undefined **)0x0;
      local_88 = (code **)0x0;
      local_80 = (code *)0x0;
      local_78[0] = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(param_1 + 0x88),1,0xffffffff,&local_90);
      if (local_80 != (code *)0x0) {
        (*local_80)(&local_90,0,0);
      }
      local_90 = (undefined **)0x0;
      local_88 = (code **)0x0;
      local_80 = (code *)0x0;
      local_78[0] = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(param_1 + 0x90),1,0xffffffff,&local_90);
      if (local_80 != (code *)0x0) {
        (*local_80)(&local_90,0,0);
      }
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
  }
  return;
}




/* load_ui_loading_sprites @ 0x180597d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_ui_loading_sprites(undefined **param_1)

{
  undefined **ppuVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined1 *_Dst;
  undefined1 *puVar8;
  undefined *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong *plVar13;
  char **ppcVar14;
  undefined *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  undefined1 *puVar20;
  int iVar21;
  longlong lVar22;
  ulonglong uVar23;
  char *_Src;
  longlong *plVar24;
  undefined8 *puVar25;
  undefined ***pppuVar26;
  undefined1 auStack_308 [32];
  char local_2e8;
  undefined **local_2e0;
  char *local_2d8;
  uint local_2d0;
  undefined8 local_2c8;
  uint local_2c0;
  undefined8 local_2b8;
  undefined **local_2b0;
  char *local_2a8;
  undefined8 local_2a0;
  undefined1 *local_298;
  int local_290;
  undefined8 local_288;
  longlong *local_280;
  undefined ***local_278;
  longlong **local_270;
  undefined **local_268;
  void *local_260;
  int local_258;
  undefined4 local_24c;
  longlong *local_248;
  longlong *plStack_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined8 local_228;
  undefined8 *local_220;
  undefined **local_218;
  char *local_210;
  uint local_208 [2];
  char local_200 [136];
  undefined **local_178;
  char *local_170;
  uint local_168 [2];
  char local_160 [136];
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  puVar7 = local_208;
  local_228 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_308;
  local_2c0 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  ppuVar1 = param_1 + 0x14;
  pppuVar26 = (undefined ***)param_1;
  local_278 = (undefined ***)param_1;
  if (*ppuVar1 == param_1[0x15]) {
    local_248 = (longlong *)0x0;
    plStack_240 = (longlong *)0x0;
    local_238 = 0;
    local_230 = 3;
    resource_collect_all_type_a(0,&local_248);
    local_2e8 = *(char *)(*DAT_180d91cf0 + 0x93c);
    if (local_2e8 == '\0') {
      local_218 = rglConstString<128>::vftable;
      local_210 = local_200;
      local_200[0] = '\0';
      local_208[0] = 0xb;
      strcpy_s(local_200,0x80,"ui_loading_");
      uVar17 = 2;
      ppcVar14 = &local_210;
    }
    else {
      local_178 = rglConstString<128>::vftable;
      local_170 = local_160;
      local_160[0] = '\0';
      local_168[0] = 0x10;
      strcpy_s(local_160,0x80,"ui_naval_loading");
      uVar17 = 1;
      puVar7 = local_168;
      ppcVar14 = &local_170;
    }
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = *puVar7;
    pcVar10 = "";
    if (*ppcVar14 != (char *)0x0) {
      pcVar10 = *ppcVar14;
    }
    local_2c0 = uVar17;
    strcpy_s(local_c0,0x80,pcVar10);
    if ((uVar17 & 2) != 0) {
      uVar17 = uVar17 & 0xfffffffd;
      local_218 = rglString_base::vftable;
      local_2c0 = uVar17;
    }
    if ((uVar17 & 1) != 0) {
      local_2c0 = uVar17 & 0xfffffffe;
      local_178 = rglString_base::vftable;
    }
    uVar23 = 0;
    local_2b8 = (longlong *)((ulonglong)local_2b8._4_4_ << 0x20);
    plVar24 = (longlong *)((longlong)plStack_240 - (longlong)local_248 >> 3);
    plVar13 = local_248;
    local_280 = plVar24;
    if (plVar24 != (longlong *)0x0) {
      do {
        iVar21 = (int)uVar23;
        local_218 = rglConstString<128>::vftable;
        local_210 = local_200;
        local_200[0] = '\0';
        local_208[0] = *(uint *)(plVar13[uVar23] + 0x20);
        pcVar10 = *(char **)(plVar13[uVar23] + 0x18);
        _Src = "";
        if (pcVar10 != (char *)0x0) {
          _Src = pcVar10;
        }
        strcpy_s(local_200,0x80,_Src);
        if (local_208[0] < local_c8) {
          bVar4 = false;
        }
        else {
          uVar17 = 0;
          if (local_c8 != 0) {
            pcVar10 = local_d0;
            do {
              if ((local_210 + -(longlong)local_d0)[(longlong)pcVar10] != *pcVar10) {
                bVar4 = false;
                goto LAB_18059805a;
              }
              uVar17 = uVar17 + 1;
              pcVar10 = pcVar10 + 1;
            } while (uVar17 < local_c8);
          }
          bVar4 = true;
        }
LAB_18059805a:
        puVar20 = (undefined1 *)0x0;
        if (bVar4) {
          local_2e0 = rglVarString::vftable;
          local_2c8 = 0;
          local_2d8 = (undefined1 *)0x0;
          local_2d0 = 0;
          _Dst = puVar20;
          puVar8 = puVar20;
          if (local_208[0] == 0) {
LAB_180598112:
            uVar6 = SUB84(puVar8,0);
            if (local_210 != (char *)0x0) {
              puVar20 = (undefined1 *)0x0;
              local_2d0 = 0;
              if (_Dst != (undefined1 *)0x0) {
                *_Dst = 0;
              }
            }
          }
          else {
            iVar5 = local_208[0] + 1;
            if (iVar5 < 0x10) {
              iVar5 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
            *_Dst = 0;
            local_2d8 = _Dst;
            puVar8 = (undefined1 *)FUN_18074b310(_Dst);
            uVar6 = SUB84(puVar8,0);
            local_2c8 = CONCAT44(local_2c8._4_4_,uVar6);
            if ((int)local_208[0] < 1) goto LAB_180598112;
            pcVar10 = "";
            if (local_210 != (char *)0x0) {
              pcVar10 = local_210;
            }
            memcpy(_Dst,pcVar10,(longlong)(int)(local_208[0] + 1));
            puVar20 = (undefined1 *)(ulonglong)local_208[0];
            local_2d0 = local_208[0];
          }
          puVar16 = (undefined8 *)param_1[0x15];
          if (puVar16 < param_1[0x16]) {
            param_1[0x15] = (undefined *)(puVar16 + 4);
            *puVar16 = rglString_base::vftable;
            puVar16[1] = 0;
            *(undefined4 *)(puVar16 + 2) = 0;
            *puVar16 = rglVarString::vftable;
            *(int *)(puVar16 + 2) = (int)puVar20;
            puVar16[1] = _Dst;
            *(undefined4 *)((longlong)puVar16 + 0x1c) = 0;
            *(undefined4 *)(puVar16 + 3) = uVar6;
            local_2d0 = 0;
            local_2c8._4_4_ = 0;
            local_2b8 = puVar16;
          }
          else {
            puVar15 = *ppuVar1;
            lVar22 = (longlong)puVar16 - (longlong)puVar15 >> 5;
            if (lVar22 == 0) {
              lVar22 = 1;
LAB_1805981a3:
              puVar9 = (undefined *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 << 5,*(undefined1 *)(param_1 + 0x17));
              puVar16 = (undefined8 *)param_1[0x15];
              puVar15 = *ppuVar1;
            }
            else {
              lVar22 = lVar22 * 2;
              if (lVar22 != 0) goto LAB_1805981a3;
              puVar9 = (undefined *)0x0;
            }
            local_270 = (longlong **)var_string_move_range(puVar15,puVar16,puVar9);
            *local_270 = (longlong *)rglString_base::vftable;
            local_270[1] = (longlong *)0x0;
            *(undefined4 *)(local_270 + 2) = 0;
            *local_270 = (longlong *)rglVarString::vftable;
            *(int *)(local_270 + 2) = (int)puVar20;
            local_270[1] = (longlong *)_Dst;
            *(undefined4 *)((longlong)local_270 + 0x1c) = 0;
            *(undefined4 *)(local_270 + 3) = uVar6;
            local_2d0 = 0;
            local_2d8 = (char *)0x0;
            local_2c8 = 0;
            puVar25 = local_270 + 4;
            puVar16 = (undefined8 *)param_1[0x15];
            puVar18 = (undefined8 *)*ppuVar1;
            if (puVar18 != puVar16) {
              do {
                (**(code **)*puVar18)(puVar18,0);
                puVar18 = puVar18 + 4;
              } while (puVar18 != puVar16);
              puVar18 = (undefined8 *)*ppuVar1;
            }
            if (puVar18 != (undefined8 *)0x0) {
              FUN_18074b280(puVar18);
            }
            *ppuVar1 = puVar9;
            param_1[0x15] = (undefined *)puVar25;
            param_1[0x16] = puVar9 + lVar22 * 0x20;
            plVar24 = local_280;
            plVar13 = local_248;
            iVar21 = (int)local_2b8;
          }
          local_2d8 = (char *)0x0;
          local_2c8 = (ulonglong)local_2c8._4_4_ << 0x20;
          local_2e0 = rglString_base::vftable;
        }
        local_218 = rglString_base::vftable;
        uVar17 = iVar21 + 1;
        uVar23 = (ulonglong)uVar17;
        local_2b8 = (longlong *)CONCAT44(local_2b8._4_4_,uVar17);
        pppuVar26 = local_278;
      } while ((longlong *)(ulonglong)uVar17 < plVar24);
    }
    plVar24 = plStack_240;
    if (local_2e8 == '\0') {
      local_2e0 = rglVarString::vftable;
      local_2c8 = 0;
      local_2d8 = (char *)0x0;
      local_2d0 = 0;
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar10 = '\0';
      local_2d8 = pcVar10;
      uVar6 = FUN_18074b310(pcVar10);
      local_2c8 = CONCAT44(local_2c8._4_4_,uVar6);
      *(undefined8 *)pcVar10 = s_core_loading_180b16e70._0_8_;
      *(undefined4 *)(pcVar10 + 8) = s_core_loading_180b16e70._8_4_;
      pcVar10[0xc] = s_core_loading_180b16e70[0xc];
      local_2d0 = 0xc;
      vector_varstring_push_move(ppuVar1,&local_2e0);
      local_2e0 = rglVarString::vftable;
      if (local_2d8 != (char *)0x0) {
        FUN_18074b280();
      }
      local_2d8 = (char *)0x0;
      local_2c8 = local_2c8 & 0xffffffff00000000;
      local_2e0 = rglString_base::vftable;
      local_2b0 = rglVarString::vftable;
      local_298 = (undefined1 *)0x0;
      local_2a8 = (char *)0x0;
      local_2a0 = (undefined **)((ulonglong)local_2a0._4_4_ << 0x20);
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar10 = '\0';
      local_2a8 = pcVar10;
      uVar6 = FUN_18074b310(pcVar10);
      local_298 = (undefined1 *)CONCAT44(local_298._4_4_,uVar6);
      *(undefined8 *)pcVar10 = s_core_loading_2_180b16e98._0_8_;
      *(undefined4 *)(pcVar10 + 8) = s_core_loading_2_180b16e98._8_4_;
      *(undefined2 *)(pcVar10 + 0xc) = s_core_loading_2_180b16e98._12_2_;
      pcVar10[0xe] = s_core_loading_2_180b16e98[0xe];
      local_2a0 = (undefined **)CONCAT44(local_2a0._4_4_,0xe);
      vector_varstring_push_move(ppuVar1,&local_2b0);
      local_2b0 = rglVarString::vftable;
      if (local_2a8 != (char *)0x0) {
        FUN_18074b280();
      }
      local_2a8 = (char *)0x0;
      local_298 = (undefined1 *)((ulonglong)local_298 & 0xffffffff00000000);
      local_2b0 = rglString_base::vftable;
    }
    local_d8 = rglString_base::vftable;
    for (plVar19 = plVar13; plVar19 != plVar24; plVar19 = plVar19 + 1) {
      if ((longlong *)*plVar19 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar19 + 0x38))();
      }
    }
    if (plVar13 != (longlong *)0x0) {
      FUN_18074b280(plVar13);
    }
  }
  bVar2 = *(byte *)(pppuVar26 + 3);
  FUN_180599fd0(pppuVar26,&local_268);
  uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  local_270 = &local_248;
  local_278 = &local_2b0;
  local_2a8 = (char *)CONCAT44(local_2a8._4_4_,(uint)bVar2);
  local_280 = &local_2a0;
  local_2a0 = rglVarString::vftable;
  local_288 = 0;
  local_298 = (undefined1 *)0x0;
  local_290 = 0;
  local_2b0 = (undefined **)pppuVar26;
  FUN_180722b50(&local_2a0,local_258);
  if (local_258 == 0) {
    if (local_260 != (void *)0x0) {
      local_290 = 0;
      if (local_298 != (undefined1 *)0x0) {
        *local_298 = 0;
      }
      local_288 = local_288 & 0xffffffff;
    }
  }
  else {
    memcpy(local_298,local_260,(ulonglong)(local_258 + 1));
    local_290 = local_258;
    local_288 = CONCAT44(local_24c,(undefined4)local_288);
  }
  uVar12 = FUN_18059a1a0(&local_248,&local_2b0);
  plVar13 = (longlong *)simple_task_construct(uVar11,uVar12);
  plVar24 = plVar13;
  local_270 = (longlong **)plVar13;
  lVar22 = DAT_180d8dce8;
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
    lVar22 = DAT_180d8dce8;
    local_2b8 = plVar13;
    local_278 = (undefined ***)&local_2b8;
    (**(code **)(*plVar13 + 0x28))(plVar13);
    plVar24 = local_2b8;
  }
  local_2b8 = plVar24;
  local_220 = &local_2b8;
  puVar16 = (undefined8 *)**(undefined8 **)(lVar22 + 8);
  pcVar3 = *(code **)*puVar16;
  local_278 = (undefined ***)&local_280;
  local_280 = local_2b8;
  if (local_2b8 != (longlong *)0x0) {
    (**(code **)(*local_2b8 + 0x28))();
  }
  (*pcVar3)(puVar16,&local_280);
  if (local_2b8 != (longlong *)0x0) {
    (**(code **)(*local_2b8 + 0x38))();
  }
  *(bool *)(pppuVar26 + 3) = *(char *)(pppuVar26 + 3) == '\0';
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x38))(plVar13);
  }
  local_268 = rglVarString::vftable;
  if (local_260 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180598640 @ 0x180598640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180598640(longlong *param_1,longlong *param_2,float param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  code *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_6c8 [32];
  undefined4 local_6a8;
  undefined ***local_698;
  undefined8 local_690;
  undefined4 uStack_688;
  ushort uStack_684;
  undefined2 uStack_682;
  undefined1 local_680;
  undefined1 local_67f;
  undefined1 local_67e;
  undefined1 local_67d;
  float local_67c;
  undefined8 local_678;
  float fStack_670;
  undefined4 uStack_66c;
  undefined8 local_668;
  undefined4 uStack_660;
  ushort uStack_65c;
  undefined2 uStack_65a;
  longlong local_658;
  undefined4 uStack_650;
  ushort uStack_64c;
  undefined2 uStack_64a;
  float local_648;
  undefined4 local_644;
  float fStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  longlong local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined4 local_610;
  longlong *local_608;
  undefined **local_600;
  longlong local_5f8;
  undefined4 local_5f0;
  ulonglong local_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  longlong *local_5d0;
  longlong local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined4 local_5b0;
  longlong *local_5a8;
  undefined **local_5a0;
  longlong local_598;
  undefined4 local_590;
  ulonglong local_588;
  undefined4 local_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  longlong *local_570;
  longlong local_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined4 local_550;
  longlong *local_548;
  undefined **local_540;
  longlong local_538;
  undefined4 local_530;
  ulonglong local_528;
  undefined4 local_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  longlong *local_510;
  longlong local_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined4 local_4f0;
  longlong *local_4e8;
  undefined **local_4e0;
  longlong local_4d8;
  undefined4 local_4d0;
  ulonglong local_4c8;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  longlong *local_4b0;
  undefined4 uStack_49c;
  undefined4 uStack_48c;
  undefined4 uStack_47c;
  undefined4 uStack_46c;
  undefined4 uStack_45c;
  undefined4 uStack_44c;
  undefined4 uStack_43c;
  float local_438;
  float fStack_434;
  float fStack_430;
  undefined4 uStack_42c;
  uint local_428;
  uint uStack_424;
  uint uStack_420;
  undefined4 uStack_41c;
  float local_418;
  float fStack_414;
  float fStack_410;
  undefined4 uStack_40c;
  float local_408;
  float fStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  float local_3f8;
  float fStack_3f4;
  float fStack_3f0;
  undefined4 uStack_3ec;
  uint local_3e8;
  uint uStack_3e4;
  uint uStack_3e0;
  undefined4 uStack_3dc;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  undefined4 local_3c8;
  float fStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  undefined4 uStack_3ac;
  uint local_3a8;
  uint uStack_3a4;
  uint uStack_3a0;
  undefined4 uStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  undefined4 uStack_38c;
  undefined4 local_388;
  float fStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  undefined4 uStack_36c;
  uint local_368;
  uint uStack_364;
  uint uStack_360;
  undefined4 uStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  undefined4 uStack_34c;
  float local_348;
  float fStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 local_338;
  longlong local_330 [3];
  undefined4 local_318;
  undefined8 local_310;
  undefined1 local_308 [32];
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  longlong *local_2d8;
  longlong local_2d0 [3];
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined1 local_2a8 [32];
  undefined8 local_288;
  undefined8 uStack_280;
  longlong *local_278;
  longlong local_270 [3];
  undefined4 local_258;
  undefined8 local_250;
  undefined1 local_248 [32];
  undefined8 local_228;
  undefined8 uStack_220;
  longlong *local_218;
  longlong local_210 [3];
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8 [32];
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  longlong *local_1b8;
  longlong local_1a8;
  longlong lStack_1a0;
  longlong local_198;
  longlong lStack_190;
  longlong local_188;
  longlong lStack_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  longlong local_168;
  longlong lStack_160;
  longlong local_158;
  longlong lStack_150;
  longlong local_148;
  longlong lStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  longlong local_128;
  longlong lStack_120;
  longlong local_118;
  longlong lStack_110;
  longlong local_108;
  longlong lStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  ulonglong local_e8;
  
  local_338 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_6c8;
  local_648 = param_3;
  if (*(char *)((longlong)param_1 + 0x19) != '\0') {
    (**(code **)(*param_1 + 0x28))(param_1,0);
    *(undefined1 *)((longlong)param_1 + 0x19) = 0;
  }
  cVar6 = *(char *)((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xcc +
                   *(longlong *)(DAT_180d91cf8 + 0x1d20));
  local_690 = 0;
  uStack_688 = 0;
  uStack_684 = 4;
  local_628 = param_1[0xc];
  local_608 = (longlong *)0x0;
  local_600 = rglVarString::vftable;
  local_5e8 = 0;
  local_5f8 = 0;
  local_5f0 = 0;
  local_5d0 = (longlong *)0x0;
  uStack_618 = CONCAT26(uStack_682,0x400000000);
  local_620 = 0;
  local_610 = 2;
  local_5e0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_5d8 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  uVar8 = *(undefined8 *)(param_1[0xc] + 0x15b8);
  local_698 = (undefined ***)local_330;
  local_330[1] = 0;
  local_318 = 2;
  local_310 = 0;
  local_330[0] = local_628;
  local_330[2] = uStack_618;
  FUN_180722e70(local_308,&local_600);
  local_2e8 = local_5e0;
  uStack_2e0 = uStack_5d8;
  local_2d8 = local_5d0;
  if (local_5d0 != (longlong *)0x0) {
    (**(code **)(*local_5d0 + 0x28))();
  }
  lVar7 = render_find_shader_from_sack(uVar8,0,local_330,&local_680);
  param_1[4] = lVar7;
  lVar7 = FUN_1802777c0(param_1[(ulonglong)*(byte *)(param_1 + 3) + 0xe]);
  if ((*(longlong *)(lVar7 + 8) == 0) && (*(longlong *)(lVar7 + 0x10) == 0)) {
    pcVar11 = *(code **)(*param_2 + 0xd8);
    uVar8 = resource_get_plain_alpha_texture();
    local_6a8 = 0xffffffff;
    (*pcVar11)(param_2,0,uVar8,0x10);
  }
  else {
    local_6a8 = 0xffffffff;
    (**(code **)(*param_2 + 0xd8))(param_2,0,param_1[(ulonglong)*(byte *)(param_1 + 3) + 0xe],0x10);
  }
  (**(code **)(*param_2 + 0xb8))(param_2,param_1 + 4);
  (**(code **)(*param_2 + 0x160))(param_2);
  if (local_5d0 != (longlong *)0x0) {
    (**(code **)(*local_5d0 + 0x38))();
  }
  local_698 = &local_600;
  local_600 = rglVarString::vftable;
  if (local_5f8 != 0) {
    FUN_18074b280();
  }
  local_5f8 = 0;
  local_5e8 = local_5e8 & 0xffffffff00000000;
  local_600 = rglString_base::vftable;
  if (local_608 != (longlong *)0x0) {
    (**(code **)(*local_608 + 0x38))();
  }
  if (DAT_180d91dd0 != 0) {
    local_67c = *(float *)(DAT_180d91dd0 + 0x17fc);
    fVar18 = *(float *)(DAT_180d91dd0 + 0x1800);
    fVar15 = DAT_180b27288;
    uVar2 = DAT_180b2716c;
    if (cVar6 != '\0') {
      fVar15 = DAT_180b272f8;
      uVar2 = DAT_180b2721c;
    }
    local_698 = (undefined ***)CONCAT44(local_698._4_4_,uVar2);
    fVar16 = (DAT_180b27698 / fVar18) * fVar18 - (DAT_180b27698 / fVar18) * fVar15;
    if (*(char *)(*DAT_180d91cf0 + 0x93c) == '\0') {
      fVar12 = DAT_180b273ec;
      if (cVar6 != '\0') {
        fVar12 = DAT_180b27424;
      }
    }
    else {
      fVar12 = DAT_180b27418;
      if (cVar6 != '\0') {
        fVar12 = DAT_180b27458;
      }
    }
    fStack_3c4 = (DAT_180b26e1c / fVar18) * fVar12 + fVar16;
    uStack_3e0 = _UNK_180ae2698 ^ DAT_180b28980;
    uStack_3e4 = _UNK_180ae2694 ^ DAT_180b28980;
    local_3e8 = DAT_180ae2690 ^ DAT_180b28980;
    local_3d8 = (float)*(ushort *)(param_1[0x10] + 0x32e) * (DAT_180b26e1c / fVar18);
    local_3f8 = (float)*(ushort *)(param_1[0x10] + 0x32c) / local_67c;
    fStack_3d0 = local_3d8 * _UNK_180ae2688;
    fStack_640 = local_3d8 * _UNK_180ae2684;
    local_3d8 = _DAT_180ae2680 * local_3d8;
    uStack_46c = 0x7f7fffff;
    fStack_670 = local_3f8 * _UNK_180ae2678;
    fStack_3f4 = local_3f8 * _UNK_180ae2674;
    local_3f8 = local_3f8 * _DAT_180ae2670;
    local_678 = (undefined ***)CONCAT44(fStack_3f4,local_3f8);
    uStack_66c = 0x7f7fffff;
    local_644 = 0;
    uStack_63c = 0;
    uStack_638 = 0x7f7fffff;
    local_3c8 = 0;
    uStack_3c0 = 0;
    uStack_3ec = 0;
    uStack_3dc = 0;
    uStack_3cc = 0;
    uStack_3bc = 0x3f800000;
    plVar1 = param_2 + 0x10;
    *plVar1 = CONCAT44(fStack_3f4,local_3f8);
    param_2[0x11] = (ulonglong)(uint)fStack_670;
    param_2[0x12] = CONCAT44(uStack_3e4,local_3e8);
    param_2[0x13] = (ulonglong)uStack_3e0;
    param_2[0x14] = CONCAT44(fStack_640,local_3d8);
    param_2[0x15] = (ulonglong)(uint)fStack_3d0;
    *(undefined4 *)(param_2 + 0x16) = 0;
    *(float *)((longlong)param_2 + 0xb4) = fStack_3c4;
    *(undefined4 *)(param_2 + 0x17) = 0;
    *(undefined4 *)((longlong)param_2 + 0xbc) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0xc4) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x19) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0xcc) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x1c) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0xe4) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x1d) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f800000;
    fStack_3f0 = fStack_670;
    fStack_3d4 = fStack_640;
    if ((undefined **)*param_2 == rglGraphics_command_list_d3d11::vftable) {
      gpu_device_lock_buffer_4(param_2,*(undefined8 *)(DAT_180d91cf8 + 0x1ca8),plVar1,0x80);
    }
    else {
      (*(code *)((undefined **)*param_2)[0x4b])(param_2);
    }
    lVar7 = FUN_1802777c0(param_1[0x10]);
    if ((*(longlong *)(lVar7 + 8) == 0) && (*(longlong *)(lVar7 + 0x10) == 0)) {
      pcVar11 = *(code **)(*param_2 + 0xd8);
      uVar8 = resource_get_plain_alpha_texture();
      local_6a8 = 0xffffffff;
      (*pcVar11)(param_2,0,uVar8,0x10);
    }
    else {
      local_6a8 = 0xffffffff;
      (**(code **)(*param_2 + 0xd8))(param_2,0,param_1[0x10],0x10);
    }
    local_168 = param_1[4];
    lStack_160 = param_1[5];
    local_158 = param_1[6];
    lStack_150 = param_1[7];
    local_148 = param_1[8];
    lStack_140 = param_1[9];
    local_138 = (undefined4)param_1[10];
    uStack_134 = *(undefined4 *)((longlong)param_1 + 0x54);
    uStack_130 = (undefined4)param_1[0xb];
    uStack_12c = *(undefined4 *)((longlong)param_1 + 0x5c);
    lVar7 = *(longlong *)(param_1[0x13] + 0x1b8);
    bVar4 = *(byte *)(lVar7 + 0x394);
    if (bVar4 == 9) {
      bVar4 = FUN_180269780();
      *(byte *)(lVar7 + 0x394) = bVar4;
    }
    local_690 = 0;
    uStack_688 = 0;
    uStack_684 = (ushort)bVar4;
    local_5c8 = param_1[0xd];
    local_5a8 = (longlong *)0x0;
    local_5a0 = rglVarString::vftable;
    local_588 = 0;
    local_598 = 0;
    local_590 = 0;
    local_570 = (longlong *)0x0;
    uStack_5b8 = CONCAT26(uStack_682,(uint6)bVar4 << 0x20);
    local_5c0 = 0;
    local_5b0 = 2;
    local_580 = (undefined4)DAT_180a6f210;
    uStack_57c = DAT_180a6f210._4_4_;
    uStack_578 = (undefined4)DAT_180a6f218;
    uStack_574 = DAT_180a6f218._4_4_;
    uVar8 = *(undefined8 *)(param_1[0xd] + 0x15b8);
    local_678 = (undefined ***)local_2d0;
    local_2d0[1] = 0;
    local_2b8 = 2;
    local_2b0 = 0;
    local_2d0[0] = local_5c8;
    local_2d0[2] = uStack_5b8;
    FUN_180722e70(local_2a8,&local_5a0);
    local_288 = CONCAT44(uStack_57c,local_580);
    uStack_280 = CONCAT44(uStack_574,uStack_578);
    local_278 = local_570;
    if (local_570 != (longlong *)0x0) {
      (**(code **)(*local_570 + 0x28))();
    }
    local_168 = render_find_shader_from_sack(uVar8,0,local_2d0,&local_67f);
    lVar7 = *(longlong *)(param_1[0x13] + 0x1b8);
    cVar5 = *(char *)(lVar7 + 0x394);
    if (cVar5 == '\t') {
      cVar5 = FUN_180269780();
      *(char *)(lVar7 + 0x394) = cVar5;
    }
    uStack_130 = CONCAT31(CONCAT21(uStack_130._2_2_,cVar5),1);
    if (local_570 != (longlong *)0x0) {
      (**(code **)(*local_570 + 0x38))();
    }
    local_678 = &local_5a0;
    local_5a0 = rglVarString::vftable;
    if (local_598 != 0) {
      FUN_18074b280();
    }
    local_598 = 0;
    local_588 = local_588 & 0xffffffff00000000;
    local_5a0 = rglString_base::vftable;
    if (local_5a8 != (longlong *)0x0) {
      (**(code **)(*local_5a8 + 0x38))();
    }
    lVar7 = param_1[0x13];
    lVar10 = lVar7;
    if ((*(byte *)(lVar7 + 0xfd) & 0x20) == 0) {
      lVar10 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
    }
    lVar7 = *(longlong *)(lVar7 + 0x1b8);
    bVar4 = *(byte *)(lVar7 + 0x394);
    if (bVar4 == 9) {
      bVar4 = FUN_180269780();
      *(byte *)(lVar7 + 0x394) = bVar4;
    }
    lVar7 = *(longlong *)(lVar10 + 0x1e0) + (ulonglong)bVar4 * 0x18;
    if (*(char *)(lVar7 + 0x15) == '\x03') {
      (**(code **)(*param_2 + 0xb8))(param_2,&local_168);
      pcVar11 = *(code **)(*param_2 + 0x100);
      lVar10 = *(longlong *)(param_1[0x13] + 0x1b8);
      cVar5 = *(char *)(lVar10 + 0x394);
      if (cVar5 == '\t') {
        cVar5 = FUN_180269780();
        *(char *)(lVar10 + 0x394) = cVar5;
      }
      (*pcVar11)(param_2,cVar5);
      (**(code **)(*param_2 + 0xf8))(param_2,*(undefined8 *)(*(longlong *)(lVar7 + 8) + 0x18));
      pcVar11 = *(code **)(*param_2 + 0x138);
      lVar7 = param_1[0x13];
      if ((*(byte *)(lVar7 + 0xfd) & 0x20) == 0) {
        lVar7 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
      }
      (*pcVar11)(param_2,0,*(undefined4 *)(lVar7 + 0x1fc));
    }
    uVar3 = DAT_180b28980;
    uStack_3a0 = _UNK_180ae2698 ^ DAT_180b28980;
    uStack_3a4 = _UNK_180ae2694 ^ DAT_180b28980;
    local_3a8 = DAT_180ae2690 ^ DAT_180b28980;
    local_398 = fVar15 / fVar18;
    fStack_390 = local_398 * _UNK_180ae2688;
    fStack_394 = local_398 * _UNK_180ae2684;
    local_398 = _DAT_180ae2680 * local_398;
    uStack_44c = 0x7f7fffff;
    uStack_45c = 0x7f7fffff;
    local_3b8 = _DAT_180ae2670;
    fStack_3b4 = _UNK_180ae2674;
    fStack_3b0 = _UNK_180ae2678;
    uStack_64c = 0xffff;
    uStack_64a = 0x7f7f;
    local_658 = (ulonglong)(uint)fVar16 << 0x20;
    uStack_650 = 0;
    local_388 = 0;
    uStack_380 = 0;
    uStack_3ac = 0;
    uStack_39c = 0;
    uStack_38c = 0;
    uStack_37c = 0x3f800000;
    uVar9 = (ulonglong)(uint)_UNK_180ae2678;
    *plVar1 = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
    param_2[0x11] = uVar9;
    param_2[0x12] = CONCAT44(uStack_3a4,local_3a8);
    param_2[0x13] = (ulonglong)uStack_3a0;
    param_2[0x14] = CONCAT44(fStack_394,local_398);
    param_2[0x15] = (ulonglong)(uint)fStack_390;
    *(undefined4 *)(param_2 + 0x16) = 0;
    *(float *)((longlong)param_2 + 0xb4) = fVar16;
    *(undefined4 *)(param_2 + 0x17) = 0;
    *(undefined4 *)((longlong)param_2 + 0xbc) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0xc4) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x19) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0xcc) = 0x3f800000;
    param_2[0x1c] = 0;
    *(undefined4 *)(param_2 + 0x1d) = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f000000;
    fStack_384 = fVar16;
    if ((undefined **)*param_2 == rglGraphics_command_list_d3d11::vftable) {
      gpu_device_lock_buffer_4(param_2,*(undefined8 *)(DAT_180d91cf8 + 0x1ca8),plVar1,fStack_394);
    }
    else {
      (*(code *)((undefined **)*param_2)[0x4b])(param_2);
    }
    lVar7 = FUN_1802777c0(param_1[0x12]);
    if ((*(longlong *)(lVar7 + 8) == 0) && (*(longlong *)(lVar7 + 0x10) == 0)) {
      pcVar11 = *(code **)(*param_2 + 0xd8);
      uVar8 = resource_get_plain_alpha_texture();
      local_6a8 = 0xffffffff;
      (*pcVar11)(param_2,0,uVar8,0x10);
    }
    else {
      local_6a8 = 0xffffffff;
      (**(code **)(*param_2 + 0xd8))(param_2,0,param_1[0x12],0x10);
    }
    local_128 = param_1[4];
    lStack_120 = param_1[5];
    local_118 = param_1[6];
    lStack_110 = param_1[7];
    local_108 = param_1[8];
    lStack_100 = param_1[9];
    local_f8 = (undefined4)param_1[10];
    uStack_f4 = *(undefined4 *)((longlong)param_1 + 0x54);
    uStack_f0 = (undefined4)param_1[0xb];
    uStack_ec = *(undefined4 *)((longlong)param_1 + 0x5c);
    lVar7 = *(longlong *)(param_1[0x13] + 0x1b8);
    bVar4 = *(byte *)(lVar7 + 0x394);
    if (bVar4 == 9) {
      bVar4 = FUN_180269780();
      *(byte *)(lVar7 + 0x394) = bVar4;
    }
    local_658 = 0;
    uStack_650 = 0;
    uStack_64c = (ushort)bVar4;
    local_568 = param_1[0xd];
    local_548 = (longlong *)0x0;
    local_540 = rglVarString::vftable;
    local_528 = 0;
    local_538 = 0;
    local_530 = 0;
    local_510 = (longlong *)0x0;
    uStack_558 = CONCAT26(uStack_64a,(uint6)bVar4 << 0x20);
    local_560 = 0;
    local_550 = 2;
    local_520 = (undefined4)DAT_180a6f210;
    uStack_51c = DAT_180a6f210._4_4_;
    uStack_518 = (undefined4)DAT_180a6f218;
    uStack_514 = DAT_180a6f218._4_4_;
    uVar8 = *(undefined8 *)(param_1[0xd] + 0x15b8);
    local_678 = (undefined ***)local_270;
    local_270[1] = 0;
    local_258 = 2;
    local_250 = 0;
    local_270[0] = local_568;
    local_270[2] = uStack_558;
    FUN_180722e70(local_248,&local_540);
    local_228 = CONCAT44(uStack_51c,local_520);
    uStack_220 = CONCAT44(uStack_514,uStack_518);
    local_218 = local_510;
    if (local_510 != (longlong *)0x0) {
      (**(code **)(*local_510 + 0x28))();
    }
    local_128 = render_find_shader_from_sack(uVar8,0,local_270,&local_67e);
    lVar7 = *(longlong *)(param_1[0x13] + 0x1b8);
    cVar5 = *(char *)(lVar7 + 0x394);
    if (cVar5 == '\t') {
      cVar5 = FUN_180269780();
      *(char *)(lVar7 + 0x394) = cVar5;
    }
    uStack_f0 = CONCAT31(CONCAT21(uStack_f0._2_2_,cVar5),1);
    if (local_510 != (longlong *)0x0) {
      (**(code **)(*local_510 + 0x38))();
    }
    local_678 = &local_540;
    local_540 = rglVarString::vftable;
    if (local_538 != 0) {
      FUN_18074b280();
    }
    local_538 = 0;
    local_528 = local_528 & 0xffffffff00000000;
    local_540 = rglString_base::vftable;
    if (local_548 != (longlong *)0x0) {
      (**(code **)(*local_548 + 0x38))();
    }
    lVar7 = param_1[0x13];
    lVar10 = lVar7;
    if ((*(byte *)(lVar7 + 0xfd) & 0x20) == 0) {
      lVar10 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
    }
    lVar7 = *(longlong *)(lVar7 + 0x1b8);
    bVar4 = *(byte *)(lVar7 + 0x394);
    if (bVar4 == 9) {
      bVar4 = FUN_180269780();
      *(byte *)(lVar7 + 0x394) = bVar4;
    }
    lVar7 = *(longlong *)(lVar10 + 0x1e0) + (ulonglong)bVar4 * 0x18;
    if (*(char *)(lVar7 + 0x15) == '\x03') {
      (**(code **)(*param_2 + 0xb8))(param_2,&local_128);
      pcVar11 = *(code **)(*param_2 + 0x100);
      lVar10 = *(longlong *)(param_1[0x13] + 0x1b8);
      cVar5 = *(char *)(lVar10 + 0x394);
      if (cVar5 == '\t') {
        cVar5 = FUN_180269780();
        *(char *)(lVar10 + 0x394) = cVar5;
      }
      (*pcVar11)(param_2,cVar5);
      (**(code **)(*param_2 + 0xf8))(param_2,*(undefined8 *)(*(longlong *)(lVar7 + 8) + 0x18));
      pcVar11 = *(code **)(*param_2 + 0x138);
      lVar7 = param_1[0x13];
      if ((*(byte *)(lVar7 + 0xfd) & 0x20) == 0) {
        lVar7 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
      }
      (*pcVar11)(param_2,0,*(undefined4 *)(lVar7 + 0x1fc));
    }
    fVar14 = local_67c;
    fVar12 = local_648 + *(float *)((longlong)param_1 + 0xc);
    *(float *)((longlong)param_1 + 0xc) = fVar12;
    fVar12 = fVar12 * DAT_180b2691c + *(float *)(param_1 + 1);
    if (fVar12 <= *(float *)((longlong)param_1 + 0x14)) {
      fVar12 = *(float *)((longlong)param_1 + 0x14);
    }
    *(float *)((longlong)param_1 + 0x14) = fVar12;
    fVar12 = fVar12 * DAT_180b273b0;
    fVar17 = 0.0;
    if ((0.0 <= fVar12) && (fVar17 = fVar12, DAT_180b273b0 <= fVar12)) {
      fVar17 = DAT_180b273b0;
    }
    fVar12 = local_698._0_4_;
    fVar13 = local_67c - local_698._0_4_;
    local_698 = (undefined ***)CONCAT44(local_698._4_4_,fVar13);
    uStack_360 = _UNK_180ae2698 ^ uVar3;
    uStack_364 = _UNK_180ae2694 ^ uVar3;
    local_368 = DAT_180ae2690 ^ uVar3;
    fVar18 = (fVar15 - fVar12) / fVar18;
    fVar15 = fVar17 * DAT_180b26924 * fVar13;
    local_378 = fVar15 / local_67c;
    fStack_350 = fVar18 * _UNK_180ae2688;
    fStack_354 = fVar18 * _UNK_180ae2684;
    local_358 = fVar18 * _DAT_180ae2680;
    uStack_49c = 0x7f7fffff;
    fStack_370 = local_378 * _UNK_180ae2678;
    fStack_374 = local_378 * _UNK_180ae2674;
    local_378 = local_378 * _DAT_180ae2670;
    uStack_43c = 0x7f7fffff;
    fVar12 = DAT_180b26e1c / local_67c;
    local_348 = (fVar15 - fVar13) / local_67c;
    uStack_65c = 0xffff;
    uStack_65a = 0x7f7f;
    local_668 = CONCAT44(fVar16,local_348);
    uStack_660 = 0;
    uStack_340 = 0;
    uStack_36c = 0;
    uStack_35c = 0;
    uStack_34c = 0;
    uStack_33c = 0x3f800000;
    *plVar1 = CONCAT44(fStack_374,local_378);
    param_2[0x11] = (ulonglong)(uint)fStack_370;
    param_2[0x12] = CONCAT44(uStack_364,local_368);
    param_2[0x13] = (ulonglong)uStack_360;
    param_2[0x14] = CONCAT44(fStack_354,local_358);
    param_2[0x15] = (ulonglong)(uint)fStack_350;
    *(float *)(param_2 + 0x16) = local_348;
    *(float *)((longlong)param_2 + 0xb4) = fVar16;
    *(undefined4 *)(param_2 + 0x17) = 0;
    *(undefined4 *)((longlong)param_2 + 0xbc) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0xc4) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x19) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x3f800000;
    *(int *)(param_2 + 0x1a) = (int)param_1[1];
    *(undefined4 *)(param_2 + 0x1c) = 0x3f37b7b8;
    *(undefined4 *)((longlong)param_2 + 0xe4) = 0x3edcdcdd;
    *(undefined4 *)(param_2 + 0x1d) = 0x3e4ccccd;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f800000;
    fStack_344 = fVar16;
    if ((undefined **)*param_2 == rglGraphics_command_list_d3d11::vftable) {
      gpu_device_lock_buffer_4(param_2,*(undefined8 *)(DAT_180d91cf8 + 0x1ca8),plVar1,0x80);
    }
    else {
      (*(code *)((undefined **)*param_2)[0x4b])(param_2);
    }
    lVar7 = FUN_1802777c0(param_1[0x12]);
    if ((*(longlong *)(lVar7 + 8) == 0) && (*(longlong *)(lVar7 + 0x10) == 0)) {
      pcVar11 = *(code **)(*param_2 + 0xd8);
      uVar8 = resource_get_plain_alpha_texture();
      local_6a8 = 0xffffffff;
      (*pcVar11)(param_2,0,uVar8,0x10);
    }
    else {
      local_6a8 = 0xffffffff;
      (**(code **)(*param_2 + 0xd8))(param_2,0,param_1[0x12],0x10);
    }
    local_1a8 = param_1[4];
    lStack_1a0 = param_1[5];
    local_198 = param_1[6];
    lStack_190 = param_1[7];
    local_188 = param_1[8];
    lStack_180 = param_1[9];
    local_178 = (undefined4)param_1[10];
    uStack_174 = *(undefined4 *)((longlong)param_1 + 0x54);
    uStack_170 = (undefined4)param_1[0xb];
    uStack_16c = *(undefined4 *)((longlong)param_1 + 0x5c);
    lVar7 = *(longlong *)(param_1[0x13] + 0x1b8);
    bVar4 = *(byte *)(lVar7 + 0x394);
    if (bVar4 == 9) {
      bVar4 = FUN_180269780();
      *(byte *)(lVar7 + 0x394) = bVar4;
    }
    local_668 = 0;
    uStack_660 = 0;
    uStack_65c = (ushort)bVar4;
    local_508 = param_1[0xd];
    local_4e8 = (longlong *)0x0;
    local_4e0 = rglVarString::vftable;
    local_4c8 = 0;
    local_4d8 = 0;
    local_4d0 = 0;
    local_4b0 = (longlong *)0x0;
    uStack_4f8 = CONCAT26(uStack_65a,(uint6)bVar4 << 0x20);
    local_500 = 0;
    local_4f0 = 2;
    local_4c0 = (undefined4)DAT_180a6f210;
    uStack_4bc = DAT_180a6f210._4_4_;
    uStack_4b8 = (undefined4)DAT_180a6f218;
    uStack_4b4 = DAT_180a6f218._4_4_;
    uVar8 = *(undefined8 *)(param_1[0xd] + 0x15b8);
    local_678 = (undefined ***)local_210;
    local_210[1] = 0;
    local_1f8 = 2;
    local_1f0 = 0;
    local_210[0] = local_508;
    local_210[2] = uStack_4f8;
    FUN_180722e70(local_1e8,&local_4e0);
    local_1c8 = CONCAT44(uStack_4bc,local_4c0);
    uStack_1c0 = CONCAT44(uStack_4b4,uStack_4b8);
    local_1b8 = local_4b0;
    if (local_4b0 != (longlong *)0x0) {
      (**(code **)(*local_4b0 + 0x28))();
    }
    local_1a8 = render_find_shader_from_sack(uVar8,0,local_210,&local_67d);
    lVar7 = *(longlong *)(param_1[0x13] + 0x1b8);
    cVar5 = *(char *)(lVar7 + 0x394);
    if (cVar5 == '\t') {
      cVar5 = FUN_180269780();
      *(char *)(lVar7 + 0x394) = cVar5;
    }
    uStack_170 = CONCAT31(CONCAT21(uStack_170._2_2_,cVar5),1);
    if (local_4b0 != (longlong *)0x0) {
      (**(code **)(*local_4b0 + 0x38))();
    }
    local_678 = &local_4e0;
    local_4e0 = rglVarString::vftable;
    if (local_4d8 != 0) {
      FUN_18074b280();
    }
    local_4d8 = 0;
    local_4c8 = local_4c8 & 0xffffffff00000000;
    local_4e0 = rglString_base::vftable;
    if (local_4e8 != (longlong *)0x0) {
      (**(code **)(*local_4e8 + 0x38))();
    }
    lVar7 = param_1[0x13];
    lVar10 = lVar7;
    if ((*(byte *)(lVar7 + 0xfd) & 0x20) == 0) {
      lVar10 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
    }
    lVar7 = *(longlong *)(lVar7 + 0x1b8);
    bVar4 = *(byte *)(lVar7 + 0x394);
    if (bVar4 == 9) {
      bVar4 = FUN_180269780();
      *(byte *)(lVar7 + 0x394) = bVar4;
    }
    uVar9 = (ulonglong)bVar4;
    lVar7 = *(longlong *)(lVar10 + 0x1e0);
    if (*(char *)(lVar7 + 0x15 + uVar9 * 0x18) == '\x03') {
      (**(code **)(*param_2 + 0xb8))(param_2,&local_1a8);
      pcVar11 = *(code **)(*param_2 + 0x100);
      lVar10 = *(longlong *)(param_1[0x13] + 0x1b8);
      cVar5 = *(char *)(lVar10 + 0x394);
      if (cVar5 == '\t') {
        cVar5 = FUN_180269780();
        *(char *)(lVar10 + 0x394) = cVar5;
      }
      (*pcVar11)(param_2,cVar5);
      (**(code **)(*param_2 + 0xf8))
                (param_2,*(undefined8 *)(*(longlong *)(lVar7 + 8 + uVar9 * 0x18) + 0x18));
      pcVar11 = *(code **)(*param_2 + 0x138);
      lVar10 = param_1[0x13];
      if ((*(byte *)(lVar10 + 0xfd) & 0x20) == 0) {
        lVar10 = find_ancestor_flag_0x20(*(undefined8 *)(lVar10 + 0x1b0));
      }
      (*pcVar11)(param_2,0,*(undefined4 *)(lVar10 + 0x1fc));
    }
    fVar15 = DAT_180b27430;
    if (cVar6 != '\0') {
      fVar15 = DAT_180b27470;
    }
    local_428 = DAT_180ae2690 ^ DAT_180b28980;
    uStack_424 = _UNK_180ae2694 ^ DAT_180b28980;
    uStack_420 = _UNK_180ae2698 ^ DAT_180b28980;
    fVar14 = fVar15 / fVar14;
    local_418 = fVar18 * _DAT_180ae2680;
    fStack_414 = fVar18 * _UNK_180ae2684;
    fStack_410 = fVar18 * _UNK_180ae2688;
    uStack_47c = 0x7f7fffff;
    local_438 = fVar14 * _DAT_180ae2670;
    fStack_434 = fVar14 * _UNK_180ae2674;
    fStack_430 = fVar14 * _UNK_180ae2678;
    uStack_48c = 0x7f7fffff;
    local_690 = CONCAT44(fStack_414,local_418);
    local_408 = ((DAT_180b26978 / local_67c) * fVar17 - fVar12) * local_698._0_4_ - fVar15 * fVar12;
    uStack_688 = 0;
    uStack_684 = 0xffff;
    uStack_682 = 0x7f7f;
    uStack_400 = 0;
    uStack_42c = 0;
    uStack_41c = 0;
    uStack_40c = 0;
    uStack_3fc = 0x3f800000;
    fStack_404 = fVar16;
    lVar10 = FUN_1802777c0(param_1[0x11],local_408);
    if ((*(longlong *)(lVar10 + 8) == 0) && (*(longlong *)(lVar10 + 0x10) == 0)) {
      pcVar11 = *(code **)(*param_2 + 0xd8);
      uVar8 = resource_get_plain_alpha_texture();
      local_6a8 = 0xffffffff;
      (*pcVar11)(param_2,0,uVar8,0x10);
    }
    else {
      local_6a8 = 0xffffffff;
      (**(code **)(*param_2 + 0xd8))(param_2,0,param_1[0x11],0x10);
    }
    *plVar1 = CONCAT44(fStack_434,local_438);
    param_2[0x11] = CONCAT44(uStack_42c,fStack_430);
    param_2[0x12] = CONCAT44(uStack_424,local_428);
    param_2[0x13] = CONCAT44(uStack_41c,uStack_420);
    param_2[0x14] = CONCAT44(fStack_414,local_418);
    param_2[0x15] = CONCAT44(uStack_40c,fStack_410);
    param_2[0x16] = CONCAT44(fStack_404,local_408);
    param_2[0x17] = CONCAT44(uStack_3fc,uStack_400);
    fVar18 = sinf(*(float *)(param_1 + 2) * DAT_180b26f54);
    fVar18 = (fVar18 + DAT_180b26e1c) * DAT_180b26c6c;
    *(undefined4 *)(param_2 + 0x1c) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0xe4) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x1d) = 0x3e40c0c1;
    *(float *)((longlong)param_2 + 0xec) = fVar18;
    if ((undefined **)*param_2 == rglGraphics_command_list_d3d11::vftable) {
      gpu_device_lock_buffer_4(param_2,*(undefined8 *)(DAT_180d91cf8 + 0x1ca8),plVar1,0x80);
    }
    else {
      (*(code *)((undefined **)*param_2)[0x4b])(param_2);
    }
    if (*(char *)(lVar7 + 0x15 + uVar9 * 0x18) == '\x03') {
      uStack_170 = CONCAT31(uStack_170._1_3_,1);
      (**(code **)(*param_2 + 0xb8))(param_2,&local_1a8);
      pcVar11 = *(code **)(*param_2 + 0x100);
      lVar10 = *(longlong *)(param_1[0x13] + 0x1b8);
      cVar6 = *(char *)(lVar10 + 0x394);
      if (cVar6 == '\t') {
        cVar6 = FUN_180269780();
        *(char *)(lVar10 + 0x394) = cVar6;
      }
      (*pcVar11)(param_2,cVar6);
      (**(code **)(*param_2 + 0xf8))
                (param_2,*(undefined8 *)(*(longlong *)(lVar7 + 8 + uVar9 * 0x18) + 0x18));
      pcVar11 = *(code **)(*param_2 + 0x138);
      lVar7 = param_1[0x13];
      if ((*(byte *)(lVar7 + 0xfd) & 0x20) == 0) {
        lVar7 = find_ancestor_flag_0x20(*(undefined8 *)(lVar7 + 0x1b0));
      }
      (*pcVar11)(param_2,0,*(undefined4 *)(lVar7 + 0x1fc));
    }
    *(float *)(param_1 + 2) = local_648 + *(float *)(param_1 + 2);
  }
  return;
}




/* FUN_180599fd0 @ 0x180599fd0 */

undefined8 FUN_180599fd0(longlong param_1,undefined8 param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  DWORD DVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  char cVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  
  uVar20 = 0xfffffffffffffffe;
  uVar19 = 0;
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar16 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar16 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar16 == '\0') {
    DVar8 = timeGetTime();
  }
  else {
    DVar8 = 0xb061;
  }
  uVar11 = DVar8 ^ 0x41c64e6d;
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x70) + 0x20);
  lVar6 = *(longlong *)(param_1 + 0xa0);
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x20);
  uVar7 = *(ulonglong *)(param_1 + 0xa8);
  do {
    uVar11 = uVar11 ^ uVar11 << 0xd;
    uVar11 = uVar11 ^ uVar11 >> 0x11;
    uVar11 = uVar11 ^ uVar11 << 5;
    lVar12 = (longlong)
             (int)((ulonglong)(uVar11 - 1) % ((longlong)(uVar7 - lVar6) >> 5 & 0xffffffffU)) * 0x20;
    iVar5 = *(int *)(lVar12 + 0x10 + lVar6);
    if ((iVar5 == iVar3) && (iVar5 != 0)) {
      pcVar9 = *(char **)(lVar12 + 8 + lVar6);
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x18) - (longlong)pcVar9;
      do {
        cVar16 = *pcVar9;
        cVar2 = pcVar9[lVar14];
        if (cVar16 != cVar2) break;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      bVar17 = cVar16 == cVar2;
    }
    else if ((iVar5 == 0) && (iVar3 == 0)) {
      bVar17 = true;
    }
    else {
      bVar17 = false;
    }
    iVar5 = *(int *)(lVar6 + 0x10 + lVar12);
    if ((iVar5 == iVar4) && (iVar5 != 0)) {
      pbVar10 = *(byte **)(lVar6 + 8 + lVar12);
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x18) - (longlong)pbVar10;
      do {
        pbVar1 = pbVar10 + lVar14;
        uVar13 = (uint)*pbVar10 - (uint)*pbVar1;
        if (uVar13 != 0) break;
        pbVar10 = pbVar10 + 1;
      } while (*pbVar1 != 0);
      bVar18 = uVar13 == 0;
      uVar15 = (ulonglong)uVar13;
    }
    else {
      uVar15 = uVar7;
      if ((iVar5 == 0) && (iVar4 == 0)) {
        bVar18 = true;
      }
      else {
        bVar18 = false;
      }
    }
    if (((ulonglong)((longlong)(uVar7 - lVar6) >> 5) < 3) || ((!bVar17 && (!bVar18)))) {
      FUN_180722e70(param_2,lVar12 + lVar6,uVar7,uVar15,uVar19,uVar20);
      return param_2;
    }
  } while( true );
}




/* FUN_18059a1a0 @ 0x18059a1a0 */

undefined8 * FUN_18059a1a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  uVar5 = *param_2;
  uVar1 = *(undefined4 *)(param_2 + 1);
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar6 = param_2[3];
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
  uVar4 = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[3] = 0;
  param_2[5] = 0;
  param_1[2] = FUN_18059a420;
  param_1[3] = FUN_18059a310;
  puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
  *puVar7 = uVar5;
  *(undefined4 *)(puVar7 + 1) = uVar1;
  puVar7[2] = rglString_base::vftable;
  puVar7[3] = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  puVar7[2] = rglVarString::vftable;
  puVar7[5] = 0;
  puVar7[3] = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  *(undefined4 *)(puVar7 + 4) = uVar2;
  puVar7[3] = uVar6;
  *(undefined4 *)((longlong)puVar7 + 0x2c) = uVar3;
  *(undefined4 *)(puVar7 + 5) = uVar4;
  *param_1 = puVar7;
  param_2[2] = rglVarString::vftable;
  if (param_2[3] != 0) {
    FUN_18074b280();
  }
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[2] = rglString_base::vftable;
  return param_1;
}




/* FUN_18059a310 @ 0x18059a310 */

void FUN_18059a310(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *local_res10 [3];
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  param_1 = (longlong *)*param_1;
  *(undefined4 *)(*(longlong *)(*param_1 + 0x70 + (longlong)(int)param_1[1] * 8) + 0x328) = 0;
  FUN_180277ed0(*(undefined8 *)(*param_1 + 0x70 + (longlong)(int)param_1[1] * 8),0,param_3,param_4,
                0xfffffffffffffffe);
  puVar5 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,local_res10,param_1 + 2,1);
  lVar2 = *param_1 + (longlong)(int)param_1[1] * 8;
  uVar3 = *puVar5;
  *puVar5 = 0;
  plVar4 = *(longlong **)(lVar2 + 0x70);
  *(undefined8 *)(lVar2 + 0x70) = uVar3;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  puVar1 = (uint *)(*(longlong *)(*param_1 + 0x70 + (longlong)(int)param_1[1] * 8) + 0x328);
  *puVar1 = *puVar1 | 0x20000000;
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(*param_1 + 0x70 + (longlong)(int)param_1[1] * 8),0,0xffffffff,
                &local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  return;
}




/* FUN_18059a420 @ 0x18059a420 */

TypeDescriptor * FUN_18059a420(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_aba6720d3007705be1f184855f56e975>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar2 = *param_1;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 0x10) = rglVarString::vftable;
      if (*(longlong *)(lVar2 + 0x18) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0x18) = 0;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      *(undefined8 *)(lVar2 + 0x10) = rglString_base::vftable;
      FUN_18074b280(lVar2);
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar3 = *puVar1;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar1 + 1);
      FUN_180722e70(puVar3 + 2,puVar1 + 2);
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_18059a570 @ 0x18059a570 */

undefined8 * FUN_18059a570(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglGPU_present_interceptor_handler::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18059a5a0 @ 0x18059a5a0 */

void FUN_18059a5a0(undefined8 *param_1)

{
  *param_1 = rglGPU_present_interceptor_handler::vftable;
  return;
}




/* loading_screen_init @ 0x18059a5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void loading_screen_init(longlong param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  undefined1 auStack_178 [32];
  ulonglong **local_158;
  undefined4 *local_150;
  ulonglong *local_148;
  undefined **local_140;
  undefined4 local_138 [2];
  undefined8 local_130;
  ulonglong *local_128;
  ulonglong *local_120;
  uint *local_118;
  undefined8 local_108;
  undefined **local_f8;
  ulonglong *local_f0;
  ulonglong local_e8;
  ulonglong local_e0 [2];
  longlong *local_d0;
  char local_c8;
  char local_c7;
  char local_c6;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  plVar7 = (longlong *)0x0;
  show_global_loading_screen();
  *(undefined4 *)(DAT_180d91cf0 + 0x268) = 0x3d088889;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_180d91da8 + 0x1b90);
  local_120 = (ulonglong *)0x0;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = local_e0[0] & 0xffffffffffffff00;
  local_e8._0_4_ = 0x10;
  strcpy_s((char *)local_e0,0x40,"load_menu_back_a");
  resource_find_mesh(DAT_180d91db8,&local_128,&local_f8);
  local_f8 = rglString_base::vftable;
  if (local_128 == (ulonglong *)0x0) {
    FUN_180722320(
                 "Could not load \"load_menu_back_a\" mesh for loading window background, please check you module loads all up-to-date core resources"
                 );
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    puVar3 = (ulonglong *)mesh_construct(uVar2,1);
    if (puVar3 != (ulonglong *)0x0) {
      local_148 = puVar3;
      (**(code **)(*puVar3 + 0x28))(puVar3);
    }
    local_148 = (ulonglong *)0x0;
    local_120 = puVar3;
    uVar2 = resource_get_default_material(DAT_180d91d28,&local_148,0);
    mesh_set_material(puVar3,uVar2);
    if (local_148 != (ulonglong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    local_f8 = (undefined **)0x0;
    local_f0 = (ulonglong *)0x0;
    local_118 = (uint *)&local_e8;
    local_d0 = (longlong *)0x0;
    local_e0[0] = 0;
    local_e8._0_4_ = (uint)local_e8 & 0xffffff00;
    FUN_18026b7e0(&local_f8,puVar3,0);
    local_138[0] = 0xffbbbbbb;
    local_130._0_4_ = 0x3f800000;
    local_130._4_4_ = 0x3f800000;
    local_140 = (undefined **)0x0;
    local_148 = (ulonglong *)&DAT_3f8000003f800000;
    local_150 = local_138;
    local_158 = (ulonglong **)&local_130;
    FUN_180271d50(&local_f8,&DAT_180ae2660,&local_148,&local_140);
    if ((local_f8 != (undefined **)0x0) && (local_f0 != (ulonglong *)0x0)) {
      if (local_c6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(&local_e8);
      if (local_c8 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      if (local_c7 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      puVar5 = local_f0;
      local_148 = local_f0;
      local_f0 = (ulonglong *)0x0;
      if (puVar5 != (ulonglong *)0x0) {
        (**(code **)(*puVar5 + 0x38))();
      }
    }
    local_118 = (uint *)&local_e8;
    mesh_end_static_edit_operation(&local_e8);
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    ppuVar6 = local_f8;
    if (local_f0 != (ulonglong *)0x0) {
      (**(code **)(*local_f0 + 0x38))();
      ppuVar6 = local_f8;
    }
  }
  else {
    puVar4 = (undefined8 *)mesh_clone(local_128,&local_140);
    puVar3 = (ulonglong *)*puVar4;
    *puVar4 = 0;
    local_148 = (ulonglong *)0x0;
    ppuVar6 = local_140;
    local_120 = puVar3;
  }
  if (ppuVar6 != (undefined **)0x0) {
    (**(code **)(*ppuVar6 + 0x38))();
  }
  local_118 = (uint *)0x0;
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0xd;
  strcpy_s(local_80,0x40,"warrider_logo");
  puVar4 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_130,&local_98);
  puVar5 = (ulonglong *)*puVar4;
  *puVar4 = 0;
  local_148 = local_128;
  if (local_128 != (ulonglong *)0x0) {
    uVar1 = *local_128;
    local_128 = puVar5;
    (**(code **)(uVar1 + 0x38))();
    puVar5 = local_128;
  }
  local_128 = puVar5;
  if ((longlong *)CONCAT44(local_130._4_4_,(undefined4)local_130) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(local_130._4_4_,(undefined4)local_130) + 0x38))();
  }
  local_98 = rglString_base::vftable;
  if (local_128 == (ulonglong *)0x0) {
    FUN_180722320(
                 "Could not load \"warrider_logo\" mesh for loading game logo, please check you module loads all up-to-date core resources"
                 );
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    puVar5 = (ulonglong *)mesh_construct(uVar2,1);
    if (puVar5 != (ulonglong *)0x0) {
      local_148 = puVar5;
      (**(code **)(*puVar5 + 0x28))(puVar5);
    }
    local_120 = puVar5;
    if (puVar3 != (ulonglong *)0x0) {
      local_148 = puVar3;
      (**(code **)(*puVar3 + 0x38))();
    }
    local_f8 = (undefined **)0x0;
    local_f0 = (ulonglong *)0x0;
    local_148 = &local_e8;
    local_d0 = (longlong *)0x0;
    local_e0[0] = 0;
    local_e8._0_4_ = (uint)local_e8 & 0xffffff00;
    FUN_18026b7e0(&local_f8,puVar5,0);
    local_138[0] = 0xffbbbbbb;
    local_148 = (ulonglong *)&DAT_3f8000003f800000;
    local_140 = (undefined **)0x0;
    local_130._0_4_ = 0x3f800000;
    local_130._4_4_ = 0x3f800000;
    local_150 = local_138;
    local_158 = &local_148;
    FUN_180271d50(&local_f8,&DAT_180ae2660,&local_130,&local_140);
    uVar2 = resource_get_default_material(DAT_180d91d28,&local_148,0);
    mesh_set_material(puVar5,uVar2);
    if (local_148 != (ulonglong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    if ((local_f8 != (undefined **)0x0) && (local_f0 != (ulonglong *)0x0)) {
      if (local_c6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(&local_e8);
      if (local_c8 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      if (local_c7 != '\0') {
        mesh_wait_and_clear_edits(local_f8);
      }
      puVar3 = local_f0;
      local_148 = local_f0;
      local_f0 = (ulonglong *)0x0;
      if (puVar3 != (ulonglong *)0x0) {
        (**(code **)(*puVar3 + 0x38))();
      }
    }
    local_148 = &local_e8;
    mesh_end_static_edit_operation(&local_e8);
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    ppuVar6 = local_f8;
    if (local_f0 != (ulonglong *)0x0) {
      (**(code **)(*local_f0 + 0x38))();
      ppuVar6 = local_f8;
    }
  }
  else {
    puVar4 = (undefined8 *)mesh_clone(local_128,&local_140);
    plVar7 = (longlong *)*puVar4;
    *puVar4 = 0;
    local_148 = (ulonglong *)0x0;
    ppuVar6 = local_140;
    puVar5 = puVar3;
    local_118 = (uint *)plVar7;
  }
  if (ppuVar6 != (undefined **)0x0) {
    (**(code **)(*ppuVar6 + 0x38))();
  }
  (**(code **)(puVar5[2] + 0x10))(puVar5 + 2,"loading_background_mesh");
  *(undefined8 *)(param_1 + 0x30) = 0;
  engine_interface_end_frame();
  async_loader_task_submit();
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  if (local_128 != (ulonglong *)0x0) {
    (**(code **)(*local_128 + 0x38))();
  }
  (**(code **)(*puVar5 + 0x38))(puVar5);
  return;
}




/* log_loading_time_and_memory @ 0x18059ab70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void log_loading_time_and_memory(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  LARGE_INTEGER LVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  float fVar7;
  LARGE_INTEGER local_res8;
  undefined **local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  LVar3 = DAT_180d9d9e0;
  if ((longlong *)DAT_180d9d9e0.QuadPart == (longlong *)0x0) {
    QueryPerformanceCounter(&local_res8);
    LVar3 = local_res8;
  }
  DAT_180d8dcc8 = (double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 - DAT_180d8dcc8;
  log_message_level(DAT_180d91db0,0,"loading time: %lf",DAT_180d8dcc8);
  log_message_masked(DAT_180d91db0,0,0xffffffff00000000,4,"\n\nLoading Time: %.3f secs\n",DAT_180d8dcc8);
  fVar7 = (float)FUN_18071ef20();
  log_message_masked(DAT_180d91db0,0,0xffffffff00000000,7,"\n\nWindows Free Memory: %%%.3f\n",
                (double)fVar7);
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  uVar4 = FUN_18071eec0();
  format_byte_size(uVar4,&local_68);
  puVar6 = &DAT_180a6d643;
  if (local_60 != (undefined1 *)0x0) {
    puVar6 = local_60;
  }
  log_message_masked(DAT_180d91db0,0,0xffffffff00000000,7,"%s Memory Usage: %s\n\n",
                "Mount and Blade II Bannerlord",puVar6);
  lVar2 = DAT_180d9d970;
  if ((DAT_180d8dce0 != '\0') && (DAT_180d8dcc5 == '\0')) {
    DAT_180d8dcc5 = '\x01';
    lVar5 = FUN_180722e70(&local_48,DAT_180d91cf0 + 0x328);
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(lVar5 + 8);
    }
    (**(code **)(lVar2 + 0x368))(*(undefined4 *)(DAT_180d9d970 + 0x10),puVar6);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    *(undefined1 *)((longlong)plVar1 + 0xfd) = 0;
    (**(code **)(*plVar1 + 200))();
    local_res8.QuadPart = *param_1;
    *param_1 = 0;
    if ((longlong *)local_res8.QuadPart != (longlong *)0x0) {
      (**(code **)(*(longlong *)local_res8 + 0x38))();
    }
  }
  *(float *)(DAT_180d91cf0 + 0x268) = DAT_180b26e1c / (float)(int)param_1[1];
  local_68 = rglVarString::vftable;
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18059ae20 @ 0x18059ae20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18059ae20(int param_1)

{
  longlong lVar1;
  longlong **pplVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  void *_Dst;
  void *pvVar8;
  undefined8 uVar9;
  longlong ***ppplVar10;
  void *_Src;
  size_t _Size;
  longlong ***local_res10;
  longlong ***local_res18;
  longlong ****local_res20;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8;
  undefined1 *puStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  uVar9 = DAT_180d8dce8;
  if (param_1 == 0) {
    FUN_180619180();
    read_native_parameters_file();
    DAT_180d9fc9c = sinf(DAT_180da5090 * DAT_180b26960);
    uVar6 = _UNK_180ae3878;
    uVar5 = _DAT_180ae3870;
    uVar4 = _UNK_180ae3868;
    uVar3 = _DAT_180ae3860;
    uVar9 = _UNK_180ae3858;
    pplVar2 = _DAT_180ae3850;
    DAT_180d9fca8 = DAT_180da5094;
    local_b8 = _DAT_180ae3850;
    uStack_b0 = _UNK_180ae3858;
    local_a8 = (undefined1 *)_DAT_180ae3860;
    puStack_a0 = (undefined1 *)_UNK_180ae3868;
    local_98 = _DAT_180ae3870;
    uStack_90 = _UNK_180ae3878;
    DAT_180da5090 = DAT_180d9fc9c;
    matrix_rotate_axis_3(&local_b8,DAT_180da51f4);
    matrix_rotate_axis_1(&local_b8,DAT_180da51ec);
    matrix_rotate_axis_2(&local_b8,DAT_180da51f0);
    FUN_1807377b0(&local_c8,&local_b8);
    local_88 = (longlong *)pplVar2;
    uStack_80 = uVar9;
    local_78 = uVar3;
    uStack_70 = uVar4;
    local_68 = uVar5;
    uStack_60 = uVar6;
    matrix_rotate_axis_3(&local_88,DAT_180da51dc);
    matrix_rotate_axis_1(&local_88,DAT_180da51d4);
    matrix_rotate_axis_2(&local_88,DAT_180da51d8);
    FUN_1807377b0(&local_b8,&local_88);
    _DAT_180da5070 = local_c8;
    uRam0000000180da5074 = uStack_c4;
    uRam0000000180da5078 = uStack_c0;
    uRam0000000180da507c = uStack_bc;
    _DAT_180da5080 = (undefined4)local_b8;
    uRam0000000180da5084 = local_b8._4_4_;
    uRam0000000180da5088 = (undefined4)uStack_b0;
    uRam0000000180da508c = uStack_b0._4_4_;
    FUN_18061fd70(&DAT_180da4e00);
    plVar7 = DAT_180da4e08;
    lVar1 = *DAT_180da4e08;
    if (lVar1 != DAT_180da4e08[1]) {
      DAT_180da4e08[1] = lVar1;
    }
    if ((ulonglong)((plVar7[2] - lVar1) / 0x14) < 0x5dc) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,30000,(char)plVar7[3]);
      _Src = (void *)*plVar7;
      pvVar8 = _Dst;
      if (_Src != (void *)plVar7[1]) {
        _Size = plVar7[1] - (longlong)_Src;
        pvVar8 = memmove(_Dst,_Src,_Size);
        _Src = (void *)*plVar7;
        pvVar8 = (void *)((longlong)pvVar8 + ((longlong)_Size / 0x14) * 0x14);
      }
      if (_Src != (void *)0x0) {
        FUN_18074b280();
      }
      *plVar7 = (longlong)_Dst;
      plVar7[1] = (longlong)pvVar8;
      plVar7[2] = (longlong)_Dst + 30000;
    }
    read_sound_parameter();
    read_sound_event_data(DAT_180da4e08);
    read_hard_coded_sounds(&DAT_180da4e28);
    particle_effect_resolve_bindings();
    load_collision_infos();
    read_voice_definitions(&DAT_180da4db0);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res18 = (longlong ***)&local_b8;
    local_a8 = &LAB_18059d1f0;
    puStack_a0 = &LAB_18059d1e0;
    ppplVar10 = (longlong ***)simple_task_construct(uVar9,&local_b8);
    if (ppplVar10 != (longlong ***)0x0) {
      local_res10 = ppplVar10;
      (*(code *)(*ppplVar10)[5])(ppplVar10);
    }
    local_res10 = DAT_180da4df8;
    if (DAT_180da4df8 != (longlong ***)0x0) {
      pplVar2 = *DAT_180da4df8;
      DAT_180da4df8 = ppplVar10;
      (*(code *)pplVar2[7])();
      ppplVar10 = DAT_180da4df8;
    }
    DAT_180da4df8 = ppplVar10;
    DAT_180da4df8[4] = (longlong **)0xfffffffffffffffd;
    uVar9 = DAT_180d8dce8;
    local_res18 = (longlong ***)&local_res10;
    local_res10 = DAT_180da4df8;
    if (DAT_180da4df8 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4df8)[5])();
    }
    thread_pool_submit_task(uVar9,&local_res10);
    uVar9 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res10 = (longlong ***)&local_b8;
    local_a8 = &LAB_18059d1c0;
    puStack_a0 = &LAB_18059d1b0;
    ppplVar10 = (longlong ***)simple_task_construct(uVar9,&local_b8);
    if (ppplVar10 != (longlong ***)0x0) {
      local_res18 = ppplVar10;
      (*(code *)(*ppplVar10)[5])(ppplVar10);
    }
    local_res18 = DAT_180da4e48;
    if (DAT_180da4e48 != (longlong ***)0x0) {
      pplVar2 = *DAT_180da4e48;
      DAT_180da4e48 = ppplVar10;
      (*(code *)pplVar2[7])();
      ppplVar10 = DAT_180da4e48;
    }
    DAT_180da4e48 = ppplVar10;
    DAT_180da4e48[4] = (longlong **)0xfffffffffffffffd;
    uVar9 = DAT_180d8dce8;
    local_res18 = (longlong ***)&local_res10;
    local_res10 = DAT_180da4e48;
    if (DAT_180da4e48 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4e48)[5])();
    }
    thread_pool_submit_task(uVar9,&local_res10);
  }
  else if (param_1 == 1) {
    local_res18 = (longlong ***)&local_res10;
    local_res10 = DAT_180da4df8;
    if (DAT_180da4df8 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4df8)[5])();
    }
    worker_thread_run_loop_1800654c0(uVar9,&local_res10,0);
    uVar9 = DAT_180d8dce8;
    local_res20 = &local_res18;
    local_res18 = DAT_180da4e48;
    if (DAT_180da4e48 != (longlong ***)0x0) {
      (*(code *)(*DAT_180da4e48)[5])();
    }
    worker_thread_run_loop_1800654c0(uVar9,&local_res18,0);
    FUN_180627b80();
    (**(code **)(DAT_180d9d970 + 0x120))();
  }
  return;
}




/* FUN_18059b270 @ 0x18059b270 */

void FUN_18059b270(void)

{
  undefined8 ******ppppppuVar1;
  undefined8 ****ppppuVar2;
  undefined8 *******pppppppuVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *******pppppppuVar6;
  longlong lVar7;
  undefined8 ******local_b8;
  undefined8 ******local_b0;
  undefined8 ******local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_88 [8];
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_68 = DAT_180b26e1c;
  local_64 = DAT_180b2704c;
  local_5c = 3;
  local_78 = 1;
  local_80 = &DAT_180cea000;
  local_70 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 3;
  DAT_180da4c20 = local_88;
  read_action_types(&DAT_180da4e50);
  FUN_180637910(&DAT_180da4e50);
  read_combat_parameters_file(&DAT_180da4bc0);
  read_action_files();
  lVar7 = DAT_180d91d30;
  local_90 = *(undefined4 *)(DAT_180d91d30 + 0xd8);
  local_b8 = &local_b8;
  local_b0 = &local_b8;
  local_a8 = (undefined8 *******)0x0;
  local_a0 = 0;
  local_98 = 0;
  if (*(longlong *)(DAT_180d91d30 + 0xc0) != 0) {
    local_a8 = (undefined8 ******)
               FUN_180575520(&local_b8,*(longlong *)(DAT_180d91d30 + 0xc0),&local_b8);
    pppppppuVar6 = (undefined8 *******)*local_a8;
    local_b8 = (undefined8 *******)local_a8;
    while (pppppppuVar3 = pppppppuVar6, pppppppuVar3 != (undefined8 *******)0x0) {
      local_b8 = pppppppuVar3;
      pppppppuVar6 = (undefined8 *******)*pppppppuVar3;
    }
    pppppppuVar6 = (undefined8 *******)local_a8[1];
    local_b0 = (undefined8 *******)local_a8;
    while (pppppppuVar3 = pppppppuVar6, pppppppuVar3 != (undefined8 *******)0x0) {
      local_b0 = pppppppuVar3;
      pppppppuVar6 = (undefined8 *******)pppppppuVar3[1];
    }
    local_98 = *(undefined8 *)(lVar7 + 0xd0);
  }
  pppppppuVar6 = (undefined8 *******)local_b0;
  if ((undefined8 *******)local_b0 != &local_b8) {
    do {
      ppppppuVar1 = pppppppuVar6[4];
      iVar4 = (int)((longlong)ppppppuVar1[0x31] - (longlong)ppppppuVar1[0x30] >> 3);
      lVar7 = 0;
      if (0 < iVar4) {
        do {
          ppppuVar2 = ppppppuVar1[0x30][lVar7];
          plVar5 = (longlong *)(*(code *)(*ppppuVar2)[1])(ppppuVar2);
          if ((*plVar5 == DAT_180b14840) && (plVar5[1] == DAT_180b14848)) {
            FUN_18059d9f0(ppppuVar2);
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < iVar4);
      }
      pppppppuVar6 = (undefined8 *******)FUN_180772760(pppppppuVar6);
    } while (pppppppuVar6 != &local_b8);
  }
  read_animation_clip_data_2();
  DAT_180da4c20 = (undefined1 *)0x0;
  pppppppuVar6 = (undefined8 *******)local_a8;
  while (pppppppuVar6 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_b8,*pppppppuVar6);
    pppppppuVar3 = (undefined8 *******)pppppppuVar6[1];
    FUN_18074b280(pppppppuVar6);
    pppppppuVar6 = pppppppuVar3;
  }
  if (local_58 != 0) {
    FUN_18074b280();
  }
  FUN_1805751c0(local_88);
  return;
}




/* FUN_18059b500 @ 0x18059b500 */

void FUN_18059b500(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *_Dst;
  uint uVar7;
  ulonglong _Size;
  
  uVar6 = DAT_180da11c0;
  _Dst = (undefined1 *)0x0;
  uVar7 = 0;
  _Size = (ulonglong)DAT_180da11c0;
  uVar5 = 0;
  if (DAT_180da11b8 == (void *)0x0) {
LAB_18059b5ae:
    uVar7 = uVar5;
    if (uVar6 != 0) {
      memcpy(_Dst,DAT_180da11b8,_Size);
    }
  }
  else if (DAT_180da11c0 != 0) {
    uVar5 = DAT_180da11c0 + 1;
    if ((int)(DAT_180da11c0 + 1) < 0x10) {
      uVar5 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
    *_Dst = 0;
    uVar5 = FUN_18074b310(_Dst);
    goto LAB_18059b5ae;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[_Size] = 0;
  }
  if (uVar6 != 0xffffffe4) {
    uVar6 = uVar6 + 0x1d;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar6 <= uVar7) goto LAB_18059b638;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar6,0x10,0x13);
    }
    FUN_18074b310(_Dst);
  }
LAB_18059b638:
  uVar4 = s_ModuleData_item_holsters_xml_180af7180._12_4_;
  uVar3 = s_ModuleData_item_holsters_xml_180af7180._8_4_;
  uVar2 = s_ModuleData_item_holsters_xml_180af7180._4_4_;
  pcVar1 = _Dst + _Size;
  *(undefined4 *)pcVar1 = s_ModuleData_item_holsters_xml_180af7180._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar2;
  *(undefined4 *)(pcVar1 + 8) = uVar3;
  *(undefined4 *)(pcVar1 + 0xc) = uVar4;
  *(undefined8 *)(pcVar1 + 0x10) = s_ModuleData_item_holsters_xml_180af7180._16_8_;
  *(undefined4 *)(pcVar1 + 0x18) = s_ModuleData_item_holsters_xml_180af7180._24_4_;
  pcVar1[0x1c] = s_ModuleData_item_holsters_xml_180af7180[0x1c];
  load_item_holsters_base(&DAT_180da4eb0);
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}




/* FUN_18059b6c0 @ 0x18059b6c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18059b6c0(void)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  int *piVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  
  if (DAT_180da4d60 != 0) {
    uVar8 = 0;
    uVar6 = uVar8;
    uVar3 = uVar8;
    uVar13 = _DAT_180da4ca8;
    if (0 < (int)_DAT_180da4ca8) {
      do {
        for (lVar2 = *(longlong *)(uVar3 + 0xd8 + DAT_180da4ca0); lVar2 != 0;
            lVar2 = *(longlong *)(lVar2 + 0x10)) {
          *(undefined8 *)(lVar2 + 8) = 0;
          uVar13 = _DAT_180da4ca8;
        }
        uVar10 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar10;
        uVar3 = uVar3 + 0xe0;
      } while ((int)uVar10 < (int)uVar13);
    }
    lVar2 = DAT_180da4d60;
    uVar10 = *(uint *)(DAT_180da4d60 + 0x62da44);
    uVar6 = (ulonglong)(int)uVar10;
    lVar11 = DAT_180da4d60 + 0x2d50;
    if (0 < (int)uVar10) {
      piVar4 = (int *)(DAT_180da4d60 + 0x2d60);
      uVar3 = uVar8;
      uVar12 = uVar8;
      do {
        if (-1 < *piVar4) goto LAB_18059b76b;
        uVar3 = (ulonglong)((int)uVar3 + 1);
        uVar12 = uVar12 + 1;
        piVar4 = piVar4 + 0x318;
      } while ((longlong)uVar12 < (longlong)uVar6);
    }
    uVar3 = (ulonglong)uVar10;
LAB_18059b76b:
    if ((int)uVar3 < (int)uVar10) {
      do {
        lVar7 = (longlong)(int)uVar3 * 0xc60;
        lVar9 = *(longlong *)(lVar7 + 0x588 + lVar11);
        if ((*(uint *)(lVar7 + 0x564 + lVar11) & 0x800) == 0) {
          FUN_1806532d0(lVar9);
        }
        else {
          bVar1 = *(byte *)(lVar9 + 0x346c);
          if ((bVar1 & 0x40) == 0) {
            if ((char)bVar1 < '\0') {
              uVar10 = 5;
            }
            else {
              uVar10 = (bVar1 & 0x10 | 8) >> 3;
              if ((bVar1 & 0x28) == 0) {
                uVar10 = bVar1 >> 3 & 2;
              }
            }
          }
          else {
            uVar10 = 4;
          }
          lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xad8 + lVar11) + 0xef0);
          FUN_18075bf80(lVar9 + 0x34b8);
          if (lVar7 == 0) {
            FUN_1806521a0(lVar9,uVar10);
          }
          else {
            FUN_1806521a0(lVar9,uVar10);
          }
        }
        uVar10 = (uint)*(short *)(lVar2 + 0x62ca50 + (longlong)(int)uVar3 * 2);
        uVar3 = (ulonglong)uVar10;
        uVar6 = (ulonglong)*(uint *)(lVar2 + 0x62da44);
      } while ((int)uVar10 < (int)*(uint *)(lVar2 + 0x62da44));
    }
    if (0 < (int)uVar6) {
      piVar4 = (int *)(lVar2 + 0x2d60);
      uVar3 = uVar8;
      do {
        if (-1 < *piVar4) {
          iVar5 = *(int *)(lVar2 + 0x62da44);
          goto LAB_18059b8a2;
        }
        uVar3 = (ulonglong)((int)uVar3 + 1);
        uVar8 = uVar8 + 1;
        piVar4 = piVar4 + 0x318;
      } while ((longlong)uVar8 < (longlong)(int)uVar6);
      uVar6 = (ulonglong)*(uint *)(lVar2 + 0x62da44);
    }
    iVar5 = (int)uVar6;
    uVar3 = uVar6 & 0xffffffff;
LAB_18059b8a2:
    if ((int)uVar3 < iVar5) {
      do {
        lVar9 = (longlong)(int)uVar3 * 0xc60 + lVar11;
        if ((*(uint *)(lVar9 + 0x564) & 0x800) != 0) {
          FUN_180614100(lVar9,0);
        }
        uVar10 = (uint)*(short *)(lVar2 + 0x62ca50 + (longlong)(int)uVar3 * 2);
        uVar3 = (ulonglong)uVar10;
      } while ((int)uVar10 < *(int *)(lVar2 + 0x62da44));
    }
  }
  return;
}




/* FUN_18059b900 @ 0x18059b900 */

void FUN_18059b900(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 in_R9;
  undefined8 uVar10;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  uVar10 = 0xfffffffffffffffe;
  uVar8 = allocate_asset_entry_array(0x10);
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,in_R9,uVar10);
  *pcVar9 = '\0';
  local_58 = pcVar9;
  uVar5 = FUN_18074b310(pcVar9);
  local_48 = CONCAT44(local_48._4_4_,uVar5);
  *(undefined8 *)pcVar9 = s_movement_sets_180b17108._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_movement_sets_180b17108._8_4_;
  uVar3 = s_movement_sets_180b17108._12_2_;
  *(undefined2 *)(pcVar9 + 0xc) = s_movement_sets_180b17108._12_2_;
  local_50 = 0xd;
  FUN_18059c0d0(uVar3,&local_60);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar9 = '\0';
  local_38 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  uVar2 = s_full_movement_sets_180b17138._12_4_;
  uVar1 = s_full_movement_sets_180b17138._8_4_;
  uVar5 = s_full_movement_sets_180b17138._4_4_;
  local_28 = CONCAT44(local_28._4_4_,uVar6);
  *(undefined4 *)pcVar9 = s_full_movement_sets_180b17138._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar5;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined2 *)(pcVar9 + 0x10) = s_full_movement_sets_180b17138._16_2_;
  cVar4 = s_full_movement_sets_180b17138[0x12];
  pcVar9[0x12] = s_full_movement_sets_180b17138[0x12];
  local_30 = 0x12;
  FUN_18059c440(cVar4,&local_40);
  local_40 = rglVarString::vftable;
  if (local_38 != (char *)0x0) {
    FUN_18074b280();
  }
  local_38 = (char *)0x0;
  local_28 = local_28 & 0xffffffff00000000;
  local_40 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_58 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar6 = s_bone_body_types_180b17128._12_4_;
  uVar2 = s_bone_body_types_180b17128._8_4_;
  uVar1 = s_bone_body_types_180b17128._4_4_;
  uVar5 = s_bone_body_types_180b17128._0_4_;
  local_48 = CONCAT44(local_48._4_4_,uVar7);
  *(undefined4 *)pcVar9 = s_bone_body_types_180b17128._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar1;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar6;
  local_50 = 0xf;
  FUN_18059c800(uVar5,&local_60);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar9 = '\0';
  local_38 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  uVar2 = s_monster_usage_sets_180b17150._12_4_;
  uVar1 = s_monster_usage_sets_180b17150._8_4_;
  uVar5 = s_monster_usage_sets_180b17150._4_4_;
  local_28 = CONCAT44(local_28._4_4_,uVar6);
  *(undefined4 *)pcVar9 = s_monster_usage_sets_180b17150._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar5;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined2 *)(pcVar9 + 0x10) = s_monster_usage_sets_180b17150._16_2_;
  cVar4 = s_monster_usage_sets_180b17150[0x12];
  pcVar9[0x12] = s_monster_usage_sets_180b17150[0x12];
  local_30 = 0x12;
  FUN_18059cb40(cVar4,&local_40);
  local_40 = rglVarString::vftable;
  if (local_38 != (char *)0x0) {
    FUN_18074b280();
  }
  local_38 = (char *)0x0;
  local_28 = local_28 & 0xffffffff00000000;
  local_40 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_58 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar6 = s_item_usage_sets_180b14168._12_4_;
  uVar2 = s_item_usage_sets_180b14168._8_4_;
  uVar1 = s_item_usage_sets_180b14168._4_4_;
  uVar5 = s_item_usage_sets_180b14168._0_4_;
  local_48 = CONCAT44(local_48._4_4_,uVar7);
  *(undefined4 *)pcVar9 = s_item_usage_sets_180b14168._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar1;
  *(undefined4 *)(pcVar9 + 8) = uVar2;
  *(undefined4 *)(pcVar9 + 0xc) = uVar6;
  local_50 = 0xf;
  FUN_18059ce90(uVar5,&local_60);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
  free_asset_entry_array(uVar8);
  FUN_18059b500();
  return;
}




/* FUN_18059bc10 @ 0x18059bc10 */

ulonglong FUN_18059bc10(longlong param_1)

{
  uint uVar1;
  int *piVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x62acf4);
  uVar3 = 0;
  if (0 < (int)uVar1) {
    piVar2 = (int *)(param_1 + 0x10);
    uVar4 = uVar3;
    do {
      if (-1 < *piVar2) {
        return uVar4;
      }
      uVar4 = (ulonglong)((int)uVar4 + 1);
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0x318;
    } while ((longlong)uVar3 < (longlong)(int)uVar1);
  }
  return (ulonglong)uVar1;
}




/* set_fixed_size_string_0 @ 0x18059bc50 */

void set_fixed_size_string_0(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0xc) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018059bc87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0xc,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0xc,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* FUN_18059bcd0 @ 0x18059bcd0 */

void FUN_18059bcd0(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0xc) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* FUN_18059bd30 @ 0x18059bd30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_18059bd30(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined **local_70;
  char *local_68;
  int local_60;
  char local_58 [16];
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_70 = rglConstString<12>::vftable;
  local_68 = local_58;
  local_60 = 0;
  local_58[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_68;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_68,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_60 = (int)pcVar3 - (int)local_68;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_60;
    pcVar3 = "";
    if (local_68 != (char *)0x0) {
      pcVar3 = local_68;
    }
    strcpy_s(*(char **)(param_1 + 8),0xc,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* fixed_string_set_checked_2 @ 0x18059be90 */

void fixed_string_set_checked_2(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 8) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018059bec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),8,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",8,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* FUN_18059bf10 @ 0x18059bf10 */

void FUN_18059bf10(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 8) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* FUN_18059bf70 @ 0x18059bf70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_18059bf70(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  int local_50;
  char local_48 [8];
  ulonglong local_40;
  
  local_68 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  local_60 = rglConstString<8>::vftable;
  local_58 = local_48;
  local_50 = 0;
  local_48[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_58;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_58,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_50 = (int)pcVar3 - (int)local_58;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_50;
    pcVar3 = "";
    if (local_58 != (char *)0x0) {
      pcVar3 = local_58;
    }
    strcpy_s(*(char **)(param_1 + 8),8,pcVar3);
  }
  return pcVar1 != (char *)0x0;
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




/* FUN_18059d170 @ 0x18059d170 */

undefined8 * FUN_18059d170(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18059d210 @ 0x18059d210 */

undefined8 FUN_18059d210(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x810);
}




/* FUN_18059d220 @ 0x18059d220 */

void FUN_18059d220(longlong *param_1,longlong *param_2)

{
  void *_Dst;
  void *pvVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  void *pvVar4;
  ulonglong uVar5;
  uint uVar6;
  void *pvVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  void *_Dst_00;
  
  pvVar7 = (void *)0x0;
  uVar3 = param_2[1] - *param_2 >> 3;
  _Dst_00 = (void *)param_1[1];
  pvVar4 = (void *)*param_1;
  uVar9 = (longlong)_Dst_00 - (longlong)pvVar4 >> 3;
  if (uVar9 < uVar3) {
    uVar8 = uVar3 - uVar9;
    if ((ulonglong)(param_1[2] - (longlong)_Dst_00 >> 3) < uVar8) {
      uVar5 = uVar9 * 2;
      if (uVar9 == 0) {
        uVar5 = 1;
      }
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
      _Dst = pvVar7;
      if (uVar5 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 8,(char)param_1[3]);
        pvVar4 = (void *)*param_1;
        _Dst_00 = (void *)param_1[1];
      }
      pvVar1 = _Dst;
      if (pvVar4 != _Dst_00) {
        pvVar1 = memmove(_Dst,pvVar4,(longlong)_Dst_00 - (longlong)pvVar4);
        pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Dst_00 - (longlong)pvVar4 >> 3) * 8);
      }
      if (uVar8 != 0) {
        memset(pvVar1,0,uVar8 * 8);
      }
      pvVar1 = (void *)((longlong)pvVar1 + uVar8 * 8);
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)_Dst;
      param_1[2] = (longlong)((longlong)_Dst + uVar5 * 8);
    }
    else {
      if (uVar8 != 0) {
        memset(_Dst_00,0,uVar8 * 8);
        _Dst_00 = (void *)param_1[1];
      }
      pvVar1 = (void *)((longlong)_Dst_00 + uVar8 * 8);
    }
  }
  else {
    pvVar1 = (void *)((longlong)pvVar4 + uVar3 * 8);
  }
  param_1[1] = (longlong)pvVar1;
  pvVar4 = pvVar7;
  if ((longlong)pvVar1 - *param_1 >> 3 != 0) {
    do {
      uVar2 = (**(code **)(**(longlong **)((longlong)pvVar4 + *param_2) + 8))();
      uVar6 = (int)pvVar7 + 1;
      pvVar7 = (void *)(ulonglong)uVar6;
      *(undefined8 *)((longlong)pvVar4 + *param_1) = uVar2;
      pvVar4 = (void *)((longlong)pvVar4 + 8);
    } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(param_1[1] - *param_1 >> 3));
  }
  return;
}




/* FUN_18059d3a0 @ 0x18059d3a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18059d3a0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = rglAsset_metadata::vftable;
  *param_1 = Animation_clip_item_metadata::vftable;
  param_1[0xb] = rglString_base::vftable;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xb] = rglVarString::vftable;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xf] = rglString_base::vftable;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0xf] = rglVarString::vftable;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0x13] = rglString_base::vftable;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x13] = rglVarString::vftable;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x17] = rglString_base::vftable;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x17] = rglVarString::vftable;
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1b] = rglString_base::vftable;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1b] = rglVarString::vftable;
  param_1[0x1e] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1f] = rglString_base::vftable;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x1f] = rglVarString::vftable;
  param_1[0x22] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x23] = rglString_base::vftable;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x23] = rglVarString::vftable;
  param_1[0x26] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 3;
  param_1[0x2e] = rglString_base::vftable;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x2e] = rglVarString::vftable;
  param_1[0x31] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x32] = rglString_base::vftable;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x32] = rglVarString::vftable;
  param_1[0x35] = 0;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar1 = DAT_180a6f218;
  *(undefined8 *)((longlong)param_1 + 0x24) = DAT_180a6f210;
  *(undefined8 *)((longlong)param_1 + 0x2c) = uVar1;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = _UNK_180b28a58;
  *(undefined8 *)((longlong)param_1 + 0x44) = _DAT_180b28a50;
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar1;
  *(undefined4 *)(param_1 + 0x27) = 3;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 3;
  param_1[0x28] = 0x3e99999a;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0xff;
  *(undefined1 *)((longlong)param_1 + 0x1b2) = 0;
  return param_1;
}




/* FUN_18059d5b0 @ 0x18059d5b0 */

void * FUN_18059d5b0(void *param_1,ulonglong param_2)

{
  FUN_18059d5f0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18059d5f0 @ 0x18059d5f0 */

void FUN_18059d5f0(undefined8 *param_1)

{
  param_1[0x32] = rglVarString::vftable;
  if (param_1[0x33] != 0) {
    FUN_18074b280();
  }
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x32] = rglString_base::vftable;
  param_1[0x2e] = rglVarString::vftable;
  if (param_1[0x2f] != 0) {
    FUN_18074b280();
  }
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2e] = rglString_base::vftable;
  if (param_1[0x2a] != 0) {
    FUN_18074b280();
  }
  param_1[0x23] = rglVarString::vftable;
  if (param_1[0x24] != 0) {
    FUN_18074b280();
  }
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x23] = rglString_base::vftable;
  param_1[0x1f] = rglVarString::vftable;
  if (param_1[0x20] != 0) {
    FUN_18074b280();
  }
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x1f] = rglString_base::vftable;
  param_1[0x1b] = rglVarString::vftable;
  if (param_1[0x1c] != 0) {
    FUN_18074b280();
  }
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x1b] = rglString_base::vftable;
  param_1[0x17] = rglVarString::vftable;
  if (param_1[0x18] != 0) {
    FUN_18074b280();
  }
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x17] = rglString_base::vftable;
  param_1[0x13] = rglVarString::vftable;
  if (param_1[0x14] != 0) {
    FUN_18074b280();
  }
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x13] = rglString_base::vftable;
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  param_1[0xb] = rglVarString::vftable;
  if (param_1[0xc] != 0) {
    FUN_18074b280();
  }
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xb] = rglString_base::vftable;
  *param_1 = rglAsset_metadata::vftable;
  return;
}




/* FUN_18059d7d0 @ 0x18059d7d0 */

longlong FUN_18059d7d0(longlong param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = crash_write_dump(DAT_180d9d9a8,0x208,8,4,0xfffffffffffffffe);
  FUN_1803c85e0();
  *(undefined8 *)(lVar1 + 0x1b0) = rglString_base::vftable;
  *(undefined8 *)(lVar1 + 0x1b8) = 0;
  *(undefined4 *)(lVar1 + 0x1c0) = 0;
  *(undefined8 *)(lVar1 + 0x1b0) = rglVarString::vftable;
  *(undefined8 *)(lVar1 + 0x1c8) = 0;
  *(undefined8 *)(lVar1 + 0x1b8) = 0;
  *(undefined4 *)(lVar1 + 0x1c0) = 0;
  *(undefined8 *)(lVar1 + 0x1d0) = 0;
  *(undefined8 *)(lVar1 + 0x1d8) = 0;
  *(undefined4 *)(lVar1 + 0x1e0) = 0;
  *(undefined8 *)(lVar1 + 0x1e4) = 0x3e99999a;
  *(undefined8 *)(lVar1 + 0x1ec) = 0xffffffffffffffff;
  *(undefined2 *)(lVar1 + 500) = 0xffff;
  *(undefined4 *)(lVar1 + 0x1f8) = 0xffffffff;
  *(undefined8 *)(lVar1 + 0x200) = 0;
  *(longlong *)(lVar1 + 0x200) = param_1;
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_1 + 0x70);
  }
  (**(code **)(*(longlong *)(lVar1 + 0x10) + 0x10))((longlong *)(lVar1 + 0x10),puVar2);
  return lVar1;
}




/* FUN_18059d8c0 @ 0x18059d8c0 */

void FUN_18059d8c0(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  longlong lVar6;
  
  if (*(char *)(DAT_180d91d30 + 0x130) != '\0') {
    read_animation_clip_data_3(*(undefined8 *)(param_1 + 0xb0));
  }
  lVar3 = *(longlong *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x78);
  iVar5 = *(int *)(lVar3 + 0xe8);
  if (iVar2 == iVar5) {
    if (iVar2 != 0) {
      pbVar4 = *(byte **)(param_1 + 0x70);
      lVar6 = *(longlong *)(lVar3 + 0xe0) - (longlong)pbVar4;
      do {
        pbVar1 = pbVar4 + lVar6;
        iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
        if (iVar5 != 0) break;
        pbVar4 = pbVar4 + 1;
      } while (*pbVar1 != 0);
    }
  }
  else if (iVar2 != 0) goto LAB_18059d95e;
  if (iVar5 == 0) {
    FUN_180579da0(&DAT_180da4ee0,*(undefined8 *)(param_1 + 0xb0),param_1 + 0x68,param_1 + 0x68,0xff)
    ;
    return;
  }
LAB_18059d95e:
  if (0 < *(int *)(lVar3 + 0x180)) {
    asset_find_resource_by_path(DAT_180d91d30,&DAT_180b14840,lVar3 + 0x170);
    asset_find_resource_by_path(DAT_180d91d30,&DAT_180b14840,lVar3 + 400);
    FUN_180579da0(&DAT_180da4ee0,*(undefined8 *)(param_1 + 0xb0),lVar3 + 0x170,lVar3 + 400,
                  *(undefined1 *)(lVar3 + 0x1b0));
  }
  return;
}




/* FUN_18059d9f0 @ 0x18059d9f0 */

void FUN_18059d9f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *_Dst;
  void *pvVar4;
  longlong *plVar5;
  longlong *_Src;
  longlong *plVar6;
  
  lVar2 = DAT_180da4c20;
  lVar1 = *(longlong *)(param_1 + 0xb0);
  if (lVar1 == 0) {
    return;
  }
  plVar6 = *(longlong **)(DAT_180da4c20 + 0x38);
  if (plVar6 < *(longlong **)(DAT_180da4c20 + 0x40)) {
    *(longlong **)(DAT_180da4c20 + 0x38) = plVar6 + 1;
    *plVar6 = lVar1;
    return;
  }
  _Src = *(longlong **)(DAT_180da4c20 + 0x30);
  lVar3 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (lVar3 == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = lVar3 * 2;
    if (lVar3 == 0) {
      _Dst = (longlong *)0x0;
      goto LAB_18059da90;
    }
  }
  _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8,*(undefined1 *)(DAT_180da4c20 + 0x48));
  _Src = *(longlong **)(lVar2 + 0x30);
  plVar6 = *(longlong **)(lVar2 + 0x38);
LAB_18059da90:
  plVar5 = _Dst;
  if (_Src != plVar6) {
    pvVar4 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar5 = (longlong *)((longlong)pvVar4 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar5 = lVar1;
  if (*(longlong *)(lVar2 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(lVar2 + 0x30) = _Dst;
  *(longlong **)(lVar2 + 0x38) = plVar5 + 1;
  *(longlong **)(lVar2 + 0x40) = _Dst + lVar3;
  return;
}




/* read_animation_clip_data_1 @ 0x18059daf0 */

void read_animation_clip_data_1(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 *puVar4;
  
  lVar1 = *(longlong *)(param_1 + 0xb0);
  if ((lVar1 != 0) && (*(char *)(DAT_180d91d30 + 0x130) != '\0')) {
    uVar2 = *(undefined8 *)(*(longlong *)(lVar1 + 0x200) + 0x20);
    cVar3 = FUN_1805a32b0();
    if (cVar3 != '\0') {
      read_animation_clip_usage_data(lVar1,uVar2);
      return;
    }
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar1 + 0x18) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(lVar1 + 0x18);
    }
    FUN_180722320("Unable to read animation clip data for %s",puVar4);
    return;
  }
  return;
}




/* FUN_18059db20 @ 0x18059db20 */

void FUN_18059db20(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0xb0) == 0) {
    *(undefined8 *)(param_2 + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x200) = param_2;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    return;
  }
  FUN_1805a0f10(&DAT_180da4c20,*(undefined8 *)(param_1 + 0xb0));
  FUN_18059fef0(*(undefined8 *)(param_1 + 0xb0));
  *(undefined8 *)(param_1 + 0xb0) = 0;
  return;
}




/* FUN_18059db90 @ 0x18059db90 */

void FUN_18059db90(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    cVar1 = asset_find_package_by_index(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x88) + 8));
    if (cVar1 == '\0') {
      return;
    }
    uVar2 = FUN_18059d7d0(param_1);
    *(undefined8 *)(param_1 + 0xb0) = uVar2;
    read_animation_clip_data_3(uVar2);
  }
  else {
    FUN_1805a0f10(&DAT_180da4c20);
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0xb0) + 0x10);
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_1 + 0x70);
    }
    (**(code **)(*plVar3 + 0x10))(plVar3,puVar4);
  }
  register_animation_clip(&DAT_180da4c20,*(undefined8 *)(param_1 + 0xb0));
  return;
}




/* FUN_18059dc30 @ 0x18059dc30 */

longlong FUN_18059dc30(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x1b8,8,0x1a);
  lVar5 = FUN_18059d3a0(uVar4);
  if (param_2 != 0) {
    *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(lVar5 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(lVar5 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(lVar5 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(lVar5 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(lVar5 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    uVar4 = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(lVar5 + 0x24) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(lVar5 + 0x2c) = uVar4;
    *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(param_2 + 0x40);
    uVar1 = *(undefined4 *)(param_2 + 0x48);
    uVar2 = *(undefined4 *)(param_2 + 0x4c);
    uVar3 = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(lVar5 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(lVar5 + 0x48) = uVar1;
    *(undefined4 *)(lVar5 + 0x4c) = uVar2;
    *(undefined4 *)(lVar5 + 0x50) = uVar3;
    FUN_180722f70(lVar5 + 0x58,param_2 + 0x58);
    FUN_180722f70(lVar5 + 0x78,param_2 + 0x78);
    FUN_180722f70(lVar5 + 0x98,param_2 + 0x98);
    FUN_180722f70(lVar5 + 0xb8,param_2 + 0xb8);
    FUN_180722f70(lVar5 + 0xd8,param_2 + 0xd8);
    FUN_180722f70(lVar5 + 0xf8,param_2 + 0xf8);
    FUN_180722f70(lVar5 + 0x118,param_2 + 0x118);
    *(undefined4 *)(lVar5 + 0x138) = *(undefined4 *)(param_2 + 0x138);
    *(undefined4 *)(lVar5 + 0x13c) = *(undefined4 *)(param_2 + 0x13c);
    *(undefined4 *)(lVar5 + 0x140) = *(undefined4 *)(param_2 + 0x140);
    *(undefined4 *)(lVar5 + 0x144) = *(undefined4 *)(param_2 + 0x144);
    *(undefined1 *)(lVar5 + 0x148) = *(undefined1 *)(param_2 + 0x148);
    FUN_18059d220(lVar5 + 0x150,param_2 + 0x150);
    FUN_180722f70(lVar5 + 0x170,param_2 + 0x170);
    FUN_180722f70(lVar5 + 400,param_2 + 400);
    *(undefined1 *)(lVar5 + 0x1b0) = *(undefined1 *)(param_2 + 0x1b0);
    *(undefined1 *)(lVar5 + 0x1b1) = *(undefined1 *)(param_2 + 0x1b1);
    *(undefined1 *)(lVar5 + 0x1b2) = *(undefined1 *)(param_2 + 0x1b2);
  }
  return lVar5;
}




/* FUN_18059dde0 @ 0x18059dde0 */

void FUN_18059dde0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0xb0) == 0) {
    uVar1 = FUN_18059d7d0();
    *(undefined8 *)(param_1 + 0xb0) = uVar1;
    register_animation_clip(&DAT_180da4c20,uVar1);
    return;
  }
  return;
}




/* FUN_18059de20 @ 0x18059de20 */

void FUN_18059de20(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong local_58 [10];
  
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    FUN_1805a0f10(&DAT_180da4c20);
    FUN_18059fef0(*(undefined8 *)(param_1 + 0xb0));
    *(undefined8 *)(param_1 + 0xb0) = 0;
    lVar3 = *DAT_180da4ee8;
    plVar4 = DAT_180da4ee8;
    if (lVar3 == 0) {
      lVar3 = DAT_180da4ee8[1];
      plVar1 = DAT_180da4ee8;
      while (plVar4 = plVar1 + 1, lVar3 == 0) {
        lVar3 = plVar1[2];
        plVar1 = plVar4;
      }
    }
    while (lVar3 != DAT_180da4ee8[DAT_180da4ef0]) {
      local_58[0] = *(longlong *)(lVar3 + 0x10);
      local_58[1] = *(undefined8 *)(lVar3 + 0x18);
      local_58[2] = *(undefined8 *)(lVar3 + 0x20);
      local_58[3] = *(undefined8 *)(lVar3 + 0x28);
      local_58[4] = *(undefined8 *)(lVar3 + 0x30);
      local_58[5] = *(undefined8 *)(lVar3 + 0x38);
      local_58[6] = *(undefined8 *)(lVar3 + 0x40);
      local_58[7] = *(undefined8 *)(lVar3 + 0x48);
      local_58[8] = *(undefined8 *)(lVar3 + 0x50);
      local_58[9] = *(undefined8 *)(lVar3 + 0x58);
      lVar2 = 0;
      do {
        if (local_58[lVar2] == 0) {
          return;
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < 10);
      lVar3 = *(longlong *)(lVar3 + 0x60);
      while (lVar3 == 0) {
        plVar1 = plVar4 + 1;
        plVar4 = plVar4 + 1;
        lVar3 = *plVar1;
      }
    }
  }
  return;
}




/* action_set_read_displacement @ 0x18059df20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void action_set_read_displacement(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *_Str1;
  undefined4 *puVar7;
  undefined1 *puVar8;
  longlong lVar9;
  byte *pbVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  uint *puVar17;
  undefined8 *_Src;
  size_t _Size;
  void *pvVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  undefined **ppuVar21;
  void *pvVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined1 auStack_4d8 [32];
  undefined8 *local_4b8;
  undefined8 local_4b0;
  longlong *local_4a8;
  undefined **local_4a0;
  char *local_498;
  int local_490;
  char local_488 [32];
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_4b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4d8;
  uVar2 = **(uint **)(param_2 + 8);
  puVar17 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar17;
  *(uint *)(param_1 + 8) = *puVar17;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0xc) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x10) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x14) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x18) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x1c) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x20) = *puVar7;
  lVar9 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar9 + 4);
  uVar4 = *(undefined4 *)(lVar9 + 8);
  uVar5 = *(undefined4 *)(lVar9 + 0xc);
  uVar6 = *(undefined4 *)(lVar9 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar9 + 4);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  lVar9 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(lVar9 + 0x10);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar9 + 0x14);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(lVar9 + 0x18);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar9 + 0x1c);
  *(uint **)(param_2 + 8) = (uint *)(lVar9 + 0x20);
  uVar3 = *(uint *)(lVar9 + 0x20);
  puVar17 = (uint *)(lVar9 + 0x24);
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x58) + 0x18))
              ((longlong *)(param_1 + 0x58),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x78) + 0x18))
              ((longlong *)(param_1 + 0x78),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x98) + 0x18))
              ((longlong *)(param_1 + 0x98),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xb8) + 0x18))
              ((longlong *)(param_1 + 0xb8),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xf8) + 0x18))
              ((longlong *)(param_1 + 0xf8),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  *(uint *)(param_1 + 0x138) = *puVar17;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x13c) = *puVar7;
  lVar9 = *(longlong *)(param_2 + 8);
  puVar17 = (uint *)(lVar9 + 4);
  *(uint **)(param_2 + 8) = puVar17;
  uVar3 = *puVar17;
  puVar7 = (undefined4 *)(lVar9 + 8);
  *(undefined4 **)(param_2 + 8) = puVar7;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x118) + 0x18))
              ((longlong *)(param_1 + 0x118),puVar7,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar7 = *(undefined4 **)(param_2 + 8);
  }
  *(undefined4 *)(param_1 + 0x140) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x144) = *puVar7;
  puVar8 = (undefined1 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined1 **)(param_2 + 8) = puVar8;
  *(undefined1 *)(param_1 + 0x148) = *puVar8;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x40) = *puVar7;
  lVar9 = *(longlong *)(param_2 + 8);
  puVar17 = (uint *)(lVar9 + 4);
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar2 != 0) {
    uVar3 = *puVar17;
    puVar17 = (uint *)(lVar9 + 8);
    *(uint **)(param_2 + 8) = puVar17;
    if (uVar3 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0xd8) + 0x18))
                ((longlong *)(param_1 + 0xd8),puVar17,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      puVar17 = *(uint **)(param_2 + 8);
    }
    uVar3 = *puVar17;
    puVar17 = puVar17 + 1;
    *(uint **)(param_2 + 8) = puVar17;
    if (uVar3 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x170) + 0x18))
                ((longlong *)(param_1 + 0x170),puVar17,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      puVar17 = *(uint **)(param_2 + 8);
    }
    uVar3 = *puVar17;
    puVar17 = puVar17 + 1;
    *(uint **)(param_2 + 8) = puVar17;
    if (uVar3 != 0) {
      (**(code **)(*(longlong *)(param_1 + 400) + 0x18))
                ((longlong *)(param_1 + 400),puVar17,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      puVar17 = *(uint **)(param_2 + 8);
    }
    *(char *)(param_1 + 0x1b0) = (char)*puVar17;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
    puVar17 = *(uint **)(param_2 + 8);
  }
  if (uVar2 < 6) {
    if (uVar2 < 2) {
      *(undefined1 *)(param_1 + 0x1b1) = 0;
    }
    else {
      uVar3 = *puVar17;
      *(char **)(param_2 + 8) = (char *)((longlong)puVar17 + 1);
      *(byte *)(param_1 + 0x1b1) = -((char)uVar3 != '\0') & 2;
    }
  }
  else {
    uVar3 = *puVar17;
    *(char **)(param_2 + 8) = (char *)((longlong)puVar17 + 1);
    *(char *)(param_1 + 0x1b1) = (char)uVar3;
  }
  puVar8 = *(undefined1 **)(param_2 + 8);
  if (4 < uVar2) {
    *(undefined1 *)(param_1 + 0x1b2) = *puVar8;
    puVar8 = (undefined1 *)(*(longlong *)(param_2 + 8) + 1);
  }
  if ((2 < uVar2) && (uVar2 < 4)) {
    puVar8 = puVar8 + 1;
  }
  *(undefined1 **)(param_2 + 8) = puVar8 + 4;
  pvVar11 = (void *)0x0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  uVar2 = **(uint **)(param_2 + 8);
  puVar17 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar2 != 0) {
    uVar23 = (ulonglong)uVar2;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar17 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar17;
      if (uVar2 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar17,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      ppuVar21 = &PTR_s_disable_agent_agent_collisions_180d06520;
      pvVar22 = pvVar11;
      do {
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while ((*ppuVar21)[lVar9] != '\0');
        iVar16 = (int)lVar9;
        if (local_458 == iVar16) {
          if (local_458 != 0) {
            pbVar10 = local_460;
            do {
              pbVar1 = pbVar10 + ((longlong)*ppuVar21 - (longlong)local_460);
              iVar16 = (uint)*pbVar10 - (uint)*pbVar1;
              if (iVar16 != 0) break;
              pbVar10 = pbVar10 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18059e35e:
          if (iVar16 == 0) {
            *(ulonglong *)(param_1 + 0x38) =
                 *(ulonglong *)(param_1 + 0x38) | (&DAT_180d06528)[(longlong)pvVar22 * 2];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_18059e35e;
        pvVar22 = (void *)((longlong)pvVar22 + 1);
        ppuVar21 = ppuVar21 + 2;
      } while ((longlong)ppuVar21 < 0x180d067d0);
      local_468 = rglString_base::vftable;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar17;
  uVar23 = (ulonglong)uVar2;
  *(uint **)(param_2 + 8) = puVar17 + 1;
  plVar20 = (longlong *)(param_1 + 0x150);
  pvVar22 = (void *)*plVar20;
  *(void **)(param_1 + 0x158) = pvVar22;
  uVar24 = (ulonglong)(int)uVar2;
  if ((ulonglong)(*(longlong *)(param_1 + 0x160) - (longlong)pvVar22 >> 3) < uVar24) {
    pvVar12 = pvVar22;
    if (uVar2 != 0) {
      pvVar11 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar24 * 8,*(undefined1 *)(param_1 + 0x168));
      pvVar22 = (void *)*plVar20;
      pvVar12 = *(void **)(param_1 + 0x158);
    }
    pvVar18 = pvVar11;
    if (pvVar22 != pvVar12) {
      _Size = (longlong)pvVar12 - (longlong)pvVar22;
      pvVar12 = memmove(pvVar11,pvVar22,_Size);
      pvVar22 = (void *)*plVar20;
      pvVar18 = (void *)((longlong)pvVar12 + ((longlong)_Size >> 3) * 8);
    }
    if (pvVar22 != (void *)0x0) {
      FUN_18074b280();
    }
    *plVar20 = (longlong)pvVar11;
    *(void **)(param_1 + 0x158) = pvVar18;
    *(void **)(param_1 + 0x160) = (void *)((longlong)pvVar11 + uVar24 * 8);
  }
  if (0 < (int)uVar2) {
    do {
      puVar14 = (undefined8 *)0x0;
      local_4a0 = rglConstString<32>::vftable;
      local_498 = local_488;
      local_490 = 0;
      local_488[0] = '\0';
      uVar2 = **(uint **)(param_2 + 8);
      puVar17 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar17;
      if (uVar2 != 0) {
        (*(code *)rglConstString<32>::vftable[3])(&local_4a0,puVar17,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      _Str1 = local_498;
      if (local_490 == 0xc) {
        iVar16 = strcmp(local_498,"displacement");
        if (iVar16 == 0) {
          puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          *puVar13 = rglAnimation_clip_data::vftable;
          *puVar13 = rglAnimation_clip_displacement_data::vftable;
          lVar9 = *(longlong *)(param_2 + 8);
          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(lVar9 + 4);
          *(undefined4 *)((longlong)puVar13 + 0xc) = *(undefined4 *)(lVar9 + 8);
          *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(lVar9 + 0xc);
          *(undefined4 *)((longlong)puVar13 + 0x14) = *(undefined4 *)(lVar9 + 0x10);
          *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar9 + 0x14);
          *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(lVar9 + 0x14);
LAB_18059e54b:
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          puVar19 = *(undefined8 **)(param_1 + 0x158);
          local_4b8 = puVar13;
          if (puVar19 < *(undefined8 **)(param_1 + 0x160)) {
            *(undefined8 **)(param_1 + 0x158) = puVar19 + 1;
            *puVar19 = puVar13;
          }
          else {
            _Src = (undefined8 *)*plVar20;
            lVar9 = (longlong)puVar19 - (longlong)_Src >> 3;
            if (lVar9 == 0) {
              lVar9 = 1;
LAB_18059e58d:
              puVar14 = (undefined8 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,*(undefined1 *)(param_1 + 0x168));
              puVar19 = *(undefined8 **)(param_1 + 0x158);
              _Src = (undefined8 *)*plVar20;
            }
            else {
              lVar9 = lVar9 * 2;
              if (lVar9 != 0) goto LAB_18059e58d;
            }
            puVar15 = puVar14;
            if (_Src != puVar19) {
              pvVar11 = memmove(puVar14,_Src,(longlong)puVar19 - (longlong)_Src);
              puVar15 = (undefined8 *)
                        ((longlong)pvVar11 + ((longlong)puVar19 - (longlong)_Src >> 3) * 8);
            }
            *puVar15 = puVar13;
            if (*plVar20 != 0) {
              FUN_18074b280();
            }
            *plVar20 = (longlong)puVar14;
            *(undefined8 **)(param_1 + 0x158) = puVar15 + 1;
            *(undefined8 **)(param_1 + 0x160) = puVar14 + lVar9;
          }
        }
        else {
          iVar16 = strcmp(_Str1,"mount_change");
          if (iVar16 == 0) {
            local_4b8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
            local_4b8[1] = 0;
            *local_4b8 = rglAnimation_clip_data::vftable;
            *local_4b8 = rglAnimation_clip_mount_change_data::vftable;
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
            *(undefined4 *)(local_4b8 + 1) = **(undefined4 **)(param_2 + 8);
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
            *(undefined4 *)((longlong)local_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
            vector_push_back(plVar20,&local_4b8);
          }
        }
      }
      else if (local_490 == 0xd) {
        iVar16 = strcmp(local_498,"quad_movement");
        if (iVar16 == 0) {
          puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
          puVar13[1] = 0;
          puVar13[2] = 0;
          *puVar13 = rglAnimation_clip_data::vftable;
          *puVar13 = rglAnimation_clip_quadrupedal_movement_data::vftable;
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puVar13 + 1) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)puVar13 + 0xc) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puVar13 + 2) = **(undefined4 **)(param_2 + 8);
          goto LAB_18059e54b;
        }
      }
      else if (local_490 == 10) {
        iVar16 = strcmp(local_498,"bip_mov_ik");
        if (iVar16 == 0) {
          local_4b8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
          *local_4b8 = rglAnimation_clip_data::vftable;
          *local_4b8 = rglAnimation_clip_bipedal_movement_and_ik_data::vftable;
          local_4b8[1] = 0;
          local_4b8[2] = 0;
          local_4b8[3] = 0;
          *(undefined4 *)(local_4b8 + 4) = 0;
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(local_4b8 + 1) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)local_4b8 + 0x1c) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(local_4b8 + 4) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)local_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(local_4b8 + 2) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)local_4b8 + 0x14) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(local_4b8 + 3) = **(undefined4 **)(param_2 + 8);
LAB_18059e8e0:
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          vector_push_back(plVar20,&local_4b8);
        }
      }
      else if (local_490 == 5) {
        do {
          puVar13 = puVar14;
          if (local_498[(longlong)puVar13] != *(char *)((longlong)puVar13 + 0x180b175cc))
          goto LAB_18059ea34;
          puVar14 = (undefined8 *)((longlong)puVar13 + 1);
        } while ((undefined8 *)((longlong)puVar13 + 1) != (undefined8 *)0x6);
        local_4b8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,(int)puVar13 + 0xb,(int)puVar13 + 3,3)
        ;
        local_4b8[1] = 0;
        *local_4b8 = rglAnimation_clip_data::vftable;
        *local_4b8 = rglAnimation_clip_blend_data::vftable;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(local_4b8 + 1) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)((longlong)local_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        vector_push_back(plVar20,&local_4b8);
      }
      else if (local_490 == 0xb) {
        iVar16 = strcmp(local_498,"hand_switch");
        if (iVar16 == 0) {
          local_4b8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
          local_4b8[1] = 0;
          local_4b8[2] = 0;
          *local_4b8 = rglAnimation_clip_data::vftable;
          *local_4b8 = rglAnimation_clip_hand_switch_data::vftable;
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(local_4b8 + 1) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)local_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(local_4b8 + 2) = **(undefined4 **)(param_2 + 8);
          goto LAB_18059e8e0;
        }
      }
      else if ((local_490 == 8) && (iVar16 = strcmp(local_498,"particle"), iVar16 == 0)) {
        puVar14 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        puVar14[4] = 0;
        puVar14[5] = 0;
        puVar14[6] = 0;
        puVar14[7] = 0;
        puVar14[8] = 0;
        puVar14[9] = 0;
        *puVar14 = rglAnimation_clip_data::vftable;
        *puVar14 = rglAnimation_clip_particle_data::vftable;
        local_4a8 = puVar14 + 1;
        *local_4a8 = (longlong)rglString_base::vftable;
        puVar14[2] = 0;
        *(undefined4 *)(puVar14 + 3) = 0;
        *local_4a8 = (longlong)rglVarString::vftable;
        puVar14[4] = 0;
        puVar14[2] = 0;
        *(undefined4 *)(puVar14 + 3) = 0;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        uVar2 = **(uint **)(param_2 + 8);
        puVar17 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar17;
        if (uVar2 != 0) {
          local_4b8 = puVar14;
          (**(code **)(*local_4a8 + 0x18))(local_4a8,puVar17,(ulonglong)uVar2);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
          puVar17 = *(uint **)(param_2 + 8);
        }
        *(char *)(puVar14 + 5) = (char)*puVar17;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
        *(undefined4 *)((longlong)puVar14 + 0x2c) = **(undefined4 **)(param_2 + 8);
        lVar9 = *(longlong *)(param_2 + 8);
        *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(lVar9 + 4);
        *(undefined4 *)((longlong)puVar14 + 0x34) = *(undefined4 *)(lVar9 + 8);
        *(undefined4 *)(puVar14 + 7) = *(undefined4 *)(lVar9 + 0xc);
        *(undefined4 *)((longlong)puVar14 + 0x3c) = *(undefined4 *)(lVar9 + 0x10);
        *(undefined4 *)(puVar14 + 8) = *(undefined4 *)(lVar9 + 0x14);
        *(undefined4 *)((longlong)puVar14 + 0x44) = *(undefined4 *)(lVar9 + 0x18);
        *(undefined4 *)(puVar14 + 9) = *(undefined4 *)(lVar9 + 0x1c);
        *(undefined4 *)((longlong)puVar14 + 0x4c) = *(undefined4 *)(lVar9 + 0x20);
        *(longlong *)(param_2 + 8) = lVar9 + 0x24;
        local_4b8 = puVar14;
        vector_push_back(plVar20,&local_4b8);
      }
LAB_18059ea34:
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
  }
  return;
}




/* FUN_18059ea90 @ 0x18059ea90 */

void FUN_18059ea90(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  undefined **ppuVar14;
  size_t sVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  puVar9 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = 6;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 8);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (0x10 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  uVar7 = *(undefined4 *)(param_1 + 0x28);
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  *puVar9 = *(undefined4 *)(param_1 + 0x24);
  puVar9[1] = uVar7;
  puVar9[2] = uVar5;
  puVar9[3] = uVar6;
  param_2[1] = param_2[1] + 0x10;
  FUN_1807360b0(param_2,param_1 + 0x44);
  FUN_180735fa0(param_2,param_1 + 0x58);
  FUN_180735fa0(param_2,param_1 + 0x78);
  FUN_180735fa0(param_2,param_1 + 0x98);
  FUN_180735fa0(param_2,param_1 + 0xb8);
  FUN_180735fa0(param_2,param_1 + 0xf8);
  puVar9 = (undefined4 *)param_2[1];
  uVar7 = *(undefined4 *)(param_1 + 0x138);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x13c);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x118);
  puVar9 = (undefined4 *)param_2[1];
  uVar7 = *(undefined4 *)(param_1 + 0x140);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x144);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar10 = (undefined1 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar10;
  uVar1 = *(undefined1 *)(param_1 + 0x148);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar9 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0xd8);
  FUN_180735fa0(param_2,param_1 + 0x170);
  FUN_180735fa0(param_2,param_1 + 400);
  puVar10 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)(param_1 + 0x1b0);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar10 = (undefined1 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar10;
  uVar1 = *(undefined1 *)(param_1 + 0x1b1);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar10 = (undefined1 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar10;
  uVar1 = *(undefined1 *)(param_1 + 0x1b2);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar9 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar9;
  uVar2 = *(ulonglong *)(param_1 + 0x38);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  uVar16 = 0;
  *puVar9 = 0;
  lVar3 = *param_2;
  lVar11 = param_2[1] + 4;
  param_2[1] = lVar11;
  uVar17 = uVar16;
  if (lVar3 != 0) {
    uVar17 = lVar11 - lVar3;
  }
  if ((ulonglong)((lVar3 - lVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar11 - lVar3) + 4);
    lVar11 = param_2[1];
  }
  param_2[1] = lVar11 + 4;
  ppuVar14 = &PTR_s_disable_agent_agent_collisions_180d06520;
  uVar12 = uVar16;
  do {
    if (((ulonglong)ppuVar14[1] & uVar2) != 0) {
      FUN_180735ec0(param_2,*ppuVar14);
      uVar12 = (ulonglong)((int)uVar12 + 1);
    }
    ppuVar14 = ppuVar14 + 2;
  } while ((longlong)ppuVar14 < 0x180d067d0);
  *(int *)(uVar17 + *param_2) = (int)uVar12;
  lVar3 = *(longlong *)(param_1 + 0x158);
  lVar11 = *(longlong *)(param_1 + 0x150);
  piVar8 = (int *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)piVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar8 + (4 - *param_2));
    piVar8 = (int *)param_2[1];
  }
  iVar13 = (int)(lVar3 - lVar11 >> 3);
  *piVar8 = iVar13;
  param_2[1] = param_2[1] + 4;
  if (0 < iVar13) {
    do {
      uVar7 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x150) + uVar16 * 8) + 0x10))();
      switch(uVar7) {
      case 0:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xc;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f10f:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 0xc) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f10f;
          }
          *(undefined8 *)pcVar4 = s_displacement_180b0b090._0_8_;
          *(undefined4 *)(pcVar4 + 8) = s_displacement_180b0b090._8_4_;
        }
        param_2[1] = param_2[1] + 0xc;
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        FUN_180736030(param_2,lVar3 + 8);
        uVar7 = *(undefined4 *)(lVar3 + 0x18);
        goto LAB_18059f168;
      case 1:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x12) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xd;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f230:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 0xd) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f230;
          }
          *(undefined8 *)pcVar4 = s_quad_movement_180b17540._0_8_;
          *(undefined4 *)(pcVar4 + 8) = s_quad_movement_180b17540._8_4_;
          pcVar4[0xc] = s_quad_movement_180b17540[0xc];
        }
        param_2[1] = param_2[1] + 0xd;
        goto LAB_18059f23b;
      case 2:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0xf) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 10;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f37a:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 10) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f37a;
          }
          *(undefined8 *)pcVar4 = s_bip_mov_ik_180b175d8._0_8_;
          *(undefined2 *)(pcVar4 + 8) = s_bip_mov_ik_180b175d8._8_2_;
        }
        param_2[1] = param_2[1] + 10;
        FUN_18059f7d0(*(undefined8 *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8),param_2);
        break;
      case 3:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 10) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 5;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f420:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 5) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f420;
          }
          *(undefined4 *)pcVar4 = s_blend_180b175cc._0_4_;
          pcVar4[4] = s_blend_180b175cc[4];
        }
        param_2[1] = param_2[1] + 5;
        goto LAB_18059f42b;
      case 4:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xc;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xc;
        }
        else if (sVar15 < 0xc) {
          memset(pcVar4,0,sVar15);
          piVar8 = _errno();
          *piVar8 = 0x22;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xc;
        }
        else {
          *(undefined8 *)pcVar4 = s_mount_change_180b175f8._0_8_;
          *(undefined4 *)(pcVar4 + 8) = s_mount_change_180b175f8._8_4_;
          param_2[1] = param_2[1] + 0xc;
        }
LAB_18059f42b:
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        uVar7 = *(undefined4 *)(lVar3 + 0xc);
        goto LAB_18059f168;
      case 5:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x10) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xb;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xb;
        }
        else if (sVar15 < 0xb) {
          memset(pcVar4,0,sVar15);
          piVar8 = _errno();
          *piVar8 = 0x22;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xb;
        }
        else {
          *(undefined8 *)pcVar4 = s_hand_switch_180b175e8._0_8_;
          *(undefined2 *)(pcVar4 + 8) = s_hand_switch_180b175e8._8_2_;
          pcVar4[10] = s_hand_switch_180b175e8[10];
          param_2[1] = param_2[1] + 0xb;
        }
LAB_18059f23b:
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 0xc);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        uVar7 = *(undefined4 *)(lVar3 + 0x10);
LAB_18059f168:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        break;
      case 6:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0xd) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 8;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f68b:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 8) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f68b;
          }
          *(undefined8 *)pcVar4 = s_particle_180b0d818._0_8_;
        }
        param_2[1] = param_2[1] + 8;
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        FUN_180735fa0(param_2,lVar3 + 8);
        puVar10 = (undefined1 *)param_2[1];
        uVar1 = *(undefined1 *)(lVar3 + 0x28);
        if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
          rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
          puVar10 = (undefined1 *)param_2[1];
        }
        *puVar10 = uVar1;
        param_2[1] = param_2[1] + 1;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 0x2c);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        FUN_180736030(param_2,lVar3 + 0x30);
        FUN_180736030(param_2,lVar3 + 0x40);
      }
      uVar16 = uVar16 + 1;
    } while ((longlong)uVar16 < (longlong)iVar13);
  }
  return;
}




/* thunk_FUN_18059ea90 @ 0x18059f7b0 */

void thunk_FUN_18059ea90(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  undefined **ppuVar14;
  size_t sVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  puVar9 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = 6;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 8);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (0x10 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  uVar7 = *(undefined4 *)(param_1 + 0x28);
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  *puVar9 = *(undefined4 *)(param_1 + 0x24);
  puVar9[1] = uVar7;
  puVar9[2] = uVar5;
  puVar9[3] = uVar6;
  param_2[1] = param_2[1] + 0x10;
  FUN_1807360b0(param_2,param_1 + 0x44);
  FUN_180735fa0(param_2,param_1 + 0x58);
  FUN_180735fa0(param_2,param_1 + 0x78);
  FUN_180735fa0(param_2,param_1 + 0x98);
  FUN_180735fa0(param_2,param_1 + 0xb8);
  FUN_180735fa0(param_2,param_1 + 0xf8);
  puVar9 = (undefined4 *)param_2[1];
  uVar7 = *(undefined4 *)(param_1 + 0x138);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x13c);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x118);
  puVar9 = (undefined4 *)param_2[1];
  uVar7 = *(undefined4 *)(param_1 + 0x140);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar9 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x144);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  puVar10 = (undefined1 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar10;
  uVar1 = *(undefined1 *)(param_1 + 0x148);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar9 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar9;
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  *puVar9 = uVar7;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0xd8);
  FUN_180735fa0(param_2,param_1 + 0x170);
  FUN_180735fa0(param_2,param_1 + 400);
  puVar10 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)(param_1 + 0x1b0);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar10 = (undefined1 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar10;
  uVar1 = *(undefined1 *)(param_1 + 0x1b1);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar10 = (undefined1 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar10;
  uVar1 = *(undefined1 *)(param_1 + 0x1b2);
  if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
    puVar10 = (undefined1 *)param_2[1];
  }
  *puVar10 = uVar1;
  puVar9 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar9;
  uVar2 = *(ulonglong *)(param_1 + 0x38);
  if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
    puVar9 = (undefined4 *)param_2[1];
  }
  uVar16 = 0;
  *puVar9 = 0;
  lVar3 = *param_2;
  lVar11 = param_2[1] + 4;
  param_2[1] = lVar11;
  uVar17 = uVar16;
  if (lVar3 != 0) {
    uVar17 = lVar11 - lVar3;
  }
  if ((ulonglong)((lVar3 - lVar11) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(lVar11 - lVar3) + 4);
    lVar11 = param_2[1];
  }
  param_2[1] = lVar11 + 4;
  ppuVar14 = &PTR_s_disable_agent_agent_collisions_180d06520;
  uVar12 = uVar16;
  do {
    if (((ulonglong)ppuVar14[1] & uVar2) != 0) {
      FUN_180735ec0(param_2,*ppuVar14);
      uVar12 = (ulonglong)((int)uVar12 + 1);
    }
    ppuVar14 = ppuVar14 + 2;
  } while ((longlong)ppuVar14 < 0x180d067d0);
  *(int *)(uVar17 + *param_2) = (int)uVar12;
  lVar3 = *(longlong *)(param_1 + 0x158);
  lVar11 = *(longlong *)(param_1 + 0x150);
  piVar8 = (int *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)piVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar8 + (4 - *param_2));
    piVar8 = (int *)param_2[1];
  }
  iVar13 = (int)(lVar3 - lVar11 >> 3);
  *piVar8 = iVar13;
  param_2[1] = param_2[1] + 4;
  if (0 < iVar13) {
    do {
      uVar7 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x150) + uVar16 * 8) + 0x10))();
      switch(uVar7) {
      case 0:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xc;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f10f:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 0xc) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f10f;
          }
          *(undefined8 *)pcVar4 = s_displacement_180b0b090._0_8_;
          *(undefined4 *)(pcVar4 + 8) = s_displacement_180b0b090._8_4_;
        }
        param_2[1] = param_2[1] + 0xc;
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        FUN_180736030(param_2,lVar3 + 8);
        uVar7 = *(undefined4 *)(lVar3 + 0x18);
        goto LAB_18059f168;
      case 1:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x12) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xd;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f230:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 0xd) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f230;
          }
          *(undefined8 *)pcVar4 = s_quad_movement_180b17540._0_8_;
          *(undefined4 *)(pcVar4 + 8) = s_quad_movement_180b17540._8_4_;
          pcVar4[0xc] = s_quad_movement_180b17540[0xc];
        }
        param_2[1] = param_2[1] + 0xd;
        goto LAB_18059f23b;
      case 2:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0xf) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 10;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f37a:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 10) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f37a;
          }
          *(undefined8 *)pcVar4 = s_bip_mov_ik_180b175d8._0_8_;
          *(undefined2 *)(pcVar4 + 8) = s_bip_mov_ik_180b175d8._8_2_;
        }
        param_2[1] = param_2[1] + 10;
        FUN_18059f7d0(*(undefined8 *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8),param_2);
        break;
      case 3:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 10) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 5;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f420:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 5) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f420;
          }
          *(undefined4 *)pcVar4 = s_blend_180b175cc._0_4_;
          pcVar4[4] = s_blend_180b175cc[4];
        }
        param_2[1] = param_2[1] + 5;
        goto LAB_18059f42b;
      case 4:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x11) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xc;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xc;
        }
        else if (sVar15 < 0xc) {
          memset(pcVar4,0,sVar15);
          piVar8 = _errno();
          *piVar8 = 0x22;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xc;
        }
        else {
          *(undefined8 *)pcVar4 = s_mount_change_180b175f8._0_8_;
          *(undefined4 *)(pcVar4 + 8) = s_mount_change_180b175f8._8_4_;
          param_2[1] = param_2[1] + 0xc;
        }
LAB_18059f42b:
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        uVar7 = *(undefined4 *)(lVar3 + 0xc);
        goto LAB_18059f168;
      case 5:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0x10) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0xb;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xb;
        }
        else if (sVar15 < 0xb) {
          memset(pcVar4,0,sVar15);
          piVar8 = _errno();
          *piVar8 = 0x22;
          _invalid_parameter_noinfo();
          param_2[1] = param_2[1] + 0xb;
        }
        else {
          *(undefined8 *)pcVar4 = s_hand_switch_180b175e8._0_8_;
          *(undefined2 *)(pcVar4 + 8) = s_hand_switch_180b175e8._8_2_;
          pcVar4[10] = s_hand_switch_180b175e8[10];
          param_2[1] = param_2[1] + 0xb;
        }
LAB_18059f23b:
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 0xc);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        uVar7 = *(undefined4 *)(lVar3 + 0x10);
LAB_18059f168:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        break;
      case 6:
        puVar9 = (undefined4 *)param_2[1];
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 0xd) {
          rgl_buffer_allocate(param_2);
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 8;
        param_2[1] = param_2[1] + 4;
        pcVar4 = (char *)param_2[1];
        sVar15 = (*param_2 - (longlong)pcVar4) + param_2[2];
        if (pcVar4 == (char *)0x0) {
          piVar8 = _errno();
          *piVar8 = 0x16;
LAB_18059f68b:
          _invalid_parameter_noinfo();
        }
        else {
          if (sVar15 < 8) {
            memset(pcVar4,0,sVar15);
            piVar8 = _errno();
            *piVar8 = 0x22;
            goto LAB_18059f68b;
          }
          *(undefined8 *)pcVar4 = s_particle_180b0d818._0_8_;
        }
        param_2[1] = param_2[1] + 8;
        puVar9 = (undefined4 *)param_2[1];
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + uVar16 * 8);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = 0;
        param_2[1] = param_2[1] + 4;
        FUN_180735fa0(param_2,lVar3 + 8);
        puVar10 = (undefined1 *)param_2[1];
        uVar1 = *(undefined1 *)(lVar3 + 0x28);
        if ((ulonglong)((*param_2 - (longlong)puVar10) + param_2[2]) < 2) {
          rgl_buffer_allocate(param_2,puVar10 + (1 - *param_2));
          puVar10 = (undefined1 *)param_2[1];
        }
        *puVar10 = uVar1;
        param_2[1] = param_2[1] + 1;
        puVar9 = (undefined4 *)param_2[1];
        uVar7 = *(undefined4 *)(lVar3 + 0x2c);
        if ((ulonglong)((*param_2 - (longlong)puVar9) + param_2[2]) < 5) {
          rgl_buffer_allocate(param_2,(longlong)puVar9 + (4 - *param_2));
          puVar9 = (undefined4 *)param_2[1];
        }
        *puVar9 = uVar7;
        param_2[1] = param_2[1] + 4;
        FUN_180736030(param_2,lVar3 + 0x30);
        FUN_180736030(param_2,lVar3 + 0x40);
      }
      uVar16 = uVar16 + 1;
    } while ((longlong)uVar16 < (longlong)iVar13);
  }
  return;
}




/* thunk_FUN_18059df20 @ 0x18059f7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_18059df20(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *_Str1;
  undefined4 *puVar7;
  undefined1 *puVar8;
  longlong lVar9;
  byte *pbVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  uint *puVar17;
  undefined8 *_Src;
  size_t _Size;
  void *pvVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  undefined **ppuVar21;
  void *pvVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined1 auStack_4d8 [32];
  undefined8 *puStack_4b8;
  undefined8 uStack_4b0;
  longlong *plStack_4a8;
  undefined **ppuStack_4a0;
  char *pcStack_498;
  int iStack_490;
  char acStack_488 [32];
  undefined **ppuStack_468;
  byte *pbStack_460;
  int iStack_458;
  byte abStack_450 [1032];
  ulonglong uStack_48;
  
  uStack_4b0 = 0xfffffffffffffffe;
  uStack_48 = DAT_180cfa388 ^ (ulonglong)auStack_4d8;
  uVar2 = **(uint **)(param_2 + 8);
  puVar17 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar17;
  *(uint *)(param_1 + 8) = *puVar17;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0xc) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x10) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x14) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x18) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x1c) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x20) = *puVar7;
  lVar9 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar9 + 4);
  uVar4 = *(undefined4 *)(lVar9 + 8);
  uVar5 = *(undefined4 *)(lVar9 + 0xc);
  uVar6 = *(undefined4 *)(lVar9 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar9 + 4);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  lVar9 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(lVar9 + 0x10);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar9 + 0x14);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(lVar9 + 0x18);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar9 + 0x1c);
  *(uint **)(param_2 + 8) = (uint *)(lVar9 + 0x20);
  uVar3 = *(uint *)(lVar9 + 0x20);
  puVar17 = (uint *)(lVar9 + 0x24);
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x58) + 0x18))
              ((longlong *)(param_1 + 0x58),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x78) + 0x18))
              ((longlong *)(param_1 + 0x78),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x98) + 0x18))
              ((longlong *)(param_1 + 0x98),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xb8) + 0x18))
              ((longlong *)(param_1 + 0xb8),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar3 = *puVar17;
  puVar17 = puVar17 + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xf8) + 0x18))
              ((longlong *)(param_1 + 0xf8),puVar17,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar17 = *(uint **)(param_2 + 8);
  }
  *(uint *)(param_1 + 0x138) = *puVar17;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x13c) = *puVar7;
  lVar9 = *(longlong *)(param_2 + 8);
  puVar17 = (uint *)(lVar9 + 4);
  *(uint **)(param_2 + 8) = puVar17;
  uVar3 = *puVar17;
  puVar7 = (undefined4 *)(lVar9 + 8);
  *(undefined4 **)(param_2 + 8) = puVar7;
  if (uVar3 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x118) + 0x18))
              ((longlong *)(param_1 + 0x118),puVar7,(ulonglong)uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
    puVar7 = *(undefined4 **)(param_2 + 8);
  }
  *(undefined4 *)(param_1 + 0x140) = *puVar7;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x144) = *puVar7;
  puVar8 = (undefined1 *)(*(longlong *)(param_2 + 8) + 4);
  *(undefined1 **)(param_2 + 8) = puVar8;
  *(undefined1 *)(param_1 + 0x148) = *puVar8;
  puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
  *(undefined4 **)(param_2 + 8) = puVar7;
  *(undefined4 *)(param_1 + 0x40) = *puVar7;
  lVar9 = *(longlong *)(param_2 + 8);
  puVar17 = (uint *)(lVar9 + 4);
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar2 != 0) {
    uVar3 = *puVar17;
    puVar17 = (uint *)(lVar9 + 8);
    *(uint **)(param_2 + 8) = puVar17;
    if (uVar3 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0xd8) + 0x18))
                ((longlong *)(param_1 + 0xd8),puVar17,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      puVar17 = *(uint **)(param_2 + 8);
    }
    uVar3 = *puVar17;
    puVar17 = puVar17 + 1;
    *(uint **)(param_2 + 8) = puVar17;
    if (uVar3 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x170) + 0x18))
                ((longlong *)(param_1 + 0x170),puVar17,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      puVar17 = *(uint **)(param_2 + 8);
    }
    uVar3 = *puVar17;
    puVar17 = puVar17 + 1;
    *(uint **)(param_2 + 8) = puVar17;
    if (uVar3 != 0) {
      (**(code **)(*(longlong *)(param_1 + 400) + 0x18))
                ((longlong *)(param_1 + 400),puVar17,(ulonglong)uVar3);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      puVar17 = *(uint **)(param_2 + 8);
    }
    *(char *)(param_1 + 0x1b0) = (char)*puVar17;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
    puVar17 = *(uint **)(param_2 + 8);
  }
  if (uVar2 < 6) {
    if (uVar2 < 2) {
      *(undefined1 *)(param_1 + 0x1b1) = 0;
    }
    else {
      uVar3 = *puVar17;
      *(char **)(param_2 + 8) = (char *)((longlong)puVar17 + 1);
      *(byte *)(param_1 + 0x1b1) = -((char)uVar3 != '\0') & 2;
    }
  }
  else {
    uVar3 = *puVar17;
    *(char **)(param_2 + 8) = (char *)((longlong)puVar17 + 1);
    *(char *)(param_1 + 0x1b1) = (char)uVar3;
  }
  puVar8 = *(undefined1 **)(param_2 + 8);
  if (4 < uVar2) {
    *(undefined1 *)(param_1 + 0x1b2) = *puVar8;
    puVar8 = (undefined1 *)(*(longlong *)(param_2 + 8) + 1);
  }
  if ((2 < uVar2) && (uVar2 < 4)) {
    puVar8 = puVar8 + 1;
  }
  *(undefined1 **)(param_2 + 8) = puVar8 + 4;
  pvVar11 = (void *)0x0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  uVar2 = **(uint **)(param_2 + 8);
  puVar17 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar17;
  if (uVar2 != 0) {
    uVar23 = (ulonglong)uVar2;
    do {
      ppuStack_468 = rglConstString<1024>::vftable;
      pbStack_460 = abStack_450;
      iStack_458 = 0;
      abStack_450[0] = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar17 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar17;
      if (uVar2 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&ppuStack_468,puVar17,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      ppuVar21 = &PTR_s_disable_agent_agent_collisions_180d06520;
      pvVar22 = pvVar11;
      do {
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while ((*ppuVar21)[lVar9] != '\0');
        iVar16 = (int)lVar9;
        if (iStack_458 == iVar16) {
          if (iStack_458 != 0) {
            pbVar10 = pbStack_460;
            do {
              pbVar1 = pbVar10 + ((longlong)*ppuVar21 - (longlong)pbStack_460);
              iVar16 = (uint)*pbVar10 - (uint)*pbVar1;
              if (iVar16 != 0) break;
              pbVar10 = pbVar10 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18059e35e:
          if (iVar16 == 0) {
            *(ulonglong *)(param_1 + 0x38) =
                 *(ulonglong *)(param_1 + 0x38) | (&DAT_180d06528)[(longlong)pvVar22 * 2];
            break;
          }
        }
        else if (iStack_458 == 0) goto LAB_18059e35e;
        pvVar22 = (void *)((longlong)pvVar22 + 1);
        ppuVar21 = ppuVar21 + 2;
      } while ((longlong)ppuVar21 < 0x180d067d0);
      ppuStack_468 = rglString_base::vftable;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
    puVar17 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar17;
  uVar23 = (ulonglong)uVar2;
  *(uint **)(param_2 + 8) = puVar17 + 1;
  plVar20 = (longlong *)(param_1 + 0x150);
  pvVar22 = (void *)*plVar20;
  *(void **)(param_1 + 0x158) = pvVar22;
  uVar24 = (ulonglong)(int)uVar2;
  if ((ulonglong)(*(longlong *)(param_1 + 0x160) - (longlong)pvVar22 >> 3) < uVar24) {
    pvVar12 = pvVar22;
    if (uVar2 != 0) {
      pvVar11 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar24 * 8,*(undefined1 *)(param_1 + 0x168));
      pvVar22 = (void *)*plVar20;
      pvVar12 = *(void **)(param_1 + 0x158);
    }
    pvVar18 = pvVar11;
    if (pvVar22 != pvVar12) {
      _Size = (longlong)pvVar12 - (longlong)pvVar22;
      pvVar12 = memmove(pvVar11,pvVar22,_Size);
      pvVar22 = (void *)*plVar20;
      pvVar18 = (void *)((longlong)pvVar12 + ((longlong)_Size >> 3) * 8);
    }
    if (pvVar22 != (void *)0x0) {
      FUN_18074b280();
    }
    *plVar20 = (longlong)pvVar11;
    *(void **)(param_1 + 0x158) = pvVar18;
    *(void **)(param_1 + 0x160) = (void *)((longlong)pvVar11 + uVar24 * 8);
  }
  if (0 < (int)uVar2) {
    do {
      puVar14 = (undefined8 *)0x0;
      ppuStack_4a0 = rglConstString<32>::vftable;
      pcStack_498 = acStack_488;
      iStack_490 = 0;
      acStack_488[0] = '\0';
      uVar2 = **(uint **)(param_2 + 8);
      puVar17 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar17;
      if (uVar2 != 0) {
        (*(code *)rglConstString<32>::vftable[3])(&ppuStack_4a0,puVar17,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
      }
      _Str1 = pcStack_498;
      if (iStack_490 == 0xc) {
        iVar16 = strcmp(pcStack_498,"displacement");
        if (iVar16 == 0) {
          puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          *puVar13 = rglAnimation_clip_data::vftable;
          *puVar13 = rglAnimation_clip_displacement_data::vftable;
          lVar9 = *(longlong *)(param_2 + 8);
          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(lVar9 + 4);
          *(undefined4 *)((longlong)puVar13 + 0xc) = *(undefined4 *)(lVar9 + 8);
          *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(lVar9 + 0xc);
          *(undefined4 *)((longlong)puVar13 + 0x14) = *(undefined4 *)(lVar9 + 0x10);
          *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar9 + 0x14);
          *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(lVar9 + 0x14);
LAB_18059e54b:
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          puVar19 = *(undefined8 **)(param_1 + 0x158);
          puStack_4b8 = puVar13;
          if (puVar19 < *(undefined8 **)(param_1 + 0x160)) {
            *(undefined8 **)(param_1 + 0x158) = puVar19 + 1;
            *puVar19 = puVar13;
          }
          else {
            _Src = (undefined8 *)*plVar20;
            lVar9 = (longlong)puVar19 - (longlong)_Src >> 3;
            if (lVar9 == 0) {
              lVar9 = 1;
LAB_18059e58d:
              puVar14 = (undefined8 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,*(undefined1 *)(param_1 + 0x168));
              puVar19 = *(undefined8 **)(param_1 + 0x158);
              _Src = (undefined8 *)*plVar20;
            }
            else {
              lVar9 = lVar9 * 2;
              if (lVar9 != 0) goto LAB_18059e58d;
            }
            puVar15 = puVar14;
            if (_Src != puVar19) {
              pvVar11 = memmove(puVar14,_Src,(longlong)puVar19 - (longlong)_Src);
              puVar15 = (undefined8 *)
                        ((longlong)pvVar11 + ((longlong)puVar19 - (longlong)_Src >> 3) * 8);
            }
            *puVar15 = puVar13;
            if (*plVar20 != 0) {
              FUN_18074b280();
            }
            *plVar20 = (longlong)puVar14;
            *(undefined8 **)(param_1 + 0x158) = puVar15 + 1;
            *(undefined8 **)(param_1 + 0x160) = puVar14 + lVar9;
          }
        }
        else {
          iVar16 = strcmp(_Str1,"mount_change");
          if (iVar16 == 0) {
            puStack_4b8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
            puStack_4b8[1] = 0;
            *puStack_4b8 = rglAnimation_clip_data::vftable;
            *puStack_4b8 = rglAnimation_clip_mount_change_data::vftable;
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
            *(undefined4 *)(puStack_4b8 + 1) = **(undefined4 **)(param_2 + 8);
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
            *(undefined4 *)((longlong)puStack_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
            vector_push_back(plVar20,&puStack_4b8);
          }
        }
      }
      else if (iStack_490 == 0xd) {
        iVar16 = strcmp(pcStack_498,"quad_movement");
        if (iVar16 == 0) {
          puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
          puVar13[1] = 0;
          puVar13[2] = 0;
          *puVar13 = rglAnimation_clip_data::vftable;
          *puVar13 = rglAnimation_clip_quadrupedal_movement_data::vftable;
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puVar13 + 1) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)puVar13 + 0xc) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puVar13 + 2) = **(undefined4 **)(param_2 + 8);
          goto LAB_18059e54b;
        }
      }
      else if (iStack_490 == 10) {
        iVar16 = strcmp(pcStack_498,"bip_mov_ik");
        if (iVar16 == 0) {
          puStack_4b8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
          *puStack_4b8 = rglAnimation_clip_data::vftable;
          *puStack_4b8 = rglAnimation_clip_bipedal_movement_and_ik_data::vftable;
          puStack_4b8[1] = 0;
          puStack_4b8[2] = 0;
          puStack_4b8[3] = 0;
          *(undefined4 *)(puStack_4b8 + 4) = 0;
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puStack_4b8 + 1) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)puStack_4b8 + 0x1c) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puStack_4b8 + 4) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)puStack_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puStack_4b8 + 2) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)puStack_4b8 + 0x14) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puStack_4b8 + 3) = **(undefined4 **)(param_2 + 8);
LAB_18059e8e0:
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          vector_push_back(plVar20,&puStack_4b8);
        }
      }
      else if (iStack_490 == 5) {
        do {
          puVar13 = puVar14;
          if (pcStack_498[(longlong)puVar13] != *(char *)((longlong)puVar13 + 0x180b175cc))
          goto LAB_18059ea34;
          puVar14 = (undefined8 *)((longlong)puVar13 + 1);
        } while ((undefined8 *)((longlong)puVar13 + 1) != (undefined8 *)0x6);
        puStack_4b8 = (undefined8 *)
                      crash_write_dump(DAT_180d9d9a8,(int)puVar13 + 0xb,(int)puVar13 + 3,3);
        puStack_4b8[1] = 0;
        *puStack_4b8 = rglAnimation_clip_data::vftable;
        *puStack_4b8 = rglAnimation_clip_blend_data::vftable;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(puStack_4b8 + 1) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)((longlong)puStack_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        vector_push_back(plVar20,&puStack_4b8);
      }
      else if (iStack_490 == 0xb) {
        iVar16 = strcmp(pcStack_498,"hand_switch");
        if (iVar16 == 0) {
          puStack_4b8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
          puStack_4b8[1] = 0;
          puStack_4b8[2] = 0;
          *puStack_4b8 = rglAnimation_clip_data::vftable;
          *puStack_4b8 = rglAnimation_clip_hand_switch_data::vftable;
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puStack_4b8 + 1) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)((longlong)puStack_4b8 + 0xc) = **(undefined4 **)(param_2 + 8);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
          *(undefined4 *)(puStack_4b8 + 2) = **(undefined4 **)(param_2 + 8);
          goto LAB_18059e8e0;
        }
      }
      else if ((iStack_490 == 8) && (iVar16 = strcmp(pcStack_498,"particle"), iVar16 == 0)) {
        puVar14 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        puVar14[4] = 0;
        puVar14[5] = 0;
        puVar14[6] = 0;
        puVar14[7] = 0;
        puVar14[8] = 0;
        puVar14[9] = 0;
        *puVar14 = rglAnimation_clip_data::vftable;
        *puVar14 = rglAnimation_clip_particle_data::vftable;
        plStack_4a8 = puVar14 + 1;
        *plStack_4a8 = (longlong)rglString_base::vftable;
        puVar14[2] = 0;
        *(undefined4 *)(puVar14 + 3) = 0;
        *plStack_4a8 = (longlong)rglVarString::vftable;
        puVar14[4] = 0;
        puVar14[2] = 0;
        *(undefined4 *)(puVar14 + 3) = 0;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        uVar2 = **(uint **)(param_2 + 8);
        puVar17 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar17;
        if (uVar2 != 0) {
          puStack_4b8 = puVar14;
          (**(code **)(*plStack_4a8 + 0x18))(plStack_4a8,puVar17,(ulonglong)uVar2);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
          puVar17 = *(uint **)(param_2 + 8);
        }
        *(char *)(puVar14 + 5) = (char)*puVar17;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
        *(undefined4 *)((longlong)puVar14 + 0x2c) = **(undefined4 **)(param_2 + 8);
        lVar9 = *(longlong *)(param_2 + 8);
        *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(lVar9 + 4);
        *(undefined4 *)((longlong)puVar14 + 0x34) = *(undefined4 *)(lVar9 + 8);
        *(undefined4 *)(puVar14 + 7) = *(undefined4 *)(lVar9 + 0xc);
        *(undefined4 *)((longlong)puVar14 + 0x3c) = *(undefined4 *)(lVar9 + 0x10);
        *(undefined4 *)(puVar14 + 8) = *(undefined4 *)(lVar9 + 0x14);
        *(undefined4 *)((longlong)puVar14 + 0x44) = *(undefined4 *)(lVar9 + 0x18);
        *(undefined4 *)(puVar14 + 9) = *(undefined4 *)(lVar9 + 0x1c);
        *(undefined4 *)((longlong)puVar14 + 0x4c) = *(undefined4 *)(lVar9 + 0x20);
        *(longlong *)(param_2 + 8) = lVar9 + 0x24;
        puStack_4b8 = puVar14;
        vector_push_back(plVar20,&puStack_4b8);
      }
LAB_18059ea34:
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
  }
  return;
}




/* FUN_18059f7d0 @ 0x18059f7d0 */

void FUN_18059f7d0(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = 0;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 8);
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    puVar2 = (undefined4 *)param_2[1];
  }
  *puVar2 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar2 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if ((ulonglong)((*param_2 - (longlong)puVar2) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar2 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar1;
  }
  else {
    *puVar2 = uVar1;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_18059f9c0 @ 0x18059f9c0 */

void FUN_18059f9c0(longlong *param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  longlong lVar10;
  uint uVar11;
  size_t _Size;
  void *pvVar12;
  void *pvVar13;
  
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  uVar2 = **(undefined4 **)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
  *(undefined4 *)(param_1 + 9) = uVar2;
  uVar2 = **(undefined4 **)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar2;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 10) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  lVar10 = (longlong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  FUN_1805693a0(param_1,lVar10,uVar2,param_4,0xfffffffffffffffe);
  pvVar13 = (void *)0x0;
  pvVar12 = pvVar13;
  if (0 < lVar10) {
    do {
      lVar3 = *param_1;
      uVar11 = **(uint **)(param_2 + 8);
      *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
      *(short *)((longlong)pvVar12 + lVar3 + 0x24) = (short)uVar11;
      if ((short)uVar11 != 0) {
        pvVar7 = pvVar13;
        if ((uVar11 & 0xffff) != 0) {
          pvVar7 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(uVar11 & 0xffff) * 4,4);
          uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x24);
        }
        *(void **)((longlong)pvVar12 + lVar3 + 0x1c) = pvVar7;
        pvVar8 = pvVar13;
        if ((ulonglong)(uVar11 & 0xffff) != 0) {
          pvVar8 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar11 & 0xffff) << 4,4);
          uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x24);
          pvVar7 = *(void **)((longlong)pvVar12 + lVar3 + 0x1c);
        }
        *(void **)((longlong)pvVar12 + lVar3 + 0x14) = pvVar8;
        memcpy(pvVar7,*(void **)(param_2 + 8),(ulonglong)(uVar11 & 0xffff) << 2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)(uVar11 & 0xffff) * 4;
        uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x24);
        memcpy(*(void **)((longlong)pvVar12 + lVar3 + 0x14),*(void **)(param_2 + 8),
               (ulonglong)uVar11 << 4);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11 * 0x10;
      }
      lVar3 = *param_1;
      *(undefined2 *)((longlong)pvVar12 + lVar3 + 0x10) = **(undefined2 **)(param_2 + 8);
      puVar5 = (uint *)(*(longlong *)(param_2 + 8) + 2);
      *(uint **)(param_2 + 8) = puVar5;
      if (*(short *)((longlong)pvVar12 + lVar3 + 0x10) != 0) {
        *(undefined1 *)((longlong)pvVar12 + lVar3 + 0x12) = *(undefined1 *)puVar5;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
        *(undefined1 *)((longlong)pvVar12 + lVar3 + 0x13) = **(undefined1 **)(param_2 + 8);
        puVar6 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
        *(undefined4 **)(param_2 + 8) = puVar6;
        *(undefined4 *)((longlong)pvVar12 + lVar3 + 8) = *puVar6;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)((longlong)pvVar12 + lVar3 + 0xc) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        uVar1 = *(ushort *)((longlong)pvVar12 + lVar3 + 0x10);
        iVar4 = 0;
        if (uVar1 != 0) {
          iVar4 = (uint)uVar1 *
                  ((*(byte *)((longlong)pvVar12 + lVar3 + 0x12) + 1) * 3 +
                  (uint)*(byte *)((longlong)pvVar12 + lVar3 + 0x13)) + -1;
          iVar4 = (((int)(iVar4 + (iVar4 >> 0x1f & 0x3fU)) >> 6) + 1) * 0x40;
          iVar4 = ((int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3) + 4;
        }
        _Size = (size_t)iVar4;
        pvVar7 = pvVar13;
        if (iVar4 != 0) {
          pvVar7 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,4);
        }
        *(void **)((longlong)pvVar12 + lVar3) = pvVar7;
        memcpy(pvVar7,*(void **)(param_2 + 8),_Size);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + _Size;
        puVar5 = *(uint **)(param_2 + 8);
      }
      lVar3 = *param_1;
      uVar11 = *puVar5;
      *(uint **)(param_2 + 8) = puVar5 + 1;
      *(short *)((longlong)pvVar12 + lVar3 + 0x48) = (short)uVar11;
      if ((short)uVar11 != 0) {
        pvVar7 = pvVar13;
        if ((uVar11 & 0xffff) != 0) {
          pvVar7 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(uVar11 & 0xffff) * 4,4);
          uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x48);
        }
        *(void **)((longlong)pvVar12 + lVar3 + 0x40) = pvVar7;
        pvVar8 = pvVar13;
        if ((ulonglong)(uVar11 & 0xffff) != 0) {
          pvVar8 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar11 & 0xffff) << 4,4);
          uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x48);
          pvVar7 = *(void **)((longlong)pvVar12 + lVar3 + 0x40);
        }
        *(void **)((longlong)pvVar12 + lVar3 + 0x38) = pvVar8;
        memcpy(pvVar7,*(void **)(param_2 + 8),(ulonglong)(uVar11 & 0xffff) << 2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)(uVar11 & 0xffff) * 4;
        uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x48);
        memcpy(*(void **)((longlong)pvVar12 + lVar3 + 0x38),*(void **)(param_2 + 8),
               (ulonglong)uVar11 << 4);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11 * 0x10;
      }
      lVar3 = *param_1;
      uVar11 = **(uint **)(param_2 + 8);
      *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
      *(short *)((longlong)pvVar12 + lVar3 + 0x36) = (short)uVar11;
      if ((short)uVar11 != 0) {
        pvVar7 = pvVar13;
        if ((uVar11 & 0xffff) != 0) {
          pvVar7 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(uVar11 & 0xffff) * 4,4);
          uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x36);
        }
        *(void **)((longlong)pvVar12 + lVar3 + 0x2e) = pvVar7;
        pvVar8 = pvVar13;
        if ((ulonglong)(uVar11 & 0xffff) != 0) {
          pvVar8 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar11 & 0xffff) << 4,4);
          uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x36);
          pvVar7 = *(void **)((longlong)pvVar12 + lVar3 + 0x2e);
        }
        *(void **)((longlong)pvVar12 + lVar3 + 0x26) = pvVar8;
        memcpy(pvVar7,*(void **)(param_2 + 8),(ulonglong)(uVar11 & 0xffff) << 2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)(uVar11 & 0xffff) * 4;
        uVar11 = (uint)*(ushort *)((longlong)pvVar12 + lVar3 + 0x36);
        memcpy(*(void **)((longlong)pvVar12 + lVar3 + 0x26),*(void **)(param_2 + 8),
               (ulonglong)uVar11 << 4);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar11 * 0x10;
      }
      lVar10 = lVar10 + -1;
      pvVar12 = (void *)((longlong)pvVar12 + 0x4a);
    } while (lVar10 != 0);
  }
  FUN_18059fe00(param_1 + 4,param_2);
  puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,4);
  *puVar9 = 0;
  *(undefined4 *)(puVar9 + 1) = 0xffffffff;
  *(undefined4 *)((longlong)puVar9 + 0xc) = 0;
  *(undefined1 *)(puVar9 + 2) = 0;
  puVar9[3] = 0;
  *(undefined1 *)(puVar9 + 4) = 0;
  param_1[7] = (longlong)puVar9;
  FUN_18059ffa0(puVar9,param_2,param_1);
  *(undefined4 *)((longlong)param_1 + 0x54) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  return;
}




/* FUN_18059fe00 @ 0x18059fe00 */

void FUN_18059fe00(undefined8 *param_1,longlong param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  void *_Dst;
  size_t _Size;
  
  uVar1 = **(undefined2 **)(param_2 + 8);
  *(undefined2 *)(param_1 + 2) = uVar1;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 2;
  if (*(short *)(param_1 + 2) != 0) {
    _Dst = (void *)0x0;
    *(undefined1 *)((longlong)param_1 + 0x12) = **(undefined1 **)(param_2 + 8);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
    *(undefined1 *)((longlong)param_1 + 0x13) = **(undefined1 **)(param_2 + 8);
    puVar3 = (undefined4 *)(*(longlong *)(param_2 + 8) + 1);
    *(undefined4 **)(param_2 + 8) = puVar3;
    *(undefined4 *)(param_1 + 1) = *puVar3;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    *(undefined4 *)((longlong)param_1 + 0xc) = **(undefined4 **)(param_2 + 8);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
    if (*(ushort *)(param_1 + 2) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = ((uint)*(byte *)((longlong)param_1 + 0x12) +
               (uint)*(byte *)((longlong)param_1 + 0x12) * 2 +
              (uint)*(byte *)((longlong)param_1 + 0x13)) * (uint)*(ushort *)(param_1 + 2) + -1;
      iVar2 = (((int)(iVar2 + (iVar2 >> 0x1f & 0x3fU)) >> 6) + 1) * 0x40;
      iVar2 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 4;
    }
    _Size = (size_t)iVar2;
    if (iVar2 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,CONCAT71((uint7)(byte)((ushort)uVar1 >> 8),4)
                                  );
    }
    *param_1 = _Dst;
    memcpy(_Dst,*(void **)(param_2 + 8),_Size);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + _Size;
  }
  return;
}




/* FUN_18059fef0 @ 0x18059fef0 */

void FUN_18059fef0(longlong param_1)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x1b0) = rglVarString::vftable;
    if (*(longlong *)(param_1 + 0x1b8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = rglString_base::vftable;
    FUN_1803c8400(param_1);
    FUN_18074b280(param_1);
  }
  return;
}




/* FUN_18059ff70 @ 0x18059ff70 */

undefined8 * FUN_18059ff70(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnimation_clip_data::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18059ffa0 @ 0x18059ffa0 */

void FUN_18059ffa0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *_Dst;
  size_t _Size;
  
  *param_1 = param_3;
  uVar1 = **(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)((longlong)param_1 + 0xc) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined1 *)(param_1 + 2) = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  *(undefined1 *)(param_1 + 4) = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  iVar2 = (int)*(char *)(param_1 + 4) * (int)*(char *)(param_1 + 2) *
          *(int *)((longlong)param_1 + 0xc) + -1;
  iVar2 = (((int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5) + 1) * 0x20;
  iVar2 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 2;
  _Size = (size_t)iVar2;
  if (iVar2 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),4));
  }
  param_1[3] = _Dst;
  memcpy(_Dst,*(void **)(param_2 + 8),_Size);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + _Size;
  return;
}




/* FUN_1805a0060 @ 0x1805a0060 */

undefined8 * FUN_1805a0060(undefined8 *param_1,ulonglong param_2)

{
  param_1[1] = rglVarString::vftable;
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = rglString_base::vftable;
  *param_1 = rglAnimation_clip_data::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805a00f0 @ 0x1805a00f0 */

undefined8 * FUN_1805a00f0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *puVar2 = rglAnimation_clip_data::vftable;
  *puVar2 = rglAnimation_clip_particle_data::vftable;
  FUN_180722e70(puVar2 + 1,param_1 + 8);
  *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_1 + 0x28);
  *(undefined4 *)((longlong)puVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  puVar2[6] = *(undefined8 *)(param_1 + 0x30);
  puVar2[7] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  puVar2[8] = *(undefined8 *)(param_1 + 0x40);
  puVar2[9] = uVar1;
  return puVar2;
}




/* FUN_1805a0180 @ 0x1805a0180 */

undefined8 * FUN_1805a0180(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnimation_clip_data::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805a01c0 @ 0x1805a01c0 */

void FUN_1805a01c0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3,0xfffffffffffffffe);
  *puVar1 = rglAnimation_clip_data::vftable;
  *puVar1 = rglAnimation_clip_hand_switch_data::vftable;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((longlong)puVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 0x10);
  return;
}




/* FUN_1805a0220 @ 0x1805a0220 */

undefined8 * FUN_1805a0220(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnimation_clip_data::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805a0260 @ 0x1805a0260 */

void FUN_1805a0260(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3,0xfffffffffffffffe);
  *puVar1 = rglAnimation_clip_data::vftable;
  *puVar1 = rglAnimation_clip_mount_change_data::vftable;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((longlong)puVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}




/* FUN_1805a02c0 @ 0x1805a02c0 */

void FUN_1805a02c0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3,0xfffffffffffffffe);
  *puVar1 = rglAnimation_clip_data::vftable;
  *puVar1 = rglAnimation_clip_blend_data::vftable;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((longlong)puVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}




/* FUN_1805a0320 @ 0x1805a0320 */

void FUN_1805a0320(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3,0xfffffffffffffffe);
  *puVar1 = rglAnimation_clip_data::vftable;
  *puVar1 = rglAnimation_clip_quadrupedal_movement_data::vftable;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((longlong)puVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_1 + 0x10);
  return;
}




/* FUN_1805a0380 @ 0x1805a0380 */

undefined8 * FUN_1805a0380(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnimation_clip_data::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805a03c0 @ 0x1805a03c0 */

void FUN_1805a03c0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3,0xfffffffffffffffe);
  *puVar2 = rglAnimation_clip_data::vftable;
  *puVar2 = rglAnimation_clip_displacement_data::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = uVar1;
  *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(param_1 + 0x18);
  return;
}




/* FUN_1805a0420 @ 0x1805a0420 */

undefined8 * FUN_1805a0420(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAnimation_clip_data::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805a0460 @ 0x1805a0460 */

void FUN_1805a0460(undefined8 *param_1)

{
  *param_1 = rglAnimation_clip_data::vftable;
  return;
}




/* FUN_1805a0470 @ 0x1805a0470 */

void FUN_1805a0470(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3,0xfffffffffffffffe);
  *puVar1 = rglAnimation_clip_data::vftable;
  *puVar1 = rglAnimation_clip_bipedal_movement_and_ik_data::vftable;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)((longlong)puVar1 + 0xc) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)((longlong)puVar1 + 0x14) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)((longlong)puVar1 + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
  return;
}




/* read_action_files @ 0x1805a04e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void read_action_files(void)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 ******ppppppuVar7;
  undefined8 *******pppppppuVar8;
  byte *pbVar9;
  void *pvVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  char *pcVar17;
  undefined8 *******pppppppuVar18;
  longlong lVar19;
  undefined8 uVar20;
  char *pcVar21;
  undefined8 *******pppppppuVar22;
  undefined8 *******pppppppuVar23;
  char *pcVar24;
  size_t _Size;
  char *pcVar25;
  bool bVar26;
  undefined4 uVar27;
  undefined1 auStack_31e8 [32];
  undefined8 local_31c8;
  undefined8 ******local_31c0;
  undefined **local_31b8;
  byte *local_31b0;
  int local_31a8;
  ulonglong local_31a0;
  undefined8 *******local_3198;
  undefined8 *******local_3190;
  undefined8 *******local_3188;
  undefined8 local_3180;
  longlong local_3178;
  undefined4 local_3170;
  undefined8 *******local_3168;
  undefined8 *******local_3160;
  char *local_3158;
  char *pcStack_3150;
  char *local_3148;
  undefined4 local_3140;
  undefined **local_3138;
  undefined1 *local_3130;
  undefined4 local_3120;
  undefined8 *local_3118;
  undefined8 *puStack_3110;
  undefined8 local_3108;
  undefined4 local_3100;
  undefined8 ******local_30f8 [2];
  undefined1 *local_30e8;
  code *local_30e0;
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
  
  local_30 = 0x1805a04fc;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31e8;
  pcVar17 = (char *)0x0;
  local_3170 = 3;
  local_3198 = &local_3198;
  local_3190 = &local_3198;
  local_3188 = (undefined8 *******)0x0;
  local_3180 = 0;
  local_3178 = 0;
  local_3158 = (char *)0x0;
  pcStack_3150 = (char *)0x0;
  local_3148 = (char *)0x0;
  local_3140 = 3;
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
  lVar4 = (**(code **)(DAT_180d9d970 + 0x2a0))();
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(lVar4 + 8);
  }
  FUN_180722ca0(&local_3138,puVar14);
  puVar14 = &DAT_180a6d643;
  if (local_3130 != (undefined1 *)0x0) {
    puVar14 = local_3130;
  }
  xml_expect_lt(&local_30c8,puVar14);
  log_message_default(DAT_180d91db0,"reading action files!");
  pcVar21 = "action_sets";
  do {
    pcVar24 = pcVar21;
    pcVar21 = pcVar24 + 1;
  } while (*pcVar21 != '\0');
  for (pcVar21 = local_3098; pcVar25 = pcVar17, pcVar21 != (char *)0x0;
      pcVar21 = *(char **)(pcVar21 + 0x58)) {
    pcVar12 = *(char **)pcVar21;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar17;
    }
    else {
      pcVar5 = *(char **)(pcVar21 + 0x10);
    }
    if (pcVar5 == pcVar24 + -0x180af70e7) {
      pcVar5 = pcVar12 + (longlong)pcVar5;
      pcVar25 = pcVar21;
      if (pcVar5 <= pcVar12) break;
      lVar4 = (longlong)"action_sets" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar4]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_1805a06ce;
      }
    }
  }
LAB_1805a06ce:
  pcVar21 = "action_set";
  do {
    pcVar24 = pcVar21;
    pcVar21 = pcVar24 + 1;
  } while (*pcVar21 != '\0');
  for (pcVar21 = *(char **)(pcVar25 + 0x30); pcVar25 = pcVar17, pcVar21 != (char *)0x0;
      pcVar21 = *(char **)(pcVar21 + 0x58)) {
    pcVar12 = *(char **)pcVar21;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar17;
    }
    else {
      pcVar5 = *(char **)(pcVar21 + 0x10);
    }
    if (pcVar5 == pcVar24 + -0x180af70f7) {
      pcVar5 = pcVar5 + (longlong)pcVar12;
      pcVar25 = pcVar21;
      if (pcVar5 <= pcVar12) break;
      lVar4 = (longlong)"action_set" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar4]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_1805a0749;
      }
    }
  }
LAB_1805a0749:
  local_31b8 = rglVarString::vftable;
  local_31a0 = 0;
  local_31b0 = (byte *)0x0;
  local_31a8 = 0;
  pcVar21 = local_3158;
  if (pcVar25 == (char *)0x0) {
LAB_1805a0ba8:
    iVar15 = 0;
    FUN_1805a5020(DAT_180da4ca0);
    DAT_180da4ca0 = 0;
    DAT_180da4ca8 = (int)local_3178;
    DAT_180da4ca0 = FUN_1805a5090((longlong)(int)local_3178);
    uVar27 = 0;
    local_3118 = (undefined8 *)0x0;
    puStack_3110 = (undefined8 *)0x0;
    local_3108 = 0;
    local_3100 = 3;
    pcVar17 = pcVar21;
    if (0 < DAT_180da4ca8) {
      do {
        uVar27 = read_action_set_data((longlong)iVar15 * 0xe0 + DAT_180da4ca0,*(undefined8 *)pcVar17,
                               &local_3118);
        iVar15 = iVar15 + 1;
        pcVar17 = pcVar17 + 8;
      } while (iVar15 < DAT_180da4ca8);
    }
    local_3160 = local_30f8;
    local_30e8 = &LAB_1805a5f00;
    local_30e0 = FUN_1805a5ea0;
    local_30f8[0] = (undefined8 ******)&DAT_180da4c20;
    local_31c0 = local_30f8;
    local_31c8 = 0xffffffffffffffff;
    FUN_1801f1f90(uVar27,0,DAT_180da4ca8,0x10);
    puVar3 = puStack_3110;
    puVar2 = local_3118;
    for (puVar16 = local_3118; puVar16 != puVar3; puVar16 = puVar16 + 0xb) {
      (**(code **)*puVar16)(puVar16,0);
    }
    if (puVar2 != (undefined8 *)0x0) {
      FUN_18074b280(puVar2);
    }
    local_31b8 = rglVarString::vftable;
    if (local_31b0 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_31b0 = (byte *)0x0;
    local_31a0 = local_31a0 & 0xffffffff00000000;
    local_31b8 = rglString_base::vftable;
    local_3138 = rglVarString::vftable;
    if (local_3130 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_3130 = (undefined1 *)0x0;
    local_3120 = 0;
    local_3138 = rglString_base::vftable;
    memory_pool_clear(&local_3068);
    pppppppuVar23 = local_3188;
    if (pcVar21 != (char *)0x0) {
      FUN_18074b280(pcVar21);
      pppppppuVar23 = local_3188;
    }
    while (pppppppuVar23 != (undefined8 *******)0x0) {
      local_3168 = pppppppuVar23;
      tree_nodes_recursive_free(&local_3198,*pppppppuVar23);
      pppppppuVar18 = (undefined8 *******)pppppppuVar23[1];
      pppppppuVar8 = pppppppuVar23 + 4;
      *pppppppuVar8 = (undefined8 ******)rglVarString::vftable;
      local_3160 = pppppppuVar8;
      if (pppppppuVar23[5] != (undefined8 ******)0x0) {
        FUN_18074b280();
      }
      pppppppuVar23[5] = (undefined8 ******)0x0;
      *(undefined4 *)(pppppppuVar23 + 7) = 0;
      *pppppppuVar8 = (undefined8 ******)rglString_base::vftable;
      FUN_18074b280(pppppppuVar23);
      pppppppuVar23 = pppppppuVar18;
    }
    return;
  }
  pbVar9 = (byte *)0x0;
  pcVar24 = pcStack_3150;
  pcVar12 = local_3158;
LAB_1805a0795:
  local_31a8 = 0;
  if (pbVar9 != (byte *)0x0) {
    *pbVar9 = 0;
    pbVar9 = local_31b0;
  }
  pcVar21 = "id";
  do {
    pcVar5 = pcVar21;
    pcVar21 = pcVar5 + 1;
  } while (*pcVar21 != '\0');
  for (puVar16 = *(undefined8 **)(pcVar25 + 0x40); pcVar21 = pcVar12, puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[6]) {
    pcVar13 = (char *)*puVar16;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar6 = (char *)0x0;
    }
    else {
      pcVar6 = (char *)puVar16[2];
    }
    if (pcVar6 == pcVar5 + -0x180aedd9f) {
      pcVar6 = pcVar6 + (longlong)pcVar13;
      if (pcVar6 <= pcVar13) {
LAB_1805a0808:
        puVar14 = &DAT_180e57a6c;
        if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
          puVar14 = (undefined1 *)puVar16[1];
        }
        (*(code *)local_31b8[2])(&local_31b8,puVar14);
        pppppppuVar23 = &local_3198;
        pppppppuVar8 = local_3188;
        if (local_3188 == (undefined8 *******)0x0) goto LAB_1805a08eb;
        goto LAB_1805a0840;
      }
      lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar4]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar6 <= pcVar13) goto LAB_1805a0808;
      }
    }
  }
  goto LAB_1805a0a9d;
LAB_1805a0840:
  do {
    if (local_31a8 == 0) {
      bVar26 = false;
      pppppppuVar18 = (undefined8 *******)pppppppuVar8[1];
    }
    else {
      if (*(int *)(pppppppuVar8 + 6) == 0) {
        bVar26 = true;
      }
      else {
        pbVar9 = local_31b0;
        do {
          uVar11 = (uint)pbVar9[(longlong)pppppppuVar8[5] - (longlong)local_31b0];
          iVar15 = *pbVar9 - uVar11;
          if (*pbVar9 != uVar11) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar11 != 0);
        bVar26 = 0 < iVar15;
        if (iVar15 < 1) {
          pppppppuVar18 = (undefined8 *******)pppppppuVar8[1];
          goto LAB_1805a0899;
        }
      }
      pppppppuVar18 = (undefined8 *******)*pppppppuVar8;
    }
LAB_1805a0899:
    pppppppuVar22 = pppppppuVar8;
    if (bVar26) {
      pppppppuVar22 = pppppppuVar23;
    }
    pppppppuVar8 = pppppppuVar18;
    pppppppuVar23 = pppppppuVar22;
  } while (pppppppuVar18 != (undefined8 *******)0x0);
  if ((undefined8 ********)pppppppuVar22 != &local_3198) {
    pbVar9 = local_31b0;
    if (*(int *)(pppppppuVar22 + 6) == 0) goto LAB_1805a0a9d;
    if (local_31a8 != 0) {
      ppppppuVar7 = pppppppuVar22[5];
      lVar4 = (longlong)local_31b0 - (longlong)ppppppuVar7;
      do {
        bVar1 = *(byte *)ppppppuVar7;
        uVar11 = (uint)*(byte *)((longlong)ppppppuVar7 + lVar4);
        if (bVar1 != uVar11) break;
        ppppppuVar7 = (undefined8 ******)((longlong)ppppppuVar7 + 1);
      } while (uVar11 != 0);
      if ((int)(bVar1 - uVar11) < 1) goto LAB_1805a0a9d;
    }
  }
LAB_1805a08eb:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3170);
  puVar16 = (undefined8 *)(lVar4 + 0x20);
  FUN_180722e70(puVar16,&local_31b8);
  local_3168 = (undefined8 *******)lVar4;
  bVar26 = true;
  pppppppuVar23 = &local_3198;
  pppppppuVar8 = local_3188;
  while (pppppppuVar8 != (undefined8 *******)0x0) {
    pppppppuVar23 = pppppppuVar8;
    if (*(int *)(pppppppuVar8 + 6) == 0) {
      bVar26 = false;
LAB_1805a0940:
      pppppppuVar8 = (undefined8 *******)*pppppppuVar8;
    }
    else {
      if (*(int *)(lVar4 + 0x30) == 0) {
        bVar26 = true;
      }
      else {
        ppppppuVar7 = pppppppuVar8[5];
        lVar19 = *(longlong *)(lVar4 + 0x28) - (longlong)ppppppuVar7;
        do {
          bVar1 = *(byte *)ppppppuVar7;
          uVar11 = (uint)*(byte *)((longlong)ppppppuVar7 + lVar19);
          if (bVar1 != uVar11) break;
          ppppppuVar7 = (undefined8 ******)((longlong)ppppppuVar7 + 1);
        } while (uVar11 != 0);
        bVar26 = 0 < (int)(bVar1 - uVar11);
      }
      if (!bVar26) goto LAB_1805a0940;
      pppppppuVar8 = (undefined8 *******)pppppppuVar8[1];
    }
  }
  pppppppuVar8 = pppppppuVar23;
  if (bVar26) {
    if (pppppppuVar23 != local_3190) {
      pppppppuVar8 = (undefined8 *******)FUN_180772390(pppppppuVar23);
      goto LAB_1805a0961;
    }
LAB_1805a099b:
    if ((undefined8 ********)pppppppuVar23 == &local_3198) {
LAB_1805a0a1d:
      uVar20 = 0;
    }
    else {
      if (*(int *)(pppppppuVar23 + 6) != 0) {
        if (*(int *)(lVar4 + 0x30) != 0) {
          ppppppuVar7 = pppppppuVar23[5];
          lVar19 = *(longlong *)(lVar4 + 0x28) - (longlong)ppppppuVar7;
          do {
            bVar1 = *(byte *)ppppppuVar7;
            uVar11 = (uint)*(byte *)((longlong)ppppppuVar7 + lVar19);
            if (bVar1 != uVar11) break;
            ppppppuVar7 = (undefined8 ******)((longlong)ppppppuVar7 + 1);
          } while (uVar11 != 0);
          if ((int)(bVar1 - uVar11) < 1) goto LAB_1805a09d7;
        }
        goto LAB_1805a0a1d;
      }
LAB_1805a09d7:
      uVar20 = 1;
    }
    FUN_1807727b0(lVar4,pppppppuVar23,&local_3198,uVar20);
    local_3178 = local_3178 + 1;
  }
  else {
LAB_1805a0961:
    if (*(int *)(lVar4 + 0x30) != 0) {
      if (*(int *)(pppppppuVar8 + 6) != 0) {
        pbVar9 = *(byte **)(lVar4 + 0x28);
        lVar19 = (longlong)pppppppuVar8[5] - (longlong)pbVar9;
        do {
          bVar1 = *pbVar9;
          uVar11 = (uint)pbVar9[lVar19];
          if (bVar1 != uVar11) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar11 != 0);
        if ((int)(bVar1 - uVar11) < 1) goto LAB_1805a0a37;
      }
      goto LAB_1805a099b;
    }
LAB_1805a0a37:
    *puVar16 = rglVarString::vftable;
    local_3160 = (undefined8 *******)puVar16;
    if (*(longlong *)(lVar4 + 0x28) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar4 + 0x28) = 0;
    *(undefined4 *)(lVar4 + 0x38) = 0;
    *puVar16 = rglString_base::vftable;
    FUN_18074b280(lVar4);
  }
  if (pcVar24 < pcVar17) {
    *(char **)pcVar24 = pcVar25;
  }
  else {
    _Size = (longlong)pcVar24 - (longlong)pcVar12;
    lVar4 = (longlong)_Size >> 3;
    if (lVar4 == 0) {
      lVar19 = 1;
LAB_1805a0af2:
      pcVar21 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 * 8,3);
    }
    else {
      lVar19 = lVar4 * 2;
      if (lVar19 != 0) goto LAB_1805a0af2;
      pcVar21 = (char *)0x0;
    }
    bVar26 = pcVar12 != pcVar24;
    pcVar24 = pcVar21;
    if (bVar26) {
      pvVar10 = memmove(pcVar21,pcVar12,_Size);
      pcVar24 = (char *)((longlong)pvVar10 + lVar4 * 8);
    }
    *(char **)pcVar24 = pcVar25;
    if (pcVar12 != (char *)0x0) {
      FUN_18074b280(pcVar12);
    }
    pcVar17 = pcVar21 + lVar19 * 8;
    local_3158 = pcVar21;
    local_3148 = pcVar17;
  }
  pcVar24 = pcVar24 + 8;
  pbVar9 = local_31b0;
  pcStack_3150 = pcVar24;
LAB_1805a0a9d:
  pcVar12 = "action_set";
  do {
    pcVar5 = pcVar12;
    pcVar12 = pcVar5 + 1;
  } while (*pcVar12 != '\0');
  while (pcVar25 = *(char **)(pcVar25 + 0x58), pcVar25 != (char *)0x0) {
    pcVar12 = *(char **)pcVar25;
    if (pcVar12 == (char *)0x0) {
      pcVar13 = (char *)0x0;
      pcVar12 = &DAT_180e57a6c;
    }
    else {
      pcVar13 = *(char **)(pcVar25 + 0x10);
    }
    if (pcVar13 == pcVar5 + -0x180af70f7) {
      pcVar13 = pcVar13 + (longlong)pcVar12;
      if (pcVar13 <= pcVar12) goto LAB_1805a0b98;
      lVar4 = (longlong)"action_set" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar4]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar13 <= pcVar12) goto LAB_1805a0b98;
      }
    }
  }
  pcVar25 = (char *)0x0;
LAB_1805a0b98:
  pcVar12 = pcVar21;
  if (pcVar25 == (char *)0x0) goto LAB_1805a0ba8;
  goto LAB_1805a0795;
}




/* register_animation_clip @ 0x1805a0da0 */

undefined8 register_animation_clip(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 local_res8 [2];
  longlong local_res10;
  longlong local_38 [4];
  
  local_res10 = param_2;
  FUN_1805a4c90(param_1 + 8,local_38,param_2 + 0x10);
  if (local_38[0] ==
      *(longlong *)(*(longlong *)(param_1 + 0x10) + *(longlong *)(param_1 + 0x18) * 8)) {
    uVar3 = 0xcbf29ce484222325;
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    pbVar4 = &DAT_180a6d643;
    if (*(byte **)(param_2 + 0x18) != (byte *)0x0) {
      pbVar4 = *(byte **)(param_2 + 0x18);
    }
    uVar6 = 0;
    if (*(uint *)(param_2 + 0x20) != 0) {
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        uVar6 = uVar6 + 1;
        uVar3 = (uVar3 ^ bVar1) * 0x100000001b3;
      } while (uVar6 < *(uint *)(param_2 + 0x20));
    }
    FUN_1805a4da0(param_1 + 8,local_38,uVar6,param_2 + 0x10,uVar3);
    *(undefined4 *)(local_38[0] + 0x58) = uVar2;
    local_res8[0] = (undefined4)(*(longlong *)(param_1 + 0x60) - *(longlong *)(param_1 + 0x58) >> 3)
    ;
    vector_push_uint(param_1 + 0x38,local_res8);
    *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_1 + 0x78);
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    vector_push_back(param_1 + 0x58,&local_res10);
  }
  else {
    if (*(int *)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(local_38[0] + 0x58) * 4) != -1)
    {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(param_2 + 0x18);
      }
      FUN_1807223c0("Unable to register animation clip %s. Another clip with same name already exist"
                    ,puVar5);
      return 0;
    }
    *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(local_38[0] + 0x58) * 4) =
         (int)(*(longlong *)(param_1 + 0x60) - *(longlong *)(param_1 + 0x58) >> 3);
    vector_push_back((longlong *)(param_1 + 0x58),&local_res10);
  }
  return 1;
}




/* FUN_1805a0f10 @ 0x1805a0f10 */

undefined8 FUN_1805a0f10(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_18 [2];
  
  FUN_1805a4c90(param_1 + 8,local_18,param_2 + 0x10);
  if ((local_18[0] !=
       *(longlong *)(*(longlong *)(param_1 + 0x10) + *(longlong *)(param_1 + 0x18) * 8)) &&
     (iVar1 = *(int *)(local_18[0] + 0x58), -1 < iVar1)) {
    if (((ulonglong)(longlong)iVar1 <
         (ulonglong)(*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x38) >> 2)) &&
       (iVar1 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar1 * 4), iVar1 != -1)) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)iVar1 * 8) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(local_18[0] + 0x58) * 4) =
           0xffffffff;
      FUN_1805a4ae0(param_1 + 8,param_2 + 0x10);
      return 1;
    }
  }
  return 0;
}




/* FUN_1805a0fd0 @ 0x1805a0fd0 */

undefined4 FUN_1805a0fd0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong local_18;
  
  pbVar4 = *(byte **)(param_2 + 8);
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar7 = 0xcbf29ce484222325;
  pbVar6 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar6 = pbVar4;
  }
  uVar8 = 0;
  if (uVar3 != 0) {
    do {
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar8 = uVar8 + 1;
      uVar7 = (uVar7 ^ bVar2) * 0x100000001b3;
    } while (uVar8 < uVar3);
  }
  lVar5 = *(longlong *)(param_1 + 0x10);
  for (local_18 = *(longlong *)(lVar5 + (uVar7 % (ulonglong)*(uint *)(param_1 + 0x18)) * 8);
      local_18 != 0; local_18 = *(longlong *)(local_18 + 0x60)) {
    uVar8 = *(uint *)(local_18 + 0x10);
    if (uVar3 == uVar8) {
      if (uVar3 != 0) {
        pbVar6 = pbVar4;
        do {
          pbVar1 = pbVar6 + (*(longlong *)(local_18 + 8) - (longlong)pbVar4);
          uVar8 = (uint)*pbVar6 - (uint)*pbVar1;
          if (uVar8 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1805a108e:
      if (uVar8 == 0) goto LAB_1805a109c;
    }
    else if (uVar3 == 0) goto LAB_1805a108e;
  }
  local_18 = 0;
LAB_1805a109c:
  if (local_18 == 0) {
    local_18 = *(longlong *)(lVar5 + *(longlong *)(param_1 + 0x18) * 8);
  }
  if (local_18 != *(longlong *)(lVar5 + *(longlong *)(param_1 + 0x18) * 8)) {
    return *(undefined4 *)(local_18 + 0x58);
  }
  return 0xffffffff;
}




/* FUN_1805a1100 @ 0x1805a1100 */

undefined8 FUN_1805a1100(longlong param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)param_2 * 4);
  if (iVar1 != -1) {
    return *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)iVar1 * 8);
  }
  return 0;
}




/* FUN_1805a1120 @ 0x1805a1120 */

undefined4 FUN_1805a1120(longlong param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined **local_40;
  undefined1 *local_38;
  uint local_30;
  uint local_28;
  
  lVar9 = (longlong)param_3;
  lVar11 = (longlong)param_2 * 0xe0 + *(longlong *)(param_1 + 0x80);
  if (((param_3 == -1) || ((int)((DAT_180da4e58 - DAT_180da4e50) / 0x68) <= param_3)) ||
     (-1 < *(int *)(*(longlong *)(lVar11 + 0x78) + lVar9 * 8))) goto LAB_1805a1332;
  lVar10 = lVar9 * 0x68 + DAT_180da4e50;
  FUN_180722d50(&local_40,lVar11);
  uVar7 = local_30 + 0x12;
  if (uVar7 != 0) {
    uVar8 = local_30 + 0x13;
    if (local_38 == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      local_38 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *local_38 = 0;
    }
    else {
      if (uVar8 <= local_28) goto LAB_1805a1224;
      local_38 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_38,uVar8,0x10,0x13);
    }
    local_28 = FUN_18074b310(local_38);
  }
LAB_1805a1224:
  uVar3 = s_does_not_contain_180b17728._12_4_;
  uVar2 = s_does_not_contain_180b17728._8_4_;
  uVar1 = s_does_not_contain_180b17728._4_4_;
  pcVar5 = local_38 + local_30;
  *(undefined4 *)pcVar5 = s_does_not_contain_180b17728._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_does_not_contain_180b17728._16_2_;
  pcVar5[0x12] = s_does_not_contain_180b17728[0x12];
  local_30 = uVar7;
  if (0 < *(int *)(lVar10 + 0x10)) {
    uVar8 = uVar7 + *(int *)(lVar10 + 0x10);
    if (uVar8 != 0) {
      uVar4 = uVar8 + 1;
      if (local_38 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_38 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_38 = 0;
      }
      else {
        if (uVar4 <= local_28) goto LAB_1805a12b5;
        local_38 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_38,uVar4,0x10,0x13);
      }
      local_28 = FUN_18074b310(local_38);
    }
LAB_1805a12b5:
    memcpy(local_38 + local_30,*(void **)(lVar10 + 8),(longlong)(*(int *)(lVar10 + 0x10) + 1));
    local_30 = uVar8;
  }
  puVar6 = &DAT_180a6d643;
  if (local_38 != (undefined1 *)0x0) {
    puVar6 = local_38;
  }
  log_message_default(DAT_180d91db0,puVar6);
  puVar6 = &DAT_180a6d643;
  if (local_38 != (undefined1 *)0x0) {
    puVar6 = local_38;
  }
  FUN_180722320(puVar6);
  local_40 = rglVarString::vftable;
  if (local_38 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_1805a1332:
  return *(undefined4 *)(*(longlong *)(lVar11 + 0x78) + lVar9 * 8);
}




/* FUN_1805a1360 @ 0x1805a1360 */

undefined8 FUN_1805a1360(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1805a1120();
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar1 * 4);
  if (iVar1 != -1) {
    return *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)iVar1 * 8);
  }
  return 0;
}




/* get_action_set_or_default @ 0x1805a13a0 */

int get_action_set_or_default(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (0 < iVar2) {
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x88)) {
      puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x80) + 8);
      do {
        iVar3 = *(int *)(puVar8 + 1);
        iVar5 = iVar2;
        if (iVar3 == iVar2) {
          if (iVar3 != 0) {
            pbVar4 = (byte *)*puVar8;
            lVar7 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
            do {
              pbVar1 = pbVar4 + lVar7;
              iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
              if (iVar5 != 0) break;
              pbVar4 = pbVar4 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1805a140e:
          if (iVar5 == 0) {
            return iVar9;
          }
        }
        else if (iVar3 == 0) goto LAB_1805a140e;
        iVar9 = iVar9 + 1;
        puVar8 = puVar8 + 0x1c;
      } while (iVar9 < *(int *)(param_1 + 0x88));
    }
  }
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("Action set \"%s\" could not be found, using default action set!",puVar6);
  return 0;
}




/* FUN_1805a1460 @ 0x1805a1460 */

undefined8 FUN_1805a1460(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (0 < *(int *)(param_2 + 0x10)) {
    iVar1 = FUN_1805a0fd0();
    if ((iVar1 != -1) &&
       (iVar1 = *(int *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar1 * 4), iVar1 != -1)) {
      return *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)iVar1 * 8);
    }
  }
  return 0;
}




/* FUN_1805a14a0 @ 0x1805a14a0 */

void FUN_1805a14a0(void)

{
  FUN_1805a4a20();
  return;
}




/* FUN_1805a14c0 @ 0x1805a14c0 */

void FUN_1805a14c0(void)

{
  FUN_1805a4a20();
  return;
}




/* FUN_1805a14e0 @ 0x1805a14e0 */

void FUN_1805a14e0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar7;
  ulonglong uVar6;
  
  uVar6 = 0;
  if (param_1[0xd] != 0) {
    FUN_18074b280();
    param_1[0xd] = 0;
  }
  plVar1 = param_1 + 0x13;
  lVar4 = *plVar1;
  uVar7 = uVar6;
  if (param_1[0x14] - lVar4 >> 3 != 0) {
    do {
      plVar2 = *(longlong **)(uVar7 + lVar4);
      if (plVar2 != (longlong *)0x0) {
        if (*plVar2 != 0) {
          FUN_18074b280();
        }
        *plVar2 = 0;
        FUN_18074b280(plVar2);
      }
      *(undefined8 *)(uVar7 + *plVar1) = 0;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      lVar4 = *plVar1;
      uVar7 = uVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_1[0x14] - lVar4 >> 3));
  }
  lVar4 = param_1[0x1b];
  param_1[0x1b] = 0;
  while (lVar4 != 0) {
    lVar3 = *(longlong *)(lVar4 + 0x10);
    if (*(longlong *)(lVar4 + 8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar4 + 8) = 0;
    FUN_18074b280(lVar4);
    lVar4 = lVar3;
  }
  FUN_1805a4610();
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (param_1[0xf] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_1805a1620 @ 0x1805a1620 */

void FUN_1805a1620(void)

{
  FUN_1805a4610();
  return;
}




/* FUN_1805a1640 @ 0x1805a1640 */

void FUN_1805a1640(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar4;
  ulonglong uVar3;
  
  uVar3 = 0;
  lVar1 = *(longlong *)(param_1 + 0x58);
  uVar4 = uVar3;
  if (*(longlong *)(param_1 + 0x60) - lVar1 >> 3 != 0) {
    do {
      lVar1 = *(longlong *)(uVar4 + lVar1);
      if (lVar1 != 0) {
        *(undefined8 *)(lVar1 + 0x1b0) = rglVarString::vftable;
        if (*(longlong *)(lVar1 + 0x1b8) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar1 + 0x1b8) = 0;
        *(undefined4 *)(lVar1 + 0x1c8) = 0;
        *(undefined8 *)(lVar1 + 0x1b0) = rglString_base::vftable;
        FUN_1803c8400(lVar1);
        FUN_18074b280(lVar1);
      }
      *(undefined8 *)(uVar4 + *(longlong *)(param_1 + 0x58)) = 0;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      lVar1 = *(longlong *)(param_1 + 0x58);
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x60) - lVar1 >> 3));
  }
  lVar1 = *(longlong *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
  if (lVar1 != 0) {
    FUN_18074b280();
  }
  FUN_1805a5020(*(undefined8 *)(param_1 + 0x80));
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}




/* FUN_1805a17a0 @ 0x1805a17a0 */

void FUN_1805a17a0(longlong param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar6;
  
  iVar8 = param_4 + 1;
  if (param_4 < 6) {
    iVar8 = param_4;
  }
  uVar7 = (ulonglong)iVar8;
  if (iVar8 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 0x30,3);
    uVar4 = 0;
    uVar6 = uVar4;
    do {
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      puVar3 = (undefined8 *)(uVar4 * 0x30 + lVar2);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      uVar4 = (ulonglong)(int)uVar5;
    } while (uVar4 < uVar7);
  }
  lVar9 = (longlong)param_2 * 0xe0;
  *(longlong *)(lVar9 + 0x68 + *(longlong *)(param_1 + 0x80)) = lVar2;
  *(int *)(lVar9 + 0x70 + *(longlong *)(param_1 + 0x80)) = iVar8;
  if (0 < iVar8) {
    lVar2 = 0;
    puVar3 = (undefined8 *)(param_3 + 0x10);
    do {
      lVar1 = *(longlong *)(lVar9 + 0x68 + *(longlong *)(param_1 + 0x80));
      *(undefined8 *)(lVar2 + lVar1) = puVar3[-2];
      *(undefined8 *)(lVar2 + 8 + lVar1) = puVar3[-1];
      *(undefined8 *)(lVar2 + 0x10 + lVar1) = *puVar3;
      *(undefined8 *)(lVar2 + 0x18 + lVar1) = puVar3[1];
      *(undefined8 *)(lVar2 + 0x20 + lVar1) = puVar3[2];
      *(undefined8 *)(lVar2 + 0x28 + lVar1) = puVar3[3];
      uVar7 = uVar7 - 1;
      lVar2 = lVar2 + 0x30;
      puVar3 = puVar3 + 6;
    } while (uVar7 != 0);
  }
  return;
}




/* read_action_set_data @ 0x1805a18d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_action_set_data(longlong *param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 auStack_1b8 [32];
  int local_198;
  int iStack_194;
  undefined **local_190;
  char *local_188;
  int local_180;
  ulonglong local_178;
  undefined **local_170;
  char *local_168;
  int local_160;
  ulonglong local_158;
  undefined **local_150;
  longlong local_148;
  int local_140;
  undefined8 local_138;
  undefined8 local_128;
  longlong local_120 [3];
  undefined **local_108;
  char *local_100;
  int local_f8;
  char local_f0 [72];
  undefined **local_a8;
  undefined1 *local_a0;
  int local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  local_128 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  pcVar14 = (char *)0x0;
  if (param_2 == 0) {
LAB_1805a2230:
    param_1[0x14] = param_1[0x13];
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  pcVar13 = "id";
  do {
    pcVar7 = pcVar13;
    pcVar13 = pcVar7 + 1;
  } while (*pcVar13 != '\0');
  for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
      puVar12 = (undefined8 *)puVar12[6]) {
    pcVar13 = (char *)*puVar12;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar8 = pcVar14;
    }
    else {
      pcVar8 = (char *)puVar12[2];
    }
    if (pcVar8 == pcVar7 + -0x180aedd9f) {
      pcVar8 = pcVar13 + (longlong)pcVar8;
      if (pcVar8 <= pcVar13) {
LAB_1805a1983:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar12[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar11);
        break;
      }
      lVar10 = (longlong)&DAT_180aedda0 - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar8 <= pcVar13) goto LAB_1805a1983;
      }
    }
  }
  pcVar13 = "base_set";
  do {
    pcVar7 = pcVar13;
    pcVar13 = pcVar7 + 1;
  } while (*pcVar13 != '\0');
  puVar12 = *(undefined8 **)(param_2 + 0x40);
LAB_1805a19c1:
  if (puVar12 == (undefined8 *)0x0) goto LAB_1805a1ae8;
  pcVar13 = (char *)*puVar12;
  if (pcVar13 == (char *)0x0) {
    pcVar13 = &DAT_180e57a6c;
    pcVar8 = pcVar14;
  }
  else {
    pcVar8 = (char *)puVar12[2];
  }
  if (pcVar8 == pcVar7 + -0x180b16aaf) {
    pcVar8 = pcVar8 + (longlong)pcVar13;
    if (pcVar8 <= pcVar13) {
LAB_1805a1a14:
      pcVar13 = &DAT_180e57a6c;
      if ((char *)puVar12[1] != (char *)0x0) {
        pcVar13 = (char *)puVar12[1];
      }
      local_108 = rglConstString<64>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (pcVar13[lVar10] != '\0');
      local_f8 = (int)lVar10;
      strcpy_s(local_f0,0x40,pcVar13);
      iVar2 = get_action_set_or_default(&DAT_180da4c20,&local_108);
      lVar10 = (longlong)iVar2 * 0xe0 + DAT_180da4ca0;
      local_108 = rglString_base::vftable;
      param_1[0xb] = *(longlong *)(lVar10 + 0x58);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(lVar10 + 0x60);
      iVar2 = (int)(param_1[0x10] - param_1[0xf] >> 3);
      pcVar13 = pcVar14;
      if (0 < iVar2) {
        do {
          iStack_194 = *(int *)(*(longlong *)(lVar10 + 0x78) + 4 + (longlong)pcVar13 * 8);
          local_198 = *(int *)(*(longlong *)(lVar10 + 0x78) + (longlong)pcVar13 * 8);
          *(ulonglong *)(param_1[0xf] + (longlong)pcVar13 * 8) = CONCAT44(iStack_194,local_198);
          pcVar13 = pcVar13 + 1;
        } while ((longlong)pcVar13 < (longlong)iVar2);
      }
LAB_1805a1ae8:
      local_150 = rglVarString::vftable;
      local_138 = 0;
      local_148 = 0;
      local_140 = 0;
      pcVar13 = "skeleton";
      cVar1 = s_skeleton_180af3fa8[0];
      while (cVar1 != '\0') {
        pcVar13 = pcVar13 + 1;
        cVar1 = *pcVar13;
      }
      for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
          puVar12 = (undefined8 *)puVar12[6]) {
        pcVar7 = (char *)*puVar12;
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_180e57a6c;
          pcVar8 = pcVar14;
        }
        else {
          pcVar8 = (char *)puVar12[2];
        }
        if (pcVar8 == pcVar13 + -0x180af3fa8) {
          pcVar8 = pcVar8 + (longlong)pcVar7;
          if (pcVar8 <= pcVar7) {
LAB_1805a1b80:
            puVar11 = &DAT_180e57a6c;
            if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
              puVar11 = (undefined1 *)puVar12[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_150,puVar11);
            break;
          }
          lVar10 = (longlong)"skeleton" - (longlong)pcVar7;
          while (*pcVar7 == pcVar7[lVar10]) {
            pcVar7 = pcVar7 + 1;
            if (pcVar8 <= pcVar7) goto LAB_1805a1b80;
          }
        }
      }
      if (local_140 < 1) {
        if (param_1[0xb] == 0) {
          puVar11 = &DAT_180a6d643;
          if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)param_1[1];
          }
          FUN_180722320("Skeleton model is empty for action_set: %s",puVar11);
        }
      }
      else {
        plVar5 = (longlong *)resource_find_skeleton_model_warn();
        lVar10 = *plVar5;
        if ((longlong *)CONCAT44(iStack_194,local_198) != (longlong *)0x0) {
          (**(code **)(*(longlong *)CONCAT44(iStack_194,local_198) + 0x38))();
        }
        param_1[0xb] = lVar10;
      }
      local_170 = rglVarString::vftable;
      local_158 = 0;
      local_168 = (char *)0x0;
      local_160 = 0;
      pcVar13 = "movement_system";
      do {
        pcVar7 = pcVar13;
        pcVar13 = pcVar7 + 1;
      } while (*pcVar13 != '\0');
      for (puVar12 = *(undefined8 **)(param_2 + 0x40); puVar12 != (undefined8 *)0x0;
          puVar12 = (undefined8 *)puVar12[6]) {
        pcVar13 = (char *)*puVar12;
        if (pcVar13 == (char *)0x0) {
          pcVar13 = &DAT_180e57a6c;
          pcVar8 = pcVar14;
        }
        else {
          pcVar8 = (char *)puVar12[2];
        }
        if (pcVar8 == pcVar7 + -0x180b178bf) {
          pcVar8 = pcVar8 + (longlong)pcVar13;
          if (pcVar8 <= pcVar13) {
LAB_1805a1c80:
            puVar11 = &DAT_180e57a6c;
            if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
              puVar11 = (undefined1 *)puVar12[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_170,puVar11);
            break;
          }
          lVar10 = (longlong)"movement_system" - (longlong)pcVar13;
          while (*pcVar13 == pcVar13[lVar10]) {
            pcVar13 = pcVar13 + 1;
            if (pcVar8 <= pcVar13) goto LAB_1805a1c80;
          }
        }
      }
      pcVar13 = local_168;
      pcVar7 = pcVar14;
      if (local_160 == 7) {
        do {
          pcVar8 = pcVar7 + 1;
          if (local_168[(longlong)pcVar7] != pcVar7[0x180b178b8]) goto LAB_1805a1cf7;
          pcVar7 = pcVar8;
        } while (pcVar8 != &DAT_00000008);
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      else {
        if ((local_160 != 0xb) || (iVar2 = strcmp(local_168,"quadrupedal"), iVar2 != 0))
        goto LAB_1805a1cf7;
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
      goto LAB_1805a1d18;
    }
    lVar10 = (longlong)"base_set" - (longlong)pcVar13;
    while (*pcVar13 == pcVar13[lVar10]) {
      pcVar13 = pcVar13 + 1;
      if (pcVar8 <= pcVar13) goto LAB_1805a1a14;
    }
  }
  puVar12 = (undefined8 *)puVar12[6];
  goto LAB_1805a19c1;
LAB_1805a1cf7:
  if ((int)param_1[0xc] == -1) {
    pcVar7 = "";
    if (pcVar13 != (char *)0x0) {
      pcVar7 = pcVar13;
    }
    FUN_180722320("Unexpected movement system name: %s",pcVar7);
  }
LAB_1805a1d18:
  pcVar13 = "action";
  do {
    pcVar7 = pcVar13;
    pcVar13 = pcVar7 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = *(char **)(param_2 + 0x30); pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar8 = *(char **)pcVar13;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar6 = pcVar14;
    }
    else {
      pcVar6 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar6 == pcVar7 + -0x180b1783f) {
      pcVar6 = pcVar8 + (longlong)pcVar6;
      if (pcVar6 <= pcVar8) {
LAB_1805a1d90:
        do {
          local_190 = rglVarString::vftable;
          local_178 = 0;
          local_188 = (char *)0x0;
          local_180 = 0;
          pcVar7 = "type";
          do {
            pcVar8 = pcVar7;
            pcVar7 = pcVar8 + 1;
          } while (*pcVar7 != '\0');
          for (puVar12 = *(undefined8 **)(pcVar13 + 0x40); puVar12 != (undefined8 *)0x0;
              puVar12 = (undefined8 *)puVar12[6]) {
            pcVar7 = (char *)*puVar12;
            if (pcVar7 == (char *)0x0) {
              pcVar7 = &DAT_180e57a6c;
              pcVar6 = pcVar14;
            }
            else {
              pcVar6 = (char *)puVar12[2];
            }
            if (pcVar6 == pcVar8 + -0x180af2173) {
              pcVar6 = pcVar7 + (longlong)pcVar6;
              if (pcVar6 <= pcVar7) {
LAB_1805a1e17:
                puVar11 = &DAT_180e57a6c;
                if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
                  puVar11 = (undefined1 *)puVar12[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_190,puVar11);
                break;
              }
              lVar10 = (longlong)&DAT_180af2174 - (longlong)pcVar7;
              while (*pcVar7 == pcVar7[lVar10]) {
                pcVar7 = pcVar7 + 1;
                if (pcVar6 <= pcVar7) goto LAB_1805a1e17;
              }
            }
          }
          pcVar7 = local_188;
          if (((local_180 == 8) && (iVar2 = strcmp(local_188,"act_none"), iVar2 == 0)) ||
             (FUN_180489130(&DAT_180da4e70,local_120,&local_190), pcVar7 = local_188,
             local_120[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
            iVar2 = -1;
          }
          else {
            iVar2 = *(int *)(local_120[0] + 0x20);
          }
          if (iVar2 == -1) {
            pcVar8 = "";
            if (pcVar7 != (char *)0x0) {
              pcVar8 = pcVar7;
            }
            FUN_180722320("Trying to use undefined action with name in action_sets.xml: %s.\nPlease define the action code in action_types.xml file!"
                          ,pcVar8);
LAB_1805a2128:
            local_190 = rglVarString::vftable;
            if (local_188 != (char *)0x0) {
              FUN_18074b280();
            }
          }
          else {
            local_a8 = rglConstString<64>::vftable;
            local_a0 = local_90;
            local_98 = 0;
            local_90[0] = 0;
            pcVar7 = "animation";
            do {
              pcVar8 = pcVar7;
              pcVar7 = pcVar8 + 1;
            } while (*pcVar7 != '\0');
            for (puVar12 = *(undefined8 **)(pcVar13 + 0x40); puVar12 != (undefined8 *)0x0;
                puVar12 = (undefined8 *)puVar12[6]) {
              pcVar7 = (char *)*puVar12;
              if (pcVar7 == (char *)0x0) {
                pcVar7 = &DAT_180e57a6c;
                pcVar6 = pcVar14;
              }
              else {
                pcVar6 = (char *)puVar12[2];
              }
              if (pcVar6 == pcVar8 + -0x180b139f7) {
                pcVar6 = pcVar6 + (longlong)pcVar7;
                if (pcVar6 <= pcVar7) {
LAB_1805a1f34:
                  puVar11 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
                    puVar11 = (undefined1 *)puVar12[1];
                  }
                  (*(code *)rglConstString<64>::vftable[2])(&local_a8,puVar11);
                  break;
                }
                lVar10 = (longlong)"animation" - (longlong)pcVar7;
                while (*pcVar7 == pcVar7[lVar10]) {
                  pcVar7 = pcVar7 + 1;
                  if (pcVar6 <= pcVar7) goto LAB_1805a1f34;
                }
              }
            }
            if ((0 < local_98) && (iVar3 = FUN_1805a0fd0(&DAT_180da4c20,&local_a8), iVar3 != -1)) {
              local_108 = rglConstString<64>::vftable;
              local_100 = local_f0;
              local_f8 = 0;
              local_f0[0] = '\0';
              pcVar7 = "alternative_group";
              do {
                pcVar8 = pcVar7;
                pcVar7 = pcVar8 + 1;
              } while (*pcVar7 != '\0');
              for (puVar12 = *(undefined8 **)(pcVar13 + 0x40); puVar12 != (undefined8 *)0x0;
                  puVar12 = (undefined8 *)puVar12[6]) {
                pcVar7 = (char *)*puVar12;
                if (pcVar7 == (char *)0x0) {
                  pcVar7 = &DAT_180e57a6c;
                  pcVar6 = pcVar14;
                }
                else {
                  pcVar6 = (char *)puVar12[2];
                }
                if (pcVar6 == pcVar8 + -0x180b17aef) {
                  pcVar6 = pcVar6 + (longlong)pcVar7;
                  if (pcVar6 <= pcVar7) {
LAB_1805a2006:
                    puVar11 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
                      puVar11 = (undefined1 *)puVar12[1];
                    }
                    (*(code *)rglConstString<64>::vftable[2])(&local_108,puVar11);
                    break;
                  }
                  lVar10 = (longlong)"alternative_group" - (longlong)pcVar7;
                  while (*pcVar7 == pcVar7[lVar10]) {
                    pcVar7 = pcVar7 + 1;
                    if (pcVar6 <= pcVar7) goto LAB_1805a2006;
                  }
                }
              }
              iVar4 = -1;
              if ((local_f8 != 0) && (iVar4 = FUN_1803f89c0(param_3,&local_108), iVar4 == -1)) {
                iVar4 = (int)((param_3[1] - *param_3) / 0x58);
                conststring64_vector_push_back(param_3,&local_108);
              }
              *(ulonglong *)(param_1[0xf] + (longlong)iVar2 * 8) = CONCAT44(iVar4,iVar3);
              local_108 = rglString_base::vftable;
              local_a8 = rglString_base::vftable;
              local_198 = iVar3;
              iStack_194 = iVar4;
              goto LAB_1805a2128;
            }
            puVar11 = &DAT_180a6d643;
            if (local_a0 != (undefined1 *)0x0) {
              puVar11 = local_a0;
            }
            FUN_180722320("Could not find animation: %s.",puVar11);
            local_a8 = rglString_base::vftable;
            local_190 = rglVarString::vftable;
            if (local_188 != (char *)0x0) {
              FUN_18074b280();
            }
          }
          local_178 = local_178 & 0xffffffff00000000;
          local_188 = (char *)0x0;
          local_190 = rglString_base::vftable;
          pcVar7 = "action";
          do {
            pcVar8 = pcVar7;
            pcVar7 = pcVar8 + 1;
          } while (*pcVar7 != '\0');
          for (pcVar7 = *(char **)(pcVar13 + 0x58); pcVar13 = pcVar14, pcVar7 != (char *)0x0;
              pcVar7 = *(char **)(pcVar7 + 0x58)) {
            pcVar6 = *(char **)pcVar7;
            if (pcVar6 == (char *)0x0) {
              pcVar6 = &DAT_180e57a6c;
              pcVar9 = pcVar14;
            }
            else {
              pcVar9 = *(char **)(pcVar7 + 0x10);
            }
            if (pcVar9 == pcVar8 + -0x180b1783f) {
              pcVar9 = pcVar9 + (longlong)pcVar6;
              pcVar13 = pcVar7;
              if (pcVar9 <= pcVar6) break;
              lVar10 = (longlong)"action" - (longlong)pcVar6;
              while (*pcVar6 == pcVar6[lVar10]) {
                pcVar6 = pcVar6 + 1;
                if (pcVar9 <= pcVar6) goto LAB_1805a21c6;
              }
            }
          }
LAB_1805a21c6:
        } while (pcVar13 != (char *)0x0);
        break;
      }
      lVar10 = (longlong)"action" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar6 <= pcVar8) goto LAB_1805a1d90;
      }
    }
  }
  local_170 = rglVarString::vftable;
  if (local_168 != (char *)0x0) {
    FUN_18074b280();
  }
  local_168 = (char *)0x0;
  local_158 = local_158 & 0xffffffff00000000;
  local_170 = rglString_base::vftable;
  local_150 = rglVarString::vftable;
  if (local_148 != 0) {
    FUN_18074b280();
  }
  goto LAB_1805a2230;
}




/* FUN_1805a2270 @ 0x1805a2270 */

void FUN_1805a2270(longlong param_1,int param_2,longlong param_3,longlong param_4)

{
  void *_Dst;
  void *pvVar1;
  longlong *plVar2;
  longlong lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  void *pvVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  void *_Dst_00;
  ulonglong uVar12;
  
  _Dst_00 = *(void **)(param_1 + 0xa0);
  pvVar4 = *(void **)(param_1 + 0x98);
  uVar7 = (ulonglong)(param_2 + 1);
  uVar11 = (longlong)_Dst_00 - (longlong)pvVar4 >> 3;
  pvVar8 = (void *)0x0;
  if (uVar11 < uVar7) {
    uVar9 = uVar7 - uVar11;
    if ((ulonglong)(*(longlong *)(param_1 + 0xa8) - (longlong)_Dst_00 >> 3) < uVar9) {
      uVar12 = uVar11 * 2;
      if (uVar11 == 0) {
        uVar12 = 1;
      }
      if (uVar12 < uVar7) {
        uVar12 = uVar7;
      }
      _Dst = pvVar8;
      if (uVar12 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 8,*(undefined1 *)(param_1 + 0xb0));
        pvVar4 = *(void **)(param_1 + 0x98);
        _Dst_00 = *(void **)(param_1 + 0xa0);
      }
      pvVar1 = _Dst;
      if (pvVar4 != _Dst_00) {
        pvVar1 = memmove(_Dst,pvVar4,(longlong)_Dst_00 - (longlong)pvVar4);
        pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Dst_00 - (longlong)pvVar4 >> 3) * 8);
      }
      if (uVar9 != 0) {
        memset(pvVar1,0,uVar9 * 8);
      }
      pvVar1 = (void *)((longlong)pvVar1 + uVar9 * 8);
      if (*(longlong *)(param_1 + 0x98) != 0) {
        FUN_18074b280();
      }
      *(void **)(param_1 + 0x98) = _Dst;
      *(void **)(param_1 + 0xa8) = (void *)((longlong)_Dst + uVar12 * 8);
    }
    else {
      if (uVar9 != 0) {
        memset(_Dst_00,0,uVar9 * 8);
        _Dst_00 = *(void **)(param_1 + 0xa0);
      }
      pvVar1 = (void *)((longlong)_Dst_00 + uVar9 * 8);
    }
  }
  else {
    pvVar1 = (void *)((longlong)pvVar4 + uVar7 * 8);
  }
  *(void **)(param_1 + 0xa0) = pvVar1;
  if ((ulonglong)(longlong)(int)uVar11 <
      (ulonglong)((longlong)pvVar1 - *(longlong *)(param_1 + 0x98) >> 3)) {
    lVar3 = (longlong)(int)uVar11 * 8;
    do {
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
      *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x98)) = 0;
      lVar3 = lVar3 + 8;
    } while ((ulonglong)(longlong)(int)uVar10 <
             (ulonglong)(*(longlong *)(param_1 + 0xa0) - *(longlong *)(param_1 + 0x98) >> 3));
  }
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2a0,3);
  puVar5 = (undefined8 *)(lVar3 + 8);
  pvVar4 = pvVar8;
  do {
    puVar5[-1] = 0;
    uVar10 = (int)pvVar4 + 1;
    pvVar4 = (void *)(ulonglong)uVar10;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[6] = 0;
    puVar5[1] = 0;
    puVar5[7] = 0;
    puVar5[2] = 0;
    puVar5[8] = 0;
    puVar5[3] = 0;
    puVar5[9] = 0;
    puVar5[4] = 0;
    puVar5[10] = 0;
    puVar5 = puVar5 + 0xc;
  } while (uVar10 < 7);
  *plVar2 = lVar3;
  param_3 = param_3 - param_4;
  *(longlong **)((longlong)param_2 * 8 + *(longlong *)(param_1 + 0x98)) = plVar2;
  plVar2 = *(longlong **)((longlong)param_2 * 8 + *(longlong *)(param_1 + 0x98));
  puVar5 = (undefined8 *)(param_4 + 8);
  do {
    puVar6 = (undefined8 *)(*plVar2 + (longlong)pvVar8);
    pvVar8 = (void *)((longlong)pvVar8 + 0x60);
    *puVar6 = *(undefined8 *)((longlong)puVar5 + param_3 + -8);
    puVar6[6] = puVar5[-1];
    puVar6[1] = *(undefined8 *)((longlong)puVar5 + param_3);
    puVar6[7] = *puVar5;
    puVar6[2] = *(undefined8 *)((longlong)puVar5 + param_3 + 8);
    puVar6[8] = puVar5[1];
    puVar6[3] = *(undefined8 *)((longlong)puVar5 + param_3 + 0x10);
    puVar6[9] = puVar5[2];
    puVar6[4] = *(undefined8 *)((longlong)puVar5 + param_3 + 0x18);
    puVar6[10] = puVar5[3];
    puVar6[5] = *(undefined8 *)((longlong)puVar5 + param_3 + 0x20);
    puVar6[0xb] = puVar5[4];
    puVar5 = puVar5 + 6;
  } while ((longlong)pvVar8 < 0x2a0);
  return;
}




/* FUN_1805a2550 @ 0x1805a2550 */

void FUN_1805a2550(longlong param_1)

{
  void *pvVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  int *_Src;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  ulonglong local_res18;
  undefined8 *local_res20;
  undefined1 local_78 [8];
  undefined8 *local_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  uVar14 = 0;
  local_58 = DAT_180b26e1c;
  local_54 = DAT_180b2704c;
  local_4c = 3;
  local_68 = 1;
  local_70 = &DAT_180cea000;
  local_60 = 0;
  local_50 = 0;
  iVar17 = (int)(*(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x78) >> 3);
  uVar11 = uVar14;
  if (0 < iVar17) {
    do {
      lVar13 = *(longlong *)(param_1 + 0x78);
      iVar12 = *(int *)(lVar13 + 4 + uVar14 * 8);
      iVar16 = (int)uVar11;
      if (iVar12 != -1) {
        for (piVar6 = (int *)local_70[(ulonglong)(longlong)iVar12 % (local_68 & 0xffffffff)];
            piVar6 != (int *)0x0; piVar6 = *(int **)(piVar6 + 2)) {
          if (iVar12 == *piVar6) goto LAB_1805a2633;
        }
        piVar6 = (int *)local_70[local_68];
LAB_1805a2633:
        if (piVar6 == (int *)local_70[local_68]) {
          puVar5 = *(undefined8 **)(param_1 + 0xc0);
          iVar12 = (int)((longlong)puVar5 - *(longlong *)(param_1 + 0xb8) >> 5);
          if (puVar5 < *(undefined8 **)(param_1 + 200)) {
            puVar5[3] = 0;
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            *(undefined4 *)(puVar5 + 3) = 3;
            *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 0x20;
            local_res20 = puVar5;
          }
          else {
            FUN_1805a5320();
          }
          iVar3 = *(int *)(lVar13 + 4 + uVar14 * 8);
          uVar11 = (ulonglong)(longlong)iVar3 % (local_68 & 0xffffffff);
          for (piVar6 = (int *)local_70[uVar11]; piVar6 != (int *)0x0;
              piVar6 = *(int **)(piVar6 + 2)) {
            if (iVar3 == *piVar6) {
              if (piVar6 != (int *)0x0) goto LAB_1805a273f;
              break;
            }
          }
          FUN_180772c10(&local_58,&local_res18,local_68 & 0xffffffff,local_60 & 0xffffffff,1);
          piVar6 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,(undefined1)local_4c);
          *piVar6 = *(int *)(lVar13 + 4 + uVar14 * 8);
          piVar6[1] = 0;
          piVar6[2] = 0;
          piVar6[3] = 0;
          if ((char)local_res18 != '\0') {
            uVar11 = (ulonglong)(longlong)iVar3 % (local_res18 >> 0x20);
            FUN_1805a5240(local_78);
          }
          *(undefined8 *)(piVar6 + 2) = local_70[uVar11];
          local_70[uVar11] = piVar6;
          local_60 = local_60 + 1;
LAB_1805a273f:
          piVar6[1] = iVar12;
        }
        else {
          iVar12 = piVar6[1];
        }
        piVar7 = (int *)0x0;
        *(int *)(lVar13 + 4 + uVar14 * 8) = iVar12;
        lVar10 = (longlong)iVar12 * 0x20;
        lVar13 = *(longlong *)(param_1 + 0xb8);
        piVar6 = *(int **)(lVar10 + 8 + lVar13);
        if (piVar6 < *(int **)(lVar10 + 0x10 + lVar13)) {
          *(int **)(lVar10 + 8 + lVar13) = piVar6 + 1;
          *piVar6 = iVar16;
        }
        else {
          _Src = *(int **)(lVar10 + lVar13);
          lVar15 = (longlong)piVar6 - (longlong)_Src >> 2;
          if (lVar15 == 0) {
            lVar15 = 1;
LAB_1805a27a0:
            piVar7 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 4,
                                          *(undefined1 *)(lVar10 + 0x18 + lVar13));
            piVar6 = *(int **)(lVar10 + 8 + lVar13);
            _Src = *(int **)(lVar10 + lVar13);
          }
          else {
            lVar15 = lVar15 * 2;
            if (lVar15 != 0) goto LAB_1805a27a0;
          }
          piVar8 = piVar7;
          if (_Src != piVar6) {
            pvVar9 = memmove(piVar7,_Src,(longlong)piVar6 - (longlong)_Src);
            piVar8 = (int *)((longlong)pvVar9 + ((longlong)piVar6 - (longlong)_Src >> 2) * 4);
          }
          *piVar8 = iVar16;
          if (*(longlong *)(lVar10 + lVar13) != 0) {
            FUN_18074b280();
          }
          *(int **)(lVar10 + lVar13) = piVar7;
          *(int **)(lVar10 + 8 + lVar13) = piVar8 + 1;
          *(int **)(lVar10 + 0x10 + lVar13) = piVar7 + lVar15;
        }
      }
      uVar14 = uVar14 + 1;
      uVar11 = (ulonglong)(iVar16 + 1);
    } while ((longlong)uVar14 < (longlong)iVar17);
  }
  FUN_1805a4680((longlong *)(param_1 + 0xb8));
  iVar17 = 0;
  lVar13 = *(longlong *)(param_1 + 0xb8);
  if (*(longlong *)(param_1 + 0xc0) - lVar13 >> 5 != 0) {
    lVar10 = 0;
    do {
      piVar6 = *(int **)(lVar13 + 8 + lVar10);
      piVar7 = *(int **)(lVar13 + lVar10);
      if (((longlong)piVar6 - (longlong)piVar7 & 0xfffffffffffffffcU) == 4) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x78) + 4 + (longlong)*piVar7 * 8) = 0xffffffff;
        plVar2 = (longlong *)(lVar13 + 8 + lVar10);
        *plVar2 = *plVar2 + -4;
        piVar6 = *(int **)(lVar13 + 8 + lVar10);
        piVar7 = *(int **)(lVar13 + lVar10);
      }
      uVar4 = *(uint *)(lVar13 + 0x18 + lVar10);
      local_res18 = (longlong)piVar6 - (longlong)piVar7;
      lVar15 = (longlong)local_res18 >> 2;
      if (lVar15 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        pvVar9 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 4,uVar4 & 0xff);
      }
      pvVar1 = (void *)((longlong)pvVar9 + lVar15 * 4);
      if (piVar7 != piVar6) {
        memmove(pvVar9,piVar7,local_res18);
      }
      lVar15 = *(longlong *)(lVar13 + lVar10);
      *(void **)(lVar13 + lVar10) = pvVar9;
      *(void **)(lVar13 + 8 + lVar10) = pvVar1;
      *(void **)(lVar13 + 0x10 + lVar10) = pvVar1;
      *(uint *)(lVar13 + 0x18 + lVar10) = uVar4;
      if (lVar15 != 0) {
        FUN_18074b280();
      }
      iVar17 = iVar17 + 1;
      lVar10 = lVar10 + 0x20;
      lVar13 = *(longlong *)(param_1 + 0xb8);
    } while ((ulonglong)(longlong)iVar17 < (ulonglong)(*(longlong *)(param_1 + 0xc0) - lVar13 >> 5))
    ;
  }
  hashmap_clear_simple(local_78);
  return;
}




/* FUN_1805a29a0 @ 0x1805a29a0 */

void FUN_1805a29a0(longlong param_1)

{
  longlong *plVar1;
  longlong local_50 [2];
  code *local_40;
  undefined1 *local_38;
  longlong local_30 [2];
  code *local_20;
  undefined1 *local_18;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x200) + 0x88);
  local_20 = FUN_1805a5e10;
  local_18 = &LAB_1805a5de0;
  local_40 = FUN_1805a5e60;
  local_38 = &LAB_1805a5e50;
  local_50[0] = param_1;
  local_30[0] = param_1;
  (**(code **)(*plVar1 + 0x70))
            (plVar1,&DAT_180b14818,*(longlong *)(param_1 + 0x200) + 0xc,0,local_50,local_30,
             0xfffffffffffffffe);
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  if (local_20 != (code *)0x0) {
    (*local_20)(local_30,0,0);
  }
  return;
}




/* FUN_1805a2a80 @ 0x1805a2a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1805a2a80(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  LARGE_INTEGER LVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong extraout_RAX;
  int iVar8;
  bool bVar9;
  LARGE_INTEGER local_res8 [2];
  longlong *local_res18 [2];
  longlong local_48 [2];
  undefined8 *local_38;
  undefined8 *local_30;
  longlong local_28;
  
  local_48[1] = 0xfffffffffffffffe;
  lVar1 = *param_1;
  LVar5 = DAT_180d9d9e0;
  local_res18[0] = param_3;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(local_res8);
    LVar5 = local_res8[0];
  }
  *(int *)(lVar1 + 0x84) =
       (int)((double)(LVar5.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 * _DAT_180b27130);
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,0x10,3);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *(undefined4 *)(puVar6 + 3) = 4;
  puVar6[4] = 0;
  puVar6[5] = 0;
  *(undefined4 *)(puVar6 + 6) = 0;
  puVar6[8] = 0;
  puVar6[7] = 0;
  *(undefined4 *)(puVar6 + 9) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x4c) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)puVar6 + 0x54) = 0;
  local_38 = puVar6;
  local_30 = puVar6;
  FUN_18059f9c0(puVar6,param_2);
  lVar2 = *param_1;
  *(undefined8 **)(lVar2 + 0x88) = puVar6;
  *(undefined4 *)(lVar2 + 0x80) = *(undefined4 *)((longlong)puVar6 + 0x54);
  *(undefined1 *)(lVar2 + 0xdc) = 1;
  lVar1 = lVar2 + 0x130;
  local_28 = lVar1;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  *(undefined1 *)(lVar2 + 0x180) = 1;
  iVar4 = _Cnd_broadcast(lVar2 + 0xe8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  *(undefined4 *)(lVar2 + 0xe0) = 2;
  local_48[0] = lVar2;
  FUN_180487950(&DAT_180da0690,local_48);
  uVar7 = _Cnd_signal(&DAT_180da08f8);
  if ((int)uVar7 != 0) {
    std::_Throw_C_error((int)uVar7);
    uVar7 = extraout_RAX;
  }
  uVar3 = DAT_180d8dce8;
  LOCK();
  iVar4 = DAT_180da09b0 + *(int *)(lVar2 + 0x80);
  UNLOCK();
  iVar8 = DAT_180da09b0 + *(int *)(lVar2 + 0x80);
  DAT_180da09b0 = iVar4;
  if (0xf00000 < iVar8) {
    uVar7 = 0;
    LOCK();
    bVar9 = DAT_180da09b4 == 0;
    if (bVar9) {
      DAT_180da09b4 = 1;
    }
    else {
      uVar7 = (ulonglong)DAT_180da09b4;
    }
    UNLOCK();
    if (bVar9) {
      local_res8[0].QuadPart = (LONGLONG)local_res18;
      local_res18[0] = DAT_180da09b8;
      if (DAT_180da09b8 != (longlong *)0x0) {
        (**(code **)(*DAT_180da09b8 + 0x28))();
      }
      uVar7 = thread_pool_submit_bg_task(uVar3,local_res18);
    }
  }
  return uVar7;
}




/* read_animation_clip_data_2 @ 0x1805a2c70 */

void read_animation_clip_data_2(void)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  undefined1 local_res8;
  undefined1 local_38 [32];
  
  lVar2 = DAT_180da4c20;
  uVar9 = 0;
  lVar5 = *(longlong *)(DAT_180da4c20 + 0x38);
  lVar13 = *(longlong *)(DAT_180da4c20 + 0x30);
  uVar16 = (uint)(lVar5 - lVar13 >> 3);
  lVar15 = (longlong)(int)uVar16;
  uVar11 = uVar9;
  if (0 < (int)uVar16) {
    do {
      FUN_1805a4810(lVar2,local_38);
      uVar11 = uVar11 + 1;
    } while ((longlong)uVar11 < lVar15);
    lVar13 = *(longlong *)(lVar2 + 0x30);
    lVar5 = *(longlong *)(lVar2 + 0x38);
    uVar11 = uVar9;
    if (0 < (int)uVar16) {
      do {
        FUN_1805a2e70(*(undefined8 *)(*(longlong *)(lVar2 + 0x30) + uVar11 * 8));
        uVar11 = uVar11 + 1;
      } while ((longlong)uVar11 < lVar15);
      lVar13 = *(longlong *)(lVar2 + 0x30);
      lVar5 = *(longlong *)(lVar2 + 0x38);
    }
  }
  if (uVar16 != 0) {
    do {
      uVar1 = DAT_180d8dce8;
      lVar5 = find_current_thread_context(DAT_180d8dce8);
      if (lVar5 != 0) {
        plVar6 = (longlong *)find_current_thread_context(uVar1);
        (**(code **)(*plVar6 + 0x20))(plVar6,0);
      }
      lVar5 = *(longlong *)(lVar2 + 0x38);
      uVar4 = 0;
      lVar13 = *(longlong *)(lVar2 + 0x30);
      uVar11 = uVar9;
      uVar12 = uVar9;
      uVar14 = uVar9;
      if (lVar5 - lVar13 >> 3 != 0) {
        do {
          for (puVar7 = *(ulonglong **)
                         (*(longlong *)(lVar2 + 8) +
                         (*(ulonglong *)(uVar12 + lVar13) % (ulonglong)*(uint *)(lVar2 + 0x10)) * 8)
              ; puVar7 != (ulonglong *)0x0; puVar7 = (ulonglong *)puVar7[7]) {
            if (*(ulonglong *)(uVar12 + lVar13) == *puVar7) goto LAB_1805a2da6;
          }
          puVar7 = *(ulonglong **)(*(longlong *)(lVar2 + 8) + *(longlong *)(lVar2 + 0x10) * 8);
LAB_1805a2da6:
          lVar5 = *(longlong *)(lVar2 + 0x38);
          lVar13 = *(longlong *)(lVar2 + 0x30);
          uVar4 = (uint)uVar14 + 1;
          if (*(char *)((longlong)puVar7 + 0x34) == '\0') {
            uVar4 = (uint)uVar14;
          }
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          uVar12 = uVar12 + 8;
          uVar14 = (ulonglong)uVar4;
        } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar5 - lVar13 >> 3));
      }
    } while (uVar4 != uVar16);
  }
  FUN_1805a54b0(lVar13,lVar5,lVar5 - lVar13 >> 3,local_res8);
  if (0 < lVar15) {
    do {
      lVar5 = *(longlong *)(*(longlong *)(lVar2 + 0x30) + uVar9 * 8);
      uVar1 = *(undefined8 *)(*(longlong *)(lVar5 + 0x200) + 0x20);
      cVar3 = FUN_1805a3070(lVar5);
      if (cVar3 == '\0') {
        puVar8 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar5 + 0x18) != (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(lVar5 + 0x18);
        }
        FUN_180722320("Unable to read animation clip data for %s",puVar8);
      }
      else {
        read_animation_clip_usage_data(lVar5,uVar1);
      }
      uVar9 = uVar9 + 1;
    } while ((longlong)uVar9 < lVar15);
  }
  return;
}




/* FUN_1805a2e70 @ 0x1805a2e70 */

void FUN_1805a2e70(ulonglong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  ulonglong local_98 [2];
  code *local_88;
  code *local_80;
  ulonglong local_78 [2];
  code *local_68;
  code *local_60;
  ulonglong local_58 [2];
  code *local_48;
  code *local_40;
  ulonglong local_38 [2];
  code *local_28;
  code *local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x200) + 0x20);
  if ((*(longlong *)(lVar1 + 0x24) != DAT_180a6f210) ||
     (*(longlong *)(lVar1 + 0x2c) != DAT_180a6f218)) {
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x200) + 0x88);
    if (*(char *)(lVar1 + 0x1b1) == '\x01') {
      local_68 = FUN_1805a5cb0;
      local_60 = FUN_1805a5c20;
      local_88 = FUN_1805a5da0;
      local_80 = FUN_1805a5cf0;
      local_98[0] = param_1;
      local_78[0] = param_1;
      (**(code **)(*plVar2 + 0x70))
                (plVar2,&DAT_180b147f0,*(longlong *)(param_1 + 0x200) + 0xc,0,local_98,local_78);
      if (local_88 != (code *)0x0) {
        (*local_88)(local_98,0,0);
      }
      if (local_68 != (code *)0x0) {
        (*local_68)(local_78,0,0);
        return;
      }
    }
    else {
      local_28 = FUN_1805a5cb0;
      local_20 = FUN_1805a5c20;
      local_48 = FUN_1805a5da0;
      local_40 = FUN_1805a5cf0;
      local_58[0] = param_1;
      local_38[0] = param_1;
      (**(code **)(*plVar2 + 0x70))
                (plVar2,&DAT_180b14818,*(longlong *)(param_1 + 0x200) + 0xc,0,local_58,local_38);
      if (local_48 != (code *)0x0) {
        (*local_48)(local_58,0,0);
      }
      if (local_28 != (code *)0x0) {
        (*local_28)(local_38,0,0);
      }
    }
    return;
  }
  for (puVar3 = *(ulonglong **)
                 (*(longlong *)(DAT_180da4c20 + 8) +
                 (param_1 % (ulonglong)*(uint *)(DAT_180da4c20 + 0x10)) * 8);
      puVar3 != (ulonglong *)0x0; puVar3 = (ulonglong *)puVar3[7]) {
    if (param_1 == *puVar3) goto LAB_1805a2ee6;
  }
  puVar3 = *(ulonglong **)
            (*(longlong *)(DAT_180da4c20 + 8) + *(longlong *)(DAT_180da4c20 + 0x10) * 8);
LAB_1805a2ee6:
  *(undefined1 *)((longlong)puVar3 + 0x34) = 1;
  return;
}




/* FUN_1805a3070 @ 0x1805a3070 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1805a3070(ulonglong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  bool bVar6;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined4 local_a0;
  undefined1 local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined **local_68;
  code *local_60;
  ulonglong local_58;
  undefined ***local_30;
  ulonglong local_28;
  
  local_78 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x200) + 0x20);
  bVar6 = *(char *)(lVar2 + 0x1b0) == -1;
  local_68 = std::
             _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_Animation_clip::*)(void)___ptr64,Animation_clip*___ptr64>,void>
             ::vftable;
  local_60 = FUN_1805a29a0;
  local_30 = &local_68;
  local_58 = param_1;
  if ((*(longlong *)(lVar2 + 0x24) != DAT_180a6f210) ||
     (*(longlong *)(lVar2 + 0x2c) != DAT_180a6f218)) {
    for (puVar5 = *(ulonglong **)
                   (*(longlong *)(DAT_180da4c20 + 8) +
                   (param_1 % (ulonglong)*(uint *)(DAT_180da4c20 + 0x10)) * 8);
        puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[7]) {
      if (param_1 == *puVar5) goto LAB_1805a313e;
    }
    puVar5 = *(ulonglong **)
              (*(longlong *)(DAT_180da4c20 + 8) + *(longlong *)(DAT_180da4c20 + 0x10) * 8);
LAB_1805a313e:
    if (puVar5[5] == 0) {
      bVar6 = false;
      goto LAB_1805a324c;
    }
    cVar1 = *(char *)(lVar2 + 0x1b1);
    if (cVar1 == '\x02') {
      local_a8 = CONCAT31(local_a8._1_3_,2);
      FUN_1805a3e00(param_1,0,&local_68,lVar2);
    }
    else {
      if (bVar6) {
        local_88 = *(undefined8 *)(lVar2 + 0x24);
        uStack_80 = *(undefined8 *)(lVar2 + 0x2c);
        local_a8 = CONCAT31(local_a8._1_3_,cVar1 == '\x01');
        lVar4 = FUN_1805a4090(&local_88,*(undefined4 *)(lVar2 + 0xc),*(undefined4 *)(lVar2 + 0x10),
                              *(undefined4 *)(lVar2 + 8));
        if (lVar4 != 0) {
          local_a8 = CONCAT31(local_a8._1_3_,cVar1);
          FUN_1805a3e00(param_1,lVar4,&local_68,lVar2);
          goto LAB_1805a322e;
        }
      }
      uVar3 = FUN_1805a3d40(puVar5 + 1);
      local_a8 = CONCAT31(local_a8._1_3_,cVar1);
      FUN_1805a3e00(param_1,uVar3,&local_68,lVar2);
      if (bVar6) {
        local_88 = *(undefined8 *)(lVar2 + 0x24);
        uStack_80 = *(undefined8 *)(lVar2 + 0x2c);
        local_a0 = *(undefined4 *)(lVar2 + 8);
        local_a8 = *(undefined4 *)(lVar2 + 0x10);
        local_98 = cVar1 == '\x01';
        FUN_1805a3eb0(local_a8,uVar3,&local_88,*(undefined4 *)(lVar2 + 0xc));
      }
    }
  }
LAB_1805a322e:
  lVar4 = *(longlong *)(lVar2 + 0x24) - DAT_180a6f210;
  if (lVar4 == 0) {
    lVar4 = *(longlong *)(lVar2 + 0x2c) - DAT_180a6f218;
  }
  bVar6 = lVar4 != 0;
LAB_1805a324c:
  if (local_30 != (undefined ***)0x0) {
    (*(code *)(*local_30)[4])(local_30,local_30 != &local_68);
  }
  return bVar6;
}




/* FUN_1805a32b0 @ 0x1805a32b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_1805a32b0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined1 uVar5;
  longlong lVar6;
  undefined *puVar7;
  undefined1 auStack_f8 [32];
  longlong **local_d8;
  undefined1 local_c8;
  undefined1 local_c7 [7];
  longlong local_c0;
  longlong *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  code *local_a8;
  code *local_a0;
  longlong local_98;
  undefined ***pppuStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 local_70;
  undefined **local_68;
  code *local_60;
  longlong local_58;
  undefined ***local_30;
  ulonglong local_28;
  
  local_70 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x200) + 0x20);
  local_c7[0] = *(char *)(lVar2 + 0x1b1) == '\x01';
  local_c8 = *(char *)(lVar2 + 0x1b0) == -1;
  local_68 = std::
             _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_Animation_clip::*)(void)___ptr64,Animation_clip*___ptr64>,void>
             ::vftable;
  local_60 = FUN_1805a29a0;
  local_30 = &local_68;
  pppuStack_90 = &local_68;
  local_88 = &local_c0;
  uStack_80 = local_c7;
  local_78 = &local_c8;
  uVar5 = 0;
  local_c0 = lVar2;
  local_98 = param_1;
  local_58 = param_1;
  if ((*(longlong *)(lVar2 + 0x24) != DAT_180a6f210) ||
     (*(longlong *)(lVar2 + 0x2c) != DAT_180a6f218)) {
    cVar1 = *(char *)(lVar2 + 0x1b1);
    if (cVar1 == '\x02') {
      local_d8 = (longlong **)CONCAT71(local_d8._1_7_,2);
      FUN_1805a3e00(param_1,0,&local_68,lVar2);
      uVar5 = 1;
    }
    else {
      if ((bool)local_c8) {
        local_b8 = *(longlong **)(lVar2 + 0x24);
        uStack_b0 = *(undefined4 *)(lVar2 + 0x2c);
        uStack_ac = *(undefined4 *)(lVar2 + 0x30);
        local_d8 = (longlong **)CONCAT71(local_d8._1_7_,cVar1 == '\x01');
        lVar6 = FUN_1805a4090(&local_b8,*(undefined4 *)(lVar2 + 0xc),*(undefined4 *)(lVar2 + 0x10),
                              *(undefined4 *)(lVar2 + 8));
        if (lVar6 != 0) {
          local_d8 = (longlong **)CONCAT71(local_d8._1_7_,cVar1);
          FUN_1805a3e00(param_1,lVar6,&local_68,lVar2);
          uVar5 = 1;
          goto LAB_1805a34c0;
        }
      }
      puVar7 = &DAT_180b147f0;
      if (cVar1 != '\x01') {
        puVar7 = &DAT_180b14818;
      }
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x200) + 0x88);
      pcVar4 = *(code **)(*plVar3 + 0x60);
      local_a8 = FUN_1805a5b40;
      local_a0 = FUN_1805a5aa0;
      local_b8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
      *local_b8 = local_98;
      local_b8[1] = (longlong)pppuStack_90;
      *(undefined4 *)(local_b8 + 2) = (undefined4)local_88;
      *(undefined4 *)((longlong)local_b8 + 0x14) = local_88._4_4_;
      *(undefined4 *)(local_b8 + 3) = (undefined4)uStack_80;
      *(undefined4 *)((longlong)local_b8 + 0x1c) = uStack_80._4_4_;
      local_b8[4] = (longlong)local_78;
      local_d8 = &local_b8;
      uVar5 = (*pcVar4)(plVar3,puVar7,*(longlong *)(param_1 + 0x200) + 0xc,0);
      if (local_a8 != (code *)0x0) {
        (*local_a8)(&local_b8,0,0);
      }
    }
  }
LAB_1805a34c0:
  if (local_30 != (undefined ***)0x0) {
    (*(code *)(*local_30)[4])
              (local_30,CONCAT71((int7)((ulonglong)&local_68 >> 8),local_30 != &local_68));
  }
  return uVar5;
}




/* read_animation_clip_usage_data @ 0x1805a3510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_animation_clip_usage_data(undefined8 *param_1,longlong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined2 uVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  byte bVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  longlong *plVar16;
  undefined1 *puVar17;
  longlong lVar18;
  char *pcVar19;
  longlong lVar20;
  undefined4 uVar21;
  char *_Src;
  float fVar22;
  undefined1 auStack_1a8 [32];
  longlong local_188 [2];
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  int local_158;
  char local_150 [72];
  undefined **local_108;
  char *local_100;
  int local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_178 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  *(undefined4 *)(param_1 + 0x3b) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x1c);
  uVar14 = *(ulonglong *)(param_2 + 0x38);
  param_1[0x3a] = uVar14;
  *(undefined4 *)((longlong)param_1 + 0x1e4) = *(undefined4 *)(param_2 + 0x140);
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)(param_2 + 0x144);
  uVar14 = uVar14 | *(byte *)(param_2 + 0x20);
  param_1[0x3a] = uVar14;
  param_1[0x3a] = uVar14 | (longlong)*(int *)(param_2 + 0x40) << 0x3c;
  fVar5 = DAT_180b26de4;
  fVar22 = *(float *)(param_2 + 0x44);
  if (fVar22 < 0.0) {
    *(undefined4 *)((longlong)param_1 + 0x6c) = 0xbf800000;
  }
  else {
    if (DAT_180b26de4 <= fVar22) {
      fVar22 = DAT_180b26de4;
    }
    *(float *)((longlong)param_1 + 0x6c) = fVar22;
  }
  fVar22 = *(float *)(param_2 + 0x48);
  if (fVar22 < 0.0) {
    *(undefined4 *)(param_1 + 0xe) = 0xbf800000;
  }
  else {
    if (fVar5 <= fVar22) {
      fVar22 = fVar5;
    }
    *(float *)(param_1 + 0xe) = fVar22;
  }
  fVar22 = *(float *)(param_2 + 0x4c);
  if (fVar22 < 0.0) {
    *(undefined4 *)((longlong)param_1 + 0x74) = 0xbf800000;
  }
  else {
    if (fVar5 <= fVar22) {
      fVar22 = fVar5;
    }
    *(float *)((longlong)param_1 + 0x74) = fVar22;
  }
  fVar22 = *(float *)(param_2 + 0x50);
  if (fVar22 < 0.0) {
    *(undefined4 *)(param_1 + 0xf) = 0xbf800000;
  }
  else {
    if (fVar5 <= fVar22) {
      fVar22 = fVar5;
    }
    *(float *)(param_1 + 0xf) = fVar22;
  }
  uVar21 = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0x7c) = 0xffff;
  _Src = "";
  if (0 < *(int *)(param_2 + 0x68)) {
    iVar9 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,param_2 + 0x58);
    if (iVar9 < 0) {
      puVar17 = &DAT_180a6d643;
      if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
        puVar17 = (undefined1 *)param_1[3];
      }
      puVar15 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 0x60) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(param_2 + 0x60);
      }
      FUN_180722320("Sound not found: %s.\nIt is used for animation: %s",puVar15,puVar17);
    }
    *(short *)((longlong)param_1 + 0x7c) = (short)iVar9;
  }
  if (*(int *)(param_2 + 0x88) < 1) {
    *(undefined2 *)((longlong)param_1 + 500) = 0xffff;
  }
  else {
    uVar6 = FUN_180649120(&DAT_180da4db0,param_2 + 0x78);
    *(undefined2 *)((longlong)param_1 + 500) = uVar6;
  }
  uVar3 = *(uint *)(param_2 + 0xa8);
  uVar14 = (ulonglong)uVar3;
  if (*(longlong *)(param_2 + 0xa0) != 0) {
    FUN_180722b50(param_1 + 0x36,uVar14);
  }
  if (uVar3 != 0) {
    memcpy((void *)param_1[0x37],*(void **)(param_2 + 0xa0),uVar14);
  }
  *(uint *)(param_1 + 0x38) = uVar3;
  lVar20 = param_1[0x37];
  if (lVar20 != 0) {
    *(undefined1 *)(uVar14 + lVar20) = 0;
  }
  *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)(param_2 + 0xb4);
  if (*(int *)(param_2 + 0xa8) < 1) {
    *(undefined4 *)(param_1 + 0x3f) = 0xffffffff;
  }
  else {
    uVar10 = find_face_animation_record(lVar20,param_2 + 0x98);
    *(undefined4 *)(param_1 + 0x3f) = uVar10;
  }
  bVar13 = ((char)*(undefined4 *)(param_2 + 0x138) + '\x01') * '\x10';
  *(byte *)(param_1 + 0x35) = bVar13 | *(byte *)(param_1 + 0x35) & 0xf;
  *(byte *)(param_1 + 0x35) = bVar13 | (char)*(undefined4 *)(param_2 + 0x13c) + 1U;
  lVar20 = 0;
  if (*(int *)(param_2 + 0x180) < 1) {
    if (0 < *(int *)(param_2 + 0x128)) {
      local_a8 = rglConstString<64>::vftable;
      local_a0 = local_90;
      local_90[0] = '\0';
      local_98 = *(undefined4 *)(param_2 + 0x128);
      if (*(char **)(param_2 + 0x120) != (char *)0x0) {
        _Src = *(char **)(param_2 + 0x120);
      }
      strcpy_s(local_90,0x40,_Src);
      sVar7 = FUN_1805bc6e0(&DAT_180da4bc0,&local_a8);
      local_a8 = rglString_base::vftable;
LAB_1805a3ad7:
      *(short *)((longlong)param_1 + 0x7e) = sVar7;
      goto LAB_1805a3adb;
    }
    *(undefined2 *)((longlong)param_1 + 0x7e) = 0xffff;
  }
  else {
    local_168 = rglConstString<64>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = *(int *)(param_2 + 0x180);
    pcVar19 = "";
    if (*(char **)(param_2 + 0x178) != (char *)0x0) {
      pcVar19 = *(char **)(param_2 + 0x178);
    }
    strcpy_s(local_150,0x40,pcVar19);
    if (((0 < local_158) && (iVar9 = FUN_1805a0fd0(&DAT_180da4c20,&local_168), iVar9 != -1)) &&
       (iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4), iVar9 != -1)) {
      lVar20 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
    }
    lVar20 = *(longlong *)(*(longlong *)(lVar20 + 0x200) + 0x20);
    local_168 = rglString_base::vftable;
    local_108 = rglConstString<64>::vftable;
    local_100 = local_f0;
    local_f0[0] = '\0';
    local_f8 = *(int *)(param_2 + 0x1a0);
    pcVar19 = "";
    if (*(char **)(param_2 + 0x198) != (char *)0x0) {
      pcVar19 = *(char **)(param_2 + 0x198);
    }
    strcpy_s(local_f0,0x40,pcVar19);
    if (((local_f8 < 1) || (iVar9 = FUN_1805a0fd0(&DAT_180da4c20,&local_108), iVar9 == -1)) ||
       (iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4), iVar9 == -1)) {
      lVar18 = 0;
    }
    else {
      lVar18 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
    }
    local_188[0] = *(longlong *)(*(longlong *)(lVar18 + 0x200) + 0x20);
    local_108 = rglString_base::vftable;
    iVar9 = *(int *)(local_188[0] + 0x128);
    iVar4 = *(int *)(lVar20 + 0x128);
    if (iVar4 == iVar9) {
      if (iVar4 != 0) {
        pbVar11 = *(byte **)(lVar20 + 0x120);
        lVar18 = *(longlong *)(local_188[0] + 0x120) - (longlong)pbVar11;
        do {
          pbVar1 = pbVar11 + lVar18;
          iVar9 = (uint)*pbVar11 - (uint)*pbVar1;
          if (iVar9 != 0) break;
          pbVar11 = pbVar11 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1805a38fd:
      if (iVar9 == 0) {
        local_108 = rglConstString<64>::vftable;
        local_100 = local_f0;
        local_f0[0] = '\0';
        local_f8 = *(int *)(lVar20 + 0x128);
        if (*(char **)(lVar20 + 0x120) != (char *)0x0) {
          _Src = *(char **)(lVar20 + 0x120);
        }
        strcpy_s(local_f0,0x40,_Src);
        sVar7 = FUN_1805bc6e0(&DAT_180da4bc0,&local_108);
        local_108 = rglString_base::vftable;
        goto LAB_1805a3ad7;
      }
    }
    else if (iVar4 == 0) goto LAB_1805a38fd;
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = *(undefined4 *)(lVar20 + 0x128);
    pcVar19 = "";
    if (*(char **)(lVar20 + 0x120) != (char *)0x0) {
      pcVar19 = *(char **)(lVar20 + 0x120);
    }
    strcpy_s(local_90,0x40,pcVar19);
    uVar6 = FUN_1805bc6e0(&DAT_180da4bc0,&local_a8);
    local_a8 = rglString_base::vftable;
    local_168 = rglConstString<64>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = *(int *)(local_188[0] + 0x128);
    if (*(char **)(local_188[0] + 0x120) != (char *)0x0) {
      _Src = *(char **)(local_188[0] + 0x120);
    }
    strcpy_s(local_150,0x40,_Src);
    uVar8 = FUN_1805bc6e0(&DAT_180da4bc0,&local_168);
    local_168 = rglString_base::vftable;
    sVar7 = create_blended_animation_name(&DAT_180da4bc0,uVar6,uVar8,
                          *(undefined4 *)(&DAT_180b15498 + (longlong)*(char *)(param_2 + 0x1b0) * 4)
                         );
    *(short *)((longlong)param_1 + 0x7e) = sVar7;
LAB_1805a3adb:
    if (sVar7 != -1) {
      puVar2 = (undefined8 *)((longlong)sVar7 * 0x68 + DAT_180da4bc0);
      uVar12 = puVar2[1];
      *param_1 = *puVar2;
      param_1[1] = uVar12;
      goto LAB_1805a3b07;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_1805a3b07:
  if (*(int *)(param_2 + 200) < 1) {
    *(undefined4 *)((longlong)param_1 + 0x1ec) = 0xffffffff;
  }
  else if (((*(int *)(param_2 + 200) == 8) &&
           (iVar9 = strcmp(*(char **)(param_2 + 0xc0),"act_none"), iVar9 == 0)) ||
          (FUN_180489130(&DAT_180da4e70,local_188,param_2 + 0xb8),
          local_188[0] == *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
    *(undefined4 *)((longlong)param_1 + 0x1ec) = 0xffffffff;
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0x1ec) = *(undefined4 *)(local_188[0] + 0x20);
  }
  if ((0 < *(int *)(param_2 + 0x108)) &&
     (((*(int *)(param_2 + 0x108) != 8 ||
       (iVar9 = strcmp(*(char **)(param_2 + 0x100),"act_none"), iVar9 != 0)) &&
      (FUN_180489130(&DAT_180da4e70,local_188,param_2 + 0xf8),
      local_188[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8))))) {
    uVar21 = *(undefined4 *)(local_188[0] + 0x20);
  }
  *(undefined4 *)(param_1 + 0x3e) = uVar21;
  plVar16 = param_1 + 0x33;
  lVar20 = 2;
  do {
    puVar2 = (undefined8 *)*plVar16;
    if (puVar2 != (undefined8 *)0x0) {
      lVar18 = __RTCastToVoid(puVar2);
      (**(code **)*puVar2)(puVar2,0);
      if (lVar18 != 0) {
        FUN_18074b280(lVar18);
      }
      *plVar16 = 0;
    }
    plVar16 = plVar16 + 1;
    lVar20 = lVar20 + -1;
  } while (lVar20 != 0);
  iVar9 = (int)(*(longlong *)(param_2 + 0x158) - *(longlong *)(param_2 + 0x150) >> 3);
  if (0 < iVar9) {
    lVar20 = 0;
    do {
      uVar12 = (**(code **)(**(longlong **)(*(longlong *)(param_2 + 0x150) + lVar20 * 8) + 8))();
      lVar18 = 0;
      plVar16 = param_1 + 0x33;
      do {
        if (*plVar16 == 0) {
          param_1[lVar18 + 0x33] = uVar12;
          goto LAB_1805a3c9e;
        }
        lVar18 = lVar18 + 1;
        plVar16 = plVar16 + 1;
      } while (lVar18 < 2);
      FUN_180722320("Clip usage data couldn\'t assigned. Limit of number of clip usage datas is %d!\n"
                    ,2);
LAB_1805a3c9e:
      lVar20 = lVar20 + 1;
    } while (lVar20 < iVar9);
  }
  FUN_1805a4210(param_1);
  return;
}




/* read_animation_clip_data_3 @ 0x1805a3ce0 */

void read_animation_clip_data_3(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x200) + 0x20);
  cVar2 = FUN_1805a32b0();
  if (cVar2 != '\0') {
    read_animation_clip_usage_data(param_1,uVar1);
    return;
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_1 + 0x18);
  }
  FUN_180722320("Unable to read animation clip data for %s",puVar3);
  return;
}




/* FUN_1805a3d40 @ 0x1805a3d40 */

undefined8 * FUN_1805a3d40(undefined8 param_1,undefined8 param_2,char param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,0x10,4,0xfffffffffffffffe);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 4;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined4 *)(puVar1 + 6) = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  *(undefined8 *)((longlong)puVar1 + 0x4c) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)puVar1 + 0x54) = 0;
  if (param_3 != '\0') {
    FUN_18059f9c0(puVar1,param_1);
    return puVar1;
  }
  FUN_18059f9c0(puVar1,param_1);
  return puVar1;
}




/* FUN_1805a3e00 @ 0x1805a3e00 */

void FUN_1805a3e00(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  undefined1 param_5)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
  undefined1 local_60 [56];
  undefined8 local_28;
  
  uVar1 = *(undefined4 *)(param_4 + 8);
  fVar2 = *(float *)(param_4 + 0x10);
  fVar3 = *(float *)(param_4 + 0xc);
  local_28 = 0;
  puVar4 = *(undefined8 **)(param_3 + 0x38);
  if (puVar4 != (undefined8 *)0x0) {
    local_28 = (**(code **)*puVar4)(puVar4,local_60);
  }
  FUN_180485fd0(param_1,param_2,local_60,(int)fVar3,(int)fVar2,uVar1,param_5);
  return;
}




/* FUN_1805a3eb0 @ 0x1805a3eb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805a3eb0(undefined8 param_1,undefined8 param_2,ulonglong *param_3,float param_4,
                  float param_5,float param_6,char param_7)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_a8 [32];
  longlong *local_88;
  undefined8 local_78;
  longlong local_70 [3];
  undefined4 local_58;
  undefined8 local_50;
  undefined1 local_48 [24];
  ulonglong local_30;
  ulonglong uStack_28;
  int local_20;
  char cStack_1c;
  undefined2 uStack_1b;
  undefined1 uStack_19;
  ulonglong local_18;
  
  local_50 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  iVar4 = (int)param_5;
  if (param_7 != '\0') {
    iVar1 = (int)param_4;
    auVar6._0_4_ = ((float)(iVar4 - iVar1) / param_6) * DAT_180b270fc + (float)iVar1;
    iVar4 = (int)auVar6._0_4_;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar6._0_4_)) {
      auVar6._4_4_ = auVar6._0_4_;
      auVar6._8_8_ = 0;
      uVar2 = movmskps(iVar1,auVar6);
      auVar6._0_4_ = (float)(int)(iVar4 + (uVar2 & 1 ^ 1));
    }
    iVar4 = (int)auVar6._0_4_;
  }
  auVar6._0_4_ = (float)iVar4;
  if (param_4 <= (float)iVar4) {
    auVar6._0_4_ = param_4;
  }
  uStack_1b = 0;
  uStack_19 = 0;
  local_30 = *param_3;
  uStack_28 = param_3[1];
  local_20 = (int)auVar6._0_4_;
  cStack_1c = param_7;
  plVar5 = *(longlong **)
            (DAT_180da09c8 +
            ((CONCAT14(param_7,local_20) ^ uStack_28 ^ local_30) % (DAT_180da09d0 & 0xffffffff)) * 8
            );
  do {
    if (plVar5 == (longlong *)0x0) {
LAB_1805a3ff7:
      plVar5 = *(longlong **)(DAT_180da09c8 + DAT_180da09d0 * 8);
LAB_1805a3ffb:
      local_78 = param_2;
      if (plVar5 == *(longlong **)(DAT_180da09c8 + DAT_180da09d0 * 8)) {
        local_70[0] = 0;
        local_70[1] = 0;
        local_70[2] = 0;
        local_58 = 3;
        vector_push_back(local_70,&local_78);
        local_88 = local_70;
        FUN_1805a60e0(&DAT_180da09c0,local_48);
        if (local_70[0] != 0) {
          FUN_18074b280();
        }
      }
      else {
        vector_push_back(plVar5 + 3,&local_78);
      }
      return;
    }
    lVar3 = local_30 - *plVar5;
    if ((lVar3 == 0) && (lVar3 = uStack_28 - plVar5[1], lVar3 == 0)) {
      lVar3 = (ulonglong)CONCAT14(param_7,local_20) - plVar5[2];
    }
    if (lVar3 == 0) {
      if (plVar5 != (longlong *)0x0) goto LAB_1805a3ffb;
      goto LAB_1805a3ff7;
    }
    plVar5 = (longlong *)plVar5[7];
  } while( true );
}




/* FUN_1805a4090 @ 0x1805a4090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1805a4090(ulonglong *param_1,float param_2,float param_3,float param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  longlong lVar5;
  int iVar6;
  float fVar7;
  undefined1 auVar8 [16];
  
  iVar6 = (int)param_3;
  if (param_5 != '\0') {
    iVar1 = (int)param_2;
    auVar8._0_4_ = ((float)(iVar6 - iVar1) / param_4) * DAT_180b270fc + (float)iVar1;
    iVar6 = (int)auVar8._0_4_;
    if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar8._0_4_)) {
      auVar8._4_4_ = auVar8._0_4_;
      auVar8._8_8_ = 0;
      uVar2 = movmskps(iVar1,auVar8);
      auVar8._0_4_ = (float)(int)(iVar6 + (uVar2 & 1 ^ 1));
    }
    iVar6 = (int)auVar8._0_4_;
  }
  fVar7 = (float)iVar6;
  auVar8._0_4_ = fVar7;
  if (param_2 < fVar7) {
    auVar8._0_4_ = param_2;
    param_2 = fVar7;
  }
  puVar4 = *(ulonglong **)
            (DAT_180da09c8 +
            ((*param_1 ^ param_1[1] ^ (ulonglong)CONCAT14(param_5,(int)auVar8._0_4_)) %
            (DAT_180da09d0 & 0xffffffff)) * 8);
  do {
    if (puVar4 == (ulonglong *)0x0) {
LAB_1805a419b:
      puVar4 = *(ulonglong **)(DAT_180da09c8 + DAT_180da09d0 * 8);
LAB_1805a419f:
      if (puVar4 != *(ulonglong **)(DAT_180da09c8 + DAT_180da09d0 * 8)) {
        plVar3 = (longlong *)puVar4[3];
        iVar6 = (int)((longlong)(puVar4[4] - (longlong)plVar3) >> 3);
        if (0 < iVar6) {
          lVar5 = 0;
          do {
            if (param_2 <= (float)*(int *)(*plVar3 + 0x4c)) {
              return *plVar3;
            }
            lVar5 = lVar5 + 1;
            plVar3 = plVar3 + 1;
          } while (lVar5 < iVar6);
        }
      }
      return 0;
    }
    if (((*param_1 == *puVar4) && (param_1[1] == puVar4[1])) &&
       ((ulonglong)CONCAT14(param_5,(int)auVar8._0_4_) == puVar4[2])) {
      if (puVar4 != (ulonglong *)0x0) goto LAB_1805a419f;
      goto LAB_1805a419b;
    }
    puVar4 = (ulonglong *)puVar4[7];
  } while( true );
}




/* FUN_1805a4210 @ 0x1805a4210 */

void FUN_1805a4210(longlong param_1)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  
  uVar1 = *(ulonglong *)(param_1 + 0x1d0);
  if (((uVar1 & 0x10000000000) != 0) && ((uVar1 >> 0x17 & 1) != 0)) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("%s animation contains both allow_head_movement and lock_camera flags!\nThey can not be set together. Removing allow_head_movement flag"
                  ,puVar2);
    *(ulonglong *)(param_1 + 0x1d0) = *(ulonglong *)(param_1 + 0x1d0) & 0xfffffeffffffffff;
    uVar1 = *(ulonglong *)(param_1 + 0x1d0);
  }
  if (((uVar1 >> 0xe & 1) != 0) && ((uVar1 & 0x4000000000) != 0)) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("%s animation contains both keep and cyclic flags!\nThey can not be set together. Removing keep flag"
                  ,puVar2);
    *(ulonglong *)(param_1 + 0x1d0) = *(ulonglong *)(param_1 + 0x1d0) & 0xffffffffffffbfff;
    uVar1 = *(ulonglong *)(param_1 + 0x1d0);
  }
  if (((uVar1 >> 0xe & 1) != 0) && (*(int *)(param_1 + 0x1f0) != -1)) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("%s animation contains both keep flag and continue_to_action!\nThey can not be set together. Removing keep flag"
                  ,puVar2);
    *(ulonglong *)(param_1 + 0x1d0) = *(ulonglong *)(param_1 + 0x1d0) & 0xffffffffffffbfff;
    uVar1 = *(ulonglong *)(param_1 + 0x1d0);
  }
  if (((uVar1 & 0x4000000000) != 0) && (*(int *)(param_1 + 0x1f0) != -1)) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("%s animation contains both cyclic flag and continue_to_action!\nThey can not be set together. Removing cyclic flag"
                  ,puVar2);
    *(ulonglong *)(param_1 + 0x1d0) = *(ulonglong *)(param_1 + 0x1d0) & 0xffffffbfffffffff;
    uVar1 = *(ulonglong *)(param_1 + 0x1d0);
  }
  if (((uVar1 >> 0x14 & 1) != 0) && (*(int *)(param_1 + 0x1ec) == -1)) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("%s animation contains blends_according_to_look_slope flag but does not have blends_with_action!\nThey must be set together. Removing blends_according_to_look_slope flag"
                  ,puVar2);
    *(ulonglong *)(param_1 + 0x1d0) = *(ulonglong *)(param_1 + 0x1d0) & 0xffffffffffefffff;
    uVar1 = *(ulonglong *)(param_1 + 0x1d0);
  }
  if (((uVar1 >> 0xe & 1) != 0) && (*(float *)(param_1 + 0x1e8) != 0.0)) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("%s animation contains keep flag but have a blend out period!\nThey can not be set together. Removing blend out period"
                  ,puVar2);
    uVar1 = *(ulonglong *)(param_1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x1e8) = 0;
  }
  if (((uVar1 & 0x4000000000) != 0) && (*(float *)(param_1 + 0x1e8) != 0.0)) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_180722320("%s animation contains cyclic flag but have a blend out period!\nThey can not be set together. Removing blend out period"
                  ,puVar2);
    *(undefined4 *)(param_1 + 0x1e8) = 0;
  }
  return;
}




/* FUN_1805a4410 @ 0x1805a4410 */

int FUN_1805a4410(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x200) + 0x20);
  iVar4 = (int)*(float *)(lVar1 + 0x10);
  if (*(char *)(lVar1 + 0x1b1) == '\x01') {
    iVar2 = (int)*(float *)(lVar1 + 0xc);
    auVar5._0_4_ = ((float)(iVar4 - iVar2) / *(float *)(lVar1 + 8)) * DAT_180b270fc + (float)iVar2;
    iVar4 = (int)auVar5._0_4_;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar5._0_4_)) {
      auVar5._4_4_ = auVar5._0_4_;
      auVar5._8_8_ = 0;
      uVar3 = movmskps(iVar2,auVar5);
      auVar5._0_4_ = (float)(int)(iVar4 + (uVar3 & 1 ^ 1));
    }
    iVar4 = (int)auVar5._0_4_;
  }
  return (int)(float)((uint)((float)iVar4 - *(float *)(lVar1 + 0xc)) & DAT_180b28950);
}




/* FUN_1805a44a0 @ 0x1805a44a0 */

void FUN_1805a44a0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined8 *_Src;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  _Src = (undefined8 *)*param_1;
  uVar3 = (longlong)puVar5 - (longlong)_Src >> 3;
  if (param_2 <= uVar3) {
    param_1[1] = (longlong)(_Src + param_2);
    return;
  }
  param_2 = param_2 - uVar3;
  if ((ulonglong)(param_1[2] - (longlong)puVar5 >> 3) < param_2) {
    uVar6 = uVar3 * 2;
    if (uVar3 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < uVar3 + param_2) {
      uVar6 = uVar3 + param_2;
    }
    if (uVar6 == 0) {
      _Dst = (undefined8 *)0x0;
    }
    else {
      _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      _Src = (undefined8 *)*param_1;
      puVar5 = (undefined8 *)param_1[1];
    }
    uVar3 = param_2;
    puVar1 = _Dst;
    puVar4 = _Dst;
    if (_Src != puVar5) {
      pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
      puVar1 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8);
      puVar4 = puVar1;
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = 0xffffffffffffffff;
      puVar1 = puVar1 + 1;
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = (longlong)(_Dst + uVar6);
    param_1[1] = (longlong)(puVar4 + param_2);
    return;
  }
  uVar3 = param_2;
  if (param_2 != 0) {
    do {
      *puVar5 = 0xffffffffffffffff;
      puVar5 = puVar5 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    puVar5 = (undefined8 *)param_1[1];
  }
  param_1[1] = (longlong)(puVar5 + param_2);
  return;
}




/* FUN_1805a4610 @ 0x1805a4610 */

void FUN_1805a4610(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805a4680 @ 0x1805a4680 */

void FUN_1805a4680(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 *puVar12;
  
  puVar4 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)*param_1;
  lVar8 = 0;
  uVar2 = *(uint *)(param_1 + 3);
  lVar11 = (longlong)puVar4 - (longlong)puVar9 >> 5;
  if (lVar11 != 0) {
    lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 << 5,uVar2 & 0xff,param_4,0xfffffffffffffffe,0,0,0,
                          uVar2);
  }
  lVar11 = lVar11 * 0x20 + lVar8;
  if (puVar9 != puVar4) {
    puVar12 = (undefined8 *)(lVar8 + 8);
    do {
      puVar1 = puVar12 + -1;
      *puVar1 = 0;
      *puVar12 = 0;
      puVar12[1] = 0;
      *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar9 + 3);
      uVar5 = *puVar1;
      *puVar1 = *puVar9;
      *puVar9 = uVar5;
      uVar5 = *puVar12;
      *puVar12 = puVar9[1];
      puVar9[1] = uVar5;
      uVar5 = puVar12[1];
      puVar12[1] = puVar9[2];
      puVar9[2] = uVar5;
      uVar3 = *(undefined4 *)(puVar12 + 2);
      *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar9 + 3);
      *(undefined4 *)(puVar9 + 3) = uVar3;
      puVar9 = puVar9 + 4;
      puVar12 = puVar12 + 4;
    } while (puVar9 != puVar4);
  }
  plVar6 = (longlong *)*param_1;
  *param_1 = lVar8;
  plVar7 = (longlong *)param_1[1];
  param_1[1] = lVar11;
  param_1[2] = lVar11;
  *(uint *)(param_1 + 3) = uVar2;
  for (plVar10 = plVar6; plVar10 != plVar7; plVar10 = plVar10 + 4) {
    if (*plVar10 != 0) {
      FUN_18074b280();
    }
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  return;
}




/* FUN_1805a4810 @ 0x1805a4810 */

undefined8 *
FUN_1805a4810(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  ulonglong *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  plVar2 = (longlong *)*plVar3;
  if (plVar2 != (longlong *)0x0) {
    do {
      if (*param_4 == *plVar2) {
        *param_2 = plVar2;
        param_2[1] = plVar3;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      plVar2 = (longlong *)plVar2[7];
    } while (plVar2 != (longlong *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x2c));
  *plVar3 = *param_4;
  uVar7 = 0;
  plVar3[1] = 0;
  plVar3[2] = 0;
  plVar3[3] = 0;
  *(undefined2 *)(plVar3 + 4) = 0;
  *(undefined1 *)((longlong)plVar3 + 0x22) = 3;
  plVar3[5] = 0;
  *(undefined4 *)(plVar3 + 6) = 0;
  *(undefined1 *)((longlong)plVar3 + 0x34) = 0;
  plVar3[7] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar4 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        while (puVar1 != (ulonglong *)0x0) {
          uVar4 = *puVar1;
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = puVar1[7];
          puVar1[7] = *(ulonglong *)((longlong)_Dst + (uVar4 % uVar6) * 8);
          *(ulonglong **)((longlong)_Dst + (uVar4 % uVar6) * 8) = puVar1;
          lVar5 = *(longlong *)(param_1 + 8);
          puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        }
        uVar7 = uVar7 + 1;
        uVar4 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  plVar3[7] = *(longlong *)((longlong)_Dst + uVar8 * 8);
  *(longlong **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = plVar3;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar5 = *(longlong *)(param_1 + 8);
  *param_2 = plVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1805a4a20 @ 0x1805a4a20 */

void FUN_1805a4a20(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      puVar4 = *(undefined8 **)(lVar2 + uVar6 * 8);
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[0xc];
        *puVar4 = rglString_base::vftable;
        FUN_18074b280();
        puVar4 = puVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805a4ae0 @ 0x1805a4ae0 */

longlong FUN_1805a4ae0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong *plVar13;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  pbVar4 = *(byte **)(param_2 + 8);
  pbVar6 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar6 = pbVar4;
  }
  puVar10 = (undefined8 *)0x0;
  uVar11 = 0xcbf29ce484222325;
  puVar9 = puVar10;
  if (uVar2 != 0) {
    do {
      uVar11 = (uVar11 ^ *pbVar6) * 0x100000001b3;
      uVar7 = (int)puVar9 + 1;
      pbVar6 = pbVar6 + 1;
      puVar9 = (undefined8 *)(ulonglong)uVar7;
    } while (uVar7 < uVar2);
  }
  lVar5 = *(longlong *)(param_1 + 0x18);
  plVar13 = (longlong *)
            (*(longlong *)(param_1 + 8) + (uVar11 % (ulonglong)*(uint *)(param_1 + 0x10)) * 8);
  lVar12 = *plVar13;
  while (lVar12 != 0) {
    uVar7 = *(uint *)(lVar12 + 0x10);
    if (uVar2 == uVar7) {
      if (uVar2 != 0) {
        pbVar6 = pbVar4;
        do {
          pbVar1 = pbVar6 + (*(longlong *)(lVar12 + 8) - (longlong)pbVar4);
          uVar7 = (uint)*pbVar6 - (uint)*pbVar1;
          if (uVar7 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1805a4bbe:
      if (uVar7 == 0) break;
    }
    else if (uVar2 == 0) goto LAB_1805a4bbe;
    plVar13 = (longlong *)(*plVar13 + 0x60);
    lVar12 = *plVar13;
  }
  lVar12 = *plVar13;
  if (lVar12 != 0) {
    do {
      iVar8 = *(int *)(lVar12 + 0x10);
      iVar3 = *(int *)(param_2 + 0x10);
      if (iVar3 == iVar8) {
        if (iVar3 != 0) {
          pbVar6 = *(byte **)(param_2 + 8);
          lVar12 = *(longlong *)(lVar12 + 8) - (longlong)pbVar6;
          do {
            pbVar4 = pbVar6 + lVar12;
            iVar8 = (uint)*pbVar6 - (uint)*pbVar4;
            if (iVar8 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar4 != 0);
        }
      }
      else if (iVar3 != 0) break;
      if (iVar8 != 0) break;
      puVar9 = (undefined8 *)*plVar13;
      *plVar13 = puVar9[0xc];
      puVar9[0xc] = puVar10;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + -1;
      lVar12 = *plVar13;
      puVar10 = puVar9;
    } while (lVar12 != 0);
    while (puVar10 != (undefined8 *)0x0) {
      puVar9 = (undefined8 *)puVar10[0xc];
      *puVar10 = rglString_base::vftable;
      FUN_18074b280();
      puVar10 = puVar9;
    }
  }
  return lVar5 - *(longlong *)(param_1 + 0x18);
}




/* FUN_1805a4c90 @ 0x1805a4c90 */

longlong * FUN_1805a4c90(longlong param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  
  pbVar4 = *(byte **)(param_3 + 8);
  uVar3 = *(uint *)(param_3 + 0x10);
  pbVar6 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar6 = pbVar4;
  }
  uVar7 = 0xcbf29ce484222325;
  uVar9 = 0;
  if (uVar3 != 0) {
    do {
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar9 = uVar9 + 1;
      uVar7 = (uVar7 ^ bVar2) * 0x100000001b3;
    } while (uVar9 < uVar3);
  }
  lVar5 = *(longlong *)(param_1 + 8);
  uVar7 = uVar7 % (ulonglong)*(uint *)(param_1 + 0x10);
  for (lVar8 = *(longlong *)(lVar5 + uVar7 * 8); lVar8 != 0; lVar8 = *(longlong *)(lVar8 + 0x60)) {
    uVar9 = *(uint *)(lVar8 + 0x10);
    if (uVar3 == uVar9) {
      if (uVar3 != 0) {
        pbVar6 = pbVar4;
        do {
          pbVar1 = pbVar6 + (*(longlong *)(lVar8 + 8) - (longlong)pbVar4);
          uVar9 = (uint)*pbVar6 - (uint)*pbVar1;
          if (uVar9 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1805a4d5e:
      if (uVar9 == 0) goto LAB_1805a4d6c;
    }
    else if (uVar3 == 0) goto LAB_1805a4d5e;
  }
  lVar8 = 0;
LAB_1805a4d6c:
  if (lVar8 == 0) {
    uVar7 = *(ulonglong *)(param_1 + 0x10);
    lVar8 = *(longlong *)(lVar5 + uVar7 * 8);
  }
  *param_2 = lVar8;
  param_2[1] = lVar5 + uVar7 * 8;
  return param_2;
}




/* FUN_1805a4da0 @ 0x1805a4da0 */

longlong *
FUN_1805a4da0(longlong param_1,longlong *param_2,undefined8 param_3,longlong param_4,
             ulonglong param_5)

{
  longlong *plVar1;
  byte *pbVar2;
  size_t _Size;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  void *_Dst;
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar11 = param_5;
  uVar12 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar1 = (longlong *)(*(longlong *)(param_1 + 8) + uVar12 * 8);
  lVar6 = *plVar1;
  if (lVar6 != 0) {
    iVar3 = *(int *)(param_4 + 0x10);
    do {
      iVar8 = *(int *)(lVar6 + 0x10);
      if (iVar3 == iVar8) {
        if (iVar3 != 0) {
          pbVar5 = *(byte **)(param_4 + 8);
          lVar10 = *(longlong *)(lVar6 + 8) - (longlong)pbVar5;
          do {
            pbVar2 = pbVar5 + lVar10;
            iVar8 = (uint)*pbVar5 - (uint)*pbVar2;
            if (iVar8 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1805a4e2e:
        if (iVar8 == 0) {
          *param_2 = lVar6;
          param_2[1] = (longlong)plVar1;
          *(undefined1 *)(param_2 + 2) = 0;
          return param_2;
        }
      }
      else if (iVar3 == 0) goto LAB_1805a4e2e;
      lVar6 = *(longlong *)(lVar6 + 0x60);
    } while (lVar6 != 0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,*(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),1)
  ;
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x2c));
  conststring64_construct_from_string(lVar6);
  *(undefined4 *)(lVar6 + 0x58) = 0;
  *(undefined8 *)(lVar6 + 0x60) = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar13 = (ulonglong)param_5._4_4_;
    uVar12 = uVar11 % uVar13;
    _Size = uVar13 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    uVar11 = 0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar10 = *(longlong *)(param_1 + 8);
      uVar7 = 0;
    }
    else {
      do {
        lVar10 = *(longlong *)(param_1 + 8);
        lVar4 = *(longlong *)(lVar10 + uVar11 * 8);
        while (lVar4 != 0) {
          pbVar5 = &DAT_180a6d643;
          if (*(byte **)(lVar4 + 8) != (byte *)0x0) {
            pbVar5 = *(byte **)(lVar4 + 8);
          }
          uVar7 = 0xcbf29ce484222325;
          uVar9 = 0;
          if (*(uint *)(lVar4 + 0x10) != 0) {
            do {
              uVar7 = (uVar7 ^ *pbVar5) * 0x100000001b3;
              uVar9 = uVar9 + 1;
              pbVar5 = pbVar5 + 1;
            } while (uVar9 < *(uint *)(lVar4 + 0x10));
          }
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar11 * 8) = *(undefined8 *)(lVar4 + 0x60);
          *(undefined8 *)(lVar4 + 0x60) = *(undefined8 *)((longlong)_Dst + (uVar7 % uVar13) * 8);
          *(longlong *)((longlong)_Dst + (uVar7 % uVar13) * 8) = lVar4;
          lVar10 = *(longlong *)(param_1 + 8);
          lVar4 = *(longlong *)(lVar10 + uVar11 * 8);
        }
        uVar11 = uVar11 + 1;
        uVar7 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar11 < uVar7);
    }
    if ((1 < uVar7) && (lVar10 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar13;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(lVar6 + 0x60) = *(undefined8 *)((longlong)_Dst + uVar12 * 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + uVar12 * 8) = lVar6;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar10 = *(longlong *)(param_1 + 8);
  *param_2 = lVar6;
  param_2[1] = lVar10 + uVar12 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1805a5020 @ 0x1805a5020 */

void FUN_1805a5020(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar3 = 0;
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        FUN_1805a14e0(uVar3 + param_1);
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* FUN_1805a5090 @ 0x1805a5090 */

ulonglong *
FUN_1805a5090(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    puVar2 = (ulonglong *)0x0;
  }
  else {
    puVar3 = (ulonglong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0xe0 + 0x10,3,param_4,0xfffffffffffffffe);
    *puVar3 = param_1 << 0x20 | 0xe0;
    puVar2 = puVar3 + 2;
    iVar4 = 0;
    puVar3 = puVar3 + 0x18;
    do {
      puVar3[-0x16] = (ulonglong)rglString_base::vftable;
      puVar3[-0x15] = 0;
      *(undefined4 *)(puVar3 + -0x14) = 0;
      puVar3[-0x16] = (ulonglong)rglConstString<64>::vftable;
      puVar3[-0x15] = (ulonglong)(puVar3 + -0x13);
      *(undefined4 *)(puVar3 + -0x14) = 0;
      *(undefined1 *)(puVar3 + -0x13) = 0;
      puVar1 = puVar3 + -7;
      *puVar1 = 0;
      puVar3[-6] = 0;
      puVar3[-5] = 0;
      *(undefined4 *)(puVar3 + -4) = 4;
      puVar3[-3] = 0;
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *(undefined4 *)puVar3 = 3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *(undefined4 *)(puVar3 + 4) = 3;
      puVar3[-6] = *puVar1;
      FUN_1805a44a0(puVar1,(longlong)(int)((DAT_180da4e58 - DAT_180da4e50) / 0x68));
      puVar3[-2] = puVar3[-3];
      puVar3[-9] = 0;
      *(undefined4 *)(puVar3 + -8) = 0;
      *(undefined4 *)(puVar3 + -10) = 0;
      puVar3[5] = 0;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x1c;
    } while ((ulonglong)(longlong)iVar4 < param_1);
  }
  return puVar2;
}




/* FUN_1805a5240 @ 0x1805a5240 */

void FUN_1805a5240(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      piVar1 = *(int **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (piVar1 != (int *)0x0) {
        do {
          uVar2 = (ulonglong)(longlong)*piVar1 % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = *(undefined8 *)(piVar1 + 2);
          *(undefined8 *)(piVar1 + 2) = *(undefined8 *)((longlong)_Dst + uVar2 * 8);
          *(int **)((longlong)_Dst + uVar2 * 8) = piVar1;
          piVar1 = *(int **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (piVar1 != (int *)0x0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}




/* FUN_1805a5320 @ 0x1805a5320 */

void FUN_1805a5320(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)param_1[1];
  puVar6 = (undefined4 *)*param_1;
  lVar9 = (longlong)puVar11 - (longlong)puVar6 >> 5;
  puVar5 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_1805a5386;
  }
  puVar5 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar11 = (undefined4 *)param_1[1];
  puVar6 = (undefined4 *)*param_1;
LAB_1805a5386:
  puVar7 = puVar5;
  if (puVar6 != puVar11) {
    lVar10 = (longlong)puVar5 - (longlong)puVar6;
    puVar6 = puVar6 + 6;
    do {
      *puVar7 = 0;
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar6) = 0;
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar6) = 0;
      *(undefined4 *)(lVar10 + (longlong)puVar6) = *puVar6;
      uVar3 = *puVar7;
      *puVar7 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar6);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar6) = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -8 + (longlong)puVar6);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar6) = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar10 + (longlong)puVar6);
      *(undefined4 *)(lVar10 + (longlong)puVar6) = *puVar6;
      *puVar6 = uVar2;
      puVar7 = puVar7 + 4;
      puVar1 = puVar6 + 2;
      puVar6 = puVar6 + 8;
    } while (puVar1 != puVar11);
  }
  puVar7[3] = 0;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *(undefined4 *)(puVar7 + 3) = 3;
  plVar4 = (longlong *)param_1[1];
  plVar8 = (longlong *)*param_1;
  if (plVar8 != plVar4) {
    do {
      if (*plVar8 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar8 + 4;
    } while (plVar8 != plVar4);
    plVar8 = (longlong *)*param_1;
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_18074b280(plVar8);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar7 + 4);
  param_1[2] = (longlong)(puVar5 + lVar9 * 4);
  return;
}




/* FUN_1805a54b0 @ 0x1805a54b0 */

void FUN_1805a54b0(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 local_res8;
  undefined8 *local_38;
  undefined8 *local_30;
  
  lVar4 = (longlong)param_2 - (longlong)param_1;
  do {
    lVar4 = lVar4 >> 3;
    if (lVar4 < 0x21) {
LAB_1805a5567:
      if ((1 < lVar4) && (puVar6 = param_1, param_1 != param_2)) {
        while (puVar6 = puVar6 + 1, puVar6 != param_2) {
          uVar1 = *puVar6;
          puVar11 = puVar6;
          iVar2 = FUN_1805a4410(uVar1);
          iVar3 = FUN_1805a4410(*param_1);
          if (iVar3 < iVar2) {
            memmove((void *)((longlong)puVar6 + (8 - ((longlong)puVar6 - (longlong)param_1))),
                    param_1,(longlong)puVar6 - (longlong)param_1);
            *param_1 = uVar1;
          }
          else {
            uVar10 = puVar6[-1];
            puVar7 = puVar6 + -1;
            iVar2 = FUN_1805a4410(uVar10);
            iVar3 = FUN_1805a4410(uVar1);
            if (iVar2 < iVar3) {
              do {
                *puVar11 = uVar10;
                uVar10 = puVar7[-1];
                puVar8 = puVar7 + -1;
                iVar2 = FUN_1805a4410(uVar1);
                puVar11 = puVar7;
                iVar3 = FUN_1805a4410(uVar10);
                puVar7 = puVar8;
              } while (iVar3 < iVar2);
            }
            *puVar11 = uVar1;
          }
        }
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < lVar4) {
        uVar13 = (longlong)param_2 - (longlong)param_1 >> 3;
        lVar4 = (longlong)param_2 - (longlong)param_1 >> 4;
        if (0 < lVar4) {
          lVar12 = (longlong)(uVar13 - 1) >> 1;
          do {
            uVar1 = param_1[lVar4 + -1];
            lVar4 = lVar4 + -1;
            lVar9 = lVar4;
            while (lVar9 < lVar12) {
              lVar5 = lVar9 * 2;
              iVar2 = FUN_1805a4410(param_1[lVar9 * 2 + 2]);
              iVar3 = FUN_1805a4410(param_1[lVar5 + 1]);
              lVar5 = (ulonglong)(iVar2 <= iVar3) + 1 + lVar5;
              param_1[lVar9] = param_1[lVar5];
              lVar9 = lVar5;
            }
            if ((lVar9 == lVar12) && ((uVar13 & 1) == 0)) {
              param_1[lVar9] = param_1[uVar13 - 1];
              lVar9 = uVar13 - 1;
            }
            if (lVar4 < lVar9) {
              do {
                lVar5 = lVar9 + -1 >> 1;
                uVar10 = param_1[lVar5];
                iVar2 = FUN_1805a4410(uVar10);
                iVar3 = FUN_1805a4410(uVar1);
                if (iVar2 <= iVar3) break;
                param_1[lVar9] = uVar10;
                lVar9 = lVar5;
              } while (lVar4 < lVar5);
            }
            param_1[lVar9] = uVar1;
          } while (0 < lVar4);
        }
        if ((longlong)uVar13 < 2) {
          return;
        }
        param_2 = param_2 + -1;
        do {
          if (1 < (longlong)uVar13) {
            local_res8 = *param_2;
            *param_2 = *param_1;
            FUN_1805a5f40(param_1,0,(longlong)param_2 - (longlong)param_1 >> 3,&local_res8,param_4);
          }
          param_2 = param_2 + -1;
          uVar13 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
        } while (1 < (longlong)uVar13);
        return;
      }
      goto LAB_1805a5567;
    }
    FUN_1805a5810(&local_38,param_1,param_2,param_4);
    puVar11 = local_30;
    puVar6 = local_38;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)local_38 - (longlong)param_1 & 0xfffffffffffffff8U) <
        (longlong)((longlong)param_2 - (longlong)local_30 & 0xfffffffffffffff8U)) {
      FUN_1805a54b0(param_1,local_38,param_3,param_4);
      puVar6 = param_2;
      param_1 = puVar11;
    }
    else {
      FUN_1805a54b0(local_30,param_2,param_3,param_4);
    }
    lVar4 = (longlong)puVar6 - (longlong)param_1;
    param_2 = puVar6;
  } while( true );
}




/* FUN_1805a57b0 @ 0x1805a57b0 */

void FUN_1805a57b0(void *param_1,char param_2)

{
  if (param_2 != '\0') {
    free(param_1);
  }
  return;
}




/* FUN_1805a57e0 @ 0x1805a57e0 */

TypeDescriptor * FUN_1805a57e0(void)

{
  return &std::
          _Binder<std::_Unforced,void_(__cdecl_Animation_clip::*)(void)___ptr64,Animation_clip*___ptr64>
          ::RTTI_Type_Descriptor;
}




/* FUN_1805a57f0 @ 0x1805a57f0 */

undefined8 * FUN_1805a57f0(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_Animation_clip::*)(void)___ptr64,Animation_clip*___ptr64>,void>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  return param_2;
}




/* FUN_1805a5810 @ 0x1805a5810 */

ulonglong * FUN_1805a5810(ulonglong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  
  puVar5 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 4);
  lVar4 = (longlong)param_3 + (-8 - (longlong)param_2) >> 3;
  if (lVar4 < 0x29) {
    FUN_1805a6040(param_2,puVar5,param_3 + -1);
  }
  else {
    lVar4 = lVar4 + 1 >> 3;
    FUN_1805a6040(param_2,param_2 + lVar4,param_2 + lVar4 * 2);
    FUN_1805a6040(puVar5 + -lVar4,puVar5,puVar5 + lVar4);
    FUN_1805a6040(param_3 + lVar4 * -2 + -1,param_3 + (-1 - lVar4),param_3 + -1);
    FUN_1805a6040(param_2 + lVar4,puVar5,param_3 + (-1 - lVar4));
  }
  puVar8 = puVar5 + 1;
  if (param_2 < puVar5) {
    uVar7 = *puVar5;
    do {
      uVar11 = puVar5[-1];
      puVar10 = puVar5 + -1;
      iVar1 = FUN_1805a4410(uVar11);
      iVar2 = FUN_1805a4410(uVar7);
      uVar7 = uVar11;
      if ((iVar2 < iVar1) || (iVar1 < iVar2)) break;
      puVar5 = puVar10;
    } while (param_2 < puVar10);
  }
  puVar10 = puVar8;
  puVar6 = puVar5;
  if (puVar8 < param_3) {
    uVar3 = FUN_1805a4410(*puVar5);
    uVar9 = (ulonglong)uVar3;
    do {
      iVar1 = FUN_1805a4410(*puVar8);
      puVar10 = puVar8;
      if (((int)uVar9 < iVar1) || (iVar1 < (int)uVar9)) break;
      puVar8 = puVar8 + 1;
      puVar10 = puVar8;
    } while (puVar8 < param_3);
  }
joined_r0x0001805a5953:
  do {
    puVar12 = puVar5;
    if (param_3 <= puVar10) {
joined_r0x0001805a5990:
      for (; param_2 < puVar5; puVar5 = puVar5 + -1) {
        puVar12 = puVar12 + -1;
        uVar7 = *puVar12;
        iVar1 = FUN_1805a4410(uVar7);
        iVar2 = FUN_1805a4410(*puVar6);
        if (iVar1 <= iVar2) {
          if (iVar1 < iVar2) break;
          puVar6 = puVar6 + -1;
          if (puVar6 != puVar12) {
            uVar11 = *puVar6;
            *puVar6 = uVar7;
            *puVar12 = uVar11;
          }
        }
      }
      if (puVar5 == param_2) {
        if (puVar10 == param_3) {
          *param_1 = (ulonglong)puVar6;
          param_1[1] = (ulonglong)puVar8;
          return param_1;
        }
        if (puVar8 != puVar10) {
          uVar7 = *puVar6;
          *puVar6 = *puVar8;
          *puVar8 = uVar7;
        }
        puVar8 = puVar8 + 1;
        uVar7 = *puVar6;
        *puVar6 = *puVar10;
        *puVar10 = uVar7;
        puVar10 = puVar10 + 1;
        puVar6 = puVar6 + 1;
      }
      else {
        puVar5 = puVar5 + -1;
        if (puVar10 == param_3) {
          puVar6 = puVar6 + -1;
          if (puVar5 == puVar6) {
            puVar12 = puVar8 + -1;
            puVar8 = puVar8 + -1;
            uVar7 = *puVar6;
            *puVar6 = *puVar12;
            *puVar8 = uVar7;
          }
          else {
            puVar8 = puVar8 + -1;
            uVar7 = *puVar5;
            *puVar5 = *puVar6;
            *puVar6 = uVar7;
            *puVar6 = *puVar8;
            *puVar8 = uVar7;
          }
        }
        else {
          uVar7 = *puVar10;
          *puVar10 = *puVar5;
          *puVar5 = uVar7;
          puVar10 = puVar10 + 1;
        }
      }
      goto joined_r0x0001805a5953;
    }
    iVar1 = FUN_1805a4410(*puVar6);
    uVar7 = *puVar10;
    iVar2 = FUN_1805a4410(uVar7);
    if (iVar1 <= iVar2) {
      puVar12 = puVar5;
      if (iVar1 < iVar2) goto joined_r0x0001805a5990;
      if (puVar8 != puVar10) {
        uVar11 = *puVar8;
        *puVar8 = uVar7;
        *puVar10 = uVar11;
      }
      puVar8 = puVar8 + 1;
    }
    puVar10 = puVar10 + 1;
  } while( true );
}




/* FUN_1805a5a90 @ 0x1805a5a90 */

void FUN_1805a5a90(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001805a5a97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x10));
  return;
}




/* FUN_1805a5aa0 @ 0x1805a5aa0 */

void FUN_1805a5aa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined8 uStack_10;
  
  puVar2 = (undefined8 *)*param_4;
  cVar1 = *(char *)puVar2[3];
  uVar4 = FUN_1805a3d40(param_1,param_2,cVar1);
  FUN_1805a3e00(*puVar2,uVar4,puVar2[1],*(undefined8 *)puVar2[2],cVar1 != '\0');
  if (*(char *)puVar2[4] != '\0') {
    lVar3 = *(longlong *)puVar2[2];
    local_18 = *(undefined8 *)(lVar3 + 0x24);
    uStack_10 = *(undefined8 *)(lVar3 + 0x2c);
    FUN_1805a3eb0(*(undefined1 *)puVar2[3],uVar4,&local_18,*(undefined4 *)(lVar3 + 0xc),
                  *(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 8),*(undefined1 *)puVar2[3])
    ;
  }
  return;
}




/* FUN_1805a5b40 @ 0x1805a5b40 */

TypeDescriptor * FUN_1805a5b40(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_68af00e79f8d4517957b39dc4042bfa4>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      puVar3[4] = puVar1[4];
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_1805a5c20 @ 0x1805a5c20 */

void FUN_1805a5c20(ulonglong *param_1)

{
  ulonglong *puVar1;
  
  FUN_180722320(
               "%s animation\'s file could not be read. Try checking properties and re-saving the animation from editor."
               );
  for (puVar1 = *(ulonglong **)
                 (*(longlong *)(DAT_180da4c20 + 8) +
                 (*param_1 % (ulonglong)*(uint *)(DAT_180da4c20 + 0x10)) * 8);
      puVar1 != (ulonglong *)0x0; puVar1 = (ulonglong *)puVar1[7]) {
    if (*param_1 == *puVar1) goto LAB_1805a5c80;
  }
  puVar1 = (ulonglong *)0x0;
LAB_1805a5c80:
  if (puVar1 == (ulonglong *)0x0) {
    *(undefined1 *)
     (*(longlong *)(*(longlong *)(DAT_180da4c20 + 8) + *(longlong *)(DAT_180da4c20 + 0x10) * 8) +
     0x34) = 1;
    return;
  }
  *(undefined1 *)((longlong)puVar1 + 0x34) = 1;
  return;
}




/* FUN_1805a5cb0 @ 0x1805a5cb0 */

TypeDescriptor * FUN_1805a5cb0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_26e440b902cb9bc7f86ca8c91e9e6d64>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1805a5cf0 @ 0x1805a5cf0 */

void FUN_1805a5cf0(undefined8 *param_1,size_t param_2,undefined4 param_3,ulonglong *param_4)

{
  ulonglong *puVar1;
  
  for (puVar1 = *(ulonglong **)
                 (*(longlong *)(DAT_180da4c20 + 8) +
                 (*param_4 % (ulonglong)*(uint *)(DAT_180da4c20 + 0x10)) * 8);
      puVar1 != (ulonglong *)0x0; puVar1 = (ulonglong *)puVar1[7]) {
    if (*param_4 == *puVar1) goto LAB_1805a5d44;
  }
  puVar1 = (ulonglong *)0x0;
LAB_1805a5d44:
  if (puVar1 == (ulonglong *)0x0) {
    puVar1 = *(ulonglong **)
              (*(longlong *)(DAT_180da4c20 + 8) + *(longlong *)(DAT_180da4c20 + 0x10) * 8);
  }
  *(undefined1 *)((longlong)puVar1 + 0x22) = 4;
  rgl_buffer_allocate(puVar1 + 1,param_2);
  memcpy((void *)puVar1[1],(void *)*param_1,param_2);
  puVar1[5] = param_2;
  *(undefined4 *)(puVar1 + 6) = param_3;
  *(undefined1 *)((longlong)puVar1 + 0x34) = 1;
  return;
}




/* FUN_1805a5da0 @ 0x1805a5da0 */

TypeDescriptor * FUN_1805a5da0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_0101b3129c638866ed19d189047e3259>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1805a5e10 @ 0x1805a5e10 */

TypeDescriptor * FUN_1805a5e10(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_6e34e3f2f1fcdc66173023a12cd63c72>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1805a5e60 @ 0x1805a5e60 */

TypeDescriptor * FUN_1805a5e60(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_7ddb13e81b815e6c585b935b27b366d8>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1805a5ea0 @ 0x1805a5ea0 */

void FUN_1805a5ea0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_1 < param_2) {
    lVar1 = (longlong)param_1 * 0xe0;
    uVar2 = (ulonglong)(uint)(param_2 - param_1);
    do {
      FUN_1805a2550(*(longlong *)(*param_3 + 0x80) + lVar1);
      lVar1 = lVar1 + 0xe0;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}




/* FUN_1805a5f40 @ 0x1805a5f40 */

void FUN_1805a5f40(longlong param_1,longlong param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = (longlong)(param_3 - 1) >> 1;
  lVar6 = param_2;
  while (lVar6 < lVar5) {
    lVar4 = lVar6 * 2;
    iVar2 = FUN_1805a4410(*(undefined8 *)(param_1 + 0x10 + lVar6 * 0x10));
    iVar3 = FUN_1805a4410(*(undefined8 *)(param_1 + 8 + lVar4 * 8));
    lVar4 = (ulonglong)(iVar2 <= iVar3) + 1 + lVar4;
    *(undefined8 *)(param_1 + lVar6 * 8) = *(undefined8 *)(param_1 + lVar4 * 8);
    lVar6 = lVar4;
  }
  if ((lVar6 == lVar5) && ((param_3 & 1) == 0)) {
    *(undefined8 *)(param_1 + lVar6 * 8) = *(undefined8 *)(param_1 + -8 + param_3 * 8);
    lVar6 = param_3 - 1;
  }
  if (param_2 < lVar6) {
    do {
      lVar5 = lVar6 + -1 >> 1;
      uVar1 = *(undefined8 *)(param_1 + lVar5 * 8);
      iVar2 = FUN_1805a4410(uVar1);
      iVar3 = FUN_1805a4410(*param_4);
      if (iVar2 <= iVar3) goto LAB_1805a6018;
      *(undefined8 *)(param_1 + lVar6 * 8) = uVar1;
      lVar6 = lVar5;
    } while (param_2 < lVar5);
    *(undefined8 *)(param_1 + lVar5 * 8) = *param_4;
  }
  else {
LAB_1805a6018:
    *(undefined8 *)(param_1 + lVar6 * 8) = *param_4;
  }
  return;
}




/* FUN_1805a6040 @ 0x1805a6040 */

void FUN_1805a6040(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_1;
  uVar5 = *param_2;
  puVar3 = param_3;
  iVar1 = FUN_1805a4410(uVar4);
  iVar2 = FUN_1805a4410(uVar5);
  if (iVar1 < iVar2) {
    *param_2 = uVar4;
    *param_1 = uVar5;
    uVar5 = *param_2;
  }
  uVar4 = *puVar3;
  iVar1 = FUN_1805a4410(uVar4);
  iVar2 = FUN_1805a4410(uVar5);
  if (iVar2 < iVar1) {
    *param_3 = uVar5;
    *param_2 = uVar4;
    uVar5 = *param_1;
    iVar1 = FUN_1805a4410(uVar5);
    iVar2 = FUN_1805a4410(uVar4);
    if (iVar1 < iVar2) {
      *param_2 = uVar5;
      *param_1 = uVar4;
    }
  }
  return;
}




/* FUN_1805a60e0 @ 0x1805a60e0 */

undefined8 *
FUN_1805a60e0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined4 *param_4,
             ulonglong *param_5)

{
  uint uVar1;
  void *pvVar2;
  void *_Src;
  longlong *plVar3;
  ulonglong *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  void *pvVar11;
  longlong lVar12;
  size_t sVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x2c));
  plVar3 = (longlong *)param_5;
  uVar5 = param_4[1];
  uVar6 = param_4[2];
  uVar7 = param_4[3];
  *(undefined4 *)puVar9 = *param_4;
  *(undefined4 *)((longlong)puVar9 + 4) = uVar5;
  *(undefined4 *)(puVar9 + 1) = uVar6;
  *(undefined4 *)((longlong)puVar9 + 0xc) = uVar7;
  puVar9[2] = *(ulonglong *)(param_4 + 4);
  puVar4 = puVar9 + 3;
  lVar12 = (longlong)(param_5[1] - *param_5) >> 3;
  uVar1 = *(uint *)(param_5 + 3);
  *(uint *)(puVar9 + 6) = uVar1;
  uVar14 = 0;
  uVar10 = uVar14;
  if (lVar12 != 0) {
    uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,uVar1 & 0xff);
  }
  *puVar4 = uVar10;
  puVar9[4] = uVar10;
  puVar9[5] = uVar10 + lVar12 * 8;
  pvVar11 = (void *)*puVar4;
  pvVar2 = (void *)plVar3[1];
  _Src = (void *)*plVar3;
  if (_Src != pvVar2) {
    sVar13 = (longlong)pvVar2 - (longlong)_Src;
    pvVar11 = memmove(pvVar11,_Src,sVar13);
    pvVar11 = (void *)((longlong)pvVar11 + ((longlong)sVar13 >> 3) * 8);
  }
  puVar9[4] = (ulonglong)pvVar11;
  puVar9[7] = 0;
  uVar15 = puVar9[1] ^ puVar9[2] ^ *puVar9;
  uVar10 = uVar15 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 8) + uVar10 * 8);
  do {
    if (plVar3 == (longlong *)0x0) {
LAB_1805a6222:
      param_5 = puVar9;
      FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if ((char)param_5 == '\0') {
        pvVar11 = *(void **)(param_1 + 8);
      }
      else {
        uVar8 = (ulonglong)param_5 >> 0x20;
        uVar10 = uVar15 % uVar8;
        sVar13 = uVar8 * 8;
        pvVar11 = (void *)crash_write_dump(DAT_180d9d9a8,sVar13 + 8,8,*(undefined1 *)(param_1 + 0x2c));
        memset(pvVar11,0,sVar13);
        *(undefined8 *)(sVar13 + (longlong)pvVar11) = 0xffffffffffffffff;
        if (*(longlong *)(param_1 + 0x10) == 0) {
          lVar12 = *(longlong *)(param_1 + 8);
          uVar15 = 0;
        }
        else {
          do {
            lVar12 = *(longlong *)(param_1 + 8);
            puVar4 = *(ulonglong **)(lVar12 + uVar14 * 8);
            while (puVar4 != (ulonglong *)0x0) {
              uVar15 = (puVar4[2] ^ puVar4[1] ^ *puVar4) % uVar8;
              *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar14 * 8) = puVar4[7];
              puVar4[7] = *(ulonglong *)((longlong)pvVar11 + uVar15 * 8);
              *(ulonglong **)((longlong)pvVar11 + uVar15 * 8) = puVar4;
              lVar12 = *(longlong *)(param_1 + 8);
              puVar4 = *(ulonglong **)(lVar12 + uVar14 * 8);
            }
            uVar14 = uVar14 + 1;
            uVar15 = *(ulonglong *)(param_1 + 0x10);
          } while (uVar14 < uVar15);
        }
        if ((1 < uVar15) && (lVar12 != 0)) {
          FUN_18074b280(lVar12);
        }
        *(ulonglong *)(param_1 + 0x10) = uVar8;
        *(void **)(param_1 + 8) = pvVar11;
      }
      puVar9[7] = *(ulonglong *)((longlong)pvVar11 + uVar10 * 8);
      *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar10 * 8) = puVar9;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar12 = *(longlong *)(param_1 + 8);
      *param_2 = puVar9;
      param_2[1] = lVar12 + uVar10 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    lVar12 = *puVar9 - *plVar3;
    if ((lVar12 == 0) && (lVar12 = puVar9[1] - plVar3[1], lVar12 == 0)) {
      lVar12 = puVar9[2] - plVar3[2];
    }
    if (lVar12 == 0) {
      if (plVar3 != (longlong *)0x0) {
        param_5 = puVar4;
        if (*puVar4 != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(puVar9);
        lVar12 = *(longlong *)(param_1 + 8);
        *param_2 = plVar3;
        param_2[1] = lVar12 + uVar10 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      goto LAB_1805a6222;
    }
    plVar3 = (longlong *)plVar3[7];
  } while( true );
}




/* find_face_animation_record @ 0x1805a63c0 */

undefined4 find_face_animation_record(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined8 local_res8;
  
  if (*(int *)(param_2 + 0x10) != 0) {
    lVar3 = DAT_180d95e78 + 0x50;
    local_res8 = param_1;
    plVar1 = (longlong *)tree_map_find_by_string(lVar3,&local_res8,param_2);
    if (*plVar1 != lVar3) {
      return *(undefined4 *)(*plVar1 + 0x40);
    }
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
    }
    FUN_1807223c0("Could not find face animation record with name: %s",puVar2);
  }
  return 0xffffffff;
}




/* FUN_1805a6440 @ 0x1805a6440 */

void FUN_1805a6440(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong local_28;
  longlong lStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  uVar4 = 0;
  *(uint *)(param_1 + 0x2d4) = *(uint *)(param_1 + 0x2d4) | 0x10000000;
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0x2e0);
    if (((iVar1 != -1) && ((ulonglong)(longlong)iVar1 < *(ulonglong *)(lVar2 + 0x99100))) &&
       ((*(ulonglong *)(*(longlong *)(lVar2 + 0x990f8) + (longlong)iVar1 * 0x10) &
        0xffffffff00000000) != 0)) {
      FUN_18041e1b0(lVar2 + 0x990a8,param_1,0xffffffff00000000,param_4,0,0xfffffffffffffffe);
    }
  }
  local_28 = 0;
  lStack_20 = 0;
  local_18 = 0;
  local_10 = 3;
  FUN_180343110(param_1,&local_28,0,param_4,1);
  uVar5 = uVar4;
  if (lStack_20 - local_28 >> 3 != 0) {
    do {
      FUN_1805a6440(*(undefined8 *)(uVar5 + local_28));
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 < (ulonglong)(lStack_20 - local_28 >> 3));
  }
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805a6550 @ 0x1805a6550 */

void FUN_1805a6550(longlong param_1,longlong param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  byte bVar14;
  uint uVar15;
  longlong lVar16;
  uint *puVar17;
  int *piVar18;
  longlong *plVar19;
  undefined1 uVar20;
  int iVar21;
  longlong lVar22;
  float fVar23;
  float fVar24;
  uint local_348;
  uint local_344;
  ulonglong local_340;
  longlong local_338;
  longlong local_330;
  uint *local_328;
  uint *local_320;
  longlong *local_318;
  longlong *local_310;
  longlong local_308;
  longlong local_300;
  longlong *local_2f8;
  longlong *local_2f0;
  longlong *local_2e8;
  longlong *local_2e0;
  longlong local_2d8;
  ulonglong local_2d0;
  longlong local_2c8;
  longlong local_2c0;
  uint local_2b8;
  undefined1 local_2b4;
  longlong *local_2b0;
  longlong *local_2a8;
  undefined4 local_2a0;
  uint local_298;
  undefined1 local_294;
  longlong *local_290;
  longlong *local_288;
  undefined4 local_280;
  uint local_278;
  undefined1 local_274;
  undefined8 local_270;
  longlong *local_268;
  undefined4 local_260;
  uint local_258;
  undefined1 local_254;
  undefined1 local_253;
  longlong *local_250;
  longlong *local_248;
  undefined4 local_240;
  longlong local_23c;
  longlong lStack_234;
  longlong local_22c;
  longlong lStack_224;
  longlong local_21c;
  longlong lStack_214;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  float local_1f4;
  uint local_1e8;
  undefined1 local_1e4;
  undefined1 local_1e3;
  longlong *local_1e0;
  longlong *local_1d8;
  undefined4 local_1d0;
  longlong local_1cc;
  longlong lStack_1c4;
  longlong local_1bc;
  longlong lStack_1b4;
  longlong local_1ac;
  longlong lStack_1a4;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 local_188;
  float local_184;
  uint local_178;
  undefined1 local_174;
  undefined1 local_173;
  longlong *local_170;
  longlong *local_168;
  undefined4 local_160;
  longlong local_15c;
  longlong lStack_154;
  longlong local_14c;
  longlong lStack_144;
  longlong local_13c;
  longlong lStack_134;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  uint local_108;
  undefined1 local_104;
  undefined1 local_103;
  longlong *local_100;
  longlong *local_f8;
  undefined4 local_f0;
  longlong local_ec;
  longlong lStack_e4;
  longlong local_dc;
  longlong lStack_d4;
  longlong local_cc;
  longlong lStack_c4;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  uint local_98;
  undefined1 local_94;
  undefined8 local_90;
  longlong *local_88;
  undefined4 local_80;
  undefined8 local_78;
  uint local_70;
  longlong *local_68;
  uint local_60;
  longlong *local_58;
  
  if (((param_2 != 0) && (local_78 = 0xfffffffffffffffe, '\0' < *(char *)(param_2 + 0x20))) &&
     (local_2c0 = (longlong)
                  (int)(*(longlong *)(param_2 + 0x188) - *(longlong *)(param_2 + 0x180) >> 3),
     0 < local_2c0)) {
    local_300 = 0;
    do {
      local_330 = *(longlong *)(*(longlong *)(param_2 + 0x180) + local_300 * 8);
      local_308 = 0;
      local_2c8 = (longlong)
                  (int)(*(longlong *)(local_330 + 0xb8) - *(longlong *)(local_330 + 0xb0) >> 3);
      if (0 < local_2c8) {
        do {
          lVar16 = local_330;
          plVar12 = *(longlong **)(*(longlong *)(local_330 + 0xb0) + local_308 * 8);
          local_318 = plVar12;
          iVar3 = (**(code **)(*plVar12 + 0xa0))(plVar12);
          iVar4 = (int)param_3 >> 10;
          if (iVar3 == 0) {
            uVar5 = param_4;
            if ((*(byte *)((longlong)plVar12 + 0x3b4) & 1) != 0) {
              uVar5 = 8;
            }
            local_348 = 0;
            local_338 = (longlong)(int)uVar5;
            if (0 < (int)uVar5) {
              local_340 = 0x2c;
              puVar6 = (uint *)(param_1 + 0x100);
              do {
                uVar5 = (int)plVar12[0xb] - 1;
                if ((int)local_348 < 0) {
                  uVar15 = 0;
                }
                else {
                  uVar15 = local_348;
                  if ((int)uVar5 < (int)local_348) {
                    uVar15 = uVar5;
                  }
                }
                uVar5 = 1 << ((byte)uVar15 & 0x1f);
                iVar3 = 0;
                lVar16 = plVar12[7];
                local_344 = uVar5;
                if (plVar12[8] - lVar16 >> 4 != 0) {
                  lVar22 = 0;
                  do {
                    if ((*(uint *)(lVar16 + 8 + lVar22) & uVar5) != 0) {
                      if (*(code **)(*plVar12 + 0x168) == FUN_1802bf210) {
                        plVar11 = plVar12 + 0x66;
                      }
                      else {
                        plVar11 = (longlong *)(**(code **)(*plVar12 + 0x168))(plVar12);
                      }
                      plVar13 = *(longlong **)(lVar16 + lVar22);
                      local_254 = (undefined1)
                                  ((uint)((int)local_330 - *(int *)(param_2 + 0x18)) >> 8);
                      local_253 = (undefined1)plVar12[0x76];
                      local_258 = param_3;
                      local_250 = plVar13;
                      if (plVar13 != (longlong *)0x0) {
                        (**(code **)(*plVar13 + 0x28))(plVar13);
                      }
                      local_248 = plVar12;
                      (**(code **)(*plVar12 + 0x28))(plVar12);
                      local_240 = (**(code **)(*plVar12 + 0xa0))(plVar12);
                      local_23c = *plVar11;
                      lStack_234 = plVar11[1];
                      local_22c = plVar11[2];
                      lStack_224 = plVar11[3];
                      local_21c = plVar11[4];
                      lStack_214 = plVar11[5];
                      local_20c = (undefined4)plVar11[6];
                      uStack_208 = *(undefined4 *)((longlong)plVar11 + 0x34);
                      uStack_204 = (undefined4)plVar11[7];
                      uStack_200 = *(undefined4 *)((longlong)plVar11 + 0x3c);
                      local_1fc = (undefined4)plVar12[0xd];
                      if (*(code **)(*plVar12 + 0x1a8) == FUN_1802bf220) {
                        lVar16 = (longlong)plVar12 + 0x214;
                      }
                      else {
                        lVar16 = (**(code **)(*plVar12 + 0x1a8))(plVar12);
                      }
                      local_1f8 = *(undefined4 *)(lVar16 + 0x30);
                      fVar23 = *(float *)((longlong)plVar13 + 0x28c) -
                               *(float *)((longlong)plVar13 + 0x27c);
                      local_1f4 = *(float *)(plVar13 + 0x51) - *(float *)(plVar13 + 0x4f);
                      fVar24 = *(float *)((longlong)plVar13 + 0x284) -
                               *(float *)((longlong)plVar13 + 0x274);
                      if (local_1f4 <= fVar24) {
                        if (fVar23 <= local_1f4) {
                          local_1f4 = fVar23;
                        }
                      }
                      else {
                        local_1f4 = fVar23;
                        if (fVar24 <= fVar23) {
                          local_1f4 = fVar24;
                        }
                      }
                      uVar5 = *(uint *)((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                        0xd8 + *(longlong *)
                                                (*(longlong *)(param_1 + 11000) +
                                                (longlong)iVar4 * 8) + local_340);
                      lVar16 = (longlong)(int)(*puVar6 & uVar5) * 0x68 + 0x28 +
                               *(longlong *)
                                (*(longlong *)(puVar6 + -8) + (longlong)((int)uVar5 >> 10) * 8);
                      uVar1 = *(ulonglong *)(lVar16 + 8);
                      if (uVar1 < *(ulonglong *)(lVar16 + 0x10)) {
                        *(ulonglong *)(lVar16 + 8) = uVar1 + 0x68;
                        FUN_1805b7140(uVar1);
                        plVar11 = plVar12;
                      }
                      else {
                        FUN_1805b7540(lVar16,&local_258);
                        plVar13 = local_250;
                        plVar11 = local_248;
                      }
                      if (plVar11 != (longlong *)0x0) {
                        (**(code **)(*plVar11 + 0x38))(plVar11);
                      }
                      uVar5 = local_344;
                      if (plVar13 != (longlong *)0x0) {
                        (**(code **)(*plVar13 + 0x38))(plVar13);
                        uVar5 = local_344;
                      }
                    }
                    iVar3 = iVar3 + 1;
                    lVar22 = lVar22 + 0x10;
                    lVar16 = plVar12[7];
                  } while ((ulonglong)(longlong)iVar3 < (ulonglong)(plVar12[8] - lVar16 >> 4));
                }
                local_348 = local_348 + 1;
                puVar6 = puVar6 + 0x16;
                local_340 = local_340 + 4;
                local_338 = local_338 + -1;
              } while (local_338 != 0);
              local_338 = 0;
            }
          }
          else {
            iVar3 = (**(code **)(*plVar12 + 0xa0))(plVar12);
            iVar21 = (int)lVar16;
            if (iVar3 == 3) {
              plVar11 = (longlong *)plVar12[9];
              local_348 = param_4;
              if ((*(byte *)((longlong)plVar11 + 0x3b4) & 1) != 0) {
                local_348 = 8;
              }
              uVar20 = (undefined1)((uint)(iVar21 - *(int *)(param_2 + 0x18)) >> 8);
              local_90 = 0;
              local_98 = param_3;
              local_94 = uVar20;
              local_88 = plVar12;
              (**(code **)(*plVar12 + 0x28))(plVar12);
              local_80 = 0;
              piVar18 = (int *)(param_1 + 0x5b8);
              if ((*(longlong *)(param_1 + 0x5d0) - *(longlong *)(param_1 + 0x5c8) &
                  0xfffffffffffffffcU) == 0) {
                FUN_1805b5ce0(piVar18);
              }
              puVar6 = (uint *)(*(longlong *)(param_1 + 0x5d0) + -4);
              uVar5 = *puVar6;
              local_340 = CONCAT44(local_340._4_4_,uVar5);
              *(uint **)(param_1 + 0x5d0) = puVar6;
              iVar3 = *(int *)(param_1 + 0x5bc);
              if (*(int *)(param_1 + 0x5bc) <= (int)uVar5) {
                iVar3 = uVar5 + 1;
              }
              *(int *)(param_1 + 0x5bc) = iVar3;
              lVar16 = *(longlong *)
                        (*(longlong *)(param_1 + 0x5e8) + (longlong)((int)uVar5 >> 10) * 8);
              lVar22 = (longlong)(int)(*(uint *)(param_1 + 0x608) & uVar5);
              iVar3 = *piVar18;
              *piVar18 = iVar3 + 1;
              *(int *)(lVar16 + lVar22 * 0x28) = iVar3;
              *(uint *)(lVar16 + 4 + lVar22 * 0x28) = uVar5;
              local_310 = (longlong *)(lVar22 * 0x28 + 8 + lVar16);
              *local_310 = 0;
              local_310[2] = 0;
              local_310[3] = 0;
              local_310[1] = 0;
              local_310[2] = 0;
              *(undefined4 *)(local_310 + 3) = 0;
              lVar16 = *(longlong *)
                        (*(longlong *)(param_1 + 0x5e8) + (longlong)((int)uVar5 >> 10) * 8);
              lVar22 = (longlong)(int)(*(uint *)(param_1 + 0x608) & uVar5);
              *(uint *)(lVar16 + 8 + lVar22 * 0x28) = param_3;
              *(undefined1 *)(lVar16 + 0xc + lVar22 * 0x28) = uVar20;
              local_2f8 = *(longlong **)(lVar16 + 0x10 + lVar22 * 0x28);
              *(undefined8 *)(lVar16 + 0x10 + lVar22 * 0x28) = 0;
              if (local_2f8 != (longlong *)0x0) {
                (**(code **)(*local_2f8 + 0x38))();
              }
              local_2f0 = plVar12;
              (**(code **)(*plVar12 + 0x28))(plVar12);
              local_2f0 = *(longlong **)(lVar16 + 0x18 + lVar22 * 0x28);
              *(longlong **)(lVar16 + 0x18 + lVar22 * 0x28) = plVar12;
              if (local_2f0 != (longlong *)0x0) {
                (**(code **)(*local_2f0 + 0x38))();
              }
              *(undefined4 *)(lVar16 + 0x20 + lVar22 * 0x28) = 0;
              local_338 = (longlong)iVar4;
              lVar16 = *(longlong *)(*(longlong *)(param_1 + 11000) + local_338 * 8);
              lVar22 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8;
              puVar6 = *(uint **)(lVar16 + 0x78 + lVar22);
              if (puVar6 < *(uint **)(lVar16 + 0x80 + lVar22)) {
                *(uint **)(lVar16 + 0x78 + lVar22) = puVar6 + 1;
                *puVar6 = uVar5;
              }
              else {
                puVar17 = *(uint **)(lVar16 + 0x70 + lVar22);
                lVar7 = (longlong)puVar6 - (longlong)puVar17 >> 2;
                if (lVar7 == 0) {
                  lVar7 = 1;
LAB_1805a6af1:
                  puVar8 = (undefined4 *)
                           crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 4,
                                         *(undefined1 *)(lVar16 + 0x88 + lVar22));
                  puVar6 = *(uint **)(lVar16 + 0x78 + lVar22);
                  puVar17 = *(uint **)(lVar16 + 0x70 + lVar22);
                }
                else {
                  lVar7 = lVar7 * 2;
                  if (lVar7 != 0) goto LAB_1805a6af1;
                  puVar8 = (undefined4 *)0x0;
                }
                puVar10 = puVar8;
                if (puVar17 != puVar6) {
                  pvVar9 = memmove(puVar8,puVar17,(longlong)puVar6 - (longlong)puVar17);
                  puVar10 = (undefined4 *)
                            ((longlong)pvVar9 + ((longlong)puVar6 - (longlong)puVar17 >> 2) * 4);
                }
                *puVar10 = (int)local_340;
                if (*(longlong *)(lVar16 + 0x70 + lVar22) != 0) {
                  FUN_18074b280();
                }
                *(undefined4 **)(lVar16 + 0x70 + lVar22) = puVar8;
                *(undefined4 **)(lVar16 + 0x78 + lVar22) = puVar10 + 1;
                *(undefined4 **)(lVar16 + 0x80 + lVar22) = puVar8 + lVar7;
              }
              lVar16 = local_338;
              local_70 = param_3;
              local_68 = plVar12;
              (**(code **)(*plVar12 + 0x28))(plVar12);
              piVar18 = (int *)(param_1 + 0x560);
              if ((*(longlong *)(param_1 + 0x578) - *(longlong *)(param_1 + 0x570) &
                  0xfffffffffffffffcU) == 0) {
                FUN_1805b5f20(piVar18);
              }
              puVar6 = (uint *)(*(longlong *)(param_1 + 0x578) + -4);
              uVar5 = *puVar6;
              local_340 = CONCAT44(local_340._4_4_,uVar5);
              *(uint **)(param_1 + 0x578) = puVar6;
              iVar3 = *(int *)(param_1 + 0x564);
              if (*(int *)(param_1 + 0x564) <= (int)uVar5) {
                iVar3 = uVar5 + 1;
              }
              *(int *)(param_1 + 0x564) = iVar3;
              lVar22 = *(longlong *)
                        (*(longlong *)(param_1 + 0x590) + (longlong)((int)uVar5 >> 10) * 8);
              lVar7 = (longlong)(int)(*(uint *)(param_1 + 0x5b0) & uVar5);
              iVar3 = *piVar18;
              *piVar18 = iVar3 + 1;
              *(int *)(lVar22 + lVar7 * 0x18) = iVar3;
              *(uint *)(lVar22 + 4 + lVar7 * 0x18) = uVar5;
              local_310 = (longlong *)(lVar7 * 0x18 + 8 + lVar22);
              *local_310 = 0;
              local_310[1] = 0;
              lVar22 = *(longlong *)
                        (*(longlong *)(param_1 + 0x590) + (longlong)((int)uVar5 >> 10) * 8);
              lVar7 = (longlong)(int)(*(uint *)(param_1 + 0x5b0) & uVar5);
              *(uint *)(lVar22 + 8 + lVar7 * 0x18) = param_3;
              local_2e8 = plVar12;
              (**(code **)(*plVar12 + 0x28))(plVar12);
              local_2e8 = *(longlong **)(lVar22 + 0x10 + lVar7 * 0x18);
              *(longlong **)(lVar22 + 0x10 + lVar7 * 0x18) = plVar12;
              if (local_2e8 != (longlong *)0x0) {
                (**(code **)(*local_2e8 + 0x38))();
              }
              lVar16 = *(longlong *)(*(longlong *)(param_1 + 11000) + lVar16 * 8);
              lVar22 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8;
              puVar6 = *(uint **)(lVar16 + 0x58 + lVar22);
              if (puVar6 < *(uint **)(lVar16 + 0x60 + lVar22)) {
                *(uint **)(lVar16 + 0x58 + lVar22) = puVar6 + 1;
                *puVar6 = uVar5;
              }
              else {
                puVar17 = *(uint **)(lVar16 + 0x50 + lVar22);
                lVar7 = (longlong)puVar6 - (longlong)puVar17 >> 2;
                if (lVar7 == 0) {
                  lVar7 = 1;
LAB_1805a6cd1:
                  puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 4);
                  puVar6 = *(uint **)(lVar16 + 0x58 + lVar22);
                  puVar17 = *(uint **)(lVar16 + 0x50 + lVar22);
                }
                else {
                  lVar7 = lVar7 * 2;
                  if (lVar7 != 0) goto LAB_1805a6cd1;
                  puVar8 = (undefined4 *)0x0;
                }
                puVar10 = puVar8;
                if (puVar17 != puVar6) {
                  pvVar9 = memmove(puVar8,puVar17,(longlong)puVar6 - (longlong)puVar17);
                  puVar10 = (undefined4 *)
                            ((longlong)pvVar9 + ((longlong)puVar6 - (longlong)puVar17 >> 2) * 4);
                }
                *puVar10 = (int)local_340;
                if (*(longlong *)(lVar16 + 0x50 + lVar22) != 0) {
                  FUN_18074b280();
                }
                *(undefined4 **)(lVar16 + 0x50 + lVar22) = puVar8;
                *(undefined4 **)(lVar16 + 0x58 + lVar22) = puVar10 + 1;
                *(undefined4 **)(lVar16 + 0x60 + lVar22) = puVar8 + lVar7;
              }
              local_344 = 0;
              local_320 = (uint *)(longlong)(int)local_348;
              if (0 < (longlong)local_320) {
                local_340 = 0x2c;
                puVar6 = (uint *)(param_1 + 0x100);
                do {
                  uVar1 = local_340;
                  uVar5 = (int)plVar11[0xb] - 1;
                  if ((int)local_344 < 0) {
                    uVar15 = 0;
                  }
                  else {
                    uVar15 = local_344;
                    if ((int)uVar5 < (int)local_344) {
                      uVar15 = uVar5;
                    }
                  }
                  uVar5 = 1 << ((byte)uVar15 & 0x1f);
                  iVar3 = 0;
                  lVar16 = plVar11[7];
                  local_348 = uVar5;
                  if (plVar11[8] - lVar16 >> 4 != 0) {
                    lVar22 = 0;
                    local_328 = puVar6;
                    do {
                      if ((*(uint *)(lVar22 + 8 + lVar16) & uVar5) != 0) {
                        if (*(code **)(*plVar11 + 0x168) == FUN_1802bf210) {
                          plVar12 = plVar11 + 0x66;
                        }
                        else {
                          plVar12 = (longlong *)(**(code **)(*plVar11 + 0x168))(plVar11);
                        }
                        plVar13 = *(longlong **)(lVar22 + lVar16);
                        local_1e4 = (undefined1)
                                    ((uint)((int)local_330 - *(int *)(param_2 + 0x18)) >> 8);
                        local_1e3 = (undefined1)plVar11[0x76];
                        local_1e8 = param_3;
                        local_1e0 = plVar13;
                        if (plVar13 != (longlong *)0x0) {
                          (**(code **)(*plVar13 + 0x28))(plVar13);
                        }
                        local_1d8 = plVar11;
                        (**(code **)(*plVar11 + 0x28))(plVar11);
                        local_1d0 = (**(code **)(*plVar11 + 0xa0))(plVar11);
                        local_1cc = *plVar12;
                        lStack_1c4 = plVar12[1];
                        local_1bc = plVar12[2];
                        lStack_1b4 = plVar12[3];
                        local_1ac = plVar12[4];
                        lStack_1a4 = plVar12[5];
                        local_19c = (undefined4)plVar12[6];
                        uStack_198 = *(undefined4 *)((longlong)plVar12 + 0x34);
                        uStack_194 = (undefined4)plVar12[7];
                        uStack_190 = *(undefined4 *)((longlong)plVar12 + 0x3c);
                        local_18c = (undefined4)plVar11[0xd];
                        if (*(code **)(*plVar11 + 0x1a8) == FUN_1802bf220) {
                          lVar16 = (longlong)plVar11 + 0x214;
                        }
                        else {
                          lVar16 = (**(code **)(*plVar11 + 0x1a8))(plVar11);
                        }
                        puVar6 = local_328;
                        local_188 = *(undefined4 *)(lVar16 + 0x30);
                        fVar23 = *(float *)((longlong)plVar13 + 0x28c) -
                                 *(float *)((longlong)plVar13 + 0x27c);
                        local_184 = *(float *)((longlong)plVar13 + 0x284) -
                                    *(float *)((longlong)plVar13 + 0x274);
                        if (*(float *)(plVar13 + 0x51) - *(float *)(plVar13 + 0x4f) <= local_184) {
                          local_184 = *(float *)(plVar13 + 0x51) - *(float *)(plVar13 + 0x4f);
                        }
                        if (fVar23 <= local_184) {
                          local_184 = fVar23;
                        }
                        uVar5 = *(uint *)(uVar1 + *(longlong *)
                                                   (*(longlong *)(param_1 + 11000) + local_338 * 8)
                                                  + (longlong)
                                                    (int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                                    0xd8);
                        lVar16 = (longlong)(int)(uVar5 & *local_328) * 0x68 +
                                 *(longlong *)
                                  (*(longlong *)(local_328 + -8) + (longlong)((int)uVar5 >> 10) * 8)
                                 + 0x28;
                        uVar2 = *(ulonglong *)(lVar16 + 8);
                        if (uVar2 < *(ulonglong *)(lVar16 + 0x10)) {
                          *(ulonglong *)(lVar16 + 8) = uVar2 + 0x68;
                          FUN_1805b7140(uVar2);
                          plVar12 = plVar11;
                        }
                        else {
                          FUN_1805b7540(lVar16,&local_1e8);
                          plVar13 = local_1e0;
                          plVar12 = local_1d8;
                        }
                        if (plVar12 != (longlong *)0x0) {
                          (**(code **)(*plVar12 + 0x38))(plVar12);
                        }
                        uVar5 = local_348;
                        if (plVar13 != (longlong *)0x0) {
                          (**(code **)(*plVar13 + 0x38))(plVar13);
                          uVar5 = local_348;
                        }
                      }
                      iVar3 = iVar3 + 1;
                      lVar22 = lVar22 + 0x10;
                      lVar16 = plVar11[7];
                    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(plVar11[8] - lVar16 >> 4));
                  }
                  local_344 = local_344 + 1;
                  puVar6 = puVar6 + 0x16;
                  local_340 = local_340 + 4;
                  local_320 = (uint *)((longlong)local_320 + -1);
                } while (local_320 != (uint *)0x0);
                local_320 = (uint *)0x0;
                plVar12 = local_318;
                local_328 = puVar6;
              }
              (**(code **)(*plVar12 + 0x38))(plVar12);
              (**(code **)(*plVar12 + 0x38))(plVar12);
            }
            else {
              iVar3 = (**(code **)(*plVar12 + 0xa0))(plVar12);
              if (iVar3 == 2) {
                if (*(char *)((longlong)plVar12 + 0xa9) != '\0') {
                  local_340 = local_340 & 0xffffffff00000000;
                  lVar22 = plVar12[6];
                  if (plVar12[7] - lVar22 >> 3 != 0) {
                    local_318 = (longlong *)0x0;
                    do {
                      plVar11 = *(longlong **)((longlong)local_318 + lVar22);
                      local_310 = plVar11;
                      iVar3 = (**(code **)(*plVar11 + 0xa0))(plVar11);
                      if (iVar3 == 0) {
                        uVar5 = param_4;
                        if ((*(byte *)((longlong)plVar11 + 0x3b4) & 1) != 0) {
                          uVar5 = 8;
                        }
                        local_344 = 0;
                        local_328 = (uint *)(longlong)(int)uVar5;
                        if (0 < (int)uVar5) {
                          local_338 = 0x2c;
                          puVar6 = (uint *)(param_1 + 0x100);
                          do {
                            iVar3 = (int)plVar11[0xb] + -1;
                            if ((int)local_344 < 0) {
                              bVar14 = 0;
                            }
                            else {
                              bVar14 = (byte)local_344;
                              if (iVar3 < (int)local_344) {
                                bVar14 = (byte)iVar3;
                              }
                            }
                            uVar5 = 1 << (bVar14 & 0x1f);
                            iVar3 = 0;
                            lVar22 = plVar11[7];
                            local_348 = uVar5;
                            if (plVar11[8] - lVar22 >> 4 != 0) {
                              lVar7 = 0;
                              local_320 = puVar6;
                              do {
                                if ((*(uint *)(lVar7 + 8 + lVar22) & uVar5) != 0) {
                                  if (*(code **)(*plVar11 + 0x168) == FUN_1802bf210) {
                                    plVar13 = plVar11 + 0x66;
                                  }
                                  else {
                                    plVar13 = (longlong *)(**(code **)(*plVar11 + 0x168))(plVar11);
                                  }
                                  plVar19 = *(longlong **)(lVar7 + lVar22);
                                  local_174 = (undefined1)
                                              ((uint)((int)lVar16 - *(int *)(param_2 + 0x18)) >> 8);
                                  local_173 = (undefined1)plVar11[0x76];
                                  local_178 = param_3;
                                  local_170 = plVar19;
                                  if (plVar19 != (longlong *)0x0) {
                                    (**(code **)(*plVar19 + 0x28))(plVar19);
                                  }
                                  local_168 = plVar12;
                                  (**(code **)(*plVar12 + 0x28))(plVar12);
                                  local_160 = (**(code **)(*plVar12 + 0xa0))(plVar12);
                                  local_15c = *plVar13;
                                  lStack_154 = plVar13[1];
                                  local_14c = plVar13[2];
                                  lStack_144 = plVar13[3];
                                  local_13c = plVar13[4];
                                  lStack_134 = plVar13[5];
                                  local_12c = (undefined4)plVar13[6];
                                  uStack_128 = *(undefined4 *)((longlong)plVar13 + 0x34);
                                  uStack_124 = (undefined4)plVar13[7];
                                  uStack_120 = *(undefined4 *)((longlong)plVar13 + 0x3c);
                                  local_11c = (undefined4)plVar11[0xd];
                                  if (*(code **)(*plVar11 + 0x1a8) == FUN_1802bf220) {
                                    lVar16 = (longlong)plVar11 + 0x214;
                                  }
                                  else {
                                    lVar16 = (**(code **)(*plVar11 + 0x1a8))(plVar11);
                                  }
                                  puVar6 = local_320;
                                  local_118 = *(undefined4 *)(lVar16 + 0x30);
                                  fVar23 = *(float *)((longlong)plVar19 + 0x28c) -
                                           *(float *)((longlong)plVar19 + 0x27c);
                                  local_114 = *(float *)(plVar19 + 0x51) -
                                              *(float *)(plVar19 + 0x4f);
                                  fVar24 = *(float *)((longlong)plVar19 + 0x284) -
                                           *(float *)((longlong)plVar19 + 0x274);
                                  if (local_114 <= fVar24) {
                                    if (fVar23 <= local_114) {
                                      local_114 = fVar23;
                                    }
                                  }
                                  else {
                                    local_114 = fVar23;
                                    if (fVar24 <= fVar23) {
                                      local_114 = fVar24;
                                    }
                                  }
                                  uVar5 = *(uint *)(local_338 +
                                                   (longlong)
                                                   (int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                                   0xd8 + *(longlong *)
                                                           (*(longlong *)(param_1 + 11000) +
                                                           (longlong)iVar4 * 8));
                                  lVar16 = (longlong)(int)(*local_320 & uVar5) * 0x68 + 0x28 +
                                           *(longlong *)
                                            (*(longlong *)(local_320 + -8) +
                                            (longlong)((int)uVar5 >> 10) * 8);
                                  uVar1 = *(ulonglong *)(lVar16 + 8);
                                  if (uVar1 < *(ulonglong *)(lVar16 + 0x10)) {
                                    *(ulonglong *)(lVar16 + 8) = uVar1 + 0x68;
                                    FUN_1805b7140(uVar1);
                                    plVar13 = plVar12;
                                  }
                                  else {
                                    FUN_1805b7540(lVar16,&local_178);
                                    plVar19 = local_170;
                                    plVar13 = local_168;
                                  }
                                  if (plVar13 != (longlong *)0x0) {
                                    (**(code **)(*plVar13 + 0x38))(plVar13);
                                  }
                                  lVar16 = local_330;
                                  uVar5 = local_348;
                                  if (plVar19 != (longlong *)0x0) {
                                    (**(code **)(*plVar19 + 0x38))(plVar19);
                                    lVar16 = local_330;
                                    uVar5 = local_348;
                                  }
                                }
                                iVar3 = iVar3 + 1;
                                lVar7 = lVar7 + 0x10;
                                lVar22 = plVar11[7];
                              } while ((ulonglong)(longlong)iVar3 <
                                       (ulonglong)(plVar11[8] - lVar22 >> 4));
                            }
                            local_344 = local_344 + 1;
                            puVar6 = puVar6 + 0x16;
                            local_338 = local_338 + 4;
                            local_328 = (uint *)((longlong)local_328 + -1);
                          } while (local_328 != (uint *)0x0);
                          local_328 = (uint *)0x0;
                          local_320 = puVar6;
                        }
                      }
                      else {
                        iVar3 = (**(code **)(*plVar11 + 0xa0))(plVar11);
                        if (iVar3 == 3) {
                          plVar13 = (longlong *)plVar11[9];
                          local_2b4 = (undefined1)
                                      ((uint)((int)local_330 - *(int *)(param_2 + 0x18)) >> 8);
                          local_2b8 = param_3;
                          local_2b0 = plVar12;
                          (**(code **)(*plVar12 + 0x28))(plVar12);
                          local_2a8 = plVar11;
                          (**(code **)(*plVar11 + 0x28))(plVar11);
                          local_2a0 = 0;
                          local_348 = FUN_1805b5230(param_1 + 0x5b8);
                          FUN_1805a7b20((longlong)(int)(*(uint *)(param_1 + 0x608) & local_348) *
                                        0x28 + *(longlong *)
                                                (*(longlong *)(param_1 + 0x5e8) +
                                                (longlong)((int)local_348 >> 10) * 8) + 8,&local_2b8
                                       );
                          lVar7 = (longlong)iVar4;
                          local_2d0 = (ulonglong)(int)param_3;
                          local_2d8 = lVar7;
                          vector_push_uint((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                        0xd8 + *(longlong *)
                                                (*(longlong *)(param_1 + 11000) + lVar7 * 8) + 0x70,
                                        &local_348);
                          local_60 = param_3;
                          local_58 = plVar11;
                          (**(code **)(*plVar11 + 0x28))(plVar11);
                          local_348 = FUN_1805b52e0(param_1 + 0x560);
                          lVar16 = *(longlong *)
                                    (*(longlong *)(param_1 + 0x590) +
                                    (longlong)((int)local_348 >> 10) * 8);
                          lVar22 = (longlong)(int)(*(uint *)(param_1 + 0x5b0) & local_348);
                          *(uint *)(lVar16 + 8 + lVar22 * 0x18) = param_3;
                          local_2e0 = plVar11;
                          (**(code **)(*plVar11 + 0x28))(plVar11);
                          local_2e0 = *(longlong **)(lVar16 + 0x10 + lVar22 * 0x18);
                          *(longlong **)(lVar16 + 0x10 + lVar22 * 0x18) = plVar11;
                          if (local_2e0 != (longlong *)0x0) {
                            (**(code **)(*local_2e0 + 0x38))();
                          }
                          vector_push_uint((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                        0xd8 + *(longlong *)
                                                (*(longlong *)(param_1 + 11000) + lVar7 * 8) + 0x50)
                          ;
                          uVar5 = param_4;
                          if ((*(byte *)((longlong)plVar13 + 0x3b4) & 1) != 0) {
                            uVar5 = 8;
                          }
                          local_344 = 0;
                          local_328 = (uint *)(longlong)(int)uVar5;
                          if (0 < (int)uVar5) {
                            local_338 = 0x2c;
                            puVar6 = (uint *)(param_1 + 0x100);
                            do {
                              uVar5 = (int)plVar13[0xb] - 1;
                              if ((int)local_344 < 0) {
                                uVar15 = 0;
                              }
                              else {
                                uVar15 = local_344;
                                if ((int)uVar5 < (int)local_344) {
                                  uVar15 = uVar5;
                                }
                              }
                              uVar5 = 1 << ((byte)uVar15 & 0x1f);
                              iVar3 = 0;
                              lVar16 = plVar13[7];
                              local_348 = uVar5;
                              if (plVar13[8] - lVar16 >> 4 != 0) {
                                lVar22 = 0;
                                local_320 = puVar6;
                                do {
                                  if ((*(uint *)(lVar16 + 8 + lVar22) & uVar5) != 0) {
                                    if (*(code **)(*plVar13 + 0x168) == FUN_1802bf210) {
                                      plVar11 = plVar13 + 0x66;
                                    }
                                    else {
                                      plVar11 = (longlong *)(**(code **)(*plVar13 + 0x168))(plVar13)
                                      ;
                                    }
                                    plVar19 = *(longlong **)(lVar16 + lVar22);
                                    local_104 = (undefined1)
                                                ((uint)((int)local_330 - *(int *)(param_2 + 0x18))
                                                >> 8);
                                    local_103 = (undefined1)plVar13[0x76];
                                    local_108 = param_3;
                                    local_100 = plVar19;
                                    if (plVar19 != (longlong *)0x0) {
                                      (**(code **)(*plVar19 + 0x28))(plVar19);
                                    }
                                    local_f8 = plVar12;
                                    (**(code **)(*plVar12 + 0x28))(plVar12);
                                    local_f0 = (**(code **)(*plVar12 + 0xa0))(plVar12);
                                    local_ec = *plVar11;
                                    lStack_e4 = plVar11[1];
                                    local_dc = plVar11[2];
                                    lStack_d4 = plVar11[3];
                                    local_cc = plVar11[4];
                                    lStack_c4 = plVar11[5];
                                    local_bc = (undefined4)plVar11[6];
                                    uStack_b8 = *(undefined4 *)((longlong)plVar11 + 0x34);
                                    uStack_b4 = (undefined4)plVar11[7];
                                    uStack_b0 = *(undefined4 *)((longlong)plVar11 + 0x3c);
                                    local_ac = (undefined4)plVar13[0xd];
                                    if (*(code **)(*plVar13 + 0x1a8) == FUN_1802bf220) {
                                      lVar16 = (longlong)plVar13 + 0x214;
                                    }
                                    else {
                                      lVar16 = (**(code **)(*plVar13 + 0x1a8))(plVar13);
                                    }
                                    puVar6 = local_320;
                                    local_a8 = *(undefined4 *)(lVar16 + 0x30);
                                    fVar23 = *(float *)((longlong)plVar19 + 0x28c) -
                                             *(float *)((longlong)plVar19 + 0x27c);
                                    local_a4 = *(float *)(plVar19 + 0x51) -
                                               *(float *)(plVar19 + 0x4f);
                                    fVar24 = *(float *)((longlong)plVar19 + 0x284) -
                                             *(float *)((longlong)plVar19 + 0x274);
                                    if (local_a4 <= fVar24) {
                                      if (fVar23 <= local_a4) {
                                        local_a4 = fVar23;
                                      }
                                    }
                                    else {
                                      local_a4 = fVar23;
                                      if (fVar24 <= fVar23) {
                                        local_a4 = fVar24;
                                      }
                                    }
                                    uVar5 = *(uint *)(local_338 +
                                                     *(longlong *)
                                                      (*(longlong *)(param_1 + 11000) +
                                                      local_2d8 * 8) +
                                                     ((longlong)*(int *)(param_1 + 0x2b18) &
                                                     local_2d0) * 0xd8);
                                    lVar16 = (longlong)(int)(*local_320 & uVar5) * 0x68 + 0x28 +
                                             *(longlong *)
                                              (*(longlong *)(local_320 + -8) +
                                              (longlong)((int)uVar5 >> 10) * 8);
                                    uVar1 = *(ulonglong *)(lVar16 + 8);
                                    if (uVar1 < *(ulonglong *)(lVar16 + 0x10)) {
                                      *(ulonglong *)(lVar16 + 8) = uVar1 + 0x68;
                                      FUN_1805b7140(uVar1);
                                      plVar11 = plVar12;
                                    }
                                    else {
                                      FUN_1805b7540(lVar16,&local_108);
                                      plVar19 = local_100;
                                      plVar11 = local_f8;
                                    }
                                    if (plVar11 != (longlong *)0x0) {
                                      (**(code **)(*plVar11 + 0x38))(plVar11);
                                    }
                                    uVar5 = local_348;
                                    if (plVar19 != (longlong *)0x0) {
                                      (**(code **)(*plVar19 + 0x38))(plVar19);
                                      uVar5 = local_348;
                                    }
                                  }
                                  iVar3 = iVar3 + 1;
                                  lVar22 = lVar22 + 0x10;
                                  lVar16 = plVar13[7];
                                } while ((ulonglong)(longlong)iVar3 <
                                         (ulonglong)(plVar13[8] - lVar16 >> 4));
                              }
                              local_344 = local_344 + 1;
                              puVar6 = puVar6 + 0x16;
                              local_338 = local_338 + 4;
                              local_328 = (uint *)((longlong)local_328 + -1);
                            } while (local_328 != (uint *)0x0);
                            local_328 = (uint *)0x0;
                            plVar11 = local_310;
                            local_320 = puVar6;
                          }
                          (**(code **)(*plVar11 + 0x38))(plVar11);
                          (**(code **)(*plVar11 + 0x38))(plVar11);
                          (**(code **)(*plVar12 + 0x38))(plVar12);
                        }
                        else {
                          iVar3 = (**(code **)(*plVar11 + 0xa0))(plVar11);
                          if ((iVar3 != 1) &&
                             (iVar3 = (**(code **)(*plVar11 + 0xa0))(plVar11), iVar3 == 4)) {
                            local_294 = (undefined1)
                                        ((uint)((int)lVar16 - *(int *)(param_2 + 0x18)) >> 8);
                            local_298 = param_3;
                            local_290 = plVar12;
                            (**(code **)(*plVar12 + 0x28))(plVar12);
                            local_288 = plVar11;
                            (**(code **)(*plVar11 + 0x28))(plVar11);
                            local_280 = 0;
                            local_348 = FUN_1805b5230(param_1 + 0x5b8);
                            FUN_1805a7b20((longlong)(int)(*(uint *)(param_1 + 0x608) & local_348) *
                                          0x28 + *(longlong *)
                                                  (*(longlong *)(param_1 + 0x5e8) +
                                                  (longlong)((int)local_348 >> 10) * 8) + 8,
                                          &local_298);
                            vector_push_uint((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                          0xd8 + *(longlong *)
                                                  (*(longlong *)(param_1 + 11000) +
                                                  (longlong)iVar4 * 8) + 0x70,&local_348);
                            if (plVar11 != (longlong *)0x0) {
                              (**(code **)(*plVar11 + 0x38))(plVar11);
                            }
                            (**(code **)(*plVar12 + 0x38))(plVar12);
                          }
                        }
                      }
                      iVar3 = (int)local_340 + 1;
                      local_340 = CONCAT44(local_340._4_4_,iVar3);
                      local_318 = (longlong *)((longlong)local_318 + 8);
                      lVar22 = plVar12[6];
                      lVar16 = local_330;
                    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(plVar12[7] - lVar22 >> 3));
                  }
                }
              }
              else {
                iVar3 = (**(code **)(*plVar12 + 0xa0))(plVar12);
                if (iVar3 == 4) {
                  local_274 = (undefined1)((uint)(iVar21 - *(int *)(param_2 + 0x18)) >> 8);
                  local_270 = 0;
                  local_278 = param_3;
                  local_268 = plVar12;
                  (**(code **)(*plVar12 + 0x28))(plVar12);
                  local_260 = 0;
                  uVar5 = FUN_1805b5230(param_1 + 0x5b8);
                  local_340 = CONCAT44(local_340._4_4_,uVar5);
                  FUN_1805a7b20((longlong)(int)(*(uint *)(param_1 + 0x608) & uVar5) * 0x28 +
                                *(longlong *)
                                 (*(longlong *)(param_1 + 0x5e8) + (longlong)((int)uVar5 >> 10) * 8)
                                + 8,&local_278);
                  vector_push_uint((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8 +
                                *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)iVar4 * 8)
                                + 0x70);
                  if (plVar12 != (longlong *)0x0) {
                    (**(code **)(*plVar12 + 0x38))(plVar12);
                  }
                }
                else {
                  (**(code **)(*plVar12 + 0xa0))(plVar12);
                }
              }
            }
          }
          local_308 = local_308 + 1;
        } while (local_308 < local_2c8);
      }
      local_300 = local_300 + 1;
    } while (local_300 < local_2c0);
  }
  return;
}




/* FUN_1805a7b20 @ 0x1805a7b20 */

undefined4 * FUN_1805a7b20(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  plVar1 = *(longlong **)(param_2 + 2);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 2);
  *(longlong **)(param_1 + 2) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = *(longlong **)(param_2 + 4);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 4);
  *(longlong **)(param_1 + 4) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  param_1[6] = param_2[6];
  return param_1;
}




/* FUN_1805a7bd0 @ 0x1805a7bd0 */

void FUN_1805a7bd0(longlong param_1,longlong param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  longlong *plVar17;
  longlong *plVar18;
  byte bVar19;
  longlong lVar20;
  longlong lVar21;
  longlong *plVar22;
  ulonglong uVar23;
  undefined1 uVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int local_2e8;
  int local_2e4;
  uint *local_2e0;
  int local_2d8;
  ulonglong local_2d0;
  longlong local_2c8;
  uint *local_2c0;
  longlong *local_2b8;
  longlong local_2b0;
  longlong *local_2a8;
  longlong local_2a0;
  longlong *local_298;
  longlong *local_290;
  longlong local_288;
  uint local_280;
  undefined1 local_27c;
  undefined8 local_278;
  longlong *local_270;
  undefined4 local_268;
  longlong local_258;
  longlong lStack_250;
  longlong local_248;
  longlong lStack_240;
  longlong local_238;
  longlong lStack_230;
  longlong local_228;
  longlong lStack_220;
  longlong *local_218;
  longlong *local_210;
  undefined1 local_208;
  undefined4 local_204;
  undefined4 local_200;
  float local_1fc;
  uint local_1f8;
  undefined1 local_1f4;
  longlong local_1e8;
  longlong lStack_1e0;
  longlong local_1d8;
  longlong lStack_1d0;
  longlong local_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  longlong lStack_1b0;
  longlong *local_1a8;
  longlong *local_1a0;
  undefined1 local_198;
  undefined4 local_194;
  undefined4 local_190;
  float local_18c;
  uint local_188;
  undefined1 local_184;
  longlong local_178;
  longlong lStack_170;
  longlong local_168;
  longlong lStack_160;
  longlong local_158;
  longlong lStack_150;
  longlong local_148;
  longlong lStack_140;
  longlong *local_138;
  longlong *local_130;
  undefined1 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  uint local_118;
  undefined1 local_114;
  undefined8 local_108;
  longlong *local_100;
  uint local_f8;
  longlong *local_f0;
  uint local_e8;
  longlong *local_e0;
  
  uVar12 = DAT_180b28950;
  fVar11 = DAT_180b26924;
  if (param_2 != 0) {
    local_108 = 0xfffffffffffffffe;
    local_2d8 = 0;
    lVar21 = *(longlong *)(param_2 + 0x1e8);
    if (*(longlong *)(param_2 + 0x1f0) - lVar21 >> 3 != 0) {
      local_2a0 = 0;
      do {
        iVar15 = local_2d8;
        plVar18 = *(longlong **)(lVar21 + local_2a0 * 8);
        local_2b8 = plVar18;
        iVar14 = (**(code **)(*plVar18 + 0xa0))(plVar18);
        if (iVar14 == 0) {
          iVar14 = param_4;
          if ((*(byte *)((longlong)plVar18 + 0x3b4) & 1) != 0) {
            iVar14 = 8;
          }
          local_2e4 = 0;
          local_2c8 = (longlong)iVar14;
          if (0 < iVar14) {
            local_2d0 = 0x2c;
            local_2e0 = (uint *)(param_1 + 0x100);
            do {
              iVar15 = (int)plVar18[0xb] + -1;
              if (local_2e4 < 0) {
                bVar19 = 0;
              }
              else {
                bVar19 = (byte)local_2e4;
                if (iVar15 < local_2e4) {
                  bVar19 = (byte)iVar15;
                }
              }
              iVar15 = 0;
              lVar21 = plVar18[7];
              if (plVar18[8] - lVar21 >> 4 != 0) {
                lVar25 = 0;
                do {
                  if ((*(uint *)(lVar21 + 8 + lVar25) & 1 << (bVar19 & 0x1f)) != 0) {
                    lVar20 = *plVar18;
                    if (*(code **)(lVar20 + 0x168) == FUN_1802bf210) {
                      plVar17 = plVar18 + 0x66;
                    }
                    else {
                      plVar17 = (longlong *)(**(code **)(lVar20 + 0x168))(plVar18);
                      lVar20 = *plVar18;
                    }
                    plVar22 = *(longlong **)(lVar21 + lVar25);
                    lVar21 = *plVar17;
                    lVar4 = plVar17[1];
                    lVar5 = plVar17[2];
                    lVar6 = plVar17[3];
                    lVar7 = plVar17[4];
                    lVar8 = plVar17[5];
                    lVar9 = plVar17[6];
                    lVar10 = plVar17[7];
                    local_258 = lVar21;
                    lStack_250 = lVar4;
                    local_248 = lVar5;
                    lStack_240 = lVar6;
                    local_238 = lVar7;
                    lStack_230 = lVar8;
                    local_228 = lVar9;
                    lStack_220 = lVar10;
                    local_218 = plVar18;
                    (**(code **)(lVar20 + 0x28))(plVar18);
                    local_210 = plVar22;
                    if (plVar22 != (longlong *)0x0) {
                      (**(code **)(*plVar22 + 0x28))(plVar22);
                    }
                    uVar3 = (undefined1)plVar18[0x76];
                    uVar1 = (undefined4)plVar18[0xd];
                    local_208 = uVar3;
                    local_204 = uVar1;
                    if (*(code **)(*plVar18 + 0x1a8) == FUN_1802bf220) {
                      lVar20 = (longlong)plVar18 + 0x214;
                    }
                    else {
                      lVar20 = (**(code **)(*plVar18 + 0x1a8))(plVar18);
                    }
                    uVar2 = *(undefined4 *)(lVar20 + 0x30);
                    fVar26 = *(float *)((longlong)plVar22 + 0x28c) -
                             *(float *)((longlong)plVar22 + 0x27c);
                    fVar27 = *(float *)((longlong)plVar22 + 0x284) -
                             *(float *)((longlong)plVar22 + 0x274);
                    if (*(float *)(plVar22 + 0x51) - *(float *)(plVar22 + 0x4f) <= fVar27) {
                      fVar27 = *(float *)(plVar22 + 0x51) - *(float *)(plVar22 + 0x4f);
                    }
                    if (fVar26 <= fVar27) {
                      fVar27 = fVar26;
                    }
                    uVar23 = (ulonglong)(int)param_3;
                    local_200 = uVar2;
                    local_1fc = fVar27;
                    local_1f8 = param_3;
                    cVar13 = FUN_180276f60(plVar17);
                    if (((cVar13 == '\0') || (fVar11 <= (float)(*(uint *)(plVar17 + 6) & uVar12)))
                       || ((fVar11 <= (float)(*(uint *)((longlong)plVar17 + 0x34) & uVar12) ||
                           (fVar11 <= (float)(*(uint *)(plVar17 + 7) & uVar12))))) {
                      uVar24 = 0;
                    }
                    else {
                      uVar24 = 1;
                    }
                    uVar16 = *(uint *)(local_2d0 +
                                      ((longlong)*(int *)(param_1 + 0x2b18) & uVar23) * 0xd8 +
                                      *(longlong *)
                                       (*(longlong *)(param_1 + 11000) +
                                       (longlong)((int)uVar23 >> 10) * 8));
                    lVar20 = (longlong)(int)(*local_2e0 & uVar16) * 0x68 + 8 +
                             *(longlong *)
                              (*(longlong *)(local_2e0 + -8) + (longlong)((int)uVar16 >> 10) * 8);
                    plVar17 = *(longlong **)(lVar20 + 8);
                    local_1f4 = uVar24;
                    if (plVar17 < *(longlong **)(lVar20 + 0x10)) {
                      *(longlong **)(lVar20 + 8) = plVar17 + 0xd;
                      *plVar17 = lVar21;
                      plVar17[1] = lVar4;
                      plVar17[2] = lVar5;
                      plVar17[3] = lVar6;
                      plVar17[4] = lVar7;
                      plVar17[5] = lVar8;
                      plVar17[6] = lVar9;
                      plVar17[7] = lVar10;
                      plVar17[8] = (longlong)local_2b8;
                      local_2a8 = plVar17;
                      (**(code **)(*local_2b8 + 0x28))();
                      plVar17[9] = (longlong)plVar22;
                      (**(code **)(*plVar22 + 0x28))(plVar22);
                      *(undefined1 *)(plVar17 + 10) = uVar3;
                      *(undefined4 *)((longlong)plVar17 + 0x54) = uVar1;
                      *(undefined4 *)(plVar17 + 0xb) = uVar2;
                      *(float *)((longlong)plVar17 + 0x5c) = fVar27;
                      *(uint *)(plVar17 + 0xc) = param_3;
                      *(undefined1 *)((longlong)plVar17 + 100) = uVar24;
                      plVar17 = plVar18;
                    }
                    else {
                      FUN_1805b7390(lVar20,&local_258);
                      plVar22 = local_210;
                      plVar17 = local_218;
                    }
                    if (plVar22 != (longlong *)0x0) {
                      (**(code **)(*plVar22 + 0x38))(plVar22);
                    }
                    plVar18 = local_2b8;
                    if (plVar17 != (longlong *)0x0) {
                      (**(code **)(*plVar17 + 0x38))(plVar17);
                      plVar18 = local_2b8;
                    }
                  }
                  iVar15 = iVar15 + 1;
                  lVar25 = lVar25 + 0x10;
                  lVar21 = plVar18[7];
                } while ((ulonglong)(longlong)iVar15 < (ulonglong)(plVar18[8] - lVar21 >> 4));
              }
              local_2e4 = local_2e4 + 1;
              local_2e0 = local_2e0 + 0x16;
              local_2d0 = local_2d0 + 4;
              local_2c8 = local_2c8 + -1;
            } while (local_2c8 != 0);
            local_2c8 = 0;
            iVar15 = local_2d8;
          }
        }
        else {
          iVar14 = (**(code **)(*plVar18 + 0xa0))(plVar18);
          plVar17 = local_2b8;
          if (iVar14 == 3) {
            plVar18 = (longlong *)plVar18[9];
            iVar15 = param_4;
            if ((*(byte *)((longlong)plVar18 + 0x3b4) & 1) != 0) {
              iVar15 = 8;
            }
            local_27c = 0xff;
            local_278 = 0;
            local_270 = local_2b8;
            local_280 = param_3;
            (**(code **)(*local_2b8 + 0x28))(local_2b8);
            local_268 = 0;
            uVar16 = FUN_1805b5230(param_1 + 0x5b8);
            local_2e0._0_4_ = uVar16;
            FUN_1805a7b20((longlong)(int)(*(uint *)(param_1 + 0x608) & uVar16) * 0x28 +
                          *(longlong *)
                           (*(longlong *)(param_1 + 0x5e8) + (longlong)((int)uVar16 >> 10) * 8) + 8,
                          &local_280);
            local_2b0 = (longlong)((int)param_3 >> 10);
            vector_push_uint((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8 +
                          *(longlong *)(*(longlong *)(param_1 + 11000) + local_2b0 * 8) + 0x70,
                          &local_2e0);
            local_f0 = plVar17;
            local_f8 = param_3;
            (**(code **)(*plVar17 + 0x28))(plVar17);
            uVar16 = FUN_1805b52e0(param_1 + 0x560);
            local_2e0 = (uint *)CONCAT44(local_2e0._4_4_,uVar16);
            lVar21 = *(longlong *)
                      (*(longlong *)(param_1 + 0x590) + (longlong)((int)uVar16 >> 10) * 8);
            lVar25 = (longlong)(int)(*(uint *)(param_1 + 0x5b0) & uVar16);
            *(uint *)(lVar21 + 8 + lVar25 * 0x18) = param_3;
            local_298 = plVar17;
            (**(code **)(*plVar17 + 0x28))(plVar17);
            local_298 = *(longlong **)(lVar21 + 0x10 + lVar25 * 0x18);
            *(longlong **)(lVar21 + 0x10 + lVar25 * 0x18) = plVar17;
            if (local_298 != (longlong *)0x0) {
              (**(code **)(*local_298 + 0x38))();
            }
            vector_push_uint();
            iVar14 = 0;
            local_2d0 = local_2d0 & 0xffffffff00000000;
            local_2c8 = (longlong)iVar15;
            if (0 < iVar15) {
              local_2c0 = (uint *)0x2c;
              local_2e0 = (uint *)(param_1 + 0x100);
              do {
                iVar15 = (int)plVar18[0xb] + -1;
                if (iVar14 < 0) {
                  iVar14 = 0;
                }
                else if (iVar15 < iVar14) {
                  iVar14 = iVar15;
                }
                local_2e8 = 0;
                lVar21 = plVar18[7];
                if (plVar18[8] - lVar21 >> 4 != 0) {
                  lVar25 = 0;
                  do {
                    if ((*(uint *)(lVar25 + 8 + lVar21) & 1 << ((byte)iVar14 & 0x1f)) != 0) {
                      lVar20 = *plVar18;
                      if (*(code **)(lVar20 + 0x168) == FUN_1802bf210) {
                        plVar17 = plVar18 + 0x66;
                      }
                      else {
                        plVar17 = (longlong *)(**(code **)(lVar20 + 0x168))(plVar18);
                        lVar20 = *plVar18;
                      }
                      plVar22 = *(longlong **)(lVar25 + lVar21);
                      lVar21 = *plVar17;
                      lVar4 = plVar17[1];
                      lVar5 = plVar17[2];
                      lVar6 = plVar17[3];
                      lVar7 = plVar17[4];
                      lVar8 = plVar17[5];
                      lVar9 = plVar17[6];
                      lVar10 = plVar17[7];
                      local_1e8 = lVar21;
                      lStack_1e0 = lVar4;
                      local_1d8 = lVar5;
                      lStack_1d0 = lVar6;
                      local_1c8 = lVar7;
                      lStack_1c0 = lVar8;
                      local_1b8 = lVar9;
                      lStack_1b0 = lVar10;
                      local_1a8 = plVar18;
                      (**(code **)(lVar20 + 0x28))(plVar18);
                      local_1a0 = plVar22;
                      if (plVar22 != (longlong *)0x0) {
                        (**(code **)(*plVar22 + 0x28))(plVar22);
                      }
                      uVar3 = (undefined1)plVar18[0x76];
                      uVar1 = (undefined4)plVar18[0xd];
                      local_198 = uVar3;
                      local_194 = uVar1;
                      if (*(code **)(*plVar18 + 0x1a8) == FUN_1802bf220) {
                        lVar20 = (longlong)plVar18 + 0x214;
                      }
                      else {
                        lVar20 = (**(code **)(*plVar18 + 0x1a8))(plVar18);
                      }
                      uVar2 = *(undefined4 *)(lVar20 + 0x30);
                      fVar28 = *(float *)((longlong)plVar22 + 0x28c) -
                               *(float *)((longlong)plVar22 + 0x27c);
                      fVar27 = *(float *)(plVar22 + 0x51) - *(float *)(plVar22 + 0x4f);
                      fVar26 = *(float *)((longlong)plVar22 + 0x284) -
                               *(float *)((longlong)plVar22 + 0x274);
                      if (fVar27 <= fVar26) {
                        if (fVar28 <= fVar27) {
                          fVar27 = fVar28;
                        }
                      }
                      else {
                        fVar27 = fVar28;
                        if (fVar26 <= fVar28) {
                          fVar27 = fVar26;
                        }
                      }
                      uVar23 = (ulonglong)(int)param_3;
                      local_190 = uVar2;
                      local_18c = fVar27;
                      local_188 = param_3;
                      cVar13 = FUN_180276f60(plVar17);
                      if (((cVar13 == '\0') || (fVar11 <= (float)(*(uint *)(plVar17 + 6) & uVar12)))
                         || ((fVar11 <= (float)(*(uint *)((longlong)plVar17 + 0x34) & uVar12) ||
                             (fVar11 <= (float)(*(uint *)(plVar17 + 7) & uVar12))))) {
                        uVar24 = 0;
                      }
                      else {
                        uVar24 = 1;
                      }
                      uVar16 = *(uint *)((longlong)local_2c0 +
                                        *(longlong *)
                                         (*(longlong *)(param_1 + 11000) + local_2b0 * 8) +
                                        ((longlong)*(int *)(param_1 + 0x2b18) & uVar23) * 0xd8);
                      lVar20 = (longlong)(int)(*local_2e0 & uVar16) * 0x68 + 8 +
                               *(longlong *)
                                (*(longlong *)(local_2e0 + -8) + (longlong)((int)uVar16 >> 10) * 8);
                      plVar17 = *(longlong **)(lVar20 + 8);
                      local_184 = uVar24;
                      if (plVar17 < *(longlong **)(lVar20 + 0x10)) {
                        *(longlong **)(lVar20 + 8) = plVar17 + 0xd;
                        *plVar17 = lVar21;
                        plVar17[1] = lVar4;
                        plVar17[2] = lVar5;
                        plVar17[3] = lVar6;
                        plVar17[4] = lVar7;
                        plVar17[5] = lVar8;
                        plVar17[6] = lVar9;
                        plVar17[7] = lVar10;
                        plVar17[8] = (longlong)plVar18;
                        local_2a8 = plVar17;
                        (**(code **)(*plVar18 + 0x28))(plVar18);
                        plVar17[9] = (longlong)plVar22;
                        (**(code **)(*plVar22 + 0x28))(plVar22);
                        *(undefined1 *)(plVar17 + 10) = uVar3;
                        *(undefined4 *)((longlong)plVar17 + 0x54) = uVar1;
                        *(undefined4 *)(plVar17 + 0xb) = uVar2;
                        *(float *)((longlong)plVar17 + 0x5c) = fVar27;
                        *(uint *)(plVar17 + 0xc) = param_3;
                        *(undefined1 *)((longlong)plVar17 + 100) = uVar24;
                        plVar17 = plVar18;
                      }
                      else {
                        FUN_1805b7390(lVar20,&local_1e8);
                        plVar22 = local_1a0;
                        plVar17 = local_1a8;
                      }
                      if (plVar22 != (longlong *)0x0) {
                        (**(code **)(*plVar22 + 0x38))(plVar22);
                      }
                      if (plVar17 != (longlong *)0x0) {
                        (**(code **)(*plVar17 + 0x38))(plVar17);
                      }
                    }
                    local_2e8 = local_2e8 + 1;
                    lVar25 = lVar25 + 0x10;
                    lVar21 = plVar18[7];
                  } while ((ulonglong)(longlong)local_2e8 < (ulonglong)(plVar18[8] - lVar21 >> 4));
                }
                iVar14 = (uint)local_2d0 + 1;
                local_2d0 = CONCAT44(local_2d0._4_4_,iVar14);
                local_2e0 = local_2e0 + 0x16;
                local_2c0 = local_2c0 + 1;
                local_2c8 = local_2c8 + -1;
              } while (local_2c8 != 0);
              local_2c8 = 0;
              plVar17 = local_2b8;
            }
            (**(code **)(*plVar17 + 0x38))(plVar17);
            (**(code **)(*plVar17 + 0x38))(plVar17);
            iVar15 = local_2d8;
          }
          else {
            iVar14 = (**(code **)(*plVar18 + 0xa0))(plVar18);
            if (iVar14 == 6) {
              uVar16 = FUN_1805b52e0(param_1 + 0x508);
              local_288 = (longlong)((int)param_3 >> 10);
              local_2a8 = (longlong *)(longlong)(int)param_3;
              *(uint *)(*(longlong *)(*(longlong *)(param_1 + 11000) + local_288 * 8) + 0x28 +
                       (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8) = uVar16;
              local_e8 = param_3;
              local_e0 = plVar18;
              (**(code **)(*plVar18 + 0x28))(plVar18);
              lVar21 = *(longlong *)
                        (*(longlong *)(param_1 + 0x538) + (longlong)((int)uVar16 >> 10) * 8);
              lVar25 = (longlong)(int)(*(uint *)(param_1 + 0x558) & uVar16);
              *(uint *)(lVar21 + 8 + lVar25 * 0x18) = param_3;
              local_290 = plVar18;
              (**(code **)(*plVar18 + 0x28))(plVar18);
              local_290 = *(longlong **)(lVar21 + 0x10 + lVar25 * 0x18);
              *(longlong **)(lVar21 + 0x10 + lVar25 * 0x18) = plVar18;
              if (local_290 != (longlong *)0x0) {
                (**(code **)(*local_290 + 0x38))();
              }
              iVar14 = 0;
              local_2e0 = (uint *)((ulonglong)local_2e0 & 0xffffffff00000000);
              lVar21 = plVar18[0x1c];
              if (plVar18[0x1d] - lVar21 >> 3 != 0) {
                local_2c8 = 0;
                do {
                  plVar17 = *(longlong **)(lVar21 + local_2c8);
                  local_2e8 = 0;
                  if (0 < param_4) {
                    local_2b0 = 0x2c;
                    local_2c0 = (uint *)(param_1 + 0x100);
                    do {
                      iVar15 = (int)plVar17[0xb] + -1;
                      if (local_2e8 < 0) {
                        bVar19 = 0;
                      }
                      else {
                        bVar19 = (byte)local_2e8;
                        if (iVar15 < local_2e8) {
                          bVar19 = (byte)iVar15;
                        }
                      }
                      uVar16 = 1 << (bVar19 & 0x1f);
                      local_2d0 = CONCAT44(local_2d0._4_4_,uVar16);
                      local_2e4 = 0;
                      lVar21 = plVar17[7];
                      if (plVar17[8] - lVar21 >> 4 != 0) {
                        lVar25 = 0;
                        do {
                          if ((*(uint *)(lVar21 + 8 + lVar25) & uVar16) != 0) {
                            lVar20 = *plVar17;
                            if (*(code **)(lVar20 + 0x168) == FUN_1802bf210) {
                              plVar18 = plVar17 + 0x66;
                            }
                            else {
                              plVar18 = (longlong *)(**(code **)(lVar20 + 0x168))(plVar17);
                              lVar20 = *plVar17;
                            }
                            plVar22 = *(longlong **)(lVar21 + lVar25);
                            lVar21 = *plVar18;
                            lVar4 = plVar18[1];
                            lVar5 = plVar18[2];
                            lVar6 = plVar18[3];
                            lVar7 = plVar18[4];
                            lVar8 = plVar18[5];
                            lVar9 = plVar18[6];
                            lVar10 = plVar18[7];
                            local_178 = lVar21;
                            lStack_170 = lVar4;
                            local_168 = lVar5;
                            lStack_160 = lVar6;
                            local_158 = lVar7;
                            lStack_150 = lVar8;
                            local_148 = lVar9;
                            lStack_140 = lVar10;
                            local_138 = plVar17;
                            (**(code **)(lVar20 + 0x28))(plVar17);
                            local_130 = plVar22;
                            if (plVar22 != (longlong *)0x0) {
                              (**(code **)(*plVar22 + 0x28))(plVar22);
                            }
                            uVar3 = (undefined1)plVar17[0x76];
                            uVar1 = (undefined4)plVar17[0xd];
                            local_128 = uVar3;
                            local_124 = uVar1;
                            if (*(code **)(*plVar17 + 0x1a8) == FUN_1802bf220) {
                              lVar20 = (longlong)plVar17 + 0x214;
                            }
                            else {
                              lVar20 = (**(code **)(*plVar17 + 0x1a8))(plVar17);
                            }
                            uVar2 = *(undefined4 *)(lVar20 + 0x30);
                            fVar28 = *(float *)((longlong)plVar22 + 0x28c) -
                                     *(float *)((longlong)plVar22 + 0x27c);
                            fVar27 = *(float *)(plVar22 + 0x51) - *(float *)(plVar22 + 0x4f);
                            fVar26 = *(float *)((longlong)plVar22 + 0x284) -
                                     *(float *)((longlong)plVar22 + 0x274);
                            if (fVar27 <= fVar26) {
                              if (fVar28 <= fVar27) {
                                fVar27 = fVar28;
                              }
                            }
                            else {
                              fVar27 = fVar28;
                              if (fVar26 <= fVar28) {
                                fVar27 = fVar26;
                              }
                            }
                            local_120 = uVar2;
                            local_11c = fVar27;
                            local_118 = param_3;
                            cVar13 = FUN_180276f60(plVar18);
                            if ((((cVar13 == '\0') ||
                                 (fVar11 <= (float)(*(uint *)(plVar18 + 6) & uVar12))) ||
                                (fVar11 <= (float)(*(uint *)((longlong)plVar18 + 0x34) & uVar12)))
                               || (fVar11 <= (float)(*(uint *)(plVar18 + 7) & uVar12))) {
                              uVar24 = 0;
                            }
                            else {
                              uVar24 = 1;
                            }
                            uVar16 = *(uint *)(*(longlong *)
                                                (*(longlong *)(param_1 + 11000) + local_288 * 8) +
                                               ((longlong)*(int *)(param_1 + 0x2b18) &
                                               (ulonglong)local_2a8) * 0xd8 + local_2b0);
                            lVar20 = (longlong)(int)(*local_2c0 & uVar16) * 0x68 + 8 +
                                     *(longlong *)
                                      (*(longlong *)(local_2c0 + -8) +
                                      (longlong)((int)uVar16 >> 10) * 8);
                            plVar18 = *(longlong **)(lVar20 + 8);
                            local_114 = uVar24;
                            if (plVar18 < *(longlong **)(lVar20 + 0x10)) {
                              *(longlong **)(lVar20 + 8) = plVar18 + 0xd;
                              *plVar18 = lVar21;
                              plVar18[1] = lVar4;
                              plVar18[2] = lVar5;
                              plVar18[3] = lVar6;
                              plVar18[4] = lVar7;
                              plVar18[5] = lVar8;
                              plVar18[6] = lVar9;
                              plVar18[7] = lVar10;
                              plVar18[8] = (longlong)plVar17;
                              local_100 = plVar18;
                              (**(code **)(*plVar17 + 0x28))(plVar17);
                              plVar18[9] = (longlong)plVar22;
                              (**(code **)(*plVar22 + 0x28))(plVar22);
                              *(undefined1 *)(plVar18 + 10) = uVar3;
                              *(undefined4 *)((longlong)plVar18 + 0x54) = uVar1;
                              *(undefined4 *)(plVar18 + 0xb) = uVar2;
                              *(float *)((longlong)plVar18 + 0x5c) = fVar27;
                              *(uint *)(plVar18 + 0xc) = param_3;
                              *(undefined1 *)((longlong)plVar18 + 100) = uVar24;
                              plVar18 = plVar17;
                            }
                            else {
                              FUN_1805b7390(lVar20,&local_178);
                              plVar22 = local_130;
                              plVar18 = local_138;
                            }
                            if (plVar22 != (longlong *)0x0) {
                              (**(code **)(*plVar22 + 0x38))(plVar22);
                            }
                            if (plVar18 != (longlong *)0x0) {
                              (**(code **)(*plVar18 + 0x38))(plVar18);
                            }
                            uVar16 = (uint)local_2d0;
                          }
                          local_2e4 = local_2e4 + 1;
                          lVar25 = lVar25 + 0x10;
                          lVar21 = plVar17[7];
                        } while ((ulonglong)(longlong)local_2e4 <
                                 (ulonglong)(plVar17[8] - lVar21 >> 4));
                      }
                      local_2e8 = local_2e8 + 1;
                      local_2c0 = local_2c0 + 0x16;
                      local_2b0 = local_2b0 + 4;
                    } while (local_2e8 < param_4);
                    plVar18 = local_2b8;
                    iVar14 = (uint)local_2e0;
                  }
                  iVar14 = iVar14 + 1;
                  local_2e0 = (uint *)CONCAT44(local_2e0._4_4_,iVar14);
                  local_2c8 = local_2c8 + 8;
                  lVar21 = plVar18[0x1c];
                  iVar15 = local_2d8;
                } while ((ulonglong)(longlong)iVar14 < (ulonglong)(plVar18[0x1d] - lVar21 >> 3));
              }
              (**(code **)(*plVar18 + 0x38))(plVar18);
            }
            else {
              (**(code **)(*plVar18 + 0xa0))(plVar18);
            }
          }
        }
        local_2d8 = iVar15 + 1;
        local_2a0 = local_2a0 + 1;
        lVar21 = *(longlong *)(param_2 + 0x1e8);
      } while ((ulonglong)(longlong)local_2d8 <
               (ulonglong)(*(longlong *)(param_2 + 0x1f0) - lVar21 >> 3));
    }
  }
  return;
}




/* FUN_1805a8a90 @ 0x1805a8a90 */

void FUN_1805a8a90(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  uint *puVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong *plVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_res20;
  int local_208;
  int local_204;
  uint *local_200;
  ulonglong local_1f8;
  longlong local_1f0;
  uint *local_1e8;
  longlong *local_1e0;
  uint *local_1d8;
  longlong local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  longlong local_1b8;
  uint *local_1b0;
  uint local_1a8 [2];
  longlong *local_1a0;
  longlong *local_198;
  longlong *local_190;
  uint local_188;
  uint local_184;
  float local_180;
  uint local_178 [2];
  longlong *local_170;
  longlong *local_168;
  longlong *local_160;
  uint local_158;
  uint local_154;
  float local_150;
  uint local_148 [2];
  longlong *local_140;
  longlong *local_138;
  longlong *local_130;
  uint local_128;
  uint local_124;
  float local_120;
  uint local_118 [2];
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  uint local_f8;
  uint local_f4;
  float local_f0;
  uint local_e8;
  undefined1 local_e4;
  undefined8 local_e0;
  longlong *local_d8;
  undefined4 local_d0;
  uint local_c8;
  undefined1 local_c4;
  longlong *local_c0;
  longlong *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  uint local_a0;
  longlong *local_98;
  uint local_90;
  longlong *local_88;
  
  if (param_2 != 0) {
    local_a8 = 0xfffffffffffffffe;
    local_res20 = 0;
    lVar14 = *(longlong *)(param_2 + 0xf0);
    if (*(longlong *)(param_2 + 0xf8) - lVar14 >> 3 != 0) {
      local_1d0 = 0;
      do {
        iVar5 = 0;
        plVar9 = *(longlong **)(lVar14 + local_1d0 * 8);
        local_1e0 = plVar9;
        iVar3 = (**(code **)(*plVar9 + 0xa0))(plVar9);
        iVar4 = (int)param_3 >> 10;
        if (iVar3 == 0) {
          local_204 = 0;
          lVar14 = (longlong)*(int *)((longlong)plVar9 + 0x5c);
          lVar17 = -lVar14;
          local_1f0 = lVar14;
          do {
            lVar20 = 0;
            iVar5 = (int)plVar9[0xb] + -1;
            if (local_204 < 0) {
              bVar6 = 0;
            }
            else {
              bVar6 = (byte)local_204;
              if (iVar5 < local_204) {
                bVar6 = (byte)iVar5;
              }
            }
            uVar15 = 1 << (bVar6 & 0x1f);
            local_1f8 = CONCAT44(local_1f8._4_4_,uVar15);
            local_208 = 0;
            lVar8 = plVar9[7];
            if (plVar9[8] - lVar8 >> 4 != 0) {
              do {
                uVar1 = *(uint *)(lVar8 + 8 + lVar20);
                lVar12 = lVar14 + lVar17;
                if (((lVar14 != 0) && (lVar12 = lVar17, lVar17 < 0)) && ((uVar1 & 0xfffffffe) != 0))
                {
                  lVar12 = 0;
                }
                if (((uVar15 & uVar1) != 0) && (-1 < lVar12)) {
                  plVar10 = *(longlong **)(lVar8 + lVar20);
                  local_1a8[0] = param_3;
                  local_1a0 = plVar9;
                  (**(code **)(*plVar9 + 0x28))(plVar9);
                  local_198 = plVar9;
                  (**(code **)(*plVar9 + 0x28))(plVar9);
                  local_190 = plVar10;
                  if (plVar10 != (longlong *)0x0) {
                    (**(code **)(*plVar10 + 0x28))(plVar10);
                  }
                  uVar15 = *(uint *)(plVar9 + 0xd);
                  local_188 = uVar15;
                  if (*(code **)(*plVar9 + 0x1a8) == FUN_1802bf220) {
                    lVar14 = (longlong)plVar9 + 0x214;
                  }
                  else {
                    lVar14 = (**(code **)(*plVar9 + 0x1a8))(plVar9);
                  }
                  uVar1 = *(uint *)(lVar14 + 0x30);
                  fVar22 = *(float *)((longlong)plVar10 + 0x28c) -
                           *(float *)((longlong)plVar10 + 0x27c);
                  fVar23 = *(float *)((longlong)plVar10 + 0x284) -
                           *(float *)((longlong)plVar10 + 0x274);
                  if (*(float *)(plVar10 + 0x51) - *(float *)(plVar10 + 0x4f) <= fVar23) {
                    fVar23 = *(float *)(plVar10 + 0x51) - *(float *)(plVar10 + 0x4f);
                  }
                  if (fVar22 <= fVar23) {
                    fVar23 = fVar22;
                  }
                  lVar14 = (lVar12 + 2) * 0x58;
                  uVar2 = *(uint *)((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8 +
                                    *(longlong *)
                                     (*(longlong *)(param_1 + 11000) + (longlong)iVar4 * 8) + 0x2c +
                                   lVar12 * 4);
                  lVar14 = (longlong)(int)(*(uint *)(lVar14 + 0x50 + param_1) & uVar2) * 0x68 + 0x48
                           + *(longlong *)
                              (*(longlong *)(lVar14 + 0x30 + param_1) +
                              (longlong)((int)uVar2 >> 10) * 8);
                  puVar13 = *(uint **)(lVar14 + 8);
                  local_184 = uVar1;
                  local_180 = fVar23;
                  if (puVar13 < *(uint **)(lVar14 + 0x10)) {
                    *(uint **)(lVar14 + 8) = puVar13 + 0xc;
                    *puVar13 = param_3;
                    *(longlong **)(puVar13 + 2) = plVar9;
                    local_1d8 = puVar13;
                    (**(code **)(*plVar9 + 0x28))(plVar9);
                    *(longlong **)(puVar13 + 4) = plVar9;
                    (**(code **)(*plVar9 + 0x28))(plVar9);
                    *(longlong **)(puVar13 + 6) = plVar10;
                    (**(code **)(*plVar10 + 0x28))(plVar10);
                    puVar13[8] = uVar15;
                    puVar13[9] = uVar1;
                    puVar13[10] = (uint)fVar23;
                    plVar11 = plVar9;
                    plVar19 = plVar9;
                  }
                  else {
                    FUN_1805b76f0(lVar14,local_1a8);
                    plVar10 = local_190;
                    plVar11 = local_198;
                    plVar19 = local_1a0;
                  }
                  if (plVar10 != (longlong *)0x0) {
                    (**(code **)(*plVar10 + 0x38))(plVar10);
                  }
                  if (plVar11 != (longlong *)0x0) {
                    (**(code **)(*plVar11 + 0x38))(plVar11);
                  }
                  if (plVar19 != (longlong *)0x0) {
                    (**(code **)(*plVar19 + 0x38))(plVar19);
                  }
                  lVar14 = local_1f0;
                  uVar15 = (uint)local_1f8;
                }
                local_208 = local_208 + 1;
                lVar20 = lVar20 + 0x10;
                lVar8 = plVar9[7];
              } while ((ulonglong)(longlong)local_208 < (ulonglong)(plVar9[8] - lVar8 >> 4));
            }
            local_204 = local_204 + 1;
            lVar17 = lVar17 + 1;
          } while (local_204 < 8);
        }
        else {
          iVar3 = (**(code **)(*plVar9 + 0xa0))(plVar9);
          if (iVar3 == 3) {
            plVar10 = (longlong *)plVar9[9];
            local_e4 = 0xff;
            local_e0 = 0;
            local_e8 = param_3;
            local_d8 = plVar9;
            (**(code **)(*plVar9 + 0x28))(plVar9);
            local_d0 = 0;
            uVar15 = FUN_1805b5230(param_1 + 0x5b8);
            local_200._0_4_ = uVar15;
            FUN_1805a7b20((longlong)(int)(*(uint *)(param_1 + 0x608) & uVar15) * 0x28 +
                          *(longlong *)
                           (*(longlong *)(param_1 + 0x5e8) + (longlong)((int)uVar15 >> 10) * 8) + 8,
                          &local_e8);
            local_1f0 = (longlong)iVar4;
            vector_push_uint((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8 + 0x70 +
                          *(longlong *)(*(longlong *)(param_1 + 11000) + local_1f0 * 8),&local_200);
            local_a0 = param_3;
            local_98 = plVar9;
            (**(code **)(*plVar9 + 0x28))(plVar9);
            uVar15 = FUN_1805b52e0(param_1 + 0x560);
            local_200 = (uint *)CONCAT44(local_200._4_4_,uVar15);
            lVar14 = *(longlong *)
                      (*(longlong *)(param_1 + 0x590) + (longlong)((int)uVar15 >> 10) * 8);
            lVar17 = (longlong)(int)(*(uint *)(param_1 + 0x5b0) & uVar15);
            *(uint *)(lVar14 + 8 + lVar17 * 0x18) = param_3;
            local_1c8 = plVar9;
            (**(code **)(*plVar9 + 0x28))(plVar9);
            local_1c8 = *(longlong **)(lVar14 + 0x10 + lVar17 * 0x18);
            *(longlong **)(lVar14 + 0x10 + lVar17 * 0x18) = plVar9;
            if (local_1c8 != (longlong *)0x0) {
              (**(code **)(*local_1c8 + 0x38))();
            }
            vector_push_uint();
            local_208 = 0;
            local_1f8 = 0x2c;
            puVar13 = (uint *)(param_1 + 0x100);
            do {
              iVar5 = (int)plVar10[0xb] + -1;
              if (local_208 < 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = local_208;
                if (iVar5 < local_208) {
                  iVar3 = iVar5;
                }
              }
              iVar5 = 0;
              lVar14 = plVar10[7];
              if (plVar10[8] - lVar14 >> 4 != 0) {
                lVar17 = 0;
                local_200 = puVar13;
                do {
                  if ((*(uint *)(lVar14 + 8 + lVar17) & 1 << ((byte)iVar3 & 0x1f)) != 0) {
                    plVar9 = *(longlong **)(lVar14 + lVar17);
                    local_178[0] = param_3;
                    local_170 = plVar10;
                    (**(code **)(*plVar10 + 0x28))(plVar10);
                    local_168 = plVar10;
                    (**(code **)(*plVar10 + 0x28))(plVar10);
                    local_160 = plVar9;
                    if (plVar9 != (longlong *)0x0) {
                      (**(code **)(*plVar9 + 0x28))(plVar9);
                    }
                    uVar15 = *(uint *)(plVar10 + 0xd);
                    local_158 = uVar15;
                    if (*(code **)(*plVar10 + 0x1a8) == FUN_1802bf220) {
                      lVar14 = (longlong)plVar10 + 0x214;
                    }
                    else {
                      lVar14 = (**(code **)(*plVar10 + 0x1a8))(plVar10);
                    }
                    uVar1 = *(uint *)(lVar14 + 0x30);
                    fVar24 = *(float *)((longlong)plVar9 + 0x28c) -
                             *(float *)((longlong)plVar9 + 0x27c);
                    fVar23 = *(float *)(plVar9 + 0x51) - *(float *)(plVar9 + 0x4f);
                    fVar22 = *(float *)((longlong)plVar9 + 0x284) -
                             *(float *)((longlong)plVar9 + 0x274);
                    if (fVar23 <= fVar22) {
                      if (fVar24 <= fVar23) {
                        fVar23 = fVar24;
                      }
                    }
                    else {
                      fVar23 = fVar24;
                      if (fVar22 <= fVar24) {
                        fVar23 = fVar22;
                      }
                    }
                    uVar2 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 11000) + local_1f0 * 8)
                                      + (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                        0xd8 + local_1f8);
                    lVar14 = (longlong)(int)(uVar2 & *puVar13) * 0x68 + 0x48 +
                             *(longlong *)
                              (*(longlong *)(puVar13 + -8) + (longlong)((int)uVar2 >> 10) * 8);
                    puVar13 = *(uint **)(lVar14 + 8);
                    local_154 = uVar1;
                    local_150 = fVar23;
                    if (puVar13 < *(uint **)(lVar14 + 0x10)) {
                      *(uint **)(lVar14 + 8) = puVar13 + 0xc;
                      *puVar13 = param_3;
                      *(longlong **)(puVar13 + 2) = plVar10;
                      local_1d8 = puVar13;
                      (**(code **)(*plVar10 + 0x28))(plVar10);
                      *(longlong **)(puVar13 + 4) = plVar10;
                      (**(code **)(*plVar10 + 0x28))(plVar10);
                      *(longlong **)(puVar13 + 6) = plVar9;
                      (**(code **)(*plVar9 + 0x28))(plVar9);
                      puVar13[8] = uVar15;
                      puVar13[9] = uVar1;
                      puVar13[10] = (uint)fVar23;
                      plVar11 = plVar10;
                      plVar19 = plVar10;
                    }
                    else {
                      FUN_1805b76f0(lVar14,local_178);
                      plVar9 = local_160;
                      plVar11 = local_168;
                      plVar19 = local_170;
                    }
                    if (plVar9 != (longlong *)0x0) {
                      (**(code **)(*plVar9 + 0x38))(plVar9);
                    }
                    if (plVar11 != (longlong *)0x0) {
                      (**(code **)(*plVar11 + 0x38))(plVar11);
                    }
                    puVar13 = local_200;
                    if (plVar19 != (longlong *)0x0) {
                      (**(code **)(*plVar19 + 0x38))(plVar19);
                      puVar13 = local_200;
                    }
                  }
                  iVar5 = iVar5 + 1;
                  lVar17 = lVar17 + 0x10;
                  lVar14 = plVar10[7];
                } while ((ulonglong)(longlong)iVar5 < (ulonglong)(plVar10[8] - lVar14 >> 4));
              }
              plVar9 = local_1e0;
              local_208 = local_208 + 1;
              puVar13 = puVar13 + 0x16;
              local_1f8 = local_1f8 + 4;
            } while (local_208 < 8);
            local_200 = puVar13;
            (**(code **)(*local_1e0 + 0x38))(local_1e0);
            (**(code **)(*plVar9 + 0x38))(plVar9);
          }
          else {
            iVar3 = (**(code **)(*plVar9 + 0xa0))(plVar9);
            if (iVar3 == 6) {
              uVar15 = FUN_1805b52e0(param_1 + 0x508);
              local_1b8 = (longlong)iVar4;
              *(uint *)(*(longlong *)(*(longlong *)(param_1 + 11000) + local_1b8 * 8) + 0x28 +
                       (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8) = uVar15;
              local_90 = param_3;
              local_88 = plVar9;
              (**(code **)(*plVar9 + 0x28))(plVar9);
              lVar14 = *(longlong *)
                        (*(longlong *)(param_1 + 0x538) + (longlong)((int)uVar15 >> 10) * 8);
              lVar17 = (longlong)(int)(*(uint *)(param_1 + 0x558) & uVar15);
              *(uint *)(lVar14 + 8 + lVar17 * 0x18) = param_3;
              local_1c0 = plVar9;
              (**(code **)(*plVar9 + 0x28))(plVar9);
              local_1c0 = *(longlong **)(lVar14 + 0x10 + lVar17 * 0x18);
              *(longlong **)(lVar14 + 0x10 + lVar17 * 0x18) = plVar9;
              if (local_1c0 != (longlong *)0x0) {
                (**(code **)(*local_1c0 + 0x38))();
              }
              local_1f8 = local_1f8 & 0xffffffff00000000;
              lVar14 = plVar9[0x1c];
              if (plVar9[0x1d] - lVar14 >> 3 != 0) {
                local_1d8 = (uint *)(param_1 + 0x100);
                local_1f0 = 0;
                do {
                  plVar9 = *(longlong **)(lVar14 + local_1f0);
                  local_208 = 0;
                  local_1e8 = (uint *)0x2c;
                  local_200 = local_1d8;
                  do {
                    uVar16 = 0;
                    iVar5 = (int)plVar9[0xb] + -1;
                    if (local_208 < 0) {
                      bVar6 = 0;
                    }
                    else {
                      bVar6 = (byte)local_208;
                      if (iVar5 < local_208) {
                        bVar6 = (byte)iVar5;
                      }
                    }
                    lVar14 = plVar9[7];
                    uVar18 = uVar16;
                    if (plVar9[8] - lVar14 >> 4 != 0) {
                      do {
                        if ((*(uint *)(lVar14 + 8 + uVar18) & 1 << (bVar6 & 0x1f)) != 0) {
                          plVar10 = *(longlong **)(lVar14 + uVar18);
                          local_148[0] = param_3;
                          local_140 = plVar9;
                          (**(code **)(*plVar9 + 0x28))(plVar9);
                          local_138 = plVar9;
                          (**(code **)(*plVar9 + 0x28))(plVar9);
                          local_130 = plVar10;
                          if (plVar10 != (longlong *)0x0) {
                            (**(code **)(*plVar10 + 0x28))(plVar10);
                          }
                          uVar15 = *(uint *)(plVar9 + 0xd);
                          local_128 = uVar15;
                          if (*(code **)(*plVar9 + 0x1a8) == FUN_1802bf220) {
                            lVar14 = (longlong)plVar9 + 0x214;
                          }
                          else {
                            lVar14 = (**(code **)(*plVar9 + 0x1a8))(plVar9);
                          }
                          uVar1 = *(uint *)(lVar14 + 0x30);
                          fVar24 = *(float *)((longlong)plVar10 + 0x28c) -
                                   *(float *)((longlong)plVar10 + 0x27c);
                          fVar23 = *(float *)(plVar10 + 0x51) - *(float *)(plVar10 + 0x4f);
                          fVar22 = *(float *)((longlong)plVar10 + 0x284) -
                                   *(float *)((longlong)plVar10 + 0x274);
                          if (fVar23 <= fVar22) {
                            if (fVar24 <= fVar23) {
                              fVar23 = fVar24;
                            }
                          }
                          else {
                            fVar23 = fVar24;
                            if (fVar22 <= fVar24) {
                              fVar23 = fVar22;
                            }
                          }
                          uVar2 = *(uint *)(*(longlong *)
                                             (*(longlong *)(param_1 + 11000) + local_1b8 * 8) +
                                            (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) *
                                            0xd8 + (longlong)local_1e8);
                          lVar14 = (longlong)(int)(uVar2 & *local_200) * 0x68 + 0x48 +
                                   *(longlong *)
                                    (*(longlong *)(local_200 + -8) +
                                    (longlong)((int)uVar2 >> 10) * 8);
                          puVar13 = *(uint **)(lVar14 + 8);
                          local_124 = uVar1;
                          local_120 = fVar23;
                          if (puVar13 < *(uint **)(lVar14 + 0x10)) {
                            *(uint **)(lVar14 + 8) = puVar13 + 0xc;
                            *puVar13 = param_3;
                            *(longlong **)(puVar13 + 2) = plVar9;
                            local_1b0 = puVar13;
                            (**(code **)(*plVar9 + 0x28))(plVar9);
                            *(longlong **)(puVar13 + 4) = plVar9;
                            (**(code **)(*plVar9 + 0x28))(plVar9);
                            *(longlong **)(puVar13 + 6) = plVar10;
                            (**(code **)(*plVar10 + 0x28))(plVar10);
                            puVar13[8] = uVar15;
                            puVar13[9] = uVar1;
                            puVar13[10] = (uint)fVar23;
                            plVar11 = plVar9;
                            plVar19 = plVar9;
                          }
                          else {
                            FUN_1805b76f0(lVar14,local_148);
                            plVar10 = local_130;
                            plVar11 = local_138;
                            plVar19 = local_140;
                          }
                          if (plVar10 != (longlong *)0x0) {
                            (**(code **)(*plVar10 + 0x38))(plVar10);
                          }
                          if (plVar11 != (longlong *)0x0) {
                            (**(code **)(*plVar11 + 0x38))(plVar11);
                          }
                          if (plVar19 != (longlong *)0x0) {
                            (**(code **)(*plVar19 + 0x38))(plVar19);
                          }
                        }
                        uVar15 = (int)uVar16 + 1;
                        uVar16 = (ulonglong)uVar15;
                        lVar14 = plVar9[7];
                        uVar18 = uVar18 + 0x10;
                      } while ((ulonglong)(longlong)(int)uVar15 <
                               (ulonglong)(plVar9[8] - lVar14 >> 4));
                    }
                    local_208 = local_208 + 1;
                    local_200 = local_200 + 0x16;
                    local_1e8 = local_1e8 + 1;
                  } while (local_208 < 8);
                  iVar5 = (uint)local_1f8 + 1;
                  local_1f8 = CONCAT44(local_1f8._4_4_,iVar5);
                  local_1f0 = local_1f0 + 8;
                  lVar14 = local_1e0[0x1c];
                  plVar9 = local_1e0;
                } while ((ulonglong)(longlong)iVar5 < (ulonglong)(local_1e0[0x1d] - lVar14 >> 3));
              }
              (**(code **)(*plVar9 + 0x38))(plVar9);
            }
            else {
              iVar3 = (**(code **)(*plVar9 + 0xa0))(plVar9);
              if ((iVar3 != 1) && (iVar3 = (**(code **)(*plVar9 + 0xa0))(plVar9), iVar3 == 2)) {
                local_200 = (uint *)((ulonglong)local_200 & 0xffffffff00000000);
                lVar14 = plVar9[6];
                if (plVar9[7] - lVar14 >> 3 != 0) {
                  local_1e0 = (longlong *)0x0;
                  do {
                    iVar7 = 0;
                    plVar10 = *(longlong **)(lVar14 + (longlong)local_1e0);
                    iVar3 = (**(code **)(*plVar10 + 0xa0))(plVar10);
                    if (iVar3 == 0) {
                      local_1f8 = local_1f8 & 0xffffffff00000000;
                      local_1f0 = 0x2c;
                      local_1e8 = (uint *)(param_1 + 0x100);
                      do {
                        lVar14 = 0;
                        iVar5 = (int)plVar10[0xb] + -1;
                        if (iVar7 < 0) {
                          bVar6 = 0;
                        }
                        else {
                          bVar6 = (byte)iVar7;
                          if (iVar5 < iVar7) {
                            bVar6 = (byte)iVar5;
                          }
                        }
                        local_208 = 0;
                        lVar17 = plVar10[7];
                        if (plVar10[8] - lVar17 >> 4 != 0) {
                          do {
                            if ((*(uint *)(lVar17 + 8 + lVar14) & 1 << (bVar6 & 0x1f)) != 0) {
                              plVar11 = *(longlong **)(lVar17 + lVar14);
                              local_118[0] = param_3;
                              local_110 = plVar10;
                              (**(code **)(*plVar10 + 0x28))(plVar10);
                              local_108 = plVar9;
                              (**(code **)(*plVar9 + 0x28))(plVar9);
                              local_100 = plVar11;
                              if (plVar11 != (longlong *)0x0) {
                                (**(code **)(*plVar11 + 0x28))(plVar11);
                              }
                              uVar15 = *(uint *)(plVar10 + 0xd);
                              local_f8 = uVar15;
                              if (*(code **)(*plVar10 + 0x1a8) == FUN_1802bf220) {
                                lVar17 = (longlong)plVar10 + 0x214;
                              }
                              else {
                                lVar17 = (**(code **)(*plVar10 + 0x1a8))(plVar10);
                              }
                              uVar1 = *(uint *)(lVar17 + 0x30);
                              fVar24 = *(float *)((longlong)plVar11 + 0x28c) -
                                       *(float *)((longlong)plVar11 + 0x27c);
                              fVar23 = *(float *)(plVar11 + 0x51) - *(float *)(plVar11 + 0x4f);
                              fVar22 = *(float *)((longlong)plVar11 + 0x284) -
                                       *(float *)((longlong)plVar11 + 0x274);
                              if (fVar23 <= fVar22) {
                                if (fVar24 <= fVar23) {
                                  fVar23 = fVar24;
                                }
                              }
                              else {
                                fVar23 = fVar24;
                                if (fVar22 <= fVar24) {
                                  fVar23 = fVar22;
                                }
                              }
                              uVar2 = *(uint *)((longlong)
                                                (int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8
                                                + *(longlong *)
                                                   (*(longlong *)(param_1 + 11000) +
                                                   (longlong)iVar4 * 8) + local_1f0);
                              lVar17 = (longlong)(int)(uVar2 & *local_1e8) * 0x68 + 0x48 +
                                       *(longlong *)
                                        (*(longlong *)(local_1e8 + -8) +
                                        (longlong)((int)uVar2 >> 10) * 8);
                              puVar13 = *(uint **)(lVar17 + 8);
                              local_f4 = uVar1;
                              local_f0 = fVar23;
                              if (puVar13 < *(uint **)(lVar17 + 0x10)) {
                                *(uint **)(lVar17 + 8) = puVar13 + 0xc;
                                *puVar13 = param_3;
                                *(longlong **)(puVar13 + 2) = plVar10;
                                local_1b0 = puVar13;
                                (**(code **)(*plVar10 + 0x28))(plVar10);
                                *(longlong **)(puVar13 + 4) = plVar9;
                                (**(code **)(*plVar9 + 0x28))(plVar9);
                                *(longlong **)(puVar13 + 6) = plVar11;
                                (**(code **)(*plVar11 + 0x28))(plVar11);
                                puVar13[8] = uVar15;
                                puVar13[9] = uVar1;
                                puVar13[10] = (uint)fVar23;
                                plVar19 = plVar9;
                                plVar21 = plVar10;
                              }
                              else {
                                FUN_1805b76f0(lVar17,local_118);
                                plVar11 = local_100;
                                plVar19 = local_108;
                                plVar21 = local_110;
                              }
                              if (plVar11 != (longlong *)0x0) {
                                (**(code **)(*plVar11 + 0x38))(plVar11);
                              }
                              if (plVar19 != (longlong *)0x0) {
                                (**(code **)(*plVar19 + 0x38))(plVar19);
                              }
                              if (plVar21 != (longlong *)0x0) {
                                (**(code **)(*plVar21 + 0x38))(plVar21);
                              }
                            }
                            local_208 = local_208 + 1;
                            lVar14 = lVar14 + 0x10;
                            lVar17 = plVar10[7];
                          } while ((ulonglong)(longlong)local_208 <
                                   (ulonglong)(plVar10[8] - lVar17 >> 4));
                        }
                        iVar7 = (uint)local_1f8 + 1;
                        local_1f8 = CONCAT44(local_1f8._4_4_,iVar7);
                        local_1e8 = local_1e8 + 0x16;
                        local_1f0 = local_1f0 + 4;
                      } while (iVar7 < 8);
                      iVar5 = (uint)local_200;
                    }
                    else {
                      iVar3 = (**(code **)(*plVar10 + 0xa0))(plVar10);
                      if ((iVar3 != 1) &&
                         (iVar3 = (**(code **)(*plVar10 + 0xa0))(plVar10), iVar3 == 4)) {
                        local_c4 = 0xff;
                        local_c8 = param_3;
                        local_c0 = plVar9;
                        (**(code **)(*plVar9 + 0x28))(plVar9);
                        local_b8 = plVar10;
                        (**(code **)(*plVar10 + 0x28))(plVar10);
                        local_b0 = 0;
                        uVar15 = FUN_1805b5230(param_1 + 0x5b8);
                        local_200 = (uint *)CONCAT44(local_200._4_4_,uVar15);
                        FUN_1805a7b20((longlong)(int)(*(uint *)(param_1 + 0x608) & uVar15) * 0x28 +
                                      *(longlong *)
                                       (*(longlong *)(param_1 + 0x5e8) +
                                       (longlong)((int)uVar15 >> 10) * 8) + 8,&local_c8);
                        vector_push_uint((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8
                                      + *(longlong *)
                                         (*(longlong *)(param_1 + 11000) + (longlong)iVar4 * 8) +
                                        0x70,&local_200);
                        if (plVar10 != (longlong *)0x0) {
                          (**(code **)(*plVar10 + 0x38))(plVar10);
                        }
                        (**(code **)(*plVar9 + 0x38))(plVar9);
                      }
                    }
                    iVar5 = iVar5 + 1;
                    local_200 = (uint *)CONCAT44(local_200._4_4_,iVar5);
                    local_1e0 = (longlong *)((longlong)local_1e0 + 8);
                    lVar14 = plVar9[6];
                  } while ((ulonglong)(longlong)iVar5 < (ulonglong)(plVar9[7] - lVar14 >> 3));
                }
              }
            }
          }
        }
        local_res20 = local_res20 + 1;
        local_1d0 = local_1d0 + 1;
        lVar14 = *(longlong *)(param_2 + 0xf0);
      } while ((ulonglong)(longlong)local_res20 <
               (ulonglong)(*(longlong *)(param_2 + 0xf8) - lVar14 >> 3));
    }
  }
  return;
}




/* FUN_1805a9ad0 @ 0x1805a9ad0 */

void FUN_1805a9ad0(longlong *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  code *pcVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined4 uVar24;
  
  uVar23 = (ulonglong)(int)param_2;
  uVar12 = uVar23;
  lVar16 = DAT_180d91da8;
  lVar13 = DAT_180d91cf0;
  while ((int)param_2 < param_3) {
    lVar6 = *param_1;
    uVar14 = (uint)uVar12;
    DAT_180d91cf0 = lVar13;
    DAT_180d91da8 = lVar16;
    if ((int)uVar14 < *(int *)(lVar6 + 0x564)) {
      uVar12 = (longlong)*(int *)(lVar6 + 0x5b0) & uVar23;
      lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x590) + (longlong)((int)uVar14 >> 10) * 8);
      if ((*(int *)(lVar7 + uVar12 * 0x18) != -1) &&
         (puVar1 = (uint *)(lVar7 + (uVar12 * 3 + 1) * 8), puVar1 != (uint *)0x0)) {
        uVar2 = *puVar1;
        lVar22 = (longlong)(int)(*(uint *)(lVar6 + 0x2b18) & uVar2) * 0xd8;
        lVar7 = *(longlong *)(*(longlong *)(lVar6 + 11000) + (longlong)((int)uVar2 >> 10) * 8);
        uVar3 = *(uint *)(lVar7 + 0x14 + lVar22);
        if ((*(char *)(*(longlong *)
                        (*(longlong *)(lVar6 + 0x3f8) + (longlong)((int)uVar3 >> 10) * 8) + 8 +
                      (longlong)(int)(*(uint *)(lVar6 + 0x418) & uVar3) * 0xc) != '\0') &&
           ((*(byte *)(*(longlong *)
                        (*(longlong *)(lVar6 + 0x3a0) + (longlong)((int)uVar2 >> 10) * 8) + 8 +
                      (longlong)(int)(*(uint *)(lVar6 + 0x3c0) & uVar2) * 0xc) & 1) != 0)) {
          uVar2 = *(uint *)(lVar7 + 0x18 + lVar22);
          uVar3 = *(uint *)(lVar7 + 0x1c + lVar22);
          iVar19 = 0;
          uVar4 = *(uint *)(lVar6 + 0x4a8);
          lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x488) + (longlong)((int)uVar2 >> 10) * 8);
          lVar8 = *(longlong *)(*(longlong *)(puVar1 + 2) + 0x48);
          uVar5 = *(undefined4 *)(lVar8 + 0x328);
          lVar15 = *(longlong *)(lVar8 + 0x38);
          if (*(longlong *)(lVar8 + 0x40) - lVar15 >> 4 != 0) {
            lVar21 = 0;
            do {
              *(char *)(*(longlong *)(lVar21 + lVar15) + 0xf5) =
                   (*(int *)(lVar16 + 0xe70) != 0) + -1;
              uVar14 = *(uint *)(lVar7 + 0x14 + lVar22);
              lVar15 = *param_1;
              uVar14 = *(int *)(*(longlong *)
                                 (*(longlong *)(lVar15 + 0x2cf0) + (longlong)((int)uVar14 >> 10) * 8
                                 ) + 8 + (longlong)(int)(*(uint *)(lVar15 + 0x2d10) & uVar14) * 0xc)
                       - *(int *)(lVar15 + 0xa8);
              if ((int)uVar14 < 0) {
                uVar14 = 0;
              }
              else {
                uVar11 = *(int *)(lVar8 + 0x58) - 1;
                if ((int)uVar11 < (int)uVar14) {
                  uVar14 = uVar11;
                }
              }
              uVar11 = *(uint *)(lVar21 + 8 + *(longlong *)(lVar8 + 0x38));
              if ((((uVar11 >> (uVar14 & 0x1f) & 1) != 0) && ((uVar11 & 1) != 0)) &&
                 ((*(uint *)(*(longlong *)(lVar21 + *(longlong *)(lVar8 + 0x38)) + 0x100) & 0x400000
                  ) != 0)) {
                *(undefined4 *)(*(longlong *)(*(longlong *)(puVar1 + 2) + 0x48) + 0x328) =
                     *(undefined4 *)(lVar13 + 0x28c);
              }
              lVar15 = *(longlong *)(lVar8 + 0x38);
              iVar19 = iVar19 + 1;
              lVar21 = lVar21 + 0x10;
              uVar14 = param_2;
            } while ((ulonglong)(longlong)iVar19 <
                     (ulonglong)(*(longlong *)(lVar8 + 0x40) - lVar15 >> 4));
          }
          uVar17 = 0;
          uVar20 = 0;
          uVar18 = 0;
          uVar24 = 0;
          if (uVar3 != 0xffffffff) {
            lVar13 = (longlong)(int)(*(uint *)(*param_1 + 0x6b8) & uVar3);
            lVar16 = *(longlong *)
                      (*(longlong *)(*param_1 + 0x698) + (longlong)((int)uVar3 >> 10) * 8);
            uVar17 = *(undefined1 *)(lVar16 + 0x10 + lVar13 * 0x30);
            uVar20 = *(undefined4 *)(lVar16 + 0x14 + lVar13 * 0x30);
            uVar18 = *(undefined4 *)(lVar16 + 0x18 + lVar13 * 0x30);
            uVar24 = *(undefined4 *)(lVar16 + 0x28 + lVar13 * 0x30);
          }
          uVar9 = *(undefined8 *)(puVar1 + 2);
          lVar16 = *(longlong *)param_1[1];
          pcVar10 = *(code **)(**(longlong **)(lVar16 + 0x8580) + 0xc0);
          if (pcVar10 == FUN_18027f790) {
            lVar13 = (*(longlong **)(lVar16 + 0x8580))[0xe9];
          }
          else {
            lVar13 = (*pcVar10)();
            lVar16 = *(longlong *)param_1[1];
          }
          FUN_18036b0d0(uVar9,lVar16,lVar13,lVar6 + (longlong)(int)(uVar4 & uVar2) * 0x48 + 8,uVar17
                        ,uVar20,uVar18,uVar5,uVar24);
          pcVar10 = *(code **)(**(longlong **)(*(longlong *)param_1[1] + 0x8580) + 0xc0);
          if (pcVar10 != FUN_18027f790) {
            (*pcVar10)();
          }
        }
      }
    }
    param_2 = uVar14 + 1;
    uVar12 = (ulonglong)param_2;
    uVar23 = uVar23 + 1;
    lVar16 = DAT_180d91da8;
    lVar13 = DAT_180d91cf0;
  }
  DAT_180d91cf0 = lVar13;
  DAT_180d91da8 = lVar16;
  return;
}




/* FUN_1805a9e90 @ 0x1805a9e90 */

void FUN_1805a9e90(longlong *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  ulonglong uVar10;
  
  uVar10 = (ulonglong)(int)param_2;
  uVar6 = uVar10;
  while ((int)param_2 < param_3) {
    lVar3 = *param_1;
    iVar9 = (int)uVar6;
    if (iVar9 < *(int *)(lVar3 + 0x614)) {
      uVar6 = (longlong)*(int *)(lVar3 + 0x660) & uVar10;
      lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0x640) + (longlong)(iVar9 >> 10) * 8);
      if (((*(int *)(lVar4 + uVar6 * 0xc) != -1) &&
          (puVar7 = (uint *)(lVar4 + uVar6 * 0xc + 8), puVar7 != (uint *)0x0)) &&
         (uVar1 = *puVar7, (int)uVar1 < *(int *)(lVar3 + 0x2c3c))) {
        lVar4 = (longlong)((int)uVar1 >> 10) * 8;
        piVar8 = (int *)((longlong)(int)(*(uint *)(lVar3 + 0x2c88) & uVar1) * 0x68 +
                        *(longlong *)(*(longlong *)(lVar3 + 0x2c68) + lVar4));
        if ((*piVar8 != -1) && (piVar8 != (int *)0xfffffffffffffff8)) {
          uVar2 = piVar8[5];
          if ((uVar2 != 0xffffffff) &&
             ((uVar2 = *(uint *)(*(longlong *)
                                  (*(longlong *)(lVar3 + 11000) + (longlong)((int)uVar2 >> 10) * 8)
                                 + 0x1c + (longlong)(int)(*(uint *)(lVar3 + 0x2b18) & uVar2) * 0xd8)
              , uVar2 != 0xffffffff &&
              (plVar5 = *(longlong **)
                         (*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(lVar3 + 0x698) + (longlong)((int)uVar2 >> 10) * 8) + 8 +
                           (longlong)(int)(*(uint *)(lVar3 + 0x6b8) & uVar2) * 0x30) + 0x250),
              plVar5 != (longlong *)0x0)))) {
            (**(code **)(*plVar5 + 0x48))();
          }
          uVar2 = piVar8[4];
          if (uVar2 != 0xffffffff) {
            lVar3 = *param_1;
            if ((((*(char *)(*(longlong *)(lVar4 + *(longlong *)(lVar3 + 0x3f8)) + 8 +
                            (longlong)(int)(uVar1 & *(uint *)(lVar3 + 0x418)) * 0xc) != '\0') ||
                 (*(char *)(*(longlong *)
                             (*(longlong *)(lVar3 + 0x3f8) + (longlong)((int)uVar2 >> 10) * 8) + 8 +
                           (longlong)(int)(uVar2 & *(uint *)(lVar3 + 0x418)) * 0xc) != '\0')) &&
                (uVar1 = *(uint *)(*(longlong *)
                                    (*(longlong *)(lVar3 + 0x2c68) +
                                    (longlong)((int)uVar2 >> 10) * 8) + 0x14 +
                                  (longlong)(int)(*(uint *)(lVar3 + 0x2c88) & uVar2) * 0x68),
                uVar1 != 0xffffffff)) &&
               ((uVar1 = *(uint *)(*(longlong *)
                                    (*(longlong *)(lVar3 + 11000) + (longlong)((int)uVar1 >> 10) * 8
                                    ) + 0x1c +
                                  (longlong)(int)(*(uint *)(lVar3 + 0x2b18) & uVar1) * 0xd8),
                uVar1 != 0xffffffff &&
                (plVar5 = *(longlong **)
                           (*(longlong *)
                             (*(longlong *)
                               (*(longlong *)(lVar3 + 0x698) + (longlong)((int)uVar1 >> 10) * 8) + 8
                             + (longlong)(int)(*(uint *)(lVar3 + 0x6b8) & uVar1) * 0x30) + 0x250),
                plVar5 != (longlong *)0x0)))) {
              (**(code **)(*plVar5 + 0x48))();
            }
          }
        }
      }
    }
    param_2 = iVar9 + 1;
    uVar6 = (ulonglong)param_2;
    uVar10 = uVar10 + 1;
  }
  return;
}




/* FUN_1805aa0f0 @ 0x1805aa0f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1805aa0f0(longlong param_1,longlong param_2,int param_3,uint param_4)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  float *pfVar12;
  bool bVar13;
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
  float fVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 local_e8 [12];
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  
  if ((*(longlong *)(DAT_180d91cf0 + 0x440) != 0) &&
     (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) == 1)) {
    return true;
  }
  lVar7 = *(longlong *)(param_1 + 11000);
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + (longlong)param_3 * 8);
  uVar8 = *(uint *)(param_1 + 0x2b18);
  lVar9 = (longlong)((int)param_4 >> 10);
  lVar11 = (longlong)(int)(uVar8 & param_4) * 0xd8;
  lVar4 = *(longlong *)(lVar7 + lVar9 * 8);
  if (*(char *)(lVar11 + 0x10 + lVar4) == '\0') {
    bVar13 = false;
  }
  else {
    if (*(int *)(lVar3 + 0x188) == 0) {
      *(undefined1 *)(lVar11 + 0x90 + lVar4) = 1;
      *(undefined1 *)
       ((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_4) * 0xd8 + 0x91 +
       *(longlong *)(*(longlong *)(param_1 + 11000) + lVar9 * 8)) = 1;
      *(undefined1 *)
       ((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_4) * 0xd8 + 0x92 +
       *(longlong *)(*(longlong *)(param_1 + 11000) + lVar9 * 8)) = 1;
      *(undefined1 *)
       ((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_4) * 0xd8 + 0x93 +
       *(longlong *)(*(longlong *)(param_1 + 11000) + lVar9 * 8)) = 1;
      lVar7 = *(longlong *)(param_1 + 11000);
      uVar8 = *(uint *)(param_1 + 0x2b18);
    }
    fVar21 = 0.0;
    if ((*(uint *)(lVar3 + 4) & 0x100000) != 0) {
      fVar21 = *(float *)(lVar3 + 0x184) * DAT_180b26ad8;
    }
    uVar8 = *(uint *)((longlong)(int)(uVar8 & param_4) * 0xd8 + 0x20 +
                     *(longlong *)(lVar7 + lVar9 * 8));
    pfVar12 = (float *)(*(longlong *)
                         (*(longlong *)(param_1 + 0x4e0) + (longlong)((int)uVar8 >> 10) * 8) +
                       (longlong)(int)(*(uint *)(param_1 + 0x500) & uVar8) * 0xc0);
    pcVar5 = *(code **)(**(longlong **)(param_2 + 0x8580) + 0xc0);
    if (pcVar5 == FUN_18027f790) {
      lVar7 = (*(longlong **)(param_2 + 0x8580))[0xe9];
    }
    else {
      lVar7 = (*pcVar5)();
    }
    iVar6 = shape_visibility_test(lVar7 + 0x2c80,lVar3 + 0x30,pfVar12 + 2,0,0,fVar21,1,
                          *(byte *)(lVar3 + 0x1be8) >> 1 & 1);
    iVar10 = iVar6;
    if (iVar6 != 0) {
      iVar2 = *(int *)(lVar3 + 0x188);
      if (((-1 < iVar2) &&
          (iVar10 = 0,
          *(char *)((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_4) * 0xd8 +
                    *(longlong *)(*(longlong *)(param_1 + 11000) + lVar9 * 8) + 0x90 +
                   (longlong)iVar2) != '\0')) && (iVar10 = iVar6, -1 < iVar2)) {
        lVar7 = 2;
        fVar21 = *(float *)(lVar3 + 0xf4);
        fVar14 = *(float *)(lVar3 + 0xf0);
        fVar17 = *(float *)(lVar3 + 0xf8);
        fVar19 = *(float *)(lVar3 + 0x104);
        fVar1 = *(float *)(lVar3 + 0x100);
        uStack_dc = DAT_180b27598;
        auVar26 = _DAT_180b28410;
        auVar28 = _DAT_180b28440;
        do {
          fVar22 = pfVar12[0xe] - *(float *)(lVar3 + 0x120);
          fVar20 = pfVar12[0xf] - *(float *)(lVar3 + 0x124);
          fVar15 = pfVar12[0x10] - *(float *)(lVar3 + 0x128);
          fVar18 = pfVar12[0x13] - *(float *)(lVar3 + 0x124);
          fVar16 = pfVar12[0x14] - *(float *)(lVar3 + 0x128);
          fVar23 = fVar22 * *(float *)(lVar3 + 0x110) + fVar20 * *(float *)(lVar3 + 0x114) +
                   *(float *)(lVar3 + 0x118) * fVar15;
          fVar24 = pfVar12[0x12] - *(float *)(lVar3 + 0x120);
          uVar25 = CONCAT44(fVar20 * fVar19 + fVar22 * fVar1 + *(float *)(lVar3 + 0x108) * fVar15,
                            fVar20 * fVar21 + fVar22 * fVar14 + fVar15 * fVar17);
          auVar32._8_4_ = fVar23;
          auVar32._0_8_ = uVar25;
          auVar32._12_4_ = uStack_dc;
          auVar26 = minps(auVar32,auVar26);
          auVar29._8_4_ = fVar23;
          auVar29._0_8_ = uVar25;
          auVar29._12_4_ = uStack_dc;
          auVar30 = maxps(auVar29,auVar28);
          fVar15 = fVar24 * *(float *)(lVar3 + 0x110) + fVar18 * *(float *)(lVar3 + 0x114) +
                   *(float *)(lVar3 + 0x118) * fVar16;
          fVar22 = pfVar12[0x16] - *(float *)(lVar3 + 0x120);
          uVar25 = CONCAT44(fVar18 * fVar19 + fVar24 * fVar1 + fVar16 * *(float *)(lVar3 + 0x108),
                            fVar18 * fVar21 + fVar24 * fVar14 + fVar16 * fVar17);
          auVar28._8_4_ = fVar15;
          auVar28._0_8_ = uVar25;
          auVar28._12_4_ = uStack_dc;
          auVar26 = minps(auVar28,auVar26);
          auVar27._8_4_ = fVar15;
          auVar27._0_8_ = uVar25;
          auVar27._12_4_ = uStack_dc;
          auVar28 = maxps(auVar27,auVar30);
          fVar18 = pfVar12[0x17] - *(float *)(lVar3 + 0x124);
          fVar15 = pfVar12[0x18] - *(float *)(lVar3 + 0x128);
          fVar20 = pfVar12[0x1a] - *(float *)(lVar3 + 0x120);
          fVar16 = pfVar12[0x1c] - *(float *)(lVar3 + 0x128);
          fVar23 = fVar22 * *(float *)(lVar3 + 0x110) + fVar18 * *(float *)(lVar3 + 0x114) +
                   *(float *)(lVar3 + 0x118) * fVar15;
          fVar24 = pfVar12[0x1b] - *(float *)(lVar3 + 0x124);
          uVar25 = CONCAT44(fVar18 * fVar19 + fVar22 * fVar1 + fVar15 * *(float *)(lVar3 + 0x108),
                            fVar18 * fVar21 + fVar22 * fVar14 + fVar15 * fVar17);
          auVar31._8_4_ = fVar23;
          auVar31._0_8_ = uVar25;
          auVar31._12_4_ = uStack_dc;
          auVar32 = minps(auVar31,auVar26);
          auVar30._8_4_ = fVar23;
          auVar30._0_8_ = uVar25;
          auVar30._12_4_ = uStack_dc;
          fVar15 = fVar24 * *(float *)(lVar3 + 0x114) + fVar20 * *(float *)(lVar3 + 0x110) +
                   fVar16 * *(float *)(lVar3 + 0x118);
          auVar28 = maxps(auVar30,auVar28);
          local_e8._0_8_ =
               CONCAT44(fVar24 * fVar19 + fVar20 * fVar1 + fVar16 * *(float *)(lVar3 + 0x108),
                        fVar24 * fVar21 + fVar20 * fVar14 + fVar16 * fVar17);
          local_e8._8_4_ = fVar15;
          auVar26._8_4_ = fVar15;
          auVar26._0_8_ = local_e8._0_8_;
          auVar26._12_4_ = uStack_dc;
          auVar26 = minps(auVar26,auVar32);
          auVar28 = maxps(_local_e8,auVar28);
          lVar7 = lVar7 + -1;
          pfVar12 = pfVar12 + 0x10;
        } while (lVar7 != 0);
        fVar17 = *(float *)(lVar3 + 0xe954) * DAT_180b26d34;
        fVar19 = *(float *)(lVar3 + 0xe944) * DAT_180b26d34;
        fVar21 = *(float *)(lVar3 + 0xe958) * DAT_180b26d34;
        fVar14 = *(float *)(lVar3 + 0xe948) * DAT_180b26d34;
        local_d8 = auVar26._0_4_;
        if (fVar19 <= local_d8 && local_d8 <= fVar17) {
          fStack_d4 = auVar26._4_4_;
          if (fVar14 <= fStack_d4 && fStack_d4 <= fVar21) {
            local_e8._0_4_ = auVar28._0_4_;
            if ((float)local_e8._0_4_ <= fVar17 && fVar19 <= (float)local_e8._0_4_) {
              local_e8._4_4_ = auVar28._4_4_;
              if ((float)local_e8._4_4_ <= fVar21 && fVar14 <= (float)local_e8._4_4_) {
                for (lVar7 = (longlong)(iVar2 + 1); lVar7 < 4; lVar7 = lVar7 + 1) {
                  *(undefined1 *)
                   ((longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_4) * 0xd8 +
                    *(longlong *)(*(longlong *)(param_1 + 11000) + lVar9 * 8) + 0x90 + lVar7) = 0;
                }
              }
            }
          }
        }
      }
    }
    bVar13 = iVar10 != 0;
  }
  return bVar13;
}




/* FUN_1805aa890 @ 0x1805aa890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805aa890(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint *puVar8;
  uint *_Dst;
  void *pvVar9;
  uint *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  uint *_Src;
  uint uVar13;
  longlong lVar14;
  uint *puVar15;
  undefined1 auStack_228 [32];
  undefined8 local_208;
  longlong **local_200;
  longlong *local_1f8 [2];
  code *local_1e8;
  code *local_1e0;
  longlong local_1d8 [3];
  longlong **local_1c0;
  longlong *local_1b8;
  longlong *plStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  longlong *local_198;
  undefined8 local_190;
  undefined8 local_188 [34];
  float local_74;
  float local_70;
  ulonglong local_38;
  
  local_190 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_228;
  lVar14 = 2;
  puVar5 = (undefined8 *)(param_2 + 0x30);
  puVar6 = local_188;
  do {
    puVar11 = puVar6;
    puVar7 = puVar5;
    uVar4 = puVar7[1];
    *puVar11 = *puVar7;
    puVar11[1] = uVar4;
    uVar4 = puVar7[3];
    puVar11[2] = puVar7[2];
    puVar11[3] = uVar4;
    uVar4 = puVar7[5];
    puVar11[4] = puVar7[4];
    puVar11[5] = uVar4;
    uVar4 = puVar7[7];
    puVar11[6] = puVar7[6];
    puVar11[7] = uVar4;
    uVar4 = puVar7[9];
    puVar11[8] = puVar7[8];
    puVar11[9] = uVar4;
    uVar4 = puVar7[0xb];
    puVar11[10] = puVar7[10];
    puVar11[0xb] = uVar4;
    uVar4 = puVar7[0xd];
    puVar11[0xc] = puVar7[0xc];
    puVar11[0xd] = uVar4;
    uVar4 = puVar7[0xf];
    puVar11[0xe] = puVar7[0xe];
    puVar11[0xf] = uVar4;
    lVar14 = lVar14 + -1;
    puVar5 = puVar7 + 0x10;
    puVar6 = puVar11 + 0x10;
  } while (lVar14 != 0);
  uVar4 = puVar7[0x11];
  puVar11[0x10] = puVar7[0x10];
  puVar11[0x11] = uVar4;
  uVar4 = puVar7[0x13];
  puVar11[0x12] = puVar7[0x12];
  puVar11[0x13] = uVar4;
  uVar4 = puVar7[0x15];
  puVar11[0x14] = puVar7[0x14];
  puVar11[0x15] = uVar4;
  uVar4 = puVar7[0x17];
  puVar11[0x16] = puVar7[0x16];
  puVar11[0x17] = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar7 + 0xc4);
  uVar2 = *(undefined4 *)(puVar7 + 0x19);
  uVar3 = *(undefined4 *)((longlong)puVar7 + 0xcc);
  *(undefined4 *)(puVar11 + 0x18) = *(undefined4 *)(puVar7 + 0x18);
  *(undefined4 *)((longlong)puVar11 + 0xc4) = uVar1;
  *(undefined4 *)(puVar11 + 0x19) = uVar2;
  *(undefined4 *)((longlong)puVar11 + 0xcc) = uVar3;
  local_70 = *(float *)(param_2 + 0xe964) * _DAT_180b273e0 + local_74;
  local_1d8[0] = param_2;
  FUN_1802c8100(local_188);
  puVar15 = (uint *)0x0;
  local_1d8[2] = 0;
  local_1d8[1] = 0;
  local_1c0 = local_1f8;
  plStack_1b0 = local_1d8;
  local_1a8 = local_1d8 + 1;
  uStack_1a0 = local_188;
  local_198 = local_1d8 + 2;
  local_1e8 = FUN_1805b89d0;
  local_1e0 = (code *)&LAB_1805b89c0;
  local_1b8 = param_1;
  local_1f8[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,(int)lVar14 + 0x28,8,DAT_180d0090c);
  *local_1f8[0] = (longlong)local_1b8;
  local_1f8[0][1] = (longlong)plStack_1b0;
  *(undefined4 *)(local_1f8[0] + 2) = (undefined4)local_1a8;
  *(undefined4 *)((longlong)local_1f8[0] + 0x14) = local_1a8._4_4_;
  *(undefined4 *)(local_1f8[0] + 3) = (undefined4)uStack_1a0;
  *(undefined4 *)((longlong)local_1f8[0] + 0x1c) = uStack_1a0._4_4_;
  local_1f8[0][4] = (longlong)local_198;
  local_200 = local_1f8;
  local_208 = 0xffffffffffffffff;
  FUN_1801f1f90((int)local_198,0,*(undefined4 *)((longlong)param_1 + 0x2c3c),0x40);
  uVar13 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x2c3c)) {
    puVar8 = puVar15;
    if (*(int *)((longlong)param_1 + 0x2c3c) < 1) goto LAB_1805aab84;
    do {
      uVar13 = (uint)puVar8;
      lVar14 = *(longlong *)(param_1[0x58d] + (longlong)((int)uVar13 >> 10) * 8);
      lVar12 = (longlong)(int)(*(uint *)(param_1 + 0x591) & uVar13) * 0x68;
      puVar8 = (uint *)(lVar12 + 8 + lVar14);
      if (*(int *)(lVar14 + lVar12) == -1) {
        puVar8 = puVar15;
      }
      if ((puVar8 != (uint *)0x0) &&
         (*(char *)(*(longlong *)(param_1[0x7f] + (longlong)((int)uVar13 >> 10) * 8) + 8 +
                   (longlong)(int)(*(uint *)(param_1 + 0x83) & uVar13) * 0xc) != '\0')) {
        puVar8 = (uint *)param_1[0x85];
        if (puVar8 < (uint *)param_1[0x86]) {
          param_1[0x85] = (longlong)(puVar8 + 1);
          *puVar8 = uVar13;
        }
        else {
          _Src = (uint *)param_1[0x84];
          lVar14 = (longlong)puVar8 - (longlong)_Src >> 2;
          if (lVar14 == 0) {
            lVar14 = 1;
LAB_1805aab01:
            _Dst = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 4,(char)param_1[0x87]);
            puVar8 = (uint *)param_1[0x85];
            _Src = (uint *)param_1[0x84];
          }
          else {
            lVar14 = lVar14 * 2;
            _Dst = puVar15;
            if (lVar14 != 0) goto LAB_1805aab01;
          }
          puVar10 = _Dst;
          if (_Src != puVar8) {
            pvVar9 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
            puVar10 = (uint *)((longlong)pvVar9 + ((longlong)puVar8 - (longlong)_Src >> 2) * 4);
          }
          *puVar10 = uVar13;
          if (param_1[0x84] != 0) {
            FUN_18074b280();
          }
          param_1[0x84] = (longlong)_Dst;
          param_1[0x85] = (longlong)(puVar10 + 1);
          param_1[0x86] = (longlong)(_Dst + lVar14);
        }
        *(int *)(param_1 + 0x5a3) = (int)param_1[0x5a3] + 1;
      }
LAB_1805aab84:
      puVar8 = (uint *)(ulonglong)(uVar13 + 1);
    } while ((int)(uVar13 + 1) < *(int *)((longlong)param_1 + 0x2c3c));
  }
  local_1c0 = local_1f8;
  local_1e8 = (code *)&LAB_1805b8980;
  local_1e0 = FUN_1805b8800;
  local_200 = local_1f8;
  local_208 = 0xffffffffffffffff;
  local_1f8[0] = param_1;
  FUN_1801f1f90();
  return;
}




/* FUN_1805aac10 @ 0x1805aac10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805aac10(longlong *param_1,uint param_2,int param_3)

{
  uint uVar1;
  float *pfVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  char cVar7;
  int *piVar8;
  longlong lVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  int iVar14;
  int *piVar15;
  undefined1 uVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8;
  uint local_1a4;
  int local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  undefined8 uStack_160;
  float local_158 [4];
  float local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  ulonglong local_e8;
  
  uVar6 = DAT_180b28980;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  uVar20 = (ulonglong)(int)param_2;
  uVar22 = uVar20;
  local_1a4 = param_2;
  local_1a0 = param_3;
  if ((int)param_2 < param_3) {
    do {
      piVar15 = (int *)0x0;
      lVar13 = *param_1;
      uVar19 = (uint)uVar20;
      if ((int)uVar19 < *(int *)(lVar13 + 0x2c3c)) {
        lVar18 = (longlong)((int)uVar19 >> 10);
        piVar10 = (int *)(((longlong)*(int *)(lVar13 + 0x2c88) & uVar22) * 0x68 +
                         *(longlong *)(*(longlong *)(lVar13 + 0x2c68) + lVar18 * 8));
        piVar8 = piVar10 + 2;
        if (*piVar10 == -1) {
          piVar8 = piVar15;
        }
        if (piVar8 != (int *)0x0) {
          uVar16 = 0;
          local_1a8 = 0;
          if (*(longlong *)(lVar13 + 0x10) - *(longlong *)(lVar13 + 8) >> 3 != 0) {
            uVar21 = 0;
            uVar20 = uVar21;
            do {
              uVar19 = *(uint *)(((longlong)*(int *)(lVar13 + 0x2c88) & uVar22) * 0x68 + 0x14 +
                                *(longlong *)(*(longlong *)(lVar13 + 0x2c68) + lVar18 * 8));
              iVar14 = (int)piVar15;
              if (uVar19 != 0xffffffff) {
                cVar7 = FUN_1805aa0f0(lVar13,*(undefined8 *)param_1[1],piVar15,uVar19);
                lVar13 = *param_1;
                if ((cVar7 == '\0') && (*(char *)(lVar13 + 0x2b50) == '\0')) {
                  bVar3 = false;
                }
                else {
                  bVar3 = true;
                }
                lVar17 = (longlong)((int)uVar19 >> 10);
                if (iVar14 == 0) {
                  *(undefined2 *)
                   (*(longlong *)(*(longlong *)(lVar13 + 0x3a0) + lVar17 * 8) + 8 +
                   (longlong)(int)(*(uint *)(lVar13 + 0x3c0) & uVar19) * 0xc) = 0;
                }
                uVar16 = local_1a8;
                if (bVar3) {
                  LOCK();
                  *(longlong *)param_1[2] = *(longlong *)param_1[2] + 1;
                  UNLOCK();
                  uVar5 = local_198;
                  if (iVar14 != 0) {
                    lVar13 = *param_1;
                    lVar9 = *(longlong *)(*(longlong *)(lVar13 + 8) + uVar20 * 8);
                    uVar4 = *(undefined8 *)(lVar9 + 0x120);
                    uStack_170 = *(undefined8 *)(lVar9 + 0x128);
                    uVar1 = *(uint *)(*(longlong *)(*(longlong *)(lVar13 + 11000) + lVar17 * 8) +
                                      0x20 + (longlong)(int)(*(uint *)(lVar13 + 0x2b18) & uVar19) *
                                             0xd8);
                    pfVar2 = (float *)param_1[3];
                    lVar9 = *(longlong *)
                             (*(longlong *)(lVar13 + 0x4e0) + (longlong)((int)uVar1 >> 10) * 8);
                    bVar3 = true;
                    lVar13 = (longlong)(int)(*(uint *)(lVar13 + 0x500) & uVar1) * 0xc0;
                    pfVar11 = pfVar2 + 6;
                    uVar20 = uVar21;
                    do {
                      local_178 = uVar4;
                      if (!bVar3) goto LAB_1805aaea6;
                      bVar3 = (float)(*(uint *)(lVar9 + 0xb8 + lVar13) ^ uVar6) <=
                              (*(float *)(lVar9 + 0x28 + lVar13) - pfVar11[-6]) * pfVar11[-2] +
                              (*(float *)(lVar9 + 0x2c + lVar13) - pfVar11[-5]) * pfVar11[-1] +
                              (*(float *)(lVar9 + 0x30 + lVar13) - pfVar11[-4]) * *pfVar11;
                      uVar20 = uVar20 + 1;
                      pfVar11 = pfVar11 + 8;
                    } while ((longlong)uVar20 < 6);
                    if (!bVar3) {
LAB_1805aaea6:
                      local_188 = *(float *)(lVar9 + 8 + lVar13);
                      pfVar11 = &local_168;
                      fStack_164 = *(float *)(lVar9 + 0xc + lVar13);
                      uStack_160._0_4_ = *(undefined4 *)(lVar9 + 0x10 + lVar13);
                      local_158[0] = *(float *)(lVar9 + 0x18 + lVar13);
                      local_158[1] = *(float *)(lVar9 + 0x1c + lVar13);
                      local_158[2] = *(float *)(lVar9 + 0x20 + lVar13);
                      local_168 = local_188;
                      local_148 = local_188;
                      local_144 = local_158[1];
                      local_140 = (undefined4)uStack_160;
                      local_138 = local_158[0];
                      local_134 = local_158[1];
                      local_130 = (undefined4)uStack_160;
                      local_128 = local_188;
                      local_124 = fStack_164;
                      local_120 = local_158[2];
                      local_118 = local_158[0];
                      local_114 = fStack_164;
                      local_110 = local_158[2];
                      local_108 = local_188;
                      local_104 = local_158[1];
                      local_100 = local_158[2];
                      local_f8 = local_158[0];
                      local_f4 = fStack_164;
                      local_f0 = (undefined4)uStack_160;
                      uStack_17c = 0x7f7fffff;
                      uVar20 = uVar21;
                      while( true ) {
                        local_178._0_4_ = (float)uVar4;
                        local_188 = local_188 - (float)local_178;
                        pfVar12 = pfVar2 + 0x16;
                        local_178._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
                        fStack_184 = pfVar11[1] - local_178._4_4_;
                        lVar13 = 2;
                        fStack_180 = pfVar11[2] - (float)uStack_170;
                        fVar23 = local_188 * local_188 + fStack_184 * fStack_184 +
                                 fStack_180 * fStack_180;
                        auVar24 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
                        fVar27 = auVar24._0_4_;
                        fVar23 = _DAT_180b27fa0 * fVar27 *
                                 (_DAT_180b28510 - fVar23 * fVar27 * fVar27);
                        uVar5 = *(undefined8 *)pfVar11;
                        uStack_190 = *(undefined8 *)(pfVar11 + 2);
                        local_198._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
                        local_198._0_4_ = (float)uVar5;
                        do {
                          fVar27 = ((pfVar12[-6] - (float)local_198) * pfVar12[-2] +
                                    (pfVar12[-5] - local_198._4_4_) * pfVar12[-1] +
                                   (pfVar12[-4] - (float)uStack_190) * *pfVar12) /
                                   (local_188 * fVar23 * pfVar12[-2] +
                                    fStack_184 * fVar23 * pfVar12[-1] +
                                   fStack_180 * fVar23 * *pfVar12);
                          if (0.0 <= fVar27) {
                            fVar26 = local_188 * fVar23 * fVar27 + (float)local_198;
                            fVar25 = fStack_184 * fVar23 * fVar27 + local_198._4_4_;
                            fVar27 = fStack_180 * fVar23 * fVar27 + (float)uStack_190;
                            if ((0.0 <= (fVar25 - pfVar2[1]) * pfVar2[5] +
                                        (fVar26 - *pfVar2) * pfVar2[4] +
                                        (fVar27 - pfVar2[2]) * pfVar2[6]) &&
                               (0.0 <= (fVar25 - pfVar2[9]) * pfVar2[0xd] +
                                       (fVar26 - pfVar2[8]) * pfVar2[0xc] +
                                       (fVar27 - pfVar2[10]) * pfVar2[0xe])) goto LAB_1805ab151;
                          }
                          lVar13 = lVar13 + 1;
                          pfVar12 = pfVar12 + 8;
                        } while (lVar13 < 6);
                        uVar20 = uVar20 + 1;
                        pfVar11 = pfVar11 + 4;
                        local_198 = uVar5;
                        if (7 < (longlong)uVar20) break;
                        local_188 = *pfVar11;
                      }
                      goto LAB_1805ab19b;
                    }
                  }
LAB_1805ab151:
                  local_198 = uVar5;
                  LOCK();
                  *(longlong *)param_1[4] = *(longlong *)param_1[4] + 1;
                  UNLOCK();
                  local_1a8 = 1;
                  lVar9 = (longlong)(int)(*(uint *)(*param_1 + 0x3c0) & uVar19);
                  lVar13 = *(longlong *)(*(longlong *)(*param_1 + 0x3a0) + lVar17 * 8);
                  *(ushort *)(lVar13 + 8 + lVar9 * 0xc) =
                       *(ushort *)(lVar13 + 8 + lVar9 * 0xc) | 1 << ((ushort)piVar15 & 0xf);
                  uVar16 = 1;
                }
              }
LAB_1805ab19b:
              lVar13 = *param_1;
              piVar15 = (int *)(ulonglong)(iVar14 + 1U);
              uVar20 = (ulonglong)(int)(iVar14 + 1U);
              param_3 = local_1a0;
              uVar19 = local_1a4;
            } while (uVar20 < (ulonglong)
                              (*(longlong *)(lVar13 + 0x10) - *(longlong *)(lVar13 + 8) >> 3));
          }
          *(undefined1 *)
           (*(longlong *)(*(longlong *)(lVar13 + 0x3f8) + lVar18 * 8) + 8 +
           ((longlong)*(int *)(lVar13 + 0x418) & uVar22) * 0xc) = uVar16;
        }
      }
      local_1a4 = uVar19 + 1;
      uVar20 = (ulonglong)local_1a4;
      uVar22 = uVar22 + 1;
    } while ((int)local_1a4 < param_3);
  }
  return;
}




/* FUN_1805ab290 @ 0x1805ab290 */

void FUN_1805ab290(longlong *param_1,int param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar10 = DAT_180b2708c;
  fVar9 = DAT_180b26f50;
  fVar8 = DAT_180b26f48;
  fVar7 = DAT_180b26e1c;
  fVar6 = DAT_180b26c6c;
  lVar15 = (longlong)param_2;
  do {
    if (param_3 <= lVar15) {
      return;
    }
    lVar2 = *param_1;
    uVar1 = *(uint *)(*(longlong *)(lVar2 + 0x420) + lVar15 * 4);
    lVar14 = (longlong)(int)(*(uint *)(lVar2 + 0x2c88) & uVar1) * 0x68;
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x2c68) + (longlong)((int)uVar1 >> 10) * 8);
    uVar1 = *(uint *)(lVar14 + 0x14 + lVar3);
    lVar16 = (longlong)(int)(*(uint *)(lVar2 + 0x2b18) & uVar1) * 0xd8;
    lVar4 = *(longlong *)(*(longlong *)(lVar2 + 11000) + (longlong)((int)uVar1 >> 10) * 8);
    uVar1 = *(uint *)(lVar4 + 0x18 + lVar16);
    lVar13 = (longlong)(int)(*(uint *)(lVar2 + 0x4a8) & uVar1);
    pfVar11 = (float *)param_1[1];
    lVar5 = *(longlong *)(*(longlong *)(lVar2 + 0x488) + (longlong)((int)uVar1 >> 10) * 8);
    fVar18 = *(float *)(lVar5 + 0x38 + lVar13 * 0x48) - *pfVar11;
    fVar19 = *(float *)(lVar5 + 0x3c + lVar13 * 0x48) - pfVar11[1];
    fVar17 = *(float *)(lVar5 + 0x40 + lVar13 * 0x48) - pfVar11[2];
    fVar17 = fVar19 * fVar19 + fVar18 * fVar18 + fVar17 * fVar17;
    if (*(int *)param_1[2] < 0) {
      iVar12 = *(int *)(lVar14 + 0x18 + lVar3);
      if (iVar12 == -1) {
        lVar5 = *(longlong *)param_1[3];
        fVar18 = tanf(*(float *)(lVar5 + 0x14c) * fVar6);
        fVar18 = atanf(fVar18 / *(float *)(lVar5 + 0x150));
        if (fVar8 <= fVar18) {
          fVar18 = fVar8;
        }
        fVar18 = tanf(fVar18);
        if (fVar18 * fVar9 < fVar7) {
          fVar17 = fVar17 * fVar18 * fVar18 * fVar10;
        }
        lVar5 = *(longlong *)(DAT_180d91cf0 + 0x440);
        if (((lVar5 == 0) ||
            ((*(int *)(lVar5 + 0x110) != 1 && ((lVar5 == 0 || (*(int *)(lVar5 + 0x110) != 3)))))) &&
           (*(int *)(DAT_180d95e50 + 0x7e0) == 0)) {
          iVar12 = 0;
          pfVar11 = (float *)(lVar2 + 0x88);
          if (*pfVar11 <= fVar17 && fVar17 != *pfVar11) {
            do {
              iVar12 = iVar12 + 1;
              pfVar11 = pfVar11 + 1;
            } while (*pfVar11 <= fVar17 && fVar17 != *pfVar11);
          }
          iVar12 = *(int *)(lVar2 + 0xa8) + iVar12;
          if (-1 < iVar12) goto LAB_1805ab513;
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
LAB_1805ab513:
          if (5 < iVar12) {
            iVar12 = 5;
          }
        }
        uVar1 = *(uint *)(lVar14 + 8 + lVar3);
        *(int *)(*(longlong *)(*(longlong *)(lVar2 + 0x2cf0) + (longlong)((int)uVar1 >> 10) * 8) + 8
                + (longlong)(int)(*(uint *)(lVar2 + 0x2d10) & uVar1) * 0xc) = iVar12;
      }
      else {
        uVar1 = *(uint *)(lVar14 + 8 + lVar3);
        *(int *)(*(longlong *)(*(longlong *)(lVar2 + 0x2cf0) + (longlong)((int)uVar1 >> 10) * 8) + 8
                + (longlong)(int)(*(uint *)(lVar2 + 0x2d10) & uVar1) * 0xc) = iVar12;
        iVar12 = *(int *)(lVar14 + 0x18 + lVar3);
      }
    }
    else {
      uVar1 = *(uint *)(lVar14 + 8 + lVar3);
      *(int *)(*(longlong *)(*(longlong *)(lVar2 + 0x2cf0) + (longlong)((int)uVar1 >> 10) * 8) + 8 +
              (longlong)(int)(*(uint *)(lVar2 + 0x2d10) & uVar1) * 0xc) = *(int *)param_1[2];
      iVar12 = *(int *)param_1[2];
    }
    lVar15 = lVar15 + 1;
    *(float *)(*(longlong *)(lVar4 + 8 + lVar16) + 0x2e8) = (float)iVar12;
  } while( true );
}




/* FUN_1805ab5d0 @ 0x1805ab5d0 */

void FUN_1805ab5d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  uint local_res8 [2];
  longlong local_28;
  longlong *local_20;
  
  FUN_1805b68d0(param_1 + 0x2c90,&local_28,param_2);
  if (local_28 !=
      *(longlong *)(*(longlong *)(param_1 + 0x2c98) + *(longlong *)(param_1 + 0x2ca0) * 8)) {
    uVar5 = *(uint *)(local_28 + 0x10);
    lVar4 = (longlong)((int)uVar5 >> 10) * 8;
    FUN_1805b9a70(*(longlong *)(*(longlong *)(param_1 + 0x2c68) + lVar4) +
                  (longlong)(int)(*(uint *)(param_1 + 0x2c88) & uVar5) * 0x68 + 8,param_1);
    piVar9 = (int *)((longlong)(int)(*(uint *)(param_1 + 0x2c88) & uVar5) * 0x68 +
                    *(longlong *)(*(longlong *)(param_1 + 0x2c68) + lVar4));
    local_res8[0] = uVar5;
    if ((uVar5 != 0xffffffff) && (*piVar9 != -1)) {
      vector_push_uint(param_1 + 0x2c48,local_res8);
      FUN_180577530(piVar9 + 2);
      *piVar9 = -1;
    }
    lVar4 = *(longlong *)(local_28 + 0x18);
    plVar2 = local_20;
    while (lVar4 == 0) {
      plVar1 = plVar2 + 1;
      plVar2 = plVar2 + 1;
      lVar4 = *plVar1;
    }
    lVar4 = *local_20;
    lVar6 = *(longlong *)(lVar4 + 0x18);
    if (lVar4 == local_28) {
      *local_20 = lVar6;
    }
    else {
      for (; lVar6 != local_28; lVar6 = *(longlong *)(lVar6 + 0x18)) {
        lVar4 = lVar6;
      }
      *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(lVar6 + 0x18);
    }
    FUN_18074b280(local_28);
    *(longlong *)(param_1 + 0x2ca8) = *(longlong *)(param_1 + 0x2ca8) + -1;
  }
  puVar3 = (undefined8 *)(param_1 + 0x2b88);
  puVar7 = *(undefined8 **)(param_1 + 0x2b98);
  if (puVar7 != (undefined8 *)0x0) {
    puVar8 = puVar3;
    do {
      if (*(int *)(puVar7 + 5) < *(int *)(param_2 + 8)) {
        puVar7 = (undefined8 *)*puVar7;
      }
      else {
        puVar8 = puVar7;
        puVar7 = (undefined8 *)puVar7[1];
      }
    } while (puVar7 != (undefined8 *)0x0);
    if ((puVar8 != puVar3) && (*(int *)(puVar8 + 5) <= *(int *)(param_2 + 8))) goto LAB_1805ab751;
  }
  puVar8 = puVar3;
LAB_1805ab751:
  if (puVar8 != puVar3) {
    *(longlong *)(param_1 + 0x2ba8) = *(longlong *)(param_1 + 0x2ba8) + -1;
    FUN_180772760(puVar8);
    FUN_1807723f0(puVar8,puVar3);
    if (puVar8 != (undefined8 *)0x0) {
      FUN_18074b280(puVar8);
    }
  }
  return;
}




/* FUN_1805ab790 @ 0x1805ab790 */

void FUN_1805ab790(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong local_30;
  undefined4 local_28;
  undefined1 local_20 [24];
  
  uVar3 = 0xfffffffffffffffe;
  lVar1 = param_1 + 0x2be8;
  lVar4 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x948);
  local_30 = param_2;
  FUN_1805b67d0(param_1 + 0x2b88,local_20,&local_30,param_4,uVar3,lVar4,1);
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_1805ab830 @ 0x1805ab830 */

void FUN_1805ab830(longlong *param_1,longlong *param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  longlong *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 local_res18;
  longlong *local_res20;
  uint in_stack_ffffffffffffff28;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  longlong *local_88;
  longlong *local_80;
  longlong *local_78;
  longlong *local_70;
  undefined8 local_68;
  
  local_68 = 0xfffffffffffffffe;
  uVar17 = 0;
  uVar25 = 0;
  lVar2 = *param_2;
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_1805b68d0(param_1 + 0x592,&local_78,param_2);
  if (local_78 != *(longlong **)(param_1[0x593] + param_1[0x594] * 8)) {
    uVar27 = *(uint *)(local_78 + 2);
    FUN_1805b9a70((longlong)(int)(*(uint *)(param_1 + 0x591) & uVar27) * 0x68 + 8 +
                  *(longlong *)(param_1[0x58d] + (longlong)((int)uVar27 >> 10) * 8),param_1);
    local_res18 = CONCAT44(local_res18._4_4_,uVar27);
    lVar3 = *(longlong *)(param_1[0x58d] + (longlong)((int)uVar27 >> 10) * 8);
    lVar15 = (longlong)(int)(*(uint *)(param_1 + 0x591) & uVar27) * 0x68;
    if ((uVar27 != 0xffffffff) && (*(int *)(lVar3 + lVar15) != -1)) {
      vector_push_uint(param_1 + 0x589,&local_res18);
      FUN_180577530(lVar15 + 8 + lVar3);
      *(undefined4 *)(lVar3 + lVar15) = 0xffffffff;
    }
    lVar3 = local_78[3];
    plVar20 = local_70;
    while (lVar3 == 0) {
      plVar20 = plVar20 + 1;
      lVar3 = *plVar20;
    }
    plVar20 = (longlong *)*local_70;
    plVar4 = (longlong *)plVar20[3];
    if (plVar20 == local_78) {
      *local_70 = (longlong)plVar4;
    }
    else {
      for (; plVar4 != local_78; plVar4 = (longlong *)plVar4[3]) {
        plVar20 = plVar4;
      }
      plVar20[3] = plVar4[3];
    }
    FUN_18074b280(local_78);
    param_1[0x595] = param_1[0x595] + -1;
    param_2 = local_res10;
  }
  plVar20 = param_1 + 0x587;
  if ((param_1[0x58a] - param_1[0x589] & 0xfffffffffffffffcU) == 0) {
    FUN_1805b53f0(plVar20);
  }
  uVar27 = *(uint *)(param_1[0x58a] + -4);
  local_res10 = (longlong *)CONCAT44(local_res10._4_4_,uVar27);
  param_1[0x58a] = param_1[0x58a] + -4;
  iVar18 = *(int *)((longlong)param_1 + 0x2c3c);
  if (*(int *)((longlong)param_1 + 0x2c3c) <= (int)uVar27) {
    iVar18 = uVar27 + 1;
  }
  *(int *)((longlong)param_1 + 0x2c3c) = iVar18;
  local_res20 = (longlong *)(longlong)((int)uVar27 >> 10);
  lVar3 = *(longlong *)(param_1[0x58d] + (longlong)local_res20 * 8);
  lVar13 = (longlong)(int)(*(uint *)(param_1 + 0x591) & uVar27) * 0x68;
  lVar15 = *plVar20;
  *(int *)plVar20 = (int)lVar15 + 1;
  *(int *)(lVar3 + lVar13) = (int)lVar15;
  *(uint *)(lVar3 + 4 + lVar13) = uVar27;
  local_res18 = lVar13 + 8 + lVar3;
  *(undefined8 *)(local_res18 + 0x18) = 0;
  *(undefined8 *)(local_res18 + 0x20) = 0;
  *(undefined8 *)(local_res18 + 0x28) = 0;
  *(undefined4 *)(local_res18 + 0x30) = 3;
  *(undefined8 *)(local_res18 + 0x40) = 0;
  *(undefined8 *)(local_res18 + 0x48) = 0;
  *(undefined8 *)(local_res18 + 0x50) = 0;
  *(undefined4 *)(local_res18 + 0x58) = 0xc;
  *(undefined8 *)(local_res18 + 8) = 0xffffffffffffffff;
  *(undefined4 *)(local_res18 + 0x10) = 0xffffffff;
  *(undefined8 *)(local_res18 + 0x20) = *(undefined8 *)(local_res18 + 0x18);
  *(undefined8 *)(local_res18 + 0x48) = *(undefined8 *)(local_res18 + 0x40);
  uVar19 = (((((ulonglong)*(byte *)(param_2 + 1) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
             (ulonglong)*(byte *)((longlong)param_2 + 9)) * 0x100000001b3 ^
            (ulonglong)*(byte *)((longlong)param_2 + 10)) * 0x100000001b3 ^
           (ulonglong)*(byte *)((longlong)param_2 + 0xb)) * 0x100000001b3;
  uVar16 = uVar19 % (ulonglong)*(uint *)(param_1 + 0x594);
  puVar7 = *(undefined4 **)(param_1[0x593] + uVar16 * 8);
  if (puVar7 != (undefined4 *)0x0) {
    do {
      if ((int)param_2[1] == puVar7[2]) {
        if (puVar7 != (undefined4 *)0x0) goto LAB_1805abb42;
        break;
      }
      puVar7 = *(undefined4 **)(puVar7 + 6);
    } while (puVar7 != (undefined4 *)0x0);
  }
  in_stack_ffffffffffffff28 = 0;
  FUN_180772c10(param_1 + 0x596,&local_res18,(ulonglong)*(uint *)(param_1 + 0x594),
                (int)param_1[0x595],1);
  puVar7 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)((longlong)param_1 + 0x2cbc));
  uVar5 = *(undefined4 *)((longlong)param_2 + 4);
  lVar3 = param_2[1];
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  *puVar7 = (int)*param_2;
  puVar7[1] = uVar5;
  puVar7[2] = (int)lVar3;
  puVar7[3] = uVar6;
  puVar7[4] = 0;
  *(undefined8 *)(puVar7 + 6) = 0;
  if ((char)local_res18 != '\0') {
    uVar16 = uVar19 % (ulonglong)local_res18._4_4_;
    FUN_1805b7260(param_1 + 0x592,local_res18._4_4_);
  }
  *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(param_1[0x593] + uVar16 * 8);
  *(undefined4 **)(param_1[0x593] + uVar16 * 8) = puVar7;
  param_1[0x595] = param_1[0x595] + 1;
LAB_1805abb42:
  plVar20 = local_res10;
  uVar27 = (uint)local_res10;
  puVar7[4] = (uint)local_res10;
  lVar3 = *(longlong *)(param_1[0x58d] + (longlong)local_res20 * 8);
  lVar15 = (longlong)(int)(*(uint *)(param_1 + 0x591) & (uint)local_res10) * 0x68;
  *(undefined4 *)(lVar3 + 0x10 + lVar15) = 0xffffffff;
  if (DAT_180da4d60 != 0) {
    lVar13 = *(longlong *)(lVar2 + 0x8b8);
    if (*(longlong *)(lVar13 + 0x170) != 0) {
      in_stack_ffffffffffffff28 = in_stack_ffffffffffffff28 & 0xffffff00;
      FUN_180346f50(*(longlong *)(lVar13 + 0x170),lVar13,0,1,in_stack_ffffffffffffff28,0x27,uVar25);
      lVar13 = *(longlong *)(lVar2 + 0x8b8);
    }
    FUN_1805a6440(lVar13);
  }
  uVar24 = CONCAT31((int3)(in_stack_ffffffffffffff28 >> 8),1);
  uVar25 = setup_agent_shadow_meshes(param_1,(ulonglong)plVar20 & 0xffffffff,*(undefined8 *)(lVar2 + 0x8b8),8,
                         uVar24);
  *(undefined4 *)(lVar3 + 0x14 + lVar15) = uVar25;
  plVar20 = (longlong *)(lVar2 + 0x90);
  local_b0 = 5;
  local_80 = (longlong *)0x5;
  local_88 = plVar20;
  do {
    plVar4 = (longlong *)*plVar20;
    local_78 = plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    uVar17 = uVar17 & 0xfffffffd;
    if ((plVar4 != (longlong *)0x0) &&
       (uVar26 = uVar17, (**(code **)(*plVar4 + 0x38))(plVar4), plVar4 != (longlong *)0x0)) {
      uVar24 = uVar24 & 0xffffff00;
      uVar25 = setup_agent_shadow_meshes(param_1,uVar27,plVar4,8,uVar24);
      puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
      local_res18._0_4_ = uVar25;
      if (puVar7 < *(undefined4 **)(lVar3 + 0x30 + lVar15)) {
        *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar7 + 1;
        *puVar7 = uVar25;
      }
      else {
        puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
        lVar13 = (longlong)puVar7 - (longlong)puVar14 >> 2;
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_1805abca1:
          puVar8 = (undefined4 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 4,*(undefined1 *)(lVar3 + 0x38 + lVar15));
          puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
          puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_1805abca1;
          puVar8 = (undefined4 *)0x0;
        }
        puVar10 = puVar8;
        if (puVar14 != puVar7) {
          pvVar9 = memmove(puVar8,puVar14,(longlong)puVar7 - (longlong)puVar14);
          puVar10 = (undefined4 *)
                    ((longlong)pvVar9 + ((longlong)puVar7 - (longlong)puVar14 >> 2) * 4);
        }
        *puVar10 = (int)local_res18;
        if (*(longlong *)(lVar3 + 0x20 + lVar15) != 0) {
          FUN_18074b280();
        }
        *(undefined4 **)(lVar3 + 0x20 + lVar15) = puVar8;
        *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar10 + 1;
        *(undefined4 **)(lVar3 + 0x30 + lVar15) = puVar8 + lVar13;
        param_1 = local_res8;
      }
      local_a8 = 0;
      lStack_a0 = 0;
      local_98 = 0;
      local_90 = 3;
      FUN_180342fb0(plVar4,&local_a8,0);
      plVar4 = local_res10;
      iVar18 = 0;
      local_res18 = (ulonglong)local_res18._4_4_ << 0x20;
      if (lStack_a0 - local_a8 >> 3 != 0) {
        lVar13 = 0;
        uVar17 = uVar26;
        do {
          uVar24 = uVar24 & 0xffffff00;
          uVar25 = setup_agent_shadow_meshes(param_1,(ulonglong)plVar4 & 0xffffffff,
                                 *(undefined8 *)(local_a8 + lVar13),8,uVar24);
          local_res20 = (longlong *)CONCAT44(local_res20._4_4_,uVar25);
          puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
          if (puVar7 < *(undefined4 **)(lVar3 + 0x30 + lVar15)) {
            *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar7 + 1;
            *puVar7 = uVar25;
          }
          else {
            puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
            lVar12 = (longlong)puVar7 - (longlong)puVar14 >> 2;
            if (lVar12 == 0) {
              lVar12 = 1;
LAB_1805abdd1:
              puVar8 = (undefined4 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,*(undefined1 *)(lVar3 + 0x38 + lVar15)
                                    );
              puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
              puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
            }
            else {
              lVar12 = lVar12 * 2;
              if (lVar12 != 0) goto LAB_1805abdd1;
              puVar8 = (undefined4 *)0x0;
            }
            puVar10 = puVar8;
            if (puVar14 != puVar7) {
              pvVar9 = memmove(puVar8,puVar14,(longlong)puVar7 - (longlong)puVar14);
              puVar10 = (undefined4 *)
                        ((longlong)pvVar9 + ((longlong)puVar7 - (longlong)puVar14 >> 2) * 4);
            }
            *puVar10 = local_res20._0_4_;
            if (*(longlong *)(lVar3 + 0x20 + lVar15) != 0) {
              FUN_18074b280();
            }
            *(undefined4 **)(lVar3 + 0x20 + lVar15) = puVar8;
            *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar10 + 1;
            *(undefined4 **)(lVar3 + 0x30 + lVar15) = puVar8 + lVar12;
            param_1 = local_res8;
            iVar18 = (int)local_res18;
          }
          iVar18 = iVar18 + 1;
          local_res18 = CONCAT44(local_res18._4_4_,iVar18);
          lVar13 = lVar13 + 8;
        } while ((ulonglong)(longlong)iVar18 < (ulonglong)(lStack_a0 - local_a8 >> 3));
      }
      if (local_a8 != 0) {
        FUN_18074b280();
      }
      uVar27 = (uint)local_res10;
    }
    plVar20 = plVar20 + 0x30;
    local_80 = (longlong *)((longlong)local_80 + -1);
  } while (local_80 != (longlong *)0x0);
  local_res18 = local_res18 & 0xffffffff00000000;
  lVar13 = *(longlong *)(lVar2 + 0x810);
  if (*(longlong *)(lVar2 + 0x818) - lVar13 >> 3 == 0) {
    local_80 = (longlong *)0x0;
LAB_1805ac1cd:
    uVar27 = *(uint *)(lVar3 + 0x14 + lVar15);
    lVar13 = *(longlong *)(param_1[0x55f] + (longlong)((int)uVar27 >> 10) * 8);
    local_res18 = (longlong)(int)(*(uint *)(param_1 + 0x563) & uVar27) * 0xd8;
    *(undefined4 *)(lVar3 + 0x40 + lVar15) = 0;
    plVar20 = (longlong *)(lVar2 + 0xe8);
    fVar23 = 0.0;
    do {
      plVar4 = (longlong *)*plVar20;
      local_res20 = plVar4;
      if (plVar4 == (longlong *)0x0) {
        fVar22 = 0.0;
      }
      else {
        (**(code **)(*plVar4 + 0x28))(plVar4);
        puVar11 = (undefined8 *)FUN_1805b9220(local_88,&local_res8);
        uVar17 = uVar17 | 0x11;
        lVar12 = (**(code **)(*(longlong *)*puVar11 + 0x1a8))();
        fVar22 = *(float *)(lVar12 + 0x30);
      }
      fVar21 = *(float *)(lVar3 + 0x40 + lVar15);
      if (fVar21 <= fVar22) {
        fVar21 = fVar22;
      }
      *(float *)(lVar3 + 0x40 + lVar15) = fVar21;
      if (((uVar17 & 1) != 0) && (uVar17 = 0, local_res8 != (longlong *)0x0)) {
        (**(code **)(*local_res8 + 0x38))();
      }
      uVar17 = uVar17 & 0xffffffef;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))(plVar4);
      }
      local_88 = local_88 + 0x30;
      plVar20 = plVar20 + 0x30;
      local_b0 = local_b0 + -1;
    } while (local_b0 != 0);
    if (*(longlong *)(lVar2 + 0x8b8) != 0) {
      fVar23 = *(float *)(*(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x8b8) + 0x298) + 0x248)
                         + 0x1ac);
    }
    *(float *)(local_res18 + 0x94 + lVar13) = fVar23;
    fVar22 = *(float *)(lVar3 + 0x40 + lVar15) * DAT_180b26c6c;
    if (fVar23 <= fVar22) {
      fVar23 = fVar22;
    }
    *(float *)(local_res18 + 0x94 + lVar13) = fVar23;
    if (*(longlong *)(lVar2 + 0x10) != 0) {
      uVar25 = setup_agent_shadow_meshes(param_1,(ulonglong)local_res10 & 0xffffffff,*(longlong *)(lVar2 + 0x10)
                             ,8,uVar24 & 0xffffff00);
      local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar25);
      vector_push_uint(lVar3 + 0x20 + lVar15,&local_res8);
    }
    *(undefined4 *)(lVar3 + 0x18 + lVar15) = *(undefined4 *)(lVar2 + 0x92c);
    uVar25 = FUN_1805b51b0(param_1 + 0x598);
    *(undefined4 *)(lVar3 + 8 + lVar15) = uVar25;
    plVar20 = param_1 + 0x79;
    if ((param_1[0x7c] - param_1[0x7b] & 0xfffffffffffffffcU) == 0) {
      FUN_1805b5aa0(plVar20);
    }
    uVar17 = *(uint *)(param_1[0x7c] + -4);
    param_1[0x7c] = param_1[0x7c] + -4;
    iVar18 = *(int *)((longlong)param_1 + 0x3cc);
    if (*(int *)((longlong)param_1 + 0x3cc) <= (int)uVar17) {
      iVar18 = uVar17 + 1;
    }
    *(int *)((longlong)param_1 + 0x3cc) = iVar18;
    lVar12 = (longlong)(int)(*(uint *)(param_1 + 0x83) & uVar17);
    lVar2 = *(longlong *)(param_1[0x7f] + (longlong)((int)uVar17 >> 10) * 8);
    lVar13 = *plVar20;
    *(int *)plVar20 = (int)lVar13 + 1;
    *(int *)(lVar2 + lVar12 * 0xc) = (int)lVar13;
    *(uint *)(lVar2 + 4 + lVar12 * 0xc) = uVar17;
    puVar1 = (undefined1 *)(lVar2 + (lVar12 * 3 + 2) * 4);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
    }
    *(uint *)(lVar3 + 0xc + lVar15) = uVar17;
    return;
  }
  local_b8 = 0;
  local_80 = (longlong *)0x0;
  do {
    plVar20 = (longlong *)**(undefined8 **)(lVar13 + local_b8);
    local_78 = plVar20;
    if (plVar20 != (longlong *)0x0) {
      (**(code **)(*plVar20 + 0x28))(plVar20);
    }
    uVar24 = uVar24 & 0xffffff00;
    uVar25 = setup_agent_shadow_meshes(param_1,uVar27,plVar20,8,uVar24);
    local_res20 = (longlong *)CONCAT44(local_res20._4_4_,uVar25);
    puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
    if (puVar7 < *(undefined4 **)(lVar3 + 0x30 + lVar15)) {
      *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar7 + 1;
      *puVar7 = uVar25;
    }
    else {
      puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
      lVar13 = (longlong)puVar7 - (longlong)puVar14 >> 2;
      if (lVar13 == 0) {
        lVar13 = 1;
LAB_1805abf66:
        puVar8 = (undefined4 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 4,*(undefined1 *)(lVar3 + 0x38 + lVar15));
        puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
        puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
      }
      else {
        lVar13 = lVar13 * 2;
        if (lVar13 != 0) goto LAB_1805abf66;
        puVar8 = (undefined4 *)0x0;
      }
      puVar10 = puVar8;
      if (puVar14 != puVar7) {
        pvVar9 = memmove(puVar8,puVar14,(longlong)puVar7 - (longlong)puVar14);
        puVar10 = (undefined4 *)((longlong)pvVar9 + ((longlong)puVar7 - (longlong)puVar14 >> 2) * 4)
        ;
      }
      *puVar10 = local_res20._0_4_;
      if (*(longlong *)(lVar3 + 0x20 + lVar15) != 0) {
        FUN_18074b280();
      }
      *(undefined4 **)(lVar3 + 0x20 + lVar15) = puVar8;
      *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar10 + 1;
      *(undefined4 **)(lVar3 + 0x30 + lVar15) = puVar8 + lVar13;
      param_1 = local_res8;
    }
    if (plVar20 != (longlong *)0x0) {
      (**(code **)(*plVar20 + 0x38))(plVar20);
    }
    local_a8 = 0;
    lStack_a0 = 0;
    local_98 = 0;
    local_90 = 3;
    plVar20 = (longlong *)**(longlong **)(*(longlong *)(lVar2 + 0x810) + local_b8);
    local_80 = plVar20;
    if (plVar20 != (longlong *)0x0) {
      (**(code **)(*plVar20 + 0x28))(plVar20);
    }
    FUN_180342fb0(plVar20,&local_a8,0);
    uVar17 = uVar17 & 0xfffffff3;
    uVar27 = uVar17;
    if (plVar20 != (longlong *)0x0) {
      (**(code **)(*plVar20 + 0x38))(plVar20);
    }
    iVar18 = 0;
    if (lStack_a0 - local_a8 >> 3 != 0) {
      lVar13 = 0;
      uVar17 = uVar27;
      do {
        uVar24 = uVar24 & 0xffffff00;
        uVar25 = setup_agent_shadow_meshes(param_1,(ulonglong)local_res10 & 0xffffffff,
                               *(undefined8 *)(local_a8 + lVar13),8,uVar24);
        local_res20 = (longlong *)CONCAT44(local_res20._4_4_,uVar25);
        puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
        if (puVar7 < *(undefined4 **)(lVar3 + 0x30 + lVar15)) {
          *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar7 + 1;
          *puVar7 = uVar25;
        }
        else {
          puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
          lVar12 = (longlong)puVar7 - (longlong)puVar14 >> 2;
          if (lVar12 == 0) {
            lVar12 = 1;
LAB_1805ac0e1:
            puVar8 = (undefined4 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,*(undefined1 *)(lVar3 + 0x38 + lVar15));
            puVar7 = *(undefined4 **)(lVar3 + 0x28 + lVar15);
            puVar14 = *(undefined4 **)(lVar3 + 0x20 + lVar15);
          }
          else {
            lVar12 = lVar12 * 2;
            if (lVar12 != 0) goto LAB_1805ac0e1;
            puVar8 = (undefined4 *)0x0;
          }
          puVar10 = puVar8;
          if (puVar14 != puVar7) {
            pvVar9 = memmove(puVar8,puVar14,(longlong)puVar7 - (longlong)puVar14);
            puVar10 = (undefined4 *)
                      ((longlong)pvVar9 + ((longlong)puVar7 - (longlong)puVar14 >> 2) * 4);
          }
          *puVar10 = local_res20._0_4_;
          if (*(longlong *)(lVar3 + 0x20 + lVar15) != 0) {
            FUN_18074b280();
          }
          *(undefined4 **)(lVar3 + 0x20 + lVar15) = puVar8;
          *(undefined4 **)(lVar3 + 0x28 + lVar15) = puVar10 + 1;
          *(undefined4 **)(lVar3 + 0x30 + lVar15) = puVar8 + lVar12;
          param_1 = local_res8;
        }
        iVar18 = iVar18 + 1;
        lVar13 = lVar13 + 8;
      } while ((ulonglong)(longlong)iVar18 < (ulonglong)(lStack_a0 - local_a8 >> 3));
    }
    if (local_a8 != 0) {
      FUN_18074b280();
    }
    iVar18 = (int)local_res18 + 1;
    local_res18 = CONCAT44(local_res18._4_4_,iVar18);
    local_b8 = local_b8 + 8;
    lVar13 = *(longlong *)(lVar2 + 0x810);
    if ((ulonglong)(*(longlong *)(lVar2 + 0x818) - lVar13 >> 3) <= (ulonglong)(longlong)iVar18)
    goto LAB_1805ac1cd;
    uVar27 = (uint)local_res10;
  } while( true );
}




/* FUN_1805ac410 @ 0x1805ac410 */

void FUN_1805ac410(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x2b28);
  plVar4 = (longlong *)*plVar1;
  plVar3 = plVar1;
  if (plVar4 == (longlong *)0x0) {
    plVar4 = (longlong *)plVar1[1];
    plVar2 = plVar1;
    while (plVar3 = plVar2 + 1, plVar4 == (longlong *)0x0) {
      plVar4 = (longlong *)plVar2[2];
      plVar2 = plVar3;
    }
  }
  if (plVar4 != (longlong *)plVar1[*(longlong *)(param_1 + 0x2b30)]) {
    do {
      if (*(longlong *)(*plVar4 + 0x20) != 0) {
        rglscene_remove_entity();
      }
      for (plVar4 = (longlong *)plVar4[2]; plVar4 == (longlong *)0x0; plVar4 = (longlong *)*plVar4)
      {
        plVar4 = plVar3 + 1;
        plVar3 = plVar3 + 1;
      }
    } while (plVar4 != *(longlong **)
                        (*(longlong *)(param_1 + 0x2b28) + *(longlong *)(param_1 + 0x2b30) * 8));
  }
  return;
}




/* setup_agent_shadow_meshes @ 0x1805ac4c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint setup_agent_shadow_meshes(longlong param_1,undefined4 param_2,longlong *param_3,undefined4 param_4,
                  char param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte bVar12;
  uint uVar13;
  longlong *plVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  uint uVar33;
  uint *puVar34;
  longlong lVar35;
  longlong lVar36;
  char *pcVar37;
  char *pcVar38;
  undefined8 *puVar39;
  undefined8 uVar40;
  longlong *plVar41;
  longlong lVar42;
  longlong lVar43;
  longlong *plVar44;
  longlong *plVar45;
  int iVar46;
  int iVar47;
  undefined1 uVar48;
  longlong lVar49;
  undefined1 auStackY_418 [32];
  uint local_3d0 [2];
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 local_3c0;
  uint local_3bc;
  longlong *local_3b8;
  longlong *local_3b0;
  longlong *local_3a8;
  longlong *local_3a0;
  longlong *local_398;
  longlong *local_390;
  longlong *local_388;
  float local_380;
  float fStack_37c;
  float fStack_378;
  undefined4 uStack_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_360;
  float local_35c;
  float local_358;
  float local_350;
  float local_34c;
  float local_348;
  float local_340;
  float local_33c;
  float local_338;
  undefined4 local_334;
  float local_330;
  float fStack_32c;
  float fStack_328;
  undefined4 uStack_324;
  undefined8 local_308;
  longlong *local_300;
  longlong *local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  float local_2e0;
  float fStack_2dc;
  float fStack_2d8;
  undefined4 uStack_2d4;
  float local_2d0;
  float fStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  float local_2c0;
  float fStack_2bc;
  float fStack_2b8;
  undefined4 uStack_2b4;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  float local_298;
  float fStack_294;
  float fStack_290;
  uint uStack_28c;
  longlong local_288 [4];
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  char local_250 [136];
  undefined **local_1c8;
  ulonglong *puStack_1c0;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_308 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStackY_418;
  if (param_3 == (longlong *)0x0) {
    return 0xffffffff;
  }
  lVar49 = *(longlong *)(param_1 + 0x2b28);
  plVar44 = (longlong *)(lVar49 + ((ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 0x2b30)) * 8)
  ;
  for (plVar41 = (longlong *)*plVar44; plVar41 != (longlong *)0x0; plVar41 = (longlong *)plVar41[2])
  {
    if (param_3 == (longlong *)*plVar41) {
      lVar42 = *(longlong *)(param_1 + 0x2b30);
      goto LAB_1805ac5a1;
    }
  }
  lVar42 = *(longlong *)(param_1 + 0x2b30);
  plVar44 = (longlong *)(lVar49 + lVar42 * 8);
  plVar41 = (longlong *)*plVar44;
LAB_1805ac5a1:
  local_3c8 = param_2;
  local_3c0 = param_4;
  local_3b0 = param_3;
  if (plVar41 != *(longlong **)(lVar49 + lVar42 * 8)) {
    uVar13 = *(uint *)(plVar41 + 1);
    FUN_1805b9390((longlong)(int)(*(uint *)(param_1 + 0x2b18) & uVar13) * 0xd8 +
                  *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)((int)uVar13 >> 10) * 8)
                  + 8,param_1);
    lVar49 = *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)((int)uVar13 >> 10) * 8);
    lVar42 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & uVar13) * 0xd8;
    local_3d0[0] = uVar13;
    if ((uVar13 != 0xffffffff) && (*(int *)(lVar49 + lVar42) != -1)) {
      vector_push_uint(param_1 + 0x2ad8,local_3d0);
      FUN_180577310(lVar42 + 8 + lVar49);
      *(undefined4 *)(lVar49 + lVar42) = 0xffffffff;
    }
    lVar49 = plVar41[2];
    plVar45 = plVar44;
    while (lVar49 == 0) {
      plVar45 = plVar45 + 1;
      lVar49 = *plVar45;
    }
    plVar45 = (longlong *)*plVar44;
    plVar14 = (longlong *)plVar45[2];
    if (plVar45 == plVar41) {
      *plVar44 = (longlong)plVar14;
    }
    else {
      for (; plVar14 != plVar41; plVar14 = (longlong *)plVar14[2]) {
        plVar45 = plVar14;
      }
      plVar45[2] = plVar14[2];
    }
    local_300 = plVar41;
    local_2f8 = plVar44;
    FUN_18074b280(plVar41);
    *(longlong *)(param_1 + 0x2b38) = *(longlong *)(param_1 + 0x2b38) + -1;
  }
  iVar47 = 0;
  if (param_3[0x1f] - param_3[0x1e] >> 3 != 0) {
    lVar49 = 0;
    do {
      (**(code **)(**(longlong **)(lVar49 + param_3[0x1e]) + 0xd8))
                (*(longlong **)(lVar49 + param_3[0x1e]),0);
      iVar47 = iVar47 + 1;
      lVar49 = lVar49 + 8;
    } while ((ulonglong)(longlong)iVar47 < (ulonglong)(param_3[0x1f] - param_3[0x1e] >> 3));
  }
  local_3a8 = param_3 + 0x53;
  lVar49 = *local_3a8;
  if (lVar49 != 0) {
    iVar47 = 0;
    if (*(longlong *)(lVar49 + 0x1f0) - *(longlong *)(lVar49 + 0x1e8) >> 3 != 0) {
      lVar42 = 0;
      do {
        plVar44 = *(longlong **)(lVar42 + *(longlong *)(lVar49 + 0x1e8));
        (**(code **)(*plVar44 + 0xd8))(plVar44,0);
        iVar47 = iVar47 + 1;
        lVar42 = lVar42 + 8;
      } while ((ulonglong)(longlong)iVar47 <
               (ulonglong)(*(longlong *)(lVar49 + 0x1f0) - *(longlong *)(lVar49 + 0x1e8) >> 3));
    }
    iVar47 = 0;
    if ('\0' < *(char *)(lVar49 + 0x20)) {
      lVar42 = *(longlong *)(lVar49 + 0x18);
      lVar43 = 0;
      do {
        iVar46 = 0;
        if (*(longlong *)(lVar42 + 0xb8 + lVar43) - *(longlong *)(lVar42 + 0xb0 + lVar43) >> 3 != 0)
        {
          lVar35 = 0;
          do {
            plVar44 = *(longlong **)(lVar35 + *(longlong *)(lVar42 + 0xb0 + lVar43));
            (**(code **)(*plVar44 + 0xd8))(plVar44,0);
            iVar46 = iVar46 + 1;
            lVar35 = lVar35 + 8;
            lVar42 = *(longlong *)(lVar49 + 0x18);
          } while ((ulonglong)(longlong)iVar46 <
                   (ulonglong)
                   (*(longlong *)(lVar42 + 0xb8 + lVar43) - *(longlong *)(lVar42 + 0xb0 + lVar43) >>
                   3));
        }
        iVar47 = iVar47 + 1;
        lVar43 = lVar43 + 0x100;
      } while (iVar47 < *(char *)(lVar49 + 0x20));
    }
  }
  piVar1 = (int *)(param_1 + 0x2ac8);
  if ((*(longlong *)(param_1 + 0x2ae0) - *(longlong *)(param_1 + 0x2ad8) & 0xfffffffffffffffcU) == 0
     ) {
    FUN_1805b5620(piVar1);
  }
  puVar34 = (uint *)(*(longlong *)(param_1 + 0x2ae0) + -4);
  uVar13 = *puVar34;
  *(uint **)(param_1 + 0x2ae0) = puVar34;
  iVar47 = *(int *)(param_1 + 0x2acc);
  if (*(int *)(param_1 + 0x2acc) <= (int)uVar13) {
    iVar47 = uVar13 + 1;
  }
  *(int *)(param_1 + 0x2acc) = iVar47;
  lVar43 = (longlong)((int)uVar13 >> 10);
  lVar49 = *(longlong *)(*(longlong *)(param_1 + 11000) + lVar43 * 8);
  lVar42 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & uVar13) * 0xd8;
  iVar47 = *piVar1;
  *piVar1 = iVar47 + 1;
  *(int *)(lVar49 + lVar42) = iVar47;
  *(uint *)(lVar49 + 4 + lVar42) = uVar13;
  plVar44 = (longlong *)(lVar42 + 8 + lVar49);
  *plVar44 = 0;
  plVar44[9] = 0;
  plVar44[10] = 0;
  plVar44[0xb] = 0;
  *(undefined4 *)(plVar44 + 0xc) = 3;
  plVar44[0xd] = 0;
  plVar44[0xe] = 0;
  plVar44[0xf] = 0;
  *(undefined4 *)(plVar44 + 0x10) = 3;
  local_3bc = uVar13;
  local_3b8 = plVar44;
  _eh_vector_constructor_iterator_(plVar44 + 0x12,8,8,ptr_holder_init_null,refcounted_release);
  FUN_1805b92c0(plVar44);
  FUN_1805b65e0(param_1 + 0x2b20,local_288);
  *(uint *)(local_288[0] + 8) = uVar13;
  FUN_180341ca0(param_3);
  lVar49 = *(longlong *)(*(longlong *)(param_1 + 11000) + lVar43 * 8);
  lVar42 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & uVar13) * 0xd8;
  local_398 = param_3;
  (**(code **)(*param_3 + 0x28))(param_3);
  local_398 = *(longlong **)(lVar49 + 8 + lVar42);
  *(longlong **)(lVar49 + 8 + lVar42) = param_3;
  if (local_398 != (longlong *)0x0) {
    (**(code **)(*local_398 + 0x38))();
  }
  bVar12 = *(byte *)(param_3 + 0x62);
  if ((((bVar12 & 1) == 0) || ((bVar12 & 2) == 0)) || ((bVar12 & 8) == 0)) {
    uVar48 = 0;
  }
  else {
    uVar48 = 1;
  }
  *(undefined1 *)
   (*(longlong *)(*(longlong *)(param_1 + 11000) + lVar43 * 8) + 0x10 +
   (longlong)(int)(*(uint *)(param_1 + 0x2b18) & uVar13) * 0xd8) = uVar48;
  lVar49 = *(longlong *)(*(longlong *)(param_1 + 11000) + lVar43 * 8);
  lVar42 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & uVar13) * 0xd8;
  *(undefined4 *)(lVar49 + 0x14 + lVar42) = local_3c8;
  piVar1 = (int *)(param_1 + 0x458);
  if ((*(longlong *)(param_1 + 0x470) - *(longlong *)(param_1 + 0x468) & 0xfffffffffffffffcU) == 0)
  {
    FUN_1805b63a0(piVar1);
  }
  plVar44 = local_3a8;
  puVar34 = (uint *)(*(longlong *)(param_1 + 0x470) + -4);
  uVar13 = *puVar34;
  *(uint **)(param_1 + 0x470) = puVar34;
  iVar47 = *(int *)(param_1 + 0x45c);
  if (*(int *)(param_1 + 0x45c) <= (int)uVar13) {
    iVar47 = uVar13 + 1;
  }
  *(int *)(param_1 + 0x45c) = iVar47;
  lVar43 = *(longlong *)(*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar13 >> 10) * 8);
  lVar35 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar13);
  iVar47 = *piVar1;
  *piVar1 = iVar47 + 1;
  *(int *)(lVar43 + lVar35 * 0x48) = iVar47;
  *(uint *)(lVar43 + 4 + lVar35 * 0x48) = uVar13;
  *(undefined8 *)(lVar43 + 8 + lVar35 * 0x48) = 0;
  *(undefined8 *)(lVar43 + 0x10 + lVar35 * 0x48) = 0;
  *(undefined8 *)(lVar43 + 0x18 + lVar35 * 0x48) = 0;
  *(undefined8 *)(lVar43 + 0x20 + lVar35 * 0x48) = 0;
  *(undefined8 *)(lVar43 + 0x28 + lVar35 * 0x48) = 0;
  *(undefined8 *)(lVar43 + 0x30 + lVar35 * 0x48) = 0;
  *(undefined8 *)(lVar43 + 0x38 + lVar35 * 0x48) = 0;
  *(undefined8 *)(lVar43 + 0x40 + lVar35 * 0x48) = 0;
  *(uint *)(lVar49 + 0x18 + lVar42) = uVar13;
  uVar15 = *(undefined4 *)((longlong)param_3 + 0x74);
  lVar35 = param_3[0xf];
  uVar16 = *(undefined4 *)((longlong)param_3 + 0x7c);
  lVar27 = param_3[0x10];
  uVar17 = *(undefined4 *)((longlong)param_3 + 0x84);
  lVar28 = param_3[0x11];
  uVar18 = *(undefined4 *)((longlong)param_3 + 0x8c);
  lVar29 = param_3[0x12];
  uVar19 = *(undefined4 *)((longlong)param_3 + 0x94);
  lVar30 = param_3[0x13];
  uVar20 = *(undefined4 *)((longlong)param_3 + 0x9c);
  lVar31 = param_3[0x14];
  uVar21 = *(undefined4 *)((longlong)param_3 + 0xa4);
  lVar32 = param_3[0x15];
  uVar22 = *(undefined4 *)((longlong)param_3 + 0xac);
  lVar43 = *(longlong *)(*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar13 >> 10) * 8);
  lVar36 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar13);
  puVar2 = (undefined4 *)(lVar43 + 8 + lVar36 * 0x48);
  *puVar2 = (int)param_3[0xe];
  puVar2[1] = uVar15;
  puVar2[2] = (int)lVar35;
  puVar2[3] = uVar16;
  puVar2 = (undefined4 *)(lVar43 + 0x18 + lVar36 * 0x48);
  *puVar2 = (int)lVar27;
  puVar2[1] = uVar17;
  puVar2[2] = (int)lVar28;
  puVar2[3] = uVar18;
  puVar2 = (undefined4 *)(lVar43 + 0x28 + lVar36 * 0x48);
  *puVar2 = (int)lVar29;
  puVar2[1] = uVar19;
  puVar2[2] = (int)lVar30;
  puVar2[3] = uVar20;
  puVar2 = (undefined4 *)(lVar43 + 0x38 + lVar36 * 0x48);
  *puVar2 = (int)lVar31;
  puVar2[1] = uVar21;
  puVar2[2] = (int)lVar32;
  puVar2[3] = uVar22;
  if (*local_3a8 == 0) {
    *(undefined4 *)(lVar49 + 0x1c + lVar42) = 0xffffffff;
  }
  else {
    piVar1 = (int *)(param_1 + 0x668);
    if ((*(longlong *)(param_1 + 0x680) - *(longlong *)(param_1 + 0x678) & 0xfffffffffffffffcU) == 0
       ) {
      FUN_1805b5860(piVar1);
    }
    puVar34 = (uint *)(*(longlong *)(param_1 + 0x680) + -4);
    uVar13 = *puVar34;
    *(uint **)(param_1 + 0x680) = puVar34;
    iVar47 = *(int *)(param_1 + 0x66c);
    if (*(int *)(param_1 + 0x66c) <= (int)uVar13) {
      iVar47 = uVar13 + 1;
    }
    *(int *)(param_1 + 0x66c) = iVar47;
    lVar43 = *(longlong *)(*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar13 >> 10) * 8);
    lVar35 = (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar13);
    iVar47 = *piVar1;
    *piVar1 = iVar47 + 1;
    *(int *)(lVar43 + lVar35 * 0x30) = iVar47;
    *(uint *)(lVar43 + 4 + lVar35 * 0x30) = uVar13;
    *(undefined8 *)(lVar43 + 8 + lVar35 * 0x30) = 0;
    *(undefined1 *)(lVar43 + 0x10 + lVar35 * 0x30) = 0xff;
    *(undefined8 *)(lVar43 + 0x14 + lVar35 * 0x30) = 0xffffffffffffffff;
    *(undefined8 *)(lVar43 + 0x1c + lVar35 * 0x30) = 0xffffffffffffffff;
    *(undefined4 *)(lVar43 + 0x24 + lVar35 * 0x30) = 0xffffffff;
    *(undefined4 *)(lVar43 + 0x28 + lVar35 * 0x30) = 0xbf800000;
    *(undefined1 *)(lVar43 + 0x2c + lVar35 * 0x30) = 0;
    *(uint *)(lVar49 + 0x1c + lVar42) = uVar13;
    *(longlong *)
     (*(longlong *)(*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar13 >> 10) * 8) + 8 +
     (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar13) * 0x30) = *plVar44;
  }
  if (*plVar44 == 0) {
    plVar41 = *(longlong **)(lVar49 + 0x98 + lVar42);
    *(undefined8 *)(lVar49 + 0x98 + lVar42) = 0;
    local_3b8 = plVar41;
  }
  else {
    pcVar38 = *(char **)(*(longlong *)(*plVar44 + 0x248) + 0x18);
    pcVar37 = "";
    if (pcVar38 != (char *)0x0) {
      pcVar37 = pcVar38;
    }
    pcVar38 = strstr(pcVar37,"horse");
    if (pcVar38 != (char *)0x0) {
      local_268 = rglConstString<128>::vftable;
      local_260 = local_250;
      local_250[0] = '\0';
      local_258 = 0x16;
      strcpy_s(local_250,0x80,"horse_shadow_mesh.lod3");
      puVar39 = (undefined8 *)resource_find_mesh_warn(DAT_180d91db8,&local_390,&local_268,1);
      uVar40 = mesh_clone(*puVar39,&local_3c8);
      smart_ptr_swap_release(lVar42 + 0x98 + lVar49,uVar40);
      if ((longlong *)CONCAT44(uStack_3c4,local_3c8) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT44(uStack_3c4,local_3c8) + 0x38))();
      }
      if (local_390 != (longlong *)0x0) {
        (**(code **)(*local_390 + 0x38))();
      }
      local_268 = rglString_base::vftable;
      goto LAB_1805acdcf;
    }
    pcVar38 = *(char **)(*(longlong *)(*plVar44 + 0x248) + 0x18);
    pcVar37 = "";
    if (pcVar38 != (char *)0x0) {
      pcVar37 = pcVar38;
    }
    pcVar38 = strstr(pcVar37,"human");
    if (pcVar38 != (char *)0x0) {
      local_1c8 = rglConstString<128>::vftable;
      puStack_1c0 = &uStack_1b0;
      uStack_1b0 = uStack_1b0 & 0xffffffffffffff00;
      local_1b8 = CONCAT44((int)((ulonglong)local_1b8 >> 0x20),0x11);
      strcpy_s((char *)&uStack_1b0,0x80,"human_shadow_mesh");
      puVar39 = (undefined8 *)resource_find_mesh_warn(DAT_180d91db8,&local_3a0,&local_1c8,1);
      uVar40 = mesh_clone(*puVar39,&local_388);
      smart_ptr_swap_release(lVar42 + 0x98 + lVar49,uVar40);
      if (local_388 != (longlong *)0x0) {
        (**(code **)(*local_388 + 0x38))();
      }
      if (local_3a0 != (longlong *)0x0) {
        (**(code **)(*local_3a0 + 0x38))();
      }
      local_1c8 = rglString_base::vftable;
      goto LAB_1805acdcf;
    }
    plVar41 = *(longlong **)(lVar49 + 0x98 + lVar42);
    *(undefined8 *)(lVar49 + 0x98 + lVar42) = 0;
  }
  if (plVar41 != (longlong *)0x0) {
    (**(code **)(*plVar41 + 0x38))();
  }
LAB_1805acdcf:
  if (param_5 != '\0') {
    FUN_180341ca0(param_3);
    piVar1 = (int *)(param_1 + 0x4b0);
    if ((*(longlong *)(param_1 + 0x4c8) - *(longlong *)(param_1 + 0x4c0) & 0xfffffffffffffffcU) == 0
       ) {
      FUN_1805b6160(piVar1);
    }
    puVar34 = (uint *)(*(longlong *)(param_1 + 0x4c8) + -4);
    uVar13 = *puVar34;
    *(uint **)(param_1 + 0x4c8) = puVar34;
    iVar47 = *(int *)(param_1 + 0x4b4);
    if (*(int *)(param_1 + 0x4b4) <= (int)uVar13) {
      iVar47 = uVar13 + 1;
    }
    *(int *)(param_1 + 0x4b4) = iVar47;
    lVar43 = *(longlong *)(*(longlong *)(param_1 + 0x4e0) + (longlong)((int)uVar13 >> 10) * 8);
    lVar35 = (longlong)(int)(*(uint *)(param_1 + 0x500) & uVar13) * 0xc0;
    iVar47 = *piVar1;
    *piVar1 = iVar47 + 1;
    *(int *)(lVar43 + lVar35) = iVar47;
    *(uint *)(lVar43 + 4 + lVar35) = uVar13;
    uVar26 = _UNK_180b28628;
    uVar40 = _DAT_180b28620;
    puVar39 = (undefined8 *)(lVar43 + 8 + lVar35);
    *puVar39 = _DAT_180b28620;
    puVar39[1] = uVar26;
    puVar39 = (undefined8 *)(lVar43 + 0x18 + lVar35);
    *puVar39 = uVar40;
    puVar39[1] = uVar26;
    puVar39 = (undefined8 *)(lVar43 + 0x28 + lVar35);
    *puVar39 = uVar40;
    puVar39[1] = uVar26;
    *(undefined8 *)(lVar43 + 0xb8 + lVar35) = 0;
    uVar40 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
    puVar39 = (undefined8 *)(lVar43 + 0x38 + lVar35);
    *puVar39 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
    puVar39[1] = uVar40;
    uVar40 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
    puVar39 = (undefined8 *)(lVar43 + 0x48 + lVar35);
    *puVar39 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
    puVar39[1] = uVar40;
    uVar40 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
    puVar39 = (undefined8 *)(lVar43 + 0x58 + lVar35);
    *puVar39 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
    puVar39[1] = uVar40;
    uVar40 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
    puVar39 = (undefined8 *)(lVar43 + 0x68 + lVar35);
    *puVar39 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
    puVar39[1] = uVar40;
    uVar40 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
    puVar39 = (undefined8 *)(lVar43 + 0x78 + lVar35);
    *puVar39 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
    puVar39[1] = uVar40;
    uVar40 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
    puVar39 = (undefined8 *)(lVar43 + 0x88 + lVar35);
    *puVar39 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
    puVar39[1] = uVar40;
    uVar17 = _UNK_180ae266c;
    uVar16 = DAT_180ae2668;
    uVar15 = DAT_180ae2664;
    puVar2 = (undefined4 *)(lVar43 + 0x98 + lVar35);
    *puVar2 = DAT_180ae2660;
    puVar2[1] = uVar15;
    puVar2[2] = uVar16;
    puVar2[3] = uVar17;
    uVar17 = _UNK_180ae266c;
    uVar16 = DAT_180ae2668;
    uVar15 = DAT_180ae2664;
    puVar2 = (undefined4 *)(lVar43 + 0xa8 + lVar35);
    *puVar2 = DAT_180ae2660;
    puVar2[1] = uVar15;
    puVar2[2] = uVar16;
    puVar2[3] = uVar17;
    *(uint *)(lVar49 + 0x20 + lVar42) = uVar13;
    *(short *)((longlong)param_3 + 0x2da) = *(short *)((longlong)param_3 + 0x2da) + 1;
    lVar43 = *plVar44;
    if (lVar43 == 0) {
      FUN_1801f0960(param_3);
      puVar39 = (undefined8 *)param_3[5];
      local_1c8 = (undefined **)*puVar39;
      puStack_1c0 = (ulonglong *)puVar39[1];
      local_1b8 = puVar39[2];
      uStack_1b0 = puVar39[3];
      local_1a8 = puVar39[4];
      uStack_1a0 = puVar39[5];
      local_198 = puVar39[6];
      uStack_190 = puVar39[7];
      local_188 = puVar39[8];
      uStack_180 = puVar39[9];
      local_178 = puVar39[10];
      uStack_170 = puVar39[0xb];
      local_168 = puVar39[0xc];
      uStack_160 = puVar39[0xd];
      local_158 = puVar39[0xe];
      uStack_150 = puVar39[0xf];
      local_148 = puVar39[0x10];
      uStack_140 = puVar39[0x11];
      local_138 = puVar39[0x12];
      uStack_130 = puVar39[0x13];
      uVar40 = puVar39[0x14];
      uVar26 = puVar39[0x15];
      local_118 = puVar39[0x16];
      uVar13 = *(uint *)(lVar49 + 0x20 + lVar42);
      lVar43 = (longlong)(int)(*(uint *)(param_1 + 0x500) & uVar13) * 0xc0 +
               *(longlong *)(*(longlong *)(param_1 + 0x4e0) + (longlong)((int)uVar13 >> 10) * 8);
      *(undefined ***)(lVar43 + 8) = local_1c8;
      *(ulonglong **)(lVar43 + 0x10) = puStack_1c0;
      *(undefined8 *)(lVar43 + 0x18) = local_1b8;
      *(ulonglong *)(lVar43 + 0x20) = uStack_1b0;
      *(undefined8 *)(lVar43 + 0x28) = local_1a8;
      *(undefined8 *)(lVar43 + 0x30) = uStack_1a0;
      *(undefined8 *)(lVar43 + 0x38) = local_198;
      *(undefined8 *)(lVar43 + 0x40) = uStack_190;
      *(undefined8 *)(lVar43 + 0x48) = local_188;
      *(undefined8 *)(lVar43 + 0x50) = uStack_180;
      *(undefined8 *)(lVar43 + 0x58) = local_178;
      *(undefined8 *)(lVar43 + 0x60) = uStack_170;
      *(undefined8 *)(lVar43 + 0x68) = local_168;
      *(undefined8 *)(lVar43 + 0x70) = uStack_160;
      *(undefined8 *)(lVar43 + 0x78) = local_158;
      *(undefined8 *)(lVar43 + 0x80) = uStack_150;
      *(undefined8 *)(lVar43 + 0x88) = local_148;
      *(undefined8 *)(lVar43 + 0x90) = uStack_140;
      *(undefined8 *)(lVar43 + 0x98) = local_138;
      *(undefined8 *)(lVar43 + 0xa0) = uStack_130;
      local_128._0_4_ = (undefined4)uVar40;
      local_128._4_4_ = (undefined4)((ulonglong)uVar40 >> 0x20);
      uStack_120._0_4_ = (undefined4)uVar26;
      uStack_120._4_4_ = (undefined4)((ulonglong)uVar26 >> 0x20);
      *(undefined4 *)(lVar43 + 0xa8) = (undefined4)local_128;
      *(undefined4 *)(lVar43 + 0xac) = local_128._4_4_;
      *(undefined4 *)(lVar43 + 0xb0) = (undefined4)uStack_120;
      *(undefined4 *)(lVar43 + 0xb4) = uStack_120._4_4_;
      *(undefined8 *)(lVar43 + 0xb8) = local_118;
      local_128 = uVar40;
      uStack_120 = uVar26;
    }
    else {
      if ((*(byte *)(lVar43 + 0xa8) & 1) == 0) {
        FUN_180359d70(lVar43,*(longlong *)(lVar43 + 0x10) + 0x70,DAT_180b27698);
        lVar43 = *plVar44;
      }
      local_380 = *(float *)(lVar43 + 600);
      fStack_37c = *(float *)(lVar43 + 0x25c);
      fStack_378 = *(float *)(lVar43 + 0x260);
      uStack_374 = *(undefined4 *)(lVar43 + 0x264);
      uStack_324 = *(undefined4 *)(lVar43 + 0x274);
      fStack_328 = *(float *)(*(longlong *)(lVar43 + 0x248) + 0x1ac);
      local_340 = local_380 - fStack_328;
      local_33c = fStack_37c - fStack_328;
      local_338 = fStack_378 - fStack_328;
      local_330 = *(float *)(lVar43 + 0x268) + fStack_328;
      fStack_32c = *(float *)(lVar43 + 0x26c) + fStack_328;
      fStack_328 = *(float *)(lVar43 + 0x270) + fStack_328;
      puVar34 = *(uint **)(lVar43 + 0x18);
      do {
        LOCK();
        uVar13 = *puVar34;
        *puVar34 = *puVar34 | 1;
        UNLOCK();
      } while ((uVar13 & 1) != 0);
      local_2a8 = *(undefined8 *)(puVar34 + 1);
      uStack_2a0 = *(undefined8 *)(puVar34 + 3);
      fVar23 = (float)puVar34[5];
      fVar24 = (float)puVar34[6];
      fVar25 = (float)puVar34[7];
      uStack_28c = puVar34[8];
      *puVar34 = 0;
      local_334 = uStack_374;
      local_298 = fVar23;
      fStack_294 = fVar24;
      fStack_290 = fVar25;
      local_108 = local_2a8;
      uStack_100 = uStack_2a0;
      local_f8 = fVar23;
      fStack_f4 = fVar24;
      fStack_f0 = fVar25;
      uStack_ec = uStack_28c;
      aabb_compute_bounding_sphere(&local_340);
      uVar13 = *(uint *)(lVar49 + 0x20 + lVar42);
      lVar43 = *(longlong *)(*(longlong *)(param_1 + 0x4e0) + (longlong)((int)uVar13 >> 10) * 8) +
               (longlong)(int)(*(uint *)(param_1 + 0x500) & uVar13) * 0xc0;
      FUN_180737930(&local_370,&local_2a8);
      fVar3 = *(float *)(param_3 + 0x11);
      fVar4 = *(float *)(param_3 + 0xf);
      fVar5 = *(float *)(param_3 + 0x13);
      fStack_2b8 = fVar23 * fVar4 + fVar24 * fVar3 + fVar25 * fVar5 + *(float *)(param_3 + 0x15);
      fVar6 = *(float *)((longlong)param_3 + 0x84);
      fVar7 = *(float *)((longlong)param_3 + 0x74);
      fVar8 = *(float *)((longlong)param_3 + 0x94);
      fStack_2bc = fVar23 * fVar7 + fVar24 * fVar6 + fVar25 * fVar8 +
                   *(float *)((longlong)param_3 + 0xa4);
      fVar9 = *(float *)(param_3 + 0x10);
      fVar10 = *(float *)(param_3 + 0xe);
      fVar11 = *(float *)(param_3 + 0x12);
      local_2c0 = fVar23 * fVar10 + fVar24 * fVar9 + fVar25 * fVar11 + *(float *)(param_3 + 0x14);
      uStack_2b4 = 0x7f7fffff;
      local_2e8 = local_370 * fVar4 + local_36c * fVar3 + local_368 * fVar5;
      local_2ec = local_370 * fVar7 + local_36c * fVar6 + local_368 * fVar8;
      local_2f0 = local_370 * fVar10 + local_36c * fVar9 + local_368 * fVar11;
      local_2e4 = 0x7f7fffff;
      fStack_2d8 = local_360 * fVar4 + local_35c * fVar3 + local_358 * fVar5;
      fStack_2dc = local_360 * fVar7 + local_35c * fVar6 + local_358 * fVar8;
      local_2e0 = local_360 * fVar10 + local_35c * fVar9 + local_358 * fVar11;
      uStack_2d4 = 0x7f7fffff;
      fStack_2c8 = local_350 * fVar4 + local_34c * fVar3 + local_348 * fVar5;
      fStack_2cc = local_350 * fVar7 + local_34c * fVar6 + local_348 * fVar8;
      local_2d0 = local_350 * fVar10 + local_34c * fVar9 + local_348 * fVar11;
      uStack_2c4 = 0x7f7fffff;
      FUN_180737070(lVar43 + 8,&local_340,&local_2f0);
      param_3 = local_3b0;
    }
  }
  piVar1 = (int *)(param_1 + 0x370);
  if ((*(longlong *)(param_1 + 0x388) - *(longlong *)(param_1 + 0x380) & 0xfffffffffffffffcU) == 0)
  {
    FUN_1805b5aa0(piVar1);
  }
  puVar34 = (uint *)(*(longlong *)(param_1 + 0x388) + -4);
  uVar13 = *puVar34;
  *(uint **)(param_1 + 0x388) = puVar34;
  iVar47 = *(int *)(param_1 + 0x374);
  if (*(int *)(param_1 + 0x374) <= (int)uVar13) {
    iVar47 = uVar13 + 1;
  }
  *(int *)(param_1 + 0x374) = iVar47;
  lVar43 = *(longlong *)(*(longlong *)(param_1 + 0x3a0) + (longlong)((int)uVar13 >> 10) * 8);
  lVar35 = (longlong)(int)(*(uint *)(param_1 + 0x3c0) & uVar13);
  iVar47 = *piVar1;
  *piVar1 = iVar47 + 1;
  *(int *)(lVar43 + lVar35 * 0xc) = iVar47;
  *(uint *)(lVar43 + 4 + lVar35 * 0xc) = uVar13;
  *(undefined2 *)(lVar43 + 8 + lVar35 * 0xc) = 0;
  *(uint *)(lVar49 + 0x24 + lVar42) = uVar13;
  plVar44 = (longlong *)(param_1 + 200);
  puVar34 = (uint *)(lVar42 + 0x2c + lVar49);
  lVar49 = 8;
  do {
    if ((*plVar44 - plVar44[-1] & 0xfffffffffffffffcU) == 0) {
      FUN_1805b53f0(plVar44 + -3);
    }
    uVar13 = *(uint *)(*plVar44 + -4);
    *plVar44 = *plVar44 + -4;
    iVar47 = *(int *)((longlong)plVar44 + -0x14);
    if (*(int *)((longlong)plVar44 + -0x14) <= (int)uVar13) {
      iVar47 = uVar13 + 1;
    }
    *(int *)((longlong)plVar44 + -0x14) = iVar47;
    lVar42 = *(longlong *)(plVar44[3] + (longlong)((int)uVar13 >> 10) * 8);
    lVar35 = (longlong)(int)(*(uint *)(plVar44 + 7) & uVar13) * 0x68;
    lVar43 = plVar44[-3];
    *(int *)(plVar44 + -3) = (int)lVar43 + 1;
    *(int *)(lVar42 + lVar35) = (int)lVar43;
    *(uint *)(lVar42 + 4 + lVar35) = uVar13;
    plVar45 = (longlong *)(lVar35 + 8 + lVar42);
    local_3b8 = plVar45;
    memset((void *)(lVar42 + 0x10 + lVar35),0,0x58);
    plVar41 = local_3a8;
    uVar33 = local_3bc;
    *plVar45 = 0;
    plVar45[1] = 0;
    plVar45[2] = 0;
    *(undefined4 *)(plVar45 + 3) = 0x17;
    plVar45[4] = 0;
    plVar45[5] = 0;
    plVar45[6] = 0;
    *(undefined4 *)(plVar45 + 7) = 0x17;
    local_3a0 = plVar45 + 8;
    *local_3a0 = 0;
    plVar45[9] = 0;
    plVar45[10] = 0;
    *(undefined4 *)(plVar45 + 0xb) = 0x17;
    *puVar34 = uVar13;
    plVar44 = plVar44 + 0xb;
    puVar34 = puVar34 + 1;
    lVar49 = lVar49 + -1;
  } while (lVar49 != 0);
  FUN_1805a7bd0(param_1,*local_3a8,local_3bc,local_3c0);
  FUN_1805a6550(param_1,*plVar41,uVar33,local_3c0);
  FUN_1805a8a90(param_1,param_3,uVar33);
  return uVar33;
}




/* FUN_1805ad620 @ 0x1805ad620 */

void FUN_1805ad620(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  longlong lVar13;
  
  if (param_2 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x2b28);
    for (puVar11 = *(ulonglong **)(lVar3 + (param_2 % (ulonglong)*(uint *)(param_1 + 0x2b30)) * 8);
        puVar11 != (ulonglong *)0x0; puVar11 = (ulonglong *)puVar11[2]) {
      if (param_2 == *puVar11) {
        lVar12 = *(longlong *)(param_1 + 0x2b30);
        goto LAB_1805ad672;
      }
    }
    lVar12 = *(longlong *)(param_1 + 0x2b30);
    puVar11 = *(ulonglong **)(lVar3 + lVar12 * 8);
LAB_1805ad672:
    if (puVar11 != *(ulonglong **)(lVar3 + lVar12 * 8)) {
      uVar4 = *(undefined8 *)(param_2 + 0x78);
      uVar5 = *(undefined8 *)(param_2 + 0x80);
      uVar6 = *(undefined8 *)(param_2 + 0x88);
      uVar7 = *(undefined8 *)(param_2 + 0x90);
      uVar8 = *(undefined8 *)(param_2 + 0x98);
      uVar9 = *(undefined8 *)(param_2 + 0xa0);
      uVar10 = *(undefined8 *)(param_2 + 0xa8);
      lVar13 = *(longlong *)
                (*(longlong *)(param_1 + 11000) + (longlong)((int)(uint)puVar11[1] >> 10) * 8) +
               (longlong)(int)(*(uint *)(param_1 + 0x2b18) & (uint)puVar11[1]) * 0xd8;
      uVar2 = *(uint *)(lVar13 + 0x18);
      lVar12 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar2);
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar2 >> 10) * 8);
      puVar1 = (undefined8 *)(lVar3 + 8 + lVar12 * 0x48);
      *puVar1 = *(undefined8 *)(param_2 + 0x70);
      puVar1[1] = uVar4;
      puVar1 = (undefined8 *)(lVar3 + 0x18 + lVar12 * 0x48);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1 = (undefined8 *)(lVar3 + 0x28 + lVar12 * 0x48);
      *puVar1 = uVar7;
      puVar1[1] = uVar8;
      puVar1 = (undefined8 *)(lVar3 + 0x38 + lVar12 * 0x48);
      *puVar1 = uVar9;
      puVar1[1] = uVar10;
      *(bool *)(lVar13 + 0x10) = (*(byte *)(param_2 + 0x310) & 0xb) == 0xb;
    }
  }
  return;
}




/* FUN_1805ad730 @ 0x1805ad730 */

void FUN_1805ad730(longlong param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iVar14;
  longlong *plVar15;
  longlong *plVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 local_res8;
  undefined8 local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (((*(longlong *)(param_1 + 0x2bd8) == 0) && (*(longlong *)(param_1 + 0x2b78) == 0)) &&
     (*(longlong *)(param_1 + 0x2ba8) == 0)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  lVar11 = param_1 + 0x2bb8;
  for (lVar10 = *(longlong *)(param_1 + 0x2bc0); lVar10 != lVar11; lVar10 = FUN_180772760(lVar10)) {
    lVar4 = *(longlong *)(lVar10 + 0x20);
    lVar5 = *(longlong *)(lVar4 + 0x20);
    if (lVar5 != 0) {
      FUN_18041e050(lVar5 + 0x990a8,lVar4);
      FUN_18041e3a0(lVar5 + 0x990a8,lVar4);
    }
  }
  puVar9 = *(undefined8 **)(param_1 + 0x2bc8);
  while (puVar9 != (undefined8 *)0x0) {
    local_res8 = puVar9;
    FUN_18019eff0(lVar11,*puVar9);
    puVar6 = (undefined8 *)puVar9[1];
    if ((longlong *)puVar9[4] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar9[4] + 0x38))();
    }
    FUN_18074b280(puVar9);
    puVar9 = puVar6;
  }
  *(longlong *)lVar11 = lVar11;
  *(longlong *)(param_1 + 0x2bc0) = lVar11;
  *(undefined8 *)(param_1 + 0x2bc8) = 0;
  *(undefined1 *)(param_1 + 0x2bd0) = 0;
  *(undefined8 *)(param_1 + 0x2bd8) = 0;
  local_res8 = (undefined8 *)0x0;
  for (lVar11 = *(longlong *)(param_1 + 0x2b60); lVar11 != param_1 + 0x2b58;
      lVar11 = FUN_180772760(lVar11)) {
    local_38 = *(longlong *)(lVar11 + 0x20);
    uStack_30 = *(uint *)(lVar11 + 0x28);
    uStack_2c = *(undefined4 *)(lVar11 + 0x2c);
    FUN_1805ab5d0(param_1,&local_38);
  }
  linked_list_clear(param_1 + 0x2b58);
  for (lVar11 = *(longlong *)(param_1 + 0x2b90); lVar11 != param_1 + 0x2b88;
      lVar11 = FUN_180772760(lVar11)) {
    local_38 = *(longlong *)(lVar11 + 0x20);
    uStack_30 = *(uint *)(lVar11 + 0x28);
    uStack_2c = *(undefined4 *)(lVar11 + 0x2c);
    FUN_1805ab830(param_1,&local_38);
  }
  linked_list_clear(param_1 + 0x2b88);
  if (bVar8) {
    piVar1 = (int *)(param_1 + 0x610);
    FUN_1805776e0(piVar1);
    plVar7 = *(longlong **)(param_1 + 0x2c98);
    plVar16 = (longlong *)*plVar7;
    plVar15 = plVar7;
    if (plVar16 == (longlong *)0x0) {
      plVar15 = plVar7 + 1;
      plVar16 = (longlong *)*plVar15;
      while (plVar16 == (longlong *)0x0) {
        plVar15 = plVar15 + 1;
        plVar16 = (longlong *)*plVar15;
      }
    }
    if (plVar16 != (longlong *)plVar7[*(longlong *)(param_1 + 0x2ca0)]) {
      do {
        lVar11 = *plVar16;
        if (*(longlong *)(lVar11 + 0x950) == 0) {
          if ((*(longlong *)(param_1 + 0x628) - *(longlong *)(param_1 + 0x620) & 0xfffffffffffffffcU
              ) == 0) {
            FUN_1805b5aa0(piVar1);
          }
          puVar12 = (uint *)(*(longlong *)(param_1 + 0x628) + -4);
          uVar3 = *puVar12;
          *(uint **)(param_1 + 0x628) = puVar12;
          iVar14 = *(int *)(param_1 + 0x614);
          if (*(int *)(param_1 + 0x614) <= (int)uVar3) {
            iVar14 = uVar3 + 1;
          }
          *(int *)(param_1 + 0x614) = iVar14;
          lVar10 = (longlong)((int)uVar3 >> 10) * 8;
          piVar2 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x640) + lVar10) +
                          (longlong)(int)(*(uint *)(param_1 + 0x660) & uVar3) * 0xc);
          iVar14 = *piVar1;
          *piVar1 = iVar14 + 1;
          *piVar2 = iVar14;
          piVar2[1] = uVar3;
          if (piVar2 + 2 != (int *)0x0) {
            piVar2[2] = 0;
          }
          *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x640) + lVar10) + 8 +
                  (longlong)(int)(*(uint *)(param_1 + 0x660) & uVar3) * 0xc) = (int)plVar16[2];
          lVar11 = *(longlong *)(lVar11 + 0x958);
          if (lVar11 == 0) {
            *(undefined4 *)
             (*(longlong *)
               (*(longlong *)(param_1 + 0x2c68) + (longlong)((int)*(uint *)(plVar16 + 2) >> 10) * 8)
              + 0x10 + (longlong)(int)(*(uint *)(param_1 + 0x2c88) & *(uint *)(plVar16 + 2)) * 0x68)
                 = 0xffffffff;
          }
          else {
            uStack_30 = *(uint *)(lVar11 + 0x948);
            uVar17 = (((((ulonglong)(uStack_30 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                       (ulonglong)(uStack_30 >> 8 & 0xff)) * 0x100000001b3 ^
                      (ulonglong)(uStack_30 >> 0x10 & 0xff)) * 0x100000001b3 ^
                     (ulonglong)(uStack_30 >> 0x18)) * 0x100000001b3;
            uVar18 = uVar17 % (ulonglong)*(uint *)(param_1 + 0x2ca0);
            for (puVar13 = *(undefined4 **)(*(longlong *)(param_1 + 0x2c98) + uVar18 * 8);
                local_38 = lVar11, puVar13 != (undefined4 *)0x0;
                puVar13 = *(undefined4 **)(puVar13 + 6)) {
              if (uStack_30 == puVar13[2]) {
                if (puVar13 != (undefined4 *)0x0) goto LAB_1805adaf4;
                break;
              }
            }
            FUN_180772c10(param_1 + 0x2cb0,&local_res8,(ulonglong)*(uint *)(param_1 + 0x2ca0),
                          *(undefined4 *)(param_1 + 0x2ca8),1);
            puVar13 = (undefined4 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(param_1 + 0x2cbc));
            *puVar13 = (undefined4)local_38;
            puVar13[1] = local_38._4_4_;
            puVar13[2] = uStack_30;
            puVar13[3] = uStack_2c;
            puVar13[4] = 0;
            *(undefined8 *)(puVar13 + 6) = 0;
            if ((char)local_res8 != '\0') {
              uVar18 = uVar17 % (ulonglong)local_res8._4_4_;
              FUN_1805b7260(param_1 + 0x2c90,local_res8._4_4_);
            }
            *(undefined8 *)(puVar13 + 6) =
                 *(undefined8 *)(*(longlong *)(param_1 + 0x2c98) + uVar18 * 8);
            *(undefined4 **)(*(longlong *)(param_1 + 0x2c98) + uVar18 * 8) = puVar13;
            *(longlong *)(param_1 + 0x2ca8) = *(longlong *)(param_1 + 0x2ca8) + 1;
LAB_1805adaf4:
            *(undefined4 *)
             (*(longlong *)
               (*(longlong *)(param_1 + 0x2c68) + (longlong)((int)*(uint *)(plVar16 + 2) >> 10) * 8)
              + 0x10 + (longlong)(int)(*(uint *)(param_1 + 0x2c88) & *(uint *)(plVar16 + 2)) * 0x68)
                 = puVar13[4];
          }
        }
        plVar16 = (longlong *)plVar16[3];
        while (plVar16 == (longlong *)0x0) {
          plVar15 = plVar15 + 1;
          plVar16 = (longlong *)*plVar15;
        }
      } while (plVar16 !=
               *(longlong **)(*(longlong *)(param_1 + 0x2c98) + *(longlong *)(param_1 + 0x2ca0) * 8)
              );
    }
  }
  return;
}




/* thunk_FUN_1805adbd0 @ 0x1805adbc0 */

void thunk_FUN_1805adbd0(undefined8 **param_1,undefined8 ***param_2,undefined4 param_3)

{
  uint *_Src;
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  uint *puVar11;
  longlong lVar12;
  longlong lVar13;
  uint *puVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  int *piVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined8 ***pppuStackX_10;
  undefined4 auStackX_18 [4];
  undefined8 *puStack_f8;
  undefined8 *puStack_f0;
  undefined8 *puStack_e8;
  undefined4 uStack_e0;
  undefined8 **ppuStack_d8;
  undefined8 uStack_d0;
  undefined1 *puStack_c8;
  code *pcStack_c0;
  undefined8 **ppuStack_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined1 *puStack_a8;
  undefined1 *puStack_a0;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined1 *puStack_88;
  code *pcStack_80;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined1 *puStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  uStack_58 = 0xfffffffffffffffe;
  pppuStackX_10 = param_2;
  auStackX_18[0] = param_3;
  FUN_1805ad730();
  puStack_f8 = (undefined8 *)0x0;
  puStack_f0 = (undefined8 *)0x0;
  puVar20 = (undefined8 *)0x0;
  puStack_e8 = (undefined8 *)0x0;
  uStack_e0 = 3;
  plVar3 = param_1[0x593];
  puVar15 = (undefined8 *)*plVar3;
  plVar16 = plVar3;
  if (puVar15 == (undefined8 *)0x0) {
    plVar16 = plVar3 + 1;
    puVar15 = (undefined8 *)*plVar16;
    while (puVar15 == (undefined8 *)0x0) {
      plVar16 = plVar16 + 1;
      puVar15 = (undefined8 *)*plVar16;
    }
  }
  if (puVar15 != (undefined8 *)plVar3[(longlong)param_1[0x594]]) {
    do {
      uVar5 = *puVar15;
      uVar6 = puVar15[1];
      puStack_c8 = (undefined1 *)CONCAT44(puStack_c8._4_4_,*(undefined4 *)(puVar15 + 2));
      if (puStack_f0 < puStack_e8) {
        *puStack_f0 = uVar5;
        puStack_f0[1] = uVar6;
        puStack_f0[2] = puStack_c8;
        puVar10 = puStack_f0;
      }
      else {
        lVar12 = ((longlong)puStack_f0 - (longlong)puStack_f8) / 0x18;
        if (lVar12 == 0) {
          lVar12 = 1;
LAB_1805adcd2:
          puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x18,(undefined1)uStack_e0);
          puVar8 = puStack_f8;
          puVar18 = puVar10;
        }
        else {
          lVar12 = lVar12 * 2;
          puVar10 = puVar20;
          puVar8 = puStack_f8;
          puVar18 = puVar20;
          if (lVar12 != 0) goto LAB_1805adcd2;
        }
        for (; puVar8 != puStack_f0; puVar8 = puVar8 + 3) {
          uVar7 = puVar8[1];
          *puVar10 = *puVar8;
          puVar10[1] = uVar7;
          puVar10[2] = puVar8[2];
          puVar10 = puVar10 + 3;
        }
        *puVar10 = uVar5;
        puVar10[1] = uVar6;
        puVar10[2] = puStack_c8;
        if (puStack_f8 != (undefined8 *)0x0) {
          FUN_18074b280();
        }
        puStack_e8 = puVar18 + lVar12 * 3;
        puStack_f8 = puVar18;
      }
      puStack_f0 = puVar10 + 3;
      puVar15 = (undefined8 *)puVar15[3];
      while (puVar15 == (undefined8 *)0x0) {
        plVar16 = plVar16 + 1;
        puVar15 = (undefined8 *)*plVar16;
      }
    } while (puVar15 != (undefined8 *)param_1[0x593][(longlong)param_1[0x594]]);
  }
  pppuStackX_10 = &ppuStack_b8;
  ppuStack_d8 = &puStack_f8;
  puStack_a8 = &LAB_1805b86d0;
  puStack_a0 = &LAB_1805b86c0;
  uStack_d0._0_4_ = (int)param_1;
  iVar19 = (int)uStack_d0;
  uStack_d0._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar9 = uStack_d0._4_4_;
  iStack_b0 = (int)uStack_d0;
  uStack_ac = uStack_d0._4_4_;
  uStack_d0 = param_1;
  ppuStack_b8 = ppuStack_d8;
  FUN_1801f1f90((longlong)puStack_f0 - (longlong)puStack_f8,0,
                ((longlong)puStack_f0 - (longlong)puStack_f8) / 0x18,0x10,0xffffffffffffffff,
                &ppuStack_b8);
  if (puStack_f8 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  pppuStackX_10 = (undefined8 ***)&iStack_98;
  uStack_d0 = (undefined8 **)auStackX_18;
  puStack_88 = &LAB_1805b8680;
  pcStack_80 = FUN_1805b8540;
  iStack_98 = iVar19;
  uStack_94 = uVar9;
  ppuStack_d8 = param_1;
  puStack_90 = (undefined4 *)uStack_d0;
  uVar21 = FUN_1801f1f90(iVar19,0,*(undefined4 *)((longlong)param_1 + 0x2acc),0x10,
                         0xffffffffffffffff,&iStack_98);
  if (*(char *)((longlong)param_1 + 0x2b51) != '\0') {
    pppuStackX_10 = &ppuStack_d8;
    puStack_c8 = &LAB_1805b8500;
    pcStack_c0 = FUN_1805b8420;
    ppuStack_d8 = param_1;
    FUN_1801f1f90(uVar21,0,*(undefined4 *)((longlong)param_1 + 0x2acc),0x10,0xffffffffffffffff,
                  &ppuStack_d8);
  }
  LOCK();
  *(undefined4 *)(param_1 + 0xd8) = 0;
  UNLOCK();
  pppuStackX_10 = (undefined8 ***)&iStack_78;
  uStack_d0 = (undefined8 **)auStackX_18;
  puStack_68 = &LAB_1805b83e0;
  puStack_60 = &LAB_1805b83d0;
  iStack_78 = iVar19;
  uStack_74 = uVar9;
  ppuStack_d8 = param_1;
  puStack_70 = (undefined4 *)uStack_d0;
  FUN_1801f1f90(pppuStackX_10,0,*(undefined4 *)((longlong)param_1 + 0x5bc),0x32,0xffffffffffffffff,
                &iStack_78);
  while (iVar19 = (int)puVar20, (ulonglong)(longlong)iVar19 < (ulonglong)*(uint *)(param_1 + 0xd8))
  {
    uVar1 = *(uint *)((longlong)param_1[((ulonglong)puVar20 >> 6) + 0xd9] +
                     (ulonglong)(uint)(iVar19 + (int)((ulonglong)puVar20 >> 6) * -0x40) * 4);
    if ((int)uVar1 < *(int *)((longlong)param_1 + 0x5bc)) {
      lVar12 = (longlong)(int)(*(uint *)(param_1 + 0xc1) & uVar1) * 0x28;
      if ((*(int *)(param_1[0xbd][(int)uVar1 >> 10] + lVar12) != -1) &&
         (puVar14 = (uint *)(param_1[0xbd][(int)uVar1 >> 10] + 8 + lVar12), puVar14 != (uint *)0x0))
      {
        uVar2 = *puVar14;
        lVar12 = *(longlong *)
                  (param_1[0x55f][(int)uVar2 >> 10] + 8 +
                  (longlong)(int)(*(uint *)(param_1 + 0x563) & uVar2) * 0xd8);
        if ((char)puVar14[1] == -1) {
          FUN_18034a530(lVar12,*(undefined8 *)(puVar14 + 4));
        }
        else {
          FUN_1803602f0(*(undefined8 *)(lVar12 + 0x298),(char)puVar14[1],
                        *(undefined8 *)(puVar14 + 4));
        }
        lVar4 = param_1[0x55f][(int)uVar2 >> 10];
        lVar13 = (longlong)(int)(*(uint *)(param_1 + 0x563) & uVar2) * 0xd8;
        lVar12 = lVar4 + lVar13;
        for (puVar14 = *(uint **)(lVar4 + 0x70 + lVar13);
            (puVar14 != *(uint **)(lVar4 + 0x78 + lVar13) && (*puVar14 != uVar1));
            puVar14 = puVar14 + 1) {
        }
        puVar11 = *(uint **)(lVar12 + 0x78);
        _Src = puVar14 + 1;
        if (_Src < puVar11) {
          memmove(puVar14,_Src,(longlong)puVar11 - (longlong)_Src);
          puVar11 = *(uint **)(lVar12 + 0x78);
        }
        *(uint **)(lVar12 + 0x78) = puVar11 + -1;
        pppuStackX_10 = (undefined8 ***)CONCAT44(pppuStackX_10._4_4_,uVar1);
        piVar17 = (int *)(param_1[0xbd][(int)uVar1 >> 10] +
                         (longlong)(int)(*(uint *)(param_1 + 0xc1) & uVar1) * 0x28);
        if ((uVar1 != 0xffffffff) && (*piVar17 != -1)) {
          vector_push_uint(param_1 + 0xb9,&pppuStackX_10);
          pppuStackX_10 = (undefined8 ***)(piVar17 + 2);
          if (*(longlong **)(piVar17 + 6) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar17 + 6) + 0x38))();
          }
          if (*(longlong **)(piVar17 + 4) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar17 + 4) + 0x38))();
          }
          *piVar17 = -1;
        }
      }
    }
    puVar20 = (undefined8 *)(ulonglong)(iVar19 + 1);
  }
  return;
}




/* FUN_1805adbd0 @ 0x1805adbd0 */

void FUN_1805adbd0(undefined8 **param_1,undefined8 ***param_2,undefined4 param_3)

{
  uint *_Src;
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  uint *puVar11;
  longlong lVar12;
  longlong lVar13;
  uint *puVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  int *piVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined4 uVar21;
  undefined8 ***local_res10;
  undefined4 local_res18 [4];
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 *local_e8;
  undefined4 local_e0;
  undefined8 **local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  code *local_c0;
  undefined8 **local_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined1 *local_a8;
  undefined1 *local_a0;
  int local_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined1 *local_88;
  code *local_80;
  int local_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined1 *local_68;
  undefined1 *local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  local_res10 = param_2;
  local_res18[0] = param_3;
  FUN_1805ad730();
  local_f8 = (undefined8 *)0x0;
  puStack_f0 = (undefined8 *)0x0;
  puVar20 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = 3;
  plVar3 = param_1[0x593];
  puVar15 = (undefined8 *)*plVar3;
  plVar16 = plVar3;
  if (puVar15 == (undefined8 *)0x0) {
    plVar16 = plVar3 + 1;
    puVar15 = (undefined8 *)*plVar16;
    while (puVar15 == (undefined8 *)0x0) {
      plVar16 = plVar16 + 1;
      puVar15 = (undefined8 *)*plVar16;
    }
  }
  if (puVar15 != (undefined8 *)plVar3[(longlong)param_1[0x594]]) {
    do {
      uVar5 = *puVar15;
      uVar6 = puVar15[1];
      local_c8 = (undefined1 *)CONCAT44(local_c8._4_4_,*(undefined4 *)(puVar15 + 2));
      if (puStack_f0 < local_e8) {
        *puStack_f0 = uVar5;
        puStack_f0[1] = uVar6;
        puStack_f0[2] = local_c8;
        puVar10 = puStack_f0;
      }
      else {
        lVar12 = ((longlong)puStack_f0 - (longlong)local_f8) / 0x18;
        if (lVar12 == 0) {
          lVar12 = 1;
LAB_1805adcd2:
          puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x18,(undefined1)local_e0);
          puVar8 = local_f8;
          puVar18 = puVar10;
        }
        else {
          lVar12 = lVar12 * 2;
          puVar10 = puVar20;
          puVar8 = local_f8;
          puVar18 = puVar20;
          if (lVar12 != 0) goto LAB_1805adcd2;
        }
        for (; puVar8 != puStack_f0; puVar8 = puVar8 + 3) {
          uVar7 = puVar8[1];
          *puVar10 = *puVar8;
          puVar10[1] = uVar7;
          puVar10[2] = puVar8[2];
          puVar10 = puVar10 + 3;
        }
        *puVar10 = uVar5;
        puVar10[1] = uVar6;
        puVar10[2] = local_c8;
        if (local_f8 != (undefined8 *)0x0) {
          FUN_18074b280();
        }
        local_e8 = puVar18 + lVar12 * 3;
        local_f8 = puVar18;
      }
      puStack_f0 = puVar10 + 3;
      puVar15 = (undefined8 *)puVar15[3];
      while (puVar15 == (undefined8 *)0x0) {
        plVar16 = plVar16 + 1;
        puVar15 = (undefined8 *)*plVar16;
      }
    } while (puVar15 != (undefined8 *)param_1[0x593][(longlong)param_1[0x594]]);
  }
  local_res10 = &local_b8;
  local_d8 = &local_f8;
  local_a8 = &LAB_1805b86d0;
  local_a0 = &LAB_1805b86c0;
  uStack_d0._0_4_ = (int)param_1;
  iVar19 = (int)uStack_d0;
  uStack_d0._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar9 = uStack_d0._4_4_;
  iStack_b0 = (int)uStack_d0;
  uStack_ac = uStack_d0._4_4_;
  uStack_d0 = param_1;
  local_b8 = local_d8;
  FUN_1801f1f90((longlong)puStack_f0 - (longlong)local_f8,0,
                ((longlong)puStack_f0 - (longlong)local_f8) / 0x18,0x10,0xffffffffffffffff,&local_b8
               );
  if (local_f8 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_res10 = (undefined8 ***)&local_98;
  uStack_d0 = (undefined8 **)local_res18;
  local_88 = &LAB_1805b8680;
  local_80 = FUN_1805b8540;
  local_98 = iVar19;
  uStack_94 = uVar9;
  local_d8 = param_1;
  puStack_90 = (undefined4 *)uStack_d0;
  uVar21 = FUN_1801f1f90(iVar19,0,*(undefined4 *)((longlong)param_1 + 0x2acc),0x10,
                         0xffffffffffffffff,&local_98);
  if (*(char *)((longlong)param_1 + 0x2b51) != '\0') {
    local_res10 = &local_d8;
    local_c8 = &LAB_1805b8500;
    local_c0 = FUN_1805b8420;
    local_d8 = param_1;
    FUN_1801f1f90(uVar21,0,*(undefined4 *)((longlong)param_1 + 0x2acc),0x10,0xffffffffffffffff,
                  &local_d8);
  }
  LOCK();
  *(undefined4 *)(param_1 + 0xd8) = 0;
  UNLOCK();
  local_res10 = (undefined8 ***)&local_78;
  uStack_d0 = (undefined8 **)local_res18;
  local_68 = &LAB_1805b83e0;
  local_60 = &LAB_1805b83d0;
  local_78 = iVar19;
  uStack_74 = uVar9;
  local_d8 = param_1;
  puStack_70 = (undefined4 *)uStack_d0;
  FUN_1801f1f90(local_res10,0,*(undefined4 *)((longlong)param_1 + 0x5bc),0x32,0xffffffffffffffff,
                &local_78);
  while (iVar19 = (int)puVar20, (ulonglong)(longlong)iVar19 < (ulonglong)*(uint *)(param_1 + 0xd8))
  {
    uVar1 = *(uint *)((longlong)param_1[((ulonglong)puVar20 >> 6) + 0xd9] +
                     (ulonglong)(uint)(iVar19 + (int)((ulonglong)puVar20 >> 6) * -0x40) * 4);
    if ((int)uVar1 < *(int *)((longlong)param_1 + 0x5bc)) {
      lVar12 = (longlong)(int)(*(uint *)(param_1 + 0xc1) & uVar1) * 0x28;
      if ((*(int *)(param_1[0xbd][(int)uVar1 >> 10] + lVar12) != -1) &&
         (puVar14 = (uint *)(param_1[0xbd][(int)uVar1 >> 10] + 8 + lVar12), puVar14 != (uint *)0x0))
      {
        uVar2 = *puVar14;
        lVar12 = *(longlong *)
                  (param_1[0x55f][(int)uVar2 >> 10] + 8 +
                  (longlong)(int)(*(uint *)(param_1 + 0x563) & uVar2) * 0xd8);
        if ((char)puVar14[1] == -1) {
          FUN_18034a530(lVar12,*(undefined8 *)(puVar14 + 4));
        }
        else {
          FUN_1803602f0(*(undefined8 *)(lVar12 + 0x298),(char)puVar14[1],
                        *(undefined8 *)(puVar14 + 4));
        }
        lVar4 = param_1[0x55f][(int)uVar2 >> 10];
        lVar13 = (longlong)(int)(*(uint *)(param_1 + 0x563) & uVar2) * 0xd8;
        lVar12 = lVar4 + lVar13;
        for (puVar14 = *(uint **)(lVar4 + 0x70 + lVar13);
            (puVar14 != *(uint **)(lVar4 + 0x78 + lVar13) && (*puVar14 != uVar1));
            puVar14 = puVar14 + 1) {
        }
        puVar11 = *(uint **)(lVar12 + 0x78);
        _Src = puVar14 + 1;
        if (_Src < puVar11) {
          memmove(puVar14,_Src,(longlong)puVar11 - (longlong)_Src);
          puVar11 = *(uint **)(lVar12 + 0x78);
        }
        *(uint **)(lVar12 + 0x78) = puVar11 + -1;
        local_res10 = (undefined8 ***)CONCAT44(local_res10._4_4_,uVar1);
        piVar17 = (int *)(param_1[0xbd][(int)uVar1 >> 10] +
                         (longlong)(int)(*(uint *)(param_1 + 0xc1) & uVar1) * 0x28);
        if ((uVar1 != 0xffffffff) && (*piVar17 != -1)) {
          vector_push_uint(param_1 + 0xb9,&local_res10);
          local_res10 = (undefined8 ***)(piVar17 + 2);
          if (*(longlong **)(piVar17 + 6) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar17 + 6) + 0x38))();
          }
          if (*(longlong **)(piVar17 + 4) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar17 + 4) + 0x38))();
          }
          *piVar17 = -1;
        }
      }
    }
    puVar20 = (undefined8 *)(ulonglong)(iVar19 + 1);
  }
  return;
}




/* FUN_1805ae100 @ 0x1805ae100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805ae100(undefined8 *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  longlong lVar34;
  undefined1 auStack_298 [32];
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  longlong local_268;
  longlong local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  float local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  undefined4 uStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined4 uStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 uStack_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  undefined4 uStack_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  undefined8 local_168;
  undefined8 uStack_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  uint uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_260 = (longlong)param_2;
  if (local_260 < param_3) {
    lVar33 = local_260 * 0x18;
    local_260 = param_3 - local_260;
    uStack_23c = 0x7f7fffff;
    uStack_22c = 0x7f7fffff;
    uStack_21c = 0x7f7fffff;
    do {
      lVar28 = param_1[1];
      iVar26 = 0;
      uVar9 = *(uint *)(*(longlong *)*param_1 + 0x10 + lVar33);
      lVar16 = *(longlong *)(*(longlong *)*param_1 + lVar33);
      lVar34 = (longlong)(int)(*(uint *)(lVar28 + 0x2c88) & uVar9) * 0x68;
      lVar29 = *(longlong *)(*(longlong *)(lVar28 + 0x2c68) + (longlong)((int)uVar9 >> 10) * 8);
      uVar9 = *(uint *)(lVar29 + 0x14 + lVar34);
      lVar27 = (longlong)(int)(*(uint *)(lVar28 + 0x2b18) & uVar9) * 0xd8;
      lVar32 = *(longlong *)(*(longlong *)(lVar28 + 11000) + (longlong)((int)uVar9 >> 10) * 8);
      lVar25 = *(longlong *)(lVar29 + 0x20 + lVar34);
      if (*(longlong *)(lVar29 + 0x28 + lVar34) - lVar25 >> 2 != 0) {
        lVar28 = 0;
        do {
          lVar10 = param_1[1];
          lVar31 = (longlong)(int)(*(uint *)(lVar10 + 0x2b18) & *(uint *)(lVar25 + lVar28)) * 0xd8;
          lVar25 = *(longlong *)
                    (*(longlong *)(lVar10 + 11000) +
                    (longlong)((int)*(uint *)(lVar25 + lVar28) >> 10) * 8);
          lVar11 = *(longlong *)(lVar25 + 8 + lVar31);
          if (lVar11 != 0) {
            uVar17 = *(undefined8 *)(lVar11 + 0x78);
            uVar9 = *(uint *)(lVar25 + 0x18 + lVar31);
            uVar18 = *(undefined8 *)(lVar11 + 0x80);
            uVar19 = *(undefined8 *)(lVar11 + 0x88);
            uVar20 = *(undefined8 *)(lVar11 + 0x90);
            uVar21 = *(undefined8 *)(lVar11 + 0x98);
            uVar22 = *(undefined8 *)(lVar11 + 0xa0);
            uVar23 = *(undefined8 *)(lVar11 + 0xa8);
            lVar24 = (longlong)(int)(*(uint *)(lVar10 + 0x4a8) & uVar9);
            lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x488) + (longlong)((int)uVar9 >> 10) * 8)
            ;
            puVar1 = (undefined8 *)(lVar10 + 8 + lVar24 * 0x48);
            *puVar1 = *(undefined8 *)(lVar11 + 0x70);
            puVar1[1] = uVar17;
            puVar1 = (undefined8 *)(lVar10 + 0x18 + lVar24 * 0x48);
            *puVar1 = uVar18;
            puVar1[1] = uVar19;
            puVar1 = (undefined8 *)(lVar10 + 0x28 + lVar24 * 0x48);
            *puVar1 = uVar20;
            puVar1[1] = uVar21;
            puVar1 = (undefined8 *)(lVar10 + 0x38 + lVar24 * 0x48);
            *puVar1 = uVar22;
            puVar1[1] = uVar23;
            *(bool *)(lVar25 + 0x10 + lVar31) =
                 (*(byte *)(*(longlong *)(lVar25 + 8 + lVar31) + 0x310) & 0xb) == 0xb;
          }
          lVar25 = *(longlong *)(lVar29 + 0x20 + lVar34);
          iVar26 = iVar26 + 1;
          lVar28 = lVar28 + 4;
        } while ((ulonglong)(longlong)iVar26 <
                 (ulonglong)(*(longlong *)(lVar29 + 0x28 + lVar34) - lVar25 >> 2));
        lVar28 = param_1[1];
      }
      uVar9 = *(uint *)(lVar32 + 0x18 + lVar27);
      lVar29 = *(longlong *)(lVar16 + 0x8b8);
      uVar17 = *(undefined8 *)(lVar29 + 0x78);
      uVar18 = *(undefined8 *)(lVar29 + 0x80);
      uVar19 = *(undefined8 *)(lVar29 + 0x88);
      uVar20 = *(undefined8 *)(lVar29 + 0x90);
      uVar21 = *(undefined8 *)(lVar29 + 0x98);
      uVar22 = *(undefined8 *)(lVar29 + 0xa0);
      uVar23 = *(undefined8 *)(lVar29 + 0xa8);
      lVar25 = (longlong)(int)(*(uint *)(lVar28 + 0x4a8) & uVar9);
      lVar28 = *(longlong *)(*(longlong *)(lVar28 + 0x488) + (longlong)((int)uVar9 >> 10) * 8);
      puVar1 = (undefined8 *)(lVar28 + 8 + lVar25 * 0x48);
      *puVar1 = *(undefined8 *)(lVar29 + 0x70);
      puVar1[1] = uVar17;
      puVar1 = (undefined8 *)(lVar28 + 0x18 + lVar25 * 0x48);
      *puVar1 = uVar18;
      puVar1[1] = uVar19;
      puVar1 = (undefined8 *)(lVar28 + 0x28 + lVar25 * 0x48);
      *puVar1 = uVar20;
      puVar1[1] = uVar21;
      puVar1 = (undefined8 *)(lVar28 + 0x38 + lVar25 * 0x48);
      *puVar1 = uVar22;
      puVar1[1] = uVar23;
      fStack_204 = *(float *)(lVar32 + 0x94 + lVar27);
      lVar28 = *(longlong *)(*(longlong *)(lVar16 + 0x8b8) + 0x298);
      uStack_26c = *(undefined4 *)(lVar28 + 0x274);
      puVar12 = *(uint **)(lVar28 + 0x18);
      local_258 = *(undefined8 *)(lVar28 + 600);
      local_20c = *(undefined4 *)(lVar28 + 0x264);
      uStack_250 = *(undefined8 *)(lVar28 + 0x260);
      local_208 = *(float *)(lVar28 + 0x268) + fStack_204;
      fStack_270 = *(float *)(lVar28 + 0x270) + fStack_204;
      local_218 = *(float *)(lVar28 + 600) - fStack_204;
      local_214 = *(float *)(lVar28 + 0x25c) - fStack_204;
      local_210 = *(float *)(lVar28 + 0x260) - fStack_204;
      fStack_204 = *(float *)(lVar28 + 0x26c) + fStack_204;
      _local_278 = CONCAT44(fStack_204,local_208);
      do {
        LOCK();
        uVar9 = *puVar12;
        *puVar12 = *puVar12 | 1;
        UNLOCK();
      } while ((uVar9 & 1) != 0);
      local_168 = *(undefined8 *)(puVar12 + 1);
      uStack_160 = *(undefined8 *)(puVar12 + 3);
      fVar13 = (float)puVar12[5];
      fVar14 = (float)puVar12[6];
      fVar15 = (float)puVar12[7];
      uVar9 = puVar12[8];
      *puVar12 = 0;
      local_268 = lVar32;
      fStack_200 = fStack_270;
      uStack_1fc = uStack_26c;
      local_158 = fVar13;
      fStack_154 = fVar14;
      fStack_150 = fVar15;
      uStack_14c = uVar9;
      local_108 = local_168;
      uStack_100 = uStack_160;
      local_f8 = fVar13;
      fStack_f4 = fVar14;
      fStack_f0 = fVar15;
      uStack_ec = uVar9;
      aabb_compute_bounding_sphere(&local_218);
      lVar28 = param_1[1];
      uVar30 = (ulonglong)*(int *)(lVar32 + 0x20 + lVar27);
      lVar29 = *(longlong *)(lVar16 + 0x8b8);
      FUN_180737930(&local_1a0,&local_168);
      fVar2 = *(float *)(lVar29 + 0x80);
      fVar3 = *(float *)(lVar29 + 0x74);
      fVar4 = *(float *)(lVar29 + 0x94);
      fVar5 = *(float *)(lVar29 + 0x78);
      fVar6 = *(float *)(lVar29 + 0x88);
      fVar7 = *(float *)(lVar29 + 0x98);
      local_248 = *(float *)(lVar29 + 0x70) * fVar13 + fVar2 * fVar14 +
                  *(float *)(lVar29 + 0x90) * fVar15 + *(float *)(lVar29 + 0xa0);
      fStack_244 = *(float *)(lVar29 + 0x84) * fVar14 + fVar3 * fVar13 + fVar4 * fVar15 +
                   *(float *)(lVar29 + 0xa4);
      fStack_240 = fVar6 * fVar14 + fVar5 * fVar13 + fVar7 * fVar15 + *(float *)(lVar29 + 0xa8);
      fVar8 = *(float *)(lVar29 + 0x90);
      local_148 = local_1a0;
      fStack_144 = fStack_19c;
      fStack_140 = fStack_198;
      uStack_13c = uStack_194;
      uStack_1a4 = uStack_23c;
      local_138 = local_190;
      fStack_134 = fStack_18c;
      fStack_130 = fStack_188;
      uStack_12c = uStack_184;
      local_1d4 = 0x7f7fffff;
      local_1e0 = *(float *)(lVar29 + 0x70) * local_1a0 + fVar2 * fStack_19c + fVar8 * fStack_198;
      local_1dc = *(float *)(lVar29 + 0x84) * fStack_19c + fVar3 * local_1a0 + fVar4 * fStack_198;
      local_1d8 = fVar6 * fStack_19c + fVar5 * local_1a0 + fVar7 * fStack_198;
      local_238 = *(float *)(lVar29 + 0x70) * local_190 + fVar2 * fStack_18c + fVar8 * fStack_188;
      fStack_234 = *(float *)(lVar29 + 0x84) * fStack_18c + fVar3 * local_190 + fVar4 * fStack_188;
      fStack_230 = fVar6 * fStack_18c + fVar5 * local_190 + fVar7 * fStack_188;
      uStack_1c4 = uStack_22c;
      local_228 = *(float *)(lVar29 + 0x70) * local_180 + fVar2 * fStack_17c + fVar8 * fStack_178;
      fStack_224 = *(float *)(lVar29 + 0x84) * fStack_17c + fVar3 * local_180 + fVar4 * fStack_178;
      fStack_220 = fVar6 * fStack_17c + fVar5 * local_180 + fVar7 * fStack_178;
      uStack_1b4 = uStack_21c;
      local_1d0 = local_238;
      fStack_1cc = fStack_234;
      fStack_1c8 = fStack_230;
      local_1c0 = local_228;
      fStack_1bc = fStack_224;
      fStack_1b8 = fStack_220;
      local_1b0 = local_248;
      fStack_1ac = fStack_244;
      fStack_1a8 = fStack_240;
      local_118 = fVar13;
      fStack_114 = fVar14;
      fStack_110 = fVar15;
      uStack_10c = uVar9;
      FUN_180737070(((longlong)*(int *)(lVar28 + 0x500) & uVar30) * 0xc0 +
                    *(longlong *)(*(longlong *)(lVar28 + 0x4e0) + (longlong)((int)uVar30 >> 10) * 8)
                    + 8,&local_218,&local_1e0);
      lVar33 = lVar33 + 0x18;
      local_260 = local_260 + -1;
      *(bool *)(local_268 + 0x10 + lVar27) =
           (*(byte *)(*(longlong *)(lVar16 + 0x8b8) + 0x310) & 0xb) == 0xb;
    } while (local_260 != 0);
  }
  return;
}




/* FUN_1805ae850 @ 0x1805ae850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805ae850(longlong *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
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
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  char cVar18;
  uint uVar19;
  float *pfVar20;
  longlong lVar21;
  longlong lVar22;
  uint *puVar23;
  int iVar24;
  ulonglong uVar25;
  uint *puVar26;
  longlong lVar27;
  ulonglong uVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_2b8 [32];
  int local_298;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  longlong *local_248;
  float local_240;
  float fStack_23c;
  float fStack_238;
  undefined4 uStack_234;
  float local_230;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  float local_220;
  float fStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  float local_210;
  float fStack_20c;
  float fStack_208;
  undefined4 uStack_204;
  float local_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined4 uStack_1f4;
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  undefined4 uStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  undefined4 uStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  undefined4 uStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined4 uStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 uStack_194;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  uint local_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  uVar25 = (ulonglong)param_2;
  uVar28 = uVar25;
  local_298 = param_3;
  local_248 = param_1;
  if (param_2 < param_3) {
    do {
      lVar16 = *param_1;
      iVar24 = (int)uVar25;
      if (iVar24 < *(int *)(lVar16 + 0x5bc)) {
        uVar25 = (longlong)*(int *)(lVar16 + 0x608) & uVar28;
        lVar21 = *(longlong *)(*(longlong *)(lVar16 + 0x5e8) + (longlong)(iVar24 >> 10) * 8);
        param_3 = local_298;
        if (*(int *)(lVar21 + uVar25 * 0x28) == -1) goto LAB_1805ae936;
        puVar23 = (uint *)(lVar21 + (uVar25 * 5 + 1) * 8);
      }
      else {
LAB_1805ae936:
        puVar23 = (uint *)0x0;
      }
      if (puVar23 != (uint *)0x0) {
        lVar27 = (longlong)(int)(*(uint *)(lVar16 + 0x2b18) & *puVar23) * 0xd8;
        lVar21 = *(longlong *)(*(longlong *)(lVar16 + 11000) + (longlong)((int)*puVar23 >> 10) * 8);
        uVar15 = *(uint *)(lVar21 + 0x18 + lVar27);
        lVar22 = (longlong)(int)(*(uint *)(lVar16 + 0x4a8) & uVar15);
        lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x488) + (longlong)((int)uVar15 >> 10) * 8);
        if ((char)puVar23[1] == -1) {
          if (*(longlong **)(puVar23 + 2) == (longlong *)0x0) {
            puVar1 = (undefined8 *)(lVar17 + 8 + lVar22 * 0x48);
            local_288 = *puVar1;
            uStack_280 = puVar1[1];
            puVar1 = (undefined8 *)(lVar17 + 0x18 + lVar22 * 0x48);
            local_278 = *puVar1;
            uStack_270 = puVar1[1];
            pfVar20 = (float *)(lVar17 + 0x28 + lVar22 * 0x48);
            local_268 = *pfVar20;
            fStack_264 = pfVar20[1];
            fStack_260 = pfVar20[2];
            fStack_25c = pfVar20[3];
            puVar1 = (undefined8 *)(lVar17 + 0x38 + lVar22 * 0x48);
            local_258 = *puVar1;
            uStack_250 = puVar1[1];
          }
          else {
            pfVar20 = (float *)(**(code **)(**(longlong **)(puVar23 + 2) + 0x168))();
            fVar3 = *(float *)(lVar17 + 0x18 + lVar22 * 0x48);
            fVar4 = *(float *)(lVar17 + 0x28 + lVar22 * 0x48);
            fVar5 = *(float *)(lVar17 + 8 + lVar22 * 0x48);
            fVar30 = pfVar20[0xd];
            fVar31 = pfVar20[0xc];
            fVar6 = pfVar20[0xe];
            fVar7 = *(float *)(lVar17 + 0x1c + lVar22 * 0x48);
            fVar8 = *pfVar20;
            fVar9 = *(float *)(lVar17 + 0x2c + lVar22 * 0x48);
            fVar10 = *(float *)(lVar17 + 0x20 + lVar22 * 0x48);
            fVar11 = *(float *)(lVar17 + 0x10 + lVar22 * 0x48);
            fVar12 = *(float *)(lVar17 + 0x30 + lVar22 * 0x48);
            local_240 = fVar5 * fVar31 + fVar3 * fVar30 + fVar4 * fVar6 +
                        *(float *)(lVar17 + 0x38 + lVar22 * 0x48);
            fVar13 = pfVar20[2];
            fStack_23c = *(float *)(lVar17 + 0xc + lVar22 * 0x48) * fVar31 + fVar7 * fVar30 +
                         fVar9 * fVar6 + *(float *)(lVar17 + 0x3c + lVar22 * 0x48);
            fVar14 = pfVar20[6];
            fStack_238 = fVar30 * fVar10 + fVar31 * fVar11 + fVar6 * fVar12 +
                         *(float *)(lVar17 + 0x40 + lVar22 * 0x48);
            fVar30 = pfVar20[1];
            fVar31 = pfVar20[5];
            uStack_234 = 0x7f7fffff;
            uStack_1c4 = 0x7f7fffff;
            local_1a0 = fVar5 * fVar8 + fVar3 * fVar30 + fVar4 * fVar13;
            fStack_19c = *(float *)(lVar17 + 0xc + lVar22 * 0x48) * fVar8 + fVar7 * fVar30 +
                         fVar9 * fVar13;
            fStack_198 = fVar8 * fVar11 + fVar30 * fVar10 + fVar13 * fVar12;
            fVar4 = pfVar20[4];
            local_1c0 = *(float *)(lVar17 + 8 + lVar22 * 0x48) * fVar4 + fVar3 * fVar31 +
                        *(float *)(lVar17 + 0x28 + lVar22 * 0x48) * fVar14;
            fVar5 = pfVar20[8];
            fStack_1bc = *(float *)(lVar17 + 0xc + lVar22 * 0x48) * fVar4 + fVar7 * fVar31 +
                         fVar9 * fVar14;
            fVar30 = pfVar20[10];
            fVar6 = pfVar20[9];
            fStack_1b8 = fVar31 * fVar10 + fVar4 * fVar11 + fVar14 * fVar12;
            fStack_264 = *(float *)(lVar17 + 0xc + lVar22 * 0x48) * fVar5 + fVar7 * fVar6 +
                         fVar9 * fVar30;
            uStack_1b4 = 0x7f7fffff;
            local_278 = CONCAT44(fStack_1bc,local_1c0);
            uStack_270 = CONCAT44(0x7f7fffff,fStack_1b8);
            local_268 = *(float *)(lVar17 + 8 + lVar22 * 0x48) * fVar5 + fVar3 * fVar6 +
                        *(float *)(lVar17 + 0x28 + lVar22 * 0x48) * fVar30;
            fStack_260 = fVar6 * fVar10 + fVar5 * fVar11 + fVar30 * fVar12;
            uStack_194 = 0x7f7fffff;
            local_288 = CONCAT44(fStack_19c,local_1a0);
            uStack_280 = CONCAT44(0x7f7fffff,fStack_198);
            uStack_1a4 = 0x7f7fffff;
            fStack_25c = 3.4028235e+38;
            local_258 = CONCAT44(fStack_23c,local_240);
            uStack_250 = CONCAT44(0x7f7fffff,fStack_238);
            local_1d0 = local_240;
            fStack_1cc = fStack_23c;
            fStack_1c8 = fStack_238;
            local_1b0 = local_268;
            fStack_1ac = fStack_264;
            fStack_1a8 = fStack_260;
          }
        }
        else {
          uVar15 = *(uint *)(lVar21 + 0x1c + lVar27);
          puVar26 = (uint *)((longlong)(char)puVar23[1] * 0x100 +
                            *(longlong *)
                             (*(longlong *)
                               (*(longlong *)
                                 (*(longlong *)(lVar16 + 0x698) + (longlong)((int)uVar15 >> 10) * 8)
                                + 8 + (longlong)(int)(*(uint *)(lVar16 + 0x6b8) & uVar15) * 0x30) +
                             0x18));
          do {
            LOCK();
            uVar15 = *puVar26;
            *puVar26 = *puVar26 | 1;
            UNLOCK();
          } while ((uVar15 & 1) != 0);
          local_128 = puVar26[1];
          uStack_124 = puVar26[2];
          uStack_120 = puVar26[3];
          uStack_11c = puVar26[4];
          fVar9 = (float)puVar26[5];
          fVar10 = (float)puVar26[6];
          fVar11 = (float)puVar26[7];
          uStack_10c = puVar26[8];
          *puVar26 = 0;
          local_118 = fVar9;
          fStack_114 = fVar10;
          fStack_110 = fVar11;
          local_108 = local_128;
          uStack_104 = uStack_124;
          uStack_100 = uStack_120;
          uStack_fc = uStack_11c;
          local_f8 = fVar9;
          fStack_f4 = fVar10;
          fStack_f0 = fVar11;
          uStack_ec = uStack_10c;
          FUN_180737930(&local_160,&local_128);
          fVar3 = *(float *)(lVar17 + 0x18 + lVar22 * 0x48);
          fVar4 = *(float *)(lVar17 + 0x28 + lVar22 * 0x48);
          fVar5 = *(float *)(lVar17 + 8 + lVar22 * 0x48);
          fVar30 = *(float *)(lVar17 + 0xc + lVar22 * 0x48);
          fVar31 = *(float *)(lVar17 + 0x2c + lVar22 * 0x48);
          fVar6 = *(float *)(lVar17 + 0x10 + lVar22 * 0x48);
          fVar7 = *(float *)(lVar17 + 0x20 + lVar22 * 0x48);
          fVar8 = *(float *)(lVar17 + 0x30 + lVar22 * 0x48);
          local_240 = fVar5 * fVar9 + fVar3 * fVar10 + fVar4 * fVar11 +
                      *(float *)(lVar17 + 0x38 + lVar22 * 0x48);
          fStack_23c = *(float *)(lVar17 + 0x1c + lVar22 * 0x48) * fVar10 + fVar30 * fVar9 +
                       fVar31 * fVar11 + *(float *)(lVar17 + 0x3c + lVar22 * 0x48);
          fStack_238 = fVar10 * fVar7 + fVar9 * fVar6 + fVar11 * fVar8 +
                       *(float *)(lVar17 + 0x40 + lVar22 * 0x48);
          uStack_234 = 0x7f7fffff;
          uStack_224 = 0x7f7fffff;
          local_1a0 = fVar5 * local_160 + fVar3 * local_15c + fVar4 * local_158;
          fStack_19c = *(float *)(lVar17 + 0x1c + lVar22 * 0x48) * local_15c + fVar30 * local_160 +
                       fVar31 * local_158;
          fStack_198 = local_15c * fVar7 + local_160 * fVar6 + local_158 * fVar8;
          local_220 = *(float *)(lVar17 + 8 + lVar22 * 0x48) * local_150 + fVar3 * local_14c +
                      *(float *)(lVar17 + 0x28 + lVar22 * 0x48) * local_148;
          fStack_21c = *(float *)(lVar17 + 0x1c + lVar22 * 0x48) * local_14c + fVar30 * local_150 +
                       fVar31 * local_148;
          fStack_218 = local_14c * fVar7 + local_150 * fVar6 + local_148 * fVar8;
          local_268 = *(float *)(lVar17 + 8 + lVar22 * 0x48) * local_140 + fVar3 * local_13c +
                      *(float *)(lVar17 + 0x28 + lVar22 * 0x48) * local_138;
          local_278 = CONCAT44(fStack_21c,local_220);
          uStack_270 = CONCAT44(0x7f7fffff,fStack_218);
          fStack_264 = *(float *)(lVar17 + 0x1c + lVar22 * 0x48) * local_13c + fVar30 * local_140 +
                       fVar31 * local_138;
          fStack_260 = local_13c * fVar7 + local_140 * fVar6 + local_138 * fVar8;
          fStack_25c = 3.4028235e+38;
          local_288 = CONCAT44(fStack_19c,local_1a0);
          uStack_280 = CONCAT44(0x7f7fffff,fStack_198);
          uStack_194 = 0x7f7fffff;
          uStack_214 = 0x7f7fffff;
          local_258 = CONCAT44(fStack_23c,local_240);
          uStack_250 = CONCAT44(0x7f7fffff,fStack_238);
          uStack_204 = 0x7f7fffff;
          local_230 = local_240;
          fStack_22c = fStack_23c;
          fStack_228 = fStack_238;
          local_210 = local_268;
          fStack_20c = fStack_264;
          fStack_208 = fStack_260;
          if (*(longlong **)(puVar23 + 2) != (longlong *)0x0) {
            pfVar20 = (float *)(**(code **)(**(longlong **)(puVar23 + 2) + 0x168))();
            fVar3 = pfVar20[0xc];
            fVar4 = pfVar20[0xe];
            fVar5 = pfVar20[0xd];
            fVar30 = pfVar20[1];
            local_240 = (float)local_288 * fVar3 + (float)local_278 * fVar5 + local_268 * fVar4 +
                        (float)local_258;
            fVar31 = pfVar20[6];
            fStack_23c = local_288._4_4_ * fVar3 + local_278._4_4_ * fVar5 + fStack_264 * fVar4 +
                         local_258._4_4_;
            fVar6 = pfVar20[2];
            fStack_238 = (float)uStack_280 * fVar3 + (float)uStack_270 * fVar5 + fStack_260 * fVar4
                         + (float)uStack_250;
            fVar3 = *pfVar20;
            uStack_234 = 0x7f7fffff;
            uStack_1f4 = 0x7f7fffff;
            local_1a0 = (float)local_288 * fVar3 + (float)local_278 * fVar30 + local_268 * fVar6;
            fVar4 = pfVar20[4];
            fStack_19c = local_288._4_4_ * fVar3 + local_278._4_4_ * fVar30 + fStack_264 * fVar6;
            fVar5 = pfVar20[5];
            fStack_198 = (float)uStack_280 * fVar3 + (float)uStack_270 * fVar30 + fStack_260 * fVar6
            ;
            local_1f0 = (float)local_288 * fVar4 + (float)local_278 * fVar5 + local_268 * fVar31;
            fStack_1ec = local_288._4_4_ * fVar4 + local_278._4_4_ * fVar5 + fStack_264 * fVar31;
            fVar3 = pfVar20[8];
            fStack_1e8 = (float)uStack_280 * fVar4 + (float)uStack_270 * fVar5 + fStack_260 * fVar31
            ;
            fVar4 = pfVar20[9];
            fVar30 = (float)uStack_280 * fVar3;
            fVar31 = (float)uStack_270 * fVar4;
            fVar5 = pfVar20[10];
            local_268 = (float)local_288 * fVar3 + (float)local_278 * fVar4 + local_268 * fVar5;
            fStack_264 = local_288._4_4_ * fVar3 + local_278._4_4_ * fVar4 + fStack_264 * fVar5;
            local_288 = CONCAT44(fStack_19c,local_1a0);
            uStack_280 = CONCAT44(0x7f7fffff,fStack_198);
            uStack_194 = 0x7f7fffff;
            local_278 = CONCAT44(fStack_1ec,local_1f0);
            uStack_270 = CONCAT44(0x7f7fffff,fStack_1e8);
            fStack_260 = fVar30 + fVar31 + fStack_260 * fVar5;
            local_258 = CONCAT44(fStack_23c,local_240);
            uStack_250 = CONCAT44(0x7f7fffff,fStack_238);
            uStack_1e4 = 0x7f7fffff;
            uStack_1d4 = 0x7f7fffff;
            fStack_25c = 3.4028235e+38;
            local_200 = local_240;
            fStack_1fc = fStack_23c;
            fStack_1f8 = fStack_238;
            local_1e0 = local_268;
            fStack_1dc = fStack_264;
            fStack_1d8 = fStack_260;
          }
        }
        param_1 = local_248;
        (**(code **)(**(longlong **)(puVar23 + 4) + 0x1c8))
                  (*(longlong **)(puVar23 + 4),*(undefined4 *)local_248[1],&local_288);
        cVar18 = (**(code **)(**(longlong **)(puVar23 + 4) + 0x148))();
        param_3 = local_298;
        if (cVar18 != '\0') {
          lVar16 = *param_1;
          puVar23 = (uint *)(lVar16 + 0x6c0);
          LOCK();
          uVar15 = *puVar23;
          *puVar23 = *puVar23 + 1;
          UNLOCK();
          uVar19 = uVar15 >> 6;
          if (*(longlong *)(lVar16 + 0x6c8 + (ulonglong)uVar19 * 8) == 0) {
            lVar21 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,0x17);
            plVar2 = (longlong *)(lVar16 + 0x6c8 + (ulonglong)uVar19 * 8);
            LOCK();
            bVar29 = *plVar2 == 0;
            if (bVar29) {
              *plVar2 = lVar21;
            }
            UNLOCK();
            if ((!bVar29) && (lVar21 != 0)) {
              FUN_18074b280();
            }
          }
          *(int *)(*(longlong *)(lVar16 + 0x6c8 + (ulonglong)uVar19 * 8) +
                  (ulonglong)(uVar15 + uVar19 * -0x40) * 4) = iVar24;
          param_1 = local_248;
          param_3 = local_298;
        }
      }
      uVar25 = (ulonglong)(iVar24 + 1U);
      uVar28 = uVar28 + 1;
    } while ((int)(iVar24 + 1U) < param_3);
  }
  return;
}




/* FUN_1805af400 @ 0x1805af400 */

void FUN_1805af400(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 *local_res8;
  longlong local_res10;
  undefined4 *local_res18;
  undefined8 uVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 **ppuStack_28;
  undefined1 *local_20;
  code *local_18;
  
  uVar4 = 0xfffffffffffffffe;
  iVar1 = *(int *)(DAT_180d91da8 + 0x1c0);
  lVar2 = *(longlong *)(DAT_180d91cf0 + 0x440);
  local_40 = (undefined4)param_1;
  uStack_3c = (undefined4)((ulonglong)param_1 >> 0x20);
  local_res10 = param_2;
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x110) == 0)) {
    if (iVar1 == 0) {
      local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,*(undefined4 *)(param_2 + 0x40ae8));
      local_20 = &LAB_1805b8e20;
      local_18 = (code *)&LAB_1805b8e10;
      uVar3 = *(undefined4 *)(param_1 + 0x614);
    }
    else {
      if (iVar1 != 1) {
        if (iVar1 != 2) goto LAB_1805af557;
        goto LAB_1805af4f2;
      }
      local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,*(undefined4 *)(param_2 + 0x40ae8));
      local_20 = &LAB_1805b8dd0;
      local_18 = (code *)&LAB_1805b8dc0;
      uVar3 = *(undefined4 *)(param_1 + 0x614);
    }
  }
  else {
LAB_1805af4f2:
    local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,*(undefined4 *)(param_2 + 0x40ae8));
    local_20 = &LAB_1805b8d80;
    local_18 = (code *)&LAB_1805b8d70;
    uVar3 = *(undefined4 *)(param_1 + 0x614);
  }
  uStack_2c = uStack_3c;
  local_30 = local_40;
  ppuStack_28 = &local_res8;
  local_res18 = &local_30;
  FUN_1801f1f90(lVar2,0,uVar3,4,0xffffffffffffffff,local_res18,0xfffffffffffffffe);
LAB_1805af557:
  local_res8 = &local_30;
  ppuStack_28 = (undefined4 **)&local_res10;
  local_20 = &LAB_1805b8390;
  local_18 = FUN_1805b8230;
  local_30 = local_40;
  uStack_2c = uStack_3c;
  FUN_1801f1f90(local_40,0,*(undefined4 *)(param_1 + 0x2c3c),4,0xffffffffffffffff,&local_30,uVar4);
  return;
}




/* FUN_1805af5c0 @ 0x1805af5c0 */

void FUN_1805af5c0(longlong *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint *puVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  int local_res10 [4];
  int **local_res20;
  undefined8 uVar12;
  int *local_60 [2];
  undefined1 *local_50;
  code *local_48;
  
  uVar12 = 0xfffffffffffffffe;
  uVar10 = (ulonglong)(int)param_2;
  uVar7 = uVar10;
  while ((int)param_2 < param_3) {
    lVar5 = *param_1;
    iVar9 = (int)uVar7;
    if (iVar9 < *(int *)(lVar5 + 0x50c)) {
      lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x538) + (longlong)(iVar9 >> 10) * 8);
      uVar7 = (longlong)*(int *)(lVar5 + 0x558) & uVar10;
      if ((*(int *)(lVar6 + uVar7 * 0x18) != -1) &&
         (puVar8 = (uint *)(uVar7 * 0x18 + 8 + lVar6), puVar8 != (uint *)0x0)) {
        lVar11 = (longlong)(int)(*(uint *)(lVar5 + 0x2b18) & *puVar8) * 0xd8 +
                 *(longlong *)(*(longlong *)(lVar5 + 11000) + (longlong)((int)*puVar8 >> 10) * 8);
        uVar2 = *(uint *)(lVar11 + 0x14);
        lVar6 = (longlong)((int)uVar2 >> 10) * 8;
        if (*(char *)(*(longlong *)(lVar6 + *(longlong *)(lVar5 + 0x3f8)) + 8 +
                     (longlong)(int)(*(uint *)(lVar5 + 0x418) & uVar2) * 0xc) != '\0') {
          iVar3 = *(int *)(*(longlong *)(lVar6 + *(longlong *)(lVar5 + 0x2cf0)) + 8 +
                          (longlong)(int)(*(uint *)(lVar5 + 0x2d10) & uVar2) * 0xc);
          iVar4 = *(int *)(lVar5 + 0xa8);
          uVar2 = *(uint *)(lVar11 + 0x1c);
          lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x698) + (longlong)((int)uVar2 >> 10) * 8);
          uVar1 = *(undefined1 *)
                   (lVar6 + 0x2c + (longlong)(int)(*(uint *)(lVar5 + 0x6b8) & uVar2) * 0x30);
          local_res10[0] = (*(int *)(DAT_180d91da8 + 0xe70) != 0) - 1;
          local_res20 = local_60;
          local_50 = &LAB_180626670;
          local_48 = FUN_1806265c0;
          local_60[0] = local_res10;
          FUN_1806259a0(*(longlong *)(puVar8 + 2) + 0xe0,local_60,(longlong)(int)uVar2,lVar6,uVar12)
          ;
          if (iVar3 == iVar4) {
            FUN_180623170(*(undefined8 *)(puVar8 + 2),uVar1);
          }
        }
      }
    }
    param_2 = iVar9 + 1;
    uVar7 = (ulonglong)param_2;
    uVar10 = uVar10 + 1;
  }
  return;
}




/* FUN_1805af7a0 @ 0x1805af7a0 */

void FUN_1805af7a0(longlong param_1,uint param_2,undefined4 param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 local_138;
  undefined4 local_130;
  undefined2 local_12c;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined4 local_100;
  undefined2 local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined2 local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  
  if (param_2 != 0xffffffff) {
    uVar5 = *(uint *)(param_1 + 0x3c0);
    lVar12 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_2) * 0xd8;
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)((int)param_2 >> 10) * 8);
    uVar6 = *(uint *)(lVar10 + 0x24 + lVar12);
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x3a0) + (longlong)((int)uVar6 >> 10) * 8);
    uVar11 = *(uint *)(lVar10 + 0x1c + lVar12);
    if ((uVar11 != 0xffffffff) && (lVar9 = *(longlong *)(lVar10 + 0x98 + lVar12), lVar9 != 0)) {
      uVar7 = *(uint *)(lVar10 + 0x18 + lVar12);
      uVar13 = 0;
      lVar12 = (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar11);
      local_d0 = 0;
      local_c8 = 0;
      local_c0 = 0;
      lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar11 >> 10) * 8);
      local_120 = *(undefined4 *)(lVar10 + 0x1c + lVar12 * 0x30);
      local_11c = *(undefined4 *)(lVar10 + 0x18 + lVar12 * 0x30);
      local_118 = *(undefined4 *)(lVar10 + 0x14 + lVar12 * 0x30);
      local_114 = *(undefined1 *)(lVar10 + 0x10 + lVar12 * 0x30);
      local_10c = *(undefined4 *)(lVar10 + 0x20 + lVar12 * 0x30);
      local_110 = *(undefined4 *)(lVar10 + 0x24 + lVar12 * 0x30);
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = *(undefined4 *)(lVar10 + 0x28 + lVar12 * 0x30);
      lVar12 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar7);
      local_138 = 0;
      local_12c = 0xff01;
      local_128 = 0;
      lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar7 >> 10) * 8);
      local_108 = 0;
      local_100 = 0;
      local_fc = 0x400;
      pfVar1 = (float *)(lVar10 + 8 + lVar12 * 0x48);
      local_f8 = 0;
      pfVar2 = (float *)(lVar10 + 0x18 + lVar12 * 0x48);
      local_f0 = 0;
      puVar3 = (undefined4 *)(lVar10 + 0x28 + lVar12 * 0x48);
      local_88 = *puVar3;
      uStack_84 = puVar3[1];
      uStack_80 = puVar3[2];
      local_d4 = 0;
      puVar4 = (undefined8 *)(lVar10 + 0x38 + lVar12 * 0x48);
      local_78 = *puVar4;
      uStack_70 = puVar4[1];
      local_b8 = 0;
      fStack_90 = pfVar2[2] * DAT_180b26ed8;
      fStack_a0 = pfVar1[2] * DAT_180b26ed8;
      local_98 = *pfVar2 * DAT_180b26ed8;
      fStack_94 = pfVar2[1] * DAT_180b26ed8;
      local_a8 = *pfVar1 * DAT_180b26ed8;
      fStack_a4 = pfVar1[1] * DAT_180b26ed8;
      lVar10 = *(longlong *)(param_1 + 8);
      uStack_9c = 0x7f7fffff;
      uStack_8c = 0x7f7fffff;
      uStack_7c = 0x7f7fffff;
      uVar14 = uVar13;
      local_130 = param_3;
      if (*(longlong *)(param_1 + 0x10) - lVar10 >> 3 != 0) {
        do {
          if (((*(ushort *)(lVar8 + 8 + (longlong)(int)(uVar5 & uVar6) * 0xc) &
               1 << ((byte)uVar13 & 0x1f)) != 0) &&
             (1 < *(int *)(*(longlong *)(uVar14 + lVar10) + 0x188))) {
            mesh_render_submit(lVar9,*(longlong *)(uVar14 + lVar10),&local_a8,0,&local_138);
          }
          lVar10 = *(longlong *)(param_1 + 8);
          uVar11 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar11;
          uVar14 = uVar14 + 8;
        } while ((ulonglong)(longlong)(int)uVar11 <
                 (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar10 >> 3));
      }
    }
  }
  return;
}




/* FUN_1805afaf0 @ 0x1805afaf0 */

void FUN_1805afaf0(longlong param_1,uint param_2,int param_3)

{
  undefined8 *puVar1;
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
  char cVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  uint uVar30;
  longlong lVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  longlong local_res20;
  longlong local_448;
  ulonglong local_418;
  int local_410;
  undefined2 local_40c;
  undefined8 local_408;
  undefined8 local_400;
  undefined4 local_3f8;
  undefined1 local_3f4;
  undefined4 local_3f0;
  undefined8 local_3ec;
  undefined8 local_3e4;
  undefined2 local_3dc;
  undefined8 local_3d8;
  undefined4 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined4 local_3b8;
  undefined2 local_3b4;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined1 local_3a0;
  undefined8 local_398;
  ulonglong local_388;
  int local_380;
  undefined2 local_37c;
  undefined8 local_378;
  undefined8 local_370;
  undefined4 local_368;
  undefined1 local_364;
  undefined4 local_360;
  undefined8 local_35c;
  undefined8 local_354;
  undefined2 local_34c;
  undefined8 local_348;
  undefined4 local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_328;
  undefined2 local_324;
  undefined8 local_320;
  undefined8 local_318;
  undefined1 local_310;
  undefined8 local_308;
  undefined8 local_2f8;
  int local_2f0;
  undefined1 local_2ec;
  undefined1 local_2eb;
  longlong local_2e8;
  undefined8 local_2e0;
  undefined4 local_2d8;
  undefined1 local_2d4;
  undefined4 local_2d0;
  undefined8 local_2cc;
  undefined8 local_2c4;
  undefined2 local_2bc;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined2 local_294;
  undefined8 local_290;
  undefined8 local_288;
  undefined1 local_280;
  undefined8 local_278;
  undefined4 local_268;
  undefined4 local_264;
  int local_260;
  undefined1 local_25c;
  undefined1 local_25b;
  longlong local_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined1 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined4 local_230;
  undefined2 local_22c;
  undefined8 local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined2 local_204;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined1 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  
  if (param_2 != 0xffffffff) {
    iVar21 = *(int *)(param_1 + 0xa8);
    local_2e0 = 0xffffffffffffffff;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_2d8 = 0xffffffff;
    lVar26 = ((longlong)param_3 + 2) * 0x58;
    lVar27 = *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)((int)param_2 >> 10) * 8) +
             (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_2) * 0xd8;
    local_2d4 = 0xff;
    local_2d0 = 0xffffffff;
    local_2bc = 0x400;
    uVar30 = *(uint *)(lVar27 + 0x2c + (longlong)param_3 * 4);
    lVar31 = (longlong)(int)(*(uint *)(lVar26 + 0x50 + param_1) & uVar30) * 0x68;
    lVar26 = *(longlong *)
              (*(longlong *)(lVar26 + 0x30 + param_1) + (longlong)((int)uVar30 >> 10) * 8);
    iVar14 = param_3 - iVar21;
    if (iVar14 < 0) {
      iVar14 = 0;
    }
    lVar16 = ((longlong)iVar14 + 2) * 0x58;
    uVar13 = *(uint *)(lVar27 + 0x24);
    lVar22 = 0;
    lVar25 = (longlong)(int)(*(uint *)(lVar16 + 0x50 + param_1) & uVar30) * 0x68;
    lVar17 = (longlong)(int)(*(uint *)(param_1 + 0x3c0) & uVar13);
    local_2f8 = 0;
    lVar27 = *(longlong *)
              (*(longlong *)(lVar16 + 0x30 + param_1) + (longlong)((int)uVar30 >> 10) * 8);
    local_2ec = 0;
    local_2e8 = 0;
    lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x3a0) + (longlong)((int)uVar13 >> 10) * 8);
    local_2cc = 0;
    local_2c4 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    local_294 = 0;
    local_290 = 0;
    local_288 = 0;
    local_280 = 0;
    local_278 = 0;
    iVar14 = (int)((*(longlong *)(lVar31 + 0x30 + lVar26) - *(longlong *)(lVar31 + 0x28 + lVar26)) /
                  0x68);
    local_res20 = (longlong)iVar14;
    if (0 < iVar14) {
      do {
        lVar29 = *(longlong *)(lVar31 + 0x28 + lVar26);
        uVar30 = *(uint *)(*(longlong *)
                            (*(longlong *)(param_1 + 11000) +
                            (longlong)((int)*(uint *)(lVar22 + lVar29) >> 10) * 8) + 0x1c +
                          (longlong)(int)(*(uint *)(param_1 + 0x2b18) & *(uint *)(lVar22 + lVar29))
                          * 0xd8);
        local_298 = *(undefined4 *)
                     (*(longlong *)
                       (*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar30 >> 10) * 8) + 0x28 +
                     (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar30) * 0x30);
        local_2eb = *(undefined1 *)(lVar22 + 5 + lVar29);
        if (*(int *)(lVar22 + 0x18 + lVar29) == 0) {
          local_2e8 = *(longlong *)(lVar22 + 0x10 + lVar29);
          local_2cc = CONCAT44(local_2cc._4_4_,*(undefined4 *)(local_2e8 + 0x310));
          local_2d0 = *(undefined4 *)(local_2e8 + 0x318);
        }
        local_2f0 = param_3;
        pfVar15 = (float *)(**(code **)(**(longlong **)(lVar22 + 0x10 + lVar29) + 0x168))();
        fVar33 = *(float *)(lVar22 + 0x2c + lVar29);
        fVar2 = *(float *)(lVar22 + 0x1c + lVar29);
        fVar32 = *(float *)(lVar22 + 0x3c + lVar29);
        fVar34 = pfVar15[0xd];
        fVar36 = pfVar15[0xc];
        fVar38 = pfVar15[0xe];
        fVar35 = *(float *)(lVar22 + 0x30 + lVar29);
        fVar37 = *(float *)(lVar22 + 0x20 + lVar29);
        fVar39 = *(float *)(lVar22 + 0x34 + lVar29);
        fVar3 = *(float *)(lVar22 + 0x24 + lVar29);
        fVar4 = *(float *)(lVar22 + 0x40 + lVar29);
        fVar5 = *(float *)(lVar22 + 0x44 + lVar29);
        local_128 = fVar36 * fVar2 + fVar34 * fVar33 + fVar38 * fVar32 +
                    *(float *)(lVar22 + 0x4c + lVar29);
        fVar6 = pfVar15[1];
        fVar7 = pfVar15[2];
        fStack_124 = fVar36 * fVar37 + fVar34 * fVar35 + fVar38 * fVar4 +
                     *(float *)(lVar22 + 0x50 + lVar29);
        fStack_120 = fVar36 * fVar3 + fVar34 * fVar39 + fVar38 * fVar5 +
                     *(float *)(lVar22 + 0x54 + lVar29);
        fVar34 = *pfVar15;
        uStack_11c = 0x7f7fffff;
        local_158 = fVar34 * fVar2 + fVar6 * fVar33 + fVar7 * fVar32;
        fStack_150 = fVar34 * fVar3 + fVar6 * fVar39 + fVar7 * fVar5;
        fStack_154 = fVar34 * fVar37 + fVar6 * fVar35 + fVar7 * fVar4;
        uStack_14c = 0x7f7fffff;
        fVar34 = pfVar15[5];
        uVar24 = 0;
        fVar36 = pfVar15[4];
        fVar38 = pfVar15[6];
        lVar20 = *(longlong *)(param_1 + 8);
        local_148 = fVar36 * fVar2 + fVar34 * fVar33 + fVar38 * fVar32;
        fStack_140 = fVar36 * fVar3 + fVar34 * fVar39 + fVar38 * fVar5;
        fStack_144 = fVar36 * fVar37 + fVar34 * fVar35 + fVar38 * fVar4;
        fVar34 = pfVar15[9];
        fVar36 = pfVar15[10];
        uStack_13c = 0x7f7fffff;
        fVar38 = pfVar15[8];
        local_138 = fVar2 * fVar38 + fVar33 * fVar34 + fVar32 * fVar36;
        fStack_134 = fVar37 * fVar38 + fVar35 * fVar34 + fVar4 * fVar36;
        fStack_130 = fVar3 * fVar38 + fVar39 * fVar34 + fVar5 * fVar36;
        uStack_12c = 0x7f7fffff;
        uVar23 = uVar24;
        if (*(longlong *)(param_1 + 0x10) - lVar20 >> 3 != 0) {
          do {
            lVar20 = *(longlong *)(uVar23 + lVar20);
            if ((((*(int *)(lVar20 + 0x188) < 2) && ((*(uint *)(lVar20 + 4) & 0x1000000) == 0)) &&
                ((local_2e8 == 0 ||
                 (((lVar28 = *(longlong *)(lVar20 + 0x28), lVar28 == 0 ||
                   (fVar33 = *(float *)(lVar22 + 0x5c + lVar29), fVar33 == DAT_180b27598)) ||
                  (fVar34 = fStack_124 - *(float *)(lVar28 + 0x124),
                  fVar36 = local_128 - *(float *)(lVar28 + 0x120),
                  fVar32 = fStack_120 - *(float *)(lVar28 + 0x128),
                  fVar2 = *(float *)(lVar22 + 0x60 + lVar29),
                  (fVar36 * fVar36 + fVar34 * fVar34 + fVar32 * fVar32) - fVar2 * fVar2 <=
                  fVar33 * fVar33)))))) &&
               (((*(ushort *)(lVar16 + 8 + lVar17 * 0xc) & 1 << ((byte)uVar24 & 0x1f)) != 0 &&
                ((fVar33 = *(float *)(lVar20 + 0x184) * DAT_180b26ad8, fVar33 <= 0.0 ||
                 (pfVar15 = (float *)(lVar22 + 100 + lVar29),
                 fVar33 < *pfVar15 || fVar33 == *pfVar15)))))) {
              mesh_render_submit(*(undefined8 *)(lVar22 + 8 + lVar29),lVar20,&local_158,0,&local_2f8);
            }
            lVar20 = *(longlong *)(param_1 + 8);
            uVar30 = (int)uVar24 + 1;
            uVar24 = (ulonglong)uVar30;
            uVar23 = uVar23 + 8;
          } while ((ulonglong)(longlong)(int)uVar30 <
                   (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar20 >> 3));
        }
        lVar22 = lVar22 + 0x68;
        local_res20 = local_res20 + -1;
      } while (local_res20 != 0);
      iVar21 = *(int *)(param_1 + 0xa8);
    }
    fVar2 = DAT_180b27598;
    fVar33 = DAT_180b26ad8;
    lVar22 = 0;
    if (iVar21 == 1) {
      local_3b0 = 0;
      local_3a8 = 0;
      local_3a0 = 0;
      local_3c8 = 0;
      uStack_3c0 = 0;
      local_418 = 0;
      iVar21 = (int)((*(longlong *)(lVar25 + 0x10 + lVar27) - *(longlong *)(lVar25 + 8 + lVar27)) /
                    0x68);
      local_410 = -1;
      local_40c = 0xff00;
      local_448 = (longlong)iVar21;
      local_408 = 0;
      local_400 = 0xffffffffffffffff;
      local_3f8 = 0xffffffff;
      local_3f4 = 0xff;
      local_3f0 = 0xffffffff;
      local_3ec = 0;
      local_3e4 = 0;
      local_3dc = 0x400;
      local_3d8 = 0;
      local_3d0 = 0;
      local_3b8 = 0;
      local_3b4 = 0;
      local_398 = 0;
      if (0 < iVar21) {
        do {
          lVar29 = *(longlong *)(lVar25 + 8 + lVar27);
          if (*(char *)(*(longlong *)(lVar22 + 0x48 + lVar29) + 0xf5) != '\0') {
            uVar30 = *(uint *)(lVar22 + 0x60 + lVar29);
            lVar28 = (longlong)(int)(uVar30 & *(uint *)(param_1 + 0x2b18)) * 0xd8;
            lVar20 = *(longlong *)
                      (*(longlong *)(param_1 + 11000) + (longlong)((int)uVar30 >> 10) * 8);
            uVar30 = *(uint *)(lVar20 + 0x1c + lVar28);
            lVar18 = (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar30);
            uVar13 = *(uint *)(lVar20 + 0x18 + lVar28);
            uVar23 = 0;
            lVar19 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar13);
            local_418 = local_418 & 0xffffffff00000000;
            lVar20 = *(longlong *)
                      (*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar30 >> 10) * 8);
            local_3b8 = *(undefined4 *)(lVar20 + 0x28 + lVar18 * 0x30);
            lVar28 = *(longlong *)
                      (*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar13 >> 10) * 8);
            local_400 = CONCAT44(*(undefined4 *)(lVar20 + 0x18 + lVar18 * 0x30),
                                 *(undefined4 *)(lVar20 + 0x1c + lVar18 * 0x30));
            local_3f8 = *(undefined4 *)(lVar20 + 0x14 + lVar18 * 0x30);
            local_3f4 = *(undefined1 *)(lVar20 + 0x10 + lVar18 * 0x30);
            local_3ec = CONCAT44(local_3ec._4_4_,*(undefined4 *)(lVar20 + 0x20 + lVar18 * 0x30));
            local_3f0 = *(undefined4 *)(lVar20 + 0x24 + lVar18 * 0x30);
            cVar12 = *(char *)(lVar22 + 0x50 + lVar29);
            local_40c = CONCAT11(cVar12,1);
            if (cVar12 == -1) {
              local_408 = 0;
            }
            else {
              local_408 = *(undefined8 *)(lVar22 + 0x40 + lVar29);
            }
            if (*(char *)(lVar22 + 100 + lVar29) == '\0') {
              fVar38 = *(float *)(lVar22 + 0x34 + lVar29);
              fVar35 = *(float *)(lVar22 + 0x30 + lVar29);
              fVar37 = *(float *)(lVar22 + 0x38 + lVar29);
              fVar32 = *(float *)(lVar28 + 8 + lVar19 * 0x48);
              fVar39 = *(float *)(lVar28 + 0x18 + lVar19 * 0x48);
              fVar3 = *(float *)(lVar28 + 0x1c + lVar19 * 0x48);
              fVar4 = *(float *)(lVar28 + 0x28 + lVar19 * 0x48);
              fVar5 = *(float *)(lVar28 + 0x2c + lVar19 * 0x48);
              fVar6 = *(float *)(lVar28 + 0x20 + lVar19 * 0x48);
              fVar7 = *(float *)(lVar28 + 0x30 + lVar19 * 0x48);
              fVar34 = *(float *)(lVar28 + 0xc + lVar19 * 0x48);
              fVar36 = *(float *)(lVar28 + 0x10 + lVar19 * 0x48);
              fVar11 = *(float *)(lVar22 + 8 + lVar29);
              fVar9 = *(float *)(lVar22 + lVar29);
              fVar10 = *(float *)(lVar28 + 8 + lVar19 * 0x48);
              fVar8 = *(float *)(lVar22 + 4 + lVar29);
              local_1a8 = CONCAT44(fVar34 * fVar35 + fVar3 * fVar38 + fVar5 * fVar37 +
                                   *(float *)(lVar28 + 0x3c + lVar19 * 0x48),
                                   fVar32 * fVar35 + fVar39 * fVar38 + fVar4 * fVar37 +
                                   *(float *)(lVar28 + 0x38 + lVar19 * 0x48));
              uStack_1a0 = CONCAT44(0x7f7fffff,
                                    fVar36 * fVar35 + fVar6 * fVar38 + fVar7 * fVar37 +
                                    *(float *)(lVar28 + 0x40 + lVar19 * 0x48));
              fVar38 = *(float *)(lVar22 + 0x14 + lVar29);
              fVar35 = *(float *)(lVar22 + 0x10 + lVar29);
              fVar37 = *(float *)(lVar22 + 0x18 + lVar29);
              local_1d8 = CONCAT44(fVar9 * *(float *)(lVar28 + 0xc + lVar19 * 0x48) + fVar8 * fVar3
                                   + fVar11 * fVar5,fVar9 * fVar10 + fVar8 * fVar39 + fVar11 * fVar4
                                  );
              uStack_1d0 = CONCAT44(0x7f7fffff,
                                    fVar9 * *(float *)(lVar28 + 0x10 + lVar19 * 0x48) +
                                    fVar8 * fVar6 + fVar11 * fVar7);
              fVar11 = *(float *)(lVar22 + 0x28 + lVar29);
              fVar9 = *(float *)(lVar22 + 0x24 + lVar29);
              local_1c8 = CONCAT44(*(float *)(lVar28 + 0xc + lVar19 * 0x48) * fVar35 +
                                   fVar3 * fVar38 + fVar5 * fVar37,
                                   fVar10 * fVar35 + fVar39 * fVar38 + fVar4 * fVar37);
              uStack_1c0 = CONCAT44(0x7f7fffff,
                                    *(float *)(lVar28 + 0x10 + lVar19 * 0x48) * fVar35 +
                                    fVar6 * fVar38 + fVar7 * fVar37);
              fVar38 = *(float *)(lVar22 + 0x20 + lVar29);
              local_1b8 = CONCAT44(*(float *)(lVar28 + 0xc + lVar19 * 0x48) * fVar38 + fVar3 * fVar9
                                   + fVar5 * fVar11,
                                   *(float *)(lVar28 + 8 + lVar19 * 0x48) * fVar38 + fVar39 * fVar9
                                   + fVar4 * fVar11);
              uStack_1b0 = CONCAT44(0x7f7fffff,
                                    *(float *)(lVar28 + 0x10 + lVar19 * 0x48) * fVar38 +
                                    fVar6 * fVar9 + fVar7 * fVar11);
            }
            else {
              puVar1 = (undefined8 *)(lVar28 + 8 + lVar19 * 0x48);
              local_1d8 = *puVar1;
              uStack_1d0 = puVar1[1];
              puVar1 = (undefined8 *)(lVar28 + 0x18 + lVar19 * 0x48);
              local_1c8 = *puVar1;
              uStack_1c0 = puVar1[1];
              fVar32 = *(float *)(lVar28 + 8 + lVar19 * 0x48);
              puVar1 = (undefined8 *)(lVar28 + 0x28 + lVar19 * 0x48);
              local_1b8 = *puVar1;
              uStack_1b0 = puVar1[1];
              puVar1 = (undefined8 *)(lVar28 + 0x38 + lVar19 * 0x48);
              local_1a8 = *puVar1;
              uStack_1a0 = puVar1[1];
              fVar34 = *(float *)(lVar28 + 0xc + lVar19 * 0x48);
              fVar36 = *(float *)(lVar28 + 0x10 + lVar19 * 0x48);
            }
            fVar38 = *(float *)(lVar28 + 0x18 + lVar19 * 0x48);
            fVar35 = *(float *)(lVar28 + 0x28 + lVar19 * 0x48);
            fVar37 = *(float *)(lVar28 + 0x1c + lVar19 * 0x48);
            fVar36 = fVar32 * fVar32 + fVar34 * fVar34 + fVar36 * fVar36;
            fVar32 = *(float *)(lVar28 + 0x20 + lVar19 * 0x48);
            fVar34 = *(float *)(lVar28 + 0x2c + lVar19 * 0x48);
            fVar38 = fVar38 * fVar38 + fVar37 * fVar37 + fVar32 * fVar32;
            fVar32 = *(float *)(lVar28 + 0x30 + lVar19 * 0x48);
            fVar32 = fVar35 * fVar35 + fVar34 * fVar34 + fVar32 * fVar32;
            if (fVar36 <= fVar38) {
              if (fVar32 <= fVar38) {
                fVar32 = fVar38;
              }
            }
            else if (fVar32 <= fVar36) {
              fVar32 = fVar36;
            }
            lVar20 = *(longlong *)(param_1 + 8);
            uVar24 = uVar23;
            local_410 = param_3;
            if (*(longlong *)(param_1 + 0x10) - lVar20 >> 3 != 0) {
              do {
                lVar20 = *(longlong *)(uVar24 + lVar20);
                if (*(int *)(lVar20 + 0x188) < 2) {
                  lVar28 = *(longlong *)(lVar20 + 0x28);
                  if ((lVar28 != 0) &&
                     (fVar34 = *(float *)(lVar22 + 0x54 + lVar29), fVar34 != fVar2)) {
                    fVar35 = local_1a8._4_4_ - *(float *)(lVar28 + 0x124);
                    fVar37 = (float)local_1a8 - *(float *)(lVar28 + 0x120);
                    fVar38 = (float)uStack_1a0 - *(float *)(lVar28 + 0x128);
                    fVar36 = *(float *)(lVar22 + 0x58 + lVar29);
                    if (fVar34 * fVar34 <
                        (fVar37 * fVar37 + fVar35 * fVar35 + fVar38 * fVar38) - fVar36 * fVar36)
                    goto LAB_1805b084f;
                  }
                  if (((*(ushort *)(lVar16 + 8 + lVar17 * 0xc) & 1 << ((byte)uVar23 & 0x1f)) != 0)
                     && ((fVar34 = *(float *)(lVar20 + 0x184) * fVar33, fVar34 <= 0.0 ||
                         (fVar34 <= fVar32 * *(float *)(lVar22 + 0x5c + lVar29))))) {
                    mesh_render_submit(*(undefined8 *)(lVar22 + 0x48 + lVar29),lVar20,&local_1d8,0,
                                  &local_418);
                  }
                }
LAB_1805b084f:
                lVar20 = *(longlong *)(param_1 + 8);
                uVar30 = (int)uVar23 + 1;
                uVar23 = (ulonglong)uVar30;
                uVar24 = uVar24 + 8;
              } while ((ulonglong)(longlong)(int)uVar30 <
                       (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar20 >> 3));
            }
          }
          lVar22 = lVar22 + 0x68;
          local_448 = local_448 + -1;
        } while (local_448 != 0);
      }
    }
    lVar27 = 0;
    local_320 = 0;
    local_318 = 0;
    local_310 = 0;
    local_338 = 0;
    uStack_330 = 0;
    local_388 = 0;
    iVar21 = (int)((*(longlong *)(lVar31 + 0x10 + lVar26) - *(longlong *)(lVar31 + 8 + lVar26)) /
                  0x68);
    local_380 = -1;
    local_37c = 0xff00;
    local_448 = (longlong)iVar21;
    local_378 = 0;
    local_370 = 0xffffffffffffffff;
    local_368 = 0xffffffff;
    local_364 = 0xff;
    local_360 = 0xffffffff;
    local_35c = 0;
    local_354 = 0;
    local_34c = 0x400;
    local_348 = 0;
    local_340 = 0;
    local_328 = 0;
    local_324 = 0;
    local_308 = 0;
    if (0 < iVar21) {
      do {
        lVar22 = *(longlong *)(lVar31 + 8 + lVar26);
        if ((*(int *)(param_1 + 0xa8) != 1) ||
           (*(char *)(*(longlong *)(lVar27 + 0x48 + lVar22) + 0xf5) != -1)) {
          uVar30 = *(uint *)(lVar27 + 0x60 + lVar22);
          lVar29 = (longlong)(int)(uVar30 & *(uint *)(param_1 + 0x2b18)) * 0xd8;
          lVar25 = *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)((int)uVar30 >> 10) * 8)
          ;
          uVar30 = *(uint *)(lVar25 + 0x1c + lVar29);
          lVar20 = (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar30);
          uVar13 = *(uint *)(lVar25 + 0x18 + lVar29);
          uVar23 = 0;
          lVar28 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar13);
          local_388 = local_388 & 0xffffffff00000000;
          lVar25 = *(longlong *)(*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar30 >> 10) * 8)
          ;
          local_328 = *(undefined4 *)(lVar25 + 0x28 + lVar20 * 0x30);
          lVar29 = *(longlong *)(*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar13 >> 10) * 8)
          ;
          local_370 = CONCAT44(*(undefined4 *)(lVar25 + 0x18 + lVar20 * 0x30),
                               *(undefined4 *)(lVar25 + 0x1c + lVar20 * 0x30));
          local_368 = *(undefined4 *)(lVar25 + 0x14 + lVar20 * 0x30);
          local_364 = *(undefined1 *)(lVar25 + 0x10 + lVar20 * 0x30);
          local_35c = CONCAT44(local_35c._4_4_,*(undefined4 *)(lVar25 + 0x20 + lVar20 * 0x30));
          local_360 = *(undefined4 *)(lVar25 + 0x24 + lVar20 * 0x30);
          cVar12 = *(char *)(lVar27 + 0x50 + lVar22);
          local_37c = CONCAT11(cVar12,1);
          if (cVar12 == -1) {
            local_378 = 0;
          }
          else {
            local_378 = *(undefined8 *)(lVar27 + 0x40 + lVar22);
          }
          fVar32 = *(float *)(lVar29 + 0xc + lVar28 * 0x48);
          if (*(char *)(lVar27 + 100 + lVar22) == '\0') {
            fVar38 = *(float *)(lVar27 + 0x30 + lVar22);
            fVar35 = *(float *)(lVar27 + 0x34 + lVar22);
            fVar37 = *(float *)(lVar27 + 0x38 + lVar22);
            fVar36 = *(float *)(lVar29 + 8 + lVar28 * 0x48);
            fVar39 = *(float *)(lVar29 + 0x18 + lVar28 * 0x48);
            fVar3 = *(float *)(lVar29 + 0x1c + lVar28 * 0x48);
            fVar4 = *(float *)(lVar29 + 0x28 + lVar28 * 0x48);
            fVar5 = *(float *)(lVar29 + 0x20 + lVar28 * 0x48);
            fVar6 = *(float *)(lVar29 + 0x2c + lVar28 * 0x48);
            fVar7 = *(float *)(lVar29 + 0x30 + lVar28 * 0x48);
            fVar34 = *(float *)(lVar29 + 0x10 + lVar28 * 0x48);
            fVar11 = *(float *)(lVar27 + 4 + lVar22);
            fVar9 = *(float *)(lVar27 + 8 + lVar22);
            fVar10 = *(float *)(lVar27 + lVar22);
            local_168 = CONCAT44(fVar38 * fVar32 + fVar35 * fVar3 + fVar37 * fVar6 +
                                 *(float *)(lVar29 + 0x3c + lVar28 * 0x48),
                                 fVar38 * fVar36 + fVar35 * fVar39 + fVar37 * fVar4 +
                                 *(float *)(lVar29 + 0x38 + lVar28 * 0x48));
            uStack_160 = CONCAT44(0x7f7fffff,
                                  fVar38 * fVar34 + fVar35 * fVar5 + fVar37 * fVar7 +
                                  *(float *)(lVar29 + 0x40 + lVar28 * 0x48));
            local_198 = CONCAT44(fVar10 * fVar32 + fVar11 * fVar3 + fVar9 * fVar6,
                                 fVar10 * *(float *)(lVar29 + 8 + lVar28 * 0x48) + fVar11 * fVar39 +
                                 fVar9 * fVar4);
            uStack_190 = CONCAT44(0x7f7fffff,
                                  fVar10 * *(float *)(lVar29 + 0x10 + lVar28 * 0x48) +
                                  fVar11 * fVar5 + fVar9 * fVar7);
            fVar38 = *(float *)(lVar27 + 0x14 + lVar22);
            fVar35 = *(float *)(lVar27 + 0x10 + lVar22);
            fVar37 = *(float *)(lVar27 + 0x18 + lVar22);
            fVar11 = *(float *)(lVar27 + 0x24 + lVar22);
            fVar9 = *(float *)(lVar27 + 0x28 + lVar22);
            fVar10 = *(float *)(lVar27 + 0x20 + lVar22);
            local_188 = CONCAT44(fVar35 * fVar32 + fVar38 * fVar3 + fVar37 * fVar6,
                                 fVar35 * *(float *)(lVar29 + 8 + lVar28 * 0x48) + fVar38 * fVar39 +
                                 fVar37 * fVar4);
            uStack_180 = CONCAT44(0x7f7fffff,
                                  fVar35 * *(float *)(lVar29 + 0x10 + lVar28 * 0x48) +
                                  fVar38 * fVar5 + fVar37 * fVar7);
            local_178 = CONCAT44(fVar10 * fVar32 + fVar11 * fVar3 + fVar9 * fVar6,
                                 fVar10 * *(float *)(lVar29 + 8 + lVar28 * 0x48) + fVar11 * fVar39 +
                                 fVar9 * fVar4);
            uStack_170 = CONCAT44(0x7f7fffff,
                                  fVar10 * *(float *)(lVar29 + 0x10 + lVar28 * 0x48) +
                                  fVar11 * fVar5 + fVar9 * fVar7);
          }
          else {
            puVar1 = (undefined8 *)(lVar29 + 8 + lVar28 * 0x48);
            local_198 = *puVar1;
            uStack_190 = puVar1[1];
            puVar1 = (undefined8 *)(lVar29 + 0x18 + lVar28 * 0x48);
            local_188 = *puVar1;
            uStack_180 = puVar1[1];
            puVar1 = (undefined8 *)(lVar29 + 0x28 + lVar28 * 0x48);
            local_178 = *puVar1;
            uStack_170 = puVar1[1];
            puVar1 = (undefined8 *)(lVar29 + 0x38 + lVar28 * 0x48);
            local_168 = *puVar1;
            uStack_160 = puVar1[1];
            fVar34 = *(float *)(lVar29 + 0x10 + lVar28 * 0x48);
            fVar36 = *(float *)(lVar29 + 8 + lVar28 * 0x48);
          }
          fVar38 = *(float *)(lVar29 + 0x18 + lVar28 * 0x48);
          fVar35 = *(float *)(lVar29 + 0x28 + lVar28 * 0x48);
          fVar37 = *(float *)(lVar29 + 0x20 + lVar28 * 0x48);
          fVar39 = fVar32 * fVar32 + fVar36 * fVar36 + fVar34 * fVar34;
          fVar32 = *(float *)(lVar29 + 0x1c + lVar28 * 0x48);
          fVar34 = *(float *)(lVar29 + 0x2c + lVar28 * 0x48);
          fVar36 = fVar38 * fVar38 + fVar32 * fVar32 + fVar37 * fVar37;
          fVar32 = *(float *)(lVar29 + 0x30 + lVar28 * 0x48);
          fVar32 = fVar35 * fVar35 + fVar34 * fVar34 + fVar32 * fVar32;
          if (fVar39 <= fVar36) {
            if (fVar32 <= fVar36) {
              fVar32 = fVar36;
            }
          }
          else if (fVar32 <= fVar39) {
            fVar32 = fVar39;
          }
          lVar25 = *(longlong *)(param_1 + 8);
          uVar24 = uVar23;
          local_380 = param_3;
          if (*(longlong *)(param_1 + 0x10) - lVar25 >> 3 != 0) {
            do {
              lVar25 = *(longlong *)(uVar24 + lVar25);
              if (*(int *)(lVar25 + 0x188) < 2) {
                lVar29 = *(longlong *)(lVar25 + 0x28);
                if ((lVar29 != 0) && (fVar34 = *(float *)(lVar27 + 0x54 + lVar22), fVar34 != fVar2))
                {
                  fVar35 = local_168._4_4_ - *(float *)(lVar29 + 0x124);
                  fVar37 = (float)local_168 - *(float *)(lVar29 + 0x120);
                  fVar38 = (float)uStack_160 - *(float *)(lVar29 + 0x128);
                  fVar36 = *(float *)(lVar27 + 0x58 + lVar22);
                  if (fVar34 * fVar34 <
                      (fVar37 * fVar37 + fVar35 * fVar35 + fVar38 * fVar38) - fVar36 * fVar36)
                  goto LAB_1805b0efb;
                }
                if (((*(ushort *)(lVar16 + 8 + lVar17 * 0xc) & 1 << ((byte)uVar23 & 0x1f)) != 0) &&
                   ((fVar34 = *(float *)(lVar25 + 0x184) * fVar33, fVar34 <= 0.0 ||
                    (fVar34 <= fVar32 * *(float *)(lVar27 + 0x5c + lVar22))))) {
                  mesh_render_submit(*(undefined8 *)(lVar27 + 0x48 + lVar22),lVar25,&local_198,0,
                                &local_388);
                }
              }
LAB_1805b0efb:
              lVar25 = *(longlong *)(param_1 + 8);
              uVar30 = (int)uVar23 + 1;
              uVar23 = (ulonglong)uVar30;
              uVar24 = uVar24 + 8;
            } while ((ulonglong)(longlong)(int)uVar30 <
                     (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar25 >> 3));
          }
        }
        lVar27 = lVar27 + 0x68;
        local_448 = local_448 + -1;
      } while (local_448 != 0);
    }
    lVar27 = 0;
    local_200 = 0;
    local_1f8 = 0;
    local_1f0 = 0;
    local_218 = 0;
    uStack_210 = 0;
    local_264 = 0;
    iVar21 = (int)((*(longlong *)(lVar31 + 0x50 + lVar26) - *(longlong *)(lVar31 + 0x48 + lVar26)) /
                  0x30);
    local_25b = 0xff;
    local_res20 = (longlong)iVar21;
    local_250 = 0xffffffffffffffff;
    local_248 = 0xffffffff;
    local_244 = 0xff;
    local_238 = 0;
    local_230 = 0;
    local_22c = 0x400;
    local_228 = 0;
    local_220 = 0;
    local_208 = 0;
    local_204 = 0;
    local_1e8 = 0;
    if (0 < iVar21) {
      do {
        lVar22 = *(longlong *)(lVar31 + 0x48 + lVar26);
        local_25c = 0;
        uVar30 = *(uint *)(*(longlong *)
                            (*(longlong *)(param_1 + 11000) +
                            (longlong)((int)*(uint *)(lVar27 + lVar22) >> 10) * 8) + 0x18 +
                          (longlong)(int)(*(uint *)(param_1 + 0x2b18) & *(uint *)(lVar27 + lVar22))
                          * 0xd8);
        lVar29 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar30);
        local_258 = *(longlong *)(lVar27 + 8 + lVar22);
        lVar25 = *(longlong *)(*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar30 >> 10) * 8);
        local_23c = *(undefined4 *)(local_258 + 0x310);
        local_268 = 0;
        local_240 = *(undefined4 *)(local_258 + 0x318);
        local_260 = param_3;
        pfVar15 = (float *)(**(code **)(**(longlong **)(lVar27 + 0x10 + lVar22) + 0x168))();
        fVar33 = *(float *)(lVar25 + 8 + lVar29 * 0x48);
        fVar32 = *(float *)(lVar25 + 0x28 + lVar29 * 0x48);
        fVar34 = *(float *)(lVar25 + 0x1c + lVar29 * 0x48);
        fVar36 = pfVar15[0xd];
        fVar38 = pfVar15[0xc];
        fVar35 = pfVar15[0xe];
        fVar37 = *(float *)(lVar25 + 0x2c + lVar29 * 0x48);
        fVar39 = *(float *)(lVar25 + 0x20 + lVar29 * 0x48);
        fVar3 = *(float *)(lVar25 + 0x10 + lVar29 * 0x48);
        fVar4 = *(float *)(lVar25 + 0x30 + lVar29 * 0x48);
        fVar5 = *(float *)(lVar25 + 0xc + lVar29 * 0x48);
        local_e8 = fVar38 * fVar33 + fVar36 * *(float *)(lVar25 + 0x18 + lVar29 * 0x48) +
                   fVar35 * fVar32 + *(float *)(lVar25 + 0x38 + lVar29 * 0x48);
        fVar6 = pfVar15[2];
        fVar7 = pfVar15[1];
        fStack_e4 = fVar5 * fVar38 + fVar34 * fVar36 + fVar37 * fVar35 +
                    *(float *)(lVar25 + 0x3c + lVar29 * 0x48);
        fVar11 = *pfVar15;
        fStack_e0 = fVar3 * fVar38 + fVar39 * fVar36 + fVar4 * fVar35 +
                    *(float *)(lVar25 + 0x40 + lVar29 * 0x48);
        uStack_dc = 0x7f7fffff;
        local_118 = fVar33 * fVar11 + *(float *)(lVar25 + 0x18 + lVar29 * 0x48) * fVar7 +
                    fVar32 * fVar6;
        fStack_114 = fVar5 * fVar11 + fVar34 * fVar7 + fVar37 * fVar6;
        fVar36 = pfVar15[6];
        fVar38 = pfVar15[4];
        fStack_110 = fVar3 * fVar11 + fVar39 * fVar7 + fVar4 * fVar6;
        fVar35 = pfVar15[5];
        uStack_10c = 0x7f7fffff;
        local_108 = fVar38 * fVar33 + fVar35 * *(float *)(lVar25 + 0x18 + lVar29 * 0x48) +
                    fVar32 * fVar36;
        fVar6 = pfVar15[9];
        fStack_104 = fVar38 * fVar5 + fVar35 * fVar34 + fVar37 * fVar36;
        fStack_100 = fVar38 * fVar3 + fVar35 * fVar39 + fVar4 * fVar36;
        fVar36 = pfVar15[10];
        fVar38 = pfVar15[8];
        uStack_fc = 0x7f7fffff;
        fStack_f4 = fVar5 * fVar38 + fVar34 * fVar6 + fVar37 * fVar36;
        local_f8 = fVar33 * fVar38 + *(float *)(lVar25 + 0x18 + lVar29 * 0x48) * fVar6 +
                   fVar32 * fVar36;
        fStack_f0 = fVar3 * fVar38 + fVar39 * fVar6 + fVar4 * fVar36;
        uStack_ec = 0x7f7fffff;
        fVar34 = *(float *)(lVar25 + 0x1c + lVar29 * 0x48);
        fVar36 = *(float *)(lVar25 + 0x18 + lVar29 * 0x48);
        fVar38 = *(float *)(lVar25 + 0x20 + lVar29 * 0x48);
        fVar35 = *(float *)(lVar25 + 0x2c + lVar29 * 0x48);
        fVar37 = *(float *)(lVar25 + 0x30 + lVar29 * 0x48);
        fVar33 = fVar5 * fVar5 + fVar33 * fVar33 + fVar3 * fVar3;
        fVar34 = fVar36 * fVar36 + fVar34 * fVar34 + fVar38 * fVar38;
        fVar32 = fVar35 * fVar35 + fVar32 * fVar32 + fVar37 * fVar37;
        if (fVar33 <= fVar34) {
          fVar33 = fVar34;
        }
        lVar25 = *(longlong *)(param_1 + 8);
        if (fVar33 <= fVar32) {
          fVar33 = fVar32;
        }
        uVar24 = 0;
        uVar23 = uVar24;
        if (*(longlong *)(param_1 + 0x10) - lVar25 >> 3 != 0) {
          do {
            lVar25 = *(longlong *)(uVar23 + lVar25);
            if (((*(int *)(lVar25 + 0x188) < 2) &&
                ((((lVar29 = *(longlong *)(lVar25 + 0x28), lVar29 == 0 ||
                   (fVar32 = *(float *)(lVar27 + 0x20 + lVar22), fVar32 == fVar2)) ||
                  (fVar38 = fStack_e4 - *(float *)(lVar29 + 0x124),
                  fVar35 = local_e8 - *(float *)(lVar29 + 0x120),
                  fVar36 = fStack_e0 - *(float *)(lVar29 + 0x128),
                  fVar34 = *(float *)(lVar27 + 0x24 + lVar22),
                  (fVar35 * fVar35 + fVar38 * fVar38 + fVar36 * fVar36) - fVar34 * fVar34 <=
                  fVar32 * fVar32)) &&
                 ((*(ushort *)(lVar16 + 8 + lVar17 * 0xc) & 1 << ((byte)uVar24 & 0x1f)) != 0)))) &&
               ((fVar32 = *(float *)(lVar25 + 0x184) * DAT_180b26ad8, fVar32 <= 0.0 ||
                (fVar32 <= fVar33 * *(float *)(lVar27 + 0x28 + lVar22))))) {
              mesh_render_submit(*(undefined8 *)(lVar27 + 0x18 + lVar22),lVar25,&local_118,0,&local_268);
            }
            lVar25 = *(longlong *)(param_1 + 8);
            uVar30 = (int)uVar24 + 1;
            uVar24 = (ulonglong)uVar30;
            uVar23 = uVar23 + 8;
          } while ((ulonglong)(longlong)(int)uVar30 <
                   (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar25 >> 3));
        }
        lVar27 = lVar27 + 0x30;
        local_res20 = local_res20 + -1;
      } while (local_res20 != 0);
    }
  }
  return;
}




/* FUN_1805b15d0 @ 0x1805b15d0 */

void FUN_1805b15d0(longlong *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  for (lVar9 = (longlong)param_2; lVar9 < param_3; lVar9 = lVar9 + 1) {
    lVar7 = *param_1;
    uVar1 = *(uint *)(*(longlong *)(lVar7 + 0x420) + lVar9 * 4);
    lVar3 = *(longlong *)(*(longlong *)(lVar7 + 0x2c68) + (longlong)((int)uVar1 >> 10) * 8);
    lVar8 = (longlong)(int)(*(uint *)(lVar7 + 0x2c88) & uVar1) * 0x68;
    uVar1 = *(uint *)(lVar3 + 8 + lVar8);
    lVar4 = *(longlong *)(*(longlong *)(lVar7 + 0x2cf0) + (longlong)((int)uVar1 >> 10) * 8);
    uVar2 = *(undefined4 *)(lVar4 + 8 + (longlong)(int)(*(uint *)(lVar7 + 0x2d10) & uVar1) * 0xc);
    FUN_1805afaf0(lVar7,*(undefined4 *)(lVar3 + 0x14 + lVar8),uVar2,lVar4,uVar10);
    if ((*(longlong *)(DAT_180d91cf0 + 0x440) != 0) &&
       (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) == 1)) {
      uVar1 = *(uint *)(lVar3 + 0x14 + lVar8);
      lVar7 = *(longlong *)(*(longlong *)(*param_1 + 11000) + (longlong)((int)uVar1 >> 10) * 8) +
              (longlong)(int)(*(uint *)(*param_1 + 0x2b18) & uVar1) * 0xd8;
      plVar5 = *(longlong **)(lVar7 + 8);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      mesh_bender_register(*(undefined8 *)(DAT_180d91cf0 + 0x440),*(undefined8 *)(lVar7 + 8),0xffffffff);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x38))(plVar5);
      }
    }
    FUN_1805af7a0(*param_1,*(undefined4 *)(lVar3 + 0x14 + lVar8),uVar2);
    iVar6 = 0;
    if (*(longlong *)(lVar3 + 0x28 + lVar8) - *(longlong *)(lVar3 + 0x20 + lVar8) >> 2 != 0) {
      lVar7 = 0;
      do {
        FUN_1805afaf0(*param_1,*(undefined4 *)(lVar7 + *(longlong *)(lVar3 + 0x20 + lVar8)),uVar2);
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 4;
      } while ((ulonglong)(longlong)iVar6 <
               (ulonglong)
               (*(longlong *)(lVar3 + 0x28 + lVar8) - *(longlong *)(lVar3 + 0x20 + lVar8) >> 2));
    }
  }
  return;
}




/* FUN_1805b1790 @ 0x1805b1790 */

void FUN_1805b1790(longlong *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  int local_res10 [2];
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  for (lVar10 = (longlong)param_2; lVar10 < param_3; lVar10 = lVar10 + 1) {
    lVar5 = *param_1;
    uVar4 = *(uint *)(*(longlong *)(lVar5 + 0x420) + lVar10 * 4);
    lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x2c68) + (longlong)((int)uVar4 >> 10) * 8);
    lVar11 = (longlong)(int)(*(uint *)(lVar5 + 0x2c88) & uVar4) * 0x68;
    uVar4 = *(uint *)(lVar6 + 8 + lVar11);
    if ((*(int *)(*(longlong *)(*(longlong *)(lVar5 + 0x2cf0) + (longlong)((int)uVar4 >> 10) * 8) +
                  8 + (longlong)(int)(*(uint *)(lVar5 + 0x2d10) & uVar4) * 0xc) == 0) ||
       ((*(longlong *)(DAT_180d91cf0 + 0x440) != 0 &&
        (*(int *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x110) == 1)))) {
      uVar4 = *(uint *)(lVar6 + 0x14 + lVar11);
      uVar4 = *(uint *)(*(longlong *)
                         (*(longlong *)(lVar5 + 11000) + (longlong)((int)uVar4 >> 10) * 8) + 0x18 +
                       (longlong)(int)(*(uint *)(lVar5 + 0x2b18) & uVar4) * 0xd8);
      puVar3 = (undefined4 *)
               (*(longlong *)(*(longlong *)(lVar5 + 0x488) + (longlong)((int)uVar4 >> 10) * 8) +
                0x38 + (longlong)(int)(*(uint *)(lVar5 + 0x4a8) & uVar4) * 0x48);
      local_28 = *puVar3;
      uStack_24 = puVar3[1];
      uStack_20 = puVar3[2];
      uStack_1c = puVar3[3];
      lVar5 = *(longlong *)param_1[1];
      LOCK();
      puVar1 = (uint *)(lVar5 + 0x1060);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + 1;
      UNLOCK();
      if (uVar4 < 0x100) {
        uStack_2c = 0x3f400000;
        puVar3 = (undefined4 *)(lVar5 + ((longlong)(int)uVar4 + 6) * 0x10);
        *puVar3 = local_28;
        puVar3[1] = uStack_24;
        puVar3[2] = uStack_20;
        puVar3[3] = 0x3f400000;
        local_38 = local_28;
        uStack_34 = uStack_24;
        uStack_30 = uStack_20;
      }
      lVar5 = *(longlong *)(DAT_180d91cf0 + 0x440);
      if ((lVar5 != 0) && (*(int *)(lVar5 + 0x110) == 1)) {
        iVar8 = _Mtx_lock(lVar5 + 0x908);
        if (iVar8 != 0) {
          std::_Throw_C_error(iVar8);
        }
        puVar2 = (undefined8 *)(lVar5 + 0x8d8);
        local_res10[0] = *(int *)(lVar5 + 0x150);
        puVar9 = puVar2;
        puVar7 = *(undefined8 **)(lVar5 + 0x8e8);
        while (puVar7 != (undefined8 *)0x0) {
          if (*(int *)(puVar7 + 4) < local_res10[0]) {
            puVar7 = (undefined8 *)*puVar7;
          }
          else {
            puVar9 = puVar7;
            puVar7 = (undefined8 *)puVar7[1];
          }
        }
        if ((puVar9 == puVar2) || (local_res10[0] < *(int *)(puVar9 + 4))) {
          puVar9 = (undefined8 *)unclassified_proc_180241bc0(puVar2,local_40,puVar2,puVar9,local_res10);
          puVar9 = (undefined8 *)*puVar9;
        }
        vector_push_16byte(puVar9 + 5,&local_28);
        iVar8 = _Mtx_unlock(lVar5 + 0x908);
        if (iVar8 != 0) {
          std::_Throw_C_error(iVar8);
        }
      }
    }
  }
  return;
}




/* FUN_1805b1a00 @ 0x1805b1a00 */

void FUN_1805b1a00(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int *piVar4;
  longlong lVar5;
  uint uVar6;
  int local_res8 [2];
  
  FUN_1805ad730();
  uVar6 = 0;
  if (0 < *(int *)(param_1 + 0x2c3c)) {
    if (*(int *)(param_1 + 0x2c3c) < 1) goto LAB_1805b1b02;
    do {
      piVar4 = (int *)((longlong)(int)(*(uint *)(param_1 + 0x2c88) & uVar6) * 0x68 +
                      *(longlong *)
                       (*(longlong *)(param_1 + 0x2c68) + (longlong)((int)uVar6 >> 10) * 8));
      if ((*piVar4 != -1) && (piVar4 != (int *)0xfffffffffffffff8)) {
        lVar5 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & piVar4[5]) * 0xd8;
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)(piVar4[5] >> 10) * 8);
        if ((*(char *)(lVar2 + 0x10 + lVar5) != '\0') &&
           (uVar1 = *(uint *)(lVar2 + 0x20 + lVar5),
           cVar3 = FUN_180738a90(param_4,(longlong)(int)(*(uint *)(param_1 + 0x500) & uVar1) * 0xc0
                                         + *(longlong *)
                                            (*(longlong *)(param_1 + 0x4e0) +
                                            (longlong)((int)uVar1 >> 10) * 8) + 8), cVar3 != '\0'))
        {
          local_res8[0] = param_3 + param_2 * 6;
          vector_push_uint(piVar4 + 0x12,local_res8);
        }
      }
LAB_1805b1b02:
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < *(int *)(param_1 + 0x2c3c));
  }
  return;
}




/* FUN_1805b1b30 @ 0x1805b1b30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805b1b30(longlong param_1,longlong param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  uint *puVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  longlong *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_398 [32];
  undefined8 *local_378;
  float local_368;
  int local_364;
  uint local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  longlong local_328;
  longlong local_320;
  longlong local_318;
  longlong local_310;
  undefined8 local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float fStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  float local_2c0;
  float fStack_2bc;
  float fStack_2b8;
  undefined4 uStack_2b4;
  float local_2b0;
  float fStack_2ac;
  float fStack_2a8;
  undefined4 uStack_2a4;
  int *local_2a0;
  undefined8 local_298;
  int local_290;
  undefined2 local_28c;
  undefined8 local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined1 local_274;
  undefined4 local_270;
  undefined8 local_26c;
  undefined8 local_264;
  undefined2 local_25c;
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined2 local_234;
  undefined8 local_230;
  undefined8 local_228;
  undefined1 local_220;
  longlong *local_218;
  undefined8 local_208;
  int local_200;
  undefined1 local_1fc;
  char local_1fb;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined1 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined2 local_1cc;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined2 local_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined1 local_190;
  longlong *local_188;
  float local_178;
  float fStack_174;
  float fStack_170;
  uint uStack_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  uint local_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_398;
  local_308 = param_3;
  FUN_1805ad730();
  local_360 = 0;
  if (0 < *(int *)(param_1 + 0x2c3c)) {
    fVar25 = DAT_180b27598;
    uVar18 = 0;
    if (*(int *)(param_1 + 0x2c3c) < 1) goto LAB_1805b27bd;
    do {
      lVar16 = 0;
      local_2a0 = (int *)((longlong)(int)(*(uint *)(param_1 + 0x2c88) & local_360) * 0x68 +
                         *(longlong *)
                          (*(longlong *)(param_1 + 0x2c68) + (longlong)((int)local_360 >> 10) * 8));
      uVar18 = local_360;
      if ((*local_2a0 != -1) && ((uint *)(local_2a0 + 2) != (uint *)0x0)) {
        uVar6 = local_2a0[5];
        iVar15 = 0;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(param_1 + 0x3f8) + (longlong)((int)local_360 >> 10) * 8) + 8 +
                     (longlong)(int)(*(uint *)(param_1 + 0x418) & local_360) * 0xc) != '\0') {
          uVar7 = local_2a0[2];
          iVar15 = *(int *)(*(longlong *)
                             (*(longlong *)(param_1 + 0x2cf0) + (longlong)((int)uVar7 >> 10) * 8) +
                            8 + (longlong)(int)(*(uint *)(param_1 + 0x2d10) & uVar7) * 0xc);
        }
        plVar20 = (longlong *)(local_2a0 + 0x12);
        if ((*(longlong *)(local_2a0 + 0x14) - *plVar20 >> 2 != 0) && (uVar6 != 0xffffffff)) {
          lVar14 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & uVar6) * 0xd8 +
                   *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)((int)uVar6 >> 10) * 8);
          uVar18 = *(uint *)(lVar14 + 0x1c);
          local_364 = iVar15;
          if (uVar18 != 0xffffffff) {
            FUN_180359d70(*(undefined8 *)
                           (*(longlong *)
                             (*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar18 >> 10) * 8) +
                            8 + (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar18) * 0x30),
                          *(longlong *)
                           (*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar6 >> 10) * 8) +
                          ((longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar6) * 9 + 1) * 8,
                          DAT_180b27698);
            fVar25 = DAT_180b27598;
          }
          local_298 = 0;
          local_290 = -1;
          local_28c = 0xff00;
          uVar18 = *(uint *)(lVar14 + 0x2c + (longlong)iVar15 * 4);
          lVar14 = ((longlong)iVar15 + 2) * 0x58;
          local_248 = 0;
          uStack_240 = 0;
          local_288 = 0;
          local_230 = 0;
          local_228 = 0;
          local_220 = 0;
          local_318 = *(longlong *)
                       (*(longlong *)(lVar14 + 0x30 + param_1) + (longlong)((int)uVar18 >> 10) * 8);
          local_320 = (longlong)(int)(*(uint *)(lVar14 + 0x50 + param_1) & uVar18) * 0x68;
          local_280 = 0xffffffffffffffff;
          local_278 = 0xffffffff;
          local_274 = 0xff;
          iVar15 = (int)((*(longlong *)(local_318 + 0x30 + local_320) -
                         *(longlong *)(local_318 + 0x28 + local_320)) / 0x68);
          local_270 = 0xffffffff;
          local_26c = 0;
          local_310 = (longlong)iVar15;
          local_264 = 0;
          local_25c = 0x400;
          local_258 = 0;
          local_250 = 0;
          local_238 = 0;
          local_234 = 0;
          local_218 = (longlong *)0x0;
          if (0 < iVar15) {
            uStack_2c4 = 0x7f7fffff;
            uStack_2b4 = 0x7f7fffff;
            uStack_2a4 = 0x7f7fffff;
            do {
              lVar14 = *(longlong *)(local_318 + 0x28 + local_320);
              lVar19 = (longlong)(int)(*(uint *)(param_1 + 0x2b18) & *(uint *)(lVar16 + lVar14)) *
                       0xd8;
              lVar17 = *(longlong *)
                        (*(longlong *)(param_1 + 11000) +
                        (longlong)((int)*(uint *)(lVar16 + lVar14) >> 10) * 8);
              uVar18 = *(uint *)(lVar17 + 0x1c + lVar19);
              lVar10 = (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar18);
              uVar6 = *(uint *)(lVar17 + 0x18 + lVar19);
              lVar11 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar6);
              lVar17 = *(longlong *)
                        (*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar18 >> 10) * 8);
              lVar19 = *(longlong *)
                        (*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar6 >> 10) * 8);
              puVar13 = (uint *)((longlong)*(char *)(lVar16 + 4 + lVar14) * 0x100 +
                                *(longlong *)(*(longlong *)(lVar17 + 8 + lVar10 * 0x30) + 0x18));
              do {
                LOCK();
                uVar18 = *puVar13;
                *puVar13 = *puVar13 | 1;
                UNLOCK();
              } while ((uVar18 & 1) != 0);
              fVar8 = (float)puVar13[5];
              fStack_174 = (float)puVar13[6];
              fStack_170 = (float)puVar13[7];
              uStack_16c = puVar13[8];
              local_128 = puVar13[1];
              uStack_124 = puVar13[2];
              uStack_120 = puVar13[3];
              uStack_11c = puVar13[4];
              *puVar13 = 0;
              local_328 = lVar17;
              local_178 = fVar8;
              local_118 = fVar8;
              fStack_114 = fStack_174;
              fStack_110 = fStack_170;
              uStack_10c = uStack_16c;
              local_108 = local_128;
              uStack_104 = uStack_124;
              uStack_100 = uStack_120;
              uStack_fc = uStack_11c;
              local_f8 = fVar8;
              fStack_f4 = fStack_174;
              fStack_f0 = fStack_170;
              uStack_ec = uStack_16c;
              FUN_180737930(&local_300,&local_128);
              fVar25 = *(float *)(lVar19 + 8 + lVar11 * 0x48);
              local_350 = *(float *)(lVar19 + 0x3c + lVar11 * 0x48);
              local_33c = *(float *)(lVar19 + 0x10 + lVar11 * 0x48);
              local_340 = *(float *)(lVar19 + 0x20 + lVar11 * 0x48);
              fVar1 = *(float *)(lVar19 + 0x18 + lVar11 * 0x48);
              local_338 = *(float *)(lVar19 + 0x30 + lVar11 * 0x48);
              fVar21 = *(float *)(lVar19 + 0x28 + lVar11 * 0x48);
              fVar22 = *(float *)(lVar19 + 0xc + lVar11 * 0x48);
              fVar23 = *(float *)(lVar19 + 0x1c + lVar11 * 0x48);
              fVar24 = *(float *)(lVar19 + 0x2c + lVar11 * 0x48);
              fVar2 = *(float *)(lVar19 + 0x38 + lVar11 * 0x48);
              local_334 = *(float *)(lVar19 + 0x40 + lVar11 * 0x48);
              local_35c = local_300 * fVar25 + local_2fc * fVar1 + local_2f8 * fVar21;
              local_348 = local_2fc * fVar23 + local_300 * fVar22 + local_2f8 * fVar24;
              local_368 = local_2fc * local_340 + local_300 * local_33c + local_2f8 * local_338;
              local_358 = local_2f0 * fVar25 + local_2ec * fVar1 + local_2e8 * fVar21;
              local_34c = local_2ec * fVar23 + local_2f0 * fVar22 + local_2e8 * fVar24;
              local_330 = local_2ec * local_340 + local_2f0 * local_33c + local_2e8 * local_338;
              local_290 = local_364;
              plVar20 = (longlong *)(local_2a0 + 0x12);
              local_354 = local_2e0 * fVar25 + local_2dc * fVar1 + local_2d8 * fVar21;
              local_344 = local_2dc * fVar23 + local_2e0 * fVar22 + local_2d8 * fVar24;
              local_328 = CONCAT44(local_328._4_4_,
                                   local_2dc * local_340 + local_2e0 * local_33c +
                                   local_2d8 * local_338);
              local_238 = *(undefined4 *)(*(longlong *)(lVar17 + 8 + lVar10 * 0x30) + 0x1c0);
              local_28c = CONCAT11(*(undefined1 *)(lVar16 + 5 + lVar14),(undefined1)local_28c);
              local_218 = plVar20;
              pfVar9 = (float *)(**(code **)(**(longlong **)(lVar16 + 0x10 + lVar14) + 0x168))();
              fVar3 = pfVar9[0xc];
              fVar4 = pfVar9[0xd];
              fVar5 = pfVar9[0xe];
              local_2d0 = fVar8 * fVar25 + fStack_174 * fVar1 + fStack_170 * fVar21 + fVar2 +
                          fVar3 * local_35c + local_358 * fVar4 + local_354 * fVar5;
              local_15c = 0x7f7fffff;
              fVar25 = *pfVar9;
              fVar1 = pfVar9[2];
              fStack_2cc = fStack_174 * fVar23 + local_178 * fVar22 + fStack_170 * fVar24 +
                           local_350 + local_34c * fVar4 + local_348 * fVar3 + local_344 * fVar5;
              fStack_2c8 = fStack_174 * local_340 + local_178 * local_33c + fStack_170 * local_338 +
                           local_334 +
                           fVar3 * local_368 + fVar4 * local_330 + (float)local_328 * fVar5;
              fVar21 = pfVar9[1];
              uStack_12c = uStack_2c4;
              local_168 = local_35c * fVar25 + local_358 * fVar21 + fVar1 * local_354;
              fVar22 = pfVar9[4];
              local_164 = local_348 * fVar25 + local_34c * fVar21 + local_344 * fVar1;
              fVar23 = pfVar9[5];
              local_160 = fVar25 * local_368 + local_330 * fVar21 + (float)local_328 * fVar1;
              fVar25 = pfVar9[6];
              local_2c0 = fVar23 * local_358 + local_35c * fVar22 + local_354 * fVar25;
              fStack_2bc = local_348 * fVar22 + local_34c * fVar23 + local_344 * fVar25;
              fStack_2b8 = local_368 * fVar22 + local_330 * fVar23 + (float)local_328 * fVar25;
              fVar25 = pfVar9[9];
              fVar1 = pfVar9[10];
              uStack_14c = uStack_2b4;
              fVar21 = pfVar9[8];
              local_2b0 = local_35c * fVar21 + local_358 * fVar25 + local_354 * fVar1;
              fStack_2ac = local_348 * fVar21 + local_34c * fVar25 + local_344 * fVar1;
              fStack_2a8 = local_368 * fVar21 + local_330 * fVar25 + (float)local_328 * fVar1;
              uStack_13c = uStack_2a4;
              local_158 = local_2c0;
              fStack_154 = fStack_2bc;
              fStack_150 = fStack_2b8;
              local_148 = local_2b0;
              fStack_144 = fStack_2ac;
              fStack_140 = fStack_2a8;
              local_138 = local_2d0;
              fStack_134 = fStack_2cc;
              fStack_130 = fStack_2c8;
              if ((((*(int *)(lVar16 + 0x18 + lVar14) != 0) ||
                   (lVar17 = *(longlong *)(param_2 + 0x28), lVar17 == 0)) ||
                  (fVar25 = *(float *)(lVar16 + 0x5c + lVar14), fVar25 == DAT_180b27598)) ||
                 (fVar22 = *(float *)(lVar19 + 0x3c + lVar11 * 0x48) - *(float *)(lVar17 + 0x124),
                 fVar23 = *(float *)(lVar19 + 0x38 + lVar11 * 0x48) - *(float *)(lVar17 + 0x120),
                 fVar21 = *(float *)(lVar19 + 0x40 + lVar11 * 0x48) - *(float *)(lVar17 + 0x128),
                 fVar1 = *(float *)(lVar16 + 0x60 + lVar14),
                 (fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21) - fVar1 * fVar1 <=
                 fVar25 * fVar25)) {
                local_378 = &local_298;
                mesh_render_submit(*(undefined8 *)(lVar16 + 8 + lVar14),param_2,&local_168,local_308);
              }
              lVar16 = lVar16 + 0x68;
              local_310 = local_310 + -1;
            } while (local_310 != 0);
            local_310 = 0;
            fVar25 = DAT_180b27598;
          }
          lVar16 = 0;
          iVar15 = (int)((*(longlong *)(local_318 + 0x10 + local_320) -
                         *(longlong *)(local_318 + 8 + local_320)) / 0x68);
          lVar14 = (longlong)iVar15;
          uVar18 = local_360;
          if (0 < iVar15) {
            do {
              lVar19 = *(longlong *)(local_318 + 8 + local_320);
              uVar18 = *(uint *)(lVar16 + 0x60 + lVar19);
              lVar11 = (longlong)(int)(uVar18 & *(uint *)(param_1 + 0x2b18)) * 0xd8;
              lVar17 = *(longlong *)
                        (*(longlong *)(param_1 + 11000) + (longlong)((int)uVar18 >> 10) * 8);
              uVar18 = *(uint *)(lVar17 + 0x1c + lVar11);
              lVar12 = (longlong)(int)(uVar18 & *(uint *)(param_1 + 0x6b8));
              lVar10 = *(longlong *)
                        (*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar18 >> 10) * 8);
              uVar18 = *(uint *)(lVar17 + 0x18 + lVar11);
              lVar11 = *(longlong *)(param_2 + 0x28);
              lVar17 = *(longlong *)
                        (*(longlong *)(param_1 + 0x488) + (longlong)((int)uVar18 >> 10) * 8) + 8 +
                       (longlong)(int)(*(uint *)(param_1 + 0x4a8) & uVar18) * 0x48;
              if (((lVar11 == 0) || (fVar1 = *(float *)(lVar16 + 0x54 + lVar19), fVar1 == fVar25))
                 || (fVar23 = *(float *)(lVar17 + 0x34) - *(float *)(lVar11 + 0x124),
                    fVar24 = *(float *)(lVar17 + 0x30) - *(float *)(lVar11 + 0x120),
                    fVar22 = *(float *)(lVar17 + 0x38) - *(float *)(lVar11 + 0x128),
                    fVar21 = *(float *)(lVar16 + 0x58 + lVar19),
                    (fVar24 * fVar24 + fVar23 * fVar23 + fVar22 * fVar22) - fVar21 * fVar21 <=
                    fVar1 * fVar1)) {
                lVar11 = *(longlong *)(lVar10 + 8 + lVar12 * 0x30);
                local_208 = 0;
                local_1a0 = 0;
                local_198 = 0;
                local_1f0 = *(undefined4 *)(lVar11 + 0x44);
                local_190 = 0;
                local_1ec = *(undefined4 *)(lVar11 + 0x48);
                local_1e4 = *(undefined1 *)(lVar11 + 0x20);
                local_1dc = *(undefined4 *)(lVar11 + 0x1a8);
                local_1d8 = 0;
                local_1d0 = 0;
                local_1cc = 0x400;
                local_1c8 = 0;
                local_1c0 = 0;
                local_1b8 = 0;
                uStack_1b0 = 0;
                local_1a4 = 0;
                local_1fc = 1;
                lVar10 = *(longlong *)(lVar10 + 8 + lVar12 * 0x30);
                local_1e0 = *(undefined4 *)(lVar10 + 0x1b0);
                local_1a8 = *(undefined4 *)(lVar10 + 0x1c0);
                local_200 = local_364;
                local_1fb = *(char *)(lVar16 + 0x50 + lVar19);
                if (local_1fb == -1) {
                  local_1f8 = 0;
                }
                else {
                  local_1f8 = *(undefined8 *)(lVar16 + 0x40 + lVar19);
                }
                local_378 = &local_208;
                local_1e8 = local_1f0;
                local_188 = plVar20;
                mesh_render_submit(*(undefined8 *)(lVar16 + 0x48 + lVar19),param_2,lVar17,local_308);
                fVar25 = DAT_180b27598;
              }
              lVar16 = lVar16 + 0x68;
              lVar14 = lVar14 + -1;
              uVar18 = local_360;
            } while (lVar14 != 0);
          }
        }
        plVar20[1] = *plVar20;
      }
LAB_1805b27bd:
      local_360 = uVar18 + 1;
    } while ((int)local_360 < *(int *)(param_1 + 0x2c3c));
  }
  return;
}




/* FUN_1805b2870 @ 0x1805b2870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805b2870(longlong param_1,undefined8 param_2,uint param_3,int param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
  longlong lVar16;
  uint *puVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined1 auStack_1e8 [32];
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float local_174;
  float local_170;
  uint local_168;
  uint uStack_164;
  uint uStack_160;
  uint uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  uint uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  lVar19 = *(longlong *)(*(longlong *)(param_1 + 11000) + (longlong)((int)param_3 >> 10) * 8) +
           (longlong)(int)(*(uint *)(param_1 + 0x2b18) & param_3) * 0xd8;
  uVar9 = *(uint *)(lVar19 + 0x1c);
  if (uVar9 != 0xffffffff) {
    lVar15 = (longlong)(int)(*(uint *)(param_1 + 0x6b8) & uVar9);
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x698) + (longlong)((int)uVar9 >> 10) * 8);
    lVar10 = *(longlong *)(lVar21 + 8 + lVar15 * 0x30);
    *(undefined1 *)(lVar21 + 0x10 + lVar15 * 0x30) = *(undefined1 *)(lVar10 + 0x20);
    *(undefined4 *)(lVar21 + 0x14 + lVar15 * 0x30) = *(undefined4 *)(lVar10 + 0x44);
    *(undefined4 *)(lVar21 + 0x18 + lVar15 * 0x30) = *(undefined4 *)(lVar10 + 0x48);
    *(undefined4 *)(lVar21 + 0x1c + lVar15 * 0x30) = *(undefined4 *)(lVar10 + 0x44);
    *(undefined4 *)(lVar21 + 0x20 + lVar15 * 0x30) = *(undefined4 *)(lVar10 + 0x1a8);
    *(undefined4 *)(lVar21 + 0x24 + lVar15 * 0x30) = *(undefined4 *)(lVar10 + 0x1b0);
    *(undefined4 *)(lVar21 + 0x28 + lVar15 * 0x30) = *(undefined4 *)(lVar10 + 0x1c0);
    *(byte *)(lVar21 + 0x2c + lVar15 * 0x30) = *(byte *)(lVar10 + 0xa8) >> 3 & 1;
    uVar9 = *(uint *)(lVar19 + 0x2c + (longlong)param_4 * 4);
    lVar21 = ((longlong)param_4 + 2) * 0x58;
    lVar23 = (longlong)(int)(*(uint *)(lVar21 + 0x50 + param_1) & uVar9) * 0x68;
    lVar21 = *(longlong *)
              (*(longlong *)(lVar21 + 0x30 + param_1) + (longlong)((int)uVar9 >> 10) * 8);
    iVar11 = (int)((*(longlong *)(lVar21 + 0x30 + lVar23) - *(longlong *)(lVar21 + 0x28 + lVar23)) /
                  0x68);
    lVar15 = (longlong)iVar11;
    if (0 < iVar11) {
      lVar18 = 0;
      uStack_1bc = 0x7f7fffff;
      fStack_1ac = 3.4028235e+38;
      fStack_19c = 3.4028235e+38;
      do {
        lVar22 = *(longlong *)(lVar21 + 0x28 + lVar23);
        lVar16 = (longlong)(int)(*(uint *)(param_1 + 0x4a8) & *(uint *)(lVar19 + 0x18));
        puVar17 = (uint *)((longlong)*(char *)(lVar18 + 4 + lVar22) * 0x100 +
                          *(longlong *)(lVar10 + 0x18));
        lVar20 = *(longlong *)
                  (*(longlong *)(param_1 + 0x488) +
                  (longlong)((int)*(uint *)(lVar19 + 0x18) >> 10) * 8);
        do {
          LOCK();
          uVar9 = *puVar17;
          *puVar17 = *puVar17 | 1;
          UNLOCK();
        } while ((uVar9 & 1) != 0);
        local_168 = puVar17[1];
        uStack_164 = puVar17[2];
        uStack_160 = puVar17[3];
        uStack_15c = puVar17[4];
        fVar12 = (float)puVar17[5];
        fVar13 = (float)puVar17[6];
        fVar14 = (float)puVar17[7];
        uStack_14c = puVar17[8];
        *puVar17 = 0;
        local_158 = fVar12;
        fStack_154 = fVar13;
        fStack_150 = fVar14;
        local_108 = local_168;
        uStack_104 = uStack_164;
        uStack_100 = uStack_160;
        uStack_fc = uStack_15c;
        local_f8 = fVar12;
        fStack_f4 = fVar13;
        fStack_f0 = fVar14;
        uStack_ec = uStack_14c;
        FUN_180737930(&local_198,&local_168);
        fVar3 = *(float *)(lVar20 + 0xc + lVar16 * 0x48);
        fVar4 = *(float *)(lVar20 + 0x1c + lVar16 * 0x48);
        fVar5 = *(float *)(lVar20 + 0x10 + lVar16 * 0x48);
        fVar6 = *(float *)(lVar20 + 0x20 + lVar16 * 0x48);
        fVar7 = *(float *)(lVar20 + 0x2c + lVar16 * 0x48);
        fVar8 = *(float *)(lVar20 + 0x30 + lVar16 * 0x48);
        local_1c8 = fVar12 * *(float *)(lVar20 + 8 + lVar16 * 0x48) +
                    fVar13 * *(float *)(lVar20 + 0x18 + lVar16 * 0x48) +
                    fVar14 * *(float *)(lVar20 + 0x28 + lVar16 * 0x48) +
                    *(float *)(lVar20 + 0x38 + lVar16 * 0x48);
        fStack_1c0 = fVar13 * fVar6 + fVar12 * fVar5 + fVar14 * fVar8 +
                     *(float *)(lVar20 + 0x40 + lVar16 * 0x48);
        fStack_1c4 = fVar13 * fVar4 + fVar12 * fVar3 + fVar14 * fVar7 +
                     *(float *)(lVar20 + 0x3c + lVar16 * 0x48);
        local_148 = local_198 * *(float *)(lVar20 + 8 + lVar16 * 0x48) +
                    local_194 * *(float *)(lVar20 + 0x18 + lVar16 * 0x48) +
                    local_190 * *(float *)(lVar20 + 0x28 + lVar16 * 0x48);
        fStack_144 = local_194 * fVar4 + local_198 * fVar3 + local_190 * fVar7;
        fStack_140 = local_194 * fVar6 + local_198 * fVar5 + local_190 * fVar8;
        local_1b8 = local_188 * *(float *)(lVar20 + 8 + lVar16 * 0x48) +
                    local_184 * *(float *)(lVar20 + 0x18 + lVar16 * 0x48) +
                    local_180 * *(float *)(lVar20 + 0x28 + lVar16 * 0x48);
        fStack_1b0 = local_184 * fVar6 + local_188 * fVar5 + local_180 * fVar8;
        fStack_1b4 = local_184 * fVar4 + local_188 * fVar3 + local_180 * fVar7;
        local_1a8 = local_178 * *(float *)(lVar20 + 8 + lVar16 * 0x48) +
                    local_174 * *(float *)(lVar20 + 0x18 + lVar16 * 0x48) +
                    local_170 * *(float *)(lVar20 + 0x28 + lVar16 * 0x48);
        uStack_13c = 0x7f7fffff;
        fStack_1a4 = local_174 * fVar4 + local_178 * fVar3 +
                     local_170 * *(float *)(lVar20 + 0x2c + lVar16 * 0x48);
        fStack_1a0 = local_178 * fVar5 + local_174 * fVar6 + local_170 * fVar8;
        pfVar1 = (float *)(lVar18 + 0x1c + lVar22);
        *pfVar1 = local_148;
        pfVar1[1] = fStack_144;
        pfVar1[2] = fStack_140;
        pfVar1[3] = 3.4028235e+38;
        pfVar1 = (float *)(lVar18 + 0x2c + lVar22);
        *pfVar1 = local_1b8;
        pfVar1[1] = fStack_1b4;
        pfVar1[2] = fStack_1b0;
        pfVar1[3] = fStack_1ac;
        pfVar1 = (float *)(lVar18 + 0x3c + lVar22);
        *pfVar1 = local_1a8;
        pfVar1[1] = fStack_1a4;
        pfVar1[2] = fStack_1a0;
        pfVar1[3] = fStack_19c;
        puVar2 = (undefined8 *)(lVar18 + 0x4c + lVar22);
        *puVar2 = CONCAT44(fStack_1c4,local_1c8);
        puVar2[1] = CONCAT44(uStack_1bc,fStack_1c0);
        lVar18 = lVar18 + 0x68;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
  }
  return;
}




/* agent_visuals_setup_lod @ 0x1805b2e10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * agent_visuals_setup_lod(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 auStackY_138 [32];
  longlong *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_138;
  *param_1 = rglRender_system::vftable;
  uVar6 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  *param_1 = Agent_renderer::vftable;
  local_100 = param_1 + 0xd;
  *local_100 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 3;
  local_d0 = param_1;
  _eh_vector_constructor_iterator_(param_1 + 0x16,0x58,8,FUN_1805b5380,FUN_180576e70);
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 3;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 3;
  *(undefined4 *)(param_1 + 0x78) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x3c4) = 0x400;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *(undefined4 *)(param_1 + 0x7e) = 3;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  *(undefined4 *)(param_1 + 0x82) = 3;
  *(undefined4 *)(param_1 + 0x83) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x41c) = 0x400;
  param_1[0x79] = 0;
  *(undefined4 *)(param_1 + 0x7a) = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  *(undefined4 *)(param_1 + 0x87) = 3;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined4 *)(param_1 + 0x90) = 3;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  *(undefined4 *)(param_1 + 0x94) = 3;
  *(undefined4 *)(param_1 + 0x95) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x4ac) = 0x400;
  param_1[0x8b] = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  *(undefined4 *)(param_1 + 0x9b) = 3;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  *(undefined4 *)(param_1 + 0x9f) = 3;
  *(undefined4 *)(param_1 + 0xa0) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x504) = 0x400;
  param_1[0x96] = 0;
  *(undefined4 *)(param_1 + 0x97) = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  *(undefined4 *)(param_1 + 0xa6) = 3;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  *(undefined4 *)(param_1 + 0xaa) = 3;
  *(undefined4 *)(param_1 + 0xab) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x55c) = 0x400;
  param_1[0xa1] = 0;
  *(undefined4 *)(param_1 + 0xa2) = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  *(undefined4 *)(param_1 + 0xb1) = 3;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  *(undefined4 *)(param_1 + 0xb5) = 3;
  *(undefined4 *)(param_1 + 0xb6) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x5b4) = 0x400;
  param_1[0xac] = 0;
  *(undefined4 *)(param_1 + 0xad) = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  *(undefined4 *)(param_1 + 0xbc) = 3;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  *(undefined4 *)(param_1 + 0xc0) = 3;
  *(undefined4 *)(param_1 + 0xc1) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x60c) = 0x400;
  param_1[0xb7] = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 3;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 3;
  *(undefined4 *)(param_1 + 0xcc) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x664) = 0x400;
  param_1[0xc2] = 0;
  *(undefined4 *)(param_1 + 0xc3) = 0;
  local_100 = param_1 + 0xcd;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  *(undefined4 *)(param_1 + 0xd2) = 3;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  *(undefined4 *)(param_1 + 0xd6) = 3;
  *(undefined4 *)(param_1 + 0xd7) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x6bc) = 0x400;
  *local_100 = 0;
  *(undefined4 *)(param_1 + 0xce) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0xd8) = 0;
  UNLOCK();
  do {
    param_1[(longlong)(int)uVar6 + 0xd9] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar6 + 0x26c8) = 1;
    UNLOCK();
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x400);
  local_f0 = param_1 + 0x559;
  param_1[0x55b] = 0;
  param_1[0x55c] = 0;
  param_1[0x55d] = 0;
  *(undefined4 *)(param_1 + 0x55e) = 3;
  param_1[0x55f] = 0;
  param_1[0x560] = 0;
  param_1[0x561] = 0;
  *(undefined4 *)(param_1 + 0x562) = 3;
  *(undefined4 *)(param_1 + 0x563) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x2b1c) = 0x400;
  *local_f0 = 0;
  *(undefined4 *)(param_1 + 0x55a) = 0;
  *(undefined4 *)(param_1 + 0x568) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x2b44) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x2b4c) = 3;
  param_1[0x566] = 1;
  param_1[0x565] = &DAT_180cea000;
  param_1[0x567] = 0;
  *(undefined4 *)(param_1 + 0x569) = 0;
  puVar4 = param_1 + 0x56b;
  param_1[0x56e] = 0;
  *(undefined4 *)(param_1 + 0x570) = 3;
  *puVar4 = puVar4;
  param_1[0x56c] = puVar4;
  param_1[0x56d] = 0;
  *(undefined1 *)(param_1 + 0x56e) = 0;
  param_1[0x56f] = 0;
  puVar4 = param_1 + 0x571;
  param_1[0x574] = 0;
  *(undefined4 *)(param_1 + 0x576) = 3;
  *puVar4 = puVar4;
  param_1[0x572] = puVar4;
  param_1[0x573] = 0;
  *(undefined1 *)(param_1 + 0x574) = 0;
  param_1[0x575] = 0;
  puVar4 = param_1 + 0x577;
  param_1[0x57a] = 0;
  *(undefined4 *)(param_1 + 0x57c) = 3;
  *puVar4 = puVar4;
  param_1[0x578] = puVar4;
  param_1[0x579] = 0;
  *(undefined1 *)(param_1 + 0x57a) = 0;
  param_1[0x57b] = 0;
  local_f8 = param_1 + 0x57d;
  _Mtx_init_in_situ(local_f8,2);
  param_1[0x589] = 0;
  param_1[0x58a] = 0;
  param_1[0x58b] = 0;
  *(undefined4 *)(param_1 + 0x58c) = 3;
  param_1[0x58d] = 0;
  param_1[0x58e] = 0;
  param_1[0x58f] = 0;
  *(undefined4 *)(param_1 + 0x590) = 3;
  *(undefined4 *)(param_1 + 0x591) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x2c8c) = 0x400;
  param_1[0x587] = 0;
  *(undefined4 *)(param_1 + 0x588) = 0;
  *(undefined4 *)(param_1 + 0x596) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x2cb4) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x2cbc) = 3;
  param_1[0x594] = 1;
  param_1[0x593] = &DAT_180cea000;
  param_1[0x595] = 0;
  *(undefined4 *)(param_1 + 0x597) = 0;
  local_f8 = param_1 + 0x598;
  param_1[0x59a] = 0;
  param_1[0x59b] = 0;
  param_1[0x59c] = 0;
  *(undefined4 *)(param_1 + 0x59d) = 3;
  local_f0 = param_1 + 0x59e;
  *local_f0 = 0;
  param_1[0x59f] = 0;
  param_1[0x5a0] = 0;
  *(undefined4 *)(param_1 + 0x5a1) = 3;
  *(undefined4 *)(param_1 + 0x5a2) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x2d14) = 0x400;
  *local_f8 = 0;
  *(undefined4 *)(param_1 + 0x599) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2d1c) = 0;
  puVar4 = (undefined8 *)find_mesh_resource(local_f8,&local_e0,"human_lod_4");
  uVar1 = *puVar4;
  *puVar4 = 0;
  local_e8 = (longlong *)param_1[0x88];
  param_1[0x88] = uVar1;
  if (local_e8 != (longlong *)0x0) {
    (**(code **)(*local_e8 + 0x38))();
  }
  if (local_e0 != (longlong *)0x0) {
    (**(code **)(*local_e0 + 0x38))();
  }
  puVar4 = (undefined8 *)mesh_clone(param_1[0x88],&local_100);
  uVar1 = *puVar4;
  *puVar4 = 0;
  plVar2 = (longlong *)param_1[0x89];
  param_1[0x89] = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  lVar3 = *(longlong *)(param_1[0x89] + 0x1b8);
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = 0x25;
  strcpy_s(local_b0,0x80,"use_double_colormap_with_mask_texture");
  uVar5 = shader_parse_flag(*(undefined8 *)(lVar3 + 0x1e8),&local_c8,1);
  *(ulonglong *)(lVar3 + 0x140) = *(ulonglong *)(lVar3 + 0x140) | uVar5;
  FUN_18026a1f0(lVar3);
  *(undefined2 *)(lVar3 + 0x3c9) = 0xffff;
  local_c8 = rglString_base::vftable;
  *(undefined1 *)((longlong)param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0x56a) = 0x100;
  FUN_1805b35b0(param_1);
  return param_1;
}




/* FUN_1805b35b0 @ 0x1805b35b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805b35b0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = DAT_180d91da8;
  iVar2 = *(int *)(DAT_180d91da8 + 0xe70) + -1;
  iVar3 = 0;
  if ((-1 < iVar2) && (iVar3 = iVar2, 3 < iVar2)) {
    iVar3 = 3;
  }
  fVar8 = (float)iVar3;
  fVar7 = fVar8 * _DAT_180b27124 + _DAT_180b271b4;
  fVar4 = fVar8 * DAT_180b26e18 + _DAT_180b271a0;
  fVar5 = fVar7 + fVar4;
  *(float *)(param_1 + 0x88) = fVar7 * fVar7;
  fVar7 = DAT_180b26e1c;
  fVar4 = fVar5 + fVar4;
  fVar6 = fVar8 + DAT_180b26e1c;
  *(float *)(param_1 + 0x8c) = fVar5 * fVar5;
  fVar6 = fVar6 * _DAT_180b271a0;
  fVar9 = (fVar8 + fVar7) * DAT_180b27290;
  fVar7 = (fVar8 + fVar7) * DAT_180b2726c;
  fVar5 = fVar6 + fVar4;
  *(float *)(param_1 + 0x90) = fVar4 * fVar4;
  fVar6 = fVar6 + fVar5;
  *(float *)(param_1 + 0x94) = fVar5 * fVar5;
  fVar7 = fVar7 + fVar6;
  *(float *)(param_1 + 0x98) = fVar6 * fVar6;
  fVar9 = fVar9 + fVar7;
  *(float *)(param_1 + 0x9c) = fVar7 * fVar7;
  *(float *)(param_1 + 0xa0) = fVar9 * fVar9;
  *(undefined4 *)(param_1 + 0xa4) = 0x7f7fffff;
  *(uint *)(param_1 + 0xa8) = (uint)(*(int *)(lVar1 + 0xe70) == 0);
  return;
}




/* FUN_1805b36e0 @ 0x1805b36e0 */

void FUN_1805b36e0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_res8;
  undefined8 *local_res10;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  lVar3 = param_1;
  lVar6 = DAT_180d91da8;
  if (*(int *)(DAT_180d91da8 + 0xe74) != *(int *)(DAT_180d91da8 + 0xe70)) {
    FUN_1805b35b0();
  }
  uVar5 = 0;
  if (0 < *(int *)(lVar3 + 0x564)) {
    uVar1 = 0;
    if (*(int *)(lVar3 + 0x564) < 1) goto LAB_1805b3795;
    do {
      uVar5 = uVar1;
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x590) + (longlong)((int)uVar5 >> 10) * 8);
      lVar4 = (longlong)(int)(*(uint *)(param_1 + 0x5b0) & uVar5);
      lVar2 = lVar4 * 0x18;
      if (((*(int *)(lVar3 + lVar2) != -1) && (lVar3 = lVar2 + 8 + lVar3, lVar3 != 0)) &&
         (*(int *)(lVar6 + 0x5b4) != *(int *)(lVar6 + 0x5b0))) {
        local_res10 = &local_res8;
        local_res8 = 0;
        cloth_pool_register_object(lVar4,*(undefined8 *)(lVar3 + 8),param_3,&local_res8,uVar7);
        lVar6 = DAT_180d91da8;
      }
LAB_1805b3795:
      uVar1 = uVar5 + 1;
    } while ((int)(uVar5 + 1) < *(int *)(param_1 + 0x564));
  }
  return;
}




/* FUN_1805b37c0 @ 0x1805b37c0 */

void FUN_1805b37c0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int *piVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong local_res10;
  
  piVar9 = (int *)(param_1 + 0xb4);
  local_res10 = 8;
  uVar8 = 0;
  do {
    if (0 < *piVar9) {
      uVar7 = 0;
      uVar2 = uVar8;
      if (*piVar9 < 1) goto LAB_1805b3a2c;
      do {
        uVar7 = (uint)uVar2;
        piVar4 = (int *)((longlong)(int)(piVar9[0x13] & uVar7) * 0x68 +
                        *(longlong *)
                         (*(longlong *)(piVar9 + 0xb) + (longlong)((int)uVar7 >> 10) * 8));
        if ((*piVar4 != -1) && (plVar5 = (longlong *)(piVar4 + 2), plVar5 != (longlong *)0x0)) {
          lVar6 = *plVar5;
          uVar2 = uVar8;
          uVar3 = uVar8;
          if ((*(longlong *)(piVar4 + 4) - lVar6) / 0x68 != 0) {
            do {
              lVar6 = *(longlong *)(uVar3 + 0x48 + lVar6);
              if (*(char *)(lVar6 + 0xf9) != '\0') {
                if (*(longlong *)(lVar6 + 0x1d8) != 0) {
                  FUN_18074b280();
                }
                *(undefined8 *)(lVar6 + 0x1d8) = 0;
                LOCK();
                *(undefined1 *)(lVar6 + 0xf9) = 0;
                UNLOCK();
              }
              mesh_update_material_layers(*(undefined8 *)(uVar3 + 0x48 + *plVar5));
              lVar6 = *plVar5;
              uVar1 = (int)uVar2 + 1;
              uVar2 = (ulonglong)uVar1;
              uVar3 = uVar3 + 0x68;
            } while ((ulonglong)(longlong)(int)uVar1 <
                     (ulonglong)((*(longlong *)(piVar4 + 4) - lVar6) / 0x68));
          }
          lVar6 = *(longlong *)(piVar4 + 10);
          uVar2 = uVar8;
          uVar3 = uVar8;
          if ((*(longlong *)(piVar4 + 0xc) - lVar6) / 0x68 != 0) {
            do {
              lVar6 = *(longlong *)(uVar3 + 8 + lVar6);
              if (*(char *)(lVar6 + 0xf9) != '\0') {
                if (*(longlong *)(lVar6 + 0x1d8) != 0) {
                  FUN_18074b280();
                }
                *(undefined8 *)(lVar6 + 0x1d8) = 0;
                LOCK();
                *(undefined1 *)(lVar6 + 0xf9) = 0;
                UNLOCK();
              }
              mesh_update_material_layers(*(undefined8 *)(uVar3 + 8 + *(longlong *)(piVar4 + 10)));
              lVar6 = *(longlong *)(piVar4 + 10);
              uVar1 = (int)uVar2 + 1;
              uVar2 = (ulonglong)uVar1;
              uVar3 = uVar3 + 0x68;
            } while ((ulonglong)(longlong)(int)uVar1 <
                     (ulonglong)((*(longlong *)(piVar4 + 0xc) - lVar6) / 0x68));
          }
          lVar6 = *(longlong *)(piVar4 + 0x12);
          uVar2 = uVar8;
          uVar3 = uVar8;
          if ((*(longlong *)(piVar4 + 0x14) - lVar6) / 0x30 != 0) {
            do {
              lVar6 = *(longlong *)(lVar6 + 0x18 + uVar3);
              if (*(char *)(lVar6 + 0xf9) != '\0') {
                if (*(longlong *)(lVar6 + 0x1d8) != 0) {
                  FUN_18074b280();
                }
                *(undefined8 *)(lVar6 + 0x1d8) = 0;
                LOCK();
                *(undefined1 *)(lVar6 + 0xf9) = 0;
                UNLOCK();
              }
              mesh_update_material_layers(*(undefined8 *)(*(longlong *)(piVar4 + 0x12) + 0x18 + uVar3));
              lVar6 = *(longlong *)(piVar4 + 0x12);
              uVar1 = (int)uVar2 + 1;
              uVar2 = (ulonglong)uVar1;
              uVar3 = uVar3 + 0x30;
            } while ((ulonglong)(longlong)(int)uVar1 <
                     (ulonglong)((*(longlong *)(piVar4 + 0x14) - lVar6) / 0x30));
          }
        }
LAB_1805b3a2c:
        uVar2 = (ulonglong)(uVar7 + 1);
      } while ((int)(uVar7 + 1) < *piVar9);
    }
    piVar9 = piVar9 + 0x16;
    local_res10 = local_res10 + -1;
  } while (local_res10 != 0);
  return;
}




/* FUN_1805b3a80 @ 0x1805b3a80 */

void FUN_1805b3a80(undefined4 *param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 **local_res20;
  longlong local_68 [2];
  undefined4 **local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 *local_30 [2];
  code *local_20;
  undefined1 *local_18;
  
  local_68[1] = 0xfffffffffffffffe;
  if (*(char *)(DAT_180d91cf0 + 0x166) != '\0') {
    uVar3 = *(undefined8 *)(param_3 + 0xf8);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_3 + 0xf0);
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    uVar3 = *(undefined8 *)(param_3 + 0x108);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_3 + 0x100);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar4 = *(undefined4 *)(param_3 + 0x114);
    uVar1 = *(undefined4 *)(param_3 + 0x118);
    uVar2 = *(undefined4 *)(param_3 + 0x11c);
    param_1[0x12] = *(undefined4 *)(param_3 + 0x110);
    param_1[0x13] = uVar4;
    param_1[0x14] = uVar1;
    param_1[0x15] = uVar2;
    uVar4 = *(undefined4 *)(param_3 + 0x124);
    uVar1 = *(undefined4 *)(param_3 + 0x128);
    uVar2 = *(undefined4 *)(param_3 + 300);
    param_1[0x16] = *(undefined4 *)(param_3 + 0x120);
    param_1[0x17] = uVar4;
    param_1[0x18] = uVar1;
    param_1[0x19] = uVar2;
    param_1[0xb46] = 0;
    *(undefined8 *)(param_1 + 0x10a) = *(undefined8 *)(param_1 + 0x108);
    FUN_1805ad730();
    FUN_1805aa890(param_1,param_3);
    local_res20 = (undefined4 **)CONCAT44(local_res20._4_4_,0xffffffff);
    uStack_48 = param_3 + 0x120;
    local_58 = local_30;
    local_40 = &local_res20;
    uStack_38 = local_68;
    local_20 = FUN_1805b8720;
    local_18 = &LAB_1805b8710;
    local_68[0] = param_3;
    local_50 = param_1;
    local_30[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    *local_30[0] = (undefined4)local_50;
    local_30[0][1] = local_50._4_4_;
    local_30[0][2] = (undefined4)uStack_48;
    local_30[0][3] = uStack_48._4_4_;
    local_30[0][4] = (undefined4)local_40;
    local_30[0][5] = local_40._4_4_;
    local_30[0][6] = (undefined4)uStack_38;
    local_30[0][7] = uStack_38._4_4_;
    FUN_1801f1f90((undefined4)local_50,0,param_1[0xb46],0x10,0xffffffffffffffff,local_30);
    uVar4 = FUN_1805af400(param_1,param_2);
    if (*(char *)(param_1 + 0x2b) != '\0') {
      local_res20 = local_30;
      local_20 = (code *)&LAB_1805b8ac0;
      local_18 = &LAB_1805b8ab0;
      local_30[0] = param_1;
      FUN_1801f1f90(uVar4,0,param_1[0x185],0x10,0xffffffffffffffff,local_30);
    }
  }
  return;
}




/* FUN_1805b3c40 @ 0x1805b3c40 */

void FUN_1805b3c40(longlong *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  ulonglong uVar3;
  int *piVar4;
  longlong *plVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  uVar7 = 0;
  uVar10 = 0;
  uVar6 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x50c)) {
    uVar3 = uVar7;
    uVar9 = uVar10;
    if (*(int *)((longlong)param_1 + 0x50c) < 1) goto LAB_1805b3cb1;
    do {
      uVar9 = (uint)uVar3;
      lVar12 = *(longlong *)(param_1[0xa7] + (longlong)((int)uVar9 >> 10) * 8);
      uVar3 = uVar7;
      if (*(int *)(lVar12 + (longlong)(int)(*(uint *)(param_1 + 0xab) & uVar9) * 0x18) != -1) {
        uVar3 = (longlong)(int)(*(uint *)(param_1 + 0xab) & uVar9) * 0x18 + 8 + lVar12;
      }
LAB_1805b3cb1:
      if (uVar3 != 0) {
        local_30 = 0;
        lStack_28 = 0;
        local_20 = 0;
        local_18 = 3;
        (**(code **)(**(longlong **)(uVar3 + 8) + 0x180))
                  (*(longlong **)(uVar3 + 8),&local_30,0xffffffff);
        uVar3 = uVar7;
        uVar11 = uVar7;
        if (lStack_28 - local_30 >> 3 != 0) {
          do {
            pbVar1 = (byte *)(*(longlong *)(uVar3 + local_30) + 0xfe);
            *pbVar1 = *pbVar1 & 0xf7;
            uVar8 = (int)uVar11 + 1;
            uVar3 = uVar3 + 8;
            uVar11 = (ulonglong)uVar8;
          } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(lStack_28 - local_30 >> 3));
        }
        if (local_30 != 0) {
          FUN_18074b280();
        }
      }
      uVar3 = (ulonglong)(uVar9 + 1);
    } while ((int)(uVar9 + 1) < *(int *)((longlong)param_1 + 0x50c));
  }
  if (0 < *(int *)((longlong)param_1 + 0x564)) {
    uVar3 = uVar7;
    if (*(int *)((longlong)param_1 + 0x564) < 1) goto LAB_1805b3da8;
    do {
      uVar10 = (uint)uVar3;
      lVar12 = *(longlong *)(param_1[0xb2] + (longlong)((int)uVar10 >> 10) * 8);
      lVar2 = (longlong)(int)(*(uint *)(param_1 + 0xb6) & uVar10) * 0x18;
      uVar3 = uVar7;
      if (*(int *)(lVar12 + lVar2) != -1) {
        uVar3 = lVar2 + 8 + lVar12;
      }
LAB_1805b3da8:
      if (uVar3 != 0) {
        local_30 = 0;
        lStack_28 = 0;
        local_20 = 0;
        local_18 = 3;
        plVar5 = *(longlong **)(*(longlong *)(uVar3 + 8) + 0x48);
        (**(code **)(*plVar5 + 0x180))(plVar5,&local_30,0xffffffff);
        uVar3 = uVar7;
        uVar11 = uVar7;
        if (lStack_28 - local_30 >> 3 != 0) {
          do {
            pbVar1 = (byte *)(*(longlong *)(uVar3 + local_30) + 0xfe);
            *pbVar1 = *pbVar1 & 0xf7;
            uVar9 = (int)uVar11 + 1;
            uVar3 = uVar3 + 8;
            uVar11 = (ulonglong)uVar9;
          } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(lStack_28 - local_30 >> 3));
        }
        if (local_30 != 0) {
          FUN_18074b280();
        }
      }
      uVar3 = (ulonglong)(uVar10 + 1);
    } while ((int)(uVar10 + 1) < *(int *)((longlong)param_1 + 0x564));
  }
  if (0 < *(int *)((longlong)param_1 + 0xb4)) {
    uVar3 = uVar7;
    if (*(int *)((longlong)param_1 + 0xb4) < 1) goto LAB_1805b3fda;
    do {
      uVar6 = (uint)uVar3;
      piVar4 = (int *)((longlong)(int)(*(uint *)(param_1 + 0x20) & uVar6) * 0x68 +
                      *(longlong *)(param_1[0x1c] + (longlong)((int)uVar6 >> 10) * 8));
      if ((*piVar4 != -1) && (plVar5 = (longlong *)(piVar4 + 2), plVar5 != (longlong *)0x0)) {
        lVar12 = *(longlong *)(piVar4 + 0x14) - *(longlong *)(piVar4 + 0x12) >> 0x3f;
        uVar3 = uVar7;
        uVar11 = uVar7;
        if ((*(longlong *)(piVar4 + 0x14) - *(longlong *)(piVar4 + 0x12)) / 0x30 + lVar12 != lVar12)
        {
          do {
            pbVar1 = (byte *)(*(longlong *)(uVar3 + 0x18 + *(longlong *)(piVar4 + 0x12)) + 0xfe);
            *pbVar1 = *pbVar1 & 0xf7;
            uVar10 = (int)uVar11 + 1;
            uVar3 = uVar3 + 0x30;
            uVar11 = (ulonglong)uVar10;
          } while ((ulonglong)(longlong)(int)uVar10 <
                   (ulonglong)((*(longlong *)(piVar4 + 0x14) - *(longlong *)(piVar4 + 0x12)) / 0x30)
                  );
        }
        lVar12 = *(longlong *)(piVar4 + 0xc) - *(longlong *)(piVar4 + 10) >> 0x3f;
        uVar3 = uVar7;
        uVar11 = uVar7;
        if ((*(longlong *)(piVar4 + 0xc) - *(longlong *)(piVar4 + 10)) / 0x68 + lVar12 != lVar12) {
          do {
            pbVar1 = (byte *)(*(longlong *)(uVar3 + 8 + *(longlong *)(piVar4 + 10)) + 0xfe);
            *pbVar1 = *pbVar1 & 0xf7;
            uVar10 = (int)uVar11 + 1;
            uVar3 = uVar3 + 0x68;
            uVar11 = (ulonglong)uVar10;
          } while ((ulonglong)(longlong)(int)uVar10 <
                   (ulonglong)((*(longlong *)(piVar4 + 0xc) - *(longlong *)(piVar4 + 10)) / 0x68));
        }
        lVar12 = *plVar5;
        lVar2 = *(longlong *)(piVar4 + 4) - lVar12 >> 0x3f;
        uVar3 = uVar7;
        uVar11 = uVar7;
        if ((*(longlong *)(piVar4 + 4) - lVar12) / 0x68 + lVar2 != lVar2) {
          do {
            pbVar1 = (byte *)(*(longlong *)(uVar3 + 0x48 + lVar12) + 0xfe);
            *pbVar1 = *pbVar1 & 0xf7;
            uVar10 = (int)uVar11 + 1;
            lVar12 = *plVar5;
            uVar3 = uVar3 + 0x68;
            uVar11 = (ulonglong)uVar10;
          } while ((ulonglong)(longlong)(int)uVar10 <
                   (ulonglong)((*(longlong *)(piVar4 + 4) - lVar12) / 0x68));
        }
      }
LAB_1805b3fda:
      uVar3 = (ulonglong)(uVar6 + 1);
    } while ((int)(uVar6 + 1) < *(int *)((longlong)param_1 + 0xb4));
  }
                    /* WARNING: Could not recover jumptable at 0x0001805b4006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))(param_1);
  return;
}




/* FUN_1805b4010 @ 0x1805b4010 */

void FUN_1805b4010(longlong *****param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *****ppppplVar4;
  longlong ****pppplVar5;
  longlong ****pppplVar6;
  longlong *****ppppplVar7;
  undefined8 local_res18;
  longlong *****local_res20;
  longlong *****local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined8 *puStack_100;
  longlong ***local_f8;
  longlong ***local_f0;
  longlong ****local_e8;
  longlong ****local_e0;
  longlong ***local_d8;
  longlong ***local_d0;
  longlong ****local_c8 [2];
  undefined1 *local_b8;
  code *local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 *puStack_a0;
  undefined1 *local_98;
  code *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  undefined1 *local_78;
  code *local_70;
  undefined8 local_68;
  undefined8 *puStack_60;
  undefined1 *local_58;
  code *local_50;
  undefined8 local_48;
  longlong ****local_40;
  longlong ***local_38;
  longlong ***local_30;
  
  local_48 = 0xfffffffffffffffe;
  if (*(char *)(DAT_180d91cf0 + 0x166) != '\0') {
    local_res18 = param_3;
    uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res20 = local_c8;
    local_b8 = &LAB_1805b8100;
    local_b0 = FUN_1805b80a0;
    local_c8[0] = (longlong ****)param_1;
    ppppplVar4 = (longlong *****)simple_task_construct(uVar3,local_c8);
    local_40 = (longlong ****)ppppplVar4;
    if (ppppplVar4 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar4)[5])(ppppplVar4);
    }
    uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res20 = (longlong *****)&local_a8;
    puStack_100 = &local_res18;
    local_98 = &LAB_1805b8060;
    local_90 = FUN_1805b8000;
    local_108._0_4_ = SUB84(param_1,0);
    uVar1 = (undefined4)local_108;
    local_108._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
    uVar2 = local_108._4_4_;
    local_a8 = (undefined4)local_108;
    uStack_a4 = local_108._4_4_;
    local_108 = param_1;
    puStack_a0 = puStack_100;
    pppplVar5 = (longlong ****)simple_task_construct(uVar3,&local_a8);
    local_38 = (longlong ***)pppplVar5;
    if (pppplVar5 != (longlong ****)0x0) {
      (*(code *)(*pppplVar5)[5])(pppplVar5);
    }
    uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res20 = (longlong *****)&local_88;
    puStack_100 = &local_res18;
    local_78 = &LAB_1805b7fc0;
    local_70 = FUN_1805b7f40;
    local_88 = uVar1;
    uStack_84 = uVar2;
    local_108 = param_1;
    puStack_80 = puStack_100;
    pppplVar6 = (longlong ****)simple_task_construct(uVar3,&local_88);
    local_30 = (longlong ***)pppplVar6;
    if (pppplVar6 != (longlong ****)0x0) {
      (*(code *)(*pppplVar6)[5])(pppplVar6);
    }
    uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_res20 = (longlong *****)&local_68;
    puStack_110 = &local_res18;
    local_58 = &LAB_1805b7f00;
    local_50 = FUN_1805b7e30;
    local_68._0_4_ = uVar1;
    local_68._4_4_ = uVar2;
    local_118 = param_1;
    puStack_60 = puStack_110;
    ppppplVar7 = (longlong *****)simple_task_construct(uVar3,&local_68);
    local_108 = ppppplVar7;
    if (ppppplVar7 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar7)[5])(ppppplVar7);
    }
    uVar3 = DAT_180d8dce8;
    if (*(int *)(DAT_180d95e50 + 0x380) == 0) {
      local_118 = (longlong *****)&local_res20;
      local_res20 = ppppplVar4;
      if (ppppplVar4 != (longlong *****)0x0) {
        (*(code *)(*ppppplVar4)[5])(ppppplVar4);
      }
      thread_pool_submit_task(uVar3,&local_res20);
      uVar3 = DAT_180d8dce8;
      local_118 = (longlong *****)&local_f8;
      local_f8 = (longlong ***)pppplVar6;
      if (pppplVar6 != (longlong ****)0x0) {
        (*(code *)(*pppplVar6)[5])(pppplVar6);
      }
      thread_pool_submit_task(uVar3,&local_f8);
      uVar3 = DAT_180d8dce8;
      local_res20 = (longlong *****)&local_f0;
      local_f0 = (longlong ***)pppplVar5;
      if (pppplVar5 != (longlong ****)0x0) {
        (*(code *)(*pppplVar5)[5])(pppplVar5);
      }
      thread_pool_submit_task(uVar3,&local_f0);
      uVar3 = DAT_180d8dce8;
      local_res20 = &local_e8;
      local_e8 = (longlong ****)ppppplVar7;
      if (ppppplVar7 != (longlong *****)0x0) {
        (*(code *)(*ppppplVar7)[5])(ppppplVar7);
      }
      thread_pool_submit_task(uVar3,&local_e8);
      uVar3 = DAT_180d8dce8;
      local_res20 = &local_e0;
      local_e0 = (longlong ****)ppppplVar4;
      if (ppppplVar4 != (longlong *****)0x0) {
        (*(code *)(*ppppplVar4)[5])(ppppplVar4);
      }
      worker_thread_run_loop_1800654c0(uVar3,&local_e0,0);
      uVar3 = DAT_180d8dce8;
      local_res20 = (longlong *****)&local_d8;
      local_d8 = (longlong ***)pppplVar6;
      if (pppplVar6 != (longlong ****)0x0) {
        (*(code *)(*pppplVar6)[5])(pppplVar6);
      }
      worker_thread_run_loop_1800654c0(uVar3,&local_d8,0);
      uVar3 = DAT_180d8dce8;
      local_res20 = (longlong *****)&local_d0;
      local_d0 = (longlong ***)pppplVar5;
      if (pppplVar5 != (longlong ****)0x0) {
        (*(code *)(*pppplVar5)[5])(pppplVar5);
      }
      worker_thread_run_loop_1800654c0(uVar3,&local_d0,0);
      uVar3 = DAT_180d8dce8;
      local_res20 = (longlong *****)&local_118;
      local_118 = ppppplVar7;
      if (ppppplVar7 != (longlong *****)0x0) {
        (*(code *)(*ppppplVar7)[5])(ppppplVar7);
      }
      worker_thread_run_loop_1800654c0(uVar3,&local_118,0);
    }
    else {
      (*(code *)(*ppppplVar4)[0xd])(ppppplVar4);
      (*(code *)(*pppplVar6)[0xd])(pppplVar6);
      (*(code *)(*pppplVar5)[0xd])(pppplVar5);
      (*(code *)(*ppppplVar7)[0xd])(ppppplVar7);
      if ((*ppppplVar4)[0xf] == (longlong ***)concurrent_task_cancel) {
        LOCK();
        *(undefined1 *)(ppppplVar4 + 3) = 1;
        UNLOCK();
        concurrent_task_signal_cancel(ppppplVar4 + 5);
      }
      else {
        (*(code *)(*ppppplVar4)[0xf])(ppppplVar4);
      }
      if ((*pppplVar6)[0xf] == (longlong **)concurrent_task_cancel) {
        LOCK();
        *(undefined1 *)(pppplVar6 + 3) = 1;
        UNLOCK();
        concurrent_task_signal_cancel(pppplVar6 + 5);
      }
      else {
        (*(code *)(*pppplVar6)[0xf])(pppplVar6);
      }
      if ((*pppplVar5)[0xf] == (longlong **)concurrent_task_cancel) {
        LOCK();
        *(undefined1 *)(pppplVar5 + 3) = 1;
        UNLOCK();
        concurrent_task_signal_cancel(pppplVar5 + 5);
      }
      else {
        (*(code *)(*pppplVar5)[0xf])(pppplVar5);
      }
      if ((*ppppplVar7)[0xf] == (longlong ***)concurrent_task_cancel) {
        LOCK();
        *(undefined1 *)(ppppplVar7 + 3) = 1;
        UNLOCK();
        concurrent_task_signal_cancel(ppppplVar7 + 5);
      }
      else {
        (*(code *)(*ppppplVar7)[0xf])(ppppplVar7);
      }
    }
    if (ppppplVar7 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar7)[7])(ppppplVar7);
    }
    if (pppplVar6 != (longlong ****)0x0) {
      (*(code *)(*pppplVar6)[7])(pppplVar6);
    }
    if (pppplVar5 != (longlong ****)0x0) {
      (*(code *)(*pppplVar5)[7])(pppplVar5);
    }
    if (ppppplVar4 != (longlong *****)0x0) {
      (*(code *)(*ppppplVar4)[7])(ppppplVar4);
    }
  }
  return;
}




/* copy_agent_visuals @ 0x1805b44e0 */

void copy_agent_visuals(longlong param_1,longlong param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  char *_Str;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined1 *_Src;
  uint *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 extraout_XMM0_Da;
  char local_res18 [8];
  uint local_res20;
  undefined8 uVar21;
  undefined **local_80;
  char *local_78;
  uint local_70;
  ulonglong local_68;
  longlong local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  char *pcVar10;
  
  uVar21 = 0xfffffffffffffffe;
  local_60 = 0;
  lStack_58 = 0;
  uVar13 = 0;
  local_50 = 0;
  local_48 = 3;
  FUN_180351b90(&local_60);
  local_res20 = 0;
  if (0 < *(int *)(param_1 + 0x2acc)) {
    do {
      uVar18 = 0;
      lStack_58 = local_60;
      FUN_1803439c0(*(undefined8 *)
                     (*(longlong *)
                       (*(longlong *)(param_1 + 11000) + (longlong)((int)(uint)uVar13 >> 10) * 8) +
                      8 + (longlong)(int)(*(uint *)(param_1 + 0x2b18) & (uint)uVar13) * 0xd8),
                    &local_60,CONCAT71((int7)(uVar13 >> 8),1),0xffffffff,uVar21);
      uVar13 = uVar18;
      if (lStack_58 - local_60 >> 3 != 0) {
        do {
          pcVar5 = (char *)0x0;
          puVar2 = *(undefined1 **)(*(longlong *)(uVar18 + local_60) + 0x18);
          _Src = &DAT_180a6d643;
          if (puVar2 != (undefined1 *)0x0) {
            _Src = puVar2;
          }
          local_80 = rglVarString::vftable;
          local_68 = 0;
          local_78 = (char *)0x0;
          local_70 = 0;
          _Str = pcVar5;
          if (_Src != (undefined1 *)0x0) {
            pcVar9 = (char *)0xffffffffffffffff;
            do {
              pcVar10 = pcVar9;
              pcVar9 = pcVar10 + 1;
            } while (_Src[(longlong)pcVar9] != '\0');
            if ((int)pcVar9 != 0) {
              uVar20 = (int)pcVar10 + 2;
              uVar19 = uVar20;
              if ((int)uVar20 < 0x10) {
                uVar19 = 0x10;
              }
              _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar19,0x13);
              *_Str = '\0';
              uVar15 = (ulonglong)_Str & 0xffffffffffc00000;
              if (uVar15 == 0) {
                uVar19 = 0;
              }
              else {
                lVar6 = ((longlong)_Str - uVar15 >> 0x10) * 0x50 + 0x80 + uVar15;
                puVar11 = (uint *)(lVar6 - (ulonglong)*(uint *)(lVar6 + 4));
                if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
                  uVar19 = puVar11[7];
                  if (0x3ffffff < uVar19) {
                    uVar19 = *puVar11 << 0x10;
                  }
                }
                else {
                  uVar19 = puVar11[7];
                  if (uVar19 < 0x4000000) {
                    uVar16 = (ulonglong)uVar19;
                  }
                  else {
                    uVar16 = (ulonglong)*puVar11 << 0x10;
                  }
                  if (0x3ffffff < uVar19) {
                    uVar19 = *puVar11 << 0x10;
                  }
                  uVar19 = uVar19 - (int)(((longlong)_Str -
                                          (((longlong)((longlong)puVar11 + (-0x80 - uVar15)) / 0x50)
                                           * 0x10000 + uVar15)) % uVar16);
                }
              }
              local_68 = CONCAT44(local_68._4_4_,uVar19);
              local_78 = _Str;
              memcpy(_Str,_Src,(ulonglong)uVar20);
              pcVar5 = pcVar9;
            }
            local_70 = (uint)pcVar5;
          }
          uVar17 = 0;
          iVar3 = (int)local_78;
          while ((uVar19 = (uint)pcVar5, 0 < (int)uVar19 &&
                 (pcVar5 = strstr(_Str,"(copy)"), pcVar5 != (char *)0x0))) {
            iVar14 = 6;
            iVar4 = (int)pcVar5 - iVar3;
            if (uVar19 < iVar4 + 6U) {
              iVar14 = uVar19 - iVar4;
            }
            uVar20 = iVar4 + iVar14;
            if (uVar20 < uVar19) {
              pcVar5 = _Str + (int)uVar20;
              uVar15 = (ulonglong)(uVar19 - uVar20);
              do {
                pcVar5[-(longlong)iVar14] = *pcVar5;
                pcVar5 = pcVar5 + 1;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
            local_70 = uVar19 - iVar14;
            pcVar5 = (char *)(ulonglong)local_70;
            pcVar5[(longlong)_Str] = '\0';
          }
          lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
          FUN_180722e70(lVar6 + 0x20,&local_80);
          lVar7 = string_map_find_node(param_2,local_res18,lVar6 + 0x20);
          if (local_res18[0] == '\0') {
            varstring_node_free(extraout_XMM0_Da,lVar6);
          }
          else {
            if (lVar7 != param_2) {
              if (*(int *)(lVar7 + 0x30) == 0) {
LAB_1805b47f7:
                uVar17 = 1;
              }
              else if (*(int *)(lVar6 + 0x30) != 0) {
                pbVar8 = *(byte **)(lVar7 + 0x28);
                lVar12 = *(longlong *)(lVar6 + 0x28) - (longlong)pbVar8;
                do {
                  bVar1 = *pbVar8;
                  uVar19 = (uint)pbVar8[lVar12];
                  if (bVar1 != uVar19) break;
                  pbVar8 = pbVar8 + 1;
                } while (uVar19 != 0);
                if ((int)(bVar1 - uVar19) < 1) goto LAB_1805b47f7;
              }
            }
            FUN_1807727b0(lVar6,lVar7,param_2,uVar17);
            *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
          }
          local_80 = rglVarString::vftable;
          if (_Str != (char *)0x0) {
            FUN_18074b280(_Str);
          }
          local_78 = (char *)0x0;
          local_68 = local_68 & 0xffffffff00000000;
          local_80 = rglString_base::vftable;
          uVar19 = (int)uVar13 + 1;
          uVar18 = uVar18 + 8;
          uVar13 = (ulonglong)uVar19;
        } while ((ulonglong)(longlong)(int)uVar19 < (ulonglong)(lStack_58 - local_60 >> 3));
      }
      local_res20 = local_res20 + 1;
      uVar13 = (ulonglong)local_res20;
    } while ((int)local_res20 < *(int *)(param_1 + 0x2acc));
  }
  if (local_60 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805b48c0 @ 0x1805b48c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1805b48c0(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  float fVar2;
  char cVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulonglong *_Dst;
  void *pvVar13;
  ulonglong *puVar14;
  ulonglong *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  ulonglong *puVar18;
  longlong lVar19;
  undefined1 *puVar20;
  size_t _Size;
  longlong lVar21;
  longlong lVar22;
  undefined1 *puVar23;
  void *_Src;
  float *pfVar24;
  int iVar25;
  char cVar26;
  char cVar27;
  ulonglong uVar28;
  undefined1 auStack_168 [32];
  ulonglong *local_148;
  char cStack_140;
  undefined7 uStack_13f;
  undefined8 local_138;
  undefined8 uStack_130;
  ulonglong local_128;
  undefined1 local_118 [189];
  undefined1 local_5b [3];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  pvVar13 = *(void **)(param_1 + 0x70);
  _Src = *(void **)(param_1 + 0x68);
  _Dst = (ulonglong *)0x0;
  iVar25 = (int)(((longlong)pvVar13 - (longlong)_Src) / 0x28);
  if ((iVar25 == 0) &&
     (uVar28 = (ulonglong)
               (int)(*(longlong *)(DAT_180d91db8 + 0x308) - *(longlong *)(DAT_180d91db8 + 0x300) >>
                    3),
     (ulonglong)((*(longlong *)(param_1 + 0x78) - (longlong)_Src) / 0x28) < uVar28)) {
    puVar10 = _Dst;
    if (uVar28 != 0) {
      puVar10 = (ulonglong *)
                crash_write_memory_dump_core(DAT_180d9d9a8,uVar28 * 0x28,*(undefined1 *)(param_1 + 0x80));
      _Src = *(void **)(param_1 + 0x68);
      pvVar13 = *(void **)(param_1 + 0x70);
    }
    puVar14 = puVar10;
    if (_Src != pvVar13) {
      _Size = (longlong)pvVar13 - (longlong)_Src;
      pvVar13 = memmove(puVar10,_Src,_Size);
      _Src = *(void **)(param_1 + 0x68);
      puVar14 = (ulonglong *)((longlong)pvVar13 + ((longlong)_Size / 0x28) * 0x28);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280(_Src);
    }
    *(ulonglong **)(param_1 + 0x68) = puVar10;
    *(ulonglong **)(param_1 + 0x70) = puVar14;
    *(ulonglong **)(param_1 + 0x78) = puVar10 + uVar28 * 5;
  }
  if (0 < iVar25) {
    puVar10 = (ulonglong *)(*(longlong *)(param_1 + 0x68) + 0x20);
    puVar14 = _Dst;
    puVar15 = _Dst;
    do {
      if (*puVar10 == param_2) {
        return *(longlong *)(param_1 + 0x68) + (longlong)(int)puVar15 * 0x28;
      }
      puVar15 = (ulonglong *)(ulonglong)((int)puVar15 + 1);
      puVar14 = (ulonglong *)((longlong)puVar14 + 1);
      puVar10 = puVar10 + 5;
    } while ((longlong)puVar14 < (longlong)iVar25);
  }
  puVar20 = local_118;
  lVar21 = 0x40;
  do {
    FUN_1805b51a0(puVar20);
    puVar20 = puVar20 + 3;
    lVar21 = lVar21 + -1;
  } while (lVar21 != 0);
  cVar26 = '\0';
  cVar27 = *(char *)(param_2 + 0x148) + -1;
  if (-1 < cVar27) {
    lVar22 = (longlong)cVar27 * 0x1b0;
    puVar20 = local_118 + (longlong)cVar27 * 3 + 2;
    lVar21 = DAT_180da4d00;
    iVar25 = (int)DAT_180da4d08;
    do {
      lVar19 = *(longlong *)(param_2 + 0x140);
      if (0.0 < *(float *)(lVar19 + 0x158 + lVar22)) {
        cVar3 = *(char *)(lVar19 + 0x104 + lVar22);
        if (cVar3 == -1) {
          puVar17 = *(undefined1 **)(*(longlong *)(lVar19 + 0x180 + lVar22) + 8);
          puVar23 = &DAT_180a6d643;
          if (puVar17 != (undefined1 *)0x0) {
            puVar23 = puVar17;
          }
          puVar17 = &DAT_180a6d643;
          if (*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) {
            puVar17 = *(undefined1 **)(param_2 + 0x18);
          }
          FUN_180722320("Collidable agent skeleton model bones must have a bone part type!\n%s skeleton model\'s %s bone does not have a bone part type!\nEither set a type or make collision body radius zero to make it non-collidable from skeleton editor"
                        ,puVar17,puVar23);
          lVar21 = DAT_180da4d00;
          iVar25 = (int)DAT_180da4d08;
        }
        else {
          puVar10 = _Dst;
          if (0 < iVar25) {
            puVar14 = _Dst;
            puVar15 = _Dst;
            puVar18 = _Dst;
            do {
              if (*(char *)((longlong)puVar14 + lVar21) == cVar3) {
                puVar10 = (ulonglong *)(lVar21 + (longlong)(int)puVar18 * 3);
                break;
              }
              puVar18 = (ulonglong *)(ulonglong)((int)puVar18 + 1);
              puVar15 = (ulonglong *)((longlong)puVar15 + 1);
              puVar14 = (ulonglong *)((longlong)puVar14 + 3);
            } while ((longlong)puVar15 < (longlong)iVar25);
          }
          puVar20[-2] = *(undefined1 *)((longlong)puVar10 + 1);
          *puVar20 = *(undefined1 *)((longlong)puVar10 + 2);
        }
        puVar20[-1] = cVar27;
        cVar26 = cVar26 + '\x01';
      }
      lVar22 = lVar22 + -0x1b0;
      puVar20 = puVar20 + -3;
      cVar27 = cVar27 + -1;
    } while (-1 < cVar27);
  }
  FUN_1805b79d0(local_118,local_5b);
  uVar28 = (ulonglong)cVar26;
  puVar10 = _Dst;
  if (cVar26 != '\0') {
    puVar10 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar28 * 0x30,3);
    puVar14 = puVar10 + 4;
    puVar15 = _Dst;
    do {
      uVar9 = _UNK_180ae266c;
      uVar8 = DAT_180ae2668;
      uVar7 = DAT_180ae2664;
      uVar16 = (int)puVar15 + 1;
      puVar15 = (ulonglong *)(ulonglong)uVar16;
      *(undefined4 *)(puVar14 + -4) = DAT_180ae2660;
      *(undefined4 *)((longlong)puVar14 + -0x1c) = uVar7;
      *(undefined4 *)(puVar14 + -3) = uVar8;
      *(undefined4 *)((longlong)puVar14 + -0x14) = uVar9;
      uVar5 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      uVar6 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      *puVar14 = 0;
      *(undefined4 *)(puVar14 + 1) = 0;
      *(undefined2 *)((longlong)puVar14 + 0xc) = 0xffff;
      *(undefined1 *)((longlong)puVar14 + 0xe) = 0;
      puVar14[-2] = uVar5;
      puVar14[-1] = uVar6;
      puVar14 = puVar14 + 6;
    } while ((ulonglong)(longlong)(int)uVar16 < uVar28);
  }
  puVar14 = _Dst;
  if (3 < (longlong)uVar28) {
    puVar20 = local_118;
    lVar21 = (uVar28 - 4 >> 2) + 1;
    pfVar24 = (float *)(puVar10 + 3);
    puVar14 = (ulonglong *)(lVar21 * 4);
    do {
      lVar22 = *(longlong *)(param_2 + 0x140);
      cVar27 = puVar20[1];
      lVar19 = (longlong)cVar27 * 0x1b0;
      puVar1 = (undefined8 *)(lVar19 + 0x138 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + -6) = *puVar1;
      *(undefined8 *)(pfVar24 + -4) = uVar4;
      puVar1 = (undefined8 *)(lVar19 + 0x148 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + -2) = *puVar1;
      *(undefined8 *)pfVar24 = uVar4;
      pfVar24[2] = *(float *)(lVar19 + 0x158 + lVar22);
      fVar2 = *(float *)(lVar19 + 0x17c + lVar22);
      pfVar24[3] = fVar2;
      *(char *)(pfVar24 + 5) = cVar27;
      pfVar24[4] = SQRT((pfVar24[-2] - pfVar24[-6]) * (pfVar24[-2] - pfVar24[-6]) +
                        (pfVar24[-1] - pfVar24[-5]) * (pfVar24[-1] - pfVar24[-5]) +
                        (*pfVar24 - pfVar24[-4]) * (*pfVar24 - pfVar24[-4])) + fVar2 + fVar2;
      *(undefined1 *)((longlong)pfVar24 + 0x15) = *puVar20;
      *(undefined1 *)((longlong)pfVar24 + 0x16) = puVar20[2];
      lVar22 = *(longlong *)(param_2 + 0x140);
      cVar27 = puVar20[4];
      lVar19 = (longlong)cVar27 * 0x1b0;
      puVar1 = (undefined8 *)(lVar19 + 0x138 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + 6) = *puVar1;
      *(undefined8 *)(pfVar24 + 8) = uVar4;
      puVar1 = (undefined8 *)(lVar19 + 0x148 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + 10) = *puVar1;
      *(undefined8 *)(pfVar24 + 0xc) = uVar4;
      pfVar24[0xe] = *(float *)(lVar19 + 0x158 + lVar22);
      fVar2 = *(float *)(lVar19 + 0x17c + lVar22);
      pfVar24[0xf] = fVar2;
      *(char *)(pfVar24 + 0x11) = cVar27;
      pfVar24[0x10] =
           SQRT((pfVar24[10] - pfVar24[6]) * (pfVar24[10] - pfVar24[6]) +
                (pfVar24[0xb] - pfVar24[7]) * (pfVar24[0xb] - pfVar24[7]) +
                (pfVar24[0xc] - pfVar24[8]) * (pfVar24[0xc] - pfVar24[8])) + fVar2 + fVar2;
      *(undefined1 *)((longlong)pfVar24 + 0x45) = puVar20[3];
      *(undefined1 *)((longlong)pfVar24 + 0x46) = puVar20[5];
      lVar22 = *(longlong *)(param_2 + 0x140);
      cVar27 = puVar20[7];
      lVar19 = (longlong)cVar27 * 0x1b0;
      puVar1 = (undefined8 *)(lVar19 + 0x138 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + 0x12) = *puVar1;
      *(undefined8 *)(pfVar24 + 0x14) = uVar4;
      puVar1 = (undefined8 *)(lVar19 + 0x148 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + 0x16) = *puVar1;
      *(undefined8 *)(pfVar24 + 0x18) = uVar4;
      pfVar24[0x1a] = *(float *)(lVar19 + 0x158 + lVar22);
      fVar2 = *(float *)(lVar19 + 0x17c + lVar22);
      pfVar24[0x1b] = fVar2;
      *(char *)(pfVar24 + 0x1d) = cVar27;
      pfVar24[0x1c] =
           SQRT((pfVar24[0x16] - pfVar24[0x12]) * (pfVar24[0x16] - pfVar24[0x12]) +
                (pfVar24[0x17] - pfVar24[0x13]) * (pfVar24[0x17] - pfVar24[0x13]) +
                (pfVar24[0x18] - pfVar24[0x14]) * (pfVar24[0x18] - pfVar24[0x14])) + fVar2 + fVar2;
      *(undefined1 *)((longlong)pfVar24 + 0x75) = puVar20[6];
      *(undefined1 *)((longlong)pfVar24 + 0x76) = puVar20[8];
      lVar22 = *(longlong *)(param_2 + 0x140);
      cVar27 = puVar20[10];
      lVar19 = (longlong)cVar27 * 0x1b0;
      puVar1 = (undefined8 *)(lVar19 + 0x138 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + 0x1e) = *puVar1;
      *(undefined8 *)(pfVar24 + 0x20) = uVar4;
      puVar1 = (undefined8 *)(lVar19 + 0x148 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + 0x22) = *puVar1;
      *(undefined8 *)(pfVar24 + 0x24) = uVar4;
      pfVar24[0x26] = *(float *)(lVar19 + 0x158 + lVar22);
      fVar2 = *(float *)(lVar19 + 0x17c + lVar22);
      pfVar24[0x27] = fVar2;
      *(char *)(pfVar24 + 0x29) = cVar27;
      pfVar24[0x28] =
           SQRT((pfVar24[0x22] - pfVar24[0x1e]) * (pfVar24[0x22] - pfVar24[0x1e]) +
                (pfVar24[0x23] - pfVar24[0x1f]) * (pfVar24[0x23] - pfVar24[0x1f]) +
                (pfVar24[0x24] - pfVar24[0x20]) * (pfVar24[0x24] - pfVar24[0x20])) + fVar2 + fVar2;
      *(undefined1 *)((longlong)pfVar24 + 0xa5) = puVar20[9];
      puVar17 = puVar20 + 0xb;
      puVar20 = puVar20 + 0xc;
      *(undefined1 *)((longlong)pfVar24 + 0xa6) = *puVar17;
      pfVar24 = pfVar24 + 0x30;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
  if ((longlong)puVar14 < (longlong)uVar28) {
    puVar20 = local_118 + (longlong)puVar14 * 3;
    pfVar24 = (float *)(puVar10 + (longlong)puVar14 * 6 + 3);
    lVar21 = uVar28 - (longlong)puVar14;
    do {
      lVar22 = *(longlong *)(param_2 + 0x140);
      cVar27 = puVar20[1];
      lVar19 = (longlong)cVar27 * 0x1b0;
      puVar1 = (undefined8 *)(lVar19 + 0x138 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + -6) = *puVar1;
      *(undefined8 *)(pfVar24 + -4) = uVar4;
      puVar1 = (undefined8 *)(lVar19 + 0x148 + lVar22);
      uVar4 = puVar1[1];
      *(undefined8 *)(pfVar24 + -2) = *puVar1;
      *(undefined8 *)pfVar24 = uVar4;
      pfVar24[2] = *(float *)(lVar19 + 0x158 + lVar22);
      fVar2 = *(float *)(lVar19 + 0x17c + lVar22);
      pfVar24[3] = fVar2;
      *(char *)(pfVar24 + 5) = cVar27;
      pfVar24[4] = SQRT((pfVar24[-2] - pfVar24[-6]) * (pfVar24[-2] - pfVar24[-6]) +
                        (pfVar24[-1] - pfVar24[-5]) * (pfVar24[-1] - pfVar24[-5]) +
                        (*pfVar24 - pfVar24[-4]) * (*pfVar24 - pfVar24[-4])) + fVar2 + fVar2;
      *(undefined1 *)((longlong)pfVar24 + 0x15) = *puVar20;
      puVar17 = puVar20 + 2;
      puVar20 = puVar20 + 3;
      *(undefined1 *)((longlong)pfVar24 + 0x16) = *puVar17;
      pfVar24 = pfVar24 + 0xc;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
  puVar11 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x34,4,3);
  uVar9 = _UNK_180ae266c;
  uVar8 = DAT_180ae2668;
  uVar7 = DAT_180ae2664;
  *puVar11 = DAT_180ae2660;
  puVar11[1] = uVar7;
  puVar11[2] = uVar8;
  puVar11[3] = uVar9;
  uVar9 = _UNK_180ae266c;
  uVar8 = DAT_180ae2668;
  uVar7 = DAT_180ae2664;
  puVar11[4] = DAT_180ae2660;
  puVar11[5] = uVar7;
  puVar11[6] = uVar8;
  puVar11[7] = uVar9;
  aabb_compute_bounding_sphere(puVar11);
  puVar12 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x34,4,3);
  uVar9 = _UNK_180ae266c;
  uVar8 = DAT_180ae2668;
  uVar7 = DAT_180ae2664;
  *puVar12 = DAT_180ae2660;
  puVar12[1] = uVar7;
  puVar12[2] = uVar8;
  puVar12[3] = uVar9;
  uVar9 = _UNK_180ae266c;
  uVar8 = DAT_180ae2668;
  uVar7 = DAT_180ae2664;
  puVar12[4] = DAT_180ae2660;
  puVar12[5] = uVar7;
  puVar12[6] = uVar8;
  puVar12[7] = uVar9;
  uStack_130 = aabb_compute_bounding_sphere(puVar12);
  puVar14 = *(ulonglong **)(param_1 + 0x70);
  if (puVar14 < *(ulonglong **)(param_1 + 0x78)) {
    *(ulonglong **)(param_1 + 0x70) = puVar14 + 5;
    *puVar14 = (ulonglong)puVar10;
    puVar14[1] = CONCAT71(uStack_13f,cVar26);
    puVar14[2] = (ulonglong)puVar11;
    puVar14[3] = uStack_130;
    puVar14[4] = param_2;
    goto LAB_1805b516a;
  }
  puVar15 = *(ulonglong **)(param_1 + 0x68);
  lVar21 = ((longlong)puVar14 - (longlong)puVar15) / 0x28;
  local_148 = puVar10;
  cStack_140 = cVar26;
  local_138 = puVar11;
  local_128 = param_2;
  if (lVar21 == 0) {
    lVar21 = 1;
LAB_1805b50c7:
    _Dst = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar21 * 0x28,*(undefined1 *)(param_1 + 0x80));
    puVar15 = *(ulonglong **)(param_1 + 0x68);
    puVar14 = *(ulonglong **)(param_1 + 0x70);
  }
  else {
    lVar21 = lVar21 * 2;
    if (lVar21 != 0) goto LAB_1805b50c7;
  }
  puVar10 = _Dst;
  if (puVar15 != puVar14) {
    pvVar13 = memmove(_Dst,puVar15,(longlong)puVar14 - (longlong)puVar15);
    puVar10 = (ulonglong *)
              ((longlong)pvVar13 + (((longlong)puVar14 - (longlong)puVar15) / 0x28) * 0x28);
  }
  *puVar10 = (ulonglong)local_148;
  puVar10[1] = CONCAT71(uStack_13f,cStack_140);
  *(undefined4 *)(puVar10 + 2) = (undefined4)local_138;
  *(undefined4 *)((longlong)puVar10 + 0x14) = local_138._4_4_;
  *(undefined4 *)(puVar10 + 3) = (undefined4)uStack_130;
  *(undefined4 *)((longlong)puVar10 + 0x1c) = uStack_130._4_4_;
  puVar10[4] = local_128;
  if (*(longlong *)(param_1 + 0x68) != 0) {
    FUN_18074b280();
  }
  *(ulonglong **)(param_1 + 0x68) = _Dst;
  *(ulonglong **)(param_1 + 0x70) = puVar10 + 5;
  *(ulonglong **)(param_1 + 0x78) = _Dst + lVar21 * 5;
LAB_1805b516a:
  return *(longlong *)(param_1 + 0x70) + -0x28;
}




/* FUN_1805b51a0 @ 0x1805b51a0 */

undefined2 * FUN_1805b51a0(undefined2 *param_1)

{
  *param_1 = 0xffff;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}




/* FUN_1805b51b0 @ 0x1805b51b0 */

uint FUN_1805b51b0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4) & 0xfffffffffffffffcU) == 0) {
    FUN_1805b5aa0();
  }
  uVar2 = *(uint *)(*(longlong *)(param_1 + 6) + -4);
  *(uint **)(param_1 + 6) = (uint *)(*(longlong *)(param_1 + 6) + -4);
  iVar3 = param_1[1];
  if (param_1[1] <= (int)uVar2) {
    iVar3 = uVar2 + 1;
  }
  param_1[1] = iVar3;
  piVar1 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0xc) + (longlong)((int)uVar2 >> 10) * 8) +
                  (longlong)(int)(param_1[0x14] & uVar2) * 0xc);
  iVar3 = *param_1;
  *param_1 = iVar3 + 1;
  *piVar1 = iVar3;
  piVar1[1] = uVar2;
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = 0;
  }
  return uVar2;
}




/* FUN_1805b5230 @ 0x1805b5230 */

uint FUN_1805b5230(int *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  if ((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4) & 0xfffffffffffffffcU) == 0) {
    FUN_1805b5ce0();
  }
  uVar1 = *(uint *)(*(longlong *)(param_1 + 6) + -4);
  *(uint **)(param_1 + 6) = (uint *)(*(longlong *)(param_1 + 6) + -4);
  iVar3 = param_1[1];
  if (param_1[1] <= (int)uVar1) {
    iVar3 = uVar1 + 1;
  }
  param_1[1] = iVar3;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xc) + (longlong)((int)uVar1 >> 10) * 8);
  lVar4 = (longlong)(int)(param_1[0x14] & uVar1);
  iVar3 = *param_1;
  *param_1 = iVar3 + 1;
  *(int *)(lVar2 + lVar4 * 0x28) = iVar3;
  *(uint *)(lVar2 + 4 + lVar4 * 0x28) = uVar1;
  puVar5 = (undefined8 *)(lVar4 * 0x28 + 8 + lVar2);
  *puVar5 = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *(undefined4 *)(puVar5 + 3) = 0;
  return uVar1;
}




/* FUN_1805b52e0 @ 0x1805b52e0 */

uint FUN_1805b52e0(int *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  if ((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4) & 0xfffffffffffffffcU) == 0) {
    FUN_1805b5f20();
  }
  uVar1 = *(uint *)(*(longlong *)(param_1 + 6) + -4);
  *(uint **)(param_1 + 6) = (uint *)(*(longlong *)(param_1 + 6) + -4);
  iVar3 = param_1[1];
  if (param_1[1] <= (int)uVar1) {
    iVar3 = uVar1 + 1;
  }
  param_1[1] = iVar3;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xc) + (longlong)((int)uVar1 >> 10) * 8);
  lVar4 = (longlong)(int)(param_1[0x14] & uVar1);
  iVar3 = *param_1;
  *param_1 = iVar3 + 1;
  *(int *)(lVar2 + lVar4 * 0x18) = iVar3;
  *(uint *)(lVar2 + 4 + lVar4 * 0x18) = uVar1;
  puVar5 = (undefined8 *)(lVar4 * 0x18 + 8 + lVar2);
  *puVar5 = 0;
  puVar5[1] = 0;
  return uVar1;
}




/* FUN_1805b5380 @ 0x1805b5380 */

undefined8 * FUN_1805b5380(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 3;
  *(undefined4 *)(param_1 + 10) = 0x3ff;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0x400;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}




/* FUN_1805b53f0 @ 0x1805b53f0 */

void FUN_1805b53f0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *_Dst;
  longlong *plVar3;
  int *_Dst_00;
  void *pvVar4;
  int *piVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0x68,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar2;
    goto LAB_1805b54cc;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b545e:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b545e;
    _Dst = (longlong *)0x0;
  }
  plVar3 = _Dst;
  if (_Src != plVar6) {
    pvVar4 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar3 = (longlong *)((longlong)pvVar4 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar3 = lVar2;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar3 + 1;
LAB_1805b54cc:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar1 = iVar7 + -1;
  lVar11 = (longlong)iVar1;
  if (-1 < iVar1) {
    puVar10 = (undefined4 *)(lVar11 * 0x68 + lVar2);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar1;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar2 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar2 == 0) {
          lVar2 = 1;
LAB_1805b5565:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar2 = lVar2 * 2;
          if (lVar2 != 0) goto LAB_1805b5565;
          _Dst_00 = (int *)0x0;
        }
        piVar5 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar4 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar5 = (int *)((longlong)pvVar4 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar5 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar2;
        *(int **)(param_1 + 0x18) = piVar5 + 1;
      }
      puVar10 = puVar10 + -0x1a;
      iVar1 = iVar1 + -1;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b5620 @ 0x1805b5620 */

void FUN_1805b5620(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *_Dst;
  longlong *plVar3;
  int *_Dst_00;
  void *pvVar4;
  int *piVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0xd8,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar2;
    goto LAB_1805b56ff;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b5691:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b5691;
    _Dst = (longlong *)0x0;
  }
  plVar3 = _Dst;
  if (_Src != plVar6) {
    pvVar4 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar3 = (longlong *)((longlong)pvVar4 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar3 = lVar2;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar3 + 1;
LAB_1805b56ff:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar1 = iVar7 + -1;
  lVar11 = (longlong)iVar1;
  if (-1 < iVar1) {
    puVar10 = (undefined4 *)(lVar11 * 0xd8 + lVar2);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar1;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar2 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar2 == 0) {
          lVar2 = 1;
LAB_1805b57a5:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar2 = lVar2 * 2;
          if (lVar2 != 0) goto LAB_1805b57a5;
          _Dst_00 = (int *)0x0;
        }
        piVar5 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar4 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar5 = (int *)((longlong)pvVar4 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar5 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar2;
        *(int **)(param_1 + 0x18) = piVar5 + 1;
      }
      puVar10 = puVar10 + -0x36;
      iVar1 = iVar1 + -1;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b5860 @ 0x1805b5860 */

void FUN_1805b5860(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *_Dst;
  longlong *plVar3;
  int *_Dst_00;
  void *pvVar4;
  int *piVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0x30,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar2;
    goto LAB_1805b5940;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b58d2:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b58d2;
    _Dst = (longlong *)0x0;
  }
  plVar3 = _Dst;
  if (_Src != plVar6) {
    pvVar4 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar3 = (longlong *)((longlong)pvVar4 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar3 = lVar2;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar3 + 1;
LAB_1805b5940:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar1 = iVar7 + -1;
  lVar11 = (longlong)iVar1;
  if (-1 < iVar1) {
    puVar10 = (undefined4 *)(lVar11 * 0x30 + lVar2);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar1;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar2 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar2 == 0) {
          lVar2 = 1;
LAB_1805b59e5:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar2 = lVar2 * 2;
          if (lVar2 != 0) goto LAB_1805b59e5;
          _Dst_00 = (int *)0x0;
        }
        piVar5 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar4 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar5 = (int *)((longlong)pvVar4 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar5 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar2;
        *(int **)(param_1 + 0x18) = piVar5 + 1;
      }
      puVar10 = puVar10 + -0xc;
      iVar1 = iVar1 + -1;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b5aa0 @ 0x1805b5aa0 */

void FUN_1805b5aa0(longlong param_1)

{
  longlong lVar1;
  longlong *_Dst;
  longlong *plVar2;
  int *_Dst_00;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0xc,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar1;
    goto LAB_1805b5b80;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b5b12:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b5b12;
    _Dst = (longlong *)0x0;
  }
  plVar2 = _Dst;
  if (_Src != plVar6) {
    pvVar3 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar2 = (longlong *)((longlong)pvVar3 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar2 = lVar1;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar2 + 1;
LAB_1805b5b80:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar5 = iVar7 + -1;
  lVar11 = (longlong)iVar5;
  if (-1 < iVar5) {
    puVar10 = (undefined4 *)(lVar1 + lVar11 * 0xc);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar5;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar1 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar1 == 0) {
          lVar1 = 1;
LAB_1805b5c25:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar1 = lVar1 * 2;
          if (lVar1 != 0) goto LAB_1805b5c25;
          _Dst_00 = (int *)0x0;
        }
        piVar4 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar3 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar4 = (int *)((longlong)pvVar3 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar4 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar1;
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x18) = piVar4 + 1;
      }
      iVar5 = iVar5 + -1;
      puVar10 = puVar10 + -3;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b5ce0 @ 0x1805b5ce0 */

void FUN_1805b5ce0(longlong param_1)

{
  longlong lVar1;
  longlong *_Dst;
  longlong *plVar2;
  int *_Dst_00;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0x28,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar1;
    goto LAB_1805b5dc0;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b5d52:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b5d52;
    _Dst = (longlong *)0x0;
  }
  plVar2 = _Dst;
  if (_Src != plVar6) {
    pvVar3 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar2 = (longlong *)((longlong)pvVar3 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar2 = lVar1;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar2 + 1;
LAB_1805b5dc0:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar5 = iVar7 + -1;
  lVar11 = (longlong)iVar5;
  if (-1 < iVar5) {
    puVar10 = (undefined4 *)(lVar1 + lVar11 * 0x28);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar5;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar1 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar1 == 0) {
          lVar1 = 1;
LAB_1805b5e65:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar1 = lVar1 * 2;
          if (lVar1 != 0) goto LAB_1805b5e65;
          _Dst_00 = (int *)0x0;
        }
        piVar4 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar3 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar4 = (int *)((longlong)pvVar3 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar4 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar1;
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x18) = piVar4 + 1;
      }
      iVar5 = iVar5 + -1;
      puVar10 = puVar10 + -10;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b5f20 @ 0x1805b5f20 */

void FUN_1805b5f20(longlong param_1)

{
  longlong lVar1;
  longlong *_Dst;
  longlong *plVar2;
  int *_Dst_00;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0x18,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar1;
    goto LAB_1805b6000;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b5f92:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b5f92;
    _Dst = (longlong *)0x0;
  }
  plVar2 = _Dst;
  if (_Src != plVar6) {
    pvVar3 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar2 = (longlong *)((longlong)pvVar3 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar2 = lVar1;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar2 + 1;
LAB_1805b6000:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar5 = iVar7 + -1;
  lVar11 = (longlong)iVar5;
  if (-1 < iVar5) {
    puVar10 = (undefined4 *)(lVar1 + lVar11 * 0x18);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar5;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar1 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar1 == 0) {
          lVar1 = 1;
LAB_1805b60a5:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar1 = lVar1 * 2;
          if (lVar1 != 0) goto LAB_1805b60a5;
          _Dst_00 = (int *)0x0;
        }
        piVar4 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar3 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar4 = (int *)((longlong)pvVar3 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar4 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar1;
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x18) = piVar4 + 1;
      }
      iVar5 = iVar5 + -1;
      puVar10 = puVar10 + -6;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b6160 @ 0x1805b6160 */

void FUN_1805b6160(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *_Dst;
  longlong *plVar3;
  int *_Dst_00;
  void *pvVar4;
  int *piVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0xc0,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar2;
    goto LAB_1805b6240;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b61d2:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b61d2;
    _Dst = (longlong *)0x0;
  }
  plVar3 = _Dst;
  if (_Src != plVar6) {
    pvVar4 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar3 = (longlong *)((longlong)pvVar4 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar3 = lVar2;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar3 + 1;
LAB_1805b6240:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar1 = iVar7 + -1;
  lVar11 = (longlong)iVar1;
  if (-1 < iVar1) {
    puVar10 = (undefined4 *)(lVar11 * 0xc0 + lVar2);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar1;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar2 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar2 == 0) {
          lVar2 = 1;
LAB_1805b62e5:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar2 = lVar2 * 2;
          if (lVar2 != 0) goto LAB_1805b62e5;
          _Dst_00 = (int *)0x0;
        }
        piVar5 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar4 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar5 = (int *)((longlong)pvVar4 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar5 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar2;
        *(int **)(param_1 + 0x18) = piVar5 + 1;
      }
      puVar10 = puVar10 + -0x30;
      iVar1 = iVar1 + -1;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b63a0 @ 0x1805b63a0 */

void FUN_1805b63a0(longlong param_1)

{
  longlong lVar1;
  longlong *_Dst;
  longlong *plVar2;
  int *_Dst_00;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  longlong *_Src;
  int *_Src_00;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x54) * 0x48,0x17);
  plVar6 = *(longlong **)(param_1 + 0x38);
  _Src = *(longlong **)(param_1 + 0x30);
  lVar8 = (longlong)plVar6 - (longlong)_Src >> 3;
  if (plVar6 < *(longlong **)(param_1 + 0x40)) {
    *(longlong **)(param_1 + 0x38) = plVar6 + 1;
    *plVar6 = lVar1;
    goto LAB_1805b6480;
  }
  if (lVar8 == 0) {
    lVar11 = 1;
LAB_1805b6412:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(param_1 + 0x48));
    _Src = *(longlong **)(param_1 + 0x30);
    plVar6 = *(longlong **)(param_1 + 0x38);
  }
  else {
    lVar11 = lVar8 * 2;
    if (lVar11 != 0) goto LAB_1805b6412;
    _Dst = (longlong *)0x0;
  }
  plVar2 = _Dst;
  if (_Src != plVar6) {
    pvVar3 = memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
    plVar2 = (longlong *)((longlong)pvVar3 + ((longlong)plVar6 - (longlong)_Src >> 3) * 8);
  }
  *plVar2 = lVar1;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0x30) = _Dst;
  *(longlong **)(param_1 + 0x40) = _Dst + lVar11;
  *(longlong **)(param_1 + 0x38) = plVar2 + 1;
LAB_1805b6480:
  vector_uint32_resize(param_1 + 0x10,
                (*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 2) +
                (longlong)*(int *)(param_1 + 0x54));
  iVar7 = *(int *)(param_1 + 0x54);
  iVar5 = iVar7 + -1;
  lVar11 = (longlong)iVar5;
  if (-1 < iVar5) {
    puVar10 = (undefined4 *)(lVar1 + lVar11 * 0x48);
    do {
      *puVar10 = 0xffffffff;
      iVar7 = (int)lVar8 * *(int *)(param_1 + 0x54) + iVar5;
      puVar10[1] = iVar7;
      piVar9 = *(int **)(param_1 + 0x18);
      if (piVar9 < *(int **)(param_1 + 0x20)) {
        *(int **)(param_1 + 0x18) = piVar9 + 1;
        *piVar9 = iVar7;
      }
      else {
        _Src_00 = *(int **)(param_1 + 0x10);
        lVar1 = (longlong)piVar9 - (longlong)_Src_00 >> 2;
        if (lVar1 == 0) {
          lVar1 = 1;
LAB_1805b6525:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,*(undefined1 *)(param_1 + 0x28));
          _Src_00 = *(int **)(param_1 + 0x10);
          piVar9 = *(int **)(param_1 + 0x18);
        }
        else {
          lVar1 = lVar1 * 2;
          if (lVar1 != 0) goto LAB_1805b6525;
          _Dst_00 = (int *)0x0;
        }
        piVar4 = _Dst_00;
        if (_Src_00 != piVar9) {
          pvVar3 = memmove(_Dst_00,_Src_00,(longlong)piVar9 - (longlong)_Src_00);
          piVar4 = (int *)((longlong)pvVar3 + ((longlong)piVar9 - (longlong)_Src_00 >> 2) * 4);
        }
        *piVar4 = iVar7;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(int **)(param_1 + 0x20) = _Dst_00 + lVar1;
        *(int **)(param_1 + 0x10) = _Dst_00;
        *(int **)(param_1 + 0x18) = piVar4 + 1;
      }
      iVar5 = iVar5 + -1;
      puVar10 = puVar10 + -0x12;
      lVar11 = lVar11 + -1;
    } while (-1 < lVar11);
    iVar7 = *(int *)(param_1 + 0x54);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) +
       (int)(*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30) >> 3) * iVar7;
  return;
}




/* FUN_1805b65e0 @ 0x1805b65e0 */

undefined8 *
FUN_1805b65e0(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  ulonglong *puVar1;
  longlong *plVar2;
  void *_Dst;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = param_5;
  uVar7 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar4 = *(longlong *)(param_1 + 8);
  plVar2 = *(longlong **)(lVar4 + uVar7 * 8);
  if (plVar2 != (longlong *)0x0) {
    do {
      if (*param_4 == *plVar2) {
        *param_2 = plVar2;
        param_2[1] = lVar4 + uVar7 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      plVar2 = (longlong *)plVar2[2];
    } while (plVar2 != (longlong *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
  uVar6 = 0;
  *plVar2 = *param_4;
  *(undefined4 *)(plVar2 + 1) = 0;
  plVar2[2] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar5 = (ulonglong)param_5._4_4_;
    uVar7 = uVar3 % uVar5;
    _Size = uVar5 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar4 = *(longlong *)(param_1 + 8);
      uVar3 = 0;
    }
    else {
      do {
        lVar4 = *(longlong *)(param_1 + 8);
        puVar1 = *(ulonglong **)(lVar4 + uVar6 * 8);
        while (puVar1 != (ulonglong *)0x0) {
          uVar3 = *puVar1;
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar6 * 8) = puVar1[2];
          puVar1[2] = *(ulonglong *)((longlong)_Dst + (uVar3 % uVar5) * 8);
          *(ulonglong **)((longlong)_Dst + (uVar3 % uVar5) * 8) = puVar1;
          lVar4 = *(longlong *)(param_1 + 8);
          puVar1 = *(ulonglong **)(lVar4 + uVar6 * 8);
        }
        uVar3 = *(ulonglong *)(param_1 + 0x10);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    if ((1 < uVar3) && (lVar4 != 0)) {
      FUN_18074b280(lVar4);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar5;
    *(void **)(param_1 + 8) = _Dst;
  }
  plVar2[2] = *(longlong *)((longlong)_Dst + uVar7 * 8);
  *(longlong **)(*(longlong *)(param_1 + 8) + uVar7 * 8) = plVar2;
  lVar4 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = plVar2;
  param_2[1] = lVar4 + uVar7 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1805b67d0 @ 0x1805b67d0 */

undefined8 * FUN_1805b67d0(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 5));
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  bVar1 = true;
  *(undefined4 *)(puVar6 + 4) = *param_3;
  *(undefined4 *)((longlong)puVar6 + 0x24) = uVar2;
  *(undefined4 *)(puVar6 + 5) = uVar3;
  *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar4;
  puVar8 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[2];
    do {
      puVar8 = puVar7;
      bVar1 = *(int *)(puVar6 + 5) < *(int *)(puVar8 + 5);
      if (*(int *)(puVar6 + 5) < *(int *)(puVar8 + 5)) {
        puVar7 = (undefined8 *)puVar8[1];
      }
      else {
        puVar7 = (undefined8 *)*puVar8;
      }
    } while (puVar7 != (undefined8 *)0x0);
  }
  puVar7 = puVar8;
  if (bVar1) {
    if (puVar8 != (undefined8 *)param_1[1]) {
      puVar7 = (undefined8 *)FUN_180772390(puVar8);
      goto LAB_1805b6866;
    }
  }
  else {
LAB_1805b6866:
    if (*(int *)(puVar6 + 5) <= *(int *)(puVar7 + 5)) {
      FUN_18074b280(puVar6);
      uVar5 = 0;
      goto LAB_1805b68a9;
    }
  }
  if ((puVar8 == param_1) || (*(int *)(puVar6 + 5) < *(int *)(puVar8 + 5))) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  FUN_1807727b0(puVar6,puVar8,param_1,uVar9);
  param_1[4] = param_1[4] + 1;
  uVar5 = 1;
  puVar7 = puVar6;
LAB_1805b68a9:
  *param_2 = puVar7;
  *(undefined1 *)(param_2 + 1) = uVar5;
  return param_2;
}




/* FUN_1805b68d0 @ 0x1805b68d0 */

longlong * FUN_1805b68d0(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar3 = ((((ulonglong)*(byte *)(param_3 + 10) ^
            (((ulonglong)*(byte *)(param_3 + 8) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
            (ulonglong)*(byte *)(param_3 + 9)) * 0x100000001b3) * 0x100000001b3 ^
           (ulonglong)*(byte *)(param_3 + 0xb)) * 0x100000001b3) %
          (ulonglong)*(uint *)(param_1 + 0x10);
  lVar2 = *(longlong *)(lVar1 + uVar3 * 8);
  if (lVar2 != 0) {
    do {
      if (*(int *)(param_3 + 8) == *(int *)(lVar2 + 8)) goto LAB_1805b6950;
      lVar2 = *(longlong *)(lVar2 + 0x18);
    } while (lVar2 != 0);
  }
  lVar2 = 0;
LAB_1805b6950:
  if (lVar2 == 0) {
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    lVar2 = *(longlong *)(lVar1 + uVar3 * 8);
  }
  *param_2 = lVar2;
  param_2[1] = lVar1 + uVar3 * 8;
  return param_2;
}




/* FUN_1805b6980 @ 0x1805b6980 */

void FUN_1805b6980(longlong *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  uint *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  ulonglong uVar18;
  
  uVar18 = (ulonglong)(int)param_2;
  uVar10 = uVar18;
  while ((int)param_2 < param_3) {
    lVar5 = *param_1;
    iVar17 = (int)uVar10;
    if (iVar17 < *(int *)(lVar5 + 0x614)) {
      uVar10 = (longlong)*(int *)(lVar5 + 0x660) & uVar18;
      lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x640) + (longlong)(iVar17 >> 10) * 8);
      if (((*(int *)(lVar6 + uVar10 * 0xc) != -1) &&
          (puVar11 = (uint *)(lVar6 + uVar10 * 0xc + 8), puVar11 != (uint *)0x0)) &&
         (uVar2 = *puVar11, (int)uVar2 < *(int *)(lVar5 + 0x2c3c))) {
        piVar15 = (int *)((longlong)(int)(uVar2 & *(uint *)(lVar5 + 0x2c88)) * 0x68 +
                         *(longlong *)
                          (*(longlong *)(lVar5 + 0x2c68) + (longlong)((int)uVar2 >> 10) * 8));
        if ((*piVar15 != -1) && (piVar16 = piVar15 + 2, piVar16 != (int *)0x0)) {
          uVar3 = *(uint *)(lVar5 + 0x418);
          lVar13 = (longlong)(int)uVar3;
          uVar4 = piVar15[4];
          lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x3f8) + (longlong)((int)uVar2 >> 10) * 8);
          if (uVar4 == 0xffffffff) {
            if (*(char *)(lVar6 + 8 + (longlong)(int)(uVar3 & uVar2) * 0xc) != '\0') {
              cVar8 = FUN_1805b7bd0(lVar13,lVar5,piVar15[5],*(undefined4 *)param_1[1]);
              if (cVar8 == '\0') {
                FUN_1805b9140(piVar16,lVar5);
              }
              else {
                FUN_1805b7880();
              }
            }
          }
          else if ((*(char *)(lVar6 + 8 + (longlong)(int)(uVar3 & uVar2) * 0xc) != '\0') ||
                  (lVar13 = (longlong)(int)(uVar3 & uVar4) * 3,
                  *(char *)(*(longlong *)
                             (*(longlong *)(lVar5 + 0x3f8) + (longlong)((int)uVar4 >> 10) * 8) + 8 +
                           (longlong)(int)(uVar3 & uVar4) * 0xc) != '\0')) {
            lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x2c68) + (longlong)((int)uVar4 >> 10) * 8);
            lVar14 = (longlong)(int)(uVar4 & *(uint *)(lVar5 + 0x2c88)) * 0x68;
            cVar8 = FUN_1805b7bd0(lVar13,lVar5,piVar15[5],*(undefined4 *)param_1[1]);
            if (cVar8 == '\0') {
              FUN_1805b9140(piVar16,lVar5);
            }
            else {
              FUN_1805b7880();
            }
            lVar13 = 0;
            lVar5 = *param_1;
            uVar1 = *(undefined4 *)param_1[1];
            iVar9 = (int)(*(longlong *)(lVar14 + 0x28 + lVar6) -
                          *(longlong *)(lVar14 + 0x20 + lVar6) >> 2);
            if (0 < iVar9) {
              do {
                uVar2 = *(uint *)(*(longlong *)(lVar14 + 0x20 + lVar6) + lVar13 * 4);
                if (uVar2 != 0xffffffff) {
                  lVar12 = (longlong)(int)(*(uint *)(lVar5 + 0x2b18) & uVar2) * 0xd8;
                  lVar7 = *(longlong *)
                           (*(longlong *)(lVar5 + 11000) + (longlong)((int)uVar2 >> 10) * 8);
                  uVar2 = *(uint *)(lVar7 + 0x1c + lVar12);
                  if (uVar2 != 0xffffffff) {
                    uVar3 = *(uint *)(lVar7 + 0x18 + lVar12);
                    spatial_range_query_test(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)(lVar5 + 0x698) +
                                     (longlong)((int)uVar2 >> 10) * 8) + 8 +
                                   (longlong)(int)(*(uint *)(lVar5 + 0x6b8) & uVar2) * 0x30),
                                  *(longlong *)
                                   (*(longlong *)(lVar5 + 0x488) + (longlong)((int)uVar3 >> 10) * 8)
                                  + ((longlong)(int)(*(uint *)(lVar5 + 0x4a8) & uVar3) * 9 + 1) * 8,
                                  lVar5 + 0x28,uVar1);
                  }
                }
                lVar13 = lVar13 + 1;
              } while (lVar13 < iVar9);
            }
          }
        }
      }
    }
    param_2 = iVar17 + 1;
    uVar10 = (ulonglong)param_2;
    uVar18 = uVar18 + 1;
  }
  return;
}




/* FUN_1805b6c30 @ 0x1805b6c30 */

void FUN_1805b6c30(longlong *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  uint *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  ulonglong uVar18;
  
  uVar18 = (ulonglong)(int)param_2;
  uVar10 = uVar18;
  while ((int)param_2 < param_3) {
    lVar5 = *param_1;
    iVar17 = (int)uVar10;
    if (iVar17 < *(int *)(lVar5 + 0x614)) {
      uVar10 = (longlong)*(int *)(lVar5 + 0x660) & uVar18;
      lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x640) + (longlong)(iVar17 >> 10) * 8);
      if (((*(int *)(lVar6 + uVar10 * 0xc) != -1) &&
          (puVar11 = (uint *)(lVar6 + uVar10 * 0xc + 8), puVar11 != (uint *)0x0)) &&
         (uVar2 = *puVar11, (int)uVar2 < *(int *)(lVar5 + 0x2c3c))) {
        piVar15 = (int *)((longlong)(int)(uVar2 & *(uint *)(lVar5 + 0x2c88)) * 0x68 +
                         *(longlong *)
                          (*(longlong *)(lVar5 + 0x2c68) + (longlong)((int)uVar2 >> 10) * 8));
        if ((*piVar15 != -1) && (piVar16 = piVar15 + 2, piVar16 != (int *)0x0)) {
          uVar3 = *(uint *)(lVar5 + 0x418);
          lVar13 = (longlong)(int)uVar3;
          uVar4 = piVar15[4];
          lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x3f8) + (longlong)((int)uVar2 >> 10) * 8);
          if (uVar4 == 0xffffffff) {
            if (*(char *)(lVar6 + 8 + (longlong)(int)(uVar3 & uVar2) * 0xc) != '\0') {
              cVar8 = FUN_1805b7c80(lVar13,lVar5,piVar15[5],*(undefined4 *)param_1[1]);
              if (cVar8 == '\0') {
                FUN_1805b9140(piVar16,lVar5);
              }
              else {
                FUN_1805b7880();
              }
            }
          }
          else if ((*(char *)(lVar6 + 8 + (longlong)(int)(uVar3 & uVar2) * 0xc) != '\0') ||
                  (lVar13 = (longlong)(int)(uVar3 & uVar4) * 3,
                  *(char *)(*(longlong *)
                             (*(longlong *)(lVar5 + 0x3f8) + (longlong)((int)uVar4 >> 10) * 8) + 8 +
                           (longlong)(int)(uVar3 & uVar4) * 0xc) != '\0')) {
            lVar6 = *(longlong *)(*(longlong *)(lVar5 + 0x2c68) + (longlong)((int)uVar4 >> 10) * 8);
            lVar14 = (longlong)(int)(uVar4 & *(uint *)(lVar5 + 0x2c88)) * 0x68;
            cVar8 = FUN_1805b7c80(lVar13,lVar5,piVar15[5],*(undefined4 *)param_1[1]);
            if (cVar8 == '\0') {
              FUN_1805b9140(piVar16,lVar5);
            }
            else {
              FUN_1805b7880();
            }
            lVar13 = 0;
            lVar5 = *param_1;
            uVar1 = *(undefined4 *)param_1[1];
            iVar9 = (int)(*(longlong *)(lVar14 + 0x28 + lVar6) -
                          *(longlong *)(lVar14 + 0x20 + lVar6) >> 2);
            if (0 < iVar9) {
              do {
                uVar2 = *(uint *)(*(longlong *)(lVar14 + 0x20 + lVar6) + lVar13 * 4);
                if (uVar2 != 0xffffffff) {
                  lVar12 = (longlong)(int)(*(uint *)(lVar5 + 0x2b18) & uVar2) * 0xd8;
                  lVar7 = *(longlong *)
                           (*(longlong *)(lVar5 + 11000) + (longlong)((int)uVar2 >> 10) * 8);
                  uVar2 = *(uint *)(lVar7 + 0x1c + lVar12);
                  if (uVar2 != 0xffffffff) {
                    uVar3 = *(uint *)(lVar7 + 0x18 + lVar12);
                    spatial_range_query_test_b(*(undefined8 *)
                                   (*(longlong *)
                                     (*(longlong *)(lVar5 + 0x698) +
                                     (longlong)((int)uVar2 >> 10) * 8) + 8 +
                                   (longlong)(int)(*(uint *)(lVar5 + 0x6b8) & uVar2) * 0x30),
                                  *(longlong *)
                                   (*(longlong *)(lVar5 + 0x488) + (longlong)((int)uVar3 >> 10) * 8)
                                  + ((longlong)(int)(*(uint *)(lVar5 + 0x4a8) & uVar3) * 9 + 1) * 8,
                                  lVar5 + 0x28,uVar1);
                  }
                }
                lVar13 = lVar13 + 1;
              } while (lVar13 < iVar9);
            }
          }
        }
      }
    }
    param_2 = iVar17 + 1;
    uVar10 = (ulonglong)param_2;
    uVar18 = uVar18 + 1;
  }
  return;
}



