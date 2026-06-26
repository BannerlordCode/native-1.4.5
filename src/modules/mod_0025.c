/*
 * Module: mod_0025
 * Purpose: RGL scene graph, physics-shape, and shader-compilation/cache helpers.
 *
 * Context: TaleWorlds.Native.dll address range 0x1801e6a50 .. 0x1801fb880;
 *          contains 189 functions, 111 of which were still FUN_<hex> before this pass.
 *
 * Notes: Names and comments were inferred from string literals, callees, vftable
 *        assignments, and structural patterns. Functions with insufficient evidence
 *        received address-suffixed fallback names per src/NAMING_GUIDE.md.
 */
#include "../TaleWorlds.Native.h"

// Function: insertion_sort_varstring_asc
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_asc @ 0x1801e6a50 */

void insertion_sort_varstring_asc(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong *plVar4;
  int *piVar5;
  int *piVar6;
  undefined **local_70;
  byte *local_68;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  
  if (param_1 != param_2) {
    piVar5 = param_1 + 4;
    do {
      piVar6 = piVar5 + -4;
      local_70 = rglVarString::vftable;
      local_60 = *piVar5;
      local_68 = *(byte **)(piVar5 + -2);
      local_58 = *(undefined8 *)(piVar5 + 2);
      *piVar5 = 0;
      piVar5[-2] = 0;
      piVar5[-1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      local_50 = *(undefined8 *)(piVar5 + 4);
      local_48 = piVar5[6];
      plVar4 = (longlong *)(piVar5 + -0xe);
      while (local_60 != 0) {
        if ((int)plVar4[1] != 0) {
          pbVar2 = local_68;
          do {
            bVar1 = *pbVar2;
            uVar3 = (uint)pbVar2[*plVar4 - (longlong)local_68];
            if (bVar1 != uVar3) break;
            pbVar2 = pbVar2 + 1;
          } while (uVar3 != 0);
          if ((int)(bVar1 - uVar3) < 1) break;
        }
        piVar6[10] = (int)plVar4[4];
        *(longlong *)(piVar6 + 8) = plVar4[3];
        varstring_move_assign(piVar6,piVar6 + -0xc);
        piVar6 = piVar6 + -0xc;
        plVar4 = plVar4 + -6;
      }
      piVar6[10] = local_48;
      *(undefined8 *)(piVar6 + 8) = local_50;
      varstring_move_assign(piVar6,&local_70);
      local_70 = rglVarString::vftable;
      if (local_68 != (byte *)0x0) {
        FUN_18074b280();
      }
      piVar6 = piVar5 + 8;
      piVar5 = piVar5 + 0xc;
    } while (piVar6 != param_2);
  }
  return;
}




// Function: insertion_sort_varstring_key_asc
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_key_asc @ 0x1801e6bd0 */

void insertion_sort_varstring_key_asc(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  byte bVar3;
  longlong *plVar4;
  byte *pbVar5;
  uint uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined **local_70;
  longlong local_68;
  int local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  plVar4 = param_1;
  if (param_1 != param_2) {
    while (plVar4 = plVar4 + 6, plVar4 != param_2) {
      local_70 = rglVarString::vftable;
      local_60 = (int)plVar4[2];
      plVar1 = plVar4 + 1;
      local_68 = *plVar1;
      local_58 = plVar4[3];
      *(undefined4 *)(plVar4 + 2) = 0;
      *plVar1 = 0;
      plVar4[3] = 0;
      local_50 = plVar4[4];
      local_48 = (undefined4)plVar4[5];
      plVar7 = plVar4;
      plVar2 = plVar4;
      while ((plVar2 != param_1 && ((int)plVar1[-5] != 0))) {
        if (local_60 != 0) {
          pbVar5 = (byte *)plVar1[-6];
          lVar8 = local_68 - (longlong)pbVar5;
          do {
            bVar3 = *pbVar5;
            uVar6 = (uint)pbVar5[lVar8];
            if (bVar3 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          if ((int)(bVar3 - uVar6) < 1) break;
        }
        *(int *)(plVar7 + 5) = (int)plVar1[-2];
        plVar7[4] = plVar1[-3];
        plVar2 = plVar1 + -7;
        varstring_move_assign(plVar7,plVar2);
        plVar7 = plVar7 + -6;
        plVar1 = plVar1 + -6;
      }
      *(undefined4 *)(plVar7 + 5) = local_48;
      plVar7[4] = local_50;
      varstring_move_assign(plVar7,&local_70);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




// Function: insertion_sort_varstring_asc_1801e6d70
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_asc_1801e6d70 @ 0x1801e6d70 */

void insertion_sort_varstring_asc_1801e6d70(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  longlong lVar7;
  undefined **local_70;
  longlong local_68;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  
  if (param_1 != param_2) {
    piVar5 = param_1 + 4;
    do {
      piVar6 = piVar5 + -4;
      local_70 = rglVarString::vftable;
      local_60 = *piVar5;
      local_68 = *(longlong *)(piVar5 + -2);
      local_58 = *(undefined8 *)(piVar5 + 2);
      *piVar5 = 0;
      piVar5[-2] = 0;
      piVar5[-1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      local_50 = *(undefined8 *)(piVar5 + 4);
      local_48 = piVar5[6];
      for (piVar4 = piVar5 + -0xe; piVar4[2] != 0; piVar4 = piVar4 + -0xc) {
        if (local_60 != 0) {
          pbVar2 = *(byte **)piVar4;
          lVar7 = local_68 - (longlong)pbVar2;
          do {
            bVar1 = *pbVar2;
            uVar3 = (uint)pbVar2[lVar7];
            if (bVar1 != uVar3) break;
            pbVar2 = pbVar2 + 1;
          } while (uVar3 != 0);
          if ((int)(bVar1 - uVar3) < 1) break;
        }
        piVar6[10] = piVar4[8];
        *(undefined8 *)(piVar6 + 8) = *(undefined8 *)(piVar4 + 6);
        varstring_move_assign(piVar6,piVar6 + -0xc);
        piVar6 = piVar6 + -0xc;
      }
      piVar6[10] = local_48;
      *(undefined8 *)(piVar6 + 8) = local_50;
      varstring_move_assign(piVar6,&local_70);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      piVar6 = piVar5 + 8;
      piVar5 = piVar5 + 0xc;
    } while (piVar6 != param_2);
  }
  return;
}




// Function: insertion_sort_varstring_key_asc_1801e6ef0
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_key_asc_1801e6ef0 @ 0x1801e6ef0 */

void insertion_sort_varstring_key_asc_1801e6ef0(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  byte bVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong *puVar8;
  undefined **local_70;
  byte *local_68;
  int local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined4 local_48;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 6, puVar5 != param_2) {
      local_70 = rglVarString::vftable;
      local_60 = (int)puVar5[2];
      local_68 = (byte *)puVar5[1];
      local_58 = puVar5[3];
      *(undefined4 *)(puVar5 + 2) = 0;
      puVar5[1] = 0;
      puVar5[3] = 0;
      local_50 = puVar5[4];
      local_48 = (undefined4)puVar5[5];
      puVar4 = puVar5 + 4;
      puVar8 = puVar5;
      puVar2 = puVar5;
      while (puVar2 != param_1) {
        puVar1 = puVar4 + -6;
        if (local_50 <= *puVar1) {
          if ((*puVar1 != local_50) || (local_60 == 0)) break;
          if ((int)puVar4[-8] != 0) {
            pbVar6 = local_68;
            do {
              bVar3 = *pbVar6;
              uVar7 = (uint)pbVar6[puVar4[-9] - (longlong)local_68];
              if (bVar3 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            if ((int)(bVar3 - uVar7) < 1) break;
          }
        }
        *(int *)(puVar8 + 5) = (int)puVar4[-5];
        puVar8[4] = *puVar1;
        puVar2 = puVar4 + -10;
        varstring_move_assign(puVar8,puVar2);
        puVar8 = puVar8 + -6;
        puVar4 = puVar1;
      }
      *(undefined4 *)(puVar8 + 5) = local_48;
      puVar8[4] = local_50;
      varstring_move_assign(puVar8,&local_70);
      local_70 = rglVarString::vftable;
      if (local_68 != (byte *)0x0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




// Function: insertion_sort_varstring_asc_1801e70b0
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_asc_1801e70b0 @ 0x1801e70b0 */

void insertion_sort_varstring_asc_1801e70b0(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  ulonglong *puVar4;
  int *piVar5;
  int *piVar6;
  undefined **local_70;
  byte *local_68;
  int local_60;
  undefined8 local_58;
  ulonglong local_50;
  int local_48;
  
  if (param_1 == param_2) {
    return;
  }
  piVar5 = param_1 + 4;
LAB_1801e7110:
  piVar6 = piVar5 + -4;
  local_70 = rglVarString::vftable;
  local_60 = *piVar5;
  local_68 = *(byte **)(piVar5 + -2);
  local_58 = *(undefined8 *)(piVar5 + 2);
  *piVar5 = 0;
  piVar5[-2] = 0;
  piVar5[-1] = 0;
  piVar5[2] = 0;
  piVar5[3] = 0;
  local_50 = *(ulonglong *)(piVar5 + 4);
  local_48 = piVar5[6];
  puVar4 = (ulonglong *)(piVar5 + -8);
  do {
    if (local_50 <= *puVar4) {
      if ((*puVar4 != local_50) || (local_60 == 0)) break;
      if ((int)puVar4[-2] != 0) {
        pbVar2 = local_68;
        do {
          bVar1 = *pbVar2;
          uVar3 = (uint)pbVar2[puVar4[-3] - (longlong)local_68];
          if (bVar1 != uVar3) break;
          pbVar2 = pbVar2 + 1;
        } while (uVar3 != 0);
        if ((int)(bVar1 - uVar3) < 1) break;
      }
    }
    piVar6[10] = (int)puVar4[1];
    *(ulonglong *)(piVar6 + 8) = *puVar4;
    varstring_move_assign(piVar6,piVar6 + -0xc);
    piVar6 = piVar6 + -0xc;
    puVar4 = puVar4 + -6;
  } while( true );
  piVar6[10] = local_48;
  *(ulonglong *)(piVar6 + 8) = local_50;
  varstring_move_assign(piVar6,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != (byte *)0x0) {
    FUN_18074b280();
  }
  piVar6 = piVar5 + 8;
  piVar5 = piVar5 + 0xc;
  if (piVar6 == param_2) {
    return;
  }
  goto LAB_1801e7110;
}




// Function: insertion_sort_varstring_key_desc
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_key_desc @ 0x1801e7240 */

void insertion_sort_varstring_key_desc(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  byte bVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong *puVar8;
  longlong lVar9;
  undefined **local_70;
  ulonglong local_68;
  int local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined4 local_48;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 6, puVar5 != param_2) {
      local_70 = rglVarString::vftable;
      local_60 = (int)puVar5[2];
      local_68 = puVar5[1];
      local_58 = puVar5[3];
      *(undefined4 *)(puVar5 + 2) = 0;
      puVar5[1] = 0;
      puVar5[3] = 0;
      local_50 = puVar5[4];
      local_48 = (undefined4)puVar5[5];
      puVar4 = puVar5 + 4;
      puVar8 = puVar5;
      puVar2 = puVar5;
      while (puVar2 != param_1) {
        puVar1 = puVar4 + -6;
        if (*puVar1 <= local_50) {
          if ((local_50 != *puVar1) || ((int)puVar4[-8] == 0)) break;
          if (local_60 != 0) {
            pbVar6 = (byte *)puVar4[-9];
            lVar9 = local_68 - (longlong)pbVar6;
            do {
              bVar3 = *pbVar6;
              uVar7 = (uint)pbVar6[lVar9];
              if (bVar3 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            if ((int)(bVar3 - uVar7) < 1) break;
          }
        }
        *(int *)(puVar8 + 5) = (int)puVar4[-5];
        puVar8[4] = *puVar1;
        puVar2 = puVar4 + -10;
        varstring_move_assign(puVar8,puVar2);
        puVar8 = puVar8 + -6;
        puVar4 = puVar1;
      }
      *(undefined4 *)(puVar8 + 5) = local_48;
      puVar8[4] = local_50;
      varstring_move_assign(puVar8,&local_70);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




// Function: insertion_sort_varstring_desc_1801e7400
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_desc_1801e7400 @ 0x1801e7400 */

void insertion_sort_varstring_desc_1801e7400(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  ulonglong *puVar4;
  int *piVar5;
  int *piVar6;
  longlong lVar7;
  undefined **local_70;
  longlong local_68;
  int local_60;
  undefined8 local_58;
  ulonglong local_50;
  int local_48;
  
  if (param_1 == param_2) {
    return;
  }
  piVar5 = param_1 + 4;
LAB_1801e7460:
  piVar6 = piVar5 + -4;
  local_70 = rglVarString::vftable;
  local_60 = *piVar5;
  local_68 = *(longlong *)(piVar5 + -2);
  local_58 = *(undefined8 *)(piVar5 + 2);
  *piVar5 = 0;
  piVar5[-2] = 0;
  piVar5[-1] = 0;
  piVar5[2] = 0;
  piVar5[3] = 0;
  local_50 = *(ulonglong *)(piVar5 + 4);
  local_48 = piVar5[6];
  puVar4 = (ulonglong *)(piVar5 + -8);
  do {
    if (*puVar4 <= local_50) {
      if ((local_50 != *puVar4) || ((int)puVar4[-2] == 0)) break;
      if (local_60 != 0) {
        pbVar2 = (byte *)puVar4[-3];
        lVar7 = local_68 - (longlong)pbVar2;
        do {
          bVar1 = *pbVar2;
          uVar3 = (uint)pbVar2[lVar7];
          if (bVar1 != uVar3) break;
          pbVar2 = pbVar2 + 1;
        } while (uVar3 != 0);
        if ((int)(bVar1 - uVar3) < 1) break;
      }
    }
    piVar6[10] = (int)puVar4[1];
    *(ulonglong *)(piVar6 + 8) = *puVar4;
    varstring_move_assign(piVar6,piVar6 + -0xc);
    piVar6 = piVar6 + -0xc;
    puVar4 = puVar4 + -6;
  } while( true );
  piVar6[10] = local_48;
  *(ulonglong *)(piVar6 + 8) = local_50;
  varstring_move_assign(piVar6,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  piVar6 = piVar5 + 8;
  piVar5 = piVar5 + 0xc;
  if (piVar6 == param_2) {
    return;
  }
  goto LAB_1801e7460;
}




// Function: insertion_sort_varstring_int_asc_1801e7590
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_int_asc_1801e7590 @ 0x1801e7590 */

void insertion_sort_varstring_int_asc_1801e7590(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  
  if (param_1 != param_2) {
    uVar4 = 0xfffffffffffffffe;
    lVar3 = param_1;
    while (lVar1 = lVar3 + 0x30, lVar1 != param_2) {
      local_70 = rglVarString::vftable;
      local_60 = *(undefined4 *)(lVar3 + 0x40);
      local_68 = *(longlong *)(lVar3 + 0x38);
      local_58 = *(undefined8 *)(lVar3 + 0x48);
      *(undefined4 *)(lVar3 + 0x40) = 0;
      *(undefined8 *)(lVar3 + 0x38) = 0;
      *(undefined8 *)(lVar3 + 0x48) = 0;
      local_50 = *(undefined8 *)(lVar3 + 0x50);
      local_48 = *(int *)(lVar3 + 0x58);
      lVar3 = lVar1;
      lVar2 = lVar1;
      while (lVar2 != param_1) {
        if (local_48 <= *(int *)(lVar2 + -8)) break;
        *(int *)(lVar3 + 0x28) = *(int *)(lVar2 + -8);
        *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar2 + -0x10);
        varstring_move_assign(lVar3,lVar2 + -0x30,param_3,param_4,uVar4);
        lVar3 = lVar3 + -0x30;
        lVar2 = lVar2 + -0x30;
      }
      *(int *)(lVar3 + 0x28) = local_48;
      *(undefined8 *)(lVar3 + 0x20) = local_50;
      varstring_move_assign(lVar3,&local_70,param_3,param_4,uVar4);
      local_70 = rglVarString::vftable;
      lVar3 = lVar1;
      if (local_68 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




// Function: insertion_sort_varstring_int_asc
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_int_asc @ 0x1801e7700 */

void insertion_sort_varstring_int_asc(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  
  if (param_1 != param_2) {
    uVar5 = 0xfffffffffffffffe;
    puVar3 = param_1 + 4;
    do {
      puVar4 = puVar3 + -4;
      local_70 = rglVarString::vftable;
      local_60 = *puVar3;
      local_68 = *(longlong *)(puVar3 + -2);
      local_58 = *(undefined8 *)(puVar3 + 2);
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + -2) = 0;
      *(undefined8 *)(puVar3 + 2) = 0;
      local_50 = *(undefined8 *)(puVar3 + 4);
      local_48 = puVar3[6];
      piVar2 = puVar3 + -6;
      iVar1 = *piVar2;
      if (iVar1 < local_48) {
        do {
          piVar2[0xc] = iVar1;
          *(undefined8 *)(piVar2 + 10) = *(undefined8 *)(piVar2 + -2);
          varstring_move_assign(puVar4,piVar2 + -10,param_3,param_4,uVar5);
          puVar4 = puVar4 + -0xc;
          piVar2 = piVar2 + -0xc;
          iVar1 = *piVar2;
        } while (iVar1 < local_48);
      }
      puVar4[10] = local_48;
      *(undefined8 *)(puVar4 + 8) = local_50;
      varstring_move_assign(puVar4,&local_70,param_3,param_4,uVar5);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      puVar4 = puVar3 + 8;
      puVar3 = puVar3 + 0xc;
    } while (puVar4 != param_2);
  }
  return;
}




// Function: insertion_sort_varstring_int_desc_1801e7860
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_int_desc_1801e7860 @ 0x1801e7860 */

void insertion_sort_varstring_int_desc_1801e7860(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  
  if (param_1 != param_2) {
    uVar4 = 0xfffffffffffffffe;
    lVar3 = param_1;
    while (lVar1 = lVar3 + 0x30, lVar1 != param_2) {
      local_70 = rglVarString::vftable;
      local_60 = *(undefined4 *)(lVar3 + 0x40);
      local_68 = *(longlong *)(lVar3 + 0x38);
      local_58 = *(undefined8 *)(lVar3 + 0x48);
      *(undefined4 *)(lVar3 + 0x40) = 0;
      *(undefined8 *)(lVar3 + 0x38) = 0;
      *(undefined8 *)(lVar3 + 0x48) = 0;
      local_50 = *(undefined8 *)(lVar3 + 0x50);
      local_48 = *(int *)(lVar3 + 0x58);
      lVar3 = lVar1;
      lVar2 = lVar1;
      while (lVar2 != param_1) {
        if (*(int *)(lVar2 + -8) <= local_48) break;
        *(int *)(lVar3 + 0x28) = *(int *)(lVar2 + -8);
        *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar2 + -0x10);
        varstring_move_assign(lVar3,lVar2 + -0x30,param_3,param_4,uVar4);
        lVar3 = lVar3 + -0x30;
        lVar2 = lVar2 + -0x30;
      }
      *(int *)(lVar3 + 0x28) = local_48;
      *(undefined8 *)(lVar3 + 0x20) = local_50;
      varstring_move_assign(lVar3,&local_70,param_3,param_4,uVar4);
      local_70 = rglVarString::vftable;
      lVar3 = lVar1;
      if (local_68 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




// Function: insertion_sort_varstring_int_desc
// Purpose: Insertion sort variant for rgl variable-length strings.
// Description: Sorts an array of rglVarString records (or associated integer keys) using insertion sort with the configured direction/key style.
/* insertion_sort_varstring_int_desc @ 0x1801e79d0 */

void insertion_sort_varstring_int_desc(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_48;
  
  if (param_1 != param_2) {
    uVar5 = 0xfffffffffffffffe;
    puVar3 = param_1 + 4;
    do {
      puVar4 = puVar3 + -4;
      local_70 = rglVarString::vftable;
      local_60 = *puVar3;
      local_68 = *(longlong *)(puVar3 + -2);
      local_58 = *(undefined8 *)(puVar3 + 2);
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + -2) = 0;
      *(undefined8 *)(puVar3 + 2) = 0;
      local_50 = *(undefined8 *)(puVar3 + 4);
      local_48 = puVar3[6];
      piVar2 = puVar3 + -6;
      iVar1 = *piVar2;
      if (local_48 < iVar1) {
        do {
          piVar2[0xc] = iVar1;
          *(undefined8 *)(piVar2 + 10) = *(undefined8 *)(piVar2 + -2);
          varstring_move_assign(puVar4,piVar2 + -10,param_3,param_4,uVar5);
          puVar4 = puVar4 + -0xc;
          piVar2 = piVar2 + -0xc;
          iVar1 = *piVar2;
        } while (local_48 < iVar1);
      }
      puVar4[10] = local_48;
      *(undefined8 *)(puVar4 + 8) = local_50;
      varstring_move_assign(puVar4,&local_70,param_3,param_4,uVar5);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      puVar4 = puVar3 + 8;
      puVar3 = puVar3 + 0xc;
    } while (puVar4 != param_2);
  }
  return;
}




// Function: scene_resolve_entity_and_iterate_1801e7b30
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_resolve_entity_and_iterate_1801e7b30 @ 0x1801e7b30 */

void scene_resolve_entity_and_iterate_1801e7b30(longlong param_1,longlong *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 local_res8;
  ulonglong uVar13;
  
  lVar4 = *param_2;
  uVar9 = 0;
  uVar8 = *(longlong *)(lVar4 + 0x220) - *(longlong *)(lVar4 + 0x218) >> 3;
  if (uVar8 != 0) {
    iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0x10);
    uVar11 = uVar9;
    uVar13 = uVar9;
    do {
      lVar10 = *(longlong *)(*(longlong *)(uVar11 + *(longlong *)(lVar4 + 0x218)) + 0x10);
      iVar3 = *(int *)(lVar10 + 0x18);
      iVar7 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = *(byte **)(lVar10 + 0x10);
          lVar10 = *(longlong *)(*(longlong *)(param_1 + 8) + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar10;
            iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801e7bbe:
        if (iVar7 == 0) {
          **(longlong **)(param_1 + 0x10) = lVar4;
          return;
        }
      }
      else if (iVar3 == 0) goto LAB_1801e7bbe;
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      uVar11 = uVar11 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 < uVar8);
  }
  lVar10 = *(longlong *)(lVar4 + 0x1d8);
  uVar8 = uVar9;
  if (*(longlong *)(lVar4 + 0x1e0) - lVar10 >> 3 != 0) {
    do {
      local_res8 = *(undefined8 *)(uVar9 + lVar10);
      plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x38);
      if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar5 + 0x10))(plVar5,&local_res8);
      lVar10 = *(longlong *)(lVar4 + 0x1d8);
      uVar12 = (int)uVar8 + 1;
      uVar9 = uVar9 + 8;
      uVar8 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(lVar4 + 0x1e0) - lVar10 >> 3));
  }
  return;
}




// Function: unclassified_data_proc_1801e7c60
// Purpose: Uncertain helper with generic data/control flow.
// Description: No distinctive strings, callees, or side effects identify the exact purpose; the address-suffixed name records the location for later investigation.
/* unclassified_data_proc_1801e7c60 @ 0x1801e7c60 */

void unclassified_data_proc_1801e7c60(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    FUN_180341ca0(*(undefined8 *)(*(longlong *)(*param_3 + 0x99660) + lVar1 * 8));
  }
  return;
}




// Function: unclassified_emit_loop_1801e7cf0
// Purpose: Uncertain helper with generic data/control flow.
// Description: No distinctive strings, callees, or side effects identify the exact purpose; the address-suffixed name records the location for later investigation.
/* unclassified_emit_loop_1801e7cf0 @ 0x1801e7cf0 */

void unclassified_emit_loop_1801e7cf0(int param_1,int param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    lVar3 = *param_3;
    lVar2 = *(longlong *)(lVar3 + 0x710);
    if (lVar2 == 0) {
      uVar1 = crash_write_dump(DAT_180d9d9a8,0x2390,8,3);
      lVar2 = FUN_1803fabd0(uVar1,lVar3);
      lVar3 = *param_3;
    }
    FUN_180400480(lVar2,*(undefined8 *)(lVar3 + 0x994d0),param_1);
  }
  return;
}




// Function: scene_render_state_setup_1801e7dc0
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_render_state_setup_1801e7dc0 @ 0x1801e7dc0 */

void scene_render_state_setup_1801e7dc0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  float local_res18 [2];
  float local_res20 [2];
  undefined8 local_98;
  undefined8 local_90;
  longlong **local_88;
  longlong *local_80 [2];
  code *local_70;
  undefined1 *local_68;
  undefined4 *local_60;
  undefined4 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  fVar4 = DAT_180b26e1c;
  local_90 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(*param_1 + 0x628);
  if (*(char *)(lVar1 + 0x810698) != '\0') {
    FUN_18030b060(*(undefined8 *)(lVar1 + 0x8107a0),
                  *(float *)(lVar1 + 0x5b0) / SQRT(DAT_180b26e1c / *(float *)(lVar1 + 0x5e4)));
    local_98 = *(undefined8 *)(*(longlong *)(lVar1 + 0x8107a0) + 0xf0000);
    local_res8[0] = 0x80;
    local_res10[0] = 0x18;
    lVar2 = 0;
    lVar3 = 0x4000;
    do {
      *(undefined4 *)(lVar2 + 0x698 + lVar1) = 0;
      lVar2 = lVar2 + 4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    fVar4 = fVar4 / *(float *)(lVar1 + 0x5e4);
    local_res18[0] = fVar4 * DAT_180b2690c;
    local_res20[0] = DAT_180b273dc / fVar4;
    local_88 = local_80;
    local_60 = local_res8;
    puStack_58 = local_res10;
    local_50 = local_res18;
    uStack_48 = &local_98;
    uStack_38 = local_res20;
    local_70 = FUN_18031cfc0;
    local_68 = &LAB_18031cfb0;
    local_40 = lVar1;
    local_80[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
    *local_80[0] = (longlong)local_60;
    local_80[0][1] = (longlong)puStack_58;
    *(undefined4 *)(local_80[0] + 2) = (undefined4)local_50;
    *(undefined4 *)((longlong)local_80[0] + 0x14) = local_50._4_4_;
    *(undefined4 *)(local_80[0] + 3) = (undefined4)uStack_48;
    *(undefined4 *)((longlong)local_80[0] + 0x1c) = uStack_48._4_4_;
    *(undefined4 *)(local_80[0] + 4) = (undefined4)local_40;
    *(undefined4 *)((longlong)local_80[0] + 0x24) = local_40._4_4_;
    *(undefined4 *)(local_80[0] + 5) = (undefined4)uStack_38;
    *(undefined4 *)((longlong)local_80[0] + 0x2c) = uStack_38._4_4_;
    parallel_for_dispatch_1801f1f90((undefined4)local_40,0,0x5a40,0x200,0xffffffffffffffff,local_80);
  }
  return;
}




// Function: object_clear_linked_lists_1801e8020
// Purpose: Generic object helper.
// Description: Clears or mutates object linked lists/fields.
/* object_clear_linked_lists_1801e8020 @ 0x1801e8020 */

void object_clear_linked_lists_1801e8020(int param_1,int param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  
  if (param_1 < param_2) {
    uVar6 = (ulonglong)(uint)(param_2 - param_1);
    uVar3 = (ulonglong)param_1;
    do {
      puVar4 = (ulonglong *)((uVar3 & 0xffffffff) * 0x10 + *(longlong *)*param_3);
      puVar5 = puVar4 + 1;
      if ((*puVar4 & 0xffffffff00000000) == 0) {
        puVar5 = (ulonglong *)0x0;
      }
      if (puVar5 != (ulonglong *)0x0) {
        uVar1 = *puVar5;
        lVar2 = *(longlong *)(uVar1 + 0x28);
        *(undefined8 *)(lVar2 + 0x158) = *(undefined8 *)(lVar2 + 0x150);
        lVar2 = *(longlong *)(uVar1 + 0x28);
        *(undefined8 *)(lVar2 + 0x138) = *(undefined8 *)(lVar2 + 0x130);
      }
      uVar3 = uVar3 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}




// Function: unclassified_data_proc_1801e80f0
// Purpose: Uncertain helper with generic data/control flow.
// Description: No distinctive strings, callees, or side effects identify the exact purpose; the address-suffixed name records the location for later investigation.
/* unclassified_data_proc_1801e80f0 @ 0x1801e80f0 */

void unclassified_data_proc_1801e80f0(int param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    FUN_180341ca0(*(undefined8 *)(*(longlong *)*param_3 + lVar1 * 8));
  }
  return;
}




// Function: scene_clear_object_batch_1801e8180
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_clear_object_batch_1801e8180 @ 0x1801e8180 */

void scene_clear_object_batch_1801e8180(int param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = (longlong)param_1;
  if (lVar1 < param_2) {
    lVar2 = param_2 - lVar1;
    lVar1 = lVar1 * 8 + 0x138;
    do {
      FUN_18028e210(param_3[1] + 0x838,*(longlong *)*param_3,
                    *(undefined8 *)(*(longlong *)(*(longlong *)*param_3 + 0x8580) + lVar1));
      lVar1 = lVar1 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}




// Function: scene_init_object_batch_1801e8230
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_init_object_batch_1801e8230 @ 0x1801e8230 */

void scene_init_object_batch_1801e8230(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 local_res18 [2];
  longlong local_res20;
  longlong local_a8 [2];
  longlong **local_98;
  longlong *local_90 [2];
  code *local_80;
  code *local_78;
  longlong local_70;
  longlong *plStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_a8[1] = 0xfffffffffffffffe;
  lVar3 = (longlong)param_1;
  if (lVar3 < param_2) {
    lVar4 = lVar3 * 8 + 0x138;
    lVar3 = param_2 - lVar3;
    do {
      local_a8[0] = *param_3;
      local_70 = local_a8[0] + 0x838;
      local_res20 = *(longlong *)(lVar4 + *(longlong *)(*(longlong *)param_3[1] + 0x8580));
      local_50 = local_res20 + 0x30;
      local_60 = ((longlong)*(int *)(*(longlong *)(*(longlong *)param_3[1] + 0x8580) + 0x650) * 0x80
                 + (longlong)*(int *)(local_res20 + 0xea40)) * 0x20 + DAT_180d91d48;
      lVar1 = *(longlong *)(local_a8[0] + 0x8d8);
      lVar2 = *(longlong *)(local_a8[0] + 0x8d0);
      local_res18[0] = 0;
      if ((*(uint *)(local_res20 + 4) & 0x100000) != 0) {
        local_res18[0] = *(undefined4 *)(local_res20 + 0x184);
      }
      local_98 = local_90;
      plStack_68 = &local_res20;
      uStack_58 = local_a8;
      uStack_48 = local_res18;
      local_80 = FUN_180292fb0;
      local_78 = FUN_180292e40;
      local_90[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
      *local_90[0] = local_70;
      local_90[0][1] = (longlong)plStack_68;
      *(undefined4 *)(local_90[0] + 2) = (undefined4)local_60;
      *(undefined4 *)((longlong)local_90[0] + 0x14) = local_60._4_4_;
      *(undefined4 *)(local_90[0] + 3) = (undefined4)uStack_58;
      *(undefined4 *)((longlong)local_90[0] + 0x1c) = uStack_58._4_4_;
      *(undefined4 *)(local_90[0] + 4) = (undefined4)local_50;
      *(undefined4 *)((longlong)local_90[0] + 0x24) = local_50._4_4_;
      *(undefined4 *)(local_90[0] + 5) = (undefined4)uStack_48;
      *(undefined4 *)((longlong)local_90[0] + 0x2c) = uStack_48._4_4_;
      parallel_for_dispatch_1801f1f90((undefined4)local_50,0,(int)((lVar1 - lVar2) / 0xbc),0x80,0xffffffffffffffff,
                    local_90);
      lVar4 = lVar4 + 8;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}




// Function: polymorphic_clone_dispatch_24_1801e8430
// Purpose: Polymorphic clone dispatch thunk.
// Description: Jumps to the concrete copy-constructor/destructor matching the object size/vftable signature.
/* polymorphic_clone_dispatch_24_1801e8430 @ 0x1801e8430 */

TypeDescriptor * polymorphic_clone_dispatch_24_1801e8430(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_e21aaaa8adb683bcf21fef8a439c652f>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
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




// Function: scene_navmesh_load_callback_1801e8550
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_navmesh_load_callback_1801e8550 @ 0x1801e8550 */

void scene_navmesh_load_callback_1801e8550(longlong *param_1)

{
  longlong lVar1;
  
  if (*(char *)(*param_1 + 0x48) == '\0') {
    lVar1 = param_1[1];
    scene_navmesh_load(lVar1);
    *(longlong *)(lVar1 + 0x3310) = lVar1;
  }
  return;
}




// Function: scene_render_thread_init_1801e8620
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_render_thread_init_1801e8620 @ 0x1801e8620 */

void scene_render_thread_init_1801e8620(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  if (*(int *)(lVar3 + 0x99318) == 1) {
    *(undefined1 *)(lVar3 + 0x2c4c) = 0;
    uVar2 = DAT_180d9d9a8;
    *(undefined1 *)(*param_1 + 0x2c4d) = 1;
    *(undefined1 *)(*param_1 + 0x2bf8) = 1;
    uVar2 = crash_write_dump(uVar2,0x1e0,8,3);
    uVar2 = landscape_init_buffers(uVar2);
    *(undefined8 *)(*param_1 + 0x5e0) = uVar2;
    lVar3 = *param_1;
  }
  scene_render_platform_init(lVar3,0);
  if ((DAT_180d8dcc6 == '\0') && (*(int *)(*param_1 + 0x99318) != 1)) {
    FUN_180442ff0(*(undefined8 *)(*param_1 + 0x994d0));
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if ((*(char *)(param_1[1] + 0x46) == '\0') &&
     (plVar1 = *(longlong **)(DAT_180d91dd0 + 0x1870), plVar1 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001801e86e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))(plVar1,DAT_180b26ab8);
    return;
  }
  return;
}




// Function: scene_attach_entities_batch_1801e8780
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_attach_entities_batch_1801e8780 @ 0x1801e8780 */

void scene_attach_entities_batch_1801e8780(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong *local_res8;
  longlong **local_res10;
  
  puVar1 = (undefined8 *)((undefined8 *)*param_1)[1];
  for (puVar4 = *(undefined8 **)*param_1; puVar4 != puVar1; puVar4 = puVar4 + 3) {
    lVar2 = param_1[1];
    uVar3 = *puVar4;
    local_res10 = &local_res8;
    local_res8 = (longlong *)puVar4[1];
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    scene_attach_entity(lVar2,&local_res8,0,0,uVar3,0,0);
  }
  return;
}




// Function: polymorphic_clone_dispatch_24_b_1801e8870
// Purpose: Polymorphic clone dispatch thunk.
// Description: Jumps to the concrete copy-constructor/destructor matching the object size/vftable signature.
/* polymorphic_clone_dispatch_24_b_1801e8870 @ 0x1801e8870 */

TypeDescriptor * polymorphic_clone_dispatch_24_b_1801e8870(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_d19fd9c47ceab838117dd972e5b91b74>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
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




// Function: polymorphic_clone_dispatch_40_1801e8960
// Purpose: Polymorphic clone dispatch thunk.
// Description: Jumps to the concrete copy-constructor/destructor matching the object size/vftable signature.
/* polymorphic_clone_dispatch_40_1801e8960 @ 0x1801e8960 */

TypeDescriptor * polymorphic_clone_dispatch_40_1801e8960(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_64dfbac264f13048a2265079257c6fa3>::RTTI_Type_Descriptor;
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




// Function: polymorphic_clone_dispatch_small_1801e8a80
// Purpose: Polymorphic clone dispatch thunk.
// Description: Jumps to the concrete copy-constructor/destructor matching the object size/vftable signature.
/* polymorphic_clone_dispatch_small_1801e8a80 @ 0x1801e8a80 */

TypeDescriptor * polymorphic_clone_dispatch_small_1801e8a80(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_99ce5d9e04fd209a4910b012be73cf21>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: scene_callback_dispatch_1801e8b70
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_callback_dispatch_1801e8b70 @ 0x1801e8b70 */

void scene_callback_dispatch_1801e8b70(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar1 = *param_1;
  uVar4 = 0;
  lVar2 = param_1[1];
  uVar6 = uVar4;
  if (*(longlong *)(lVar1 + 0x350) - *(longlong *)(lVar1 + 0x348) >> 3 != 0) {
    do {
      plVar3 = *(longlong **)(uVar4 + *(longlong *)(lVar1 + 0x348));
      (**(code **)(*plVar3 + 0x20))(plVar3,lVar1,lVar2);
      uVar4 = uVar4 + 8;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(*(longlong *)(lVar1 + 0x350) - *(longlong *)(lVar1 + 0x348) >> 3));
  }
  return;
}




// Function: scene_render_pass_dispatch_1801e8c40
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_render_pass_dispatch_1801e8c40 @ 0x1801e8c40 */

void scene_render_pass_dispatch_1801e8c40(int param_1,int param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  
  for (lVar2 = (longlong)param_1; lVar2 < param_2; lVar2 = lVar2 + 1) {
    plVar1 = *(longlong **)(*(longlong *)*param_3 + lVar2 * 8);
    (**(code **)(*plVar1 + 0xa0))(plVar1,*(undefined4 *)param_3[1]);
  }
  return;
}




// Function: vector_construct_rgl_conststring128_1801e8d90
// Purpose: Vector constructor.
// Description: Constructs a std::vector-like container for the element type indicated by the name.
/* vector_construct_rgl_conststring128_1801e8d90 @ 0x1801e8d90 */

void vector_construct_rgl_conststring128_1801e8d90(longlong *param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  char *_Src;
  undefined4 *puVar8;
  
  lVar7 = ((longlong)param_3 - (longlong)param_2) / 0x26 +
          ((longlong)param_3 - (longlong)param_2 >> 0x3f);
  lVar6 = 0;
  lVar7 = (lVar7 >> 5) - (lVar7 >> 0x3f);
  if (lVar7 != 0) {
    lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x4c0,(char)param_1[3],param_4,0xfffffffffffffffe);
  }
  *param_1 = lVar6;
  lVar7 = lVar7 * 0x4c0 + lVar6;
  param_1[2] = lVar7;
  param_1[1] = lVar7;
  if (param_2 != param_3) {
    puVar8 = (undefined4 *)(lVar6 + 0xf8);
    do {
      plVar2 = (longlong *)(puVar8 + -0x3e);
      *plVar2 = 0;
      *(undefined8 *)(puVar8 + -0x3c) = 0;
      if (*param_2 != 0) {
        LOCK();
        piVar1 = (int *)(*param_2 + 0x10);
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        if (*plVar2 != 0) {
          refcounted_destroy_deferred_wait();
        }
        *plVar2 = *param_2;
        if (*(longlong *)(puVar8 + -0x3c) != 0) {
          pbVar3 = (byte *)(*(longlong *)(puVar8 + -0x3c) + 0xfe);
          *pbVar3 = *pbVar3 & 0xf7;
        }
      }
      *(longlong *)(puVar8 + -0x3a) = param_2[2];
      param_2[2] = 0;
      lVar6 = param_2[4];
      *(longlong *)(puVar8 + -0x38) = param_2[3];
      *(longlong *)(puVar8 + -0x36) = lVar6;
      lVar6 = param_2[6];
      *(longlong *)(puVar8 + -0x34) = param_2[5];
      *(longlong *)(puVar8 + -0x32) = lVar6;
      lVar6 = param_2[8];
      *(longlong *)(puVar8 + -0x30) = param_2[7];
      *(longlong *)(puVar8 + -0x2e) = lVar6;
      lVar6 = param_2[10];
      *(longlong *)(puVar8 + -0x2c) = param_2[9];
      *(longlong *)(puVar8 + -0x2a) = lVar6;
      lVar6 = param_2[0xc];
      *(longlong *)(puVar8 + -0x28) = param_2[0xb];
      *(longlong *)(puVar8 + -0x26) = lVar6;
      lVar6 = param_2[0xe];
      *(longlong *)(puVar8 + -0x24) = param_2[0xd];
      *(longlong *)(puVar8 + -0x22) = lVar6;
      lVar6 = param_2[0x10];
      *(longlong *)(puVar8 + -0x20) = param_2[0xf];
      *(longlong *)(puVar8 + -0x1e) = lVar6;
      lVar6 = param_2[0x12];
      *(longlong *)(puVar8 + -0x1c) = param_2[0x11];
      *(longlong *)(puVar8 + -0x1a) = lVar6;
      lVar6 = param_2[0x14];
      *(longlong *)(puVar8 + -0x18) = param_2[0x13];
      *(longlong *)(puVar8 + -0x16) = lVar6;
      lVar6 = param_2[0x16];
      *(longlong *)(puVar8 + -0x14) = param_2[0x15];
      *(longlong *)(puVar8 + -0x12) = lVar6;
      lVar6 = param_2[0x18];
      *(longlong *)(puVar8 + -0x10) = param_2[0x17];
      *(longlong *)(puVar8 + -0xe) = lVar6;
      uVar4 = *(undefined4 *)((longlong)param_2 + 0xcc);
      lVar6 = param_2[0x1a];
      uVar5 = *(undefined4 *)((longlong)param_2 + 0xd4);
      puVar8[-0xc] = (int)param_2[0x19];
      puVar8[-0xb] = uVar4;
      puVar8[-10] = (int)lVar6;
      puVar8[-9] = uVar5;
      *(longlong *)(puVar8 + -8) = param_2[0x1b];
      puVar8[-6] = (int)param_2[0x1c];
      puVar8[-5] = *(undefined4 *)((longlong)param_2 + 0xe4);
      *(undefined ***)(puVar8 + -4) = rglString_base::vftable;
      *(undefined8 *)(puVar8 + -2) = 0;
      *puVar8 = 0;
      *(undefined ***)(puVar8 + -4) = rglConstString<128>::vftable;
      *(undefined4 **)(puVar8 + -2) = puVar8 + 2;
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
      *puVar8 = (int)param_2[0x1f];
      _Src = "";
      if ((char *)param_2[0x1e] != (char *)0x0) {
        _Src = (char *)param_2[0x1e];
      }
      strcpy_s(*(char **)(puVar8 + -2),0x80,_Src);
      object_copy_construct(puVar8 + 0x22,param_2 + 0x30);
      param_2 = param_2 + 0x98;
      puVar8 = puVar8 + 0x130;
    } while (param_2 != param_3);
  }
  return;
}




// Function: introsort_varstring_int_28
// Purpose: Introsort variant for rgl variable-length strings.
// Description: Recursive introsort entry point with the depth/width style encoded in the name.
/* introsort_varstring_int_28 @ 0x1801e9000 */

void introsort_varstring_int_28(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined **local_90;
  longlong local_88;
  undefined4 local_80;
  ulonglong local_78;
  undefined4 local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  int local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar5 = param_2 - param_1;
  do {
    if ((lVar5 < 0x488) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_int_28(param_1,param_2,param_2,param_4,uVar9);
      }
      return;
    }
    uVar7 = param_1 + ((longlong)(param_2 - param_1) / 0x50) * 0x28;
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(uVar7 + 0x20);
    iVar3 = *(int *)(param_2 - 8);
    if (iVar2 < iVar1) {
      uVar6 = uVar7;
      if (iVar2 <= iVar3) {
        iVar4 = iVar1 - iVar3;
        uVar7 = param_1;
        iVar2 = iVar1;
LAB_1801e90b4:
        uVar6 = uVar7;
        if (iVar2 != iVar3 && SBORROW4(iVar2,iVar3) == iVar4 < 0) {
          uVar6 = param_2 - 0x28;
        }
      }
    }
    else {
      uVar6 = param_1;
      if (iVar1 <= iVar3) {
        iVar4 = iVar2 - iVar3;
        goto LAB_1801e90b4;
      }
    }
    FUN_180722e70(&local_68,uVar6);
    local_48 = *(int *)(uVar6 + 0x20);
    uVar6 = param_1;
    uVar7 = param_2;
    while( true ) {
      for (; local_48 < *(int *)(uVar6 + 0x20); uVar6 = uVar6 + 0x28) {
      }
      iVar1 = *(int *)(uVar7 - 8);
      uVar8 = uVar7;
      while (uVar7 = uVar8 - 0x28, iVar1 < local_48) {
        iVar1 = *(int *)(uVar8 - 0x30);
        uVar8 = uVar7;
      }
      if (uVar7 <= uVar6) break;
      local_90 = rglVarString::vftable;
      local_80 = *(undefined4 *)(uVar6 + 0x10);
      local_88 = *(longlong *)(uVar6 + 8);
      local_78 = *(ulonglong *)(uVar6 + 0x18);
      *(undefined4 *)(uVar6 + 0x10) = 0;
      *(undefined8 *)(uVar6 + 8) = 0;
      *(undefined8 *)(uVar6 + 0x18) = 0;
      local_70 = *(undefined4 *)(uVar6 + 0x20);
      varstring_move_assign(uVar6,uVar7);
      *(undefined4 *)(uVar6 + 0x20) = *(undefined4 *)(uVar8 - 8);
      varstring_move_assign(uVar7,&local_90);
      *(undefined4 *)(uVar8 - 8) = local_70;
      local_90 = rglVarString::vftable;
      if (local_88 != 0) {
        FUN_18074b280();
      }
      local_88 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
      uVar6 = uVar6 + 0x28;
    }
    local_68 = rglVarString::vftable;
    if (local_60 != 0) {
      FUN_18074b280();
    }
    local_60 = 0;
    local_50 = 0;
    local_68 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_int_28(uVar6,param_2,param_3,param_4);
    lVar5 = uVar6 - param_1;
    param_2 = uVar6;
  } while( true );
}




// Function: introsort_varstring_int_30
// Purpose: Introsort variant for rgl variable-length strings.
// Description: Recursive introsort entry point with the depth/width style encoded in the name.
/* introsort_varstring_int_30 @ 0x1801e9250 */

void introsort_varstring_int_30(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar12 = 0xfffffffffffffffe;
  lVar4 = param_2 - param_1;
  do {
    if ((lVar4 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_string_30(param_1,param_2,param_2,param_4,uVar12);
      }
      return;
    }
    uVar8 = param_2 - 0x30;
    uVar11 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    iVar10 = *(int *)(uVar11 + 0x10);
    uVar9 = uVar8;
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_1801e93bc:
      if (iVar10 == 0) goto LAB_1801e93e9;
      uVar9 = uVar8;
      if (*(int *)(param_2 - 0x20) != 0) {
        pbVar5 = *(byte **)(uVar11 + 8);
        lVar4 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar4];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801e93e9;
      }
    }
    else {
      if (iVar10 == 0) {
LAB_1801e9354:
        iVar10 = *(int *)(param_2 - 0x20);
LAB_1801e9389:
        if (iVar10 != 0) {
          pbVar5 = *(byte **)(param_1 + 8);
          lVar4 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar5;
          do {
            bVar1 = *pbVar5;
            uVar6 = (uint)pbVar5[lVar4];
            if (bVar1 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          if ((int)(bVar1 - uVar6) < 1) {
            uVar9 = param_1;
          }
        }
        goto LAB_1801e93ec;
      }
      pbVar5 = *(byte **)(param_1 + 8);
      pbVar7 = pbVar5;
      do {
        bVar1 = *pbVar7;
        uVar6 = (uint)pbVar7[*(longlong *)(uVar11 + 8) - (longlong)pbVar5];
        if (bVar1 != uVar6) break;
        pbVar7 = pbVar7 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) {
        uVar9 = param_1;
        if (*(int *)(param_2 - 0x20) != 0) {
          lVar4 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar5;
          do {
            bVar1 = *pbVar5;
            uVar6 = (uint)pbVar5[lVar4];
            if (bVar1 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          if ((int)(bVar1 - uVar6) < 1) goto LAB_1801e93bc;
        }
        goto LAB_1801e93ec;
      }
      if (iVar10 == 0) goto LAB_1801e9354;
      iVar10 = *(int *)(param_2 - 0x20);
      if (iVar10 != 0) {
        pbVar5 = *(byte **)(uVar11 + 8);
        lVar4 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar4];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801e9389;
      }
LAB_1801e93e9:
      uVar9 = uVar11;
    }
LAB_1801e93ec:
    FUN_180722e70(&local_60,uVar9);
    local_40 = *(undefined8 *)(uVar9 + 0x20);
    local_38 = *(undefined4 *)(uVar9 + 0x28);
    uVar8 = param_1;
    uVar9 = param_2;
LAB_1801e9427:
    for (; *(int *)(uVar8 + 0x10) != 0; uVar8 = uVar8 + 0x30) {
      if (local_50 != 0) {
        pbVar5 = *(byte **)(uVar8 + 8);
        lVar4 = (longlong)local_58 - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar4];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) break;
      }
    }
    do {
      do {
        uVar11 = uVar9;
        uVar9 = uVar11 - 0x30;
        if (local_50 == 0) goto LAB_1801e9497;
      } while (*(int *)(uVar11 - 0x20) == 0);
      pbVar5 = local_58;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[*(longlong *)(uVar11 - 0x28) - (longlong)local_58];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
    } while (0 < (int)(bVar1 - uVar6));
LAB_1801e9497:
    if (uVar8 < uVar9) {
      uVar2 = *(undefined4 *)(uVar8 + 0x28);
      *(undefined4 *)(uVar8 + 0x28) = *(undefined4 *)(uVar11 - 8);
      *(undefined4 *)(uVar11 - 8) = uVar2;
      uVar3 = *(undefined8 *)(uVar8 + 0x20);
      *(undefined8 *)(uVar8 + 0x20) = *(undefined8 *)(uVar11 - 0x10);
      *(undefined8 *)(uVar11 - 0x10) = uVar3;
      swap_varstring_elements(uVar8,uVar9);
      uVar8 = uVar8 + 0x30;
      goto LAB_1801e9427;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_58 = (byte *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_int_30(uVar8,param_2,param_3,param_4);
    lVar4 = uVar8 - param_1;
    param_2 = uVar8;
  } while( true );
}




// Function: introsort_varstring_string
// Purpose: Introsort variant for rgl variable-length strings.
// Description: Recursive introsort entry point with the depth/width/key style encoded in the name.
/* introsort_varstring_string @ 0x1801e9580 */

void introsort_varstring_string(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar12;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  ulonglong uVar11;
  
  uVar12 = 0xfffffffffffffffe;
  lVar4 = param_2 - param_1;
  do {
    if ((lVar4 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_string_30_b(param_1,param_2,param_2,param_4,uVar12);
      }
      return;
    }
    uVar9 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    if (*(int *)(uVar9 + 0x10) == 0) {
LAB_1801e972d:
      uVar10 = uVar9;
      if ((*(int *)(param_2 - 0x20) != 0) && (uVar10 = param_1, *(int *)(param_1 + 0x10) != 0)) {
        pbVar5 = *(byte **)(param_2 - 0x28);
        pbVar7 = pbVar5;
        do {
          bVar1 = *pbVar7;
          uVar6 = (uint)pbVar7[*(longlong *)(param_1 + 8) - (longlong)pbVar5];
          if (bVar1 != uVar6) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) {
          if (*(int *)(uVar9 + 0x10) != 0) {
            lVar4 = *(longlong *)(uVar9 + 8) - (longlong)pbVar5;
            do {
              uVar6 = (uint)pbVar5[lVar4];
              iVar8 = *pbVar5 - uVar6;
              if (*pbVar5 != uVar6) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar6 != 0);
            goto joined_r0x0001801e9795;
          }
          goto LAB_1801e979b;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x10) != 0) {
        pbVar5 = *(byte **)(uVar9 + 8);
        lVar4 = *(longlong *)(param_1 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar4];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801e972d;
      }
      uVar10 = param_1;
      if (*(int *)(param_2 - 0x20) != 0) {
        pbVar5 = *(byte **)(param_2 - 0x28);
        pbVar7 = pbVar5;
        do {
          bVar1 = *pbVar7;
          uVar6 = (uint)pbVar7[*(longlong *)(uVar9 + 8) - (longlong)pbVar5];
          if (bVar1 != uVar6) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar6 != 0);
        uVar10 = uVar9;
        if ((int)(bVar1 - uVar6) < 1) {
          if (*(int *)(param_1 + 0x10) != 0) {
            lVar4 = *(longlong *)(param_1 + 8) - (longlong)pbVar5;
            do {
              uVar6 = (uint)pbVar5[lVar4];
              iVar8 = *pbVar5 - uVar6;
              uVar9 = param_1;
              if (*pbVar5 != uVar6) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar6 != 0);
joined_r0x0001801e9795:
            uVar10 = uVar9;
            if (iVar8 < 1) goto LAB_1801e96ae;
          }
LAB_1801e979b:
          uVar10 = param_2 - 0x30;
        }
      }
    }
LAB_1801e96ae:
    FUN_180722e70(&local_60,uVar10);
    local_40 = *(undefined8 *)(uVar10 + 0x20);
    local_38 = *(undefined4 *)(uVar10 + 0x28);
    uVar9 = param_1;
    uVar10 = param_2;
LAB_1801e96f0:
    while (local_50 != 0) {
      if (*(int *)(uVar9 + 0x10) != 0) {
        pbVar5 = local_58;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[*(longlong *)(uVar9 + 8) - (longlong)local_58];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) break;
      }
      uVar9 = uVar9 + 0x30;
    }
    do {
      do {
        uVar11 = uVar10;
        uVar10 = uVar11 - 0x30;
        if (*(int *)(uVar11 - 0x20) == 0) goto LAB_1801e97d7;
      } while (local_50 == 0);
      pbVar5 = *(byte **)(uVar11 - 0x28);
      lVar4 = (longlong)local_58 - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar4];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
    } while (0 < (int)(bVar1 - uVar6));
LAB_1801e97d7:
    if (uVar9 < uVar10) {
      uVar2 = *(undefined4 *)(uVar9 + 0x28);
      *(undefined4 *)(uVar9 + 0x28) = *(undefined4 *)(uVar11 - 8);
      *(undefined4 *)(uVar11 - 8) = uVar2;
      uVar3 = *(undefined8 *)(uVar9 + 0x20);
      *(undefined8 *)(uVar9 + 0x20) = *(undefined8 *)(uVar11 - 0x10);
      *(undefined8 *)(uVar11 - 0x10) = uVar3;
      swap_varstring_elements(uVar9,uVar10);
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e96f0;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_58 = (byte *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_string(uVar9,param_2,param_3,param_4);
    lVar4 = uVar9 - param_1;
    param_2 = uVar9;
  } while( true );
}




// Function: introsort_varstring_key_asc
// Purpose: Introsort variant for rgl variable-length strings.
// Description: Recursive introsort entry point with the depth/width/key style encoded in the name.
/* introsort_varstring_key_asc @ 0x1801e98c0 */

void introsort_varstring_key_asc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined4 local_48;
  ulonglong local_40;
  undefined4 local_38;
  
  uVar13 = 0xfffffffffffffffe;
  lVar5 = param_2 - param_1;
  do {
    if ((lVar5 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_key_30(param_1,param_2,param_2,param_4,uVar13);
      }
      return;
    }
    uVar10 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    uVar9 = *(ulonglong *)(uVar10 + 0x20);
    uVar12 = *(ulonglong *)(param_1 + 0x20);
    uVar11 = uVar10;
    if (uVar12 <= uVar9) {
      if ((uVar9 == uVar12) && (*(int *)(param_1 + 0x10) != 0)) {
        if (*(int *)(uVar10 + 0x10) != 0) {
          pbVar6 = *(byte **)(param_1 + 8);
          lVar5 = *(longlong *)(uVar10 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e998f;
        }
        goto LAB_1801e9b20;
      }
LAB_1801e998f:
      uVar3 = *(ulonglong *)(param_2 - 0x10);
      uVar11 = param_1;
      if (uVar3 < uVar12) goto LAB_1801e9a1b;
      if ((uVar3 == uVar12) && (*(int *)(param_1 + 0x10) != 0)) {
        if (*(int *)(param_2 - 0x20) != 0) {
          pbVar6 = *(byte **)(param_1 + 8);
          lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e99db;
        }
        goto LAB_1801e9a1b;
      }
LAB_1801e99db:
      if (uVar9 <= uVar3) {
        uVar11 = uVar10;
        if ((uVar3 != uVar9) || (*(int *)(uVar10 + 0x10) == 0)) goto LAB_1801e9a1b;
        if (*(int *)(param_2 - 0x20) == 0) goto LAB_1801e9a17;
        pbVar6 = *(byte **)(uVar10 + 8);
        lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
        do {
          uVar7 = (uint)pbVar6[lVar5];
          iVar8 = *pbVar6 - uVar7;
          if (*pbVar6 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
joined_r0x0001801e9ba7:
        uVar11 = uVar10;
        if (iVar8 < 1) goto LAB_1801e9a1b;
      }
      goto LAB_1801e9a17;
    }
LAB_1801e9b20:
    uVar3 = *(ulonglong *)(param_2 - 0x10);
    if (uVar9 <= uVar3) {
      if ((uVar3 == uVar9) && (*(int *)(uVar10 + 0x10) != 0)) {
        if (*(int *)(param_2 - 0x20) != 0) {
          pbVar6 = *(byte **)(uVar10 + 8);
          lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9b6b;
        }
      }
      else {
LAB_1801e9b6b:
        if (uVar12 <= uVar3) {
          uVar11 = param_1;
          if ((uVar3 != uVar12) || (*(int *)(param_1 + 0x10) == 0)) goto LAB_1801e9a1b;
          if (*(int *)(param_2 - 0x20) != 0) {
            pbVar6 = *(byte **)(param_1 + 8);
            lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
            do {
              uVar7 = (uint)pbVar6[lVar5];
              iVar8 = *pbVar6 - uVar7;
              uVar10 = param_1;
              if (*pbVar6 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            goto joined_r0x0001801e9ba7;
          }
        }
LAB_1801e9a17:
        uVar11 = param_2 - 0x30;
      }
    }
LAB_1801e9a1b:
    FUN_180722e70(&local_60,uVar11);
    local_40 = *(ulonglong *)(uVar11 + 0x20);
    local_38 = *(undefined4 *)(uVar11 + 0x28);
    uVar9 = param_1;
    uVar12 = param_2;
LAB_1801e9a60:
    if (local_40 < *(ulonglong *)(uVar9 + 0x20)) {
LAB_1801e9bb5:
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9a60;
    }
    if ((local_40 == *(ulonglong *)(uVar9 + 0x20)) && (*(int *)(uVar9 + 0x10) != 0)) {
      if (local_50 != 0) {
        pbVar6 = *(byte **)(uVar9 + 8);
        lVar5 = (longlong)local_58 - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar5];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9aab;
      }
      goto LAB_1801e9bb5;
    }
LAB_1801e9aab:
    do {
      do {
        do {
          uVar10 = uVar12;
          uVar12 = uVar10 - 0x30;
        } while (*(ulonglong *)(uVar10 - 0x10) < local_40);
        if ((*(ulonglong *)(uVar10 - 0x10) != local_40) || (local_50 == 0)) goto LAB_1801e9ae7;
      } while (*(int *)(uVar10 - 0x20) == 0);
      pbVar6 = local_58;
      do {
        bVar1 = *pbVar6;
        uVar7 = (uint)pbVar6[*(longlong *)(uVar10 - 0x28) - (longlong)local_58];
        if (bVar1 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
    } while (0 < (int)(bVar1 - uVar7));
LAB_1801e9ae7:
    if (uVar9 < uVar12) {
      uVar2 = *(undefined4 *)(uVar9 + 0x28);
      *(undefined4 *)(uVar9 + 0x28) = *(undefined4 *)(uVar10 - 8);
      *(undefined4 *)(uVar10 - 8) = uVar2;
      uVar4 = *(undefined8 *)(uVar9 + 0x20);
      *(undefined8 *)(uVar9 + 0x20) = *(undefined8 *)(uVar10 - 0x10);
      *(undefined8 *)(uVar10 - 0x10) = uVar4;
      swap_varstring_elements(uVar9,uVar12);
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9a60;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_58 = (byte *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_key_asc(uVar9,param_2,param_3,param_4);
    lVar5 = uVar9 - param_1;
    param_2 = uVar9;
  } while( true );
}




// Function: introsort_varstring_key_desc
// Purpose: Introsort variant for rgl variable-length strings.
// Description: Recursive introsort entry point with the depth/width/key style encoded in the name.
/* introsort_varstring_key_desc @ 0x1801e9c70 */

void introsort_varstring_key_desc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined4 local_48;
  ulonglong local_40;
  undefined4 local_38;
  
  uVar13 = 0xfffffffffffffffe;
  lVar5 = param_2 - param_1;
  do {
    if ((lVar5 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_key_30_b(param_1,param_2,param_2,param_4,uVar13);
      }
      return;
    }
    uVar10 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    uVar9 = *(ulonglong *)(uVar10 + 0x20);
    uVar12 = *(ulonglong *)(param_1 + 0x20);
    uVar11 = uVar10;
    if (uVar9 <= uVar12) {
      if ((uVar12 == uVar9) && (*(int *)(uVar10 + 0x10) != 0)) {
        if (*(int *)(param_1 + 0x10) != 0) {
          pbVar6 = *(byte **)(uVar10 + 8);
          lVar5 = *(longlong *)(param_1 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9d3f;
        }
        goto LAB_1801e9ed0;
      }
LAB_1801e9d3f:
      uVar3 = *(ulonglong *)(param_2 - 0x10);
      uVar11 = param_1;
      if (uVar12 < uVar3) goto LAB_1801e9dcb;
      if ((uVar12 == uVar3) && (*(int *)(param_2 - 0x20) != 0)) {
        if (*(int *)(param_1 + 0x10) != 0) {
          pbVar6 = *(byte **)(param_2 - 0x28);
          lVar5 = *(longlong *)(param_1 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9d8b;
        }
        goto LAB_1801e9dcb;
      }
LAB_1801e9d8b:
      if (uVar3 <= uVar9) {
        uVar11 = uVar10;
        if ((uVar9 != uVar3) || (*(int *)(param_2 - 0x20) == 0)) goto LAB_1801e9dcb;
        if (*(int *)(uVar10 + 0x10) == 0) goto LAB_1801e9dc7;
        pbVar6 = *(byte **)(param_2 - 0x28);
        lVar5 = *(longlong *)(uVar10 + 8) - (longlong)pbVar6;
        do {
          uVar7 = (uint)pbVar6[lVar5];
          iVar8 = *pbVar6 - uVar7;
          if (*pbVar6 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
joined_r0x0001801e9f57:
        uVar11 = uVar10;
        if (iVar8 < 1) goto LAB_1801e9dcb;
      }
      goto LAB_1801e9dc7;
    }
LAB_1801e9ed0:
    uVar3 = *(ulonglong *)(param_2 - 0x10);
    if (uVar3 <= uVar9) {
      if ((uVar9 == uVar3) && (*(int *)(param_2 - 0x20) != 0)) {
        if (*(int *)(uVar10 + 0x10) != 0) {
          pbVar6 = *(byte **)(param_2 - 0x28);
          lVar5 = *(longlong *)(uVar10 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9f1b;
        }
      }
      else {
LAB_1801e9f1b:
        if (uVar3 <= uVar12) {
          uVar11 = param_1;
          if ((uVar12 != uVar3) || (*(int *)(param_2 - 0x20) == 0)) goto LAB_1801e9dcb;
          if (*(int *)(param_1 + 0x10) != 0) {
            pbVar6 = *(byte **)(param_2 - 0x28);
            lVar5 = *(longlong *)(param_1 + 8) - (longlong)pbVar6;
            do {
              uVar7 = (uint)pbVar6[lVar5];
              iVar8 = *pbVar6 - uVar7;
              uVar10 = param_1;
              if (*pbVar6 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            goto joined_r0x0001801e9f57;
          }
        }
LAB_1801e9dc7:
        uVar11 = param_2 - 0x30;
      }
    }
LAB_1801e9dcb:
    FUN_180722e70(&local_60,uVar11);
    local_40 = *(ulonglong *)(uVar11 + 0x20);
    local_38 = *(undefined4 *)(uVar11 + 0x28);
    uVar9 = param_1;
    uVar12 = param_2;
LAB_1801e9e10:
    if (*(ulonglong *)(uVar9 + 0x20) < local_40) {
LAB_1801e9f65:
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9e10;
    }
    if ((*(ulonglong *)(uVar9 + 0x20) == local_40) && (local_50 != 0)) {
      if (*(int *)(uVar9 + 0x10) != 0) {
        pbVar6 = local_58;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[*(longlong *)(uVar9 + 8) - (longlong)local_58];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9e5b;
      }
      goto LAB_1801e9f65;
    }
LAB_1801e9e5b:
    do {
      do {
        do {
          uVar10 = uVar12;
          uVar12 = uVar10 - 0x30;
        } while (local_40 < *(ulonglong *)(uVar10 - 0x10));
        if ((local_40 != *(ulonglong *)(uVar10 - 0x10)) || (*(int *)(uVar10 - 0x20) == 0))
        goto LAB_1801e9e97;
      } while (local_50 == 0);
      pbVar6 = *(byte **)(uVar10 - 0x28);
      lVar5 = (longlong)local_58 - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar7 = (uint)pbVar6[lVar5];
        if (bVar1 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
    } while (0 < (int)(bVar1 - uVar7));
LAB_1801e9e97:
    if (uVar9 < uVar12) {
      uVar2 = *(undefined4 *)(uVar9 + 0x28);
      *(undefined4 *)(uVar9 + 0x28) = *(undefined4 *)(uVar10 - 8);
      *(undefined4 *)(uVar10 - 8) = uVar2;
      uVar4 = *(undefined8 *)(uVar9 + 0x20);
      *(undefined8 *)(uVar9 + 0x20) = *(undefined8 *)(uVar10 - 0x10);
      *(undefined8 *)(uVar10 - 0x10) = uVar4;
      swap_varstring_elements(uVar9,uVar12);
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9e10;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_58 = (byte *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_key_desc(uVar9,param_2,param_3,param_4);
    lVar5 = uVar9 - param_1;
    param_2 = uVar9;
  } while( true );
}




// Function: introsort_varstring_int_desc
// Purpose: Introsort variant for rgl variable-length strings.
// Description: Recursive introsort entry point with the depth/width/key style encoded in the name.
/* introsort_varstring_int_desc @ 0x1801ea020 */

void introsort_varstring_int_desc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  int local_38;
  
  uVar10 = 0xfffffffffffffffe;
  lVar6 = param_2 - param_1;
  do {
    if ((lVar6 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_int_30(param_1,param_2,param_2,param_4,uVar10);
      }
      return;
    }
    uVar8 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(uVar8 + 0x28);
    iVar3 = *(int *)(param_2 - 8);
    if (iVar2 < iVar1) {
      uVar7 = uVar8;
      if (iVar2 <= iVar3) {
        iVar5 = iVar1 - iVar3;
        uVar8 = param_1;
        iVar2 = iVar1;
LAB_1801ea0cd:
        uVar7 = uVar8;
        if (iVar2 != iVar3 && SBORROW4(iVar2,iVar3) == iVar5 < 0) {
          uVar7 = param_2 - 0x30;
        }
      }
    }
    else {
      uVar7 = param_1;
      if (iVar1 <= iVar3) {
        iVar5 = iVar2 - iVar3;
        goto LAB_1801ea0cd;
      }
    }
    FUN_180722e70(&local_60,uVar7);
    local_40 = *(undefined8 *)(uVar7 + 0x20);
    local_38 = *(int *)(uVar7 + 0x28);
    uVar7 = param_1;
    uVar8 = param_2;
    while( true ) {
      for (; iVar1 = *(int *)(uVar7 + 0x28), local_38 < iVar1; uVar7 = uVar7 + 0x30) {
      }
      iVar3 = *(int *)(uVar8 - 8);
      uVar9 = uVar8;
      while (uVar8 = uVar9 - 0x30, iVar3 < local_38) {
        iVar3 = *(int *)(uVar9 - 0x38);
        uVar9 = uVar8;
      }
      if (uVar8 <= uVar7) break;
      *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(uVar9 - 8);
      *(int *)(uVar9 - 8) = iVar1;
      uVar4 = *(undefined8 *)(uVar7 + 0x20);
      *(undefined8 *)(uVar7 + 0x20) = *(undefined8 *)(uVar9 - 0x10);
      *(undefined8 *)(uVar9 - 0x10) = uVar4;
      swap_varstring_elements(uVar7,uVar8);
      uVar7 = uVar7 + 0x30;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != 0) {
      FUN_18074b280();
    }
    local_58 = 0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_int_desc(uVar7,param_2,param_3,param_4);
    lVar6 = uVar7 - param_1;
    param_2 = uVar7;
  } while( true );
}




// Function: introsort_varstring_int_asc
// Purpose: Introsort variant for rgl variable-length strings.
// Description: Recursive introsort entry point with the depth/width/key style encoded in the name.
/* introsort_varstring_int_asc @ 0x1801ea210 */

void introsort_varstring_int_asc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  int local_38;
  
  uVar10 = 0xfffffffffffffffe;
  lVar6 = param_2 - param_1;
  do {
    if ((lVar6 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_int_30_b(param_1,param_2,param_2,param_4,uVar10);
      }
      return;
    }
    uVar8 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(uVar8 + 0x28);
    iVar3 = *(int *)(param_2 - 8);
    if (iVar1 < iVar2) {
      uVar7 = uVar8;
      if (iVar3 <= iVar2) {
        iVar5 = iVar1 - iVar3;
        uVar8 = param_1;
        iVar2 = iVar1;
LAB_1801ea2bd:
        uVar7 = uVar8;
        if (SBORROW4(iVar2,iVar3) != iVar5 < 0) {
          uVar7 = param_2 - 0x30;
        }
      }
    }
    else {
      uVar7 = param_1;
      if (iVar3 <= iVar1) {
        iVar5 = iVar2 - iVar3;
        goto LAB_1801ea2bd;
      }
    }
    FUN_180722e70(&local_60,uVar7);
    local_40 = *(undefined8 *)(uVar7 + 0x20);
    local_38 = *(int *)(uVar7 + 0x28);
    uVar7 = param_1;
    uVar8 = param_2;
    while( true ) {
      for (; iVar1 = *(int *)(uVar7 + 0x28), iVar1 < local_38; uVar7 = uVar7 + 0x30) {
      }
      iVar3 = *(int *)(uVar8 - 8);
      uVar9 = uVar8;
      while (uVar8 = uVar9 - 0x30, local_38 < iVar3) {
        iVar3 = *(int *)(uVar9 - 0x38);
        uVar9 = uVar8;
      }
      if (uVar8 <= uVar7) break;
      *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(uVar9 - 8);
      *(int *)(uVar9 - 8) = iVar1;
      uVar4 = *(undefined8 *)(uVar7 + 0x20);
      *(undefined8 *)(uVar7 + 0x20) = *(undefined8 *)(uVar9 - 0x10);
      *(undefined8 *)(uVar9 - 0x10) = uVar4;
      swap_varstring_elements(uVar7,uVar8);
      uVar7 = uVar7 + 0x30;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != 0) {
      FUN_18074b280();
    }
    local_58 = 0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_int_asc(uVar7,param_2,param_3,param_4);
    lVar6 = uVar7 - param_1;
    param_2 = uVar7;
  } while( true );
}




// Function: spatial_range_query_test
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* spatial_range_query_test @ 0x1801ea400 */

bool spatial_range_query_test(float param_1,longlong param_2,longlong param_3,float param_4)

{
  longlong in_RCX;
  float fVar1;
  float in_XMM1_Da;
  float fVar2;
  
  if ((*(byte *)(in_RCX + 0xa8) & 1) == 0) {
    fVar1 = DAT_180b27698;
    if ((*(byte *)(in_RCX + 0xa8) >> 1 & 1) == 0) {
      fVar2 = *(float *)(param_3 + 0x30) - *(float *)(param_2 + 0x30);
      fVar1 = *(float *)(param_3 + 0x38) - *(float *)(param_2 + 0x38);
      in_XMM1_Da = *(float *)(param_3 + 0x34) - *(float *)(param_2 + 0x34);
      in_XMM1_Da = in_XMM1_Da * in_XMM1_Da;
      fVar1 = (fVar2 * fVar2 + in_XMM1_Da + fVar1 * fVar1) * DAT_180b26d1c + DAT_180b273f8;
      param_1 = fVar1 * DAT_180b27244 + DAT_180b274e8;
      fVar1 = (fVar1 / param_1) * param_4;
      if (*(float *)(in_RCX + 0x34) <= fVar1 && fVar1 != *(float *)(in_RCX + 0x34))
      goto LAB_1801ea498;
    }
    FUN_180359d70(param_1,in_XMM1_Da,fVar1);
  }
LAB_1801ea498:
  FUN_18035a240(in_RCX);
  if (*(longlong *)(in_RCX + 0x28) != 0) {
    FUN_18035a240();
  }
  return *(int *)(in_RCX + 0x50) == *(int *)(DAT_180d91cf0 + 0x28c);
}




// Function: spatial_range_query_test_b
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* spatial_range_query_test_b @ 0x1801ea4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool spatial_range_query_test_b(float param_1,longlong param_2,longlong param_3,float param_4)

{
  longlong in_RCX;
  float fVar1;
  float in_XMM1_Da;
  float fVar2;
  
  if ((*(byte *)(in_RCX + 0xa8) & 1) == 0) {
    fVar1 = DAT_180b27698;
    if ((*(byte *)(in_RCX + 0xa8) >> 1 & 1) == 0) {
      fVar2 = *(float *)(param_3 + 0x30) - *(float *)(param_2 + 0x30);
      fVar1 = *(float *)(param_3 + 0x38) - *(float *)(param_2 + 0x38);
      in_XMM1_Da = *(float *)(param_3 + 0x34) - *(float *)(param_2 + 0x34);
      in_XMM1_Da = in_XMM1_Da * in_XMM1_Da;
      fVar1 = (fVar2 * fVar2 + in_XMM1_Da + fVar1 * fVar1) * DAT_180b26b90 + _DAT_180b2737c;
      param_1 = fVar1 * _DAT_180b272a8 + DAT_180b274e8;
      fVar1 = (fVar1 / param_1) * param_4;
      if (*(float *)(in_RCX + 0x34) <= fVar1 && fVar1 != *(float *)(in_RCX + 0x34))
      goto LAB_1801ea568;
    }
    FUN_180359d70(param_1,in_XMM1_Da,fVar1);
  }
LAB_1801ea568:
  FUN_18035a240(in_RCX);
  if (*(longlong *)(in_RCX + 0x28) != 0) {
    FUN_18035a240();
  }
  return *(int *)(in_RCX + 0x50) == *(int *)(DAT_180d91cf0 + 0x28c);
}




// Function: hashtable_insert_rehash
// Purpose: Hash-table helper.
// Description: Rehashing, insertion, destruction, or iterator helper for the in-memory hash table used by this module.
/* hashtable_insert_rehash @ 0x1801ea5a0 */

longlong *
hashtable_insert_rehash(longlong param_1,longlong *param_2,ulonglong param_3,ulonglong param_4,
             ulonglong param_5,longlong param_6)

{
  size_t _Size;
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong local_res18 [2];
  
  local_res18[0] = param_3;
  FUN_180772c10(param_1 + 0x20,local_res18,*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  if ((char)local_res18[0] == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar3 = local_res18[0] >> 0x20;
    param_5 = param_4 % uVar3;
    _Size = uVar3 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    uVar8 = 0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        while (lVar2 != 0) {
          pbVar6 = &DAT_180a6d643;
          if (*(byte **)(lVar2 + 8) != (byte *)0x0) {
            pbVar6 = *(byte **)(lVar2 + 8);
          }
          uVar7 = 0;
          uVar4 = 0xcbf29ce484222325;
          if (*(uint *)(lVar2 + 0x10) != 0) {
            do {
              bVar1 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              uVar7 = uVar7 + 1;
              uVar4 = (uVar4 ^ bVar1) * 0x100000001b3;
            } while (uVar7 < *(uint *)(lVar2 + 0x10));
          }
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 8) = *(undefined8 *)(lVar2 + 0xa0);
          *(undefined8 *)(lVar2 + 0xa0) = *(undefined8 *)((longlong)_Dst + (uVar4 % uVar3) * 8);
          *(longlong *)((longlong)_Dst + (uVar4 % uVar3) * 8) = lVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar3;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(param_6 + 0xa0) = *(undefined8 *)((longlong)_Dst + param_5 * 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + param_5 * 8) = param_6;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = param_6;
  param_2[1] = lVar5 + param_5 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




// Function: object_release_members
// Purpose: Generic object helper.
// Description: Clears, releases, copies, or mutates object linked lists/fields.
/* object_release_members @ 0x1801ea770 */

void object_release_members(longlong *param_1)

{
  if (param_1[0x6b] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x67] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x67] + 0x38))();
  }
  param_1[0x1d] = (longlong)rglString_base::vftable;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if (*param_1 != 0) {
    refcounted_destroy_deferred_wait();
  }
  return;
}




// Function: polymorphic_clone_dispatch
// Purpose: Helper for the operation described by the name.
// Description: See the function suffix and body for details; named from observed strings/callees or structural patterns.
/* polymorphic_clone_dispatch @ 0x1801ea820 */

TypeDescriptor * polymorphic_clone_dispatch(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_e2b77f86a38bc092d0afce26d888fdd5>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      uVar2 = puVar1[7];
      puVar3[6] = puVar1[6];
      puVar3[7] = uVar2;
      uVar2 = puVar1[9];
      puVar3[8] = puVar1[8];
      puVar3[9] = uVar2;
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




// Function: polymorphic_clone_dispatch_b
// Purpose: Polymorphic clone dispatch thunk.
// Description: Jumps to the concrete copy-constructor/destructor matching the object size/vftable signature.
/* polymorphic_clone_dispatch_b @ 0x1801ea920 */

TypeDescriptor * polymorphic_clone_dispatch_b(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_97e5f7837c763c16be233db63a635a23>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      uVar2 = puVar1[7];
      puVar3[6] = puVar1[6];
      puVar3[7] = uVar2;
      uVar2 = puVar1[9];
      puVar3[8] = puVar1[8];
      puVar3[9] = uVar2;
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




// Function: vector_move_construct_range
// Purpose: Vector container helper.
// Description: Constructs, resizes, moves, or destroys a std::vector-like container for the element type indicated by the name.
/* vector_move_construct_range @ 0x1801eaa10 */

undefined8 *
vector_move_construct_range(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x18;
    do {
      puVar4 = (undefined8 *)*param_1;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *(undefined4 *)(puVar4 + 3) = puVar6[-0x12];
      uVar5 = *puVar4;
      *puVar4 = *(undefined8 *)(puVar6 + -0x18);
      *(undefined8 *)(puVar6 + -0x18) = uVar5;
      uVar5 = puVar4[1];
      puVar4[1] = *(undefined8 *)(puVar6 + -0x16);
      *(undefined8 *)(puVar6 + -0x16) = uVar5;
      uVar5 = puVar4[2];
      puVar4[2] = *(undefined8 *)(puVar6 + -0x14);
      *(undefined8 *)(puVar6 + -0x14) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 3);
      *(undefined4 *)(puVar4 + 3) = puVar6[-0x12];
      puVar6[-0x12] = uVar3;
      puVar4[4] = *(undefined8 *)(puVar6 + -0x10);
      puVar1 = puVar4 + 5;
      *puVar1 = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined4 *)(puVar4 + 8) = puVar6[-8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -0xe);
      *(undefined8 *)(puVar6 + -0xe) = uVar5;
      uVar5 = puVar4[6];
      puVar4[6] = *(undefined8 *)(puVar6 + -0xc);
      *(undefined8 *)(puVar6 + -0xc) = uVar5;
      uVar5 = puVar4[7];
      puVar4[7] = *(undefined8 *)(puVar6 + -10);
      *(undefined8 *)(puVar6 + -10) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)(puVar4 + 8) = puVar6[-8];
      puVar6[-8] = uVar3;
      puVar1 = puVar4 + 9;
      *puVar1 = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      *(undefined4 *)(puVar4 + 0xc) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = puVar4[10];
      puVar4[10] = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = puVar4[0xb];
      puVar4[0xb] = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0xc);
      *(undefined4 *)(puVar4 + 0xc) = *puVar6;
      *puVar6 = uVar3;
      puVar1 = puVar4 + 0xd;
      *puVar1 = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      *(undefined4 *)(puVar4 + 0x10) = puVar6[8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(puVar6 + 2) = uVar5;
      uVar5 = puVar4[0xe];
      puVar4[0xe] = *(undefined8 *)(puVar6 + 4);
      *(undefined8 *)(puVar6 + 4) = uVar5;
      uVar5 = puVar4[0xf];
      puVar4[0xf] = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0x10);
      *(undefined4 *)(puVar4 + 0x10) = puVar6[8];
      puVar6[8] = uVar3;
      *param_1 = puVar4 + 0x11;
      puVar2 = puVar6 + 10;
      puVar6 = puVar6 + 0x22;
    } while (puVar2 != param_3);
  }
  return param_1;
}




// Function: partial_sort_int_28
// Purpose: Partial sort variant for the recorded element type.
// Description: Rearranges the range so the first N elements are the smallest/largest according to the comparator encoded in the name.
/* partial_sort_int_28 @ 0x1801eabd0 */

void partial_sort_int_28(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = ((longlong)param_2 - param_1) / 0x28;
  if (1 < lVar2) {
    lVar3 = (lVar2 + -2 >> 1) + 1;
    plVar4 = (longlong *)(param_1 + (lVar3 * 5 + 1) * 8);
    do {
      lVar3 = lVar3 + -1;
      plVar1 = plVar4 + -5;
      local_68 = rglVarString::vftable;
      local_58 = (undefined4)plVar4[-4];
      local_60 = *plVar1;
      local_50 = plVar4[-3];
      *(undefined4 *)(plVar4 + -4) = 0;
      *plVar1 = 0;
      plVar4[-3] = 0;
      local_48 = (undefined4)plVar4[-2];
      heap_adjust_int_28(param_1,lVar3,lVar2,lVar3,&local_68,param_4,uVar5);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      plVar4 = plVar1;
    } while (lVar3 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      if (*(int *)(param_1 + 0x20) < (int)plVar4[3]) {
        local_68 = rglVarString::vftable;
        local_58 = (undefined4)plVar4[1];
        local_60 = *plVar4;
        local_50 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        local_48 = (undefined4)plVar4[3];
        varstring_move_assign(plVar4 + -1,param_1);
        *(undefined4 *)(plVar4 + 3) = *(undefined4 *)(param_1 + 0x20);
        heap_adjust_int_28(param_1,0,lVar2,0,&local_68,param_4);
        local_68 = rglVarString::vftable;
        if (local_60 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar4 + 4;
      plVar4 = plVar4 + 5;
    } while (plVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -3;
    do {
      local_68 = rglVarString::vftable;
      local_58 = (undefined4)*param_2;
      local_60 = param_2[-1];
      local_50 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_48 = (undefined4)param_2[2];
      varstring_move_assign(param_2 + -2,param_1);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x20);
      heap_adjust_int_28(param_1,0,((0x18 - param_1) + (longlong)param_2) / 0x28 + -1,0,&local_68,param_4
                    ,uVar5);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -5;
    } while (0x4f < (0x18 - param_1) + (longlong)param_2);
  }
  return;
}




// Function: partial_sort_string_30
// Purpose: Partial sort variant for the recorded element type.
// Description: Rearranges the range so the first N elements are the smallest/largest according to the comparator encoded in the name.
/* partial_sort_string_30 @ 0x1801eaf40 */

void partial_sort_string_30(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_adjust_string_30(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if ((int)plVar8[1] == 0) {
        bVar3 = false;
      }
      else if (*(int *)(param_1 + 0x10) == 0) {
        bVar3 = true;
      }
      else {
        pbVar4 = (byte *)*plVar8;
        lVar7 = *(longlong *)(param_1 + 8) - (longlong)pbVar4;
        do {
          bVar2 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar7];
          if (bVar2 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        bVar3 = 0 < (int)(bVar2 - uVar5);
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_adjust_string_30(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_string_30(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}




// Function: partial_sort_string_30_b
// Purpose: Partial sort variant for the recorded element type.
// Description: Rearranges the range so the first N elements are the smallest/largest according to the comparator encoded in the name.
/* partial_sort_string_30_b @ 0x1801eb350 */

void partial_sort_string_30_b(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_adjust_string_30_b(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if (*(int *)(param_1 + 0x10) == 0) {
        bVar3 = false;
      }
      else if ((int)plVar8[1] == 0) {
        bVar3 = true;
      }
      else {
        pbVar4 = *(byte **)(param_1 + 8);
        lVar7 = *plVar8 - (longlong)pbVar4;
        do {
          bVar2 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar7];
          if (bVar2 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        bVar3 = 0 < (int)(bVar2 - uVar5);
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_adjust_string_30_b(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_string_30_b(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}




// Function: partial_sort_key_30
// Purpose: Partial sort variant for the recorded element type.
// Description: Rearranges the range so the first N elements are the smallest/largest according to the comparator encoded in the name.
/* partial_sort_key_30 @ 0x1801eb760 */

void partial_sort_key_30(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_pop_varstring_desc(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if (*(ulonglong *)(param_1 + 0x20) < (ulonglong)plVar8[3]) {
LAB_1801eb92e:
        bVar3 = true;
      }
      else {
        if ((*(ulonglong *)(param_1 + 0x20) == plVar8[3]) && ((int)plVar8[1] != 0)) {
          if (*(int *)(param_1 + 0x10) != 0) {
            pbVar4 = (byte *)*plVar8;
            lVar7 = *(longlong *)(param_1 + 8) - (longlong)pbVar4;
            do {
              bVar2 = *pbVar4;
              uVar5 = (uint)pbVar4[lVar7];
              if (bVar2 != uVar5) break;
              pbVar4 = pbVar4 + 1;
            } while (uVar5 != 0);
            if ((int)(bVar2 - uVar5) < 1) goto LAB_1801eb92a;
          }
          goto LAB_1801eb92e;
        }
LAB_1801eb92a:
        bVar3 = false;
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_pop_varstring_desc(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_pop_varstring_desc(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}




// Function: partial_sort_key_30_b
// Purpose: Partial sort variant for the recorded element type.
// Description: Rearranges the range so the first N elements are the smallest/largest according to the comparator encoded in the name.
/* partial_sort_key_30_b @ 0x1801ebb70 */

void partial_sort_key_30_b(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_pop_varstring_asc(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if ((ulonglong)plVar8[3] < *(ulonglong *)(param_1 + 0x20)) {
LAB_1801ebd3e:
        bVar3 = true;
      }
      else {
        if ((plVar8[3] == *(ulonglong *)(param_1 + 0x20)) && (*(int *)(param_1 + 0x10) != 0)) {
          if ((int)plVar8[1] != 0) {
            pbVar4 = *(byte **)(param_1 + 8);
            lVar7 = *plVar8 - (longlong)pbVar4;
            do {
              bVar2 = *pbVar4;
              uVar5 = (uint)pbVar4[lVar7];
              if (bVar2 != uVar5) break;
              pbVar4 = pbVar4 + 1;
            } while (uVar5 != 0);
            if ((int)(bVar2 - uVar5) < 1) goto LAB_1801ebd3a;
          }
          goto LAB_1801ebd3e;
        }
LAB_1801ebd3a:
        bVar3 = false;
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_pop_varstring_asc(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_pop_varstring_asc(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}




// Function: partial_sort_int_30
// Purpose: Partial sort variant for the recorded element type.
// Description: Rearranges the range so the first N elements are the smallest/largest according to the comparator encoded in the name.
/* partial_sort_int_30 @ 0x1801ebf80 */

void partial_sort_int_30(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined ***pppuVar6;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar2 = (lVar2 >> 3) - (lVar2 >> 0x3f);
  if (1 < lVar2) {
    lVar3 = (lVar2 + -2 >> 1) + 1;
    pppuVar6 = &local_70;
    plVar4 = (longlong *)(param_1 + 8 + lVar3 * 0x30);
    do {
      lVar3 = lVar3 + -1;
      plVar1 = plVar4 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar4[-5];
      local_68 = *plVar1;
      local_58 = plVar4[-4];
      *(undefined4 *)(plVar4 + -5) = 0;
      *plVar1 = 0;
      plVar4[-4] = 0;
      local_50 = plVar4[-3];
      local_48 = (undefined4)plVar4[-2];
      heap_adjust_int_30(param_1,lVar3,lVar2,lVar3,&local_70,param_4,uVar5,pppuVar6);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar4 = plVar1;
    } while (lVar3 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      if (*(int *)(param_1 + 0x28) < (int)plVar4[4]) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar4[1];
        local_68 = *plVar4;
        local_58 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        local_50 = plVar4[3];
        local_48 = (undefined4)plVar4[4];
        *(undefined4 *)(plVar4 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar4[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar4 + -1,param_1);
        heap_adjust_int_30(param_1,0,lVar2,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar4 + 5;
      plVar4 = plVar4 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_int_30(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar5);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}




// Function: partial_sort_int_30_b
// Purpose: Partial sort variant for the recorded element type.
// Description: Rearranges the range so the first N elements are the smallest/largest according to the comparator encoded in the name.
/* partial_sort_int_30_b @ 0x1801ec340 */

void partial_sort_int_30_b(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined ***pppuVar6;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar2 = (lVar2 >> 3) - (lVar2 >> 0x3f);
  if (1 < lVar2) {
    lVar3 = (lVar2 + -2 >> 1) + 1;
    pppuVar6 = &local_70;
    plVar4 = (longlong *)(param_1 + 8 + lVar3 * 0x30);
    do {
      lVar3 = lVar3 + -1;
      plVar1 = plVar4 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar4[-5];
      local_68 = *plVar1;
      local_58 = plVar4[-4];
      *(undefined4 *)(plVar4 + -5) = 0;
      *plVar1 = 0;
      plVar4[-4] = 0;
      local_50 = plVar4[-3];
      local_48 = (undefined4)plVar4[-2];
      heap_adjust_int_30_b(param_1,lVar3,lVar2,lVar3,&local_70,param_4,uVar5,pppuVar6);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar4 = plVar1;
    } while (lVar3 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      if ((int)plVar4[4] < *(int *)(param_1 + 0x28)) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar4[1];
        local_68 = *plVar4;
        local_58 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        local_50 = plVar4[3];
        local_48 = (undefined4)plVar4[4];
        *(undefined4 *)(plVar4 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar4[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar4 + -1,param_1);
        heap_adjust_int_30_b(param_1,0,lVar2,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar4 + 5;
      plVar4 = plVar4 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_int_30_b(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar5);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}




// Function: hashtable_rehash_b
// Purpose: Hash-table helper.
// Description: Rehashing or iterator helper for the in-memory hash table used by this module.
/* hashtable_rehash_b @ 0x1801ec700 */

void hashtable_rehash_b(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  lVar2 = FUN_1801e5d60();
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
      if (puVar3 != (ulonglong *)0x0) {
        do {
          uVar1 = *puVar3 % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = puVar3[1];
          puVar3[1] = *(ulonglong *)(lVar2 + uVar1 * 8);
          *(ulonglong **)(lVar2 + uVar1 * 8) = puVar3;
          puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
        } while (puVar3 != (ulonglong *)0x0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x10));
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(ulonglong *)(param_1 + 0x10) = param_2;
  return;
}




// Function: heap_adjust_int_28
// Purpose: Heap adjustment/pop helper.
// Description: Sifts or pops elements from a binary heap of the element type encoded in the name.
/* heap_adjust_int_28 @ 0x1801ec780 */

void heap_adjust_int_28(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  while( true ) {
    lVar3 = param_4 * 2;
    lVar2 = lVar3 + 2;
    if (param_3 <= lVar2) break;
    lVar3 = lVar3 + 1;
    if (*(int *)(param_1 + 0x20 + lVar2 * 0x28) <= *(int *)(param_1 + -8 + lVar2 * 0x28)) {
      lVar3 = lVar2;
    }
    lVar2 = param_1 + lVar3 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar2);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
    param_4 = lVar3;
  }
  if (lVar2 == param_3) {
    lVar2 = param_1 + lVar2 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar2 + -0x28);
    param_4 = lVar3 + 1;
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + -8);
  }
  while (param_2 < param_4) {
    lVar2 = param_4 + -1 >> 1;
    lVar3 = param_1 + lVar2 * 0x28;
    if (*(int *)(lVar3 + 0x20) <= *(int *)(param_5 + 0x20)) break;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar3);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar3 + 0x20);
    param_4 = lVar2;
  }
  param_1 = param_1 + param_4 * 0x28;
  varstring_move_assign(param_1,param_5);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_5 + 0x20);
  return;
}




// Function: heap_adjust_int_30
// Purpose: Heap adjustment/pop helper.
// Description: Sifts or pops elements from a binary heap of the element type encoded in the name.
/* heap_adjust_int_30 @ 0x1801ec8b0 */

void heap_adjust_int_30(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  while( true ) {
    lVar4 = param_4 * 2;
    lVar2 = lVar4 + 2;
    if (param_3 <= lVar2) break;
    lVar4 = lVar4 + 1;
    if (*(int *)(param_1 + 0x28 + lVar2 * 0x30) <= *(int *)(param_1 + -8 + lVar2 * 0x30)) {
      lVar4 = lVar2;
    }
    lVar2 = param_4 * 0x30 + param_1;
    lVar3 = lVar4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4;
  }
  if (lVar2 == param_3) {
    lVar3 = param_1 + -0x30 + lVar2 * 0x30;
    lVar2 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4 + 1;
  }
  while (param_2 < param_4) {
    lVar2 = param_4 + -1 >> 1;
    lVar4 = lVar2 * 0x30 + param_1;
    iVar1 = *(int *)(lVar4 + 0x28);
    if (iVar1 <= *(int *)(param_5 + 0x28)) break;
    lVar3 = param_4 * 0x30 + param_1;
    *(int *)(lVar3 + 0x28) = iVar1;
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar4 + 0x20);
    varstring_move_assign();
    param_4 = lVar2;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}




// Function: heap_adjust_int_30_b
// Purpose: Heap adjustment/pop helper.
// Description: Sifts or pops elements from a binary heap of the element type encoded in the name.
/* heap_adjust_int_30_b @ 0x1801eca00 */

void heap_adjust_int_30_b(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  while( true ) {
    lVar4 = param_4 * 2;
    lVar2 = lVar4 + 2;
    if (param_3 <= lVar2) break;
    lVar4 = lVar4 + 1;
    if (*(int *)(param_1 + -8 + lVar2 * 0x30) <= *(int *)(param_1 + 0x28 + lVar2 * 0x30)) {
      lVar4 = lVar2;
    }
    lVar2 = param_4 * 0x30 + param_1;
    lVar3 = lVar4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4;
  }
  if (lVar2 == param_3) {
    lVar3 = param_1 + -0x30 + lVar2 * 0x30;
    lVar2 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4 + 1;
  }
  while (param_2 < param_4) {
    lVar2 = param_4 + -1 >> 1;
    lVar4 = lVar2 * 0x30 + param_1;
    iVar1 = *(int *)(lVar4 + 0x28);
    if (*(int *)(param_5 + 0x28) <= iVar1) break;
    lVar3 = param_4 * 0x30 + param_1;
    *(int *)(lVar3 + 0x28) = iVar1;
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar4 + 0x20);
    varstring_move_assign();
    param_4 = lVar2;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}




// Function: object_copy_construct
// Purpose: Generic object helper.
// Description: Clears, releases, copies, or mutates object linked lists/fields.
/* object_copy_construct @ 0x1801ecb50 */

undefined8 *
object_copy_construct(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  void *_Src;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  void *pvVar9;
  longlong lVar10;
  size_t _Size;
  
  uVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar7;
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar7;
  uVar7 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar7;
  uVar7 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar7;
  uVar7 = param_2[0xf];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar7;
  uVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar7;
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar7;
  uVar7 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar7;
  uVar7 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar7;
  uVar7 = param_2[0xf];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar7;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar7 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = uVar7;
  uVar7 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar7;
  uVar7 = param_2[0x16];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = uVar7;
  uVar7 = param_2[0x18];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = uVar7;
  uVar7 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = uVar7;
  uVar7 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = uVar7;
  uVar7 = param_2[0x1e];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = uVar7;
  uVar7 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = uVar7;
  uVar7 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = uVar7;
  uVar7 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = uVar7;
  uVar7 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = uVar7;
  uVar7 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = uVar7;
  uVar7 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = uVar7;
  uVar7 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = uVar7;
  uVar7 = param_2[0x2e];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = uVar7;
  uVar7 = param_2[0x30];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = uVar7;
  uVar7 = param_2[0x32];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = uVar7;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x19c);
  uVar4 = *(undefined4 *)(param_2 + 0x34);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_2 + 0x33);
  *(undefined4 *)((longlong)param_1 + 0x19c) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = uVar5;
  uVar3 = *(undefined4 *)(param_2 + 0x35);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x1ac);
  uVar5 = *(undefined4 *)(param_2 + 0x36);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1b4);
  *(undefined4 *)(param_1 + 0x35) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar4;
  *(undefined4 *)(param_1 + 0x36) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x1b4) = uVar6;
  plVar2 = (longlong *)param_2[0x37];
  param_1[0x37] = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2,uVar3,param_3,param_4,0xfffffffffffffffe);
  }
  param_1[0x38] = param_2[0x38];
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
  *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)((longlong)param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x3a);
  *(undefined1 *)((longlong)param_1 + 0x1d4) = *(undefined1 *)((longlong)param_2 + 0x1d4);
  lVar10 = (longlong)(param_2[0x3c] - param_2[0x3b]) >> 2;
  uVar1 = *(uint *)(param_2 + 0x3e);
  *(uint *)(param_1 + 0x3e) = uVar1;
  if (lVar10 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 4,uVar1 & 0xff);
  }
  param_1[0x3b] = lVar8;
  param_1[0x3c] = lVar8;
  param_1[0x3d] = lVar8 + lVar10 * 4;
  pvVar9 = (void *)param_1[0x3b];
  _Src = (void *)param_2[0x3b];
  if (_Src != (void *)param_2[0x3c]) {
    _Size = (longlong)param_2[0x3c] - (longlong)_Src;
    pvVar9 = memmove(pvVar9,_Src,_Size);
    pvVar9 = (void *)((longlong)pvVar9 + ((longlong)_Size >> 2) * 4);
  }
  param_1[0x3c] = pvVar9;
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  uVar7 = param_2[0x43];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar7;
  uVar7 = param_2[0x45];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = uVar7;
  uVar7 = param_2[0x47];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = uVar7;
  uVar7 = param_2[0x49];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = uVar7;
  uVar7 = param_2[0x4b];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = uVar7;
  uVar7 = param_2[0x4d];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = uVar7;
  uVar7 = param_2[0x4f];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = uVar7;
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  uVar7 = param_2[0x57];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = uVar7;
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x5b);
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x5b);
  *(undefined4 *)((longlong)param_1 + 0x2dc) = *(undefined4 *)((longlong)param_2 + 0x2dc);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)((longlong)param_1 + 0x2e4) = *(undefined4 *)((longlong)param_2 + 0x2e4);
  *(undefined4 *)(param_1 + 0x5d) = *(undefined4 *)(param_2 + 0x5d);
  *(undefined4 *)((longlong)param_1 + 0x2ec) = *(undefined4 *)((longlong)param_2 + 0x2ec);
  *(undefined4 *)(param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x5e);
  *(undefined4 *)((longlong)param_1 + 0x2f4) = *(undefined4 *)((longlong)param_2 + 0x2f4);
  *(undefined4 *)(param_1 + 0x5f) = *(undefined4 *)(param_2 + 0x5f);
  *(undefined4 *)((longlong)param_1 + 0x2fc) = *(undefined4 *)((longlong)param_2 + 0x2fc);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((longlong)param_1 + 0x304) = *(undefined4 *)((longlong)param_2 + 0x304);
  *(undefined4 *)(param_1 + 0x61) = *(undefined4 *)(param_2 + 0x61);
  *(undefined4 *)((longlong)param_1 + 0x30c) = *(undefined4 *)((longlong)param_2 + 0x30c);
  *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_2 + 0x62);
  *(undefined4 *)((longlong)param_1 + 0x314) = *(undefined4 *)((longlong)param_2 + 0x314);
  *(undefined4 *)(param_1 + 99) = *(undefined4 *)(param_2 + 99);
  *(undefined4 *)((longlong)param_1 + 0x31c) = *(undefined4 *)((longlong)param_2 + 0x31c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)((longlong)param_1 + 0x324) = *(undefined4 *)((longlong)param_2 + 0x324);
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x329) = *(undefined1 *)((longlong)param_2 + 0x329);
  *(undefined4 *)((longlong)param_1 + 0x32a) = *(undefined4 *)((longlong)param_2 + 0x32a);
  *(undefined2 *)((longlong)param_1 + 0x32e) = *(undefined2 *)((longlong)param_2 + 0x32e);
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x66);
  return param_1;
}




// Function: heap_adjust_string_30
// Purpose: Heap adjustment/pop helper.
// Description: Sifts or pops elements from a binary heap of the element type encoded in the name.
/* heap_adjust_string_30 @ 0x1801ed040 */

void heap_adjust_string_30(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  while( true ) {
    lVar7 = param_4 * 2;
    lVar5 = lVar7 + 2;
    if (param_3 <= lVar5) break;
    lVar6 = lVar5 * 0x30 + param_1;
    if (*(int *)(lVar5 * 0x30 + 0x10 + param_1) == 0) {
      bVar2 = false;
    }
    else if (*(int *)(lVar6 + -0x20) == 0) {
      bVar2 = true;
    }
    else {
      pbVar3 = *(byte **)(lVar6 + 8);
      lVar6 = *(longlong *)(lVar6 + -0x28) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      bVar2 = 0 < (int)(bVar1 - uVar4);
    }
    lVar7 = lVar7 + 1;
    if (!bVar2) {
      lVar7 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar6 = lVar7 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7;
  }
  if (lVar5 == param_3) {
    lVar6 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7 + 1;
  }
  while (param_2 < param_4) {
    lVar7 = param_4 + -1 >> 1;
    lVar5 = lVar7 * 0x30 + param_1;
    if (*(int *)(lVar5 + 0x10) == 0) break;
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar3 = *(byte **)(lVar5 + 8);
      lVar6 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) break;
    }
    lVar6 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar6,lVar5);
    param_4 = lVar7;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}




// Function: heap_adjust_string_30_b
// Purpose: Heap adjustment/pop helper.
// Description: Sifts or pops elements from a binary heap of the element type encoded in the name.
/* heap_adjust_string_30_b @ 0x1801ed210 */

void heap_adjust_string_30_b(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  while( true ) {
    lVar7 = param_4 * 2;
    lVar5 = lVar7 + 2;
    if (param_3 <= lVar5) break;
    lVar6 = lVar5 * 0x30 + param_1;
    if (*(int *)(lVar5 * 0x30 + -0x20 + param_1) == 0) {
      bVar2 = false;
    }
    else if (*(int *)(lVar6 + 0x10) == 0) {
      bVar2 = true;
    }
    else {
      pbVar3 = *(byte **)(lVar6 + -0x28);
      lVar6 = *(longlong *)(lVar6 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      bVar2 = 0 < (int)(bVar1 - uVar4);
    }
    lVar7 = lVar7 + 1;
    if (!bVar2) {
      lVar7 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar6 = lVar7 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7;
  }
  if (lVar5 == param_3) {
    lVar6 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7 + 1;
  }
  while (param_2 < param_4) {
    lVar7 = param_4 + -1 >> 1;
    lVar5 = lVar7 * 0x30 + param_1;
    if (*(int *)(param_5 + 0x10) == 0) break;
    if (*(int *)(lVar5 + 0x10) != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = *(longlong *)(lVar5 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) break;
    }
    lVar6 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar6,lVar5);
    param_4 = lVar7;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}




// Function: heap_pop_varstring_desc
// Purpose: Heap adjustment/pop helper.
// Description: Sifts or pops elements from a binary heap of the element type encoded in the name.
/* heap_pop_varstring_desc @ 0x1801ed3e0 */

void heap_pop_varstring_desc(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  while( true ) {
    lVar6 = param_4 * 2;
    lVar5 = lVar6 + 2;
    if (param_3 <= lVar5) break;
    lVar7 = lVar5 * 0x30 + param_1;
    if (*(ulonglong *)(lVar7 + -0x10) < *(ulonglong *)(lVar7 + 0x20)) {
LAB_1801ed46b:
      bVar2 = true;
    }
    else {
      if ((*(ulonglong *)(lVar7 + -0x10) == *(ulonglong *)(lVar7 + 0x20)) &&
         (*(int *)(lVar7 + 0x10) != 0)) {
        if (*(int *)(lVar7 + -0x20) != 0) {
          pbVar3 = *(byte **)(lVar7 + 8);
          lVar7 = *(longlong *)(lVar7 + -0x28) - (longlong)pbVar3;
          do {
            bVar1 = *pbVar3;
            uVar4 = (uint)pbVar3[lVar7];
            if (bVar1 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          if ((int)(bVar1 - uVar4) < 1) goto LAB_1801ed467;
        }
        goto LAB_1801ed46b;
      }
LAB_1801ed467:
      bVar2 = false;
    }
    lVar6 = lVar6 + 1;
    if (!bVar2) {
      lVar6 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar7 = lVar6 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6;
  }
  if (lVar5 == param_3) {
    lVar7 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6 + 1;
  }
  while (param_2 < param_4) {
    lVar6 = param_4 + -1 >> 1;
    lVar5 = lVar6 * 0x30 + param_1;
    if (*(ulonglong *)(lVar5 + 0x20) <= *(ulonglong *)(param_5 + 0x20)) {
      if ((*(ulonglong *)(param_5 + 0x20) != *(ulonglong *)(lVar5 + 0x20)) ||
         (*(int *)(lVar5 + 0x10) == 0)) break;
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar3 = *(byte **)(lVar5 + 8);
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar7];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) break;
      }
    }
    lVar7 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar7,lVar5);
    param_4 = lVar6;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}




// Function: heap_pop_varstring_asc
// Purpose: Heap adjustment/pop helper.
// Description: Sifts or pops elements from a binary heap of the element type encoded in the name.
/* heap_pop_varstring_asc @ 0x1801ed5c0 */

void heap_pop_varstring_asc(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  while( true ) {
    lVar6 = param_4 * 2;
    lVar5 = lVar6 + 2;
    if (param_3 <= lVar5) break;
    lVar7 = lVar5 * 0x30 + param_1;
    if (*(ulonglong *)(lVar7 + 0x20) < *(ulonglong *)(lVar7 + -0x10)) {
LAB_1801ed64b:
      bVar2 = true;
    }
    else {
      if ((*(ulonglong *)(lVar7 + 0x20) == *(ulonglong *)(lVar7 + -0x10)) &&
         (*(int *)(lVar7 + -0x20) != 0)) {
        if (*(int *)(lVar7 + 0x10) != 0) {
          pbVar3 = *(byte **)(lVar7 + -0x28);
          lVar7 = *(longlong *)(lVar7 + 8) - (longlong)pbVar3;
          do {
            bVar1 = *pbVar3;
            uVar4 = (uint)pbVar3[lVar7];
            if (bVar1 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          if ((int)(bVar1 - uVar4) < 1) goto LAB_1801ed647;
        }
        goto LAB_1801ed64b;
      }
LAB_1801ed647:
      bVar2 = false;
    }
    lVar6 = lVar6 + 1;
    if (!bVar2) {
      lVar6 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar7 = lVar6 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6;
  }
  if (lVar5 == param_3) {
    lVar7 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6 + 1;
  }
  while (param_2 < param_4) {
    lVar6 = param_4 + -1 >> 1;
    lVar5 = lVar6 * 0x30 + param_1;
    if (*(ulonglong *)(param_5 + 0x20) <= *(ulonglong *)(lVar5 + 0x20)) {
      if ((*(ulonglong *)(lVar5 + 0x20) != *(ulonglong *)(param_5 + 0x20)) ||
         (*(int *)(param_5 + 0x10) == 0)) break;
      if (*(int *)(lVar5 + 0x10) != 0) {
        pbVar3 = *(byte **)(param_5 + 8);
        lVar7 = *(longlong *)(lVar5 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar7];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) break;
      }
    }
    lVar7 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar7,lVar5);
    param_4 = lVar6;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}




// Function: weather_is_dirty
// Purpose: Weather state helper.
// Description: Reads or mutates the global weather dirty/vtable state as implied by the suffix.
/* weather_is_dirty @ 0x1801ed7a0 */

undefined1 weather_is_dirty(longlong param_1)

{
  if ((*(char *)(param_1 + 0x6041) != '\0') && (*(char *)(param_1 + 0x6040) != '\0')) {
    return 0;
  }
  return 1;
}




// Function: weather_mark_dirty
// Purpose: Weather state helper.
// Description: Reads or mutates the global weather dirty/vtable state as implied by the suffix.
/* weather_mark_dirty @ 0x1801ed7c0 */

void weather_mark_dirty(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x6040) = 1;
  return;
}




// Function: weather_scalar_deleting_destructor
// Purpose: Weather state helper.
// Description: Reads or mutates the global weather dirty/vtable state as implied by the suffix.
/* weather_scalar_deleting_destructor @ 0x1801ed7d0 */

undefined8 * weather_scalar_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglScene::Weather::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: physics_world_deleting_destructor
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_world_deleting_destructor @ 0x1801ed800 */

void * physics_world_deleting_destructor(void *param_1,ulonglong param_2)

{
  physics_world_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: physics_constraint_deleting_destructor
// Purpose: Physics helper.
// Description: Constructor, destructor, filter, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_constraint_deleting_destructor @ 0x1801ed840 */

undefined8 * physics_constraint_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysics_engine_constraint::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: hashtable_destructor
// Purpose: Hash-table helper.
// Description: Rehashing, insertion, destruction, or iterator helper for the in-memory hash table used by this module.
/* hashtable_destructor @ 0x1801ed870 */

void hashtable_destructor(longlong param_1)

{
  hashtable_clear(param_1 + 0x10);
  if ((1 < *(ulonglong *)(param_1 + 0x20)) && (*(longlong *)(param_1 + 0x18) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: tree_node_recursive_destructor
// Purpose: Helper for the operation described by the name.
// Description: See the function suffix and body for details; named from observed strings/callees or structural patterns.
/* tree_node_recursive_destructor @ 0x1801ed8c0 */

void tree_node_recursive_destructor(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_node_recursive_destructor(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      hashtable_clear(param_2 + 6);
      if ((1 < (ulonglong)param_2[8]) && (param_2[7] != 0)) {
        FUN_18074b280();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: frustum_sphere_cull_test
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra, geometric-cull, or bulk-copy operation described by the name.
/* frustum_sphere_cull_test @ 0x1801ed950 */

void frustum_sphere_cull_test(longlong param_1,float *param_2,uint param_3)

{
  bool bVar1;
  float *pfVar2;
  longlong lVar3;
  
  lVar3 = 0;
  pfVar2 = (float *)(param_1 + 0x18);
  bVar1 = true;
  do {
    if (!bVar1) {
      return;
    }
    bVar1 = (float)(param_3 ^ DAT_180b28980) <=
            (*param_2 - pfVar2[-6]) * pfVar2[-2] + (param_2[1] - pfVar2[-5]) * pfVar2[-1] +
            (param_2[2] - pfVar2[-4]) * *pfVar2;
    lVar3 = lVar3 + 1;
    pfVar2 = pfVar2 + 8;
  } while (lVar3 < 6);
  return;
}




// Function: weather_set_vtable
// Purpose: Weather state helper.
// Description: Reads or mutates the global weather dirty/vtable state as implied by the suffix.
/* weather_set_vtable @ 0x1801ed9c0 */

void weather_set_vtable(undefined8 *param_1)

{
  *param_1 = rglScene::Weather::vftable;
  return;
}




// Function: refcounted_ptr_copy_assign
// Purpose: Reference-counted pointer helper.
// Description: Constructs, copies, releases, or destroys a reference-counted owner/members object.
/* refcounted_ptr_copy_assign @ 0x1801ed9d0 */

undefined4 * refcounted_ptr_copy_assign(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  param_1[4] = param_2[4];
  plVar1 = *(longlong **)(param_2 + 2);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 2);
  *(longlong **)(param_1 + 2) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *param_1 = *param_2;
  return param_1;
}




// Function: triangle_box_overlap_test
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra, geometric-cull, or bulk-copy operation described by the name.
/* triangle_box_overlap_test @ 0x1801eda40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 triangle_box_overlap_test(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_1[4];
  fVar10 = param_1[5];
  fVar8 = param_1[6];
  fVar9 = *param_1;
  fVar11 = param_1[1];
  fVar5 = param_1[2];
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar4 = fVar11 * fVar11 + fVar9 * fVar9 + fVar5 * fVar5;
  auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
  fVar12 = auVar6._0_4_;
  fVar12 = _DAT_180b27fa0 * fVar12 * (_DAT_180b28510 - fVar4 * fVar12 * fVar12);
  fVar11 = fVar11 * fVar12;
  fVar9 = fVar9 * fVar12;
  fVar12 = fVar12 * fVar5;
  fVar5 = fVar10 * fVar10 + fVar7 * fVar7 + fVar8 * fVar8;
  auVar6 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar4 = auVar6._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar4 * (_DAT_180b28510 - fVar5 * fVar4 * fVar4);
  fVar7 = fVar7 * fVar5;
  fVar10 = fVar10 * fVar5;
  fVar8 = fVar8 * fVar5;
  fVar5 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  auVar6 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar4 = auVar6._0_4_;
  fVar4 = _DAT_180b27fa0 * fVar4 * (_DAT_180b28510 - fVar5 * fVar4 * fVar4);
  fVar5 = fVar10 * fVar11 + fVar7 * fVar9 + fVar8 * fVar12;
  if ((DAT_180b26924 < fVar5) || (fVar5 < DAT_180b275dc)) {
    return 0;
  }
  fVar5 = fVar8 * fVar11 - fVar10 * fVar12;
  fVar10 = fVar10 * fVar9 - fVar7 * fVar11;
  fVar7 = fVar7 * fVar12 - fVar8 * fVar9;
  if (0.0 <= (param_1[2] * param_1[4] - *param_1 * param_1[6]) * param_1[9] +
             (param_1[1] * param_1[6] - param_1[2] * param_1[5]) * param_1[8] +
             (*param_1 * param_1[5] - param_1[1] * param_1[4]) * param_1[10]) {
    if (DAT_180b26924 <= (float)((uint)(fVar1 * fVar4 - fVar5) & DAT_180b28950)) {
      return 0;
    }
    if (DAT_180b26924 <= (float)((uint)(fVar2 * fVar4 - fVar7) & DAT_180b28950)) {
      return 0;
    }
    fVar10 = fVar3 * fVar4 - fVar10;
  }
  else {
    if (DAT_180b26924 <= (float)((uint)(fVar5 + fVar1 * fVar4) & DAT_180b28950)) {
      return 0;
    }
    if (DAT_180b26924 <= (float)((uint)(fVar7 + fVar2 * fVar4) & DAT_180b28950)) {
      return 0;
    }
    fVar10 = fVar10 + fVar3 * fVar4;
  }
  if (DAT_180b26924 <= (float)((uint)fVar10 & DAT_180b28950)) {
    return 0;
  }
  return 1;
}




// Function: vec2_normalize
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra, geometric-cull, or bulk-copy operation described by the name.
/* vec2_normalize @ 0x1801edd80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 vec2_normalize(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  
  uVar3 = _UNK_180b27fa4;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar6 = fVar1 * fVar1 + fVar2 * fVar2;
  fVar6 = fVar6 + (float)(fVar6 <= DAT_180b26734) * DAT_180b26734;
  auVar4 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  param_1[1] = fVar2 * fVar5;
  *param_1 = fVar1 * fVar5;
  return CONCAT44(uVar3,fVar5 * fVar6);
}




// Function: refcounted_owner_construct
// Purpose: Reference-counted pointer helper.
// Description: Constructs, copies, releases, or destroys a reference-counted owner/members object.
/* refcounted_owner_construct @ 0x1801ede20 */

void * refcounted_owner_construct(void *param_1)

{
  _eh_vector_constructor_iterator_(param_1,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_
            ((void *)((longlong)param_1 + 0x10),8,2,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)((longlong)param_1 + 0x20) = 0;
  *(undefined8 *)((longlong)param_1 + 0x28) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30) = 0;
  return param_1;
}




// Function: refcounted_owner_destruct
// Purpose: Reference-counted pointer helper.
// Description: Constructs, copies, releases, or destroys a reference-counted owner/members object.
/* refcounted_owner_destruct @ 0x1801edea0 */

void refcounted_owner_destruct(void *param_1)

{
  if (*(longlong **)((longlong)param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x20) + 0x38))();
  }
  _eh_vector_destructor_iterator_((void *)((longlong)param_1 + 0x10),8,2,refcounted_release);
  _eh_vector_destructor_iterator_(param_1,8,2,refcounted_release);
  return;
}




// Function: lazy_init_cached_descriptor
// Purpose: Lazy initialization helper.
// Description: Allocates or initializes a cached descriptor/table on first use.
/* lazy_init_cached_descriptor @ 0x1801edf20 */

void lazy_init_cached_descriptor(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 600) == 0) {
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
    *(undefined8 *)((longlong)puVar1 + 0x2c) = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 9) = 0xffffffff;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[7] = 0;
    *(undefined4 *)(puVar1 + 5) = 0xffffffff;
    *(undefined4 *)(puVar1 + 4) = 0xffffffff;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((longlong)puVar1 + 0x44) = 0;
    *(undefined1 *)((longlong)puVar1 + 0x24) = 0;
    *(undefined8 **)(param_1 + 600) = puVar1;
  }
  return;
}




// Function: refcounted_members_release
// Purpose: Reference-counted pointer helper.
// Description: Constructs, copies, releases, or destroys a reference-counted owner/members object.
/* refcounted_members_release @ 0x1801edfa0 */

void refcounted_members_release(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




// Function: vector_push_back_8byte
// Purpose: Helper for the operation described by the name.
// Description: See the function suffix and body for details; named from observed strings/callees or structural patterns.
/* vector_push_back_8byte @ 0x1801ee000 */

void vector_push_back_8byte(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *_Src;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 1);
    *puVar4 = param_2;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 3;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_1801ee08d;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
LAB_1801ee08d:
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 3) * 8);
  }
  *puVar3 = param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar3 + 1);
  param_1[2] = (longlong)(_Dst + lVar1);
  return;
}




// Function: uniform_grid_init
// Purpose: Uniform grid helper.
// Description: Maintains the spatial uniform grid and its linked-element lists.
/* uniform_grid_init @ 0x1801ee0f0 */

void uniform_grid_init(longlong *param_1,longlong *param_2,longlong *param_3,byte param_4,byte param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  param_1[1] = *param_2;
  param_1[2] = *param_3;
  *(int *)(param_1 + 4) = 1 << (param_4 & 0x1f);
  iVar2 = 1 << (param_5 & 0x1f);
  *(int *)((longlong)param_1 + 0x24) = iVar2;
  lVar1 = crash_write_dump(DAT_180d9d9a8,(longlong)(int)param_1[4] * (longlong)iVar2 * 0x28,0x10,0x10,
                        0xfffffffffffffffe);
  *param_1 = lVar1;
  iVar2 = (int)param_1[4];
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar2 = 0;
      if (0 < *(int *)((longlong)param_1 + 0x24)) {
        do {
          lVar1 = *param_1 + (longlong)(iVar3 * *(int *)((longlong)param_1 + 0x24) + iVar2) * 0x28;
          *(undefined8 *)(lVar1 + 8) = 0;
          *(undefined8 *)(lVar1 + 0x10) = 0;
          *(undefined8 *)(lVar1 + 0x18) = 0;
          *(undefined4 *)(lVar1 + 0x20) = 3;
          *(undefined4 *)
           (*param_1 + (longlong)(iVar3 * *(int *)((longlong)param_1 + 0x24) + iVar2) * 0x28) = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)((longlong)param_1 + 0x24));
      }
      iVar3 = iVar3 + 1;
      iVar2 = (int)param_1[4];
    } while (iVar3 < iVar2);
  }
  *(float *)(param_1 + 3) = (*(float *)(param_1 + 2) - *(float *)(param_1 + 1)) / (float)iVar2;
  *(float *)((longlong)param_1 + 0x1c) =
       (*(float *)((longlong)param_1 + 0x14) - *(float *)((longlong)param_1 + 0xc)) /
       (float)*(int *)((longlong)param_1 + 0x24);
  return;
}




// Function: find_active_node_range
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* find_active_node_range @ 0x1801ee210 */

void find_active_node_range(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  iVar2 = (int)(*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 0x10) >> 3);
  if (0 < iVar2) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x10) + lVar4 * 8);
      if ((*(char *)(lVar1 + 0x148) != '\0') &&
         (*(int *)(param_1 + 0x30) = iVar3, *(int *)(param_1 + 0x34) == -1)) {
        *(int *)(param_1 + 0x34) = iVar3;
      }
      if (*(char *)(lVar1 + 0x14a) != '\0') {
        *(int *)(param_1 + 0x34) = iVar3;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar2);
  }
  if (((*(int *)(param_1 + 0x30) == -1) &&
      (*(longlong *)(param_1 + 0x10) != *(longlong *)(param_1 + 0x18))) &&
     (*(undefined4 *)(param_1 + 0x30) = 0, *(int *)(param_1 + 0x34) == -1)) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}




// Function: default_struct_init
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* default_struct_init @ 0x1801ee290 */

undefined8 * default_struct_init(undefined8 *param_1)

{
  *(undefined8 *)((longlong)param_1 + 0x14) = 2;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0x3f800000;
  return param_1;
}




// Function: quad_tree_atlas_deleting_destructor
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* quad_tree_atlas_deleting_destructor @ 0x1801ee2c0 */

undefined8 *
quad_tree_atlas_deleting_destructor(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglQuad_tree_atlas::vftable;
  if (param_1[7] != 0) {
    FUN_180277ed0(param_1[7],0,param_3,param_4,0xfffffffffffffffe);
  }
  if (param_1[8] != 0) {
    FUN_180277ed0(param_1[8],0,param_3,param_4,uVar1);
  }
  if (param_1[9] != 0) {
    FUN_180277ed0(param_1[9],0,param_3,param_4,uVar1);
  }
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((longlong *)param_1[8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[8] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: bounds_reset
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* bounds_reset @ 0x1801ee3a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bounds_reset(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = _UNK_180b28738;
  *(undefined8 *)(param_1 + 0x10) = _DAT_180b28730;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  return;
}




// Function: bounds_constructor
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* bounds_constructor @ 0x1801ee3c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong bounds_constructor(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_180b28738;
  uVar1 = _DAT_180b28730;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  return param_1;
}




// Function: hashtable_begin
// Purpose: Hash-table helper.
// Description: Rehashing, insertion, destruction, or iterator helper for the in-memory hash table used by this module.
/* hashtable_begin @ 0x1801ee3e0 */

longlong * hashtable_begin(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_18;
  longlong lStack_10;
  
  lVar1 = *(longlong *)(param_1 + 0x50);
  uVar4 = 0;
  while( true ) {
    lVar2 = (uVar4 & 0xffffffff) * 0x10;
    uVar3 = lVar2 + 8 + lVar1;
    if ((*(ulonglong *)(lVar2 + lVar1) & 0xffffffff00000000) == 0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) break;
    if (uVar4 == *(ulonglong *)(param_1 + 0x58)) {
      param_2[1] = *(ulonglong *)(param_1 + 0x58);
      *param_2 = param_1 + 0x50;
      param_2[2] = 0;
      param_2[3] = 0;
      if ((*(ulonglong *)(*(longlong *)*param_2 + (longlong)(int)param_2[1] * 0x10) &
          0xffffffff00000000) == 0) {
        return param_2;
      }
      param_2[3] = *(longlong *)(*(longlong *)*param_2 + 8 + (param_2[1] & 0xffffffffU) * 0x10);
      param_2[2] = param_2[1];
      return param_2;
    }
    uVar4 = uVar4 + 1;
  }
  local_18 = 0;
  lStack_10 = 0;
  if ((*(ulonglong *)(lVar1 + (longlong)(int)uVar4 * 0x10) & 0xffffffff00000000) != 0) {
    lStack_10 = *(longlong *)(lVar1 + 8 + (uVar4 & 0xffffffff) * 0x10);
    local_18 = uVar4;
  }
  *param_2 = param_1 + 0x50;
  param_2[1] = uVar4;
  param_2[2] = local_18;
  param_2[3] = lStack_10;
  return param_2;
}




// Function: set_index_invalidate_cache
// Purpose: Spatial or bounds helper.
// Description: Performs the range query, bounds reset/construction, or spatial partitioning operation described by the name.
/* set_index_invalidate_cache @ 0x1801ee4c0 */

void set_index_invalidate_cache(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  if (param_2 != *(int *)(param_1 + 0x10c)) {
    *(int *)(param_1 + 0x10c) = param_2;
    plVar1 = *(longlong **)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar1 = *(longlong **)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




// Function: physics_filter_callback_constructor
// Purpose: Physics helper.
// Description: Constructor, destructor, filter, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_filter_callback_constructor @ 0x1801ee530 */

undefined8 * physics_filter_callback_constructor(undefined8 *param_1,uint param_2)

{
  *(undefined4 *)(param_1 + 1) = 2;
  *param_1 = rglPhysics_filter_callback::vftable;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(uint *)((longlong)param_1 + 0xc) = param_2 | 1;
  return param_1;
}




// Function: physics_collision_filter_test
// Purpose: Physics helper.
// Description: Constructor, destructor, filter, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_collision_filter_test @ 0x1801ee560 */

undefined8 physics_collision_filter_test(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  uVar1 = *(uint *)(param_2 + 0x18);
  if ((*(longlong *)(param_2 + 0x10) == 0) ||
     ((*(byte *)(*(longlong *)(param_2 + 0x10) + 0x310) & 0xb) == 0xb)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((*(uint *)(param_1 + 0x10) & uVar1) == 0) &&
     ((*(char *)(param_1 + 0x18) == '\0' || (uVar1 != 0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((((*(uint *)(param_1 + 0x14) & uVar1) == *(uint *)(param_1 + 0x14)) && (!bVar2)) && (!bVar3))
     && ((param_3 & 0xfffffffd) != 0)) {
    return 1;
  }
  return 0;
}




// Function: physics_contact_filter_test
// Purpose: Physics helper.
// Description: Constructor, destructor, filter, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_contact_filter_test @ 0x1801ee5c0 */

undefined8
physics_contact_filter_test(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             longlong param_5)

{
  float *pfVar1;
  
  if ((((*(char *)(param_1 + 0x20) == '\0') && ((*(byte *)(param_2 + 0x18) & 0x40) != 0)) &&
      (pfVar1 = (float *)(*(longlong *)(param_2 + 0x10) + 0x88), *pfVar1 <= 0.0 && *pfVar1 != 0.0))
     && (DAT_180b26ad8 < *(float *)(param_5 + 8))) {
    return 0;
  }
  return 1;
}




// Function: lazy_alloc_256_entry_table
// Purpose: Lazy initialization helper.
// Description: Allocates or initializes a cached descriptor/table on first use.
/* lazy_alloc_256_entry_table @ 0x1801ee600 */

void * lazy_alloc_256_entry_table(longlong param_1)

{
  void *_Dst;
  longlong lVar1;
  void *pvVar2;
  
  _Dst = *(void **)(param_1 + 0x298);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x6c00,4,3);
    memset(_Dst,0,0x6c00);
    lVar1 = 0x100;
    pvVar2 = _Dst;
    do {
      FUN_180430140(pvVar2);
      pvVar2 = (void *)((longlong)pvVar2 + 0x6c);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    *(void **)(param_1 + 0x298) = _Dst;
  }
  return _Dst;
}




// Function: vector_0x28_destructor
// Purpose: Vector container helper.
// Description: Constructs, resizes, moves, or destroys a std::vector-like container for the element type indicated by the name.
/* vector_0x28_destructor @ 0x1801ee690 */

void vector_0x28_destructor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    vector_0x20_destructor();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: vector_0x28_destructor_thunk
// Purpose: Vector container helper.
// Description: Constructs, resizes, moves, or destroys a std::vector-like container for the element type indicated by the name.
/* vector_0x28_destructor_thunk @ 0x1801ee700 */

void vector_0x28_destructor_thunk(void)

{
  vector_0x28_destructor();
  return;
}




// Function: scene_graph_build_links
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_graph_build_links @ 0x1801ee720 */

void scene_graph_build_links(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *_Src;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  
  lVar1 = param_1[1];
  lVar5 = *param_1;
  if (lVar5 != lVar1) {
    plVar8 = (longlong *)(lVar5 + 0x10);
    do {
      uVar9 = 0;
      plVar11 = (longlong *)plVar8[3];
      uVar10 = (plVar8[4] - (longlong)plVar11) + 7U >> 3;
      if ((longlong *)plVar8[4] < plVar11) {
        uVar10 = uVar9;
      }
      if (uVar10 != 0) {
        do {
          _Dst = (longlong *)0x0;
          for (plVar6 = (longlong *)*param_1; plVar6 != (longlong *)param_1[1];
              plVar6 = plVar6 + 0xf) {
            if (*plVar11 == *plVar6) {
              plVar7 = (longlong *)*plVar8;
              if (plVar7 < (longlong *)plVar8[1]) {
                *plVar8 = (longlong)(plVar7 + 1);
                *plVar7 = *plVar6;
              }
              else {
                _Src = (longlong *)plVar8[-1];
                lVar2 = (longlong)plVar7 - (longlong)_Src >> 3;
                if (lVar2 == 0) {
                  lVar2 = 1;
LAB_1801ee807:
                  _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8);
                  _Src = (longlong *)plVar8[-1];
                  plVar7 = (longlong *)*plVar8;
                }
                else {
                  lVar2 = lVar2 * 2;
                  if (lVar2 != 0) goto LAB_1801ee807;
                }
                plVar4 = _Dst;
                if (_Src != plVar7) {
                  pvVar3 = memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
                  plVar4 = (longlong *)
                           ((longlong)pvVar3 + ((longlong)plVar7 - (longlong)_Src >> 3) * 8);
                }
                *plVar4 = *plVar6;
                if (plVar8[-1] != 0) {
                  FUN_18074b280();
                }
                plVar8[1] = (longlong)(_Dst + lVar2);
                plVar8[-1] = (longlong)_Dst;
                *plVar8 = (longlong)(plVar4 + 1);
              }
              break;
            }
          }
          plVar11 = plVar11 + 1;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar10);
      }
      lVar5 = lVar5 + 0x78;
      plVar8 = plVar8 + 0xf;
    } while (lVar5 != lVar1);
  }
  return;
}




// Function: scene_graph_dfs_order
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_graph_dfs_order @ 0x1801ee8d0 */

void scene_graph_dfs_order(longlong *param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  
  if (param_3 < *(int *)(param_2 + 0xe)) {
    *(int *)(param_2 + 0xe) = param_3;
  }
  if ((*(byte *)((longlong)param_2 + 0x74) & 2) != 0) {
    return;
  }
  bVar3 = *(byte *)((longlong)param_2 + 0x74) | 1;
  *(byte *)((longlong)param_2 + 0x74) = bVar3;
  plVar7 = (longlong *)param_2[1];
  _Dst = (undefined8 *)0x0;
  puVar5 = (undefined8 *)((param_2[2] - (longlong)plVar7) + 7U >> 3);
  if ((longlong *)param_2[2] < plVar7) {
    puVar5 = _Dst;
  }
  if (puVar5 != (undefined8 *)0x0) {
    puVar6 = _Dst;
    do {
      scene_graph_dfs_order(param_1,*plVar7 * 0x78 + *param_1,param_3 + 1);
      puVar6 = (undefined8 *)((longlong)puVar6 + 1);
      plVar7 = plVar7 + 1;
    } while (puVar6 != puVar5);
    bVar3 = *(byte *)((longlong)param_2 + 0x74);
  }
  *(byte *)((longlong)param_2 + 0x74) = bVar3 | 2;
  puVar5 = (undefined8 *)param_1[5];
  if (puVar5 < (undefined8 *)param_1[6]) {
    param_1[5] = (longlong)(puVar5 + 1);
    *puVar5 = *param_2;
    return;
  }
  puVar6 = (undefined8 *)param_1[4];
  lVar1 = (longlong)puVar5 - (longlong)puVar6 >> 3;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) goto LAB_1801ee9d8;
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,(char)param_1[7]);
  puVar6 = (undefined8 *)param_1[4];
  puVar5 = (undefined8 *)param_1[5];
LAB_1801ee9d8:
  puVar4 = _Dst;
  if (puVar6 != puVar5) {
    pvVar2 = memmove(_Dst,puVar6,(longlong)puVar5 - (longlong)puVar6);
    puVar4 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)puVar6 >> 3) * 8);
  }
  *puVar4 = *param_2;
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  param_1[4] = (longlong)_Dst;
  param_1[6] = (longlong)(_Dst + lVar1);
  param_1[5] = (longlong)(puVar4 + 1);
  return;
}




// Function: scene_graph_assign_layer
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_graph_assign_layer @ 0x1801eea40 */

void scene_graph_assign_layer(undefined8 *param_1,longlong param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  for (lVar1 = param_1[8]; (lVar1 != param_1[9] && (*(longlong *)(lVar1 + 0x28) != param_2));
      lVar1 = lVar1 + 0x38) {
  }
  if (*(int *)(lVar1 + 0x30) == -1) {
    *(undefined4 *)(lVar1 + 0x30) = param_3;
    *(int *)(lVar1 + 0x34) = param_4;
    if (*(int *)(param_1 + 0xc) < param_4) {
      *(int *)(param_1 + 0xc) = param_4;
    }
    for (plVar2 = (longlong *)*param_1; (plVar2 != (longlong *)param_1[1] && (*plVar2 != param_2));
        plVar2 = plVar2 + 0xf) {
    }
    puVar3 = (undefined8 *)plVar2[9];
    uVar4 = 0;
    uVar5 = (ulonglong)(plVar2[10] + (7 - (longlong)puVar3)) >> 3;
    if ((undefined8 *)plVar2[10] < puVar3) {
      uVar5 = uVar4;
    }
    if (uVar5 != 0) {
      do {
        scene_graph_assign_layer(param_1,*puVar3,param_3,param_4 + 1);
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 != uVar5);
    }
  }
  return;
}




// Function: vector_0x28_resize
// Purpose: Vector container helper.
// Description: Constructs, resizes, moves, or destroys a std::vector-like container for the element type indicated by the name.
/* vector_0x28_resize @ 0x1801eeb20 */

void vector_0x28_resize(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  puVar10 = (undefined4 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar10) / 0x28)) {
    if (param_2 != 0) {
      puVar8 = (undefined8 *)(puVar10 + 4);
      uVar12 = param_2;
      do {
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        *puVar10 = 0xffffffff;
        puVar10 = puVar10 + 10;
        puVar8 = puVar8 + 5;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      puVar10 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar10 + param_2 * 10);
    return;
  }
  puVar7 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar7) / 0x28;
  uVar12 = lVar11 * 2;
  if (lVar11 == 0) {
    uVar12 = 1;
  }
  if (uVar12 < lVar11 + param_2) {
    uVar12 = lVar11 + param_2;
  }
  puVar4 = (undefined4 *)0x0;
  if (uVar12 != 0) {
    puVar4 = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x28,(char)param_1[3],puVar10,0xfffffffffffffffe);
    puVar10 = (undefined4 *)param_1[1];
    puVar7 = (undefined4 *)*param_1;
  }
  puVar5 = puVar4;
  if (puVar7 != puVar10) {
    lVar11 = (longlong)puVar4 - (longlong)puVar7;
    puVar7 = puVar7 + 8;
    do {
      *puVar5 = puVar7[-8];
      puVar8 = (undefined8 *)((longlong)puVar7 + lVar11 + -0x18);
      *puVar8 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      uVar3 = *puVar8;
      *puVar8 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar7);
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      *puVar7 = uVar2;
      puVar5 = puVar5 + 10;
      puVar1 = puVar7 + 2;
      puVar7 = puVar7 + 10;
    } while (puVar1 != puVar10);
  }
  if (param_2 != 0) {
    puVar8 = (undefined8 *)(puVar5 + 4);
    uVar9 = param_2;
    do {
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined4 *)(puVar8 + 2) = 3;
      *(undefined4 *)(puVar8 + -2) = 0xffffffff;
      puVar8 = puVar8 + 5;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  lVar11 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar11) {
    do {
      vector_0x20_destructor();
      lVar6 = lVar6 + 0x28;
    } while (lVar6 != lVar11);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar5 + param_2 * 10);
  param_1[2] = (longlong)(puVar4 + uVar12 * 10);
  return;
}




// Function: vector_0x20_destructor
// Purpose: Vector container helper.
// Description: Constructs, resizes, moves, or destroys a std::vector-like container for the element type indicated by the name.
/* vector_0x20_destructor @ 0x1801eed90 */

void vector_0x20_destructor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    vector_release_pointers(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: vector_0x20_destructor_thunk
// Purpose: Vector container helper.
// Description: Constructs, resizes, moves, or destroys a std::vector-like container for the element type indicated by the name.
/* vector_0x20_destructor_thunk @ 0x1801eee00 */

void vector_0x20_destructor_thunk(void)

{
  vector_0x20_destructor();
  return;
}




// Function: vector_0x20_resize
// Purpose: Vector container helper.
// Description: Constructs, resizes, moves, or destroys a std::vector-like container for the element type indicated by the name.
/* vector_0x20_resize @ 0x1801eee20 */

void vector_0x20_resize(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar7 >> 5) < param_2) {
    puVar10 = (undefined8 *)*param_1;
    lVar4 = (longlong)puVar7 - (longlong)puVar10 >> 5;
    uVar9 = lVar4 * 2;
    if (lVar4 == 0) {
      uVar9 = 1;
    }
    if (uVar9 < lVar4 + param_2) {
      uVar9 = lVar4 + param_2;
    }
    puVar5 = (undefined8 *)0x0;
    if (uVar9 != 0) {
      puVar5 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar7 = (undefined8 *)param_1[1];
      puVar10 = (undefined8 *)*param_1;
    }
    puVar6 = puVar5;
    if (puVar10 != puVar7) {
      lVar4 = (longlong)puVar5 - (longlong)puVar10;
      puVar10 = puVar10 + 3;
      do {
        *puVar6 = 0;
        *(undefined8 *)(lVar4 + -0x10 + (longlong)puVar10) = 0;
        *(undefined8 *)(lVar4 + -8 + (longlong)puVar10) = 0;
        *(undefined4 *)(lVar4 + (longlong)puVar10) = *(undefined4 *)puVar10;
        uVar3 = *puVar6;
        *puVar6 = puVar10[-3];
        puVar10[-3] = uVar3;
        uVar3 = *(undefined8 *)(lVar4 + -0x10 + (longlong)puVar10);
        *(undefined8 *)(lVar4 + -0x10 + (longlong)puVar10) = puVar10[-2];
        puVar10[-2] = uVar3;
        uVar3 = *(undefined8 *)(lVar4 + -8 + (longlong)puVar10);
        *(undefined8 *)(lVar4 + -8 + (longlong)puVar10) = puVar10[-1];
        puVar10[-1] = uVar3;
        uVar2 = *(undefined4 *)(lVar4 + (longlong)puVar10);
        *(undefined4 *)(lVar4 + (longlong)puVar10) = *(undefined4 *)puVar10;
        *(undefined4 *)puVar10 = uVar2;
        puVar6 = puVar6 + 4;
        puVar1 = puVar10 + 1;
        puVar10 = puVar10 + 4;
      } while (puVar1 != puVar7);
    }
    if (param_2 != 0) {
      puVar7 = puVar6 + 1;
      uVar11 = param_2;
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined4 *)(puVar7 + 2) = 3;
        puVar7 = puVar7 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    lVar4 = param_1[1];
    lVar8 = *param_1;
    if (lVar8 != lVar4) {
      do {
        vector_release_pointers(lVar8);
        lVar8 = lVar8 + 0x20;
      } while (lVar8 != lVar4);
      lVar8 = *param_1;
    }
    if (lVar8 != 0) {
      FUN_18074b280(lVar8);
    }
    *param_1 = (longlong)puVar5;
    param_1[1] = (longlong)(puVar6 + param_2 * 4);
    param_1[2] = (longlong)(puVar5 + uVar9 * 4);
  }
  else {
    uVar9 = param_2;
    if (param_2 != 0) {
      do {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *(undefined4 *)(puVar7 + 3) = 3;
        puVar7 = puVar7 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
  }
  return;
}




// Function: std_function_manager
// Purpose: Helper for the operation described by the name.
// Description: See the function suffix and body for details; named from observed strings/callees or structural patterns.
/* std_function_manager @ 0x1801ef030 */

TypeDescriptor * std_function_manager(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_62d6a392289e52f70b6a7c8c2c13306a>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: scene_graph_dispatch_layer_jobs
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_graph_dispatch_layer_jobs @ 0x1801ef070 */

/* WARNING: Removing unreachable block (ram,0x0001801ef380) */
/* WARNING: Removing unreachable block (ram,0x0001801ef388) */
/* WARNING: Removing unreachable block (ram,0x0001801ef38e) */

void scene_graph_dispatch_layer_jobs(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  char cVar14;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_68;
  longlong *plStack_60;
  longlong *local_58;
  
  local_68 = (longlong *)0x0;
  plStack_60 = (longlong *)0x0;
  local_58 = (longlong *)0x0;
  lVar1 = *(longlong *)*param_1 + (longlong)*(int *)(param_1 + 1) * 0x28;
  local_res18 = *(longlong **)(lVar1 + 8);
  plVar10 = (longlong *)0x0;
  if (local_res18 != *(longlong **)(lVar1 + 0x10)) {
    do {
      plVar8 = (longlong *)*local_res18;
      local_res20 = (longlong *)local_res18[1];
      plVar10 = local_58;
      plVar12 = plStack_60;
      plVar13 = plStack_60;
      if (plVar8 != local_res20) {
        do {
          plVar2 = (longlong *)*plVar8;
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x28))(plVar2);
          }
          plVar2[4] = (longlong)(int)(1 << (*(int *)((longlong)param_1 + 0xc) + 2U & 0x1f) | 1);
          uVar5 = DAT_180d8dce8;
          local_res10 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
          thread_pool_submit_task(uVar5,&local_res10);
          if (plStack_60 < plVar10) {
            *plStack_60 = (longlong)plVar2;
            (**(code **)(*plVar2 + 0x28))(plVar2);
            plVar13 = plVar12;
            plVar7 = plStack_60;
          }
          else {
            lVar6 = (longlong)plStack_60 - (longlong)plVar12 >> 3;
            plVar10 = plVar12;
            if (lVar6 == 0) {
              lVar6 = 1;
LAB_1801ef1a6:
              plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,3);
              plVar13 = plVar7;
            }
            else {
              lVar6 = lVar6 * 2;
              if (lVar6 != 0) goto LAB_1801ef1a6;
              plVar7 = (longlong *)0x0;
              plVar13 = plVar7;
            }
            for (; plVar10 != plStack_60; plVar10 = plVar10 + 1) {
              *plVar7 = *plVar10;
              *plVar10 = 0;
              plVar7 = plVar7 + 1;
            }
            *plVar7 = (longlong)plVar2;
            (**(code **)(*plVar2 + 0x28))(plVar2);
            for (plVar10 = plVar12; plVar10 != plStack_60; plVar10 = plVar10 + 1) {
              if ((longlong *)*plVar10 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar10 + 0x38))();
              }
            }
            if (plVar12 != (longlong *)0x0) {
              FUN_18074b280(plVar12);
            }
            plVar10 = plVar13 + lVar6;
            local_68 = plVar13;
            local_58 = plVar10;
          }
          plStack_60 = plVar7 + 1;
          (**(code **)(*plVar2 + 0x38))(plVar2);
          plVar8 = plVar8 + 1;
          plVar12 = plVar13;
        } while (plVar8 != local_res20);
      }
      uVar5 = DAT_180d8dce8;
      uVar11 = (longlong)plStack_60 - (longlong)plVar13 >> 3;
      do {
        bVar4 = false;
        uVar9 = 0;
        plVar8 = local_res18;
        plVar10 = plVar13;
        if (uVar11 == 0) break;
        do {
          plVar10 = plVar13 + uVar9;
          plVar8 = (longlong *)*plVar10;
          pcVar3 = *(code **)(*plVar8 + 0x70);
          if (pcVar3 == task_cancel_flag_get) {
            cVar14 = (char)plVar8[3] != '\0';
            plVar13 = local_68;
          }
          else {
            cVar14 = (*pcVar3)();
          }
          if (cVar14 == '\0') {
            bVar4 = true;
            plVar8 = (longlong *)find_current_thread_context(uVar5);
            cVar14 = (**(code **)(*plVar8 + 0x20))(plVar8,0);
            if (cVar14 == '\0') {
              plVar10 = (longlong *)*plVar10;
              pcVar3 = *(code **)(*plVar10 + 0x88);
              if (pcVar3 == concurrent_task_wait_wrapper) {
                concurrent_task_wait(plVar10 + 5);
              }
              else {
                (*pcVar3)();
              }
            }
          }
          uVar9 = (ulonglong)((int)uVar9 + 1);
        } while (uVar9 < uVar11);
        plVar8 = local_res18;
        plVar10 = plVar13;
      } while (bVar4);
      for (; plVar12 = local_res18, plVar13 != plStack_60; plVar13 = plVar13 + 1) {
        local_res18 = plVar8;
        if ((longlong *)*plVar13 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar13 + 0x38))();
        }
        plVar8 = local_res18;
        local_res18 = plVar12;
      }
      local_res18 = local_res18 + 4;
      plStack_60 = plVar10;
    } while (local_res18 != *(longlong **)(lVar1 + 0x10));
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_18074b280(plVar10);
  }
  return;
}




// Function: scene_graph_build_parallel_layers
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_graph_build_parallel_layers @ 0x1801ef3e0 */

void scene_graph_build_parallel_layers(longlong *param_1)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  byte bVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong *plVar20;
  undefined8 *puVar21;
  int iVar22;
  ulonglong uVar23;
  longlong *plVar24;
  code *pcVar25;
  char cVar26;
  longlong *local_res20;
  longlong local_100 [2];
  code *local_f0;
  code *local_e8;
  longlong local_e0;
  longlong lStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  longlong *local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  code *local_a8;
  undefined1 *local_a0;
  longlong *local_98;
  longlong *plStack_90;
  longlong *local_88;
  undefined4 local_80;
  longlong **local_78;
  longlong *local_70;
  undefined8 local_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  local_e0 = 0;
  lStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 3;
  plVar24 = param_1 + 4;
  lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - *param_1),8) +
           (param_1[1] - *param_1);
  FUN_1800f7e50(plVar24,(lVar10 >> 6) - (lVar10 >> 0x3f));
  scene_graph_build_links(param_1);
  lVar10 = param_1[1];
  for (lVar13 = *param_1; lVar13 != lVar10; lVar13 = lVar13 + 0x78) {
    uVar16 = 0;
    if (0 < *(int *)(lVar13 + 0x70)) {
      *(undefined4 *)(lVar13 + 0x70) = 0;
    }
    if ((*(byte *)(lVar13 + 0x74) & 2) == 0) {
      bVar7 = *(byte *)(lVar13 + 0x74) | 1;
      *(byte *)(lVar13 + 0x74) = bVar7;
      plVar20 = *(longlong **)(lVar13 + 8);
      uVar23 = (*(longlong *)(lVar13 + 0x10) - (longlong)plVar20) + 7U >> 3;
      if (*(longlong **)(lVar13 + 0x10) < plVar20) {
        uVar23 = 0;
      }
      if (uVar23 != 0) {
        do {
          scene_graph_dfs_order(param_1,*plVar20 * 0x78 + *param_1,1);
          plVar20 = plVar20 + 1;
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar23);
        bVar7 = *(byte *)(lVar13 + 0x74);
      }
      *(byte *)(lVar13 + 0x74) = bVar7 | 2;
      vector_push_back(plVar24,lVar13);
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  plVar20 = (longlong *)param_1[5];
  iVar2 = 0;
  lVar10 = lStack_d8;
  for (plVar24 = (longlong *)*plVar24; lStack_d8 = lVar10, plVar24 != plVar20; plVar24 = plVar24 + 1
      ) {
    uVar16 = 0;
    lVar10 = *plVar24;
    for (lVar13 = param_1[8]; (lVar13 != param_1[9] && (*(longlong *)(lVar13 + 0x28) != lVar10));
        lVar13 = lVar13 + 0x38) {
    }
    if (*(int *)(lVar13 + 0x30) == -1) {
      *(int *)(lVar13 + 0x30) = iVar2;
      *(undefined4 *)(lVar13 + 0x34) = 0;
      if ((int)param_1[0xc] < 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      for (plVar3 = (longlong *)*param_1; (plVar3 != (longlong *)param_1[1] && (*plVar3 != lVar10));
          plVar3 = plVar3 + 0xf) {
      }
      puVar4 = (undefined8 *)plVar3[9];
      uVar23 = (ulonglong)(plVar3[10] + (7 - (longlong)puVar4)) >> 3;
      if ((undefined8 *)plVar3[10] < puVar4) {
        uVar23 = uVar16;
      }
      if (uVar23 != 0) {
        do {
          scene_graph_assign_layer(param_1,*puVar4,iVar2);
          puVar4 = puVar4 + 1;
          uVar16 = uVar16 + 1;
        } while (uVar16 != uVar23);
      }
    }
    iVar2 = iVar2 + 1;
    lVar10 = lStack_d8;
  }
  uVar16 = (ulonglong)iVar2;
  if ((ulonglong)((lVar10 - local_e0) / 0x28) < uVar16) {
    vector_0x28_resize(&local_e0);
  }
  else {
    for (lVar13 = uVar16 * 0x28 + local_e0; lVar13 != lVar10; lVar13 = lVar13 + 0x28) {
      vector_0x20_destructor();
    }
    lStack_d8 = uVar16 * 0x28 + local_e0;
  }
  if (0 < (longlong)uVar16) {
    lVar10 = 0;
    do {
      plVar24 = (longlong *)(lVar10 + 8 + local_e0);
      uVar23 = (ulonglong)((int)param_1[0xc] + 1);
      lVar13 = plVar24[1];
      lVar8 = *plVar24;
      if ((ulonglong)(lVar13 - lVar8 >> 5) < uVar23) {
        vector_0x20_resize(plVar24);
      }
      else {
        lVar19 = uVar23 * 0x20;
        lVar14 = lVar19 + lVar8;
        if (lVar14 != lVar13) {
          do {
            vector_release_pointers(lVar14);
            lVar14 = lVar14 + 0x20;
          } while (lVar14 != lVar13);
          lVar8 = *plVar24;
        }
        plVar24[1] = lVar8 + lVar19;
      }
      lVar10 = lVar10 + 0x28;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  plVar24 = (longlong *)param_1[4];
  local_res20 = (longlong *)param_1[5];
  if (plVar24 != local_res20) {
    plVar20 = local_100;
    do {
      local_78 = (longlong **)*plVar24;
      for (lVar10 = param_1[8];
          (lVar10 != param_1[9] && (*(longlong ***)(lVar10 + 0x28) != local_78));
          lVar10 = lVar10 + 0x38) {
      }
      iVar22 = *(int *)(lVar10 + 0x34);
      plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xe8,8,3,plVar20);
      local_c0 = local_100;
      local_f0 = (code *)0x0;
      local_e8 = _guard_check_icall;
      if (local_100 != (longlong *)(lVar10 + 8)) {
        pcVar25 = (code *)0x0;
        if (*(code **)(lVar10 + 0x18) != (code *)0x0) {
          (**(code **)(lVar10 + 0x18))(local_100,(longlong *)(lVar10 + 8),1);
          pcVar25 = *(code **)(lVar10 + 0x18);
        }
        local_e8 = *(code **)(lVar10 + 0x20);
        local_f0 = pcVar25;
      }
      puVar4 = (undefined8 *)0x0;
      concurrent_task_base_init(plVar3);
      *plVar3 = (longlong)rglSimpleTask::vftable;
      local_c0 = plVar3 + 0x19;
      plVar3[0x1b] = 0;
      plVar3[0x1c] = (longlong)_guard_check_icall;
      if (local_c0 != local_100) {
        if (local_f0 != (code *)0x0) {
          (*local_f0)(local_c0,local_100,1);
        }
        plVar3[0x1b] = (longlong)local_f0;
        plVar3[0x1c] = (longlong)local_e8;
      }
      if (local_f0 != (code *)0x0) {
        (*local_f0)(local_100,0,0);
      }
      local_70 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
      plVar3[4] = -3;
      plVar17 = (longlong *)
                ((longlong)iVar22 * 0x20 +
                *(longlong *)(local_e0 + 8 + (longlong)*(int *)(lVar10 + 0x30) * 0x28));
      puVar11 = (undefined8 *)plVar17[1];
      if (puVar11 < (undefined8 *)plVar17[2]) {
        plVar17[1] = (longlong)(puVar11 + 1);
        *puVar11 = plVar3;
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      else {
        puVar5 = (undefined8 *)*plVar17;
        lVar10 = (longlong)puVar11 - (longlong)puVar5 >> 3;
        if (lVar10 == 0) {
          lVar10 = 1;
LAB_1801ef8b8:
          puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,(char)plVar17[3]);
          puVar11 = (undefined8 *)plVar17[1];
          puVar5 = (undefined8 *)*plVar17;
          puVar21 = puVar4;
        }
        else {
          lVar10 = lVar10 * 2;
          puVar21 = puVar4;
          if (lVar10 != 0) goto LAB_1801ef8b8;
        }
        for (; puVar5 != puVar11; puVar5 = puVar5 + 1) {
          *puVar4 = *puVar5;
          *puVar5 = 0;
          puVar4 = puVar4 + 1;
        }
        *puVar4 = plVar3;
        (**(code **)(*plVar3 + 0x28))(plVar3);
        plVar18 = (longlong *)plVar17[1];
        plVar15 = (longlong *)*plVar17;
        if (plVar15 != plVar18) {
          do {
            if ((longlong *)*plVar15 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar15 + 0x38))();
            }
            plVar15 = plVar15 + 1;
          } while (plVar15 != plVar18);
          plVar15 = (longlong *)*plVar17;
        }
        if (plVar15 != (longlong *)0x0) {
          FUN_18074b280(plVar15);
        }
        *plVar17 = (longlong)puVar21;
        plVar17[1] = (longlong)(puVar4 + 1);
        plVar17[2] = (longlong)(puVar21 + lVar10);
      }
      (**(code **)(*plVar3 + 0x38))(plVar3);
      plVar24 = plVar24 + 1;
    } while (plVar24 != local_res20);
  }
  local_98 = (longlong *)0x0;
  plStack_90 = (longlong *)0x0;
  plVar3 = (longlong *)0x0;
  local_88 = (longlong *)0x0;
  local_80 = 3;
  uVar16 = (ulonglong)
           ((int)(*(longlong *)(DAT_180d8dce8 + 0x10) - *(longlong *)(DAT_180d8dce8 + 8) >> 3) - 2);
  uVar12 = 0;
  plVar24 = (longlong *)0x0;
  plVar20 = plVar3;
  if (0 < iVar2) {
    local_68 = &local_e0;
    local_70 = (longlong *)&local_b8;
    plVar20 = (longlong *)0x0;
    plVar17 = plVar3;
    plVar18 = plVar24;
    plVar15 = plVar3;
    do {
      iVar22 = ((int)plVar3 + 1) % (int)uVar16;
      plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
      local_res20 = (longlong *)&local_b8;
      uStack_b0 = SUB84(plVar17,0);
      local_a8 = std_function_manager;
      local_a0 = &LAB_1801ef3d0;
      local_b8 = (undefined4)local_68;
      uStack_b4 = local_68._4_4_;
      iStack_ac = iVar22;
      uStack_60 = uStack_b0;
      iStack_5c = iVar22;
      concurrent_task_base_init(plVar3);
      *plVar3 = (longlong)rglSimpleTask::vftable;
      local_res20 = plVar3 + 0x19;
      plVar3[0x1b] = 0;
      plVar3[0x1c] = (longlong)_guard_check_icall;
      if (local_res20 != (longlong *)&local_b8) {
        if (local_a8 != (code *)0x0) {
          (*local_a8)(local_res20,&local_b8,1);
        }
        plVar3[0x1b] = (longlong)local_a8;
        plVar3[0x1c] = (longlong)local_a0;
      }
      if (local_a8 != (code *)0x0) {
        (*local_a8)(&local_b8,0,0);
      }
      local_c0 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
      uVar9 = (iVar22 + 1) % (int)uVar16;
      plVar3[4] = (longlong)(int)(1 << (uVar9 + 2 & 0x1f) | 1);
      lVar10 = DAT_180d8dce8;
      local_78 = &local_res20;
      local_res20 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
      thread_pool_submit_task(lVar10);
      if (plVar20 < plVar15) {
        *plVar20 = (longlong)plVar3;
        plStack_90 = plVar20 + 1;
        (**(code **)(*plVar3 + 0x28))(plVar3);
        plVar24 = plVar18;
        plVar20 = plVar20 + 1;
      }
      else {
        lVar10 = (longlong)plVar20 - (longlong)plVar18 >> 3;
        plVar17 = plVar18;
        if (lVar10 == 0) {
          lVar10 = 1;
LAB_1801efb50:
          plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,3);
          plVar24 = plVar6;
        }
        else {
          lVar10 = lVar10 * 2;
          if (lVar10 != 0) goto LAB_1801efb50;
          plVar6 = (longlong *)0x0;
          plVar24 = plVar6;
        }
        for (; plVar17 != plVar20; plVar17 = plVar17 + 1) {
          *plVar6 = *plVar17;
          *plVar17 = 0;
          plVar6 = plVar6 + 1;
        }
        *plVar6 = (longlong)plVar3;
        (**(code **)(*plVar3 + 0x28))(plVar3);
        for (plVar17 = plVar18; plVar17 != plVar20; plVar17 = plVar17 + 1) {
          if ((longlong *)*plVar17 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar17 + 0x38))();
          }
        }
        if (plVar18 != (longlong *)0x0) {
          FUN_18074b280(plVar18);
        }
        plVar15 = plVar24 + lVar10;
        plVar20 = plVar6 + 1;
        local_98 = plVar24;
        plStack_90 = plVar6 + 1;
        local_88 = plVar15;
      }
      (**(code **)(*plVar3 + 0x38))(plVar3);
      uVar12 = uVar12 + 1;
      plVar17 = (longlong *)(ulonglong)uVar12;
      plVar3 = (longlong *)(ulonglong)uVar9;
      plVar18 = plVar24;
    } while ((int)uVar12 < iVar2);
  }
  lVar10 = DAT_180d8dce8;
  uVar16 = (longlong)plVar20 - (longlong)plVar24 >> 3;
  do {
    uVar23 = 0;
    bVar1 = false;
    plVar20 = plStack_90;
    plVar3 = plVar24;
    if (uVar16 == 0) break;
    do {
      plVar20 = plVar24 + uVar23;
      plVar3 = (longlong *)*plVar20;
      pcVar25 = *(code **)(*plVar3 + 0x70);
      if (pcVar25 == task_cancel_flag_get) {
        cVar26 = (char)plVar3[3] != '\0';
        plVar24 = local_98;
      }
      else {
        cVar26 = (*pcVar25)();
      }
      if (cVar26 == '\0') {
        bVar1 = true;
        plVar3 = (longlong *)find_current_thread_context(lVar10);
        cVar26 = (**(code **)(*plVar3 + 0x20))(plVar3,0);
        if (cVar26 == '\0') {
          plVar20 = (longlong *)*plVar20;
          pcVar25 = *(code **)(*plVar20 + 0x88);
          if (pcVar25 == concurrent_task_wait_wrapper) {
            concurrent_task_wait(plVar20 + 5);
          }
          else {
            (*pcVar25)();
          }
        }
      }
      uVar23 = (ulonglong)((int)uVar23 + 1);
    } while (uVar23 < uVar16);
    plVar20 = plStack_90;
    plVar3 = plVar24;
  } while (bVar1);
  for (; plVar17 = plStack_90, plVar24 != plStack_90; plVar24 = plVar24 + 1) {
    plStack_90 = plVar20;
    if ((longlong *)*plVar24 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar24 + 0x38))();
    }
    plVar20 = plStack_90;
    plStack_90 = plVar17;
  }
  lVar10 = local_e0;
  lVar13 = lStack_d8;
  plStack_90 = plVar20;
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
    lVar10 = local_e0;
    lVar13 = lStack_d8;
  }
  for (; lVar8 = lStack_d8, lVar10 != lStack_d8; lVar10 = lVar10 + 0x28) {
    lStack_d8 = lVar13;
    vector_0x20_destructor();
    lVar13 = lStack_d8;
    lStack_d8 = lVar8;
  }
  if (local_e0 != 0) {
    lStack_d8 = lVar13;
    FUN_18074b280();
  }
  return;
}




// Function: scene_graph_add_edge
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_graph_add_edge @ 0x1801efd70 */

void scene_graph_add_edge(undefined8 *param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar3 = (longlong *)param_1[8];
  for (plVar4 = plVar3; (plVar4 != (longlong *)param_1[9] && (*plVar4 != param_2));
      plVar4 = plVar4 + 7) {
  }
  for (; (plVar3 != (longlong *)param_1[9] && (*plVar3 != param_3)); plVar3 = plVar3 + 7) {
  }
  plVar2 = (longlong *)*param_1;
  for (plVar1 = plVar2; (plVar1 != (longlong *)param_1[1] && (*plVar1 != plVar4[5]));
      plVar1 = plVar1 + 0xf) {
  }
  for (; (plVar2 != (longlong *)param_1[1] && (*plVar2 != plVar3[5])); plVar2 = plVar2 + 0xf) {
  }
  vector_push_back(plVar1 + 5);
  plVar2 = (longlong *)*param_1;
  for (plVar1 = plVar2; (plVar1 != (longlong *)param_1[1] && (*plVar1 != plVar3[5]));
      plVar1 = plVar1 + 0xf) {
  }
  for (; (plVar2 != (longlong *)param_1[1] && (*plVar2 != plVar4[5])); plVar2 = plVar2 + 0xf) {
  }
  vector_push_back(plVar1 + 9);
  return;
}




// Function: scene_node_grid_init_16
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_init_16 @ 0x1801efe60 */

longlong * scene_node_grid_init_16(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_res18;
  longlong *local_res20;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[2] - *param_1),8) +
          (param_1[2] - *param_1);
  if ((ulonglong)((lVar2 >> 6) - (lVar2 >> 0x3f)) < 0x10) {
    lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x780,(char)param_1[3]);
    scene_node_grid_move_construct_range(&local_res18,*param_1,param_1[1],lVar1);
    lVar2 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar2) {
      do {
        local_res20 = (longlong *)(lVar3 + 0x48);
        if (*local_res20 != 0) {
          FUN_18074b280();
        }
        if (*(longlong *)(lVar3 + 0x28) != 0) {
          FUN_18074b280();
        }
        if (*(longlong *)(lVar3 + 8) != 0) {
          FUN_18074b280();
        }
        lVar3 = lVar3 + 0x78;
      } while (lVar3 != lVar2);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar1;
    param_1[1] = local_res18;
    param_1[2] = lVar1 + 0x780;
  }
  return param_1;
}




// Function: scene_node_grid_destructor
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_destructor @ 0x1801effb0 */

void scene_node_grid_destructor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
    if (*(longlong *)(lVar2 + 0x48) != 0) {
      FUN_18074b280();
    }
    if (*(longlong *)(lVar2 + 0x28) != 0) {
      FUN_18074b280();
    }
    if (*(longlong *)(lVar2 + 8) != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: mod_0025_static_destructor_1801f0050
// Purpose: Static cleanup destructor for module 25.
// Description: Called during process teardown to unregister/release module-local global objects registered via static initializers.
/* mod_0025_static_destructor_1801f0050 @ 0x1801f0050 */

void mod_0025_static_destructor_1801f0050(void)

{
  scene_node_grid_destructor();
  return;
}




// Function: scene_node_grid_owner_destruct
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_owner_destruct @ 0x1801f0070 */

void scene_node_grid_owner_destruct(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  scene_node_grid_destructor(param_1);
  return;
}




// Function: scene_node_grid_destruct_each
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_destruct_each @ 0x1801f00b0 */

void scene_node_grid_destruct_each(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x38) {
    if (*(code **)(lVar2 + 0x18) != (code *)0x0) {
      (**(code **)(lVar2 + 0x18))(lVar2 + 8,0,0,param_4,uVar3);
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: mod_0025_static_destructor_1801f0120
// Purpose: Static cleanup destructor for module 25.
// Description: Called during process teardown to unregister/release module-local global objects registered via static initializers.
/* mod_0025_static_destructor_1801f0120 @ 0x1801f0120 */

void mod_0025_static_destructor_1801f0120(void)

{
  scene_node_grid_destruct_each();
  return;
}




// Function: scene_node_grid_move_construct_range
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_move_construct_range @ 0x1801f0140 */

longlong * scene_node_grid_move_construct_range(longlong *param_1,undefined4 *param_2,undefined4 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x10;
    do {
      puVar4 = (undefined8 *)*param_1;
      *puVar4 = *(undefined8 *)(puVar6 + -0x10);
      puVar1 = puVar4 + 1;
      *puVar1 = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined4 *)(puVar4 + 4) = puVar6[-8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -0xe);
      *(undefined8 *)(puVar6 + -0xe) = uVar5;
      uVar5 = puVar4[2];
      puVar4[2] = *(undefined8 *)(puVar6 + -0xc);
      *(undefined8 *)(puVar6 + -0xc) = uVar5;
      uVar5 = puVar4[3];
      puVar4[3] = *(undefined8 *)(puVar6 + -10);
      *(undefined8 *)(puVar6 + -10) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 4);
      *(undefined4 *)(puVar4 + 4) = puVar6[-8];
      puVar6[-8] = uVar3;
      puVar1 = puVar4 + 5;
      *puVar1 = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined4 *)(puVar4 + 8) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = puVar4[6];
      puVar4[6] = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = puVar4[7];
      puVar4[7] = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)(puVar4 + 8) = *puVar6;
      *puVar6 = uVar3;
      puVar1 = puVar4 + 9;
      *puVar1 = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      *(undefined4 *)(puVar4 + 0xc) = puVar6[8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(puVar6 + 2) = uVar5;
      uVar5 = puVar4[10];
      puVar4[10] = *(undefined8 *)(puVar6 + 4);
      *(undefined8 *)(puVar6 + 4) = uVar5;
      uVar5 = puVar4[0xb];
      puVar4[0xb] = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0xc);
      *(undefined4 *)(puVar4 + 0xc) = puVar6[8];
      puVar6[8] = uVar3;
      puVar4[0xd] = *(undefined8 *)(puVar6 + 10);
      *(undefined4 *)(puVar4 + 0xe) = puVar6[0xc];
      *(byte *)((longlong)puVar4 + 0x74) =
           *(byte *)((longlong)puVar4 + 0x74) ^
           (*(byte *)(puVar6 + 0xd) ^ *(byte *)((longlong)puVar4 + 0x74)) & 1;
      *(byte *)((longlong)puVar4 + 0x74) =
           *(byte *)((longlong)puVar4 + 0x74) ^
           (*(byte *)(puVar6 + 0xd) ^ *(byte *)((longlong)puVar4 + 0x74)) & 2;
      *param_1 = (longlong)(puVar4 + 0xf);
      puVar2 = puVar6 + 0xe;
      puVar6 = puVar6 + 0x1e;
    } while (puVar2 != param_3);
  }
  return param_1;
}




// Function: scene_node_grid_grow
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_grow @ 0x1801f02d0 */

void scene_node_grid_grow(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar4 = param_1[1];
  lVar7 = *param_1;
  lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar4 - lVar7),8) + (lVar4 - lVar7);
  lVar3 = 0;
  lVar5 = (lVar5 >> 6) - (lVar5 >> 0x3f);
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_1801f034a;
  }
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x78,(char)param_1[3]);
  lVar4 = param_1[1];
  lVar7 = *param_1;
LAB_1801f034a:
  scene_node_grid_move_construct_range(&local_res8,lVar7,lVar4,lVar3);
  *local_res8 = 0xffffffffffffffff;
  local_res8[1] = 0;
  local_res8[2] = 0;
  local_res8[3] = 0;
  *(undefined4 *)(local_res8 + 4) = 3;
  local_res8[5] = 0;
  local_res8[6] = 0;
  local_res8[7] = 0;
  *(undefined4 *)(local_res8 + 8) = 3;
  local_res10 = local_res8 + 9;
  *local_res10 = 0;
  local_res8[10] = 0;
  local_res8[0xb] = 0;
  *(undefined4 *)(local_res8 + 0xc) = 3;
  *(undefined4 *)(local_res8 + 0xe) = 9999;
  *(byte *)((longlong)local_res8 + 0x74) = *(byte *)((longlong)local_res8 + 0x74) & 0xfc;
  puVar1 = local_res8 + 0xf;
  puVar2 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  local_res8 = puVar6;
  if (puVar6 != puVar2) {
    do {
      local_res10 = puVar6 + 9;
      local_res8 = puVar6;
      if (*local_res10 != 0) {
        FUN_18074b280();
      }
      local_res18 = puVar6 + 5;
      if (*local_res18 != 0) {
        FUN_18074b280();
      }
      local_res20 = puVar6 + 1;
      if (*local_res20 != 0) {
        FUN_18074b280();
      }
      local_res8 = puVar6 + 0xf;
      puVar6 = local_res8;
    } while (local_res8 != puVar2);
    puVar6 = (undefined8 *)*param_1;
  }
  if (puVar6 != (undefined8 *)0x0) {
    FUN_18074b280(puVar6);
  }
  *param_1 = lVar3;
  param_1[1] = (longlong)puVar1;
  param_1[2] = lVar5 * 0x78 + lVar3;
  return;
}




// Function: scene_node_grid_copy_construct_1801f0490
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_copy_construct_1801f0490 @ 0x1801f0490 */

undefined8 *
scene_node_grid_copy_construct_1801f0490(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[3] = 0;
  param_1[4] = _guard_check_icall;
  if (param_1 + 1 != param_2 + 1) {
    uVar1 = 0;
    if ((code *)param_2[3] != (code *)0x0) {
      (*(code *)param_2[3])(param_1 + 1,param_2 + 1,1,param_4,0xfffffffffffffffe);
      uVar1 = param_2[3];
    }
    param_1[3] = uVar1;
    param_1[4] = param_2[4];
  }
  param_1[5] = param_2[5];
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
  return param_1;
}




// Function: scene_node_grid_element_destroy
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_element_destroy @ 0x1801f0540 */

void scene_node_grid_element_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_1 + 8,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}




// Function: scene_node_grid_push_back
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_push_back @ 0x1801f0580 */

void scene_node_grid_push_back(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  lVar8 = ((longlong)puVar7 - (longlong)puVar4) / 0x38;
  puVar2 = (undefined8 *)0x0;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) goto LAB_1801f060e;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x38,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_1801f060e:
  puVar5 = puVar2;
  if (puVar4 != puVar7) {
    lVar9 = (longlong)puVar2 - (longlong)puVar4;
    puVar4 = puVar4 + 3;
    do {
      *puVar5 = puVar4[-3];
      *(undefined8 *)(lVar9 + (longlong)puVar4) = 0;
      *(code **)(lVar9 + 8 + (longlong)puVar4) = _guard_check_icall;
      if ((undefined8 *)((longlong)puVar4 + lVar9 + -0x10) != puVar4 + -2) {
        uVar3 = 0;
        if ((code *)*puVar4 != (code *)0x0) {
          (*(code *)*puVar4)();
          uVar3 = *puVar4;
        }
        *(undefined8 *)(lVar9 + (longlong)puVar4) = uVar3;
        *(undefined8 *)(lVar9 + 8 + (longlong)puVar4) = puVar4[1];
        *puVar4 = 0;
        puVar4[1] = _guard_check_icall;
      }
      *(undefined8 *)(lVar9 + 0x10 + (longlong)puVar4) = puVar4[2];
      *(undefined4 *)(lVar9 + 0x18 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 3);
      *(undefined4 *)(lVar9 + 0x1c + (longlong)puVar4) = *(undefined4 *)((longlong)puVar4 + 0x1c);
      puVar5 = puVar5 + 7;
      puVar1 = puVar4 + 4;
      puVar4 = puVar4 + 7;
    } while (puVar1 != puVar7);
  }
  scene_node_grid_copy_construct_1801f0490(puVar5,param_2);
  lVar9 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar9) {
    do {
      if (*(code **)(lVar6 + 0x18) != (code *)0x0) {
        (**(code **)(lVar6 + 0x18))(lVar6 + 8,0,0);
      }
      lVar6 = lVar6 + 0x38;
    } while (lVar6 != lVar9);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 7);
  param_1[2] = (longlong)(puVar2 + lVar8 * 7);
  return;
}




// Function: scene_node_grid_insert_node
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_node_grid_insert_node @ 0x1801f0750 */

void scene_node_grid_insert_node(longlong *param_1,undefined8 param_2,undefined1 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 local_50;
  undefined1 local_48 [16];
  code *local_38;
  code *local_30;
  longlong local_28;
  undefined4 local_20;
  
  local_38 = (code *)0x0;
  local_30 = _guard_check_icall;
  local_50 = param_2;
  if (local_48 != param_3) {
    pcVar4 = (code *)0x0;
    if (*(code **)(param_3 + 0x10) != (code *)0x0) {
      (**(code **)(param_3 + 0x10))(local_48,param_3,1,param_4,0xfffffffffffffffe);
      pcVar4 = *(code **)(param_3 + 0x10);
    }
    local_30 = *(code **)(param_3 + 0x18);
    local_38 = pcVar4;
  }
  puVar1 = (undefined8 *)param_1[1];
  lVar5 = ((longlong)puVar1 - *param_1) +
          SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)puVar1 - *param_1),8);
  lVar5 = (lVar5 >> 6) - (lVar5 >> 0x3f);
  if (puVar1 < (undefined8 *)param_1[2]) {
    *puVar1 = 0xffffffffffffffff;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 4) = 3;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *(undefined4 *)(puVar1 + 8) = 3;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *(undefined4 *)(puVar1 + 0xc) = 3;
    *(undefined4 *)(puVar1 + 0xe) = 9999;
    *(byte *)((longlong)puVar1 + 0x74) = *(byte *)((longlong)puVar1 + 0x74) & 0xfc;
    param_1[1] = param_1[1] + 0x78;
  }
  else {
    scene_node_grid_grow(param_1);
  }
  lVar2 = param_1[1];
  *(longlong *)(lVar2 + -0x78) = lVar5;
  FUN_1800f7e50(lVar2 + -0x50,1);
  local_20 = 0xffffffff;
  uVar3 = param_1[9];
  local_28 = lVar5;
  if (uVar3 < (ulonglong)param_1[10]) {
    param_1[9] = uVar3 + 0x38;
    scene_node_grid_copy_construct_1801f0490(uVar3);
  }
  else {
    scene_node_grid_push_back(param_1 + 8,&local_50);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(local_48,0,0);
  }
  if (*(code **)(param_3 + 0x10) != (code *)0x0) {
    (**(code **)(param_3 + 0x10))(param_3,0,0);
  }
  return;
}




// Function: physics_filter_callback_init_1801f0930
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_filter_callback_init_1801f0930 @ 0x1801f0930 */

undefined8 * physics_filter_callback_init_1801f0930(undefined8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  *(undefined4 *)(param_1 + 2) = param_2;
  *param_1 = rglPhysics_filter_callback::vftable;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 1) = param_3;
  *(undefined1 *)(param_1 + 3) = 0;
  *(uint *)((longlong)param_1 + 0xc) = param_4 | 1;
  return param_1;
}




// Function: bounds_update_if_changed_1801f0960
// Purpose: Helper for the operation described by the name.
// Description: See the function suffix and body for details; named from observed strings/callees or structural patterns.
/* bounds_update_if_changed_1801f0960 @ 0x1801f0960 */

void bounds_update_if_changed_1801f0960(longlong param_1)

{
  if (*(short *)(param_1 + 0x2da) != *(short *)(param_1 + 0x2de)) {
    if (*(short *)(param_1 + 0x2d8) != *(short *)(param_1 + 0x2dc)) {
      FUN_180341ca0();
      return;
    }
    FUN_180737070(*(longlong *)(param_1 + 0x28),*(longlong *)(param_1 + 0x28) + 0xf8,param_1 + 0x70)
    ;
    *(undefined2 *)(param_1 + 0x2de) = *(undefined2 *)(param_1 + 0x2da);
  }
  return;
}




// Function: matrix4_transform_by_inverse
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* matrix4_transform_by_inverse @ 0x1801f09c0 */

undefined8 * matrix4_transform_by_inverse(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  local_c8 = *param_1;
  local_b8 = param_1[2];
  local_a8 = *(undefined4 *)(param_1 + 4);
  uStack_a4 = *(undefined4 *)((longlong)param_1 + 0x24);
  uStack_a0 = *(undefined4 *)(param_1 + 5);
  local_98 = *(undefined4 *)(param_1 + 6);
  uStack_94 = *(undefined4 *)((longlong)param_1 + 0x34);
  uStack_90 = *(undefined4 *)(param_1 + 7);
  uStack_c0 = (ulonglong)*(uint *)(param_1 + 1);
  uStack_b0 = (ulonglong)*(uint *)(param_1 + 3);
  uStack_9c = 0;
  uStack_8c = 0x3f800000;
  matrix4_inverse(&local_c8,local_88);
  local_c8 = *param_3;
  local_b8 = param_3[2];
  local_a8 = *(undefined4 *)(param_3 + 4);
  uStack_a4 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_a0 = *(undefined4 *)(param_3 + 5);
  uStack_c0 = param_3[1] & 0xffffffff;
  local_98 = *(undefined4 *)(param_3 + 6);
  uStack_94 = *(undefined4 *)((longlong)param_3 + 0x34);
  uStack_90 = *(undefined4 *)(param_3 + 7);
  uStack_b0 = param_3[3] & 0xffffffff;
  uStack_9c = 0;
  uStack_8c = 0x3f800000;
  puVar5 = (undefined8 *)matrix4_multiply(&local_c8,local_48,local_88);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *param_2 = *puVar5;
  param_2[1] = uVar1;
  uVar1 = puVar5[4];
  uVar4 = puVar5[5];
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar2 = puVar5[6];
  uVar3 = puVar5[7];
  param_2[4] = uVar1;
  param_2[5] = uVar4;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  return param_2;
}




// Function: uniform_grid_destructor_1801f0af0
// Purpose: Uniform grid helper.
// Description: Maintains the spatial uniform grid and its linked-element lists.
/* uniform_grid_destructor_1801f0af0 @ 0x1801f0af0 */

void uniform_grid_destructor_1801f0af0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  uniform_grid_clear_links();
  iVar3 = 0;
  if (0 < (int)param_1[4]) {
    do {
      iVar2 = 0;
      iVar1 = *(int *)((longlong)param_1 + 0x24);
      if (0 < iVar1) {
        do {
          if (*(longlong *)(*param_1 + (longlong)(iVar1 * iVar3 + iVar2) * 0x28 + 8) != 0) {
            FUN_18074b280();
          }
          iVar2 = iVar2 + 1;
          iVar1 = *(int *)((longlong)param_1 + 0x24);
        } while (iVar2 < iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[4]);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}




// Function: uniform_grid_clear_links
// Purpose: Uniform grid helper.
// Description: Maintains the spatial uniform grid and its linked-element lists.
/* uniform_grid_clear_links @ 0x1801f0be0 */

void uniform_grid_clear_links(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < (int)param_1[4]) {
    iVar1 = *(int *)((longlong)param_1 + 0x24);
    do {
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          iVar1 = iVar1 * iVar4 + iVar3;
          iVar3 = iVar3 + 1;
          lVar2 = (longlong)iVar1;
          *(undefined8 *)(*param_1 + lVar2 * 0x28 + 0x10) =
               *(undefined8 *)(*param_1 + 8 + lVar2 * 0x28);
          iVar1 = *(int *)((longlong)param_1 + 0x24);
        } while (iVar3 < iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[4]);
  }
  return;
}




// Function: uniform_grid_visit_each
// Purpose: Uniform grid helper.
// Description: Maintains the spatial uniform grid and its linked-element lists.
/* uniform_grid_visit_each @ 0x1801f0c40 */

void uniform_grid_visit_each(longlong *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  uVar3 = uVar1;
  if (param_1[1] - *param_1 >> 3 != 0) {
    do {
      (**(code **)(**(longlong **)(uVar1 + *param_1) + 0x50))();
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 < (ulonglong)(param_1[1] - *param_1 >> 3));
  }
  return;
}




// Function: matrix3_transform_vector
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* matrix3_transform_vector @ 0x1801f0cb0 */

float * matrix3_transform_vector(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_1[3];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = *param_1;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  param_2[3] = 3.4028235e+38;
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar9 = fVar8 * fVar6 - fVar3 * fVar1;
  fVar8 = fVar2 * fVar1 - param_3[2] * fVar5;
  fVar9 = fVar9 + fVar9;
  fVar7 = fVar7 * fVar5 - fVar2 * fVar6;
  fVar8 = fVar8 + fVar8;
  fVar7 = fVar7 + fVar7;
  fVar3 = param_3[2];
  *param_2 = (fVar7 * fVar6 - fVar8 * fVar1) + fVar9 * fVar4 + fVar2;
  fVar2 = param_3[1];
  param_2[2] = (fVar8 * fVar5 - fVar9 * fVar6) + fVar7 * fVar4 + fVar3;
  param_2[1] = (fVar9 * fVar1 - fVar7 * fVar5) + fVar8 * fVar4 + fVar2;
  return param_2;
}




// Function: matrix3_transform_vector_translate
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* matrix3_transform_vector_translate @ 0x1801f0df0 */

float * matrix3_transform_vector_translate(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined1 local_18 [24];
  
  pfVar5 = (float *)matrix3_transform_vector(param_1,local_18);
  fVar1 = *(float *)(param_1 + 0x14);
  param_2[3] = 3.4028235e+38;
  fVar2 = pfVar5[1];
  *param_2 = *pfVar5 + *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = pfVar5[2];
  param_2[1] = fVar1 + fVar2;
  param_2[2] = fVar3 + fVar4;
  return param_2;
}




// Function: matrix4_inverse_transform_point
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* matrix4_inverse_transform_point @ 0x1801f0e40 */

float * matrix4_inverse_transform_point(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_98 = *param_1;
  local_94 = param_1[1];
  local_90 = param_1[2];
  local_84 = param_1[5];
  local_88 = param_1[4];
  local_78 = param_1[8];
  local_80 = param_1[6];
  local_70 = param_1[10];
  local_74 = param_1[9];
  local_64 = param_1[0xd];
  local_68 = param_1[0xc];
  local_60 = param_1[0xe];
  local_5c = DAT_180b26e1c;
  local_8c = 0;
  local_7c = 0;
  local_6c = 0;
  matrix4_inverse(&local_98,&local_58);
  fVar1 = param_3[2];
  fVar2 = *param_3;
  fVar3 = param_3[1];
  *param_2 = fVar3 * local_48 + fVar2 * local_58 + fVar1 * local_38 + local_28;
  param_2[1] = local_54 * fVar2 + local_44 * fVar3 + local_34 * fVar1 + local_24;
  param_2[2] = local_50 * fVar2 + local_40 * fVar3 + local_30 * fVar1 + local_20;
  param_2[3] = local_4c * fVar2 + local_3c * fVar3 + local_2c * fVar1 + local_1c;
  return param_2;
}




// Function: matrix_identity_set_4x3_1801f0fe0
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* matrix_identity_set_4x3_1801f0fe0 @ 0x1801f0fe0 */

undefined8 * matrix_identity_set_4x3_1801f0fe0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  FUN_180737930(&local_38);
  *param_2 = local_38;
  param_2[1] = uStack_30;
  param_2[2] = local_28;
  param_2[3] = uStack_20;
  param_2[4] = local_18;
  param_2[5] = uStack_10;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  param_2[6] = *(undefined8 *)(param_1 + 0x10);
  param_2[7] = uVar1;
  return param_2;
}




// Function: spinlock_acquire_read_32_1801f1030
// Purpose: Synchronization primitive helper.
// Description: Acquires a small spin-lock/reader-lock with the variant encoded in the name.
/* spinlock_acquire_read_32_1801f1030 @ 0x1801f1030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * spinlock_acquire_read_32_1801f1030(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  do {
    LOCK();
    uVar1 = *param_1;
    *param_1 = *param_1 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  uVar2 = *(undefined8 *)(param_1 + 3);
  uVar3 = *(undefined8 *)(param_1 + 5);
  uVar4 = *(undefined8 *)(param_1 + 7);
  *param_1 = 0;
  *param_2 = *(undefined8 *)(param_1 + 1);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  return param_2;
}




// Function: copy_4qwords_1801f1080
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* copy_4qwords_1801f1080 @ 0x1801f1080 */

undefined8 * copy_4qwords_1801f1080(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  uVar1 = param_1[3];
  param_2[2] = param_1[2];
  param_2[3] = uVar1;
  return param_2;
}




// Function: spinlock_acquire_read_32_indexed_1801f10a0
// Purpose: Synchronization primitive helper.
// Description: Acquires a small spin-lock/reader-lock with the variant encoded in the name.
/* spinlock_acquire_read_32_indexed_1801f10a0 @ 0x1801f10a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * spinlock_acquire_read_32_indexed_1801f10a0(longlong param_1,undefined8 *param_2,char param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)((longlong)param_3 * 0x100 + *(longlong *)(param_1 + 0x18));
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




// Function: color_pack_signed_1801f1100
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* color_pack_signed_1801f1100 @ 0x1801f1100 */

uint * color_pack_signed_1801f1100(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_1 ^ DAT_180b28980;
  *param_2 = param_1[1];
  param_2[1] = uVar1;
  param_2[2] = 0;
  param_2[3] = 0x7f7fffff;
  return param_2;
}




// Function: matrix3_column_lengths
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* matrix3_column_lengths @ 0x1801f1130 */

float * matrix3_column_lengths(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  param_2[3] = 3.4028235e+38;
  fVar4 = param_1[5];
  fVar5 = param_1[4];
  *param_2 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  fVar1 = param_1[9];
  fVar2 = param_1[8];
  param_2[1] = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + param_1[6] * param_1[6]);
  param_2[2] = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + param_1[10] * param_1[10]);
  return param_2;
}




// Function: matrix3_to_euler_angles
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* matrix3_to_euler_angles @ 0x1801f11d0 */

void matrix3_to_euler_angles(float *param_1,float *param_2)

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
  
  fVar10 = param_1[9];
  fVar1 = param_1[8];
  fVar2 = param_1[10];
  fVar3 = param_1[1];
  fVar4 = param_1[10];
  fVar5 = *param_1;
  fVar6 = param_1[2];
  fVar7 = param_1[4];
  fVar11 = DAT_180b26e1c / SQRT(fVar7 * fVar7 + param_1[5] * param_1[5] + param_1[6] * param_1[6]);
  fVar8 = param_1[5];
  fVar9 = asinf(fVar11 * param_1[6]);
  *param_2 = fVar9;
  fVar10 = atan2f((float)((uint)(fVar6 / SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar6 * fVar6)) ^
                         DAT_180b28980),
                  fVar4 / SQRT(fVar1 * fVar1 + fVar10 * fVar10 + fVar2 * fVar2));
  param_2[1] = fVar10;
  fVar10 = atan2f((float)((uint)(fVar7 * fVar11) ^ DAT_180b28980),fVar11 * fVar8);
  param_2[2] = fVar10;
  return;
}




// Function: oro_task_deleting_destructor
// Purpose: Helper for the operation described by the name.
// Description: See the function suffix and body for details; named from observed strings/callees or structural patterns.
/* oro_task_deleting_destructor @ 0x1801f1330 */

undefined8 * oro_task_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglOro_task::vftable;
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: vector_assign_subvector_each
// Purpose: Helper for the operation described by the name.
// Description: See the function suffix and body for details; named from observed strings/callees or structural patterns.
/* vector_assign_subvector_each @ 0x1801f1380 */

void vector_assign_subvector_each(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *_Dst;
  void *pvVar3;
  void *pvVar4;
  longlong lVar5;
  longlong lVar6;
  size_t _Size;
  int iVar7;
  longlong lVar8;
  
  iVar7 = 0;
  lVar5 = *param_1;
  if (param_1[1] - lVar5 >> 3 != 0) {
    lVar8 = 0;
    do {
      lVar5 = *(longlong *)(lVar8 + lVar5);
      lVar6 = param_2[1] - *param_2 >> 3;
      if (lVar6 == 0) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,*(uint *)(param_2 + 3) & 0xff);
      }
      pvVar3 = (void *)*param_2;
      pvVar4 = _Dst;
      if (pvVar3 != (void *)param_2[1]) {
        _Size = param_2[1] - (longlong)pvVar3;
        pvVar3 = memmove(_Dst,pvVar3,_Size);
        pvVar4 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
      }
      puVar1 = (undefined8 *)(lVar5 + 8);
      uVar2 = *puVar1;
      *(undefined8 *)(lVar5 + 0x10) = uVar2;
      vector_insert_pointers(puVar1,uVar2,_Dst,pvVar4);
      if (_Dst != (void *)0x0) {
        FUN_18074b280();
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
      lVar5 = *param_1;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)(param_1[1] - lVar5 >> 3));
  }
  if (*param_2 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: scene_state_copy_construct_1801f14d0
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_state_copy_construct_1801f14d0 @ 0x1801f14d0 */

undefined8 * scene_state_copy_construct_1801f14d0(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  plVar13 = (longlong *)param_2[2];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[2];
  param_1[2] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar12 = 2;
  lVar11 = 2;
  puVar7 = param_1 + 4;
  puVar8 = param_2 + 4;
  do {
    puVar10 = puVar8;
    puVar9 = puVar7;
    uVar6 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar6;
    uVar6 = puVar10[3];
    puVar9[2] = puVar10[2];
    puVar9[3] = uVar6;
    uVar6 = puVar10[5];
    puVar9[4] = puVar10[4];
    puVar9[5] = uVar6;
    uVar6 = puVar10[7];
    puVar9[6] = puVar10[6];
    puVar9[7] = uVar6;
    uVar6 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar9[9] = uVar6;
    uVar6 = puVar10[0xb];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = uVar6;
    uVar6 = puVar10[0xd];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = uVar6;
    uVar6 = puVar10[0xf];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = uVar6;
    lVar11 = lVar11 + -1;
    puVar7 = puVar9 + 0x10;
    puVar8 = puVar10 + 0x10;
  } while (lVar11 != 0);
  uVar6 = puVar10[0x11];
  puVar9[0x10] = puVar10[0x10];
  puVar9[0x11] = uVar6;
  uVar6 = puVar10[0x13];
  puVar9[0x12] = puVar10[0x12];
  puVar9[0x13] = uVar6;
  uVar6 = puVar10[0x15];
  puVar9[0x14] = puVar10[0x14];
  puVar9[0x15] = uVar6;
  uVar6 = puVar10[0x17];
  puVar9[0x16] = puVar10[0x16];
  puVar9[0x17] = uVar6;
  uVar6 = puVar10[0x19];
  puVar9[0x18] = puVar10[0x18];
  puVar9[0x19] = uVar6;
  uVar6 = param_2[0x2f];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = uVar6;
  uVar6 = param_2[0x31];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = uVar6;
  uVar6 = param_2[0x33];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = uVar6;
  uVar6 = param_2[0x35];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = uVar6;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1b4);
  uVar4 = *(undefined4 *)(param_2 + 0x37);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1bc);
  *(undefined4 *)(param_1 + 0x36) = *(undefined4 *)(param_2 + 0x36);
  *(undefined4 *)((longlong)param_1 + 0x1b4) = uVar3;
  *(undefined4 *)(param_1 + 0x37) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1bc) = uVar5;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c4);
  uVar4 = *(undefined4 *)(param_2 + 0x39);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)((longlong)param_1 + 0x1c4) = uVar3;
  *(undefined4 *)(param_1 + 0x39) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = uVar5;
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x3a);
  plVar13 = (longlong *)param_2[0x3b];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0x3b];
  param_1[0x3b] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0x3c];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0x3c];
  param_1[0x3c] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0x3d];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0x3d];
  param_1[0x3d] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0x3e];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0x3e];
  param_1[0x3e] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar11 = 2;
  puVar7 = param_1 + 0x40;
  puVar8 = param_2 + 0x40;
  do {
    puVar10 = puVar8;
    puVar9 = puVar7;
    uVar6 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar6;
    uVar6 = puVar10[3];
    puVar9[2] = puVar10[2];
    puVar9[3] = uVar6;
    uVar6 = puVar10[5];
    puVar9[4] = puVar10[4];
    puVar9[5] = uVar6;
    uVar6 = puVar10[7];
    puVar9[6] = puVar10[6];
    puVar9[7] = uVar6;
    uVar6 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar9[9] = uVar6;
    uVar6 = puVar10[0xb];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = uVar6;
    uVar6 = puVar10[0xd];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = uVar6;
    uVar6 = puVar10[0xf];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = uVar6;
    lVar11 = lVar11 + -1;
    puVar7 = puVar9 + 0x10;
    puVar8 = puVar10 + 0x10;
  } while (lVar11 != 0);
  uVar6 = puVar10[0x11];
  puVar9[0x10] = puVar10[0x10];
  puVar9[0x11] = uVar6;
  uVar6 = puVar10[0x13];
  puVar9[0x12] = puVar10[0x12];
  puVar9[0x13] = uVar6;
  uVar6 = puVar10[0x15];
  puVar9[0x14] = puVar10[0x14];
  puVar9[0x15] = uVar6;
  uVar6 = puVar10[0x17];
  puVar9[0x16] = puVar10[0x16];
  puVar9[0x17] = uVar6;
  uVar6 = puVar10[0x19];
  puVar9[0x18] = puVar10[0x18];
  puVar9[0x19] = uVar6;
  lVar11 = 2;
  puVar7 = param_1 + 0x6a;
  puVar8 = param_2 + 0x6a;
  do {
    puVar10 = puVar8;
    puVar9 = puVar7;
    uVar6 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar6;
    uVar6 = puVar10[3];
    puVar9[2] = puVar10[2];
    puVar9[3] = uVar6;
    uVar6 = puVar10[5];
    puVar9[4] = puVar10[4];
    puVar9[5] = uVar6;
    uVar6 = puVar10[7];
    puVar9[6] = puVar10[6];
    puVar9[7] = uVar6;
    uVar6 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar9[9] = uVar6;
    uVar6 = puVar10[0xb];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = uVar6;
    uVar6 = puVar10[0xd];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = uVar6;
    uVar6 = puVar10[0xf];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = uVar6;
    lVar11 = lVar11 + -1;
    puVar7 = puVar9 + 0x10;
    puVar8 = puVar10 + 0x10;
  } while (lVar11 != 0);
  uVar6 = puVar10[0x11];
  puVar9[0x10] = puVar10[0x10];
  puVar9[0x11] = uVar6;
  uVar6 = puVar10[0x13];
  puVar9[0x12] = puVar10[0x12];
  puVar9[0x13] = uVar6;
  uVar6 = puVar10[0x15];
  puVar9[0x14] = puVar10[0x14];
  puVar9[0x15] = uVar6;
  uVar6 = puVar10[0x17];
  puVar9[0x16] = puVar10[0x16];
  puVar9[0x17] = uVar6;
  uVar6 = puVar10[0x19];
  puVar9[0x18] = puVar10[0x18];
  puVar9[0x19] = uVar6;
  lVar11 = 2;
  puVar7 = param_1 + 0x94;
  puVar8 = param_2 + 0x94;
  do {
    puVar10 = puVar8;
    puVar9 = puVar7;
    uVar6 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar6;
    uVar6 = puVar10[3];
    puVar9[2] = puVar10[2];
    puVar9[3] = uVar6;
    uVar6 = puVar10[5];
    puVar9[4] = puVar10[4];
    puVar9[5] = uVar6;
    uVar6 = puVar10[7];
    puVar9[6] = puVar10[6];
    puVar9[7] = uVar6;
    uVar6 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar9[9] = uVar6;
    uVar6 = puVar10[0xb];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = uVar6;
    uVar6 = puVar10[0xd];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = uVar6;
    uVar6 = puVar10[0xf];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = uVar6;
    lVar11 = lVar11 + -1;
    puVar7 = puVar9 + 0x10;
    puVar8 = puVar10 + 0x10;
  } while (lVar11 != 0);
  uVar6 = puVar10[0x11];
  puVar9[0x10] = puVar10[0x10];
  puVar9[0x11] = uVar6;
  uVar6 = puVar10[0x13];
  puVar9[0x12] = puVar10[0x12];
  puVar9[0x13] = uVar6;
  uVar6 = puVar10[0x15];
  puVar9[0x14] = puVar10[0x14];
  puVar9[0x15] = uVar6;
  uVar6 = puVar10[0x17];
  puVar9[0x16] = puVar10[0x16];
  puVar9[0x17] = uVar6;
  uVar6 = puVar10[0x19];
  puVar9[0x18] = puVar10[0x18];
  puVar9[0x19] = uVar6;
  puVar7 = param_1 + 0xbe;
  puVar8 = param_2 + 0xbe;
  do {
    puVar10 = puVar8;
    puVar9 = puVar7;
    uVar6 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar6;
    uVar6 = puVar10[3];
    puVar9[2] = puVar10[2];
    puVar9[3] = uVar6;
    uVar6 = puVar10[5];
    puVar9[4] = puVar10[4];
    puVar9[5] = uVar6;
    uVar6 = puVar10[7];
    puVar9[6] = puVar10[6];
    puVar9[7] = uVar6;
    uVar6 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar9[9] = uVar6;
    uVar6 = puVar10[0xb];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = uVar6;
    uVar6 = puVar10[0xd];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = uVar6;
    uVar6 = puVar10[0xf];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = uVar6;
    lVar12 = lVar12 + -1;
    puVar7 = puVar9 + 0x10;
    puVar8 = puVar10 + 0x10;
  } while (lVar12 != 0);
  uVar6 = puVar10[0x11];
  puVar9[0x10] = puVar10[0x10];
  puVar9[0x11] = uVar6;
  uVar6 = puVar10[0x13];
  puVar9[0x12] = puVar10[0x12];
  puVar9[0x13] = uVar6;
  uVar6 = puVar10[0x15];
  puVar9[0x14] = puVar10[0x14];
  puVar9[0x15] = uVar6;
  uVar6 = puVar10[0x17];
  puVar9[0x16] = puVar10[0x16];
  puVar9[0x17] = uVar6;
  uVar3 = *(undefined4 *)((longlong)puVar10 + 0xc4);
  uVar4 = *(undefined4 *)(puVar10 + 0x19);
  uVar5 = *(undefined4 *)((longlong)puVar10 + 0xcc);
  *(undefined4 *)(puVar9 + 0x18) = *(undefined4 *)(puVar10 + 0x18);
  *(undefined4 *)((longlong)puVar9 + 0xc4) = uVar3;
  *(undefined4 *)(puVar9 + 0x19) = uVar4;
  *(undefined4 *)((longlong)puVar9 + 0xcc) = uVar5;
  plVar13 = param_1 + 0xe8;
  lVar11 = 3;
  do {
    plVar1 = *(longlong **)(((longlong)param_2 - (longlong)param_1) + (longlong)plVar13);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar13;
    *plVar13 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar13 = plVar13 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  plVar13 = (longlong *)param_2[0xeb];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xeb];
  param_1[0xeb] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0xec];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xec];
  param_1[0xec] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0xed];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xed];
  param_1[0xed] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0xee];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xee];
  param_1[0xee] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[0xef] = param_2[0xef];
  plVar13 = (longlong *)param_2[0xf0];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xf0];
  param_1[0xf0] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0xf1];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xf1];
  param_1[0xf1] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0xf2];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xf2];
  param_1[0xf2] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar13 = (longlong *)param_2[0xf3];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xf3];
  param_1[0xf3] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_2 + 0xf4);
  *(undefined1 *)((longlong)param_1 + 0x7a4) = *(undefined1 *)((longlong)param_2 + 0x7a4);
  *(undefined1 *)((longlong)param_1 + 0x7a5) = *(undefined1 *)((longlong)param_2 + 0x7a5);
  *(undefined4 *)(param_1 + 0xf5) = *(undefined4 *)(param_2 + 0xf5);
  uVar6 = *(undefined8 *)((longlong)param_2 + 0x7b4);
  *(undefined8 *)((longlong)param_1 + 0x7ac) = *(undefined8 *)((longlong)param_2 + 0x7ac);
  *(undefined8 *)((longlong)param_1 + 0x7b4) = uVar6;
  uVar6 = *(undefined8 *)((longlong)param_2 + 0x7c4);
  *(undefined8 *)((longlong)param_1 + 0x7bc) = *(undefined8 *)((longlong)param_2 + 0x7bc);
  *(undefined8 *)((longlong)param_1 + 0x7c4) = uVar6;
  uVar3 = *(undefined4 *)(param_2 + 0xfa);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x7d4);
  uVar5 = *(undefined4 *)(param_2 + 0xfb);
  *(undefined4 *)((longlong)param_1 + 0x7cc) = *(undefined4 *)((longlong)param_2 + 0x7cc);
  *(undefined4 *)(param_1 + 0xfa) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x7d4) = uVar4;
  *(undefined4 *)(param_1 + 0xfb) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x7dc) = *(undefined8 *)((longlong)param_2 + 0x7dc);
  *(undefined4 *)((longlong)param_1 + 0x7e4) = *(undefined4 *)((longlong)param_2 + 0x7e4);
  plVar13 = (longlong *)param_2[0xfd];
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  plVar1 = (longlong *)param_1[0xfd];
  param_1[0xfd] = plVar13;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0xfe) = *(undefined4 *)(param_2 + 0xfe);
  *(undefined4 *)((longlong)param_1 + 0x7f4) = *(undefined4 *)((longlong)param_2 + 0x7f4);
  return param_1;
}




// Function: hashtable_iter_seek_begin
// Purpose: Hash-table helper.
// Description: Rehashing or iterator helper for the in-memory hash table used by this module.
/* hashtable_iter_seek_begin @ 0x1801f1c30 */

undefined8 * hashtable_iter_seek_begin(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_18;
  undefined8 uStack_10;
  
  lVar1 = *param_1;
  uVar2 = 0;
  while( true ) {
    lVar3 = (uVar2 & 0xffffffff) * 0x10;
    uVar4 = lVar3 + 8 + lVar1;
    if ((*(ulonglong *)(lVar3 + lVar1) & 0xffffffff00000000) == 0) {
      uVar4 = 0;
    }
    if (uVar4 != 0) break;
    uVar4 = param_1[1];
    if (uVar2 == uVar4) {
      *param_2 = param_1;
      param_2[1] = uVar4;
      param_2[2] = 0;
      param_2[3] = 0;
      if ((*(ulonglong *)(*(longlong *)*param_2 + (longlong)*(int *)(param_2 + 1) * 0x10) &
          0xffffffff00000000) == 0) {
        return param_2;
      }
      param_2[3] = *(undefined8 *)(*(longlong *)*param_2 + 8 + (param_2[1] & 0xffffffff) * 0x10);
      param_2[2] = param_2[1];
      return param_2;
    }
    uVar2 = uVar2 + 1;
  }
  local_18 = 0;
  uStack_10 = 0;
  if ((*(ulonglong *)(lVar1 + (longlong)(int)uVar2 * 0x10) & 0xffffffff00000000) != 0) {
    uStack_10 = *(undefined8 *)(lVar1 + 8 + (uVar2 & 0xffffffff) * 0x10);
    local_18 = uVar2;
  }
  *param_2 = param_1;
  param_2[1] = uVar2;
  param_2[2] = local_18;
  param_2[3] = uStack_10;
  return param_2;
}




// Function: hashtable_iter_value
// Purpose: Hash-table helper.
// Description: Rehashing or iterator helper for the in-memory hash table used by this module.
/* hashtable_iter_value @ 0x1801f1d10 */

undefined8 hashtable_iter_value(longlong param_1)

{
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0;
  }
  return *(undefined8 *)(*(longlong *)(param_1 + 0x10) + (longlong)*(int *)(param_1 + 0x30) * 8);
}




// Function: ring_buffer_average_push
// Purpose: Ring buffer helper.
// Description: Pushes a new sample into the ring buffer and may maintain a running average.
/* ring_buffer_average_push @ 0x1801f1d30 */

float * ring_buffer_average_push(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  ulonglong uVar4;
  float fVar5;
  
  iVar2 = *param_1;
  if (param_1[5] != *param_1) {
    iVar2 = param_1[5] + 1;
  }
  param_1[5] = iVar2;
  *(undefined4 *)(*(longlong *)(param_1 + 2) + (longlong)param_1[6] * 4) = param_2;
  fVar5 = 0.0;
  param_1[4] = 0;
  pfVar3 = (float *)((longlong)(param_1[6] + 1) / (longlong)*param_1 & 0xffffffff);
  param_1[6] = (param_1[6] + 1) % *param_1;
  uVar1 = param_1[5];
  if (0 < (int)uVar1) {
    pfVar3 = *(float **)(param_1 + 2);
    uVar4 = (ulonglong)uVar1;
    do {
      fVar5 = fVar5 + *pfVar3;
      pfVar3 = pfVar3 + 1;
      param_1[4] = (int)fVar5;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  param_1[4] = (int)(fVar5 / (float)(int)uVar1);
  return pfVar3;
}




// Function: scene_remove_entity_and_release_1801f1db0
// Purpose: Scene-graph helper.
// Description: Performs scene-object bookkeeping, dispatch, or lifecycle work as implied by the suffix.
/* scene_remove_entity_and_release_1801f1db0 @ 0x1801f1db0 */

void scene_remove_entity_and_release_1801f1db0(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  rglscene_remove_entity(param_1,*param_2,param_3,param_4,param_3);
  if ((longlong *)*param_2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001801f1de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)*param_2 + 0x38))();
    return;
  }
  return;
}




// Function: vec3_normalize_inplace_1801f1df0
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* vec3_normalize_inplace_1801f1df0 @ 0x1801f1df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 vec3_normalize_inplace_1801f1df0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  
  uVar4 = _UNK_180b27fa4;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar8 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar7 = fVar8;
  if (fVar8 <= DAT_180b26734) {
    fVar7 = DAT_180b26734;
  }
  auVar6 = rsqrtss(ZEXT416((uint)fVar7),ZEXT416((uint)fVar7));
  fVar5 = auVar6._0_4_;
  fVar7 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar7 * fVar5 * fVar5);
  param_1[1] = fVar2 * fVar7;
  param_1[2] = fVar3 * fVar7;
  *param_1 = fVar1 * fVar7;
  return CONCAT44(uVar4,fVar7 * fVar8);
}




// Function: vec3_project_to_sphere_1801f1eb0
// Purpose: Math/utility helper.
// Description: Performs the linear-algebra or bulk-copy operation described by the name.
/* vec3_project_to_sphere_1801f1eb0 @ 0x1801f1eb0 */

void vec3_project_to_sphere_1801f1eb0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[2];
  fVar3 = DAT_180b27690;
  if ((DAT_180b27690 <= fVar1) && (fVar3 = fVar1, DAT_180b26df4 <= fVar1)) {
    fVar3 = DAT_180b26df4;
  }
  fVar1 = param_1[1];
  fVar2 = *param_1;
  param_1[2] = fVar3;
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
  fVar3 = SQRT(DAT_180b26e1c - fVar3 * fVar3);
  if ((fVar4 < fVar3 - DAT_180b267d8) || (fVar3 + DAT_180b267d8 < fVar4)) {
    if (DAT_180b267b0 < fVar4) {
      *param_1 = fVar2 * (fVar3 / fVar4);
      param_1[1] = fVar1 * (fVar3 / fVar4);
      return;
    }
    param_1[1] = fVar3;
    *param_1 = 0.0;
  }
  return;
}




// Function: varstring_field_release_1801f1f60
// Purpose: Variable-length string helper.
// Description: Constructs, releases, or assigns rglVarString fields as described.
/* varstring_field_release_1801f1f60 @ 0x1801f1f60 */

void varstring_field_release_1801f1f60(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}




// Function: parallel_for_dispatch_1801f1f90
// Purpose: Parallel-for dispatch helper.
// Description: Splits work across worker threads using the engine parallel job system.
/* parallel_for_dispatch_1801f1f90 @ 0x1801f1f90 */

void parallel_for_dispatch_1801f1f90(undefined8 param_1,int param_2,int param_3,int param_4,longlong param_5,
                  longlong *param_6)

{
  undefined4 uVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  code *pcVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 local_res8;
  int local_res10;
  int local_res18;
  longlong *plVar16;
  undefined8 *puVar17;
  longlong *local_100;
  longlong *local_f8;
  int local_f0;
  longlong **local_e8;
  longlong local_e0 [2];
  code *local_d0;
  code *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  longlong local_a0 [2];
  longlong local_90;
  code *local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong **local_60;
  longlong *local_58;
  longlong *local_50;
  longlong **local_48;
  
  local_80 = 0xfffffffffffffffe;
  iVar9 = 0x7fffffff;
  if (*(int *)(DAT_180d95e50 + 0x310) == 0) {
    iVar9 = param_4;
  }
  iVar10 = param_3 - param_2;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  if (0 < iVar10) {
    if (iVar10 < iVar9) {
      (*(code *)param_6[3])(param_2,param_3,param_6);
    }
    else {
      iVar3 = iVar10 / iVar9 + 1;
      iVar13 = (int)(*(longlong *)(DAT_180d8dce8 + 0x10) - *(longlong *)(DAT_180d8dce8 + 8) >> 3);
      if (iVar3 < iVar13) {
        iVar13 = iVar3;
      }
      iVar3 = iVar10 / iVar13;
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      else if (iVar9 < iVar3) {
        iVar3 = iVar9;
      }
      plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
      plVar5[1] = 0;
      plVar5[2] = 0;
      *plVar5 = (longlong)ftlObject::vftable;
      *plVar5 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar5 + 1) = 0;
      *plVar5 = (longlong)rglReference_counted_atomic::vftable;
      local_f8 = plVar5;
      local_78 = plVar5;
      (**(code **)(*plVar5 + 0x28))(plVar5);
      LOCK();
      uVar1 = (undefined4)plVar5[2];
      *(int *)(plVar5 + 2) = iVar3 + param_2;
      UNLOCK();
      auVar14._0_4_ = (float)iVar10 / (float)iVar3;
      iVar9 = (int)auVar14._0_4_;
      if (auVar14._0_4_ <= 0.0) {
        if ((iVar9 != -0x80000000) && ((float)iVar9 != auVar14._0_4_)) {
          auVar15._4_4_ = auVar14._0_4_;
          auVar15._0_4_ = auVar14._0_4_;
          auVar15._8_8_ = 0;
          uVar4 = movmskps(uVar1,auVar15);
          auVar14._0_4_ = (float)(int)(iVar9 + (uVar4 & 1 ^ 1));
        }
        auVar14._0_4_ = auVar14._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar9 != -0x80000000) && ((float)iVar9 != auVar14._0_4_)) {
          auVar14._4_4_ = auVar14._0_4_;
          auVar14._8_8_ = 0;
          uVar4 = movmskps(uVar1,auVar14);
          auVar14._0_4_ = (float)(int)(iVar9 + (uVar4 & 1 ^ 1));
        }
        auVar14._0_4_ = auVar14._0_4_ + DAT_180b267c8;
      }
      local_res8 = CONCAT44(local_res8._4_4_,(int)auVar14._0_4_);
      plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
      local_a8 = plVar6;
      memset(plVar6 + 1,0,0x58);
      *plVar6 = (longlong)ftlObject::vftable;
      *plVar6 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar6 + 1) = 0;
      *plVar6 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
      plVar6[2] = -1;
      LOCK();
      *(undefined1 *)(plVar6 + 3) = 0;
      UNLOCK();
      plVar6[4] = -1;
      *plVar6 = (longlong)rglParallel_for_task::vftable;
      local_f8 = plVar6 + 5;
      plVar6[7] = 0;
      plVar6[8] = (longlong)_guard_check_icall;
      plVar6[9] = 0;
      local_70 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
      plVar6[4] = param_5;
      local_f8 = local_a0;
      local_90 = 0;
      local_88 = _guard_check_icall;
      if (local_a0 != param_6) {
        lVar11 = 0;
        if ((code *)param_6[2] != (code *)0x0) {
          (*(code *)param_6[2])(local_a0,param_6,1);
          lVar11 = param_6[2];
        }
        local_88 = (code *)param_6[3];
        local_90 = lVar11;
      }
      local_e8 = &local_c0;
      local_c0 = plVar5;
      (**(code **)(*plVar5 + 0x28))(plVar5);
      puVar17 = &local_res8;
      plVar16 = local_a0;
      iVar9 = local_res18;
      task_set_continuation(plVar6);
      local_f0 = iVar13 + -1;
      plVar7 = (longlong *)refarray_alloc((longlong)iVar13 + -1);
      local_f8 = plVar7;
      if (1 < (longlong)iVar13) {
        local_68 = local_e0;
        local_60 = &local_100;
        local_e8 = (longlong **)((longlong)iVar13 + -1);
        do {
          plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,3,iVar9,plVar16,puVar17);
          memset(plVar8 + 1,0,0x58);
          *plVar8 = (longlong)ftlObject::vftable;
          *plVar8 = (longlong)rglReference_counted_object::vftable;
          *(undefined4 *)(plVar8 + 1) = 0;
          *plVar8 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
          plVar8[2] = -1;
          LOCK();
          *(undefined1 *)(plVar8 + 3) = 0;
          UNLOCK();
          plVar8[4] = -1;
          *plVar8 = (longlong)rglParallel_for_task::vftable;
          plVar6 = plVar8 + 5;
          plVar8[7] = 0;
          plVar8[8] = (longlong)_guard_check_icall;
          plVar8[9] = 0;
          local_58 = plVar6;
          local_50 = plVar8;
          (**(code **)(*plVar8 + 0x28))(plVar8);
          plVar8[4] = param_5;
          local_d0 = (code *)0x0;
          local_c8 = _guard_check_icall;
          if (local_e0 != param_6) {
            pcVar12 = (code *)0x0;
            if ((code *)param_6[2] != (code *)0x0) {
              (*(code *)param_6[2])(local_e0,param_6,1);
              pcVar12 = (code *)param_6[2];
            }
            local_c8 = (code *)param_6[3];
            local_d0 = pcVar12;
          }
          local_48 = &local_100;
          local_100 = plVar5;
          (**(code **)(*plVar5 + 0x28))(plVar5);
          plVar2 = local_100;
          local_b8 = local_100;
          if (local_100 != (longlong *)0x0) {
            (**(code **)(*local_100 + 0x28))(local_100);
          }
          local_b8 = (longlong *)plVar8[9];
          plVar8[9] = (longlong)plVar2;
          if (local_b8 != (longlong *)0x0) {
            (**(code **)(*local_b8 + 0x38))();
          }
          *(int *)(plVar8 + 10) = iVar3;
          *(int *)((longlong)plVar8 + 0x54) = local_res18;
          if (plVar6 != local_e0) {
            if ((code *)plVar8[7] != (code *)0x0) {
              (*(code *)plVar8[7])(plVar6,0,0);
            }
            if (local_d0 != (code *)0x0) {
              (*local_d0)(plVar6,local_e0,1);
            }
            plVar8[7] = (longlong)local_d0;
            plVar8[8] = (longlong)local_c8;
          }
          plVar8[0xb] = (longlong)&local_res8;
          if (local_100 != (longlong *)0x0) {
            (**(code **)(*local_100 + 0x38))();
          }
          if (local_d0 != (code *)0x0) {
            (*local_d0)(local_e0,0,0);
          }
          local_b0 = plVar8;
          (**(code **)(*plVar8 + 0x28))(plVar8);
          local_b0 = (longlong *)*plVar7;
          *plVar7 = (longlong)plVar8;
          if (local_b0 != (longlong *)0x0) {
            (**(code **)(*local_b0 + 0x38))();
          }
          (**(code **)(*plVar8 + 0x38))(plVar8);
          plVar7 = plVar7 + 1;
          local_e8 = (longlong **)((longlong)local_e8 + -1);
        } while (local_e8 != (longlong **)0x0);
        local_e8 = (longlong **)0x0;
        plVar6 = local_a8;
      }
      plVar16 = local_f8;
      thread_pool_submit_batch(DAT_180d8dce8,local_f8,local_f0);
      refarray_destroy(plVar16);
      parallel_for_task_execute(plVar6,local_res10);
      if ((undefined **)*plVar6 == rglParallel_for_task::vftable) {
        LOCK();
        *(undefined1 *)(plVar6 + 3) = 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*plVar6)[0xf])(plVar6);
      }
      do {
      } while ((int)local_res8 != 0);
      (**(code **)(*plVar6 + 0x38))(plVar6);
      (**(code **)(*plVar5 + 0x38))(plVar5);
    }
  }
  if ((code *)param_6[2] != (code *)0x0) {
    (*(code *)param_6[2])(param_6,0,0);
  }
  return;
}




// Function: physics_shape_deleting_destructor_1801f2550
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_shape_deleting_destructor_1801f2550 @ 0x1801f2550 */

undefined8 * physics_shape_deleting_destructor_1801f2550(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysics_engine_shape::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: physics_world_destructor
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_world_destructor @ 0x1801f2580 */

void physics_world_destructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglPhysics_engine_world::vftable;
  if (param_1[0x2c] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x28] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x23] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  if ((code *)param_1[0x15] != (code *)0x0) {
    (*(code *)param_1[0x15])(param_1 + 0x13,0,0,param_4,uVar1);
  }
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: physics_world_construct_1801f2690
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_world_construct_1801f2690 @ 0x1801f2690 */

undefined8 *
physics_world_construct_1801f2690(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglPhysics_engine_world::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 3;
  param_1[0x15] = 0;
  param_1[0x16] = _guard_check_icall;
  _Mtx_init_in_situ(param_1 + 0x19,2,param_3,param_4,0xfffffffffffffffe);
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 3;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 3;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x2f) = 3;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((longlong)param_1 + 0x182) = 0;
  *(undefined8 *)((longlong)param_1 + 0x184) = 0;
  *(undefined1 *)((longlong)param_1 + 0x18c) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  if ((code *)param_1[0x15] != (code *)0x0) {
    (*(code *)param_1[0x15])(param_1 + 0x13,0,0);
  }
  param_1[0x15] = 0;
  param_1[0x16] = _guard_check_icall;
  param_1[0x18] = 0;
  *(undefined1 *)((longlong)param_1 + 0xba) = 0;
  return param_1;
}




// Function: physics_constraint_vtable_set
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_constraint_vtable_set @ 0x1801f2820 */

void physics_constraint_vtable_set(undefined8 *param_1)

{
  *param_1 = rglPhysics_engine_constraint::vftable;
  return;
}




// Function: physics_body_vtable_set
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_body_vtable_set @ 0x1801f2830 */

void physics_body_vtable_set(undefined8 *param_1)

{
  *param_1 = rglPhysics_engine_body::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




// Function: physics_body_deleting_destructor
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_body_deleting_destructor @ 0x1801f2870 */

undefined8 * physics_body_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysics_engine_body::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: object_set_field_at_0x30_1801f28c0
// Purpose: Generic object helper.
// Description: Clears or mutates object linked lists/fields.
/* object_set_field_at_0x30_1801f28c0 @ 0x1801f28c0 */

void object_set_field_at_0x30_1801f28c0(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x30) = param_2;
  return;
}




// Function: physics_shape_vtable_set
// Purpose: Physics helper.
// Description: Constructor, destructor, or vftable setup for the PhysX-backed physics world, body, shape, or constraint objects.
/* physics_shape_vtable_set @ 0x1801f28d0 */

void physics_shape_vtable_set(undefined8 *param_1)

{
  *param_1 = rglPhysics_engine_shape::vftable;
  return;
}




// Function: rglvarstring_construct_b
// Purpose: RGL variable-length string helper.
// Description: Constructs or sets up an rglVarString object.
/* rglvarstring_construct_b @ 0x1801f28e0 */

undefined8 * rglvarstring_construct_b(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return param_1;
}




// Function: varstring_array4_construct
// Purpose: Variable-length string helper.
// Description: Constructs, releases, or assigns rglVarString fields as described.
/* varstring_array4_construct @ 0x1801f2940 */

void * varstring_array4_construct(void *param_1)

{
  _eh_vector_constructor_iterator_(param_1,0x30,4,rglvarstring_construct_b,varstring_destroy);
  *(undefined4 *)((longlong)param_1 + 0xc0) = 0;
  return param_1;
}




// Function: large_object_init_1801f2990
// Purpose: Large object helper.
// Description: Constructor or destructor for a large object whose layout is visible in the body but not fully identified.
/* large_object_init_1801f2990 @ 0x1801f2990 */

undefined8 * large_object_init_1801f2990(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  puVar3 = param_1 + 2;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  *puVar3 = puVar3;
  param_1[3] = puVar3;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  puVar3 = param_1 + 0xb;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 3;
  *puVar3 = puVar3;
  param_1[0xc] = puVar3;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  lVar5 = 0x10;
  do {
    FUN_1802206b0();
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  puVar3 = param_1 + 99;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x68) = 3;
  *puVar3 = puVar3;
  param_1[100] = puVar3;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 3;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  *(undefined4 *)(param_1 + 0x70) = 3;
  puVar3 = param_1 + 0x71;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x76) = 3;
  *puVar3 = puVar3;
  param_1[0x72] = puVar3;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  param_1[0x75] = 0;
  puVar3 = param_1 + 0x77;
  param_1[0x7a] = 0;
  *(undefined4 *)(param_1 + 0x7c) = 3;
  *puVar3 = puVar3;
  param_1[0x78] = puVar3;
  param_1[0x79] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  param_1[0x7b] = 0;
  _Mtx_init_in_situ(param_1 + 0x7d,2);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x3a0,8,3,uVar6);
  plVar2 = (longlong *)FUN_180220510(uVar6);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar1 = (longlong *)param_1[10];
  param_1[10] = plVar2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar5 = param_1[10];
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar3 = 0;
  uVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x3200000,0x11);
  *puVar3 = uVar6;
  LOCK();
  puVar3[1] = 0;
  UNLOCK();
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined8 **)(lVar5 + 0x318) = puVar3;
  lVar4 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined4 *)(lVar4 + 0x19) = 0;
  *(undefined2 *)(lVar4 + 0x1d) = 0;
  *(undefined1 *)(lVar4 + 0x1f) = 0;
  *(undefined8 **)(lVar4 + 0x28) = puVar3;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  *(undefined1 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x20) = 0;
  *(longlong *)(lVar5 + 800) = lVar4;
  *(undefined8 *)(lVar5 + 0x328) = 0;
  *param_1 = 0;
  LOCK();
  *(undefined4 *)((longlong)param_1 + 0x30c) = 0;
  UNLOCK();
  *(undefined2 *)((longlong)param_1 + 9) = 0x100;
  *(undefined1 *)(param_1 + 0x62) = 1;
  *(undefined2 *)(param_1 + 0x61) = 0;
  *(undefined2 *)(param_1 + 0x87) = 0;
  return param_1;
}




// Function: unclassified_stub_1801f2c10
// Purpose: Uncertain helper with generic data/control flow.
// Description: No distinctive strings, callees, or side effects identify the exact purpose; the address-suffixed name records the location for later investigation.
/* unclassified_stub_1801f2c10 @ 0x1801f2c10 */

void unclassified_stub_1801f2c10(void)

{
  FUN_180214100();
  return;
}




// Function: large_object_destructor_1801f2c30
// Purpose: Large object helper.
// Description: Constructor or destructor for a large object whose layout is visible in the body but not fully identified.
/* large_object_destructor_1801f2c30 @ 0x1801f2c30 */

void large_object_destructor_1801f2c30(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  shader_effect_cache_clear();
  plVar1 = *(longlong **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  _Mtx_destroy_in_situ();
  var_string_list_destroy_d(param_1 + 0x3b8,*(undefined8 *)(param_1 + 0x3c8),param_3,param_4,uVar2);
  var_string_list_destroy_d(param_1 + 0x388,*(undefined8 *)(param_1 + 0x398));
  if (*(longlong *)(param_1 + 0x368) != 0) {
    FUN_18074b280();
  }
  FUN_180214100();
  var_string_list_destroy_b(param_1 + 0x318,*(undefined8 *)(param_1 + 0x328));
  tree_map_destroy_recursive(param_1 + 0x58,*(undefined8 *)(param_1 + 0x68));
  if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x50) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  tree_nodes_recursive_free(param_1 + 0x10,*(undefined8 *)(param_1 + 0x20));
  return;
}




// Function: shader_compile_all
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_compile_all @ 0x1801f2d50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_all(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int iVar15;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_168 [32];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_118;
  ulonglong local_110;
  undefined4 local_108;
  undefined **local_100;
  longlong local_f8;
  uint local_f0;
  ulonglong local_e8;
  undefined **local_e0;
  longlong local_d8;
  uint local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  bVar2 = false;
  local_108 = 0;
  local_e0 = rglVarString::vftable;
  local_c8 = 0;
  local_d8 = 0;
  local_d0 = 0;
  shader_get_core_shaders_path(&local_e0);
  iVar15 = local_d0 + 0x12;
  FUN_180722b50(&local_e0,iVar15);
  uVar5 = s_shader_mapping_bin_180af0270._12_4_;
  uVar4 = s_shader_mapping_bin_180af0270._8_4_;
  uVar10 = s_shader_mapping_bin_180af0270._4_4_;
  pcVar14 = (char *)((ulonglong)local_d0 + local_d8);
  *(undefined4 *)pcVar14 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar14 + 4) = uVar10;
  *(undefined4 *)(pcVar14 + 8) = uVar4;
  *(undefined4 *)(pcVar14 + 0xc) = uVar5;
  *(undefined2 *)(pcVar14 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  pcVar14[0x12] = s_shader_mapping_bin_180af0270[0x12];
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_d0 = iVar15;
  shader_get_base_path(&local_100,param_2);
  iVar15 = local_f0 + 0x1c;
  FUN_180722b50(&local_100,iVar15);
  uVar5 = s_compressed_shader_cache_sack_180af02d0._12_4_;
  uVar4 = s_compressed_shader_cache_sack_180af02d0._8_4_;
  uVar10 = s_compressed_shader_cache_sack_180af02d0._4_4_;
  pcVar14 = (char *)((ulonglong)local_f0 + local_f8);
  *(undefined4 *)pcVar14 = s_compressed_shader_cache_sack_180af02d0._0_4_;
  *(undefined4 *)(pcVar14 + 4) = uVar10;
  *(undefined4 *)(pcVar14 + 8) = uVar4;
  *(undefined4 *)(pcVar14 + 0xc) = uVar5;
  *(undefined8 *)(pcVar14 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
  *(undefined4 *)(pcVar14 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
  pcVar14[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
  local_f0 = iVar15;
  cVar6 = FUN_18071fdd0(&local_100);
  cVar7 = FUN_18071fdd0(&local_e0);
  bVar3 = true;
  bVar1 = false;
  if (DAT_180d8dce0 != '\0') {
    lVar11 = get_engine_module_path(extraout_XMM0_Da,&local_128);
    bVar2 = true;
    local_108 = 1;
    pcVar14 = "";
    if (*(char **)(lVar11 + 8) != (char *)0x0) {
      pcVar14 = *(char **)(lVar11 + 8);
    }
    pcVar14 = strstr(pcVar14,"CampaignStatVisualizer");
    if (pcVar14 == (char *)0x0) goto LAB_1801f2edf;
  }
  bVar3 = false;
LAB_1801f2edf:
  if (bVar2) {
    local_108 = 0;
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  if ((bVar3) || (*(int *)(DAT_180d91d90 + 0x5b0) != 0)) {
    lVar11 = shader_get_base_path_v2();
    bVar1 = false;
    if (cVar6 != '\0') {
      lVar12 = get_file_modification_time(&local_100);
      bVar1 = lVar12 < lVar11;
    }
    if ((cVar7 != '\0') && (lVar12 = get_file_modification_time(&local_e0), lVar12 < lVar11)) {
      bVar1 = true;
    }
  }
  if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) || (!bVar1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0x11;
  strcpy_s(local_80,0x40,"CompileAllShaders");
  cVar8 = name_registry_contains(DAT_180d91cf0,&local_98);
  local_98 = rglString_base::vftable;
  cVar9 = shader_cache_check_version(param_2);
  if (((bVar2) || (cVar9 == '\0')) || (cVar8 != '\0')) {
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = 0;
    local_118 = 0;
    shader_get_base_path(&local_128,param_2);
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar14 = '\0';
    local_140 = pcVar14;
    uVar10 = FUN_18074b310(pcVar14);
    local_130 = CONCAT44(local_130._4_4_,uVar10);
    *(undefined4 *)pcVar14 = s__sack_180aeefa8._0_4_;
    *(undefined2 *)(pcVar14 + 4) = s__sack_180aeefa8._4_2_;
    local_138 = 5;
    remove_all_files_with_extension(&local_128,&local_148);
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    cVar6 = '\0';
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  cVar8 = shader_mapping_check_version(param_2);
  if ((bVar2) || (uVar10 = extraout_XMM0_Da_00, cVar8 == '\0')) {
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = 0;
    local_118 = 0;
    shader_get_core_shaders_path(&local_128,param_2);
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar13 = 0;
    local_140 = (char *)puVar13;
    uVar10 = FUN_18074b310(puVar13);
    local_130 = CONCAT44(local_130._4_4_,uVar10);
    *puVar13 = DAT_180aeefb0;
    *(undefined2 *)(puVar13 + 1) = DAT_180aeefb4;
    local_138 = 5;
    remove_all_files_with_extension(&local_128,&local_148);
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    local_c0 = rglVarString::vftable;
    local_a8 = 0;
    local_b8 = (undefined4 *)0x0;
    local_b0 = 0;
    puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar13 = 0;
    local_b8 = puVar13;
    uVar10 = FUN_18074b310(puVar13);
    local_a8 = CONCAT44(local_a8._4_4_,uVar10);
    *puVar13 = DAT_180aee940;
    *(undefined1 *)(puVar13 + 1) = DAT_180aee944;
    local_b0 = 4;
    remove_all_files_with_extension(&local_128,&local_c0);
    local_c0 = rglVarString::vftable;
    if (local_b8 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
    local_b8 = (undefined4 *)0x0;
    local_a8 = local_a8 & 0xffffffff00000000;
    local_c0 = rglString_base::vftable;
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char *)0x0;
    local_138 = 0;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar14 = '\0';
    local_140 = pcVar14;
    uVar10 = FUN_18074b310(pcVar14);
    local_130 = CONCAT44(local_130._4_4_,uVar10);
    *(undefined8 *)pcVar14 = s__changeset_180af02b8._0_8_;
    *(undefined2 *)(pcVar14 + 8) = s__changeset_180af02b8._8_2_;
    pcVar14[10] = s__changeset_180af02b8[10];
    local_138 = 10;
    uVar10 = remove_all_files_with_extension(&local_128,&local_148);
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      uVar10 = FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    cVar7 = '\0';
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      uVar10 = FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  if (((cVar6 == '\0') || (bVar1)) || (cVar7 == '\0')) {
    shader_write_mapping_file(uVar10,param_2);
  }
  local_100 = rglVarString::vftable;
  if (local_f8 != 0) {
    FUN_18074b280();
  }
  local_f8 = 0;
  local_e8 = local_e8 & 0xffffffff00000000;
  local_100 = rglString_base::vftable;
  local_e0 = rglVarString::vftable;
  if (local_d8 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_compile_add_terrain_shader_requests
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_compile_add_terrain_shader_requests @ 0x1801f3410 */

void shader_compile_add_terrain_shader_requests(ulonglong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined **ppuVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined **ppuVar13;
  undefined8 *puVar14;
  uint *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  ulonglong local_res8;
  ulonglong local_res18;
  ulonglong local_res20;
  undefined **local_128;
  char *pcStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *pcStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  longlong local_c8 [3];
  undefined4 local_b0;
  undefined8 *local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined **local_88;
  char *pcStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  uVar4 = render_set_pbr_terrain_flag();
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar5 = '\0';
  local_e0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_vista_normalmap_180af1938._12_4_;
  uVar1 = s_use_vista_normalmap_180af1938._8_4_;
  uVar20 = s_use_vista_normalmap_180af1938._4_4_;
  *(undefined4 *)pcVar5 = s_use_vista_normalmap_180af1938._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_vista_normalmap_180af1938._16_4_;
  local_d8 = 0x13;
  local_d0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(uVar4,&local_e8,1);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar5 = '\0';
  local_60 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_virtual_texturing_180af1920._12_4_;
  uVar1 = s_use_virtual_texturing_180af1920._8_4_;
  uVar20 = s_use_virtual_texturing_180af1920._4_4_;
  *(undefined4 *)pcVar5 = s_use_virtual_texturing_180af1920._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
  local_58 = 0x15;
  local_50._0_4_ = uVar3;
  uVar7 = shader_parse_flag(uVar4,&local_68,1);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_60 = (char *)0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  pcStack_80 = (char *)0x0;
  local_78 = (ulonglong)local_78._4_4_ << 0x20;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar5 = '\0';
  pcStack_80 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_vista_diffuse_180af18d8._12_4_;
  uVar1 = s_use_vista_diffuse_180af18d8._8_4_;
  uVar20 = s_use_vista_diffuse_180af18d8._4_4_;
  *(undefined4 *)pcVar5 = s_use_vista_diffuse_180af18d8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined2 *)(pcVar5 + 0x10) = s_use_vista_diffuse_180af18d8._16_2_;
  local_78 = CONCAT44(local_78._4_4_,0x11);
  local_70._0_4_ = uVar3;
  local_res18 = shader_parse_flag(uVar4,&local_88,1);
  local_res18 = local_res18 | uVar7 | uVar6;
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  iVar18 = 0;
  pcStack_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  uVar6 = render_set_pbr_terrain_flag();
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  pcStack_100 = (char *)0x0;
  local_f8 = (ulonglong)local_f8._4_4_ << 0x20;
  local_res20 = uVar6;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar5 = '\0';
  pcStack_100 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcVar5 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar20;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  local_f8 = CONCAT44(local_f8._4_4_,0x1f);
  local_f0._0_4_ = uVar3;
  uVar7 = shader_parse_flag(uVar6,&local_108,1);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = (ulonglong)local_118._4_4_ << 0x20;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar5 = '\0';
  pcStack_120 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_bake_terrain_color_180af1908._12_4_;
  uVar1 = s_bake_terrain_color_180af1908._8_4_;
  uVar20 = s_bake_terrain_color_180af1908._4_4_;
  *(undefined4 *)pcVar5 = s_bake_terrain_color_180af1908._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined2 *)(pcVar5 + 0x10) = s_bake_terrain_color_180af1908._16_2_;
  pcVar5[0x12] = s_bake_terrain_color_180af1908[0x12];
  local_118 = CONCAT44(local_118._4_4_,0x12);
  local_110._0_4_ = uVar3;
  uVar8 = shader_parse_flag(uVar6,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar7 | uVar8,&local_a8,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  local_128 = (undefined **)0x0;
  pcStack_120 = (char *)0x0;
  local_118 = 0;
  local_110 = CONCAT44(local_110._4_4_,3);
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(local_c8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_128,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar6 = lStack_a0 - (longlong)local_a8 >> 3;
  ppuVar10 = local_128;
  local_res8 = uVar6;
  if (uVar6 != 0) {
    uVar7 = (longlong)pcStack_120 - (longlong)local_128 >> 2;
    puVar11 = local_a8;
    do {
      iVar12 = 0;
      ppuVar13 = ppuVar10;
      if (uVar7 != 0) {
        do {
          local_e8 = (undefined **)*puVar11;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)ppuVar13);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar12 = iVar12 + 1;
          ppuVar10 = local_128;
          ppuVar13 = (undefined **)((longlong)ppuVar13 + 4);
          uVar6 = local_res8;
        } while ((ulonglong)(longlong)iVar12 < uVar7);
      }
      iVar18 = iVar18 + 1;
      puVar11 = puVar11 + 1;
    } while ((ulonglong)(longlong)iVar18 < uVar6);
  }
  puVar11 = local_a8;
  iVar18 = 0;
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280();
  }
  if (puVar11 != (undefined8 *)0x0) {
    FUN_18074b280(puVar11);
  }
  uVar6 = render_set_pbr_terrain_flag();
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res20 = uVar6;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar5 = '\0';
  pcStack_120 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcVar5 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar20;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  local_110._0_4_ = uVar3;
  uVar7 = shader_parse_flag(uVar6,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  pcStack_100 = (char *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar5 = '\0';
  pcStack_100 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_bake_terrain_height_180af18f0._12_4_;
  uVar1 = s_bake_terrain_height_180af18f0._8_4_;
  uVar20 = s_bake_terrain_height_180af18f0._4_4_;
  *(undefined4 *)pcVar5 = s_bake_terrain_height_180af18f0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_bake_terrain_height_180af18f0._16_4_;
  local_f8 = CONCAT44(local_f8._4_4_,0x13);
  local_f0._0_4_ = uVar3;
  uVar8 = shader_parse_flag(uVar6,&local_108,1);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_88 = (undefined **)0x0;
  pcStack_80 = (char *)0x0;
  local_78 = 0;
  local_70 = CONCAT44(local_70._4_4_,3);
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar7 | uVar8,&local_88,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(local_c8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_a8,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar6 = (longlong)pcStack_80 - (longlong)local_88 >> 3;
  puVar11 = local_a8;
  local_res8 = uVar6;
  if (uVar6 != 0) {
    uVar7 = lStack_a0 - (longlong)local_a8 >> 2;
    ppuVar10 = local_88;
    do {
      iVar12 = 0;
      puVar14 = puVar11;
      if (uVar7 != 0) {
        do {
          local_e8 = (undefined **)*ppuVar10;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)puVar14);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar12 = iVar12 + 1;
          puVar11 = local_a8;
          puVar14 = (undefined8 *)((longlong)puVar14 + 4);
          uVar6 = local_res8;
        } while ((ulonglong)(longlong)iVar12 < uVar7);
      }
      iVar18 = iVar18 + 1;
      ppuVar10 = ppuVar10 + 1;
    } while ((ulonglong)(longlong)iVar18 < uVar6);
  }
  ppuVar10 = local_88;
  uVar19 = 0;
  if (puVar11 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280(ppuVar10);
  }
  lVar9 = render_set_pbr_terrain_flag();
  uVar6 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1430) * 8);
  if ((uVar6 == 0) && (uVar6 = 0, *(int *)(DAT_180d91d18 + 0x1430) - 4U < 2)) {
    uVar6 = *(ulonglong *)(DAT_180d91d18 + 0x1438);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res20 = uVar6;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar5 = '\0';
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  uVar7 = (ulonglong)pcVar5 & 0xffffffffffc00000;
  if (uVar7 != 0) {
    lVar9 = ((longlong)pcVar5 - uVar7 >> 0x10) * 0x50 + 0x80 + uVar7;
    puVar15 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
    if ((*(byte *)((longlong)puVar15 + 0xe) & 2) == 0) {
      uVar19 = puVar15[7];
      if (0x3ffffff < uVar19) {
        uVar19 = *puVar15 << 0x10;
      }
    }
    else {
      uVar19 = puVar15[7];
      if (uVar19 < 0x4000000) {
        uVar8 = (ulonglong)uVar19;
      }
      else {
        uVar8 = (ulonglong)*puVar15 << 0x10;
      }
      if (0x3ffffff < uVar19) {
        uVar19 = *puVar15 << 0x10;
      }
      uVar19 = uVar19 - (int)(((longlong)pcVar5 -
                              (((longlong)((longlong)puVar15 + (-0x80 - uVar7)) / 0x50) * 0x10000 +
                              uVar7)) % uVar8);
    }
  }
  *(undefined4 *)pcVar5 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar20;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  pcStack_120 = pcVar5;
  local_110._0_4_ = uVar19;
  uVar4 = shader_parse_flag(uVar6,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = (undefined **)0x0;
  pcStack_100 = (char *)0x0;
  local_f8 = 0;
  local_f0 = CONCAT44(local_f0._4_4_,3);
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_res8._0_4_ = 0x200;
  vector_push_uint(&local_a8,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(&local_a8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_108,&local_a8,uVar6);
  if (local_a8 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar4,&local_a8,local_c8,uVar6);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar6 = lStack_a0 - (longlong)local_a8 >> 3;
  iVar18 = 0;
  ppuVar10 = local_108;
  local_res8 = uVar6;
  if (uVar6 != 0) {
    uVar7 = (longlong)pcStack_100 - (longlong)local_108 >> 2;
    ppuVar13 = local_108;
    puVar11 = local_a8;
    do {
      iVar12 = 0;
      ppuVar10 = ppuVar13;
      if (uVar7 != 0) {
        do {
          local_e8 = (undefined **)*puVar11;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)ppuVar13);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar12 = iVar12 + 1;
          ppuVar13 = (undefined **)((longlong)ppuVar13 + 4);
          ppuVar10 = local_108;
          uVar6 = local_res8;
        } while ((ulonglong)(longlong)iVar12 < uVar7);
      }
      iVar18 = iVar18 + 1;
      puVar11 = puVar11 + 1;
      ppuVar13 = ppuVar10;
    } while ((ulonglong)(longlong)iVar18 < uVar6);
  }
  uVar6 = 0;
  if (local_a8 != (undefined8 *)0x0) {
    FUN_18074b280(local_a8);
  }
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280(ppuVar10);
  }
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1430) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1430) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1438);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res20 = uVar7;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *pcVar5 = '\0';
  uVar2 = s_use_terrain_colormap_180af18a0._12_4_;
  uVar1 = s_use_terrain_colormap_180af18a0._8_4_;
  uVar20 = s_use_terrain_colormap_180af18a0._4_4_;
  uVar16 = (ulonglong)pcVar5 & 0xffffffffffc00000;
  uVar8 = uVar6;
  if (uVar16 != 0) {
    lVar9 = ((longlong)pcVar5 - uVar16 >> 0x10) * 0x50 + 0x80 + uVar16;
    puVar15 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
    if ((*(byte *)((longlong)puVar15 + 0xe) & 2) == 0) {
      uVar8 = (ulonglong)puVar15[7];
      if (0x3ffffff < (ulonglong)puVar15[7]) {
        uVar8 = (ulonglong)*puVar15 << 0x10;
      }
    }
    else {
      uVar8 = (ulonglong)puVar15[7];
      if (uVar8 < 0x4000000) {
        uVar17 = (ulonglong)puVar15[7];
      }
      else {
        uVar17 = (ulonglong)*puVar15 << 0x10;
      }
      if (0x3ffffff < uVar8) {
        uVar8 = (ulonglong)*puVar15 << 0x10;
      }
      uVar8 = uVar8 - ((longlong)pcVar5 -
                      (((longlong)((longlong)puVar15 + (-0x80 - uVar16)) / 0x50) * 0x10000 + uVar16)
                      ) % uVar17;
    }
  }
  *(undefined4 *)pcVar5 = s_use_terrain_colormap_180af18a0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar20;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_terrain_colormap_180af18a0._16_4_;
  pcVar5[0x14] = s_use_terrain_colormap_180af18a0[0x14];
  local_118 = CONCAT44(local_118._4_4_,0x14);
  pcStack_120 = pcVar5;
  local_110._0_4_ = (int)uVar8;
  uVar8 = shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  pcStack_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  pcStack_100 = (char *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  FUN_180722b50(&local_108,0x1f);
  pcVar5 = pcStack_100;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_100 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_100 + 4) = uVar20;
  *(undefined4 *)(pcStack_100 + 8) = uVar1;
  *(undefined4 *)(pcStack_100 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_100 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_100 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_100 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_100 + 0x1c) = uVar2;
  local_f8 = CONCAT44(local_f8._4_4_,0x1f);
  uVar16 = shader_parse_flag(uVar7,&local_108,1);
  local_108 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_100 = (char *)0x0;
  local_f0 = local_f0 & 0xffffffff00000000;
  local_108 = rglString_base::vftable;
  local_128 = (undefined **)0x0;
  pcStack_120 = (char *)0x0;
  local_118 = 0;
  local_110 = CONCAT44(local_110._4_4_,3);
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  uVar20 = vector_push_back(local_c8,&local_res18);
  FUN_180209b80(uVar20,uVar8 | uVar16,&local_128,local_c8,uVar7);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  local_a8 = (undefined8 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 3;
  local_c8[0] = 0;
  local_c8[1] = 0;
  local_c8[2] = 0;
  local_b0 = 3;
  local_res8 = CONCAT44(local_res8._4_4_,0x1000000);
  uVar20 = vector_push_uint(local_c8,&local_res8);
  FUN_1802099c0(uVar20,0,&local_a8,local_c8,uVar7);
  if (local_c8[0] != 0) {
    FUN_18074b280();
  }
  uVar7 = (longlong)pcStack_120 - (longlong)local_128 >> 3;
  puVar11 = local_a8;
  local_res8 = uVar7;
  if (uVar7 != 0) {
    uVar8 = lStack_a0 - (longlong)local_a8 >> 2;
    ppuVar10 = local_128;
    do {
      iVar18 = 0;
      puVar14 = puVar11;
      if (uVar8 != 0) {
        do {
          local_e8 = (undefined **)*ppuVar10;
          local_e0._0_6_ = CONCAT24(9,*(undefined4 *)puVar14);
          FUN_180219a00(param_2,&local_res20,&local_e8);
          iVar18 = iVar18 + 1;
          puVar11 = local_a8;
          puVar14 = (undefined8 *)((longlong)puVar14 + 4);
          uVar7 = local_res8;
        } while ((ulonglong)(longlong)iVar18 < uVar8);
      }
      uVar19 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar19;
      ppuVar10 = ppuVar10 + 1;
    } while ((ulonglong)(longlong)(int)uVar19 < uVar7);
  }
  ppuVar10 = local_128;
  uVar6 = 0;
  if (puVar11 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  if (ppuVar10 != (undefined **)0x0) {
    FUN_18074b280(ppuVar10);
  }
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1448) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1448) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1450);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res8 = uVar7;
  FUN_180722b50(&local_128,0x1f);
  pcVar5 = pcStack_120;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_120 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_120 + 4) = uVar20;
  *(undefined4 *)(pcStack_120 + 8) = uVar1;
  *(undefined4 *)(pcStack_120 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_120 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_120 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_120 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_120 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  ppuVar10 = (undefined **)shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_120 = (char *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  local_e0 = (char *)CONCAT26((short)((ulonglong)local_e0 >> 0x30),0x900000000);
  local_e8 = ppuVar10;
  FUN_180219a00(param_2,&local_res8,&local_e8);
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1400) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1400) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1408);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res8 = uVar7;
  FUN_180722b50(&local_128,0x1f);
  pcVar5 = pcStack_120;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_120 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_120 + 4) = uVar20;
  *(undefined4 *)(pcStack_120 + 8) = uVar1;
  *(undefined4 *)(pcStack_120 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_120 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_120 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_120 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_120 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  ppuVar10 = (undefined **)shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_120 = (char *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  local_e0 = (char *)CONCAT26((short)((ulonglong)local_e0 >> 0x30),0x900000000);
  local_e8 = ppuVar10;
  FUN_180219a00(param_2,&local_res8,&local_e8);
  lVar9 = render_set_pbr_terrain_flag();
  uVar7 = *(ulonglong *)(lVar9 + 0x1680 + (longlong)*(int *)(DAT_180d91d18 + 0x1418) * 8);
  if ((uVar7 == 0) && (uVar7 = uVar6, *(int *)(DAT_180d91d18 + 0x1418) - 4U < 2)) {
    uVar7 = *(ulonglong *)(DAT_180d91d18 + 0x1420);
  }
  local_128 = rglVarString::vftable;
  local_110 = 0;
  pcStack_120 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_res8 = uVar7;
  FUN_180722b50(&local_128,0x1f);
  pcVar5 = pcStack_120;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._12_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._8_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._4_4_;
  *(undefined4 *)pcStack_120 = s_use_dynamic_single_pass_terrain_180af18b8._0_4_;
  *(undefined4 *)(pcStack_120 + 4) = uVar20;
  *(undefined4 *)(pcStack_120 + 8) = uVar1;
  *(undefined4 *)(pcStack_120 + 0xc) = uVar2;
  uVar2 = s_use_dynamic_single_pass_terrain_180af18b8._28_4_;
  uVar1 = s_use_dynamic_single_pass_terrain_180af18b8._24_4_;
  uVar20 = s_use_dynamic_single_pass_terrain_180af18b8._20_4_;
  *(undefined4 *)(pcStack_120 + 0x10) = s_use_dynamic_single_pass_terrain_180af18b8._16_4_;
  *(undefined4 *)(pcStack_120 + 0x14) = uVar20;
  *(undefined4 *)(pcStack_120 + 0x18) = uVar1;
  *(undefined4 *)(pcStack_120 + 0x1c) = uVar2;
  local_118 = CONCAT44(local_118._4_4_,0x1f);
  ppuVar10 = (undefined **)shader_parse_flag(uVar7,&local_128,1);
  local_128 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  pcStack_120 = (char *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  local_e0 = (char *)CONCAT26((short)((ulonglong)local_e0 >> 0x30),0x900000000);
  local_e8 = ppuVar10;
  FUN_180219a00(param_2,&local_res8,&local_e8);
  return;
}




// Function: shader_platform_name
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_platform_name @ 0x1801f44e0 */

void shader_platform_name(undefined8 **param_1,longlong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 **ppuVar7;
  longlong lVar8;
  undefined1 uVar9;
  undefined8 **local_res8;
  undefined8 ***local_res10;
  undefined ***local_res18;
  undefined8 *local_res20;
  undefined8 *local_c8;
  undefined1 local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined1 local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 *local_68 [2];
  code *local_58;
  code *local_50;
  undefined8 local_48;
  
  puVar1 = DAT_180d95e90;
  local_48 = 0xfffffffffffffffe;
  uVar9 = 0;
  iVar2 = *(int *)(param_2 + 0x10);
  local_res8 = param_1;
  if (iVar2 == 7) {
    lVar3 = 0;
    do {
      lVar8 = lVar3 + 1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar3) != "durango"[lVar3]) goto LAB_1801f4546;
      lVar3 = lVar8;
    } while (lVar8 != 8);
  }
  else {
LAB_1801f4546:
    if (iVar2 == 5) {
      lVar3 = 0;
      do {
        lVar8 = lVar3 + 1;
        if (*(char *)(*(longlong *)(param_2 + 8) + lVar3) != "orbis"[lVar3]) goto LAB_1801f4576;
        lVar3 = lVar8;
      } while (lVar8 != 6);
    }
    else {
LAB_1801f4576:
      if ((iVar2 != 8) ||
         ((iVar2 = strcmp(*(char **)(param_2 + 8),"scarlett"), iVar2 != 0 &&
          (iVar2 = strcmp(*(char **)(param_2 + 8),"prospero"), iVar2 != 0)))) goto LAB_1801f45aa;
    }
  }
  uVar9 = 1;
LAB_1801f45aa:
  thread_exit_cleanup(DAT_180d8dce8);
  shader_compile_prepare(puVar1);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x580,8,3);
  plVar5 = (longlong *)sndbs_temp_output_setup(uVar4,param_2);
  *puVar1 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  *(undefined1 *)(DAT_180d91cf0 + 0xe8) = 1;
  uVar4 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  local_res8 = local_68;
  local_res10 = (undefined8 ***)&local_98;
  local_98 = puVar1;
  local_90 = uVar9;
  FUN_180722e70(&local_88,param_2);
  local_res10 = (undefined8 ***)&local_98;
  local_res18 = (undefined ***)&local_c8;
  local_c8 = local_98;
  local_c0 = local_90;
  FUN_180722e70(&local_b8,&local_88);
  local_res18 = (undefined ***)&local_c8;
  local_58 = FUN_18021ee50;
  local_50 = FUN_18021ee10;
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
  *puVar6 = local_c8;
  *(undefined1 *)(puVar6 + 1) = local_c0;
  local_res20 = puVar6;
  FUN_180722e70(puVar6 + 2,&local_b8);
  local_res18 = &local_b8;
  local_b8 = rglVarString::vftable;
  local_68[0] = puVar6;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  local_b0 = 0;
  local_a0 = 0;
  local_b8 = rglString_base::vftable;
  local_res10 = (undefined8 ***)&local_88;
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
  ppuVar7 = (undefined8 **)simple_task_construct(uVar4,local_68);
  if (ppuVar7 != (undefined8 **)0x0) {
    local_res8 = ppuVar7;
    (*(code *)(*ppuVar7)[5])(ppuVar7);
  }
  local_res8 = (undefined8 **)puVar1[9];
  puVar1[9] = ppuVar7;
  if (local_res8 != (undefined8 **)0x0) {
    (*(code *)(*local_res8)[7])();
  }
  *(undefined8 *)(puVar1[9] + 0x20) = 0xfffffffffffffffd;
  uVar4 = DAT_180d8dce8;
  local_res10 = &local_res8;
  local_res8 = (undefined8 **)puVar1[9];
  if (local_res8 != (undefined8 **)0x0) {
    (*(code *)(*local_res8)[5])();
  }
  thread_pool_submit_task(uVar4,&local_res8);
  return;
}




// Function: unknown_string_struct_destruct_1801f47b0
// Purpose: Helper of uncertain purpose.
// Description: Body is too generic to pin down the semantic role; named with an address suffix as a safe fallback per src/NAMING_GUIDE.md.
/* unknown_string_struct_destruct_1801f47b0 @ 0x1801f47b0 */

void unknown_string_struct_destruct_1801f47b0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




// Function: shader_load_mapping_file
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_load_mapping_file @ 0x1801f4800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_load_mapping_file(undefined8 param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  longlong lVar6;
  size_t _ElementSize;
  int *piVar7;
  char *pcVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  int iVar11;
  undefined4 *puVar12;
  PSRWLOCK pRVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_148 [32];
  void *local_128;
  undefined4 *puStack_120;
  undefined8 local_118;
  undefined2 local_110;
  undefined1 local_10e;
  undefined **local_108;
  undefined1 *local_100;
  uint local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  longlong local_e0;
  int local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  FILE *local_c0;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  PSRWLOCK local_70;
  undefined1 local_68;
  PSRWLOCK local_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  ulonglong local_30;
  
  lVar15 = DAT_180d95e90;
  local_50 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  shader_read_compressed_cache_package(DAT_180d95e90,param_2,0);
  if (param_2 == 0) {
    cVar1 = *(char *)(DAT_180d95e90 + 0x439);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x311);
  }
  if (cVar1 == '\0') {
    local_108 = rglVarString::vftable;
    local_f0 = 0;
    local_100 = (undefined1 *)0x0;
    local_f8 = 0;
    shader_get_core_shaders_path(&local_108,param_2);
    iVar11 = local_f8 + 0x12;
    FUN_180722b50(&local_108,iVar11);
    uVar5 = s_shader_mapping_bin_180af0270._12_4_;
    uVar4 = s_shader_mapping_bin_180af0270._8_4_;
    uVar3 = s_shader_mapping_bin_180af0270._4_4_;
    pcVar8 = local_100 + local_f8;
    *(undefined4 *)pcVar8 = s_shader_mapping_bin_180af0270._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar3;
    *(undefined4 *)(pcVar8 + 8) = uVar4;
    *(undefined4 *)(pcVar8 + 0xc) = uVar5;
    *(undefined2 *)(pcVar8 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
    pcVar8[0x12] = s_shader_mapping_bin_180af0270[0x12];
    local_c8 = 0;
    local_c0 = (FILE *)0x0;
    puVar9 = &DAT_180a6d643;
    if (local_100 != (undefined1 *)0x0) {
      puVar9 = local_100;
    }
    local_f8 = iVar11;
    FUN_180729d70(&local_c8,puVar9,&DAT_180ae4190);
    _File = local_c0;
    if (local_c0 != (FILE *)0x0) {
      lVar6 = _ftelli64(local_c0);
      _fseeki64(_File,0,2);
      _ElementSize = _ftelli64(_File);
      _fseeki64(_File,lVar6,0);
      local_128 = (void *)0x0;
      puStack_120 = (undefined4 *)0x0;
      local_118 = 0;
      local_110 = 0;
      local_10e = 3;
      rgl_buffer_allocate(&local_128,_ElementSize);
      fread(local_128,_ElementSize,1,_File);
      local_e8 = rglVarString::vftable;
      local_d0 = 0;
      local_e0 = 0;
      local_d8 = 0;
      uVar2 = *(uint *)((longlong)puStack_120 + 4);
      puVar12 = (undefined4 *)((longlong)puStack_120 + 8);
      if (uVar2 != 0) {
        puStack_120 = puVar12;
        (*(code *)rglVarString::vftable[3])(&local_e8,puVar12,(ulonglong)uVar2);
        puVar12 = (undefined4 *)((longlong)puVar12 + (ulonglong)uVar2);
      }
      iVar11 = local_d8 + 8;
      puStack_120 = puVar12;
      if (param_2 == 0) {
        lVar6 = *(longlong *)(lVar15 + 0x50);
        local_a0 = (PSRWLOCK)(lVar6 + 0x368);
        local_98 = 0;
        AcquireSRWLockExclusive(local_a0);
        local_98 = 1;
        uVar10 = (_ElementSize - (longlong)iVar11) / 0x18;
        pRVar13 = local_a0;
        if (0 < (int)uVar10) {
          uVar10 = uVar10 & 0xffffffff;
          do {
            local_48 = *puVar12;
            uStack_44 = puVar12[1];
            uStack_40 = puVar12[2];
            uStack_3c = puVar12[3];
            local_38 = puVar12[4];
            iVar11 = puVar12[5];
            puVar12 = puVar12 + 6;
            puStack_120 = puVar12;
            piVar7 = (int *)FUN_180219b40(*(undefined8 *)(lVar6 + 800),&local_48);
            *piVar7 = iVar11;
            lVar14 = (ulonglong)local_38._2_1_ * 0x70 + *(longlong *)(lVar15 + 0x50);
            pRVar13 = (PSRWLOCK)(lVar14 + 0x70);
            local_58 = 0;
            local_60 = pRVar13;
            AcquireSRWLockExclusive(pRVar13);
            local_58 = 1;
            if (*(int *)(lVar14 + 0x78) < iVar11) {
              *(int *)(lVar14 + 0x78) = iVar11;
            }
            ReleaseSRWLockExclusive(pRVar13);
            uVar10 = uVar10 - 1;
            pRVar13 = local_a0;
          } while (uVar10 != 0);
        }
      }
      else {
        pRVar13 = (PSRWLOCK)(param_2 + 0x368);
        local_a8 = 0;
        local_b0 = pRVar13;
        AcquireSRWLockExclusive(pRVar13);
        local_a8 = 1;
        uVar10 = (_ElementSize - 4) / 0x24;
        if (0 < (int)uVar10) {
          uVar10 = uVar10 & 0xffffffff;
          do {
            local_90 = *puVar12;
            uStack_8c = puVar12[1];
            uStack_88 = *(undefined8 *)(puVar12 + 2);
            local_80 = puVar12[4];
            uStack_7c = puVar12[5];
            uStack_78 = puVar12[6];
            uStack_74 = puVar12[7];
            iVar11 = puVar12[8];
            puVar12 = puVar12 + 9;
            puStack_120 = puVar12;
            piVar7 = (int *)FUN_180213e10(param_2 + 0x330,&local_90);
            *piVar7 = iVar11;
            lVar15 = (ulonglong)(byte)uStack_78 * 0x70;
            pRVar13 = (PSRWLOCK)(param_2 + 0x70 + lVar15);
            local_68 = 0;
            local_70 = pRVar13;
            AcquireSRWLockExclusive(pRVar13);
            local_68 = 1;
            if (*(int *)(lVar15 + 0x78 + param_2) < iVar11) {
              *(int *)(lVar15 + 0x78 + param_2) = iVar11;
            }
            ReleaseSRWLockExclusive(pRVar13);
            uVar10 = uVar10 - 1;
            pRVar13 = local_b0;
          } while (uVar10 != 0);
        }
      }
      ReleaseSRWLockExclusive(pRVar13);
      local_e8 = rglVarString::vftable;
      if (local_e0 != 0) {
        FUN_18074b280();
      }
      local_e0 = 0;
      local_d0 = local_d0 & 0xffffffff00000000;
      local_e8 = rglString_base::vftable;
      if (((char)local_110 == '\0') && (local_128 != (void *)0x0)) {
        FUN_18074b280();
        local_128 = (void *)0x0;
        local_118 = 0;
        puStack_120 = (undefined4 *)0x0;
      }
    }
    if (local_c0 != (FILE *)0x0) {
      fclose(local_c0);
      local_c0 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    local_108 = rglVarString::vftable;
    if (local_100 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




// Function: shader_cache_check_version
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_cache_check_version @ 0x1801f4ca0 */

/* WARNING: Switch with 1 destination removed at 0x0001801f4ec5 : 7 cases all go to same destination
    */

bool shader_cache_check_version(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  BOOL BVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  DWORD DVar11;
  bool bVar12;
  int local_res10 [2];
  DWORD local_res18 [2];
  DWORD local_res20 [2];
  HANDLE local_70 [2];
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  undefined8 local_48;
  
  bVar12 = true;
  uVar10 = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  local_50 = 0;
  shader_get_base_path(&local_60,param_1);
  iVar8 = local_50 + 0x1c;
  FUN_180722b50(&local_60,iVar8);
  uVar3 = s_compressed_shader_cache_sack_180af02d0._12_4_;
  uVar2 = s_compressed_shader_cache_sack_180af02d0._8_4_;
  uVar1 = s_compressed_shader_cache_sack_180af02d0._4_4_;
  pcVar6 = local_58 + local_50;
  *(undefined4 *)pcVar6 = s_compressed_shader_cache_sack_180af02d0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined8 *)(pcVar6 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
  *(undefined4 *)(pcVar6 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
  pcVar6[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
  local_70[0] = (HANDLE)0xffffffffffffffff;
  puVar7 = &DAT_180a6d643;
  if (local_58 != (undefined1 *)0x0) {
    puVar7 = local_58;
  }
  local_50 = iVar8;
  FUN_180737e80(local_70,puVar7,5,0x104);
  pvVar4 = local_70[0];
  local_res10[0] = 0;
  uVar9 = uVar10;
  if (local_70[0] != (HANDLE)0xffffffffffffffff) {
    do {
      DVar11 = 0x1000000;
      if (4 - uVar9 < 0x1000000) {
        DVar11 = (DWORD)(4 - uVar9);
      }
      local_res18[0] = 0;
      BVar5 = ReadFile(pvVar4,(LPVOID)((longlong)local_res10 + uVar9),DVar11,local_res18,
                       (LPOVERLAPPED)0x0);
    } while (((BVar5 != 0) && (local_res18[0] != 0)) && (uVar9 = uVar9 + local_res18[0], uVar9 < 4))
    ;
    do {
      DVar11 = 0x1000000;
      if (4 - uVar10 < 0x1000000) {
        DVar11 = (DWORD)(4 - uVar10);
      }
      local_res20[0] = 0;
      BVar5 = ReadFile(pvVar4,(LPVOID)((longlong)local_res10 + uVar10),DVar11,local_res20,
                       (LPOVERLAPPED)0x0);
    } while (((BVar5 != 0) && (local_res20[0] != 0)) &&
            (uVar10 = uVar10 + local_res20[0], uVar10 < 4));
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_70[0]);
    local_70[0] = (HANDLE)0xffffffffffffffff;
    bVar12 = local_res10[0] == 0x782;
  }
  pvVar4 = local_70[0];
  if (DAT_180d8dce0 == '\0') {
    if (bVar12 != false) goto LAB_1801f4f1e;
    if (*(int *)(DAT_180d91d90 + 0x5b0) != 0) goto LAB_1801f4f85;
    if (param_1 != 0) goto LAB_1801f4f8a;
    if (DAT_180d8dcc2 == '\0') {
      MessageBoxA((HWND)0x0,
                  "Your object shader cache version is old. Deleting the shader cache. Please get the new shader cache. For information, you can look at the \'Shader System\' documentation."
                  ,"Shader cache version is old",0x41040);
    }
    else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                    "Shader cache version is old",
                    "Your object shader cache version is old. Deleting the shader cache. Please get the new shader cache. For information, you can look at the \'Shader System\' documentation."
                   );
    }
  }
  else {
    if (bVar12 != false) goto LAB_1801f4f1e;
LAB_1801f4f85:
    if (param_1 != 0) {
LAB_1801f4f8a:
      *(undefined1 *)(param_1 + 0x310) = 1;
      goto LAB_1801f4f1e;
    }
  }
  *(undefined1 *)(DAT_180d95e90 + 0x438) = 1;
LAB_1801f4f1e:
  if (pvVar4 != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_70[0]);
    local_70[0] = (HANDLE)0xffffffffffffffff;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return bVar12;
}




// Function: shader_mapping_check_version
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_mapping_check_version @ 0x1801f4fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char shader_mapping_check_version(longlong param_1)

{
  char *pcVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  void *_Dst;
  byte *pbVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  char cVar11;
  undefined1 auStack_f8 [32];
  int local_d8;
  int local_d4 [3];
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  FILE *local_a0;
  undefined **local_90;
  byte *local_88;
  int local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined1 *local_60;
  int local_58;
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  _Dst = (void *)0x0;
  local_d4[1] = 0;
  cVar11 = '\x01';
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  shader_get_core_shaders_path(&local_c8,param_1);
  iVar9 = local_b8 + 0x12;
  FUN_180722b50(&local_c8,iVar9);
  puVar10 = local_c0;
  uVar5 = s_shader_mapping_bin_180af0270._12_4_;
  uVar4 = s_shader_mapping_bin_180af0270._8_4_;
  uVar3 = s_shader_mapping_bin_180af0270._4_4_;
  uVar7 = (ulonglong)local_b8;
  pcVar1 = local_c0 + uVar7;
  *(undefined4 *)pcVar1 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar3;
  *(undefined4 *)(pcVar1 + 8) = uVar4;
  *(undefined4 *)(pcVar1 + 0xc) = uVar5;
  *(undefined2 *)(local_c0 + uVar7 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  local_c0[uVar7 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
  local_a8 = 0;
  local_a0 = (FILE *)0x0;
  puVar8 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar8 = local_c0;
  }
  local_b8 = iVar9;
  FUN_180729d70(&local_a8,puVar8,&DAT_180ae4190);
  _File = local_a0;
  local_d4[0] = 0;
  if (local_a0 == (FILE *)0x0) goto LAB_1801f527b;
  fread(local_d4,4,1,local_a0);
  cVar11 = '\0';
  if (local_d4[0] == 0x782) {
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_58 = 0;
    local_50[0] = 0;
    local_d4[1] = 1;
    fixed_string_append_vformat(&local_68,&DAT_180adebe8,0x1c3ac);
    local_d8 = 0;
    fread(&local_d8,4,1,_File);
    if (local_d8 < 9) {
      if (local_d8 + 1 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(local_d8 + 1),3);
      }
      memset(_Dst,0,(longlong)(local_d8 + 1));
      fread(_Dst,1,(longlong)local_d8,_File);
      FUN_180722ca0(&local_90,_Dst);
      if (_Dst != (void *)0x0) {
        FUN_18074b280(_Dst);
      }
      iVar9 = local_58;
      if (local_80 == local_58) {
        if (local_80 != 0) {
          pbVar6 = local_88;
          do {
            pbVar2 = pbVar6 + ((longlong)local_60 - (longlong)local_88);
            iVar9 = (uint)*pbVar6 - (uint)*pbVar2;
            if (iVar9 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1801f51ed:
        if (iVar9 != 0) goto LAB_1801f51f4;
        cVar11 = '\x01';
      }
      else {
        if (local_80 == 0) goto LAB_1801f51ed;
LAB_1801f51f4:
        cVar11 = '\0';
      }
      local_90 = rglVarString::vftable;
      if (local_88 != (byte *)0x0) {
        FUN_18074b280();
      }
      local_88 = (byte *)0x0;
      local_78 = 0;
      local_90 = rglString_base::vftable;
    }
    else {
      cVar11 = '\0';
    }
    local_d4[1] = 0;
    local_68 = rglString_base::vftable;
  }
  if (cVar11 == '\0') {
    if (param_1 == 0) {
      *(undefined1 *)(DAT_180d95e90 + 0x439) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x311) = 1;
    }
  }
  fclose(_File);
  local_a0 = (FILE *)0x0;
  LOCK();
  DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
  UNLOCK();
  puVar10 = local_c0;
LAB_1801f527b:
  if (local_a0 != (FILE *)0x0) {
    fclose(local_a0);
    local_a0 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar10 = local_c0;
  }
  local_c8 = rglVarString::vftable;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280(puVar10);
  }
  return cVar11;
}




// Function: shader_write_mapping_file
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_write_mapping_file @ 0x1801f5300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_write_mapping_file(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  FILE *_File;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  void *pvVar12;
  int iVar13;
  undefined1 auStack_108 [32];
  undefined1 local_e8;
  undefined **local_d8;
  undefined1 *local_d0;
  uint local_c8;
  undefined8 local_c0;
  int local_b8 [2];
  undefined **local_b0;
  void *local_a8;
  uint local_a0;
  undefined8 local_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  FILE *local_80;
  undefined8 local_70;
  undefined **local_68;
  undefined1 *local_60;
  int local_58;
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_b8[1] = 0;
  if (*(char *)(DAT_180d91cf0 + 0x1d0) != '\0') {
    return;
  }
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  shader_get_core_shaders_path(&local_b0);
  uVar4 = local_a0;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (undefined1 *)0x0;
  uVar6 = 0;
  local_c8 = 0;
  if (local_a0 == 0) {
    pvVar12 = local_a8;
    puVar9 = (undefined1 *)0x0;
    if (local_a8 != (void *)0x0) {
      local_c8 = 0;
      local_c0 = 0;
      puVar9 = (undefined1 *)0x0;
    }
  }
  else {
    uVar7 = local_a0 + 1;
    uVar6 = uVar7;
    if ((int)uVar7 < 0x10) {
      uVar6 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
    *puVar9 = 0;
    local_d0 = puVar9;
    uVar6 = FUN_18074b310(puVar9);
    pvVar12 = local_a8;
    local_c0 = CONCAT44(local_c0._4_4_,uVar6);
    memcpy(puVar9,local_a8,(ulonglong)uVar7);
    local_c8 = uVar4;
    local_c0 = CONCAT44(local_98._4_4_,(undefined4)local_c0);
  }
  uVar4 = local_c8;
  iVar13 = local_c8 + 0x12;
  if (iVar13 != 0) {
    uVar7 = local_c8 + 0x13;
    if (puVar9 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar9 = 0;
    }
    else {
      if (uVar7 <= uVar6) goto LAB_1801f548a;
      local_e8 = 0x13;
      puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar7,0x10);
    }
    local_d0 = puVar9;
    uVar8 = FUN_18074b310(puVar9);
    local_c0 = CONCAT44(local_c0._4_4_,uVar8);
  }
LAB_1801f548a:
  uVar3 = s_shader_mapping_bin_180af0270._12_4_;
  uVar2 = s_shader_mapping_bin_180af0270._8_4_;
  uVar8 = s_shader_mapping_bin_180af0270._4_4_;
  uVar10 = (ulonglong)uVar4;
  pcVar1 = puVar9 + uVar10;
  *(undefined4 *)pcVar1 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar8;
  *(undefined4 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(pcVar1 + 0xc) = uVar3;
  *(undefined2 *)(puVar9 + uVar10 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  puVar9[uVar10 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
  local_c8 = iVar13;
  cVar5 = FUN_18071fdd0(&local_d8);
  puVar9 = local_d0;
  if (cVar5 == '\0') {
    FUN_1807279a0(&local_b0,1);
    puVar9 = local_d0;
    local_88 = 0;
    local_80 = (FILE *)0x0;
    puVar11 = &DAT_180a6d643;
    if (local_d0 != (undefined1 *)0x0) {
      puVar11 = local_d0;
    }
    FUN_180729d70(&local_88,puVar11,&DAT_180af043c);
    _File = local_80;
    if (local_80 == (FILE *)0x0) {
      log_message_default(DAT_180d91db0,"Could not write shader mapping file.\n");
      pvVar12 = local_a8;
    }
    else {
      local_90[0] = 0x782;
      fwrite(local_90,4,1,local_80);
      local_68 = rglConstString<32>::vftable;
      local_60 = local_50;
      local_58 = 0;
      local_50[0] = 0;
      local_b8[1] = 1;
      fixed_string_append_vformat(&local_68,&DAT_180adebe8,0x1c3ac);
      local_b8[0] = local_58;
      fwrite(local_b8,4,1,_File);
      puVar9 = &DAT_180a6d643;
      if (local_60 != (undefined1 *)0x0) {
        puVar9 = local_60;
      }
      fwrite(puVar9,1,(longlong)local_b8[0],_File);
      fclose(_File);
      local_80 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      local_b8[1] = 0;
      local_68 = rglString_base::vftable;
      puVar9 = local_d0;
      pvVar12 = local_a8;
    }
  }
  local_d8 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  local_d0 = (undefined1 *)0x0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  local_b0 = rglVarString::vftable;
  if (pvVar12 != (void *)0x0) {
    FUN_18074b280(pvVar12);
  }
  return;
}




// Function: shader_get_base_path
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_get_base_path @ 0x1801f5660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_get_base_path(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined8 local_40;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  char local_20 [16];
  ulonglong local_10;
  
  local_40 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_48 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  if (param_2 == 0) {
    local_38 = rglConstString<16>::vftable;
    local_30 = local_20;
    local_20[0] = '\0';
    local_28 = 6;
    strcpy_s(local_20,0x10,"$BASE/");
    local_48 = 1;
    pcVar5 = "";
    if (local_30 != (char *)0x0) {
      pcVar5 = local_30;
    }
    (**(code **)(*param_1 + 0x10))(param_1,pcVar5);
    local_48 = 0;
    local_38 = rglString_base::vftable;
    lVar3 = param_1[2];
    iVar6 = (int)lVar3 + 8;
    FUN_180722b50(param_1,iVar6);
    uVar1 = *(uint *)(param_1 + 2);
    lVar2 = param_1[1];
    *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_Shaders__180af0378._0_8_;
    ((char *)((ulonglong)uVar1 + lVar2))[8] = s_Shaders__180af0378[8];
    *(int *)(param_1 + 2) = iVar6;
    iVar6 = (int)lVar3 + 0xe;
    FUN_180722b50(param_1,iVar6);
    puVar4 = (undefined4 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *puVar4 = DAT_180af0450;
    *(undefined2 *)(puVar4 + 1) = DAT_180af0454;
    *(undefined1 *)((longlong)puVar4 + 6) = DAT_180af0456;
    *(int *)(param_1 + 2) = iVar6;
    FUN_1807279a0(param_1,1);
  }
  else {
    FUN_180722f70(param_1,param_2 + 0x2d0);
  }
  return;
}




// Function: shader_get_core_shaders_path
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_get_core_shaders_path @ 0x1801f57d0 */

void shader_get_core_shaders_path(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  uVar4 = 0xfffffffffffffffe;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 8) = 0;
  }
  if (param_2 != 0) {
    FUN_180722f70(param_1,param_2 + 0x2b0);
    return;
  }
  uVar1 = get_shaders_path(&local_30);
  varstring_move_assign(param_1,uVar1,param_3,param_4,uVar4);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  iVar3 = *(int *)(param_1 + 0x10) + 0x12;
  FUN_180722b50(param_1,iVar3);
  uVar4 = s_CoreShaders_D3D11__180af0458._8_8_;
  pcVar2 = (char *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8));
  *(undefined8 *)pcVar2 = s_CoreShaders_D3D11__180af0458._0_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar4;
  *(undefined2 *)(pcVar2 + 0x10) = s_CoreShaders_D3D11__180af0458._16_2_;
  pcVar2[0x12] = s_CoreShaders_D3D11__180af0458[0x12];
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}




// Function: shader_cache_entry_add
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_cache_entry_add @ 0x1801f58a0 */

void shader_cache_entry_add(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  longlong param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_38;
  ulonglong local_30;
  
  lVar2 = DAT_180d95e90;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = 0;
  local_68 = 0;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = 0;
  local_38 = 0;
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_2 + 8);
  }
  (*(code *)rglVarString::vftable[2])
            (&local_78,puVar4,rglVarString::vftable[2],param_4,0xfffffffffffffffe);
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_5 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_5 + 8);
  }
  local_58 = param_3;
  local_50 = param_4;
  (*(code *)local_48[2])(&local_48,puVar4);
  iVar3 = _Mtx_lock(lVar2 + 1000);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar1 = *(ulonglong *)(lVar2 + 0x350);
  if (uVar1 < *(ulonglong *)(lVar2 + 0x358)) {
    *(ulonglong *)(lVar2 + 0x350) = uVar1 + 0x50;
    FUN_180722e70(uVar1);
    *(undefined8 *)(uVar1 + 0x20) = local_58;
    *(undefined4 *)(uVar1 + 0x28) = local_50;
    FUN_180722e70(uVar1 + 0x30,&local_48);
  }
  else {
    FUN_18021bdf0(lVar2 + 0x348,&local_78);
  }
  iVar3 = _Mtx_unlock(lVar2 + 1000);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = local_30 & 0xffffffff00000000;
  local_48 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  if (local_70 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_cache_entry_destruct
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_cache_entry_destruct @ 0x1801f5a80 */

void shader_cache_entry_destruct(undefined8 *param_1)

{
  param_1[6] = rglVarString::vftable;
  if (param_1[7] != 0) {
    FUN_18074b280();
  }
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[6] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: shader_get_platform_api_name
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_get_platform_api_name @ 0x1801f5b10 */

char * shader_get_platform_api_name(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((*(int *)(param_2 + 0x10) == 7) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"durango"), iVar1 == 0)) {
    return "D3D12X";
  }
  if ((*(int *)(param_2 + 0x10) == 8) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"scarlett"), iVar1 == 0)) {
    return "D3D12XS";
  }
  if ((*(int *)(param_2 + 0x10) == 5) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"orbis"), iVar1 == 0)) {
    return "GNM";
  }
  if ((*(int *)(param_2 + 0x10) == 8) &&
     (iVar1 = _stricmp(*(char **)(param_2 + 8),"prospero"), iVar1 == 0)) {
    return "AGC";
  }
  if (((*(int *)(param_2 + 0x10) == 5) &&
      (iVar1 = _stricmp(*(char **)(param_2 + 8),"win64"), iVar1 == 0)) &&
     (*(int *)(param_3 + 0x10) == 4)) {
    lVar2 = 0;
    while (lVar3 = lVar2 + 1,
          *(char *)(*(longlong *)(param_3 + 8) + lVar2) == (&DAT_180af0474)[lVar2]) {
      lVar2 = lVar3;
      if (lVar3 == 5) {
        return "D3D11";
      }
    }
    lVar2 = 0;
    while (lVar3 = lVar2 + 1,
          *(char *)(*(longlong *)(param_3 + 8) + lVar2) == (&DAT_180af04bc)[lVar2]) {
      lVar2 = lVar3;
      if (lVar3 == 5) {
        return "D3D12";
      }
    }
  }
  return (char *)0x0;
}




// Function: shader_mapping_global_add
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_mapping_global_add @ 0x1801f5c90 */

void shader_mapping_global_add(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  PSRWLOCK SRWLock;
  PSRWLOCK local_20;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  lVar2 = DAT_180d95e90;
  local_20 = (PSRWLOCK)*param_2;
  uStack_18 = *(uint *)(param_2 + 1);
  uStack_14 = *(undefined4 *)((longlong)param_2 + 0xc);
  local_10 = *(undefined4 *)(param_2 + 2);
  lVar1 = DAT_180d95e90 + 1000;
  local_c = param_3;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_push_back_0x18(lVar2 + 0x368,&local_20);
  iVar3 = _Mtx_unlock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  SRWLock = (PSRWLOCK)(*(longlong *)(lVar2 + 0x50) + 0x368);
  uStack_18 = uStack_18 & 0xffffff00;
  local_20 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  uStack_18 = CONCAT31(uStack_18._1_3_,1);
  puVar4 = (undefined4 *)FUN_180219b40(*(undefined8 *)(*(longlong *)(lVar2 + 0x50) + 800),param_2);
  *puVar4 = param_3;
  ReleaseSRWLockExclusive(SRWLock);
  return;
}




// Function: shader_mapping_platform_add
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_mapping_platform_add @ 0x1801f5d70 */

void shader_mapping_platform_add(undefined8 param_1,undefined8 *param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  PSRWLOCK SRWLock;
  PSRWLOCK local_30;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  lVar2 = DAT_180d95e90;
  local_30 = (PSRWLOCK)*param_2;
  uStack_28 = *(uint *)(param_2 + 1);
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0xc);
  local_20 = *(undefined4 *)(param_2 + 2);
  lVar1 = DAT_180d95e90 + 1000;
  local_1c = param_3;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar4 = string_map_emplace_hint(DAT_180d95e90 + 0x388,*param_4 + 0x2b0);
  vector_push_back_0x18(uVar4,&local_30);
  iVar3 = _Mtx_unlock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  SRWLock = (PSRWLOCK)(*(longlong *)(lVar2 + 0x50) + 0x368);
  uStack_28 = uStack_28 & 0xffffff00;
  local_30 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  uStack_28 = CONCAT31(uStack_28._1_3_,1);
  puVar5 = (undefined4 *)FUN_180219d90(*(undefined8 *)(*param_4 + 0x328),param_2);
  *puVar5 = param_3;
  ReleaseSRWLockExclusive(SRWLock);
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return;
}




// Function: shader_mapping_platform_add_1801f5e80
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_mapping_platform_add_1801f5e80 @ 0x1801f5e80 */

void shader_mapping_platform_add_1801f5e80(undefined8 param_1,undefined8 *param_2,undefined4 param_3,longlong param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  longlong *plVar11;
  undefined8 *_Dst;
  void *pvVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 *_Src;
  longlong lVar16;
  undefined8 uVar17;
  undefined4 uStack_2c;
  
  lVar16 = DAT_180d95e90;
  uVar17 = 0xfffffffffffffffe;
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar8 = param_2[2];
  uVar4 = *(undefined4 *)(param_2 + 3);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uVar9 = param_2[3];
  lVar1 = DAT_180d95e90 + 1000;
  iVar10 = _Mtx_lock(lVar1);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  plVar11 = (longlong *)string_map_emplace_hint(lVar16 + 0x3b8,param_4 + 0x2b0);
  puVar15 = (undefined8 *)plVar11[1];
  if (puVar15 < (undefined8 *)plVar11[2]) {
    plVar11[1] = (longlong)(puVar15 + 5);
    *puVar15 = uVar6;
    puVar15[1] = uVar7;
    puVar15[2] = uVar8;
    puVar15[3] = uVar9;
    puVar15[4] = CONCAT44(uStack_2c,param_3);
    goto LAB_1801f600f;
  }
  _Src = (undefined8 *)*plVar11;
  lVar16 = ((longlong)puVar15 - (longlong)_Src) / 0x28;
  if (lVar16 == 0) {
    lVar16 = 1;
LAB_1801f5f6b:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 0x28,(char)plVar11[3],_Src,uVar17);
    puVar15 = (undefined8 *)plVar11[1];
    _Src = (undefined8 *)*plVar11;
  }
  else {
    lVar16 = lVar16 * 2;
    if (lVar16 != 0) goto LAB_1801f5f6b;
    _Dst = (undefined8 *)0x0;
  }
  puVar13 = _Dst;
  if (_Src != puVar15) {
    pvVar12 = memmove(_Dst,_Src,(longlong)puVar15 - (longlong)_Src);
    puVar13 = (undefined8 *)
              ((longlong)pvVar12 + (((longlong)puVar15 - (longlong)_Src) / 0x28) * 0x28);
  }
  *puVar13 = uVar6;
  puVar13[1] = uVar7;
  *(undefined4 *)(puVar13 + 2) = uVar2;
  *(undefined4 *)((longlong)puVar13 + 0x14) = uVar3;
  *(undefined4 *)(puVar13 + 3) = uVar4;
  *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar5;
  puVar13[4] = CONCAT44(uStack_2c,param_3);
  if (*plVar11 != 0) {
    FUN_18074b280();
  }
  *plVar11 = (longlong)_Dst;
  plVar11[1] = (longlong)(puVar13 + 5);
  plVar11[2] = (longlong)(_Dst + lVar16 * 5);
LAB_1801f600f:
  iVar10 = _Mtx_unlock(lVar1);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(param_4 + 0x368));
  puVar14 = (undefined4 *)FUN_180213e10(param_4 + 0x330,param_2);
  *puVar14 = param_3;
  ReleaseSRWLockExclusive((PSRWLOCK)(param_4 + 0x368));
  return;
}




// Function: shader_write_cache_file
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_write_cache_file @ 0x1801f6080 */

/* WARNING: Removing unreachable block (ram,0x0001801f6288) */
/* WARNING: Removing unreachable block (ram,0x0001801f6675) */

void shader_write_cache_file(void)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  void *pvVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  FILE *pFVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined1 *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint *puVar25;
  undefined1 *local_150;
  undefined1 *local_130;
  undefined **local_118;
  undefined1 *local_110;
  uint local_108;
  undefined8 local_100;
  undefined **local_f8;
  undefined1 *local_f0;
  uint local_e8;
  uint local_e0;
  undefined8 local_d8;
  FILE *local_d0;
  undefined8 local_c0;
  FILE *local_b8;
  undefined8 local_a8;
  FILE *local_a0;
  undefined8 local_90;
  FILE *local_88;
  undefined8 local_78;
  FILE *local_70;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  
  lVar8 = DAT_180d95e90;
  local_40 = 0xfffffffffffffffe;
  if (*(char *)(DAT_180d91cf0 + 0x1d0) != '\0') {
    return;
  }
  lVar1 = DAT_180d95e90 + 1000;
  iVar10 = _Mtx_lock();
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  uVar22 = 0;
  plVar2 = (longlong *)(lVar8 + 0x348);
  lVar14 = *plVar2;
  uVar23 = uVar22;
  if ((*(longlong *)(lVar8 + 0x350) - lVar14) / 0x50 != 0) {
    do {
      if (*(int *)(lVar14 + 0x40 + uVar22) < 1) {
        local_a8 = 0;
        local_a0 = (FILE *)0x0;
        puVar15 = *(undefined1 **)(lVar14 + 8 + uVar22);
        puVar19 = &DAT_180a6d643;
        if (puVar15 != (undefined1 *)0x0) {
          puVar19 = puVar15;
        }
        FUN_180729d70(&local_a8,puVar19,&DAT_180af043c);
        pFVar9 = local_a0;
        if (local_a0 == (FILE *)0x0) {
          log_message_default(DAT_180d91db0,"Could not write shader cache file.\n");
        }
        else {
          fwrite(*(void **)(lVar14 + 0x20 + uVar22),(longlong)*(int *)(lVar14 + 0x28 + uVar22),1,
                 local_a0);
          fclose(pFVar9);
          local_a0 = (FILE *)0x0;
          LOCK();
          DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
          UNLOCK();
        }
      }
      else {
        local_d8 = 0;
        local_d0 = (FILE *)0x0;
        FUN_180722e70(&local_f8,uVar22 + 0x30 + lVar14);
        iVar10 = *(int *)(lVar14 + 0x10 + uVar22);
        if (0 < iVar10) {
          uVar20 = local_e8 + iVar10;
          if (uVar20 != 0) {
            uVar12 = uVar20 + 1;
            if (local_f0 == (undefined1 *)0x0) {
              if ((int)uVar12 < 0x10) {
                uVar12 = 0x10;
              }
              local_f0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
              *local_f0 = 0;
            }
            else {
              if (uVar12 <= local_e0) goto LAB_1801f61db;
              local_f0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_f0,uVar12,0x10,0x13);
            }
            local_e0 = FUN_18074b310(local_f0);
          }
LAB_1801f61db:
          memcpy(local_f0 + local_e8,*(void **)(lVar14 + 8 + uVar22),
                 (longlong)(*(int *)(lVar14 + 0x10 + uVar22) + 1));
          local_e8 = uVar20;
        }
        puVar15 = &DAT_180a6d643;
        if (local_f0 != (undefined1 *)0x0) {
          puVar15 = local_f0;
        }
        FUN_180729d70(&local_d8,puVar15,&DAT_180af043c);
        pFVar9 = local_d0;
        fwrite(*(void **)(lVar14 + 0x20 + uVar22),(longlong)*(int *)(lVar14 + 0x28 + uVar22),1,
               local_d0);
        if (pFVar9 != (FILE *)0x0) {
          fclose(pFVar9);
          local_d0 = (FILE *)0x0;
          LOCK();
          DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
          UNLOCK();
        }
        local_f8 = rglVarString::vftable;
        if (local_f0 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_f0 = (undefined1 *)0x0;
        local_e0 = 0;
        local_f8 = rglString_base::vftable;
      }
      uVar20 = (int)uVar23 + 1;
      uVar22 = uVar22 + 0x50;
      lVar14 = *plVar2;
      uVar23 = (ulonglong)uVar20;
    } while ((ulonglong)(longlong)(int)uVar20 <
             (ulonglong)((*(longlong *)(lVar8 + 0x350) - lVar14) / 0x50));
  }
  FUN_180214160(plVar2);
  if ((*(longlong *)(lVar8 + 0x370) - *(longlong *)(lVar8 + 0x368)) / 0x18 == 0) goto LAB_1801f66e7;
  lVar14 = get_shaders_path(&local_60);
  uVar20 = *(uint *)(lVar14 + 0x10);
  local_150 = *(undefined1 **)(lVar14 + 8);
  uVar12 = *(uint *)(lVar14 + 0x18);
  *(undefined4 *)(lVar14 + 0x10) = 0;
  *(undefined8 *)(lVar14 + 8) = 0;
  *(undefined8 *)(lVar14 + 0x18) = 0;
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  uVar21 = uVar20 + 0x12;
  if (uVar21 != 0) {
    uVar11 = uVar20 + 0x13;
    if (local_150 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_150 = 0;
      uVar12 = FUN_18074b310(local_150);
    }
    else if (uVar12 < uVar11) {
      local_150 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_150,uVar11,0x10,0x13);
      uVar12 = FUN_18074b310(local_150);
    }
  }
  uVar7 = s_CoreShaders_D3D11__180af0458._12_4_;
  uVar6 = s_CoreShaders_D3D11__180af0458._8_4_;
  uVar13 = s_CoreShaders_D3D11__180af0458._4_4_;
  pcVar3 = local_150 + uVar20;
  *(undefined4 *)pcVar3 = s_CoreShaders_D3D11__180af0458._0_4_;
  *(undefined4 *)(pcVar3 + 4) = uVar13;
  *(undefined4 *)(pcVar3 + 8) = uVar6;
  *(undefined4 *)(pcVar3 + 0xc) = uVar7;
  *(undefined2 *)(local_150 + (ulonglong)uVar20 + 0x10) = s_CoreShaders_D3D11__180af0458._16_2_;
  local_150[(ulonglong)uVar20 + 0x12] = s_CoreShaders_D3D11__180af0458[0x12];
  if (uVar20 != 0xffffffdc) {
    uVar20 = uVar20 + 0x25;
    if (local_150 == (undefined1 *)0x0) {
      if ((int)uVar20 < 0x10) {
        uVar20 = 0x10;
      }
      local_150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar20,0x13);
      *local_150 = 0;
    }
    else {
      if (uVar20 <= uVar12) goto LAB_1801f654c;
      local_150 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_150,uVar20,0x10,0x13);
    }
    FUN_18074b310(local_150);
  }
LAB_1801f654c:
  uVar7 = s_shader_mapping_bin_180af0270._12_4_;
  uVar6 = s_shader_mapping_bin_180af0270._8_4_;
  uVar13 = s_shader_mapping_bin_180af0270._4_4_;
  pcVar3 = local_150 + uVar21;
  *(undefined4 *)pcVar3 = s_shader_mapping_bin_180af0270._0_4_;
  *(undefined4 *)(pcVar3 + 4) = uVar13;
  *(undefined4 *)(pcVar3 + 8) = uVar6;
  *(undefined4 *)(pcVar3 + 0xc) = uVar7;
  *(undefined2 *)(local_150 + (ulonglong)uVar21 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
  local_150[(ulonglong)uVar21 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
  iVar10 = 0;
  local_c0 = 0;
  local_b8 = (FILE *)0x0;
  puVar15 = &DAT_180a6d643;
  if (local_150 != (undefined1 *)0x0) {
    puVar15 = local_150;
  }
  FUN_180729d70(&local_c0,puVar15,&DAT_180ae9504);
  pFVar9 = local_b8;
  if (local_b8 == (FILE *)0x0) {
    log_message_default(DAT_180d91db0,"Could not write shader mapping file.");
  }
  else {
    lVar16 = *(longlong *)(lVar8 + 0x370) - *(longlong *)(lVar8 + 0x368);
    lVar14 = lVar16 >> 0x3f;
    if (lVar16 / 0x18 + lVar14 != lVar14) {
      uVar23 = 0;
      do {
        pvVar4 = (void *)(*(longlong *)(lVar8 + 0x368) + uVar23 * 0x18);
        fwrite(pvVar4,0x14,1,pFVar9);
        fwrite((void *)((longlong)pvVar4 + 0x14),4,1,pFVar9);
        iVar10 = iVar10 + 1;
        uVar23 = (ulonglong)iVar10;
      } while (uVar23 < (ulonglong)
                        ((*(longlong *)(lVar8 + 0x370) - *(longlong *)(lVar8 + 0x368)) / 0x18));
    }
  }
  *(undefined8 *)(lVar8 + 0x370) = *(undefined8 *)(lVar8 + 0x368);
  if (pFVar9 != (FILE *)0x0) {
    fclose(pFVar9);
    local_b8 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  if (local_150 != (undefined1 *)0x0) {
    FUN_18074b280(local_150);
  }
LAB_1801f66e7:
  lVar14 = lVar8 + 0x388;
  for (lVar16 = *(longlong *)(lVar8 + 0x390); lVar16 != lVar14; lVar16 = FUN_180772760(lVar16)) {
    uVar20 = 0;
    uVar12 = 0;
    local_130 = (undefined1 *)0x0;
    if (*(int *)(lVar16 + 0x30) == 0) {
LAB_1801f684e:
      if ((*(longlong *)(lVar16 + 0x28) != 0) && (local_130 != (undefined1 *)0x0)) {
        *local_130 = 0;
      }
    }
    else {
      iVar10 = *(int *)(lVar16 + 0x30) + 1;
      if (iVar10 < 0x10) {
        iVar10 = 0x10;
      }
      local_130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
      *local_130 = 0;
      uVar23 = (ulonglong)local_130 & 0xffffffffffc00000;
      uVar20 = 0;
      if (uVar23 != 0) {
        lVar24 = ((longlong)local_130 - uVar23 >> 0x10) * 0x50 + 0x80 + uVar23;
        puVar25 = (uint *)(lVar24 - (ulonglong)*(uint *)(lVar24 + 4));
        uVar20 = puVar25[7];
        uVar22 = (ulonglong)uVar20;
        if ((*(byte *)((longlong)puVar25 + 0xe) & 2) == 0) {
          if (0x3ffffff < uVar22) {
            uVar20 = *puVar25 << 0x10;
          }
        }
        else {
          uVar17 = uVar22;
          if (0x3ffffff < uVar22) {
            uVar17 = (ulonglong)*puVar25 << 0x10;
          }
          if (0x3ffffff < uVar22) {
            uVar20 = *puVar25 << 0x10;
          }
          uVar20 = uVar20 - (int)(((longlong)local_130 -
                                  (((longlong)((longlong)puVar25 + (-0x80 - uVar23)) / 0x50) *
                                   0x10000 + uVar23)) % uVar17);
        }
      }
      if (*(int *)(lVar16 + 0x30) == 0) goto LAB_1801f684e;
      memcpy(local_130,*(void **)(lVar16 + 0x28),(ulonglong)(*(int *)(lVar16 + 0x30) + 1));
      uVar12 = *(uint *)(lVar16 + 0x30);
    }
    if (uVar12 != 0xffffffee) {
      uVar21 = uVar12 + 0x13;
      if (local_130 == (undefined1 *)0x0) {
        if ((int)uVar21 < 0x10) {
          uVar21 = 0x10;
        }
        local_130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
        *local_130 = 0;
      }
      else if (uVar20 < uVar21) {
        local_130 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_130,uVar21,0x10,0x13);
        FUN_18074b310(local_130);
      }
    }
    uVar7 = s_shader_mapping_bin_180af0270._12_4_;
    uVar6 = s_shader_mapping_bin_180af0270._8_4_;
    uVar13 = s_shader_mapping_bin_180af0270._4_4_;
    pcVar3 = local_130 + uVar12;
    *(undefined4 *)pcVar3 = s_shader_mapping_bin_180af0270._0_4_;
    *(undefined4 *)(pcVar3 + 4) = uVar13;
    *(undefined4 *)(pcVar3 + 8) = uVar6;
    *(undefined4 *)(pcVar3 + 0xc) = uVar7;
    *(undefined2 *)(local_130 + (ulonglong)uVar12 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
    local_130[(ulonglong)uVar12 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
    iVar10 = 0;
    local_90 = 0;
    local_88 = (FILE *)0x0;
    puVar15 = &DAT_180a6d643;
    if (local_130 != (undefined1 *)0x0) {
      puVar15 = local_130;
    }
    FUN_180729d70(&local_90,puVar15,&DAT_180ae9504);
    pFVar9 = local_88;
    if (local_88 == (FILE *)0x0) {
      log_message_default(DAT_180d91db0,"Could not write shader mapping file.");
    }
    else {
      lVar24 = *(longlong *)(lVar16 + 0x40);
      lVar18 = *(longlong *)(lVar16 + 0x48) - lVar24;
      lVar5 = lVar18 >> 0x3f;
      if (lVar18 / 0x18 + lVar5 != lVar5) {
        uVar23 = 0;
        do {
          pvVar4 = (void *)(lVar24 + uVar23 * 0x18);
          fwrite(pvVar4,0x18,1,pFVar9);
          fwrite((void *)((longlong)pvVar4 + 0x14),4,1,pFVar9);
          iVar10 = iVar10 + 1;
          lVar24 = *(longlong *)(lVar16 + 0x40);
          uVar23 = (ulonglong)iVar10;
        } while (uVar23 < (ulonglong)((*(longlong *)(lVar16 + 0x48) - lVar24) / 0x18));
      }
      fclose(pFVar9);
      local_88 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    if (local_130 != (undefined1 *)0x0) {
      FUN_18074b280(local_130);
    }
  }
  var_string_list_destroy_d(lVar14,*(undefined8 *)(lVar8 + 0x398));
  *(longlong *)lVar14 = lVar14;
  *(longlong *)(lVar8 + 0x390) = lVar14;
  *(undefined8 *)(lVar8 + 0x398) = 0;
  *(undefined1 *)(lVar8 + 0x3a0) = 0;
  *(undefined8 *)(lVar8 + 0x3a8) = 0;
  lVar14 = lVar8 + 0x3b8;
  lVar16 = *(longlong *)(lVar8 + 0x3c0);
  do {
    if (lVar16 == lVar14) {
      var_string_list_destroy_d(lVar14,*(undefined8 *)(lVar8 + 0x3c8));
      *(longlong *)lVar14 = lVar14;
      *(longlong *)(lVar8 + 0x3c0) = lVar14;
      *(undefined8 *)(lVar8 + 0x3c8) = 0;
      *(undefined1 *)(lVar8 + 0x3d0) = 0;
      *(undefined8 *)(lVar8 + 0x3d8) = 0;
      iVar10 = _Mtx_unlock(lVar1);
      if (iVar10 != 0) {
        std::_Throw_C_error(iVar10);
      }
      return;
    }
    puVar15 = (undefined1 *)0x0;
    uVar20 = 0;
    local_118 = rglVarString::vftable;
    local_100 = 0;
    local_110 = (undefined1 *)0x0;
    local_108 = 0;
    if (*(int *)(lVar16 + 0x30) == 0) {
LAB_1801f6bd9:
      if (*(longlong *)(lVar16 + 0x28) != 0) {
        local_108 = 0;
        if (puVar15 != (undefined1 *)0x0) {
          *puVar15 = 0;
        }
        local_100 = local_100 & 0xffffffff;
      }
    }
    else {
      iVar10 = *(int *)(lVar16 + 0x30) + 1;
      if (iVar10 < 0x10) {
        iVar10 = 0x10;
      }
      puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
      *puVar15 = 0;
      local_110 = puVar15;
      uVar13 = FUN_18074b310(puVar15);
      local_100 = CONCAT44(local_100._4_4_,uVar13);
      if (*(int *)(lVar16 + 0x30) == 0) goto LAB_1801f6bd9;
      memcpy(puVar15,*(void **)(lVar16 + 0x28),(ulonglong)(*(int *)(lVar16 + 0x30) + 1));
      uVar20 = *(uint *)(lVar16 + 0x30);
      local_100 = CONCAT44(*(undefined4 *)(lVar16 + 0x3c),(undefined4)local_100);
      local_108 = uVar20;
    }
    FUN_180722b50(&local_118,uVar20 + 0x12);
    puVar15 = local_110;
    uVar7 = s_shader_mapping_bin_180af0270._12_4_;
    uVar6 = s_shader_mapping_bin_180af0270._8_4_;
    uVar13 = s_shader_mapping_bin_180af0270._4_4_;
    uVar23 = (ulonglong)local_108;
    pcVar3 = local_110 + uVar23;
    *(undefined4 *)pcVar3 = s_shader_mapping_bin_180af0270._0_4_;
    *(undefined4 *)(pcVar3 + 4) = uVar13;
    *(undefined4 *)(pcVar3 + 8) = uVar6;
    *(undefined4 *)(pcVar3 + 0xc) = uVar7;
    *(undefined2 *)(local_110 + uVar23 + 0x10) = s_shader_mapping_bin_180af0270._16_2_;
    local_110[uVar23 + 0x12] = s_shader_mapping_bin_180af0270[0x12];
    local_78 = 0;
    local_70 = (FILE *)0x0;
    puVar19 = &DAT_180a6d643;
    if (local_110 != (undefined1 *)0x0) {
      puVar19 = local_110;
    }
    local_108 = uVar20 + 0x12;
    FUN_180729d70(&local_78,puVar19,&DAT_180ae9504);
    pFVar9 = local_70;
    if (local_70 == (FILE *)0x0) {
      log_message_default(DAT_180d91db0,"Could not write shader mapping file.");
    }
    else {
      iVar10 = 0;
      lVar24 = *(longlong *)(lVar16 + 0x40);
      lVar18 = *(longlong *)(lVar16 + 0x48) - lVar24;
      lVar5 = lVar18 >> 0x3f;
      if (lVar18 / 0x28 + lVar5 != lVar5) {
        uVar23 = 0;
        do {
          pvVar4 = (void *)(lVar24 + uVar23 * 0x28);
          fwrite(pvVar4,0x20,1,pFVar9);
          fwrite((void *)((longlong)pvVar4 + 0x20),4,1,pFVar9);
          iVar10 = iVar10 + 1;
          lVar24 = *(longlong *)(lVar16 + 0x40);
          uVar23 = (ulonglong)iVar10;
        } while (uVar23 < (ulonglong)((*(longlong *)(lVar16 + 0x48) - lVar24) / 0x28));
      }
      fclose(pFVar9);
      local_70 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      puVar15 = local_110;
    }
    local_118 = rglVarString::vftable;
    if (puVar15 != (undefined1 *)0x0) {
      FUN_18074b280(puVar15);
    }
    local_110 = (undefined1 *)0x0;
    local_100 = local_100 & 0xffffffff00000000;
    local_118 = rglString_base::vftable;
    lVar16 = FUN_180772760(lVar16);
  } while( true );
}




// Function: shader_stage_source_path_build
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_stage_source_path_build @ 0x1801f6dd0 */

undefined8 *
shader_stage_source_path_build(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
             char param_5)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  if (param_5 != '\0') {
    shader_get_core_shaders_path(param_2,0,param_3,param_4,1,0xfffffffffffffffe);
  }
  FUN_180723470(param_2,&DAT_180adebe8,param_4);
  switch((int)param_3) {
  case 0:
    iVar3 = *(int *)(param_2 + 2) + 6;
    FUN_180722b50(param_2,iVar3);
    puVar2 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
    *puVar2 = DAT_180af0500;
    *(undefined2 *)(puVar2 + 1) = DAT_180af0504;
    uVar1 = DAT_180af0506;
    break;
  case 1:
    iVar3 = *(int *)(param_2 + 2) + 6;
    FUN_180722b50(param_2,iVar3);
    puVar2 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
    *puVar2 = DAT_180af04c4;
    *(undefined2 *)(puVar2 + 1) = DAT_180af04c8;
    uVar1 = DAT_180af04ca;
    break;
  case 2:
    iVar3 = *(int *)(param_2 + 2) + 6;
    FUN_180722b50(param_2,iVar3);
    puVar2 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
    *puVar2 = DAT_180af04cc;
    *(undefined2 *)(puVar2 + 1) = DAT_180af04d0;
    uVar1 = DAT_180af04d2;
    break;
  case 3:
    iVar3 = *(int *)(param_2 + 2) + 6;
    FUN_180722b50(param_2,iVar3);
    puVar2 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
    *puVar2 = DAT_180af053c;
    *(undefined2 *)(puVar2 + 1) = DAT_180af0540;
    uVar1 = DAT_180af0542;
    break;
  case 4:
    iVar3 = *(int *)(param_2 + 2) + 6;
    FUN_180722b50(param_2,iVar3);
    puVar2 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
    *puVar2 = DAT_180af0508;
    *(undefined2 *)(puVar2 + 1) = DAT_180af050c;
    uVar1 = DAT_180af050e;
    break;
  case 5:
    iVar3 = *(int *)(param_2 + 2) + 6;
    FUN_180722b50(param_2,iVar3);
    puVar2 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
    *puVar2 = DAT_180af0544;
    *(undefined2 *)(puVar2 + 1) = DAT_180af0548;
    uVar1 = DAT_180af054a;
    break;
  default:
    goto switchD_1801f6e66_default;
  }
  *(undefined1 *)((longlong)puVar2 + 6) = uVar1;
  *(int *)(param_2 + 2) = iVar3;
switchD_1801f6e66_default:
  return param_2;
}




// Function: shader_assembly_file_load
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_assembly_file_load @ 0x1801f6fe0 */

void * shader_assembly_file_load(undefined8 param_1,longlong param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  FILE *_File;
  undefined4 uVar5;
  uint uVar6;
  longlong _Offset;
  ulonglong uVar7;
  void *_DstBuf;
  char *pcVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined **local_d0;
  undefined8 *local_c8;
  int local_c0;
  ulonglong local_b8;
  undefined **local_b0;
  char *local_a8;
  undefined4 local_a0;
  ulonglong local_98;
  undefined **local_90;
  void *local_88;
  int local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined1 *local_68;
  undefined8 local_50;
  FILE *local_48;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  _DstBuf = (void *)0x0;
  local_50 = 0;
  local_48 = (FILE *)0x0;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180729d70(&local_50,puVar10,&DAT_180ae4190);
  _File = local_48;
  if (local_48 == (FILE *)0x0) {
    local_b0 = rglVarString::vftable;
    local_98 = 0;
    local_a8 = (char *)0x0;
    local_a0 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x29,0x13);
    *pcVar8 = '\0';
    local_a8 = pcVar8;
    uVar5 = FUN_18074b310(pcVar8);
    uVar4 = s_Shader_assembly_could_not_be_fou_180af0510._8_8_;
    local_98 = CONCAT44(local_98._4_4_,uVar5);
    *(undefined8 *)pcVar8 = s_Shader_assembly_could_not_be_fou_180af0510._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar4;
    uVar3 = s_Shader_assembly_could_not_be_fou_180af0510._28_4_;
    uVar2 = s_Shader_assembly_could_not_be_fou_180af0510._24_4_;
    uVar5 = s_Shader_assembly_could_not_be_fou_180af0510._20_4_;
    *(undefined4 *)(pcVar8 + 0x10) = s_Shader_assembly_could_not_be_fou_180af0510._16_4_;
    *(undefined4 *)(pcVar8 + 0x14) = uVar5;
    *(undefined4 *)(pcVar8 + 0x18) = uVar2;
    *(undefined4 *)(pcVar8 + 0x1c) = uVar3;
    *(undefined8 *)(pcVar8 + 0x20) = s_Shader_assembly_could_not_be_fou_180af0510._32_8_;
    pcVar8[0x28] = s_Shader_assembly_could_not_be_fou_180af0510[0x28];
    local_a0 = 0x28;
    FUN_180722d50(&local_90,param_2);
    local_d0 = rglVarString::vftable;
    local_b8 = 0;
    local_c8 = (undefined8 *)0x0;
    local_c0 = 0;
    puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x29,0x13);
    *(undefined1 *)puVar9 = 0;
    local_c8 = puVar9;
    uVar6 = FUN_18074b310(puVar9);
    uVar4 = *(undefined8 *)(pcVar8 + 8);
    *puVar9 = *(undefined8 *)pcVar8;
    puVar9[1] = uVar4;
    uVar5 = *(undefined4 *)(pcVar8 + 0x14);
    uVar2 = *(undefined4 *)(pcVar8 + 0x18);
    uVar3 = *(undefined4 *)(pcVar8 + 0x1c);
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(pcVar8 + 0x10);
    *(undefined4 *)((longlong)puVar9 + 0x14) = uVar5;
    *(undefined4 *)(puVar9 + 3) = uVar2;
    *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar3;
    puVar9[4] = *(undefined8 *)(pcVar8 + 0x20);
    local_c0 = 0x28;
    *(undefined1 *)(puVar9 + 5) = 0;
    local_b8 = (ulonglong)uVar6;
    if (0 < local_80) {
      iVar1 = local_80 + 0x28;
      if ((iVar1 != 0) && (uVar6 < local_80 + 0x29U)) {
        puVar9 = (undefined8 *)crash_handle_exception(DAT_180d9d9a8,puVar9,local_80 + 0x29U,0x10,0x13);
        local_c8 = puVar9;
        uVar5 = FUN_18074b310(puVar9);
        local_b8 = CONCAT44(local_b8._4_4_,uVar5);
      }
      memcpy(puVar9 + 5,local_88,(longlong)(local_80 + 1));
      local_c0 = iVar1;
    }
    FUN_1807231a0(&local_d0,&local_70,&DAT_180af0574);
    local_d0 = rglVarString::vftable;
    if (puVar9 != (undefined8 *)0x0) {
      FUN_18074b280(puVar9);
    }
    local_c8 = (undefined8 *)0x0;
    local_b8 = local_b8 & 0xffffffff00000000;
    local_d0 = rglString_base::vftable;
    local_90 = rglVarString::vftable;
    if (local_88 != (void *)0x0) {
      FUN_18074b280();
    }
    local_88 = (void *)0x0;
    local_78 = 0;
    local_90 = rglString_base::vftable;
    local_b0 = rglVarString::vftable;
    FUN_18074b280(pcVar8);
    local_a8 = (char *)0x0;
    local_98 = local_98 & 0xffffffff00000000;
    local_b0 = rglString_base::vftable;
    puVar10 = &DAT_180a6d643;
    if (local_68 != (undefined1 *)0x0) {
      puVar10 = local_68;
    }
    log_message_default(DAT_180d91db0,puVar10);
    *param_3 = 0;
    local_70 = rglVarString::vftable;
    if (local_68 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    _Offset = _ftelli64(local_48);
    _fseeki64(_File,0,2);
    uVar7 = _ftelli64(_File);
    _fseeki64(_File,_Offset,0);
    if ((int)uVar7 != 0) {
      _DstBuf = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 & 0xffffffff,0x11);
    }
    fread(_DstBuf,uVar7 & 0xffffffff,1,_File);
    fclose(_File);
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    *param_3 = (int)uVar7;
  }
  return _DstBuf;
}




// Function: shader_cache_sack_read_block
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_cache_sack_read_block @ 0x1801f7330 */

ulonglong shader_cache_sack_read_block(ulonglong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  BOOL BVar6;
  ulonglong uVar7;
  char *pcVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  int iVar11;
  ulonglong uVar12;
  HANDLE hFile;
  DWORD nNumberOfBytesToRead;
  ulonglong local_res8;
  LARGE_INTEGER local_res10;
  HANDLE local_70 [2];
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  undefined8 local_48;
  
  uVar12 = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  local_50 = 0;
  local_res8 = param_1;
  if ((param_4 == 0) || (*(longlong *)(param_4 + 0x328) == 0)) {
    shader_get_base_path(&local_60,param_3);
  }
  else {
    uVar5 = *(uint *)(param_4 + 0x2e0);
    if (*(longlong *)(param_4 + 0x2d8) == 0) {
LAB_1801f73e6:
      if (uVar5 != 0) {
        memcpy(local_58,*(void **)(param_4 + 0x2d8),(ulonglong)uVar5);
      }
    }
    else if (uVar5 != 0) {
      uVar3 = uVar5 + 1;
      if ((int)(uVar5 + 1) < 0x10) {
        uVar3 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_58 = 0;
      uVar4 = FUN_18074b310(local_58);
      local_48 = CONCAT44(local_48._4_4_,uVar4);
      goto LAB_1801f73e6;
    }
    if (local_58 != (undefined1 *)0x0) {
      local_58[uVar5] = 0;
    }
    local_48 = CONCAT44(*(undefined4 *)(param_4 + 0x2ec),(uint)local_48);
    local_50 = uVar5;
  }
  iVar11 = local_50 + 0x1c;
  if (iVar11 != 0) {
    uVar5 = local_50 + 0x1d;
    if (local_58 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar5 <= (uint)local_48) goto LAB_1801f748f;
      local_58 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar5,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_58);
    local_48 = CONCAT44(local_48._4_4_,uVar4);
  }
LAB_1801f748f:
  uVar2 = s_compressed_shader_cache_sack_180af02d0._12_4_;
  uVar1 = s_compressed_shader_cache_sack_180af02d0._8_4_;
  uVar4 = s_compressed_shader_cache_sack_180af02d0._4_4_;
  pcVar8 = local_58 + local_50;
  *(undefined4 *)pcVar8 = s_compressed_shader_cache_sack_180af02d0._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar4;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined8 *)(pcVar8 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
  *(undefined4 *)(pcVar8 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
  pcVar8[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
  local_70[0] = (HANDLE)0xffffffffffffffff;
  puVar10 = &DAT_180a6d643;
  if (local_58 != (undefined1 *)0x0) {
    puVar10 = local_58;
  }
  local_50 = iVar11;
  FUN_180737e80(local_70,puVar10,5,0x104);
  hFile = local_70[0];
  SetFilePointerEx(local_70[0],*(LARGE_INTEGER *)(param_2 + 8),&local_res10,0);
  if (*(int *)(param_2 + 0x10) == 0) {
    iVar11 = 0;
    uVar7 = uVar12;
  }
  else {
    uVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_2 + 0x10),3);
    iVar11 = *(int *)(param_2 + 0x10);
  }
  if (iVar11 != 0) {
    do {
      uVar9 = (longlong)iVar11 - uVar12;
      nNumberOfBytesToRead = 0x1000000;
      if (uVar9 < 0x1000000) {
        nNumberOfBytesToRead = (DWORD)uVar9;
      }
      local_res8 = local_res8 & 0xffffffff00000000;
      BVar6 = ReadFile(hFile,(LPVOID)(uVar12 + uVar7),nNumberOfBytesToRead,(LPDWORD)&local_res8,
                       (LPOVERLAPPED)0x0);
    } while (((BVar6 != 0) && ((int)local_res8 != 0)) &&
            (uVar12 = uVar12 + (local_res8 & 0xffffffff), uVar12 < (ulonglong)(longlong)iVar11));
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_70[0]);
    hFile = (HANDLE)0xffffffffffffffff;
    local_70[0] = (HANDLE)0xffffffffffffffff;
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_70[0]);
    local_70[0] = (HANDLE)0xffffffffffffffff;
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar7;
}




// Function: shader_mapping_id_lookup
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_mapping_id_lookup @ 0x1801f7610 */

undefined4 *
shader_mapping_id_lookup(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  PSRWLOCK SRWLock;
  longlong local_res8;
  undefined4 *local_res10;
  undefined4 uVar4;
  undefined8 uVar5;
  PSRWLOCK pRVar6;
  undefined1 uVar7;
  
  lVar2 = DAT_180d95e90;
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  SRWLock = (PSRWLOCK)(*(longlong *)(DAT_180d95e90 + 0x50) + 0x368);
  uVar7 = 1;
  local_res8 = param_1;
  local_res10 = param_2;
  pRVar6 = SRWLock;
  AcquireSRWLockShared(SRWLock);
  FUN_180219c80(*(undefined8 *)(*(longlong *)(lVar2 + 0x50) + 800),&local_res8,param_3,param_4,uVar4
                ,uVar5,pRVar6,uVar7);
  if (local_res8 == *(longlong *)(*(longlong *)(lVar2 + 0x50) + 800)) {
    for (lVar3 = *(longlong *)(lVar2 + 0x60); lVar3 != lVar2 + 0x58; lVar3 = FUN_180772760(lVar3)) {
      FUN_180219c80(*(undefined8 *)(*(longlong *)(lVar3 + 0x40) + 0x328),&local_res8,param_3,param_4
                    ,uVar4,uVar5,pRVar6,uVar7);
      if (local_res8 != *(longlong *)(*(longlong *)(lVar3 + 0x40) + 0x328)) {
        *param_2 = *(undefined4 *)(local_res8 + 0x34);
        plVar1 = *(longlong **)(lVar3 + 0x40);
        *(longlong **)(param_2 + 2) = plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))();
        }
        goto LAB_1801f7720;
      }
    }
    *param_2 = 0xffffffff;
    *(undefined8 *)(param_2 + 2) = 0;
  }
  else {
    *param_2 = *(undefined4 *)(local_res8 + 0x34);
    plVar1 = *(longlong **)(lVar2 + 0x50);
    *(longlong **)(param_2 + 2) = plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
  }
LAB_1801f7720:
  ReleaseSRWLockShared(SRWLock);
  return param_2;
}




// Function: shader_load_root
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_load_root @ 0x1801f7780 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_load_root(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined ***pppuVar12;
  undefined1 *puVar13;
  longlong lVar14;
  uint uVar15;
  undefined1 auStack_3198 [32];
  longlong local_3178;
  longlong local_3170;
  longlong *local_3168;
  undefined **local_3158;
  undefined1 *local_3150;
  uint local_3148;
  undefined8 local_3140;
  undefined **local_3138;
  undefined1 *local_3130;
  uint local_3128;
  uint local_3120;
  undefined4 local_311c;
  undefined **local_3118;
  longlong local_3110;
  uint local_3108;
  ulonglong local_3100;
  undefined **local_30f8;
  longlong local_30f0;
  undefined4 local_30e0;
  undefined8 local_30d8;
  longlong local_30d0;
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
  
  local_30 = 0x1801f779b;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3198;
  lVar14 = DAT_180d95e90 + 1000;
  local_30d0 = lVar14;
  iVar5 = _Mtx_lock(lVar14);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_3118 = rglVarString::vftable;
  local_3100 = 0;
  local_3110 = 0;
  local_3108 = 0;
  shader_get_core_shaders_path(&local_3118,param_2[4]);
  iVar5 = local_3108 + 0xf;
  FUN_180722b50(&local_3118,iVar5);
  uVar3 = s_MissingEffects__180af0578._12_4_;
  uVar2 = s_MissingEffects__180af0578._8_4_;
  uVar7 = s_MissingEffects__180af0578._4_4_;
  pcVar8 = (char *)((ulonglong)local_3108 + local_3110);
  *(undefined4 *)pcVar8 = s_MissingEffects__180af0578._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar7;
  *(undefined4 *)(pcVar8 + 8) = uVar2;
  *(undefined4 *)(pcVar8 + 0xc) = uVar3;
  if (param_2[4] == 0) {
    pppuVar12 = &local_3118;
  }
  else {
    pppuVar12 = (undefined ***)(param_2[4] + 0x2b0);
  }
  local_3108 = iVar5;
  FUN_180722e70(&local_3138,pppuVar12);
  FUN_1807279a0(&local_3138,1);
  if (param_2[4] != 0) {
    uVar15 = local_3128 + 0x10;
    if (uVar15 != 0) {
      uVar6 = local_3128 + 0x11;
      if (local_3130 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        local_3130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *local_3130 = 0;
      }
      else {
        if (uVar6 <= local_3120) goto LAB_1801f78f7;
        local_3178 = CONCAT71(local_3178._1_7_,0x13);
        local_3130 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3130,uVar6,0x10);
      }
      local_3120 = FUN_18074b310(local_3130);
    }
LAB_1801f78f7:
    uVar3 = s__MissingEffects__180af0550._12_4_;
    uVar2 = s__MissingEffects__180af0550._8_4_;
    uVar7 = s__MissingEffects__180af0550._4_4_;
    pcVar8 = local_3130 + local_3128;
    *(undefined4 *)pcVar8 = s__MissingEffects__180af0550._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar7;
    *(undefined4 *)(pcVar8 + 8) = uVar2;
    *(undefined4 *)(pcVar8 + 0xc) = uVar3;
    pcVar8[0x10] = s__MissingEffects__180af0550[0x10];
    local_3128 = uVar15;
  }
  FUN_1807279a0(&local_3138,1);
  lVar1 = *param_2;
  local_3158 = rglVarString::vftable;
  local_3140 = 0;
  local_3150 = (undefined1 *)0x0;
  local_3148 = 0;
  if (local_3128 == 0) {
LAB_1801f79c4:
    if (local_3130 != (undefined1 *)0x0) {
      local_3148 = 0;
      if (local_3150 != (undefined1 *)0x0) {
        *local_3150 = 0;
      }
      local_3140 = local_3140 & 0xffffffff;
    }
  }
  else {
    iVar5 = local_3128 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_3150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_3150 = 0;
    uVar7 = FUN_18074b310(local_3150);
    local_3140 = CONCAT44(local_3140._4_4_,uVar7);
    if (local_3128 == 0) goto LAB_1801f79c4;
    memcpy(local_3150,local_3130,(ulonglong)(local_3128 + 1));
    local_3148 = local_3128;
    local_3140 = CONCAT44(local_311c,(uint)local_3140);
  }
  local_3170 = param_2[1];
  local_3178 = CONCAT44(local_3178._4_4_,(int)param_2[2]);
  local_3168 = param_2;
  lVar9 = FUN_180201eb0((int)param_2[2],&local_30f8,*param_2 + 0x10,
                        *(undefined2 *)((longlong)param_2 + 0x14));
  if (*(int *)(lVar9 + 0x10) < 1) goto LAB_1801f7aae;
  uVar15 = local_3148 + *(int *)(lVar9 + 0x10);
  if (uVar15 != 0) {
    uVar6 = uVar15 + 1;
    if (local_3150 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_3150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_3150 = 0;
    }
    else {
      if (uVar6 <= (uint)local_3140) goto LAB_1801f7a88;
      local_3178 = CONCAT71(local_3178._1_7_,0x13);
      local_3150 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3150,uVar6,0x10);
    }
    uVar7 = FUN_18074b310(local_3150);
    local_3140 = CONCAT44(local_3140._4_4_,uVar7);
  }
LAB_1801f7a88:
  memcpy(local_3150 + local_3148,*(void **)(lVar9 + 8),(longlong)(*(int *)(lVar9 + 0x10) + 1));
  local_3148 = uVar15;
LAB_1801f7aae:
  local_30f8 = rglVarString::vftable;
  if (local_30f0 != 0) {
    FUN_18074b280();
  }
  local_30f0 = 0;
  local_30e0 = 0;
  local_30f8 = rglString_base::vftable;
  FUN_180723470(&local_3158,&DAT_180ae9710);
  cVar4 = FUN_18071fdd0(&local_3158);
  if (cVar4 == '\0') {
    local_30c8 = 0;
    uStack_30c0 = 0;
    local_30a8 = 0;
    local_30a0 = 0;
    local_3098 = (undefined8 *)0x0;
    local_3088 = 0;
    local_3068 = local_3050;
    local_3060 = local_3050;
    local_3058 = &local_50;
    local_50 = &LAB_18005e2c0;
    local_48 = pool_allocator_free;
    puVar10 = (undefined8 *)xml_out_of_memory(&local_3068,0x60);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[4] = 0;
    *(undefined4 *)(puVar10 + 5) = 1;
    puVar10[6] = 0;
    puVar10[8] = 0;
    pcVar8 = "root";
    do {
      pcVar11 = pcVar8;
      pcVar8 = pcVar11 + 1;
    } while (*pcVar8 != '\0');
    *puVar10 = &DAT_180ae39dc;
    pcVar11 = pcVar11 + -0x180ae39db;
    puVar10[2] = pcVar11;
    local_3178 = lVar1;
    shader_parse_material_metadata(pcVar11,puVar10,&local_30c8,param_2);
    if (local_3098 == (undefined8 *)0x0) {
      puVar10[10] = 0;
      local_3098 = puVar10;
    }
    else {
      puVar10[10] = local_3090;
      local_3090[0xb] = puVar10;
    }
    puVar10[4] = &local_30c8;
    puVar10[0xb] = 0;
    puVar13 = &DAT_180a6d643;
    if (local_3150 != (undefined1 *)0x0) {
      puVar13 = local_3150;
    }
    local_3090 = puVar10;
    xml_write_file_error(&local_30c8,puVar13);
    for (; local_3098 != (undefined8 *)0x0; local_3098 = (undefined8 *)local_3098[0xb]) {
      local_3098[4] = 0;
    }
    local_3098 = (undefined8 *)0x0;
    for (; local_3088 != 0; local_3088 = *(longlong *)(local_3088 + 0x30)) {
      *(undefined8 *)(local_3088 + 0x20) = 0;
    }
    local_3088 = 0;
    memory_pool_clear(&local_3068);
    _DAT_180e57abc = _DAT_180e57abc + 1;
    memory_pool_clear(&local_3068);
  }
  local_3158 = rglVarString::vftable;
  if (local_3150 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3150 = (undefined1 *)0x0;
  local_3140 = local_3140 & 0xffffffff00000000;
  local_3158 = rglString_base::vftable;
  local_3138 = rglVarString::vftable;
  if (local_3130 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3130 = (undefined1 *)0x0;
  local_3120 = 0;
  local_3138 = rglString_base::vftable;
  local_3118 = rglVarString::vftable;
  if (local_3110 != 0) {
    FUN_18074b280(local_3110);
  }
  local_3110 = 0;
  local_3100 = local_3100 & 0xffffffff00000000;
  local_3118 = rglString_base::vftable;
  iVar5 = _Mtx_unlock(lVar14);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




// Function: shader_parse_material_metadata
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_parse_material_metadata @ 0x1801f7d10 */

void shader_parse_material_metadata(undefined8 param_1,longlong param_2,longlong param_3,undefined8 *param_4,
                  longlong param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong *plVar5;
  char *pcVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  undefined **local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  lVar1 = param_3 + 0x60;
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x38,param_3,param_4,0xfffffffffffffffe);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  pcVar6 = "version";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = "version";
  puVar2[2] = pcVar4 + -0x180ae39ff;
  pcVar6 = "1.0";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  puVar2[1] = &DAT_180ae3a08;
  puVar2[3] = pcVar4 + -0x180ae3a07;
  if (*(longlong *)(param_2 + 0x40) == 0) {
    puVar2[5] = 0;
    *(undefined8 **)(param_2 + 0x40) = puVar2;
  }
  else {
    puVar2[5] = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 **)(*(longlong *)(param_2 + 0x48) + 0x30) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x48) = puVar2;
  puVar2[4] = param_2;
  puVar2[6] = 0;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_5 + 0x18) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_5 + 0x18);
  }
  FUN_18072ca40(param_3,param_2,"shader_name",puVar10);
  FUN_18072b560(param_3,param_2,"node_season_data_combined",*(undefined4 *)(param_4 + 0x14));
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar6 = "system_flags";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = "system_flags";
  puVar2[2] = pcVar4 + -0x180af05cf;
  uVar7 = 1;
  puVar12 = &DAT_180d00a48;
  lVar13 = 0x20;
  do {
    if ((*(uint *)(param_4 + 2) & uVar7) != 0) {
      puVar3 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 1;
      puVar3[6] = 0;
      puVar3[8] = 0;
      pcVar6 = "system_flag";
      do {
        pcVar4 = pcVar6;
        pcVar6 = pcVar4 + 1;
      } while (*pcVar6 != '\0');
      *puVar3 = "system_flag";
      puVar3[2] = pcVar4 + -0x180af0587;
      puVar10 = &DAT_180a6d643;
      if ((undefined1 *)*puVar12 != (undefined1 *)0x0) {
        puVar10 = (undefined1 *)*puVar12;
      }
      FUN_18072ca40(param_3,puVar3,&DAT_180ae5f90,puVar10);
      if (puVar2[6] == 0) {
        puVar3[10] = 0;
        puVar2[6] = puVar3;
      }
      else {
        puVar3[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar3;
      }
      puVar2[7] = puVar3;
      puVar3[4] = puVar2;
      puVar3[0xb] = 0;
    }
    uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
    puVar12 = puVar12 + 0xb;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  if (*(longlong *)(param_2 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_2 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 **)(*(longlong *)(param_2 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x38) = puVar2;
  puVar2[4] = param_2;
  puVar2[0xb] = 0;
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar6 = "material_flags";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = "material_flags";
  puVar2[2] = pcVar4 + -0x180af0597;
  plVar5 = (longlong *)FUN_18027da10(*param_4);
  iVar11 = 0;
  lVar13 = *plVar5;
  lVar14 = plVar5[1] - lVar13 >> 0x3f;
  if ((plVar5[1] - lVar13) / 0x60 + lVar14 != lVar14) {
    uVar8 = 1;
    lVar14 = 0;
    do {
      if ((param_4[1] & uVar8) != 0) {
        puVar12 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[4] = 0;
        *(undefined4 *)(puVar12 + 5) = 1;
        puVar12[6] = 0;
        puVar12[8] = 0;
        pcVar6 = "material_flag";
        do {
          pcVar4 = pcVar6;
          pcVar6 = pcVar4 + 1;
        } while (*pcVar6 != '\0');
        *puVar12 = "material_flag";
        puVar12[2] = pcVar4 + -0x180af05df;
        puVar10 = *(undefined1 **)(lVar14 + 8 + *plVar5);
        puVar9 = &DAT_180a6d643;
        if (puVar10 != (undefined1 *)0x0) {
          puVar9 = puVar10;
        }
        FUN_18072ca40(param_3,puVar12,&DAT_180ae5f90,puVar9);
        if (puVar2[6] == 0) {
          puVar12[10] = 0;
          puVar2[6] = puVar12;
        }
        else {
          puVar12[10] = puVar2[7];
          *(undefined8 **)(puVar2[7] + 0x58) = puVar12;
        }
        puVar2[7] = puVar12;
        puVar12[4] = puVar2;
        puVar12[0xb] = 0;
        lVar13 = *plVar5;
      }
      iVar11 = iVar11 + 1;
      uVar8 = uVar8 << 1 | (ulonglong)((longlong)uVar8 < 0);
      lVar14 = lVar14 + 0x60;
    } while ((ulonglong)(longlong)iVar11 < (ulonglong)((plVar5[1] - lVar13) / 0x60));
  }
  if (*(longlong *)(param_2 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_2 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 **)(*(longlong *)(param_2 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x38) = puVar2;
  puVar2[4] = param_2;
  puVar2[0xb] = 0;
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar6 = "vdecl";
  do {
    pcVar4 = pcVar6;
    pcVar6 = pcVar4 + 1;
  } while (*pcVar6 != '\0');
  *puVar2 = &DAT_180af05f0;
  puVar2[2] = pcVar4 + -0x180af05ef;
  local_50 = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  if (*(ushort *)((longlong)param_4 + 0x14) < 0xc) {
    shader_vdecl_name_get();
  }
  else {
    (*(code *)rglVarString::vftable[2])(&local_60,"VDECL_REGULAR");
  }
  puVar10 = &DAT_180a6d643;
  if (local_58 != (undefined1 *)0x0) {
    puVar10 = local_58;
  }
  FUN_18072ca40(param_3,puVar2,&DAT_180ae5f90,puVar10);
  if (*(longlong *)(param_2 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_2 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 **)(*(longlong *)(param_2 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_2 + 0x38) = puVar2;
  puVar2[4] = param_2;
  puVar2[0xb] = 0;
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_vdecl_name_get
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_vdecl_name_get @ 0x1801f8270 */

void shader_vdecl_name_get(longlong *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001801f828c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&DAT_1801f8308 + (longlong)param_2 * 4) + 0x180000000))
            (param_1,(code *)((ulonglong)*(uint *)(&DAT_1801f8308 + (longlong)param_2 * 4) +
                             0x180000000),*(undefined8 *)(*param_1 + 0x10));
  return;
}




// Function: shader_compile_cache_reset
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_compile_cache_reset @ 0x1801f8340 */

undefined8 shader_compile_cache_reset(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  undefined **local_158;
  undefined1 *local_150;
  uint local_148;
  undefined8 local_140;
  undefined **local_138;
  undefined4 *local_130;
  undefined4 local_128;
  ulonglong local_120;
  undefined **local_118;
  undefined4 *local_110;
  undefined4 local_108;
  ulonglong local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  undefined **local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  ulonglong local_c0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined **local_58;
  longlong local_50;
  undefined4 local_40;
  undefined8 local_38;
  
  lVar5 = DAT_180d95e90;
  local_38 = 0xfffffffffffffffe;
  lVar11 = 0;
  lVar12 = 6;
  do {
    FUN_180210d00(*(longlong *)(lVar5 + 0x50) + 0x10 + lVar11);
    lVar11 = lVar11 + 0x70;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  lVar11 = *(longlong *)(*(longlong *)(lVar5 + 0x50) + 0x318);
  LOCK();
  *(undefined8 *)(lVar11 + 8) = 0;
  UNLOCK();
  *(undefined4 *)(lVar11 + 0x10) = 0;
  lVar11 = *(longlong *)(*(longlong *)(lVar5 + 0x50) + 800);
  *(longlong *)lVar11 = lVar11;
  *(longlong *)(lVar11 + 8) = lVar11;
  *(undefined8 *)(lVar11 + 0x10) = 0;
  *(undefined1 *)(lVar11 + 0x18) = 0;
  *(undefined8 *)(lVar11 + 0x20) = 0;
  linked_list_clear(*(longlong *)(lVar5 + 0x50) + 0x330);
  FUN_180220320(*(longlong *)(lVar5 + 0x50) + 0x10);
  FUN_180220320(*(longlong *)(lVar5 + 0x50) + 0x80);
  FUN_180220320(*(longlong *)(lVar5 + 0x50) + 0x1d0);
  FUN_180220320(*(longlong *)(lVar5 + 0x50) + 0x240);
  FUN_180220320(*(longlong *)(lVar5 + 0x50) + 0xf0);
  FUN_180220320(*(longlong *)(lVar5 + 0x50) + 0x160);
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = (undefined1 *)0x0;
  local_148 = 0;
  lVar11 = get_shaders_path(&local_58);
  uVar1 = *(uint *)(lVar11 + 0x10);
  puVar8 = *(undefined1 **)(lVar11 + 8);
  uVar2 = *(uint *)(lVar11 + 0x18);
  local_140 = *(undefined8 *)(lVar11 + 0x18);
  *(undefined4 *)(lVar11 + 0x10) = 0;
  *(undefined8 *)(lVar11 + 8) = 0;
  *(undefined8 *)(lVar11 + 0x18) = 0;
  local_58 = rglVarString::vftable;
  local_150 = puVar8;
  local_148 = uVar1;
  if (local_50 != 0) {
    FUN_18074b280();
  }
  local_50 = 0;
  local_40 = 0;
  local_58 = rglString_base::vftable;
  if (uVar1 + 0x12 != 0) {
    uVar6 = uVar1 + 0x13;
    if (puVar8 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar8 = 0;
    }
    else {
      if (uVar6 <= uVar2) goto LAB_1801f8543;
      puVar8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar8,uVar6,0x10,0x13);
    }
    local_150 = puVar8;
    uVar7 = FUN_18074b310(puVar8);
    local_140 = CONCAT44(local_140._4_4_,uVar7);
  }
LAB_1801f8543:
  uVar4 = s_CoreShaders_D3D11__180af0458._12_4_;
  uVar3 = s_CoreShaders_D3D11__180af0458._8_4_;
  uVar7 = s_CoreShaders_D3D11__180af0458._4_4_;
  pcVar10 = puVar8 + uVar1;
  *(undefined4 *)pcVar10 = s_CoreShaders_D3D11__180af0458._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar7;
  *(undefined4 *)(pcVar10 + 8) = uVar3;
  *(undefined4 *)(pcVar10 + 0xc) = uVar4;
  *(undefined2 *)(puVar8 + (ulonglong)uVar1 + 0x10) = s_CoreShaders_D3D11__180af0458._16_2_;
  puVar8[(ulonglong)uVar1 + 0x12] = s_CoreShaders_D3D11__180af0458[0x12];
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = 0;
  local_68 = 0;
  local_148 = uVar1 + 0x12;
  shader_get_base_path(&local_78,0);
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (undefined4 *)0x0;
  local_128 = 0;
  puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar9 = 0;
  local_130 = puVar9;
  uVar7 = FUN_18074b310(puVar9);
  local_120 = CONCAT44(local_120._4_4_,uVar7);
  *puVar9 = DAT_180aeefb0;
  *(undefined2 *)(puVar9 + 1) = DAT_180aeefb4;
  local_128 = 5;
  remove_all_files_with_extension(&local_158,&local_138);
  local_138 = rglVarString::vftable;
  if (local_130 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_130 = (undefined4 *)0x0;
  local_120 = local_120 & 0xffffffff00000000;
  local_138 = rglString_base::vftable;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (undefined4 *)0x0;
  local_108 = 0;
  puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar9 = 0;
  local_110 = puVar9;
  uVar7 = FUN_18074b310(puVar9);
  local_100 = CONCAT44(local_100._4_4_,uVar7);
  *puVar9 = DAT_180adf67c;
  *(undefined1 *)(puVar9 + 1) = DAT_180adf680;
  local_108 = 4;
  remove_all_files_with_extension(&local_158,&local_118);
  local_118 = rglVarString::vftable;
  if (local_110 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_110 = (undefined4 *)0x0;
  local_100 = local_100 & 0xffffffff00000000;
  local_118 = rglString_base::vftable;
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = (char *)0x0;
  local_e8 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_f0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  local_e0 = CONCAT44(local_e0._4_4_,uVar7);
  *(undefined4 *)pcVar10 = s__sack_180aeefa8._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s__sack_180aeefa8._4_2_;
  local_e8 = 5;
  remove_all_files_with_extension(&local_158,&local_f8);
  local_f8 = rglVarString::vftable;
  if (local_f0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_f0 = (char *)0x0;
  local_e0 = local_e0 & 0xffffffff00000000;
  local_f8 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (undefined4 *)0x0;
  local_c8 = 0;
  puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar9 = 0;
  local_d0 = puVar9;
  uVar7 = FUN_18074b310(puVar9);
  local_c0 = CONCAT44(local_c0._4_4_,uVar7);
  *puVar9 = DAT_180aee940;
  *(undefined1 *)(puVar9 + 1) = DAT_180aee944;
  local_c8 = 4;
  remove_all_files_with_extension(&local_158,&local_d8);
  local_d8 = rglVarString::vftable;
  if (local_d0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_d0 = (undefined4 *)0x0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_b0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  local_a0 = CONCAT44(local_a0._4_4_,uVar7);
  *(undefined4 *)pcVar10 = s__sack_180aeefa8._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s__sack_180aeefa8._4_2_;
  local_a8 = 5;
  remove_all_files_with_extension(&local_78,&local_b8);
  local_b8 = rglVarString::vftable;
  if (local_b0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_b0 = (char *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_90 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  local_80 = CONCAT44(local_80._4_4_,uVar7);
  *(undefined8 *)pcVar10 = s__changeset_180af02b8._0_8_;
  *(undefined2 *)(pcVar10 + 8) = s__changeset_180af02b8._8_2_;
  pcVar10[10] = s__changeset_180af02b8[10];
  local_88 = 10;
  remove_all_files_with_extension(&local_158,&local_98);
  local_98 = rglVarString::vftable;
  if (local_90 != (char *)0x0) {
    FUN_18074b280();
  }
  local_90 = (char *)0x0;
  local_80 = local_80 & 0xffffffff00000000;
  local_98 = rglString_base::vftable;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x50) + 0x78) = 0xffffffff;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x50) + 0xe8) = 0xffffffff;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x50) + 0x2a8) = 0xffffffff;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x50) + 0x238) = 0xffffffff;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x50) + 0x158) = 0xffffffff;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x50) + 0x1c8) = 0xffffffff;
  local_78 = rglVarString::vftable;
  if (local_70 != 0) {
    FUN_18074b280();
  }
  local_70 = 0;
  local_60 = local_60 & 0xffffffff00000000;
  local_78 = rglString_base::vftable;
  local_158 = rglVarString::vftable;
  if (local_150 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return 1;
}




// Function: shader_instance_find_or_create
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_instance_find_or_create @ 0x1801f89c0 */

undefined8
shader_instance_find_or_create(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
             longlong *param_5,undefined4 *param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_res18 [2];
  longlong *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined **local_38;
  longlong local_30;
  
  uVar5 = 0xfffffffffffffffe;
  local_res18[0] = param_3;
  plVar3 = param_5;
  puVar4 = param_6;
  shader_profile_name_parse();
  lVar1 = *param_5;
  if (lVar1 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_180722d50(&local_38,lVar1 + 0x10);
    lVar2 = FUN_1802f0270(DAT_180d91db8 + 0xac0,&local_38);
    if (lVar2 == 0) {
      lVar2 = crash_write_dump(DAT_180d9d9a8,0x50,0x10,3,plVar3,puVar4,uVar5);
      *(undefined4 *)(lVar2 + 0x20) = 0x3f800000;
      *(undefined8 *)(lVar2 + 0x24) = 0x40000000;
      *(undefined4 *)(lVar2 + 0x2c) = 3;
      *(undefined8 *)(lVar2 + 0x10) = 1;
      *(undefined8 **)(lVar2 + 8) = &DAT_180cea000;
      *(undefined8 *)(lVar2 + 0x18) = 0;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      local_res18[0] = lVar2;
      FUN_180722d50(lVar2 + 0x30,&local_38);
      *(longlong *)(lVar1 + 0x15b8) = lVar2;
      FUN_1802f0440(DAT_180d91db8 + 0xac0,lVar2);
    }
    AcquireSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
    local_48 = *param_6;
    uStack_44 = param_6[1];
    uStack_40 = param_6[2];
    uStack_3c = param_6[3];
    uVar5 = FUN_1802dd150(lVar2,&local_48,local_res18,1);
    ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
    local_38 = rglVarString::vftable;
    if (local_30 != 0) {
      FUN_18074b280();
    }
  }
  return uVar5;
}




// Function: shader_profile_name_parse
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_profile_name_parse @ 0x1801f8b60 */

void shader_profile_name_parse(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                  longlong *param_5,undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  int local_98;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res18[0] = param_3;
  uVar9 = FUN_180722d50(&local_a8);
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  iVar5 = shader_stage_from_name(uVar9,&local_a8,&local_c8);
  FUN_1807250f0(&local_a8,&local_80,iVar5,iVar5 + 2);
  if (local_70 == 2) {
    if (((*local_78 == DAT_180ae4ab8) && (local_78[1] == DAT_180ae4ab9)) &&
       (local_78[2] == DAT_180ae4aba)) {
      *param_4 = 0;
    }
    if (((*local_78 == DAT_180ae4ac0) && (local_78[1] == DAT_180ae4ac1)) &&
       (local_78[2] == DAT_180ae4ac2)) {
      *param_4 = 1;
    }
    if (((*local_78 == DAT_180ae4ac8) && (local_78[1] == DAT_180ae4ac9)) &&
       (local_78[2] == DAT_180ae4aca)) {
      *param_4 = 3;
    }
    if (((*local_78 == DAT_180ae4ac4) && (local_78[1] == DAT_180ae4ac5)) &&
       (local_78[2] == DAT_180ae4ac6)) {
      *param_4 = 2;
    }
    if (((*local_78 == DAT_180ae4acc) && (local_78[1] == DAT_180ae4acd)) &&
       (local_78[2] == DAT_180ae4ace)) {
      *param_4 = 4;
    }
  }
  FUN_180723dd0(&local_a8);
  puVar2 = local_c0;
  if (local_98 != 0) {
    local_60 = (undefined8 *)0x0;
    puStack_58 = (undefined8 *)0x0;
    local_50 = 0;
    local_48 = 3;
    if (local_a0 != 0) {
      string_split_by_delimiters(&local_a8,&local_60,&DAT_180adec70);
    }
    puVar4 = puStack_58;
    puVar3 = local_60;
    puVar1 = puVar3;
    if (((longlong)puStack_58 - (longlong)local_60 & 0xffffffffffffffe0U) == 0x60) {
      puVar8 = &DAT_180a6d643;
      if (puVar2 != (undefined1 *)0x0) {
        puVar8 = puVar2;
      }
      lVar6 = FUN_1802f0fd0(DAT_180d91db8 + 0x138,puVar8);
      if (lVar6 != 0) {
        *param_5 = lVar6;
        pcVar7 = "";
        if ((char *)puVar3[1] != (char *)0x0) {
          pcVar7 = (char *)puVar3[1];
        }
        sscanf(pcVar7,"%u",&local_res8);
        pcVar7 = "";
        if ((char *)puVar3[5] != (char *)0x0) {
          pcVar7 = (char *)puVar3[5];
        }
        sscanf(pcVar7,"%llu",&local_88);
        pcVar7 = "";
        if ((char *)puVar3[9] != (char *)0x0) {
          pcVar7 = (char *)puVar3[9];
        }
        sscanf(pcVar7,"%d",local_res18);
        *(undefined2 *)((longlong)param_6 + 0xc) = (undefined2)local_res18[0];
        *param_6 = local_88;
        *(undefined4 *)(param_6 + 1) = (undefined4)local_res8;
      }
    }
    for (; puVar1 != puVar4; puVar1 = puVar1 + 4) {
      (**(code **)*puVar1)(puVar1,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
  }
  local_80 = rglVarString::vftable;
  if (local_78 != (char *)0x0) {
    FUN_18074b280();
  }
  local_78 = (char *)0x0;
  local_68 = 0;
  local_80 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  if (puVar2 != (undefined1 *)0x0) {
    FUN_18074b280(puVar2);
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_compile_entry_points
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_compile_entry_points @ 0x1801f8e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_entry_points(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  char *pcVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *_Src;
  bool bVar10;
  undefined1 auStack_598 [32];
  undefined4 local_578;
  undefined **local_570;
  undefined4 *local_568;
  undefined4 local_560;
  ulonglong local_558;
  undefined8 local_550;
  longlong *local_548;
  undefined1 local_538 [96];
  undefined1 local_4d8 [32];
  longlong local_4b8 [4];
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined1 local_48c;
  undefined1 local_488 [96];
  undefined1 local_428 [32];
  longlong local_408 [4];
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined1 local_3dc;
  undefined1 local_3d8 [96];
  undefined1 local_378 [32];
  longlong local_358 [4];
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined1 local_32c;
  undefined1 local_328 [96];
  undefined1 local_2c8 [32];
  longlong local_2a8 [4];
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined1 local_27c;
  undefined1 local_278 [96];
  undefined1 local_218 [32];
  longlong local_1f8 [4];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined1 local_1c8 [96];
  undefined1 local_168 [32];
  longlong local_148 [4];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [24];
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_550 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_598;
  local_578 = 0;
  local_570 = rglVarString::vftable;
  local_558 = 0;
  local_568 = (undefined4 *)0x0;
  local_560 = 0;
  local_548 = param_3;
  puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar4 = 0;
  local_568 = puVar4;
  uVar2 = FUN_18074b310(puVar4);
  local_558 = CONCAT44(local_558._4_4_,uVar2);
  *puVar4 = DAT_180af06c4;
  *(undefined1 *)(puVar4 + 1) = DAT_180af06c8;
  local_560 = 4;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0;
  strcpy_s(local_d0,0x80,"");
  local_118 = rglConstString<16>::vftable;
  local_110 = local_100;
  local_100[0] = '\0';
  local_108 = 6;
  strcpy_s(local_100,0x10,"$BASE/");
  local_578 = 1;
  pcVar6 = "";
  if (local_110 != (char *)0x0) {
    pcVar6 = local_110;
  }
  (*(code *)local_e8[2])(&local_e8,pcVar6);
  uVar1 = s_Shaders_Sources__180af0718._8_8_;
  local_578 = 0;
  local_118 = rglString_base::vftable;
  uVar7 = (ulonglong)local_d8;
  uVar9 = local_d8 + 0x10;
  if (uVar9 < 0x7f) {
    pcVar6 = local_e0 + uVar7;
    *(undefined8 *)pcVar6 = s_Shaders_Sources__180af0718._0_8_;
    *(undefined8 *)(pcVar6 + 8) = uVar1;
    pcVar6[0x10] = s_Shaders_Sources__180af0718[0x10];
    uVar7 = (ulonglong)uVar9;
    local_d8 = uVar9;
  }
  uVar9 = (uint)uVar7;
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(*param_3 + 0x16c0) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(*param_3 + 0x16c0);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (_Src[lVar5] != '\0');
  iVar3 = (int)lVar5;
  if ((0 < iVar3) && (uVar8 = uVar9 + iVar3, uVar8 < 0x7f)) {
    memcpy(local_e0 + uVar7,_Src,(longlong)(iVar3 + 1));
    uVar9 = uVar8;
    local_d8 = uVar8;
  }
  if (uVar9 + 3 < 0x7f) {
    *(undefined4 *)(local_e0 + uVar9) = DAT_180af072c;
    local_d8 = uVar9 + 3;
  }
  pcVar6 = "";
  if (local_e0 != (char *)0x0) {
    pcVar6 = local_e0;
  }
  (**(code **)(param_3[0xc] + 0x10))(param_3 + 0xc,pcVar6);
  uVar9 = *(uint *)(param_3 + 0x15);
  *(byte *)((longlong)param_3 + 0xac) = (byte)(uVar9 >> 2) & 1;
  if ((uVar9 & 1) != 0) {
    resource_desc_copy(local_538,param_3);
    FUN_180722e70(local_4d8,param_3 + 0xc);
    FUN_180722e70(local_4b8,param_3 + 0x10);
    local_498 = (undefined4)param_3[0x14];
    local_494 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_490 = (undefined4)param_3[0x15];
    local_48c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_4b8[0] + 0x10))(local_4b8,"main_vs");
    local_494 = 0;
    FUN_180220290(param_2);
    FUN_180214460(param_2,local_538);
    shader_resource_desc_destruct(local_538);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 4) != 0) {
    resource_desc_copy(local_488,param_3);
    FUN_180722e70(local_428,param_3 + 0xc);
    FUN_180722e70(local_408,param_3 + 0x10);
    local_3e8 = (undefined4)param_3[0x14];
    local_3e4 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_3e0 = (undefined4)param_3[0x15];
    local_3dc = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_408[0] + 0x10))(local_408,"main_hs");
    local_3e4 = 3;
    FUN_180220200(param_2);
    FUN_180214fd0(param_2,local_488);
    shader_resource_desc_destruct(local_488);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 2) != 0) {
    resource_desc_copy(local_3d8,param_3);
    FUN_180722e70(local_378,param_3 + 0xc);
    FUN_180722e70(local_358,param_3 + 0x10);
    local_338 = (undefined4)param_3[0x14];
    local_334 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_330 = (undefined4)param_3[0x15];
    local_32c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_358[0] + 0x10))(local_358,"main_ds");
    local_334 = 2;
    FUN_180220170(param_2);
    FUN_1802166b0(param_2,local_3d8);
    shader_resource_desc_destruct(local_3d8);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 8) != 0) {
    resource_desc_copy(local_328,param_3);
    FUN_180722e70(local_2c8,param_3 + 0xc);
    FUN_180722e70(local_2a8,param_3 + 0x10);
    local_288 = (undefined4)param_3[0x14];
    local_284 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_280 = (undefined4)param_3[0x15];
    local_27c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_2a8[0] + 0x10))(local_2a8,"main_gs");
    local_284 = 5;
    FUN_1802200e0(param_2);
    FUN_180215b40(param_2,local_328);
    shader_resource_desc_destruct(local_328);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 0x10) != 0) {
    resource_desc_copy(local_278,param_3);
    FUN_180722e70(local_218,param_3 + 0xc);
    FUN_180722e70(local_1f8,param_3 + 0x10);
    local_1d8 = (undefined4)param_3[0x14];
    local_1d4 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_1d0 = (undefined4)param_3[0x15];
    local_1cc = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_1f8[0] + 0x10))(local_1f8,"main_ps");
    local_1d4 = 1;
    FUN_180220050(param_2);
    FUN_180217220(param_2,local_278);
    shader_resource_desc_destruct(local_278);
    uVar9 = *(uint *)(param_3 + 0x15);
  }
  if ((uVar9 & 0x20) != 0) {
    resource_desc_copy(local_1c8,param_3);
    FUN_180722e70(local_168,param_3 + 0xc);
    FUN_180722e70(local_148,param_3 + 0x10);
    local_128 = (undefined4)param_3[0x14];
    local_124 = *(undefined4 *)((longlong)param_3 + 0xa4);
    local_120 = (undefined4)param_3[0x15];
    local_11c = *(undefined1 *)((longlong)param_3 + 0xac);
    (**(code **)(local_148[0] + 0x10))(local_148,"main_cs");
    local_124 = 4;
    FUN_18021ffc0(param_2);
    FUN_180219ed0(param_2,local_1c8);
    shader_resource_desc_destruct(local_1c8);
  }
  if ((*(char *)(DAT_180d91cf0 + 0xe8) == '\0') && (*(char *)(DAT_180d95e90 + 9) == '\0')) {
    if ((*(byte *)((longlong)param_2 + 0x39) & 1) == 0) {
      if ((((*(uint *)(param_3 + 0x15) & 1) == 0) || (*(longlong *)(*param_2 + 0x18) != 0)) &&
         (((*(uint *)(param_3 + 0x15) & 0x10) == 0 || (*(longlong *)(param_2[1] + 0x18) != 0)))) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
    }
    else {
      bVar10 = *(longlong *)(param_2[2] + 0x18) != 0;
    }
    LOCK();
    *(bool *)(param_2 + 7) = bVar10;
    UNLOCK();
    local_e8 = rglString_base::vftable;
    local_570 = rglVarString::vftable;
    FUN_18074b280(local_568);
  }
  else {
    local_e8 = rglString_base::vftable;
    local_570 = rglVarString::vftable;
    FUN_18074b280(puVar4);
  }
  local_558 = local_558 & 0xffffffff00000000;
  local_568 = (undefined4 *)0x0;
  local_570 = rglString_base::vftable;
  shader_resource_desc_destruct(param_3);
  return;
}




// Function: shader_resource_desc_destruct
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_resource_desc_destruct @ 0x1801f9630 */

void shader_resource_desc_destruct(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x80) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x80) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x60) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x68) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x60) = rglString_base::vftable;
  resource_desc_destruct(param_1);
  return;
}




// Function: shader_resource_desc_copy
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_resource_desc_copy @ 0x1801f96d0 */

longlong shader_resource_desc_copy(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  resource_desc_copy();
  FUN_180722e70(param_1 + 0x60,param_2 + 0x60,param_3,param_4,uVar1);
  FUN_180722e70(param_1 + 0x80,param_2 + 0x80);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined1 *)(param_1 + 0xac) = *(undefined1 *)(param_2 + 0xac);
  return param_1;
}




// Function: shader_compile_vs_ps
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_compile_vs_ps @ 0x1801f9760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_vs_ps(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  char *pcVar11;
  undefined1 *puVar12;
  int iVar13;
  longlong *plVar14;
  uint uVar15;
  undefined1 auStack_398 [32];
  ulonglong local_378;
  undefined8 local_370;
  longlong *local_368;
  undefined4 local_360;
  undefined4 local_358;
  undefined8 local_350;
  undefined ***local_348;
  undefined1 local_340;
  undefined **local_338;
  undefined1 *local_330;
  uint local_328;
  ulonglong local_320;
  uint local_318;
  undefined8 local_310;
  undefined8 *local_308;
  undefined8 *local_300;
  undefined **local_2f8;
  char *local_2f0;
  uint local_2e8;
  char local_2e0 [16];
  undefined **local_2d0;
  char *local_2c8;
  undefined4 local_2c0;
  char local_2b8 [32];
  undefined **local_298;
  char *local_290;
  undefined4 local_288;
  char local_280 [40];
  undefined **local_258 [68];
  ulonglong local_38;
  
  lVar3 = DAT_180d95e90;
  local_310 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_398;
  uVar15 = 0;
  local_318 = 0;
  plVar14 = (longlong *)(DAT_180d95e90 + 0xa8);
  do {
    local_308 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    local_300 = local_308 + 8;
    *local_300 = rglString_base::vftable;
    local_308[9] = 0;
    *(undefined4 *)(local_308 + 10) = 0;
    *local_300 = rglConstString<128>::vftable;
    local_308[9] = local_308 + 0xb;
    *(undefined4 *)(local_308 + 10) = 0;
    *(undefined1 *)(local_308 + 0xb) = 0;
    LOCK();
    *(undefined1 *)(local_308 + 7) = 0;
    UNLOCK();
    *local_308 = 0;
    local_308[1] = 0;
    local_308[2] = 0;
    local_308[3] = 0;
    local_308[4] = 0;
    local_308[5] = 0;
    *(byte *)((longlong)local_308 + 0x39) = *(byte *)((longlong)local_308 + 0x39) & 0xfc;
    local_308[6] = 0;
    *plVar14 = (longlong)local_308;
    local_2f8 = rglConstString<16>::vftable;
    local_2f0 = local_2e0;
    local_2e0[0] = '\0';
    local_2e8 = 6;
    strcpy_s(local_2e0,0x10,"$BASE/");
    uVar6 = local_318;
    local_318 = local_318 | 1;
    local_338 = rglVarString::vftable;
    local_320 = 0;
    local_330 = (undefined1 *)0x0;
    local_328 = 0;
    if (local_2e8 == 0) {
LAB_1801f9929:
      if ((local_2f0 != (char *)0x0) && (local_328 = 0, local_330 != (undefined1 *)0x0)) {
        *local_330 = 0;
      }
    }
    else {
      uVar4 = local_2e8 + 1;
      if ((int)(local_2e8 + 1) < 0x10) {
        uVar4 = 0x10;
      }
      local_330 = (undefined1 *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,
                                CONCAT71((uint7)(uint3)(local_2e8 >> 8),0x13));
      *local_330 = 0;
      uVar5 = FUN_18074b310(local_330);
      local_320 = CONCAT44(local_320._4_4_,uVar5);
      if ((int)local_2e8 < 1) goto LAB_1801f9929;
      pcVar11 = "";
      if (local_2f0 != (char *)0x0) {
        pcVar11 = local_2f0;
      }
      memcpy(local_330,pcVar11,(longlong)(int)(local_2e8 + 1));
      local_328 = local_2e8;
    }
    local_318 = uVar6 & 0xfffffffe;
    local_2f8 = rglString_base::vftable;
    iVar13 = local_328 + 0x1b;
    if (iVar13 != 0) {
      uVar6 = local_328 + 0x1c;
      if (local_330 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        local_330 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *local_330 = 0;
      }
      else {
        if (uVar6 <= (uint)local_320) goto LAB_1801f99b2;
        local_378 = CONCAT71(local_378._1_7_,0x13);
        local_330 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_330,uVar6,0x10);
      }
      uVar5 = FUN_18074b310(local_330);
      local_320 = CONCAT44(local_320._4_4_,uVar5);
    }
LAB_1801f99b2:
    uVar2 = s_Shaders_Sources_fallback_rs_180af0780._12_4_;
    uVar1 = s_Shaders_Sources_fallback_rs_180af0780._8_4_;
    uVar5 = s_Shaders_Sources_fallback_rs_180af0780._4_4_;
    pcVar11 = local_330 + local_328;
    *(undefined4 *)pcVar11 = s_Shaders_Sources_fallback_rs_180af0780._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar5;
    *(undefined4 *)(pcVar11 + 8) = uVar1;
    *(undefined4 *)(pcVar11 + 0xc) = uVar2;
    *(undefined8 *)(pcVar11 + 0x10) = s_Shaders_Sources_fallback_rs_180af0780._16_8_;
    *(undefined4 *)(pcVar11 + 0x18) = s_Shaders_Sources_fallback_rs_180af0780._24_4_;
    local_328 = iVar13;
    lVar7 = path_expand_base(local_258,&local_338);
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar7 + 8);
    }
    (*(code *)local_338[2])(&local_338,puVar12);
    local_258[0] = rglString_base::vftable;
    if (plVar14[-4] == 0) {
      local_2d0 = rglConstString<32>::vftable;
      local_2c8 = local_2b8;
      local_2b8[0] = '\0';
      local_2c0 = 0;
      strcpy_s(local_2b8,0x20,"");
      local_368 = plVar14 + -3;
      local_340 = 0;
      local_348 = &local_2d0;
      local_350 = 0;
      local_358 = 0;
      local_360 = 0xffffffff;
      local_370 = 0;
      local_378 = local_378 & 0xffffffff00000000;
      lVar7 = shader_get_profile_name(DAT_180d91cf8,&local_338,"main_vs",uVar15 & 0xff);
      plVar14[-4] = lVar7;
      local_2d0 = rglString_base::vftable;
    }
    puVar9 = (undefined8 *)*plVar14;
    puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
    *(undefined2 *)(puVar8 + 8) = 0;
    *(undefined2 *)((longlong)puVar8 + 0x42) = 0x7f;
    puVar8[6] = 0xffffffffffffffff;
    puVar8[7] = 0xffffffffffffffff;
    puVar8[5] = 0xdeadbeef;
    *puVar8 = 0xffffffffffffffff;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 2) = 0;
    puVar8[3] = 0;
    *(undefined4 *)(puVar8 + 4) = 0xffffffff;
    memset(puVar8 + 9,0,0x70);
    *puVar9 = puVar8;
    *(longlong *)(*(longlong *)*plVar14 + 8) = plVar14[-4];
    *(int *)(*(longlong *)*plVar14 + 0x10) = (int)plVar14[-3];
    *(undefined4 *)(*(longlong *)*plVar14 + 4) = 0;
    **(undefined4 **)*plVar14 = 1;
    if (plVar14[-2] == 0) {
      local_298 = rglConstString<32>::vftable;
      local_290 = local_280;
      local_280[0] = '\0';
      local_288 = 0;
      strcpy_s(local_280,0x20,"");
      local_368 = plVar14 + -1;
      local_340 = 0;
      local_350 = 0;
      local_358 = 1;
      local_360 = 0xffffffff;
      local_370 = 0;
      local_378 = local_378 & 0xffffffff00000000;
      local_348 = &local_298;
      lVar7 = shader_get_profile_name(DAT_180d91cf8,&local_338,"main_ps",uVar15 & 0xff);
      plVar14[-2] = lVar7;
      local_298 = rglString_base::vftable;
    }
    lVar7 = *plVar14;
    puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
    *(undefined2 *)(puVar9 + 8) = 0;
    *(undefined2 *)((longlong)puVar9 + 0x42) = 0x7f;
    puVar9[6] = 0xffffffffffffffff;
    puVar9[7] = 0xffffffffffffffff;
    puVar9[5] = 0xdeadbeef;
    *puVar9 = 0xffffffffffffffff;
    puVar9[1] = 0;
    *(undefined4 *)(puVar9 + 2) = 0;
    puVar9[3] = 0;
    *(undefined4 *)(puVar9 + 4) = 0xffffffff;
    memset(puVar9 + 9,0,0x70);
    *(undefined8 **)(lVar7 + 8) = puVar9;
    *(longlong *)(*(longlong *)(*plVar14 + 8) + 8) = plVar14[-2];
    *(int *)(*(longlong *)(*plVar14 + 8) + 0x10) = (int)plVar14[-1];
    *(undefined4 *)(*(longlong *)(*plVar14 + 8) + 4) = 0;
    **(undefined4 **)(*plVar14 + 8) = 1;
    plVar10 = (longlong *)*plVar14;
    lVar7 = *plVar10;
    if ((*(char *)(DAT_180d91cf0 + 0xe8) == '\0') && (*(char *)(lVar3 + 0x309) == '\0')) {
      local_378 = lVar7 + 0x18;
      (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x60))
                (*(longlong **)(DAT_180d91cf8 + 0x1d78),*(undefined8 *)(lVar7 + 8),
                 (longlong)*(int *)(lVar7 + 0x10),0);
      plVar10 = (longlong *)*plVar14;
    }
    lVar7 = plVar10[1];
    if ((*(char *)(DAT_180d91cf0 + 0xe8) == '\0') && (*(char *)(lVar3 + 0x309) == '\0')) {
      local_378 = lVar7 + 0x18;
      (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x78))
                (*(longlong **)(DAT_180d91cf8 + 0x1d78),*(undefined8 *)(lVar7 + 8),
                 (longlong)*(int *)(lVar7 + 0x10),0);
    }
    local_338 = rglVarString::vftable;
    if (local_330 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_330 = (undefined1 *)0x0;
    local_320 = local_320 & 0xffffffff00000000;
    local_338 = rglString_base::vftable;
    uVar15 = uVar15 + 1;
    plVar14 = plVar14 + 5;
    if (0xf < uVar15) {
      return;
    }
  } while( true );
}




// Function: shader_compile_prepare
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_compile_prepare @ 0x1801f9de0 */

undefined8 shader_compile_prepare(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  lVar5 = DAT_180d95e90;
  *(undefined1 *)(param_1 + 0x310) = 0;
  *(undefined1 *)(*(longlong *)(param_1 + 0x50) + 0x360) = 0;
  while (uVar1 = DAT_180d8dce8, *(int *)(lVar5 + 0x30c) != 0) {
    lVar2 = find_current_thread_context(DAT_180d8dce8);
    if (lVar2 != 0) {
      plVar3 = (longlong *)find_current_thread_context(uVar1);
      (**(code **)(*plVar3 + 0x20))(plVar3,0);
    }
  }
  lVar5 = DAT_180d91db8 + 0xac0;
  *(undefined1 *)(param_1 + 0x310) = 1;
  FUN_1802f0770(lVar5);
  shader_compile_cache_reset();
  lVar5 = DAT_180d91dd0;
  uVar6 = 0;
  uVar4 = 0;
  uVar8 = uVar6;
  if (*(longlong *)(DAT_180d91dd0 + 0x1880) - *(longlong *)(DAT_180d91dd0 + 0x1878) >> 3 != 0) {
    do {
      (**(code **)(**(longlong **)(uVar6 + *(longlong *)(lVar5 + 0x1878)) + 0xb8))();
      uVar6 = uVar6 + 8;
      uVar7 = (int)uVar8 + 1;
      uVar4 = (ulonglong)(int)uVar7;
      uVar8 = (ulonglong)uVar7;
    } while (uVar4 < (ulonglong)(*(longlong *)(lVar5 + 0x1880) - *(longlong *)(lVar5 + 0x1878) >> 3)
            );
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}




// Function: shader_effect_cache_clear
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, or resource descriptor work as indicated by the suffix.
/* shader_effect_cache_clear @ 0x1801f9ee0 */

void shader_effect_cache_clear(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar4 = DAT_180d95e90;
  lVar8 = 0;
  do {
    lVar7 = *(longlong *)(lVar4 + 0x50) + 0x10 + lVar8;
    lVar6 = lVar7 + 0x30;
    for (lVar5 = *(longlong *)(lVar7 + 0x38); lVar5 != lVar6; lVar5 = FUN_180772760(lVar5)) {
      plVar1 = *(longlong **)(lVar5 + 0x28);
      if (plVar1 != (longlong *)0x0) {
        if (*plVar1 != 0) {
          FUN_18074b280();
        }
        *plVar1 = 0;
        FUN_18074b280(plVar1);
      }
      *(undefined8 *)(lVar5 + 0x28) = 0;
    }
    puVar3 = *(undefined8 **)(lVar7 + 0x40);
    while (puVar3 != (undefined8 *)0x0) {
      physx_callback_node_destroy_recursive(lVar6,*puVar3);
      puVar2 = (undefined8 *)puVar3[1];
      FUN_18074b280(puVar3);
      puVar3 = puVar2;
    }
    *(longlong *)lVar6 = lVar6;
    *(longlong *)(lVar7 + 0x38) = lVar6;
    *(undefined8 *)(lVar7 + 0x40) = 0;
    *(undefined1 *)(lVar7 + 0x48) = 0;
    *(undefined8 *)(lVar7 + 0x50) = 0;
    for (lVar6 = *(longlong *)(lVar7 + 8); lVar6 != lVar7; lVar6 = FUN_180772760(lVar6)) {
      plVar1 = *(longlong **)(lVar6 + 0x28);
      switch(*(undefined4 *)(lVar7 + 0x6c)) {
      case 0:
        lVar5 = *plVar1;
        break;
      case 1:
        lVar5 = plVar1[1];
        break;
      case 2:
        lVar5 = plVar1[4];
        break;
      case 3:
        lVar5 = plVar1[3];
        break;
      case 4:
        lVar5 = plVar1[2];
        break;
      case 5:
        lVar5 = plVar1[5];
        break;
      default:
        goto switchD_1801f9fc8_default;
      }
      if ((lVar5 != 0) && (*(longlong **)(lVar5 + 0x18) != (longlong *)0x0)) {
        (**(code **)(**(longlong **)(lVar5 + 0x18) + 0x10))();
      }
switchD_1801f9fc8_default:
    }
    linked_list_clear(lVar7);
    lVar8 = lVar8 + 0x70;
    *(undefined4 *)(lVar7 + 0x68) = 0xffffffff;
    if (0x29f < lVar8) {
      return;
    }
  } while( true );
}




// Function: shader_debug_print_flags
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_debug_print_flags @ 0x1801fa070 */

/* WARNING: Removing unreachable block (ram,0x0001801fa6c4) */

void shader_debug_print_flags(basic_ios<char,std::char_traits<char>_> *param_1,undefined8 param_2)

{
  basic_ios<char,std::char_traits<char>_> bVar1;
  byte bVar2;
  longlong *plVar3;
  longlong *plVar4;
  bool bVar5;
  longlong ******pppppplVar6;
  int iVar7;
  ulonglong uVar8;
  basic_ios<char,std::char_traits<char>_> *pbVar9;
  byte *pbVar10;
  basic_ios<char,std::char_traits<char>_> *pbVar11;
  basic_ios<char,std::char_traits<char>_> *pbVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  basic_ostream<char,std::char_traits<char>_> *this;
  uint uVar15;
  basic_ios<char,std::char_traits<char>_> *pbVar16;
  uint uVar17;
  longlong *plVar18;
  basic_ios<char,std::char_traits<char>_> **ppbVar19;
  longlong lVar20;
  uint *puVar21;
  undefined1 *puVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  longlong *plVar26;
  basic_ios<char,std::char_traits<char>_> *local_res8;
  undefined8 local_res10;
  basic_ios<char,std::char_traits<char>_> *local_res18;
  basic_ios<char,std::char_traits<char>_> *local_res20;
  undefined **local_238;
  undefined1 *local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined **local_218;
  undefined1 *local_210;
  undefined4 local_208;
  ulonglong local_200;
  basic_ios<char,std::char_traits<char>_> **local_1f8;
  basic_ios<char,std::char_traits<char>_> *local_1f0;
  basic_ios<char,std::char_traits<char>_> **local_1e8;
  basic_ios<char,std::char_traits<char>_> *local_1e0;
  undefined8 local_1d8;
  longlong local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c0;
  basic_ios<char,std::char_traits<char>_> *local_1b8;
  longlong *local_1b0;
  longlong ******local_1a8;
  undefined2 local_1a0;
  undefined4 local_19c;
  undefined8 local_198;
  undefined8 local_190;
  basic_ios<char,std::char_traits<char>_> **local_188;
  basic_ios<char,std::char_traits<char>_> *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined *local_168;
  basic_streambuf<char,std::char_traits<char>_> local_160 [8];
  basic_ostream<char,std::char_traits<char>_> local_158 [152];
  basic_ios<char,std::char_traits<char>_> local_c0 [104];
  undefined1 local_58 [24];
  
  local_190 = 0xfffffffffffffffe;
  local_1c0 = 0;
  local_1c8 = 3;
  local_1f0 = (basic_ios<char,std::char_traits<char>_> *)&local_1f0;
  local_1e8 = &local_1f0;
  local_1e0 = (basic_ios<char,std::char_traits<char>_> *)0x0;
  local_1d8 = 0;
  local_1d0 = 0;
  local_1a8 = DAT_180d91db8;
  uVar8 = (longlong)DAT_180d91db8[0x159] - (longlong)DAT_180d91db8[0x158] >> 3;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((int)uVar8 != 0) {
    local_res18 = (basic_ios<char,std::char_traits<char>_> *)0x0;
    pbVar12 = (basic_ios<char,std::char_traits<char>_> *)(uVar8 & 0xffffffff);
    do {
      pbVar16 = local_res18;
      plVar3 = *(longlong **)(local_res18 + (longlong)local_1a8[0x158]);
      local_res20 = pbVar12;
      local_1b0 = plVar3;
      resource_find_shader_warn(DAT_180d91db8,&local_res8,plVar3 + 6,0);
      if (local_res8 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        plVar4 = (longlong *)plVar3[1];
        puVar24 = (undefined8 *)*plVar4;
        plVar26 = plVar4;
        if (puVar24 == (undefined8 *)0x0) {
          plVar26 = plVar4 + 1;
          puVar24 = (undefined8 *)*plVar26;
          while (puVar24 == (undefined8 *)0x0) {
            plVar26 = plVar26 + 1;
            puVar24 = (undefined8 *)*plVar26;
          }
        }
        plVar18 = plVar3;
        if (puVar24 != (undefined8 *)plVar4[plVar3[2]]) {
          do {
            pbVar16 = (basic_ios<char,std::char_traits<char>_> *)puVar24[1];
            local_178 = *puVar24;
            uStack_170 = pbVar16;
            local_1b8 = pbVar16;
            ppbVar19 = (basic_ios<char,std::char_traits<char>_> **)((ulonglong)pbVar16 >> 0x20);
            pbVar12 = (basic_ios<char,std::char_traits<char>_> *)&local_1f0;
            if (local_1e0 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
              pbVar9 = local_1e0;
              do {
                if ((int)plVar3[8] == 0) {
                  bVar5 = false;
                  pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 8);
                }
                else {
                  if (*(int *)(pbVar9 + 0x30) == 0) {
                    bVar5 = true;
                  }
                  else {
                    pbVar10 = (byte *)plVar3[7];
                    lVar20 = *(longlong *)(pbVar9 + 0x28) - (longlong)pbVar10;
                    do {
                      uVar15 = (uint)pbVar10[lVar20];
                      iVar7 = *pbVar10 - uVar15;
                      if (*pbVar10 != uVar15) break;
                      pbVar10 = pbVar10 + 1;
                    } while (uVar15 != 0);
                    bVar5 = 0 < iVar7;
                    if (iVar7 < 1) {
                      pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 8);
                      goto LAB_1801fa227;
                    }
                  }
                  pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)pbVar9;
                }
LAB_1801fa227:
                if (bVar5) {
                  pbVar9 = pbVar12;
                }
                pbVar12 = pbVar9;
                pbVar9 = pbVar11;
              } while (pbVar11 != (basic_ios<char,std::char_traits<char>_> *)0x0);
            }
            local_1f8 = ppbVar19;
            if (pbVar12 == (basic_ios<char,std::char_traits<char>_> *)&local_1f0) {
LAB_1801fa27b:
              if ((pbVar12 == local_1f0) ||
                 (pbVar12 == (basic_ios<char,std::char_traits<char>_> *)&local_1f0)) {
                if ((local_1d0 != 0) && ((int)plVar3[8] != 0)) {
                  pbVar12 = local_1f0;
                  if (*(int *)(local_1f0 + 0x30) != 0) {
                    pbVar10 = (byte *)plVar3[7];
                    lVar20 = (longlong)
                             *(basic_ios<char,std::char_traits<char>_> **)(local_1f0 + 0x28) -
                             (longlong)pbVar10;
                    do {
                      bVar2 = *pbVar10;
                      uVar15 = (uint)pbVar10[lVar20];
                      if (bVar2 != uVar15) break;
                      pbVar10 = pbVar10 + 1;
                    } while (uVar15 != 0);
                    if ((int)(bVar2 - uVar15) < 1) goto LAB_1801fa428;
                  }
LAB_1801fa35f:
                  bVar5 = false;
                  pbVar9 = pbVar12;
LAB_1801fa361:
                  if (pbVar9 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
                    if (((!bVar5) &&
                        (pbVar9 != (basic_ios<char,std::char_traits<char>_> *)&local_1f0)) &&
                       (*(int *)(pbVar9 + 0x30) != 0)) {
                      pbVar12 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 0x28);
                      lVar20 = plVar3[7] - (longlong)pbVar12;
                      do {
                        pbVar16 = pbVar12 + lVar20;
                        if (*pbVar12 != *pbVar16) break;
                        pbVar12 = pbVar12 + 1;
                      } while (*pbVar16 != (basic_ios<char,std::char_traits<char>_>)0x0);
                    }
                    pbVar12 = (basic_ios<char,std::char_traits<char>_> *)
                              crash_write_memory_dump_core(DAT_180d9d9a8,0x70,(undefined1)local_1c8);
                    local_188 = (basic_ios<char,std::char_traits<char>_> **)
                                ((longlong)pbVar12 + 0x20);
                    FUN_180722e70(local_188,plVar3 + 6);
                    local_180 = (basic_ios<char,std::char_traits<char>_> *)
                                ((longlong)pbVar12 + 0x40);
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x58) =
                         (basic_ios<char,std::char_traits<char>_> *)0x0;
                    *(undefined4 *)((longlong)pbVar12 + 0x68) = 3;
                    *(basic_ios<char,std::char_traits<char>_> **)local_180 = local_180;
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x48) =
                         local_180;
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x50) =
                         (basic_ios<char,std::char_traits<char>_> *)0x0;
                    *(undefined1 *)((longlong)pbVar12 + 0x58) = 0;
                    *(basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x60) =
                         (basic_ios<char,std::char_traits<char>_> *)0x0;
                    FUN_1807727b0(pbVar12,pbVar9,&local_1f0);
                    local_1d0 = local_1d0 + 1;
                    plVar18 = local_1b0;
                    ppbVar19 = local_1f8;
                    pbVar16 = local_1b8;
                    goto LAB_1801fa443;
                  }
                }
              }
              else {
                pbVar9 = (basic_ios<char,std::char_traits<char>_> *)FUN_180772760(pbVar12);
                if ((int)plVar3[8] != 0) {
                  if (*(int *)(pbVar12 + 0x30) != 0) {
                    pbVar10 = (byte *)plVar3[7];
                    lVar20 = (longlong)*(basic_ios<char,std::char_traits<char>_> **)(pbVar12 + 0x28)
                             - (longlong)pbVar10;
                    do {
                      bVar2 = *pbVar10;
                      uVar15 = (uint)pbVar10[lVar20];
                      if (bVar2 != uVar15) break;
                      pbVar10 = pbVar10 + 1;
                    } while (uVar15 != 0);
                    if ((int)(bVar2 - uVar15) < 1) goto LAB_1801fa428;
                  }
                  if (*(int *)(pbVar9 + 0x30) != 0) {
                    pbVar11 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar9 + 0x28);
                    lVar20 = plVar3[7] - (longlong)pbVar11;
                    do {
                      bVar1 = *pbVar11;
                      uVar15 = (uint)(byte)pbVar11[lVar20];
                      if ((byte)bVar1 != uVar15) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar15 != 0);
                    if (0 < (int)((byte)bVar1 - uVar15)) {
                      if (*(basic_ios<char,std::char_traits<char>_> **)pbVar12 ==
                          (basic_ios<char,std::char_traits<char>_> *)0x0) goto LAB_1801fa35f;
                      bVar5 = true;
                      goto LAB_1801fa361;
                    }
                  }
                }
              }
LAB_1801fa428:
              puVar13 = (undefined8 *)map_emplace_str_70(&local_1f0,local_58);
              pbVar12 = (basic_ios<char,std::char_traits<char>_> *)*puVar13;
              plVar18 = local_1b0;
            }
            else if (*(int *)(pbVar12 + 0x30) != 0) {
              if ((int)plVar3[8] != 0) {
                pbVar9 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar12 + 0x28);
                lVar20 = plVar3[7] - (longlong)pbVar9;
                do {
                  bVar1 = *pbVar9;
                  uVar15 = (uint)(byte)pbVar9[lVar20];
                  if ((byte)bVar1 != uVar15) break;
                  pbVar9 = pbVar9 + 1;
                } while (uVar15 != 0);
                if ((int)((byte)bVar1 - uVar15) < 1) goto LAB_1801fa443;
              }
              goto LAB_1801fa27b;
            }
LAB_1801fa443:
            local_1a0 = SUB82(ppbVar19,0);
            local_19c = SUB84(pbVar16,0);
            local_198 = local_178;
            FUN_18021c270((basic_ios<char,std::char_traits<char>_> **)((longlong)pbVar12 + 0x40),
                          &local_238);
            puVar24 = (undefined8 *)puVar24[3];
            while (puVar24 == (undefined8 *)0x0) {
              plVar26 = plVar26 + 1;
              puVar24 = (undefined8 *)*plVar26;
            }
            pbVar16 = local_res18;
            pbVar12 = local_res20;
          } while (puVar24 != *(undefined8 **)(plVar18[1] + plVar18[2] * 8));
        }
      }
      if (local_res8 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        (**(code **)(*(longlong *)local_res8 + 0x38))();
      }
      local_res18 = pbVar16 + 8;
      pbVar12 = (basic_ios<char,std::char_traits<char>_> *)((longlong)pbVar12 - 1);
    } while (pbVar12 != (basic_ios<char,std::char_traits<char>_> *)0x0);
    local_res20 = (basic_ios<char,std::char_traits<char>_> *)0x0;
  }
  local_218 = rglVarString::vftable;
  local_200 = 0;
  local_210 = (undefined1 *)0x0;
  local_208 = 0;
  local_1f8 = local_1e8;
  ppbVar19 = local_1e8;
  if (local_1e8 != &local_1f0) {
    do {
      uVar15 = 0;
      local_238 = rglVarString::vftable;
      local_220 = 0;
      local_230 = (undefined1 *)0x0;
      local_228 = 0;
      local_1f8 = ppbVar19;
      if (*(int *)(ppbVar19 + 6) == 0) {
LAB_1801fa66f:
        puVar14 = local_230;
        if (ppbVar19[5] != (basic_ios<char,std::char_traits<char>_> *)0x0) {
          local_228 = 0;
          if (local_230 != (undefined1 *)0x0) {
            *local_230 = 0;
          }
          local_220 = local_220 & 0xffffffff;
        }
      }
      else {
        iVar7 = *(int *)(ppbVar19 + 6) + 1;
        if (iVar7 < 0x10) {
          iVar7 = 0x10;
        }
        puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *puVar14 = 0;
        uVar8 = (ulonglong)puVar14 & 0xffffffffffc00000;
        if (uVar8 != 0) {
          lVar20 = ((longlong)puVar14 - uVar8 >> 0x10) * 0x50 + 0x80 + uVar8;
          puVar21 = (uint *)(lVar20 - (ulonglong)*(uint *)(lVar20 + 4));
          if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
            uVar15 = puVar21[7];
            if (0x3ffffff < uVar15) {
              uVar15 = *puVar21 << 0x10;
            }
          }
          else {
            uVar15 = puVar21[7];
            if (uVar15 < 0x4000000) {
              uVar23 = (ulonglong)uVar15;
            }
            else {
              uVar23 = (ulonglong)*puVar21 << 0x10;
            }
            if (0x3ffffff < uVar15) {
              uVar15 = *puVar21 << 0x10;
            }
            uVar15 = uVar15 - (int)(((longlong)puVar14 -
                                    (((longlong)((longlong)puVar21 + (-0x80 - uVar8)) / 0x50) *
                                     0x10000 + uVar8)) % uVar23);
          }
        }
        local_220 = CONCAT44(local_220._4_4_,uVar15);
        local_230 = puVar14;
        if (*(int *)(ppbVar19 + 6) == 0) goto LAB_1801fa66f;
        memcpy(puVar14,ppbVar19[5],(ulonglong)(*(int *)(ppbVar19 + 6) + 1));
        local_228 = *(undefined4 *)(ppbVar19 + 6);
        local_220 = CONCAT44(*(undefined4 *)((longlong)ppbVar19 + 0x3c),(undefined4)local_220);
      }
      local_1b8 = (basic_ios<char,std::char_traits<char>_> *)(ppbVar19 + 8);
      resource_find_shader_warn(DAT_180d91db8,&local_res18,&local_238,0);
      if (local_res18 == (basic_ios<char,std::char_traits<char>_> *)0x0) {
        local_238 = rglVarString::vftable;
        if (puVar14 != (undefined1 *)0x0) {
          FUN_18074b280(puVar14);
        }
      }
      else {
        local_1b0 = (longlong *)FUN_18027da10();
        FUN_180723470(&local_218,&DAT_180af079c);
        pbVar12 = ppbVar19[9];
        local_res20 = pbVar12;
        if (pbVar12 != (basic_ios<char,std::char_traits<char>_> *)(ppbVar19 + 8)) {
          do {
            uVar15 = *(uint *)(pbVar12 + 0x24);
            local_1a8 = *(longlong *******)(pbVar12 + 0x28);
            uVar8 = (ulonglong)local_1a8 >> 0x20;
            local_res20 = pbVar12;
            FUN_180723470(&local_218,"\t\tInputLayout : %d\n",*(undefined2 *)(pbVar12 + 0x20));
            FUN_180723470(&local_218,"\t\tSystemflags : 0x%x\n",uVar15);
            uVar17 = 1;
            puVar24 = &DAT_180d00a48;
            lVar20 = 0x20;
            do {
              if ((uVar15 & uVar17) != 0) {
                puVar14 = &DAT_180a6d643;
                if ((undefined1 *)*puVar24 != (undefined1 *)0x0) {
                  puVar14 = (undefined1 *)*puVar24;
                }
                FUN_180723470(&local_218,"\t\t\t%s \n",puVar14);
              }
              pppppplVar6 = local_1a8;
              uVar17 = uVar17 << 1 | (uint)((int)uVar17 < 0);
              puVar24 = puVar24 + 0xb;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
            FUN_180723470(&local_218,"\t\tMaterial flags : 0x%x%x\n",uVar8);
            plVar3 = local_1b0;
            lVar20 = *local_1b0;
            if ((local_1b0[1] - lVar20) / 0x60 != 0) {
              uVar8 = 1;
              lVar25 = 0;
              iVar7 = 0;
              do {
                if (((ulonglong)pppppplVar6 & uVar8) != 0) {
                  puVar14 = *(undefined1 **)(lVar25 + 8 + lVar20);
                  puVar22 = &DAT_180a6d643;
                  if (puVar14 != (undefined1 *)0x0) {
                    puVar22 = puVar14;
                  }
                  FUN_180723470(&local_218,"\t\t\t%s \n",puVar22);
                  lVar20 = *plVar3;
                }
                iVar7 = iVar7 + 1;
                uVar8 = uVar8 << 1 | (ulonglong)((longlong)uVar8 < 0);
                lVar25 = lVar25 + 0x60;
                pbVar12 = local_res20;
              } while ((ulonglong)(longlong)iVar7 < (ulonglong)((plVar3[1] - lVar20) / 0x60));
            }
            pbVar12 = (basic_ios<char,std::char_traits<char>_> *)FUN_180772760(pbVar12);
            puVar14 = local_230;
            ppbVar19 = local_1f8;
            local_res20 = pbVar12;
          } while (pbVar12 != local_1b8);
        }
        if (local_res18 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
          (**(code **)(*(longlong *)local_res18 + 0x38))();
        }
        local_238 = rglVarString::vftable;
        if (puVar14 != (undefined1 *)0x0) {
          FUN_18074b280(puVar14);
        }
      }
      local_220 = local_220 & 0xffffffff00000000;
      local_230 = (undefined1 *)0x0;
      local_238 = rglString_base::vftable;
      local_1f8 = (basic_ios<char,std::char_traits<char>_> **)FUN_180772760(ppbVar19);
      ppbVar19 = local_1f8;
    } while (local_1f8 != &local_1f0);
  }
  local_168 = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_c0);
  local_1c0 = 4;
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)&local_168,local_160,false);
  *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&uStack_170 + (longlong)*(int *)(local_168 + 4) + 4) =
       *(int *)(local_168 + 4) + -0xa8;
  basic_filebuf_ctor(local_160);
  lVar20 = basic_filebuf_open(local_160);
  if (lVar20 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_160 + (longlong)*(int *)(local_168 + 4) + -8),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_160 + (longlong)*(int *)(local_168 + 4) + -8),0,false);
  }
  puVar14 = &DAT_180a6d643;
  if (local_210 != (undefined1 *)0x0) {
    puVar14 = local_210;
  }
  this = (basic_ostream<char,std::char_traits<char>_> *)ostream_put_cstr(&local_168,puVar14);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,FUN_18021aa40);
  lVar20 = basic_filebuf_close(local_160);
  if (lVar20 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_160 + (longlong)*(int *)(local_168 + 4) + -8),2,false);
  }
  local_res8 = local_c0;
  *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&uStack_170 + (longlong)*(int *)(local_168 + 4) + 4) =
       *(int *)(local_168 + 4) + -0xa8;
  basic_filebuf_destructor(local_160);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_158);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_c0);
  local_218 = rglVarString::vftable;
  if (local_210 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_210 = (undefined1 *)0x0;
  local_200 = local_200 & 0xffffffff00000000;
  local_218 = rglString_base::vftable;
  pbVar12 = local_1e0;
  while (pbVar12 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
    local_res8 = pbVar12;
    var_string_list_destroy_e(&local_1f0,*(longlong *)pbVar12);
    pbVar9 = *(basic_ios<char,std::char_traits<char>_> **)(pbVar12 + 8);
    pbVar16 = pbVar12 + 0x20;
    local_res20 = pbVar12 + 0x40;
    local_res18 = pbVar16;
    physx_callback_tree_destroy();
    *(undefined ***)pbVar16 = rglVarString::vftable;
    local_res8 = pbVar16;
    if (*(longlong *)(pbVar12 + 0x28) != 0) {
      FUN_18074b280();
    }
    *(longlong *)(pbVar12 + 0x28) = 0;
    *(undefined4 *)(pbVar12 + 0x38) = 0;
    *(undefined ***)pbVar16 = rglString_base::vftable;
    FUN_18074b280(pbVar12);
    pbVar12 = pbVar9;
  }
  return;
}




// Function: shader_debug_print_material
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_debug_print_material @ 0x1801fab10 */

/* WARNING: Removing unreachable block (ram,0x0001801fb070) */
/* WARNING: Type propagation algorithm not settling */

void shader_debug_print_material(longlong *param_1,undefined8 param_2)

{
  byte bVar1;
  char cVar2;
  longlong ******pppppplVar3;
  bool bVar4;
  longlong *******ppppppplVar5;
  ulonglong uVar6;
  longlong ******pppppplVar7;
  longlong *******ppppppplVar8;
  longlong *****ppppplVar9;
  longlong *******ppppppplVar10;
  longlong ******pppppplVar11;
  longlong ******_Dst;
  void *pvVar12;
  basic_ostream<char,std::char_traits<char>_> *this;
  uint uVar13;
  longlong ******pppppplVar14;
  uint uVar15;
  longlong lVar16;
  longlong *plVar17;
  longlong ******_Src;
  longlong *******ppppppplVar18;
  longlong lVar19;
  undefined1 *puVar20;
  uint *puVar21;
  undefined1 *puVar22;
  ulonglong uVar23;
  int iVar24;
  longlong *****ppppplVar25;
  undefined8 *puVar26;
  longlong ****pppplVar27;
  longlong *local_res8;
  undefined8 local_res10;
  longlong *local_res18;
  longlong *******local_res20;
  undefined **local_228;
  undefined2 *local_220;
  uint local_218;
  undefined8 local_210;
  longlong ******local_208;
  undefined **local_200;
  undefined1 *local_1f8;
  undefined4 local_1f0;
  ulonglong local_1e8;
  longlong *******local_1e0;
  longlong ******local_1d8;
  longlong *local_1d0;
  longlong *******local_1c8;
  longlong *******local_1c0;
  longlong *******local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined4 local_1a0;
  longlong ******local_198;
  longlong ******pppppplStack_190;
  longlong ******local_188;
  undefined4 local_180;
  undefined8 local_170;
  longlong *******local_168;
  longlong *******local_160;
  longlong local_158;
  undefined1 local_150 [272];
  
  local_170 = 0xfffffffffffffffe;
  local_1a0 = 3;
  local_1c8 = (longlong *******)&local_1c8;
  local_1c0 = (longlong *******)&local_1c8;
  local_1b8 = (longlong *******)0x0;
  local_1b0 = 0;
  local_1a8 = 0;
  local_1e0 = DAT_180d91db8;
  uVar6 = (longlong)DAT_180d91db8[0x159] - (longlong)DAT_180d91db8[0x158] >> 3;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((int)uVar6 != 0) {
    local_res18 = (longlong *)0x0;
    ppppppplVar10 = (longlong *******)(uVar6 & 0xffffffff);
    do {
      plVar17 = local_res18;
      pppppplVar14 = *(longlong *******)((longlong)local_res18 + (longlong)local_1e0[0x158]);
      local_res20 = ppppppplVar10;
      local_1d8 = pppppplVar14;
      resource_find_shader_warn(DAT_180d91db8,&local_res8,pppppplVar14 + 6,0);
      if (local_res8 != (longlong *)0x0) {
        ppppplVar9 = pppppplVar14[1];
        pppplVar27 = *ppppplVar9;
        ppppplVar25 = ppppplVar9;
        if (pppplVar27 == (longlong ****)0x0) {
          ppppplVar25 = ppppplVar9 + 1;
          pppplVar27 = *ppppplVar25;
          while (pppplVar27 == (longlong ****)0x0) {
            ppppplVar25 = ppppplVar25 + 1;
            pppplVar27 = *ppppplVar25;
          }
        }
        if (pppplVar27 != ppppplVar9[(longlong)pppppplVar14[2]]) {
          do {
            local_208 = (longlong ******)pppplVar27[1];
            local_198 = (longlong ******)*pppplVar27;
            pppppplStack_190 = local_208;
            plVar17 = (longlong *)((ulonglong)local_208 >> 0x20);
            ppppppplVar10 = (longlong *******)&local_1c8;
            if (local_1b8 != (longlong *******)0x0) {
              ppppppplVar8 = local_1b8;
              do {
                if (*(int *)(pppppplVar14 + 8) == 0) {
                  bVar4 = false;
                  ppppppplVar18 = (longlong *******)ppppppplVar8[1];
                }
                else {
                  if (*(int *)(ppppppplVar8 + 6) == 0) {
                    bVar4 = true;
                  }
                  else {
                    ppppplVar9 = pppppplVar14[7];
                    lVar19 = (longlong)ppppppplVar8[5] - (longlong)ppppplVar9;
                    do {
                      uVar13 = (uint)*(byte *)((longlong)ppppplVar9 + lVar19);
                      iVar24 = *(byte *)ppppplVar9 - uVar13;
                      if (*(byte *)ppppplVar9 != uVar13) break;
                      ppppplVar9 = (longlong *****)((longlong)ppppplVar9 + 1);
                    } while (uVar13 != 0);
                    bVar4 = 0 < iVar24;
                    if (iVar24 < 1) {
                      ppppppplVar18 = (longlong *******)ppppppplVar8[1];
                      goto LAB_1801facc7;
                    }
                  }
                  ppppppplVar18 = (longlong *******)*ppppppplVar8;
                }
LAB_1801facc7:
                if (bVar4) {
                  ppppppplVar8 = ppppppplVar10;
                }
                ppppppplVar10 = ppppppplVar8;
                ppppppplVar8 = ppppppplVar18;
              } while (ppppppplVar18 != (longlong *******)0x0);
            }
            local_1d0 = plVar17;
            if ((longlong ********)ppppppplVar10 == &local_1c8) {
LAB_1801fad1b:
              if ((ppppppplVar10 == local_1c8) || ((longlong ********)ppppppplVar10 == &local_1c8))
              {
                if ((local_1a8 != 0) && (*(int *)(pppppplVar14 + 8) != 0)) {
                  ppppppplVar10 = local_1c8;
                  if (*(int *)(local_1c8 + 6) != 0) {
                    ppppplVar9 = pppppplVar14[7];
                    lVar19 = (longlong)local_1c8[5] - (longlong)ppppplVar9;
                    do {
                      bVar1 = *(byte *)ppppplVar9;
                      uVar13 = (uint)*(byte *)((longlong)ppppplVar9 + lVar19);
                      if (bVar1 != uVar13) break;
                      ppppplVar9 = (longlong *****)((longlong)ppppplVar9 + 1);
                    } while (uVar13 != 0);
                    if ((int)(bVar1 - uVar13) < 1) goto LAB_1801faec6;
                  }
LAB_1801fadfc:
                  bVar4 = false;
                  ppppppplVar8 = ppppppplVar10;
LAB_1801fadfe:
                  if (ppppppplVar8 != (longlong *******)0x0) {
                    if (((!bVar4) && ((longlong ********)ppppppplVar8 != &local_1c8)) &&
                       (*(int *)(ppppppplVar8 + 6) != 0)) {
                      pppppplVar7 = ppppppplVar8[5];
                      lVar19 = (longlong)pppppplVar14[7] - (longlong)pppppplVar7;
                      do {
                        cVar2 = *(char *)((longlong)pppppplVar7 + lVar19);
                        if (*(char *)pppppplVar7 != cVar2) break;
                        pppppplVar7 = (longlong ******)((longlong)pppppplVar7 + 1);
                      } while (cVar2 != '\0');
                    }
                    ppppppplVar10 =
                         (longlong *******)crash_write_memory_dump_core(DAT_180d9d9a8,0x70,(undefined1)local_1a0);
                    local_168 = ppppppplVar10 + 4;
                    FUN_180722e70(local_168,pppppplVar14 + 6);
                    local_160 = ppppppplVar10 + 8;
                    ppppppplVar10[0xd] = (longlong ******)0x0;
                    ppppppplVar10[0xb] = (longlong ******)0x0;
                    *(undefined4 *)(ppppppplVar10 + 0xd) = 3;
                    *local_160 = (longlong ******)local_160;
                    ppppppplVar10[9] = (longlong ******)local_160;
                    ppppppplVar10[10] = (longlong ******)0x0;
                    *(undefined1 *)(ppppppplVar10 + 0xb) = 0;
                    ppppppplVar10[0xc] = (longlong ******)0x0;
                    FUN_1807727b0(ppppppplVar10,ppppppplVar8,&local_1c8);
                    local_1a8 = local_1a8 + 1;
                    plVar17 = local_1d0;
                    goto LAB_1801faeda;
                  }
                }
              }
              else {
                ppppppplVar8 = (longlong *******)FUN_180772760(ppppppplVar10);
                if (*(int *)(pppppplVar14 + 8) != 0) {
                  if (*(int *)(ppppppplVar10 + 6) != 0) {
                    ppppplVar9 = pppppplVar14[7];
                    lVar19 = (longlong)ppppppplVar10[5] - (longlong)ppppplVar9;
                    do {
                      bVar1 = *(byte *)ppppplVar9;
                      uVar13 = (uint)*(byte *)((longlong)ppppplVar9 + lVar19);
                      if (bVar1 != uVar13) break;
                      ppppplVar9 = (longlong *****)((longlong)ppppplVar9 + 1);
                    } while (uVar13 != 0);
                    if ((int)(bVar1 - uVar13) < 1) goto LAB_1801faec6;
                  }
                  if (*(int *)(ppppppplVar8 + 6) != 0) {
                    pppppplVar7 = ppppppplVar8[5];
                    lVar19 = (longlong)pppppplVar14[7] - (longlong)pppppplVar7;
                    do {
                      bVar1 = *(byte *)pppppplVar7;
                      uVar13 = (uint)*(byte *)((longlong)pppppplVar7 + lVar19);
                      if (bVar1 != uVar13) break;
                      pppppplVar7 = (longlong ******)((longlong)pppppplVar7 + 1);
                    } while (uVar13 != 0);
                    if (0 < (int)(bVar1 - uVar13)) {
                      if (*ppppppplVar10 == (longlong ******)0x0) goto LAB_1801fadfc;
                      bVar4 = true;
                      goto LAB_1801fadfe;
                    }
                  }
                }
              }
LAB_1801faec6:
              puVar26 = (undefined8 *)FUN_18021dc90(&local_1c8,&local_228);
              ppppppplVar10 = (longlong *******)*puVar26;
            }
            else if (*(int *)(ppppppplVar10 + 6) != 0) {
              if (*(int *)(pppppplVar14 + 8) != 0) {
                pppppplVar7 = ppppppplVar10[5];
                lVar19 = (longlong)pppppplVar14[7] - (longlong)pppppplVar7;
                do {
                  bVar1 = *(byte *)pppppplVar7;
                  uVar13 = (uint)*(byte *)((longlong)pppppplVar7 + lVar19);
                  if (bVar1 != uVar13) break;
                  pppppplVar7 = (longlong ******)((longlong)pppppplVar7 + 1);
                } while (uVar13 != 0);
                if ((int)(bVar1 - uVar13) < 1) goto LAB_1801faeda;
              }
              goto LAB_1801fad1b;
            }
LAB_1801faeda:
            pppppplVar7 = local_198;
            ppppppplVar8 = ppppppplVar10 + 8;
            ppppppplVar18 = (longlong *******)ppppppplVar10[10];
            while (ppppppplVar18 != (longlong *******)0x0) {
              ppppppplVar8 = ppppppplVar18;
              if (local_198 < ppppppplVar18[4]) {
                ppppppplVar18 = (longlong *******)ppppppplVar18[1];
              }
              else {
                ppppppplVar18 = (longlong *******)*ppppppplVar18;
              }
            }
            lVar19 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(ppppppplVar10 + 0xd));
            *(longlong *******)(lVar19 + 0x20) = pppppplVar7;
            *(int *)(lVar19 + 0x28) = (int)local_208;
            *(uint *)(lVar19 + 0x2c) = (uint)plVar17 & 0xffff;
            FUN_1807727b0(lVar19,ppppppplVar8,ppppppplVar10 + 8);
            ppppppplVar10[0xc] = (longlong ******)((longlong)ppppppplVar10[0xc] + 1);
            pppplVar27 = (longlong ****)pppplVar27[3];
            while (pppplVar27 == (longlong ****)0x0) {
              ppppplVar25 = ppppplVar25 + 1;
              pppplVar27 = *ppppplVar25;
            }
            plVar17 = local_res18;
            ppppppplVar10 = local_res20;
          } while (pppplVar27 != local_1d8[1][(longlong)local_1d8[2]]);
        }
      }
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      local_res18 = plVar17 + 1;
      ppppppplVar10 = (longlong *******)((longlong)ppppppplVar10 - 1);
    } while (ppppppplVar10 != (longlong *******)0x0);
  }
  local_200 = rglVarString::vftable;
  local_1e8 = 0;
  local_1f8 = (undefined1 *)0x0;
  local_1f0 = 0;
  local_res20 = local_1c0;
  ppppppplVar10 = local_1c0;
  if ((longlong ********)local_1c0 != &local_1c8) {
    do {
      local_res20 = ppppppplVar10;
      local_1e0 = ppppppplVar10 + 8;
      resource_find_shader_warn(DAT_180d91db8,&local_res18,ppppppplVar10 + 4,0);
      if (local_res18 != (longlong *)0x0) {
        plVar17 = (longlong *)FUN_18027da10();
        pppppplVar14 = (longlong ******)&DAT_180a6d643;
        if (ppppppplVar10[5] != (longlong ******)0x0) {
          pppppplVar14 = ppppppplVar10[5];
        }
        local_1d0 = plVar17;
        FUN_180723470(&local_200,"Shader: \"%s\" \n",pppppplVar14);
        FUN_180723470(&local_200);
        local_198 = (longlong ******)0x0;
        pppppplStack_190 = (longlong ******)0x0;
        pppppplVar14 = (longlong ******)0x0;
        local_188 = (longlong ******)0x0;
        local_180 = 3;
        ppppppplVar8 = (longlong *******)ppppppplVar10[9];
        pppppplVar7 = (longlong ******)0x0;
        if (ppppppplVar8 != ppppppplVar10 + 8) {
          _Src = (longlong ******)0x0;
          do {
            _Dst = (longlong ******)0x0;
            pppppplVar3 = ppppppplVar8[4];
            for (pppppplVar11 = _Src; pppppplVar11 != pppppplVar7; pppppplVar11 = pppppplVar11 + 1)
            {
              if ((longlong ******)*pppppplVar11 == pppppplVar3) {
                if (pppppplVar11 != pppppplVar7) goto LAB_1801fb1ab;
                break;
              }
            }
            if (pppppplVar7 < pppppplVar14) {
              pppppplStack_190 = pppppplVar7 + 1;
              *pppppplVar7 = (longlong *****)pppppplVar3;
              pppppplVar7 = pppppplStack_190;
            }
            else {
              local_208 = (longlong ******)((longlong)pppppplVar7 - (longlong)_Src);
              lVar19 = (longlong)local_208 >> 3;
              if (lVar19 == 0) {
                lVar16 = 1;
LAB_1801fb149:
                _Dst = (longlong ******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,3);
              }
              else {
                lVar16 = lVar19 * 2;
                if (lVar16 != 0) goto LAB_1801fb149;
              }
              pppppplVar14 = _Dst;
              if (_Src != pppppplVar7) {
                pvVar12 = memmove(_Dst,_Src,(size_t)local_208);
                pppppplVar14 = (longlong ******)((longlong)pvVar12 + lVar19 * 8);
              }
              *pppppplVar14 = (longlong *****)pppppplVar3;
              pppppplVar7 = pppppplVar14 + 1;
              if (_Src != (longlong ******)0x0) {
                FUN_18074b280(_Src);
              }
              pppppplVar14 = _Dst + lVar16;
              _Src = _Dst;
              local_198 = _Dst;
              pppppplStack_190 = pppppplVar7;
              local_188 = pppppplVar14;
            }
LAB_1801fb1ab:
            ppppppplVar8 = (longlong *******)FUN_180772760(ppppppplVar8);
            ppppppplVar10 = local_res20;
            plVar17 = local_1d0;
          } while (ppppppplVar8 != local_1e0);
        }
        uVar6 = (longlong)pppppplVar7 - (longlong)local_198 >> 3;
        if ((int)uVar6 != 0) {
          local_208 = (longlong ******)(uVar6 & 0xffffffff);
          local_1d8 = local_198;
          do {
            pppppplVar14 = (longlong ******)*local_1d8;
            local_228 = rglVarString::vftable;
            local_210 = 0;
            local_220 = (undefined2 *)0x0;
            local_218 = 0;
            local_220 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            *(undefined1 *)local_220 = 0;
            uVar6 = (ulonglong)local_220 & 0xffffffffffc00000;
            if (uVar6 == 0) {
              uVar13 = 0;
            }
            else {
              lVar19 = uVar6 + 0x80 + ((longlong)local_220 - uVar6 >> 0x10) * 0x50;
              puVar21 = (uint *)(lVar19 - (ulonglong)*(uint *)(lVar19 + 4));
              if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
                uVar13 = puVar21[7];
                if (0x3ffffff < uVar13) {
                  uVar13 = *puVar21 << 0x10;
                }
              }
              else {
                uVar13 = puVar21[7];
                if (uVar13 < 0x4000000) {
                  uVar23 = (ulonglong)uVar13;
                }
                else {
                  uVar23 = (ulonglong)*puVar21 << 0x10;
                }
                if (0x3ffffff < uVar13) {
                  uVar13 = *puVar21 << 0x10;
                }
                uVar13 = uVar13 - (int)(((longlong)local_220 -
                                        (((longlong)((longlong)puVar21 + (-0x80 - uVar6)) / 0x50) *
                                         0x10000 + uVar6)) % uVar23);
              }
            }
            *local_220 = DAT_180af189c;
            local_218 = 1;
            iVar24 = 0;
            lVar19 = *plVar17;
            lVar16 = plVar17[1] - lVar19 >> 0x3f;
            local_210._0_4_ = uVar13;
            if ((plVar17[1] - lVar19) / 0x60 + lVar16 != lVar16) {
              uVar6 = 1;
              lVar16 = 0;
              do {
                if (((ulonglong)pppppplVar14 & uVar6) != 0) {
                  puVar22 = *(undefined1 **)(lVar19 + lVar16 + 8);
                  puVar20 = &DAT_180a6d643;
                  if (puVar22 != (undefined1 *)0x0) {
                    puVar20 = puVar22;
                  }
                  FUN_180723470(&local_228,&DAT_180af0804,puVar20);
                  lVar19 = *plVar17;
                }
                iVar24 = iVar24 + 1;
                uVar6 = uVar6 << 1 | (ulonglong)((longlong)uVar6 < 0);
                lVar16 = lVar16 + 0x60;
              } while ((ulonglong)(longlong)iVar24 < (ulonglong)((plVar17[1] - lVar19) / 0x60));
            }
            iVar24 = local_218 + 1;
            if (iVar24 != 0) {
              uVar13 = local_218 + 2;
              if (local_220 == (undefined2 *)0x0) {
                if ((int)uVar13 < 0x10) {
                  uVar13 = 0x10;
                }
                local_220 = (undefined2 *)
                            crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,
                                          CONCAT71((int7)((ulonglong)lVar19 >> 8),0x13));
                *(undefined1 *)local_220 = 0;
                local_210._0_4_ = FUN_18074b310(local_220);
              }
              else if ((uint)local_210 < uVar13) {
                local_220 = (undefined2 *)crash_handle_exception(DAT_180d9d9a8,local_220,uVar13,0x10,0x13);
                uVar6 = (ulonglong)local_220 & 0xffffffffffc00000;
                if (uVar6 == 0) {
                  local_210._0_4_ = 0;
                }
                else {
                  lVar19 = ((longlong)local_220 - uVar6 >> 0x10) * 0x50 + 0x80 + uVar6;
                  puVar21 = (uint *)(lVar19 - (ulonglong)*(uint *)(lVar19 + 4));
                  if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
                    local_210._0_4_ = puVar21[7];
                    if (0x3ffffff < (uint)local_210) {
                      local_210._0_4_ = *puVar21 << 0x10;
                    }
                  }
                  else {
                    local_210._0_4_ = puVar21[7];
                    if ((uint)local_210 < 0x4000000) {
                      uVar23 = (ulonglong)(uint)local_210;
                    }
                    else {
                      uVar23 = (ulonglong)*puVar21 << 0x10;
                    }
                    if (0x3ffffff < (uint)local_210) {
                      local_210._0_4_ = *puVar21 << 0x10;
                    }
                    local_210._0_4_ =
                         (uint)local_210 -
                         (int)(((longlong)local_220 -
                               (((longlong)((longlong)puVar21 + (-0x80 - uVar6)) / 0x50) * 0x10000 +
                               uVar6)) % uVar23);
                  }
                }
              }
            }
            *(undefined2 *)((ulonglong)local_218 + (longlong)local_220) = DAT_180ae4ae0;
            ppppppplVar8 = (longlong *******)local_1e0[2];
            ppppppplVar10 = local_1e0;
            while (ppppppplVar18 = ppppppplVar8, ppppppplVar5 = (longlong *******)local_1e0[2],
                  ppppppplVar8 = local_1e0, ppppppplVar18 != (longlong *******)0x0) {
              if (pppppplVar14 < ppppppplVar18[4]) {
                ppppppplVar8 = (longlong *******)ppppppplVar18[1];
                ppppppplVar10 = ppppppplVar18;
              }
              else {
                ppppppplVar8 = (longlong *******)*ppppppplVar18;
              }
            }
            while (ppppppplVar18 = ppppppplVar5, ppppppplVar18 != (longlong *******)0x0) {
              if (ppppppplVar18[4] < pppppplVar14) {
                ppppppplVar5 = (longlong *******)*ppppppplVar18;
              }
              else {
                ppppppplVar5 = (longlong *******)ppppppplVar18[1];
                ppppppplVar8 = ppppppplVar18;
              }
            }
            local_218 = iVar24;
            if (ppppppplVar8 == ppppppplVar10) {
              local_228 = rglVarString::vftable;
              if (local_220 != (undefined2 *)0x0) {
                FUN_18074b280();
              }
            }
            else {
              FUN_180723470(&local_200,"\tMaterial Flags: 0x%llx \"%s\" \n",pppppplVar14);
              FUN_180723470(&local_200,&DAT_180af07e4);
              do {
                uVar13 = *(uint *)(ppppppplVar8 + 5);
                FUN_180723470(&local_200,"\t\tInput Layout: %d\n",
                              *(undefined4 *)((longlong)ppppppplVar8 + 0x2c));
                FUN_180723470(&local_200,"\t\tSystem Flags: 0x%x\n",uVar13);
                FUN_180723470(&local_200,"\t\t{ \n");
                uVar15 = 1;
                puVar26 = &DAT_180d00a48;
                lVar19 = 0x20;
                do {
                  if ((uVar13 & uVar15) != 0) {
                    puVar22 = &DAT_180a6d643;
                    if ((undefined1 *)*puVar26 != (undefined1 *)0x0) {
                      puVar22 = (undefined1 *)*puVar26;
                    }
                    FUN_180723470(&local_200,"\t\t\t%s \n",puVar22);
                  }
                  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
                  puVar26 = puVar26 + 0xb;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
                FUN_180723470(&local_200,"\t\t} \n");
                ppppppplVar8 = (longlong *******)FUN_180772760(ppppppplVar8);
              } while (ppppppplVar8 != ppppppplVar10);
              FUN_180723470(&local_200);
              local_228 = rglVarString::vftable;
              if (local_220 != (undefined2 *)0x0) {
                FUN_18074b280();
              }
            }
            local_210 = (ulonglong)local_210._4_4_ << 0x20;
            local_220 = (undefined2 *)0x0;
            local_228 = rglString_base::vftable;
            local_1d8 = local_1d8 + 1;
            local_208 = (longlong ******)((longlong)local_208 - 1);
            plVar17 = local_1d0;
          } while (local_208 != (longlong ******)0x0);
          local_208 = (longlong ******)0x0;
          ppppppplVar10 = local_res20;
        }
        pppppplVar14 = local_198;
        FUN_180723470(&local_200,&DAT_180af0868);
        FUN_180723470(&local_200,&DAT_180ade7e8);
        if (pppppplVar14 != (longlong ******)0x0) {
          FUN_18074b280(pppppplVar14);
        }
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x38))();
        }
      }
      ppppppplVar10 = (longlong *******)FUN_180772760(ppppppplVar10);
      local_res20 = ppppppplVar10;
    } while ((longlong ********)ppppppplVar10 != &local_1c8);
  }
  FUN_180190d20(&local_158);
  lVar19 = basic_filebuf_open(local_150);
  if (lVar19 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(local_158 + 4) + (longlong)&local_158),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(local_158 + 4) + (longlong)&local_158),0,false);
  }
  puVar22 = &DAT_180a6d643;
  if (local_1f8 != (undefined1 *)0x0) {
    puVar22 = local_1f8;
  }
  this = (basic_ostream<char,std::char_traits<char>_> *)ostream_put_cstr(&local_158,puVar22);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,FUN_18021aa40);
  lVar19 = basic_filebuf_close(local_150);
  if (lVar19 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)*(int *)(local_158 + 4) + (longlong)&local_158),2,false);
  }
  basic_ofstream_destructor(&local_158);
  local_200 = rglVarString::vftable;
  if (local_1f8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1f8 = (undefined1 *)0x0;
  local_1e8 = local_1e8 & 0xffffffff00000000;
  local_200 = rglString_base::vftable;
  var_string_list_destroy_e(&local_1c8,local_1b8);
  return;
}




// Function: shader_compile_start
// Purpose: Shader pipeline helper.
// Description: Performs shader compilation, cache management, mapping registration, material metadata parsing, or resource descriptor work as indicated by the suffix.
/* shader_compile_start @ 0x1801fb880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void shader_compile_start(undefined8 param_1,char param_2,longlong param_3)

{
  undefined *******pppppppuVar1;
  byte bVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined *******pppppppuVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined8 *puVar12;
  char cVar13;
  undefined8 *puVar14;
  undefined **ppuVar15;
  undefined8 uVar16;
  undefined8 *******pppppppuVar17;
  byte *pbVar18;
  undefined8 ******ppppppuVar19;
  undefined ***pppuVar20;
  undefined8 *******pppppppuVar21;
  undefined ********ppppppppuVar22;
  undefined8 *puVar23;
  undefined ***pppuVar24;
  undefined8 ******ppppppuVar25;
  undefined8 *****pppppuVar26;
  void *pvVar27;
  undefined8 *******pppppppuVar28;
  undefined8 *******pppppppuVar29;
  char *pcVar30;
  undefined8 *******pppppppuVar31;
  longlong lVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  int iVar35;
  undefined1 *puVar36;
  undefined8 *******pppppppuVar37;
  undefined1 uVar38;
  longlong lVar39;
  int iVar40;
  longlong *plVar41;
  longlong lVar42;
  uint uVar43;
  uint uVar44;
  bool bVar45;
  undefined4 uVar46;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined1 auStack_8c8 [32];
  ulonglong local_8a8;
  undefined ***local_898;
  undefined4 local_890;
  undefined2 local_88c;
  longlong *local_888;
  undefined8 local_880;
  undefined **local_878;
  char local_870;
  uint local_86c;
  undefined8 ******local_868;
  undefined **local_860;
  char *pcStack_858;
  ulonglong local_850;
  ulonglong local_848;
  undefined **local_840;
  undefined **ppuStack_838;
  ulonglong local_830;
  ulonglong local_828;
  undefined **local_820;
  undefined8 *******local_818;
  undefined8 *******pppppppuStack_810;
  undefined8 local_808;
  ulonglong local_800;
  undefined8 *******local_7f8;
  longlong local_7f0 [3];
  undefined4 local_7d8;
  undefined8 *******local_7d0;
  undefined8 *******local_7c8;
  undefined8 *******local_7c0;
  undefined8 local_7b8;
  longlong local_7b0;
  undefined4 local_7a8;
  undefined8 *local_7a0;
  undefined8 *puStack_798;
  undefined8 *local_790;
  undefined4 local_788;
  undefined8 *******local_780;
  undefined8 *******local_778;
  undefined8 *******local_770;
  undefined8 local_768;
  longlong local_760;
  undefined4 local_758;
  undefined8 *******local_750;
  undefined8 *******local_748;
  undefined8 *******local_740;
  undefined8 local_738;
  undefined8 local_730;
  undefined4 local_728;
  undefined8 *******local_720;
  undefined8 *******local_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 local_700;
  undefined4 local_6f8;
  undefined8 *******local_6f0;
  undefined8 *******local_6e8;
  undefined8 local_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined4 local_6c8;
  longlong local_6c0;
  undefined8 *******local_6b8;
  undefined8 *******local_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  undefined4 local_690;
  undefined8 *******local_688;
  undefined8 *******local_680;
  undefined8 local_678;
  undefined8 local_670;
  undefined8 local_668;
  undefined4 local_660;
  longlong local_658;
  undefined ***local_650;
  undefined8 *******local_648;
  undefined8 *******local_640;
  undefined8 local_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined4 local_620;
  longlong local_618;
  longlong lStack_610;
  undefined8 local_608;
  undefined4 local_600;
  longlong local_5f8;
  longlong lStack_5f0;
  undefined8 local_5e8;
  undefined4 local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined4 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined4 local_5a0;
  undefined8 local_598;
  longlong local_590;
  longlong *local_588;
  longlong *local_580;
  longlong *local_578;
  undefined1 local_570 [56];
  undefined ********local_538;
  undefined ********local_530;
  undefined8 local_528;
  undefined8 local_520;
  longlong *local_518;
  undefined4 local_510;
  undefined1 local_50c;
  undefined8 local_508;
  undefined **local_4d8;
  uint *puStack_4d0;
  undefined8 local_4c8;
  uint local_4c0 [18];
  undefined **local_478;
  char *local_470;
  undefined4 local_468;
  char local_460 [136];
  undefined **local_3d8;
  uint *local_3d0;
  undefined4 local_3c8;
  uint local_3c0 [6];
  undefined **local_3a8;
  byte *local_3a0;
  int local_398;
  byte local_390 [72];
  undefined **local_348;
  char *local_340;
  int local_338;
  char local_330 [72];
  undefined **local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  char local_2d0 [72];
  undefined **local_288;
  char *local_280;
  undefined4 local_278;
  char local_270 [72];
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [72];
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char local_1b0 [72];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_598 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_8c8;
  local_86c = 0;
  local_7f8 = DAT_180d95e90;
  local_870 = param_2;
  local_6c0 = param_3;
  local_590 = param_3;
  if (param_2 == '\0') {
    config_apply_quality_preset(param_1,4);
  }
  else {
    iVar40 = *(int *)(param_3 + 0x10);
    if (iVar40 == 7) {
      lVar42 = 0;
      do {
        lVar32 = lVar42 + 1;
        if (*(char *)(*(longlong *)(param_3 + 8) + lVar42) != "durango"[lVar42]) goto LAB_1801fb938;
        lVar42 = lVar32;
      } while (lVar32 != 8);
      uVar46 = options_apply_defaults(8,4);
      config_dispatch_apply_task(uVar46,0);
    }
    else {
LAB_1801fb938:
      if ((iVar40 == 8) && (iVar35 = strcmp(*(char **)(param_3 + 8),"scarlett"), iVar35 == 0)) {
        uVar46 = options_apply_defaults();
        config_dispatch_apply_task(uVar46,0);
      }
      else if (iVar40 == 5) {
        lVar42 = 0;
        do {
          lVar32 = lVar42;
          if (*(char *)(*(longlong *)(local_6c0 + 8) + lVar32) != "orbis"[lVar32])
          goto LAB_1801fb9a5;
          lVar42 = lVar32 + 1;
        } while (lVar32 + 1 != 6);
        uVar46 = options_apply_defaults(6,(int)lVar32 + -4);
        config_dispatch_apply_task(uVar46,0);
      }
      else {
LAB_1801fb9a5:
        if ((iVar40 == 8) && (iVar40 = strcmp(*(char **)(local_6c0 + 8),"prospero"), iVar40 == 0)) {
          uVar46 = options_apply_defaults();
          config_dispatch_apply_task(uVar46,0);
        }
      }
    }
  }
  local_7a8 = 3;
  local_7d0 = &local_7d0;
  local_7c8 = &local_7d0;
  local_7c0 = (undefined8 *******)0x0;
  local_7b8 = 0;
  local_7b0 = 0;
  local_7a0 = (undefined8 *)0x0;
  puStack_798 = (undefined8 *)0x0;
  local_790 = (undefined8 *)0x0;
  local_788 = 3;
  local_878 = (undefined **)(DAT_180d91df0 + 0x20);
  ppuVar15 = *(undefined ***)(DAT_180d91df0 + 0x28);
  if (ppuVar15 != local_878) {
    do {
      puVar23 = puStack_798;
      puVar14 = (undefined8 *)0x0;
      if (puStack_798 < local_790) {
        puStack_798 = puStack_798 + 4;
        FUN_180722e70(puVar23,ppuVar15 + 4);
      }
      else {
        lVar42 = (longlong)puStack_798 - (longlong)local_7a0 >> 5;
        if (lVar42 == 0) {
          lVar42 = 1;
LAB_1801fba82:
          puVar14 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 << 5,(undefined1)local_788);
        }
        else {
          lVar42 = lVar42 * 2;
          if (lVar42 != 0) goto LAB_1801fba82;
        }
        lVar32 = var_string_move_range(local_7a0,puStack_798,puVar14);
        FUN_180722e70(lVar32,ppuVar15 + 4);
        puVar12 = puStack_798;
        for (puVar23 = local_7a0; puVar23 != puVar12; puVar23 = puVar23 + 4) {
          (**(code **)*puVar23)(puVar23,0);
        }
        if (local_7a0 != (undefined8 *)0x0) {
          FUN_18074b280(local_7a0);
        }
        local_790 = puVar14 + lVar42 * 4;
        local_7a0 = puVar14;
        puStack_798 = (undefined8 *)(lVar32 + 0x20);
      }
      ppuVar15 = (undefined **)FUN_180772760(ppuVar15);
    } while (ppuVar15 != local_878);
  }
  uVar33 = 0;
  local_880 = (undefined8 ******)((ulonglong)local_880._4_4_ << 0x20);
  uVar34 = uVar33;
  if ((longlong)puStack_798 - (longlong)local_7a0 >> 5 != 0) {
    do {
      iVar40 = 0;
      particle_effect_find_by_name(DAT_180d91df0,&local_878,local_7a0 + uVar33 * 4);
      local_840 = (undefined **)0x0;
      ppuStack_838 = (undefined **)0x0;
      local_830 = 0;
      local_828 = CONCAT44(local_828._4_4_,3);
      FUN_1802fc190(local_878,&local_840);
      local_868 = (undefined8 ******)((ulonglong)local_868 & 0xffffffff00000000);
      plVar41 = (longlong *)((longlong)ppuStack_838 - (longlong)local_840 >> 3);
      ppuVar15 = local_840;
      local_888 = plVar41;
      ppuVar6 = local_840;
      ppuVar7 = ppuStack_838;
      iVar35 = (int)uVar34;
      if (plVar41 != (longlong *)0x0) {
        do {
          plVar3 = *(longlong **)(*ppuVar15 + 0x18);
          local_820 = ppuVar15;
          local_588 = plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x28))(plVar3);
          }
          local_86c = 0;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))(plVar3);
            iVar40 = 0;
            lVar42 = 0;
            while( true ) {
              plVar41 = *(longlong **)(*ppuVar15 + 0x18);
              local_578 = plVar41;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x28))(plVar41);
              }
              lVar32 = plVar41[8];
              lVar39 = plVar41[7];
              local_86c = 0;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x38))(plVar41);
              }
              if ((ulonglong)(lVar32 - lVar39 >> 4) <= (ulonglong)(longlong)iVar40) break;
              plVar41 = *(longlong **)(*ppuVar15 + 0x18);
              local_580 = plVar41;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x28))(plVar41);
              }
              local_86c = 4;
              uVar16 = get_default_const_string128(*(undefined8 *)(plVar41[7] + lVar42));
              lVar32 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_7a8);
              pppuVar24 = (undefined ***)(lVar32 + 0x20);
              FUN_180722d50(pppuVar24,uVar16);
              local_658 = lVar32;
              bVar45 = true;
              pppppppuVar31 = &local_7d0;
              pppppppuVar17 = local_7c0;
              while (pppppppuVar17 != (undefined8 *******)0x0) {
                pppppppuVar31 = pppppppuVar17;
                if (*(int *)(pppppppuVar17 + 6) == 0) {
                  bVar45 = false;
LAB_1801fbd00:
                  pppppppuVar17 = (undefined8 *******)*pppppppuVar17;
                }
                else {
                  if (*(int *)(lVar32 + 0x30) == 0) {
                    bVar45 = true;
                  }
                  else {
                    ppppppuVar19 = pppppppuVar17[5];
                    lVar39 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                    do {
                      bVar2 = *(byte *)ppppppuVar19;
                      uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar39);
                      if (bVar2 != uVar43) break;
                      ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                    } while (uVar43 != 0);
                    bVar45 = 0 < (int)(bVar2 - uVar43);
                  }
                  if (!bVar45) goto LAB_1801fbd00;
                  pppppppuVar17 = (undefined8 *******)pppppppuVar17[1];
                }
              }
              pppppppuVar17 = pppppppuVar31;
              if (bVar45) {
                if (pppppppuVar31 != local_7c8) {
                  pppppppuVar17 = (undefined8 *******)FUN_180772390(pppppppuVar31);
                  goto LAB_1801fbd20;
                }
LAB_1801fbd5b:
                if ((undefined8 ********)pppppppuVar31 == &local_7d0) {
LAB_1801fbddd:
                  uVar16 = 0;
                }
                else {
                  if (*(int *)(pppppppuVar31 + 6) != 0) {
                    if (*(int *)(lVar32 + 0x30) != 0) {
                      ppppppuVar19 = pppppppuVar31[5];
                      lVar39 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                      do {
                        bVar2 = *(byte *)ppppppuVar19;
                        uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar39);
                        if (bVar2 != uVar43) break;
                        ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                      } while (uVar43 != 0);
                      if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbd97;
                    }
                    goto LAB_1801fbddd;
                  }
LAB_1801fbd97:
                  uVar16 = 1;
                }
                FUN_1807727b0(lVar32,pppppppuVar31,&local_7d0,uVar16);
                local_7b0 = local_7b0 + 1;
              }
              else {
LAB_1801fbd20:
                if (*(int *)(lVar32 + 0x30) != 0) {
                  if (*(int *)(pppppppuVar17 + 6) != 0) {
                    pbVar18 = *(byte **)(lVar32 + 0x28);
                    lVar39 = (longlong)pppppppuVar17[5] - (longlong)pbVar18;
                    do {
                      bVar2 = *pbVar18;
                      uVar43 = (uint)pbVar18[lVar39];
                      if (bVar2 != uVar43) break;
                      pbVar18 = pbVar18 + 1;
                    } while (uVar43 != 0);
                    if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbdf5;
                  }
                  goto LAB_1801fbd5b;
                }
LAB_1801fbdf5:
                *pppuVar24 = rglVarString::vftable;
                local_650 = pppuVar24;
                if (*(longlong *)(lVar32 + 0x28) != 0) {
                  FUN_18074b280();
                }
                *(undefined8 *)(lVar32 + 0x28) = 0;
                *(undefined4 *)(lVar32 + 0x38) = 0;
                *pppuVar24 = rglString_base::vftable;
                FUN_18074b280(lVar32);
              }
              local_86c = 0;
              if (plVar41 != (longlong *)0x0) {
                (**(code **)(*plVar41 + 0x38))(plVar41);
              }
              iVar40 = iVar40 + 1;
              lVar42 = lVar42 + 0x10;
              ppuVar15 = local_820;
            }
            plVar41 = local_888;
            iVar40 = (int)local_868;
          }
          lVar42 = *(longlong *)(*ppuVar15 + 0x10);
          if (lVar42 != 0) {
            lVar32 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_7a8);
            pppuVar24 = (undefined ***)(lVar32 + 0x20);
            FUN_180722d50(pppuVar24,lVar42 + 0x10);
            local_658 = lVar32;
            bVar45 = true;
            pppppppuVar31 = &local_7d0;
            pppppppuVar17 = local_7c0;
            while (pppppppuVar17 != (undefined8 *******)0x0) {
              pppppppuVar31 = pppppppuVar17;
              if (*(int *)(pppppppuVar17 + 6) == 0) {
                bVar45 = false;
LAB_1801fbec0:
                pppppppuVar17 = (undefined8 *******)*pppppppuVar17;
              }
              else {
                if (*(int *)(lVar32 + 0x30) == 0) {
                  bVar45 = true;
                }
                else {
                  ppppppuVar19 = pppppppuVar17[5];
                  lVar42 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                  do {
                    bVar2 = *(byte *)ppppppuVar19;
                    uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
                    if (bVar2 != uVar43) break;
                    ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                  } while (uVar43 != 0);
                  bVar45 = 0 < (int)(bVar2 - uVar43);
                }
                if (!bVar45) goto LAB_1801fbec0;
                pppppppuVar17 = (undefined8 *******)pppppppuVar17[1];
              }
            }
            pppppppuVar17 = pppppppuVar31;
            if (bVar45) {
              if (pppppppuVar31 != local_7c8) {
                pppppppuVar17 = (undefined8 *******)FUN_180772390(pppppppuVar31);
                goto LAB_1801fbee0;
              }
            }
            else {
LAB_1801fbee0:
              if (*(int *)(lVar32 + 0x30) == 0) {
LAB_1801fbfb5:
                *pppuVar24 = rglVarString::vftable;
                local_898 = pppuVar24;
                if (*(longlong *)(lVar32 + 0x28) != 0) {
                  FUN_18074b280();
                }
                *(undefined8 *)(lVar32 + 0x28) = 0;
                *(undefined4 *)(lVar32 + 0x38) = 0;
                *pppuVar24 = rglString_base::vftable;
                FUN_18074b280(lVar32);
                goto LAB_1801fbfed;
              }
              if (*(int *)(pppppppuVar17 + 6) != 0) {
                pbVar18 = *(byte **)(lVar32 + 0x28);
                lVar42 = (longlong)pppppppuVar17[5] - (longlong)pbVar18;
                do {
                  bVar2 = *pbVar18;
                  uVar43 = (uint)pbVar18[lVar42];
                  if (bVar2 != uVar43) break;
                  pbVar18 = pbVar18 + 1;
                } while (uVar43 != 0);
                if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbfb5;
              }
            }
            if ((undefined8 ********)pppppppuVar31 == &local_7d0) {
LAB_1801fbf9d:
              uVar16 = 0;
            }
            else {
              if (*(int *)(pppppppuVar31 + 6) != 0) {
                if (*(int *)(lVar32 + 0x30) != 0) {
                  ppppppuVar19 = pppppppuVar31[5];
                  lVar42 = *(longlong *)(lVar32 + 0x28) - (longlong)ppppppuVar19;
                  do {
                    bVar2 = *(byte *)ppppppuVar19;
                    uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
                    if (bVar2 != uVar43) break;
                    ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                  } while (uVar43 != 0);
                  if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fbf57;
                }
                goto LAB_1801fbf9d;
              }
LAB_1801fbf57:
              uVar16 = 1;
            }
            FUN_1807727b0(lVar32,pppppppuVar31,&local_7d0,uVar16);
            local_7b0 = local_7b0 + 1;
          }
LAB_1801fbfed:
          iVar40 = iVar40 + 1;
          local_868 = (undefined8 ******)CONCAT44(local_868._4_4_,iVar40);
          local_820 = ppuVar15 + 1;
          ppuVar15 = local_820;
        } while ((longlong *)(longlong)iVar40 < plVar41);
        ppuVar15 = local_840;
        ppuVar6 = local_840;
        ppuVar7 = ppuStack_838;
        iVar35 = (int)local_880;
      }
      for (; ppuVar11 = ppuStack_838, ppuVar10 = local_840, ppuVar15 != ppuStack_838;
          ppuVar15 = ppuVar15 + 1) {
        local_840 = ppuVar6;
        ppuStack_838 = ppuVar7;
        if ((longlong *)*ppuVar15 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*ppuVar15 + 0x38))();
        }
        ppuVar6 = local_840;
        ppuVar7 = ppuStack_838;
        ppuStack_838 = ppuVar11;
        local_840 = ppuVar10;
      }
      bVar45 = local_840 != (undefined **)0x0;
      local_840 = ppuVar6;
      ppuStack_838 = ppuVar7;
      if (bVar45) {
        FUN_18074b280(ppuVar10);
      }
      if (local_878 != (undefined **)0x0) {
        (**(code **)(*local_878 + 0x38))();
      }
      uVar43 = iVar35 + 1;
      local_880 = (undefined8 ******)CONCAT44(local_880._4_4_,uVar43);
      uVar33 = (ulonglong)(int)uVar43;
      uVar34 = (ulonglong)uVar43;
    } while (uVar33 < (ulonglong)((longlong)puStack_798 - (longlong)local_7a0 >> 5));
  }
  iVar40 = 0;
  local_758 = 3;
  local_780 = &local_780;
  local_778 = &local_780;
  local_770 = (undefined8 *******)0x0;
  local_768 = 0;
  local_760 = 0;
  local_840 = (undefined **)0x0;
  ppuStack_838 = (undefined **)0x0;
  local_830 = 0;
  local_828 = CONCAT44(local_828._4_4_,3);
  local_888 = (longlong *)
              (*(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3);
  if (0 < (int)local_888) {
    local_820 = (undefined **)0x0;
    do {
      if (iVar40 < 0) {
        iVar35 = 0;
      }
      else {
        ppuVar15 = (undefined **)
                   (*(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3);
        iVar35 = iVar40;
        if (local_820 == ppuVar15) {
          iVar35 = (int)ppuVar15 + -1;
        }
      }
      plVar41 = (longlong *)
                (*(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar35 * 8) + 0x70);
      lVar42 = 4;
      do {
        lVar32 = *plVar41;
        uVar43 = 0;
        while( true ) {
          lVar39 = *(longlong *)(lVar32 + 8);
          uVar34 = *(longlong *)(lVar32 + 0x10) - lVar39 >> 3;
          if ((uint)uVar34 <= uVar43) break;
          plVar3 = *(longlong **)(*(longlong *)(lVar39 + ((ulonglong)uVar43 % uVar34) * 8) + 0x28);
          (**(code **)(*plVar3 + 0x180))(plVar3,&local_840,0xffffffff);
          uVar43 = uVar43 + 1;
        }
        plVar41 = plVar41 + 1;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      iVar40 = iVar40 + 1;
      local_820 = (undefined **)((longlong)local_820 + 1);
    } while (iVar40 < (int)local_888);
  }
  pppppppuVar31 = (undefined8 *******)0x0;
  pppppppuVar17 = pppppppuVar31;
  pppppppuVar29 = pppppppuVar31;
  uVar43 = 0;
  if ((longlong)ppuStack_838 - (longlong)local_840 >> 3 != 0) {
    do {
      lVar42 = *(longlong *)(*(longlong *)((longlong)local_840 + (longlong)pppppppuVar17) + 0x1b8);
      pppuVar20 = (undefined ***)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_758);
      pppuVar24 = pppuVar20 + 4;
      FUN_180722d50(pppuVar24,lVar42 + 0x10);
      bVar45 = true;
      pppppppuVar28 = &local_780;
      pppppppuVar21 = local_770;
      while (pppppppuVar21 != (undefined8 *******)0x0) {
        pppppppuVar28 = pppppppuVar21;
        if (*(int *)(pppppppuVar21 + 6) == 0) {
          bVar45 = false;
LAB_1801fc240:
          pppppppuVar21 = (undefined8 *******)*pppppppuVar21;
        }
        else {
          if (*(int *)(pppuVar20 + 6) == 0) {
            bVar45 = true;
          }
          else {
            ppppppuVar19 = pppppppuVar21[5];
            lVar42 = (longlong)pppuVar20[5] - (longlong)ppppppuVar19;
            do {
              bVar2 = *(byte *)ppppppuVar19;
              uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
              if (bVar2 != uVar43) break;
              ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
            } while (uVar43 != 0);
            bVar45 = 0 < (int)(bVar2 - uVar43);
          }
          if (!bVar45) goto LAB_1801fc240;
          pppppppuVar21 = (undefined8 *******)pppppppuVar21[1];
        }
      }
      pppppppuVar21 = pppppppuVar28;
      local_898 = pppuVar20;
      if (bVar45) {
        if (pppppppuVar28 != local_778) {
          pppppppuVar21 = (undefined8 *******)FUN_180772390(pppppppuVar28);
          goto LAB_1801fc260;
        }
LAB_1801fc29b:
        pppppppuVar21 = pppppppuVar31;
        if ((undefined8 ********)pppppppuVar28 != &local_780) {
          if (*(int *)(pppppppuVar28 + 6) == 0) {
LAB_1801fc2d7:
            pppppppuVar21 = (undefined8 *******)0x1;
          }
          else if (*(int *)(pppuVar20 + 6) != 0) {
            ppppppuVar19 = pppppppuVar28[5];
            lVar42 = (longlong)pppuVar20[5] - (longlong)ppppppuVar19;
            do {
              bVar2 = *(byte *)ppppppuVar19;
              uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
              if (bVar2 != uVar43) break;
              ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
            } while (uVar43 != 0);
            if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fc2d7;
          }
        }
        FUN_1807727b0(pppuVar20,pppppppuVar28,&local_780,pppppppuVar21);
        local_760 = local_760 + 1;
      }
      else {
LAB_1801fc260:
        if (*(int *)(pppuVar20 + 6) != 0) {
          if (*(int *)(pppppppuVar21 + 6) != 0) {
            ppuVar15 = pppuVar20[5];
            lVar42 = (longlong)pppppppuVar21[5] - (longlong)ppuVar15;
            do {
              bVar2 = *(byte *)ppuVar15;
              uVar43 = (uint)*(byte *)((longlong)ppuVar15 + lVar42);
              if (bVar2 != uVar43) break;
              ppuVar15 = (undefined **)((longlong)ppuVar15 + 1);
            } while (uVar43 != 0);
            if ((int)(bVar2 - uVar43) < 1) goto LAB_1801fc335;
          }
          goto LAB_1801fc29b;
        }
LAB_1801fc335:
        *pppuVar24 = rglVarString::vftable;
        local_650 = pppuVar24;
        if (pppuVar20[5] != (undefined **)0x0) {
          FUN_18074b280();
        }
        pppuVar20[5] = (undefined **)0x0;
        *(undefined4 *)(pppuVar20 + 7) = 0;
        *pppuVar24 = rglString_base::vftable;
        FUN_18074b280(pppuVar20);
      }
      uVar44 = (int)pppppppuVar29 + 1;
      pppppppuVar17 = pppppppuVar17 + 1;
      pppppppuVar29 = (undefined8 *******)(ulonglong)uVar44;
      uVar43 = local_86c;
    } while ((ulonglong)(longlong)(int)uVar44 <
             (ulonglong)((longlong)ppuStack_838 - (longlong)local_840 >> 3));
  }
  FUN_18021aa80(&local_780,&local_898,"invalid_material");
  if (local_840 != (undefined **)0x0) {
    FUN_18074b280();
  }
  local_728 = 3;
  local_750 = &local_750;
  local_748 = &local_750;
  local_740 = (undefined8 *******)0x0;
  local_738 = 0;
  local_730 = 0;
  local_6f8 = 3;
  local_720 = &local_720;
  local_718 = &local_720;
  local_710 = 0;
  local_708 = 0;
  local_700 = 0;
  local_510 = 3;
  local_538 = (undefined ********)&local_538;
  local_530 = (undefined ********)&local_538;
  local_528 = (undefined **)0x0;
  local_520 = 0;
  local_518 = (longlong *)0x0;
  local_840 = (undefined **)0x0;
  ppuStack_838 = (undefined **)0x0;
  local_830 = 0;
  local_828 = CONCAT44(local_828._4_4_,3);
  local_4d8 = (undefined **)0x0;
  puStack_4d0 = (uint *)0x0;
  local_4c8 = 0;
  local_4c0[0] = 3;
  local_3d8 = rglConstString<16>::vftable;
  local_3d0 = local_3c0;
  local_3c0[0] = local_3c0[0] & 0xffffff00;
  local_3c8 = 6;
  strcpy_s((char *)local_3c0,0x10,"$BASE/");
  local_86c = uVar43 | 0x10;
  FUN_180728f80(&local_3d8,&local_840,&local_4d8);
  local_86c = uVar43 & 0xffffffef;
  local_3d8 = rglString_base::vftable;
  local_818 = (undefined8 *******)rglVarString::vftable;
  local_800 = 0;
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_808 = (undefined8 *******)((ulonglong)local_808._4_4_ << 0x20);
  FUN_180722b50(&local_818,4);
  pppppppuVar17 = pppppppuStack_810;
  *(undefined4 *)pppppppuStack_810 = DAT_180af0860;
  *(undefined1 *)((longlong)pppppppuStack_810 + 4) = DAT_180af0864;
  local_808 = (undefined8 *******)CONCAT44(local_808._4_4_,4);
  pppppppuVar29 = pppppppuVar31;
  pppppppuVar28 = pppppppuVar31;
  if ((longlong)ppuStack_838 - (longlong)local_840 >> 5 != 0) {
    do {
      iVar40 = FUN_180724340(local_840 + (longlong)pppppppuVar29 * 4,&local_818);
      if (iVar40 != -1) {
        local_860 = (undefined **)0x0;
        pcStack_858 = (char *)0x0;
        local_850 = 0;
        local_848 = CONCAT44(local_848._4_4_,3);
        meta_mesh_copy(&local_860,local_840 + (longlong)pppppppuVar29 * 4);
        pppppppuVar29 = pppppppuVar31;
        pppppppuVar21 = pppppppuVar31;
        if ((longlong)pcStack_858 - (longlong)local_860 >> 5 != 0) {
          do {
            hashmap_find_or_insert_1801136f0(&local_538,&local_898,local_860 + (longlong)pppppppuVar29 * 4);
            uVar43 = (int)pppppppuVar21 + 1;
            pppppppuVar29 = (undefined8 *******)(longlong)(int)uVar43;
            pppppppuVar21 = (undefined8 *******)(ulonglong)uVar43;
          } while ((undefined8 *******)(longlong)(int)uVar43 <
                   (undefined8 *******)((longlong)pcStack_858 - (longlong)local_860 >> 5));
        }
        array_delete_all_and_free(&local_860);
      }
      uVar43 = (int)pppppppuVar28 + 1;
      pppppppuVar29 = (undefined8 *******)(longlong)(int)uVar43;
      pppppppuVar28 = (undefined8 *******)(ulonglong)uVar43;
    } while ((undefined8 *******)(longlong)(int)uVar43 <
             (undefined8 *******)((longlong)ppuStack_838 - (longlong)local_840 >> 5));
  }
  ppppppppuVar22 = local_530;
  if ((undefined *********)local_530 != &local_538) {
    do {
      local_8a8 = 0;
      plVar41 = (longlong *)resource_find_mesh_warn(DAT_180d91db8,&local_888,ppppppppuVar22 + 4,0);
      lVar42 = *plVar41;
      if (local_888 != (longlong *)0x0) {
        (**(code **)(*local_888 + 0x38))();
      }
      if (lVar42 != 0) {
        uVar16 = get_default_const_string128(lVar42);
        FUN_180190f60(&local_720,&local_898,uVar16);
      }
      ppppppppuVar22 = (undefined ********)FUN_180772760(ppppppppuVar22);
    } while ((undefined *********)ppppppppuVar22 != &local_538);
  }
  local_818 = (undefined8 *******)rglVarString::vftable;
  if (pppppppuVar17 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar17);
  }
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_800 = local_800 & 0xffffffff00000000;
  local_818 = (undefined8 *******)rglString_base::vftable;
  array_delete_all_and_free(&local_4d8);
  array_delete_all_and_free(&local_840);
  tree_nodes_recursive_free(&local_538,local_528);
  local_6c8 = 3;
  local_6f0 = &local_6f0;
  local_6e8 = &local_6f0;
  local_6e0 = 0;
  local_6d8 = 0;
  local_6d0 = 0;
  local_478 = rglConstString<128>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0x1a;
  strcpy_s(local_460,0x80,"module.get_item_mesh_names");
  cmdline_handle_unknown_option(extraout_XMM0_Da,&local_818,&local_478);
  local_478 = rglString_base::vftable;
  local_860 = (undefined **)0x0;
  pcStack_858 = (char *)0x0;
  local_850 = 0;
  local_848 = CONCAT44(local_848._4_4_,3);
  if (pppppppuStack_810 != (undefined8 *******)0x0) {
    string_split_by_delimiters(&local_818,&local_860,&DAT_180af08dc);
  }
  pppppppuVar17 = pppppppuVar31;
  pppppppuVar29 = pppppppuVar31;
  if ((longlong)pcStack_858 - (longlong)local_860 >> 5 != 0) {
    do {
      local_8a8 = 0;
      plVar41 = (longlong *)
                resource_find_mesh_warn(DAT_180d91db8,&local_888,local_860 + (longlong)pppppppuVar17 * 4,0);
      lVar42 = *plVar41;
      if (local_888 != (longlong *)0x0) {
        (**(code **)(*local_888 + 0x38))();
      }
      if (lVar42 != 0) {
        uVar16 = get_default_const_string128(lVar42);
        FUN_180190f60(&local_6f0,&local_898,uVar16);
      }
      uVar43 = (int)pppppppuVar29 + 1;
      pppppppuVar17 = (undefined8 *******)(longlong)(int)uVar43;
      pppppppuVar29 = (undefined8 *******)(ulonglong)uVar43;
    } while ((undefined8 *******)(longlong)(int)uVar43 <
             (undefined8 *******)((longlong)pcStack_858 - (longlong)local_860 >> 5));
  }
  uVar46 = array_delete_all_and_free(&local_860);
  local_818 = (undefined8 *******)rglVarString::vftable;
  if (pppppppuStack_810 != (undefined8 *******)0x0) {
    uVar46 = FUN_18074b280();
  }
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_800 = local_800 & 0xffffffff00000000;
  local_818 = (undefined8 *******)rglString_base::vftable;
  local_620 = 3;
  local_648 = &local_648;
  local_640 = &local_648;
  local_638 = 0;
  local_630 = 0;
  local_628 = 0;
  FUN_18021ff40(uVar46,1);
  log_message(DAT_180d91db0,0,4,"Starting Shader compilation.");
  FUN_18021fe60(local_570,"Shader compilation");
  local_7f0[0] = 0;
  local_7f0[1] = 0;
  local_7f0[2] = 0;
  local_7d8 = 3;
  if (local_870 == '\0') {
    shader_compile_add_terrain_shader_requests(0,local_7f0);
  }
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0xd);
  strcpy_s((char *)&local_520,0x20,"envmap_filter");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 0;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),10);
  strcpy_s((char *)local_4c0,0x20,"show_imgui");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x300;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0xf);
  strcpy_s((char *)&local_520,0x20,"font_background");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x300;
  local_890 = 0;
  local_88c = 0;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0x12);
  strcpy_s((char *)local_4c0,0x20,"font_uniform_color");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x20;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x14);
  strcpy_s((char *)&local_520,0x20,"gui_color_and_stroke");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x20;
  local_890 = 0x40000000;
  local_88c = 0;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0x14);
  strcpy_s((char *)local_4c0,0x20,"gui_color_and_stroke");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x12);
  strcpy_s((char *)&local_520,0x20,"orbis_video_player");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  local_4d8 = rglConstString<32>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0xf);
  strcpy_s((char *)local_4c0,0x20,"present_overlay");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_820,&local_4d8,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_820 != (undefined **)0x0) {
    (**(code **)(*local_820 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 0;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x16);
  strcpy_s((char *)&local_520,0x20,"present_overlay_sprite");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  local_4d8 = rglConstString<64>::vftable;
  puStack_4d0 = local_4c0;
  local_4c0[0] = local_4c0[0] & 0xffffff00;
  local_4c8 = CONCAT44((int)((ulonglong)local_4c8 >> 0x20),0x12);
  strcpy_s((char *)local_4c0,0x40,"ship_water_effects");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_888,&local_4d8,1);
  uVar16 = *puVar23;
  local_880 = (undefined8 ******)uVar16;
  if (local_888 != (longlong *)0x0) {
    (**(code **)(*local_888 + 0x38))();
  }
  local_4d8 = rglString_base::vftable;
  local_538 = (undefined ********)rglConstString<64>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x17);
  strcpy_s((char *)&local_520,0x40,"convert_depth_to_normal");
  local_898 = (undefined ***)shader_parse_flag(uVar16,&local_538,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_538 = (undefined ********)rglString_base::vftable;
  local_2e8 = rglConstString<64>::vftable;
  local_2e0 = local_2d0;
  local_2d0[0] = '\0';
  local_2d8 = 0xf;
  strcpy_s(local_2d0,0x40,"add_debug_water");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_2e8,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_2e8 = rglString_base::vftable;
  local_288 = rglConstString<64>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0x17;
  strcpy_s(local_270,0x40,"sample_water_from_scene");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_288,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_288 = rglString_base::vftable;
  local_228 = rglConstString<64>::vftable;
  local_220 = local_210;
  local_210[0] = '\0';
  local_218 = 0x12;
  strcpy_s(local_210,0x40,"copy_foam_to_water");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_228,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_228 = rglString_base::vftable;
  local_1c8 = rglConstString<64>::vftable;
  local_1c0 = local_1b0;
  local_1b0[0] = '\0';
  local_1b8 = 0x10;
  strcpy_s(local_1b0,0x40,"add_water_splash");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_1c8,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_1c8 = rglString_base::vftable;
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0x12;
  strcpy_s(local_150,0x40,"blur_water_texture");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_168,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_168 = rglString_base::vftable;
  local_108 = rglConstString<64>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0xc;
  strcpy_s(local_f0,0x40,"apply_forces");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_108,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_108 = rglString_base::vftable;
  local_3a8 = rglConstString<64>::vftable;
  local_3a0 = local_390;
  local_390[0] = 0;
  local_398 = 0xf;
  strcpy_s((char *)local_390,0x40,"advect_velocity");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_3a8,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_3a8 = rglString_base::vftable;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0xe;
  strcpy_s(local_460,0x40,"advect_density");
  local_898 = (undefined ***)shader_parse_flag(local_880,&local_478,1);
  local_890 = 0;
  local_88c = 0;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_478 = rglString_base::vftable;
  local_818 = (undefined8 *******)rglVarString::vftable;
  local_800 = 0;
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_808 = (undefined8 *******)((ulonglong)local_808 & 0xffffffff00000000);
  FUN_180722b50(&local_818,0x1a);
  pppppppuVar17 = pppppppuStack_810;
  uVar9 = s_diffuse_ambient_calculator_180ae6cc0._12_4_;
  uVar8 = s_diffuse_ambient_calculator_180ae6cc0._8_4_;
  uVar46 = s_diffuse_ambient_calculator_180ae6cc0._4_4_;
  *(undefined4 *)pppppppuStack_810 = s_diffuse_ambient_calculator_180ae6cc0._0_4_;
  *(undefined4 *)((longlong)pppppppuStack_810 + 4) = uVar46;
  *(undefined4 *)((longlong)pppppppuStack_810 + 8) = uVar8;
  *(undefined4 *)((longlong)pppppppuStack_810 + 0xc) = uVar9;
  *(undefined8 *)((longlong)pppppppuStack_810 + 0x10) =
       s_diffuse_ambient_calculator_180ae6cc0._16_8_;
  *(undefined2 *)((longlong)pppppppuStack_810 + 0x18) =
       s_diffuse_ambient_calculator_180ae6cc0._24_2_;
  *(char *)((longlong)pppppppuStack_810 + 0x1a) = s_diffuse_ambient_calculator_180ae6cc0[0x1a];
  local_808 = (undefined8 *******)CONCAT44(local_808._4_4_,0x1a);
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_888,&local_818,1);
  ppppppuVar19 = (undefined8 ******)*puVar23;
  local_880 = ppppppuVar19;
  if (local_888 != (longlong *)0x0) {
    (**(code **)(*local_888 + 0x38))();
  }
  local_818 = (undefined8 *******)rglVarString::vftable;
  if (pppppppuVar17 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar17);
  }
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_800 = local_800 & 0xffffffff00000000;
  local_818 = (undefined8 *******)rglString_base::vftable;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 8;
  strcpy_s(local_460,0x40,"half_res");
  pppuVar24 = (undefined ***)shader_parse_flag(ppppppuVar19,&local_478,1);
  local_478 = rglString_base::vftable;
  local_890 = 0x400;
  local_88c = 4;
  local_898 = pppuVar24;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_890 = 0;
  local_88c = 4;
  local_898 = pppuVar24;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_898 = (undefined ***)0x0;
  local_890 = 0x400;
  local_88c = 4;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  FUN_180219a00(local_7f0,&local_880,&local_898);
  local_860 = rglVarString::vftable;
  local_848 = 0;
  pcStack_858 = (char *)0x0;
  local_850 = local_850 & 0xffffffff00000000;
  FUN_180722b50(&local_860,0x1d);
  pcVar30 = pcStack_858;
  uVar9 = s_adaptive_terrain_draw_gbuffer_180af0a60._12_4_;
  uVar8 = s_adaptive_terrain_draw_gbuffer_180af0a60._8_4_;
  uVar46 = s_adaptive_terrain_draw_gbuffer_180af0a60._4_4_;
  *(undefined4 *)pcStack_858 = s_adaptive_terrain_draw_gbuffer_180af0a60._0_4_;
  *(undefined4 *)(pcStack_858 + 4) = uVar46;
  *(undefined4 *)(pcStack_858 + 8) = uVar8;
  *(undefined4 *)(pcStack_858 + 0xc) = uVar9;
  *(undefined8 *)(pcStack_858 + 0x10) = s_adaptive_terrain_draw_gbuffer_180af0a60._16_8_;
  *(undefined4 *)(pcStack_858 + 0x18) = s_adaptive_terrain_draw_gbuffer_180af0a60._24_4_;
  *(undefined2 *)(pcStack_858 + 0x1c) = s_adaptive_terrain_draw_gbuffer_180af0a60._28_2_;
  local_850 = CONCAT44(local_850._4_4_,0x1d);
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_888,&local_860,1);
  ppuVar15 = (undefined **)*puVar23;
  local_878 = ppuVar15;
  if (local_888 != (longlong *)0x0) {
    (**(code **)(*local_888 + 0x38))();
  }
  local_860 = rglVarString::vftable;
  if (pcVar30 != (char *)0x0) {
    FUN_18074b280(pcVar30);
  }
  pcStack_858 = (char *)0x0;
  local_848 = local_848 & 0xffffffff00000000;
  local_860 = rglString_base::vftable;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0x15;
  strcpy_s(local_460,0x40,"use_virtual_texturing");
  local_898 = (undefined ***)shader_parse_flag(ppuVar15,&local_478,1);
  local_478 = rglString_base::vftable;
  local_890 = 0;
  local_88c = 10;
  FUN_180219a00(local_7f0,&local_878,&local_898);
  local_898 = (undefined ***)0x0;
  local_890 = 0;
  local_88c = 4;
  local_538 = (undefined ********)rglConstString<32>::vftable;
  local_530 = (undefined ********)&local_520;
  local_520 = local_520 & 0xffffffffffffff00;
  local_528 = (undefined **)CONCAT44((int)((ulonglong)local_528 >> 0x20),0x19);
  strcpy_s((char *)&local_520,0x20,"diffuse_ambient_up_sample");
  puVar23 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_878,&local_538,1);
  local_888 = (longlong *)*puVar23;
  uVar46 = FUN_180219a00(local_7f0,&local_888,&local_898);
  if (local_878 != (undefined **)0x0) {
    uVar46 = (**(code **)(*local_878 + 0x38))();
  }
  local_538 = (undefined ********)rglString_base::vftable;
  plVar41 = *(longlong **)(DAT_180d91db8 + 0x4c8);
  if (plVar41 != *(longlong **)(DAT_180d91db8 + 0x4d0)) {
    do {
      lVar42 = *plVar41;
      local_478 = rglConstString<64>::vftable;
      local_470 = local_460;
      local_460[0] = '\0';
      local_468 = 0xe;
      strcpy_s(local_460,0x40,"banner_tableau");
      cVar13 = mesh_map_lookup(lVar42,&local_478);
      local_478 = rglString_base::vftable;
      uVar46 = extraout_XMM0_Da_00;
      if (cVar13 != '\0') {
        uVar46 = FUN_180190f60(&local_648,&local_898,*(longlong *)(lVar42 + 0x1b8) + 0x10);
      }
      plVar41 = plVar41 + 1;
    } while (plVar41 != *(longlong **)(DAT_180d91db8 + 0x4d0));
  }
  local_660 = 3;
  local_688 = &local_688;
  local_680 = &local_688;
  local_678 = 0;
  local_670 = 0;
  local_668 = 0;
  FUN_18020d690(uVar46,&local_688);
  uVar46 = material_set_particle_flags(local_7f8,local_7f0,0);
  uVar46 = material_set_alpha_test_flags(uVar46,local_7f0);
  uVar46 = material_set_albedo_flags(uVar46,local_7f0);
  postfx_set_flags(uVar46,local_7f0);
  shader_set_compile_flags(local_7f8,local_7f0);
  local_818 = (undefined8 *******)0x0;
  pppppppuStack_810 = (undefined8 *******)0x0;
  local_808 = (undefined8 *******)0x0;
  local_800 = CONCAT44(local_800._4_4_,3);
  local_5d8 = 0;
  uStack_5d0 = 0;
  local_5c8 = 0;
  local_5c0 = 3;
  local_690 = 3;
  local_6b8 = &local_6b8;
  local_6b0 = &local_6b8;
  local_6a8 = 0;
  local_6a0 = 0;
  local_698 = 0;
  local_618 = 0;
  lStack_610 = 0;
  local_608 = 0;
  local_600 = 3;
  mesh_collect_all(0,&local_618);
  pppppppuVar17 = pppppppuVar31;
  pppppppuVar29 = pppppppuVar31;
  if (lStack_610 - local_618 >> 3 != 0) {
    do {
      uVar16 = *(undefined8 *)(local_618 + (longlong)pppppppuVar17);
      local_478 = rglConstString<64>::vftable;
      local_470 = local_460;
      local_460[0] = '\0';
      local_468 = 0x10;
      strcpy_s(local_460,0x40,"uses_clip_planes");
      cVar13 = mesh_map_lookup(uVar16,&local_478);
      local_478 = rglString_base::vftable;
      if (cVar13 != '\0') {
        uVar16 = get_default_const_string128(uVar16);
        FUN_180722d50(&local_840,uVar16);
        hashmap_find_or_insert_1801136f0(&local_6b8,&local_898,&local_840);
        local_840 = rglVarString::vftable;
        if (ppuStack_838 != (undefined **)0x0) {
          FUN_18074b280();
        }
        ppuStack_838 = (undefined **)0x0;
        local_828 = local_828 & 0xffffffff00000000;
        local_840 = rglString_base::vftable;
      }
      uVar43 = (int)pppppppuVar29 + 1;
      pppppppuVar17 = pppppppuVar17 + 1;
      pppppppuVar29 = (undefined8 *******)(ulonglong)uVar43;
    } while ((ulonglong)(longlong)(int)uVar43 < (ulonglong)(lStack_610 - local_618 >> 3));
  }
  local_5f8 = 0;
  lStack_5f0 = 0;
  local_5e8 = 0;
  local_5e0 = 3;
  material_collect_names(0,&local_5f8);
  local_348 = rglConstString<64>::vftable;
  local_340 = local_330;
  local_330[0] = '\0';
  local_338 = 0xd;
  strcpy_s(local_330,0x40,"water_surface");
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0x13;
  strcpy_s(local_90,0x40,"water_surface_macro");
  uVar34 = (lStack_5f0 - local_5f8) / 0x58;
  pppppppuVar17 = pppppppuStack_810;
  pppppppuVar29 = local_818;
  if ((int)uVar34 != 0) {
    local_878 = (undefined **)0x0;
    ppppppuVar19 = (undefined8 ******)(uVar34 & 0xffffffff);
    do {
      puVar4 = *(undefined1 **)((longlong)local_878 + local_5f8 + 8);
      puVar36 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar36 = puVar4;
      }
      local_868 = ppppppuVar19;
      ppppppuVar25 = (undefined8 ******)FUN_1802f0fd0(DAT_180d91db8 + 0x1d0,puVar36);
      if (pppppppuVar17 < pppppppuVar31) {
        *pppppppuVar17 = ppppppuVar25;
        pppppppuVar28 = pppppppuVar29;
        pppppppuVar21 = pppppppuVar17;
      }
      else {
        lVar42 = (longlong)pppppppuVar17 - (longlong)pppppppuVar29 >> 3;
        if (lVar42 == 0) {
          lVar32 = 1;
LAB_1801fdf96:
          pppppppuVar28 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar32 * 8,3);
        }
        else {
          lVar32 = lVar42 * 2;
          if (lVar32 != 0) goto LAB_1801fdf96;
          pppppppuVar28 = (undefined8 *******)0x0;
        }
        pppppppuVar21 = pppppppuVar28;
        if (pppppppuVar29 != pppppppuVar17) {
          pvVar27 = memmove(pppppppuVar28,pppppppuVar29,
                            (longlong)pppppppuVar17 - (longlong)pppppppuVar29);
          pppppppuVar21 = (undefined8 *******)((longlong)pvVar27 + lVar42 * 8);
        }
        *pppppppuVar21 = ppppppuVar25;
        if (pppppppuVar29 != (undefined8 *******)0x0) {
          FUN_18074b280(pppppppuVar29);
        }
        pppppppuVar31 = pppppppuVar28 + lVar32;
        ppppppuVar19 = local_868;
        local_818 = pppppppuVar28;
        local_808 = pppppppuVar31;
      }
      pppppppuVar37 = pppppppuVar21 + 1;
      iVar40 = *(int *)(ppppppuVar25 + 0x5d);
      pppppppuVar17 = pppppppuVar37;
      pppppppuVar29 = pppppppuVar28;
      iVar35 = local_338;
      pppppppuStack_810 = pppppppuVar37;
      if (iVar40 == local_338) {
        if (iVar40 != 0) {
          pppppuVar26 = ppppppuVar25[0x5c];
          lVar42 = (longlong)local_340 - (longlong)pppppuVar26;
          do {
            uVar43 = (uint)*(byte *)((longlong)pppppuVar26 + lVar42);
            iVar35 = *(byte *)pppppuVar26 - uVar43;
            if (iVar35 != 0) break;
            pppppuVar26 = (undefined8 *****)((longlong)pppppuVar26 + 1);
          } while (uVar43 != 0);
        }
LAB_1801fe041:
        if (iVar35 == 0) {
          material_copy(ppppppuVar25,&local_880);
          ppppppuVar19 = local_880;
          local_898 = &local_478;
          uVar16 = conststring64_construct_from_string(&local_478,&local_a8);
          FUN_180269080(ppppppuVar19,uVar16);
          pppppuVar26 = local_880[0x3d];
          local_860 = rglVarString::vftable;
          local_848 = 0;
          pcStack_858 = (char *)0x0;
          local_850 = local_850 & 0xffffffff00000000;
          FUN_180722b50(&local_860,0xf);
          pcVar30 = pcStack_858;
          uVar9 = s_use_tesselation_180aeeb08._12_4_;
          uVar8 = s_use_tesselation_180aeeb08._8_4_;
          uVar46 = s_use_tesselation_180aeeb08._4_4_;
          *(undefined4 *)pcStack_858 = s_use_tesselation_180aeeb08._0_4_;
          *(undefined4 *)(pcStack_858 + 4) = uVar46;
          *(undefined4 *)(pcStack_858 + 8) = uVar8;
          *(undefined4 *)(pcStack_858 + 0xc) = uVar9;
          local_850 = CONCAT44(local_850._4_4_,0xf);
          uVar34 = shader_parse_flag(pppppuVar26,&local_860,0);
          local_860 = rglVarString::vftable;
          if (pcVar30 != (char *)0x0) {
            FUN_18074b280(pcVar30);
          }
          pcStack_858 = (char *)0x0;
          local_848 = local_848 & 0xffffffff00000000;
          local_860 = rglString_base::vftable;
          pppppuVar26 = local_880[0x3d];
          local_840 = rglVarString::vftable;
          local_828 = 0;
          ppuStack_838 = (undefined **)0x0;
          local_830 = local_830 & 0xffffffff00000000;
          FUN_180722b50(&local_840,0xb);
          ppuVar15 = ppuStack_838;
          *ppuStack_838 = (undefined *)s_low_quality_180aee900._0_8_;
          *(undefined4 *)((longlong)ppuStack_838 + 8) = s_low_quality_180aee900._8_4_;
          local_830 = CONCAT44(local_830._4_4_,0xb);
          uVar33 = shader_parse_flag(pppppuVar26,&local_840,0);
          local_840 = rglVarString::vftable;
          if (ppuVar15 != (undefined **)0x0) {
            FUN_18074b280(ppuVar15);
          }
          ppppppuVar19 = local_880;
          ppuStack_838 = (undefined **)0x0;
          local_828 = local_828 & 0xffffffff00000000;
          local_840 = rglString_base::vftable;
          local_880[0x28] = (undefined8 *****)((ulonglong)local_880[0x28] & ~(uVar33 | uVar34));
          FUN_18026a1f0(local_880);
          *(undefined2 *)((longlong)ppppppuVar19 + 0x3c9) = 0xffff;
          vector_push_back_pointer_addref(&local_5d8,&local_880);
          ppppppuVar19 = local_880;
          if (pppppppuVar37 < pppppppuVar31) {
            pppppppuVar17 = pppppppuVar21 + 2;
            *pppppppuVar37 = local_880;
          }
          else {
            lVar42 = (longlong)pppppppuVar37 - (longlong)pppppppuVar28 >> 3;
            if (lVar42 == 0) {
              lVar32 = 1;
LAB_1801fe23e:
              pppppppuVar29 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar32 * 8,3);
            }
            else {
              lVar32 = lVar42 * 2;
              if (lVar32 != 0) goto LAB_1801fe23e;
              pppppppuVar29 = (undefined8 *******)0x0;
            }
            pppppppuVar17 = pppppppuVar29;
            if (pppppppuVar28 != pppppppuVar37) {
              pvVar27 = memmove(pppppppuVar29,pppppppuVar28,
                                (longlong)pppppppuVar37 - (longlong)pppppppuVar28);
              pppppppuVar17 = (undefined8 *******)((longlong)pvVar27 + lVar42 * 8);
            }
            *pppppppuVar17 = ppppppuVar19;
            pppppppuVar17 = pppppppuVar17 + 1;
            if (pppppppuVar28 != (undefined8 *******)0x0) {
              FUN_18074b280(pppppppuVar28);
            }
            pppppppuVar31 = pppppppuVar29 + lVar32;
            local_818 = pppppppuVar29;
            local_808 = pppppppuVar31;
          }
          ppppppuVar19 = local_868;
          pppppppuStack_810 = pppppppuVar17;
          if (local_880 != (undefined8 ******)0x0) {
            (*(code *)(*local_880)[7])();
            ppppppuVar19 = local_868;
          }
        }
      }
      else if (iVar40 == 0) goto LAB_1801fe041;
      local_878 = local_878 + 0xb;
      ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 - 1);
    } while (ppppppuVar19 != (undefined8 ******)0x0);
    local_868 = (undefined8 ******)0x0;
  }
  pppppppuVar28 = local_6e8;
  pppppppuVar21 = pppppppuVar29;
  if ((undefined8 ********)local_6e8 != &local_6f0) {
    do {
      ppppppuVar19 = (undefined8 ******)&DAT_180a6d643;
      if (pppppppuVar28[5] != (undefined8 ******)0x0) {
        ppppppuVar19 = pppppppuVar28[5];
      }
      lVar42 = FUN_1802f0fd0(DAT_180d91db8 + 0x1d0,ppppppuVar19);
      pppppppuVar29 = pppppppuVar21;
      if (lVar42 != 0) {
        material_copy(lVar42,&local_868);
        ppppppuVar19 = local_868;
        local_898 = &local_478;
        local_478 = rglConstString<64>::vftable;
        local_470 = local_460;
        local_460[0] = '\0';
        local_468 = 0xf;
        strcpy_s(local_460,0x40,"quiver_deformer");
        FUN_180269080(ppppppuVar19,&local_478);
        ppppppuVar19 = local_868;
        if (pppppppuVar17 < pppppppuVar31) {
          *pppppppuVar17 = local_868;
        }
        else {
          lVar42 = (longlong)pppppppuVar17 - (longlong)pppppppuVar21 >> 3;
          if (lVar42 == 0) {
            lVar42 = 1;
LAB_1801fe3f1:
            pppppppuVar29 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,3);
          }
          else {
            lVar42 = lVar42 * 2;
            pppppppuVar29 = (undefined8 *******)0x0;
            if (lVar42 != 0) goto LAB_1801fe3f1;
          }
          pppppppuVar17 =
               (undefined8 *******)FUN_18021e4c0(pppppppuVar21,pppppppuVar17,pppppppuVar29);
          *pppppppuVar17 = ppppppuVar19;
          if (pppppppuVar21 != (undefined8 *******)0x0) {
            FUN_18074b280(pppppppuVar21);
          }
          pppppppuVar31 = pppppppuVar29 + lVar42;
          local_818 = pppppppuVar29;
          local_808 = pppppppuVar31;
        }
        pppppppuVar17 = pppppppuVar17 + 1;
        pppppppuStack_810 = pppppppuVar17;
        vector_push_back_pointer_addref(&local_5d8,&local_868);
        if (local_868 != (undefined8 ******)0x0) {
          (*(code *)(*local_868)[7])();
        }
      }
      pppppppuVar28 = (undefined8 *******)FUN_180772760(pppppppuVar28);
      pppppppuVar21 = pppppppuVar29;
    } while ((undefined8 ********)pppppppuVar28 != &local_6f0);
  }
  pppppppuVar28 = local_718;
  pppppppuVar21 = pppppppuVar29;
  if ((undefined8 ********)local_718 != &local_720) {
    do {
      plVar41 = (longlong *)resource_find_material_warn(DAT_180d91db8,&local_7f8,pppppppuVar28 + 4,0);
      lVar42 = *plVar41;
      if (local_7f8 != (undefined8 *******)0x0) {
        (*(code *)(*local_7f8)[7])();
      }
      pppppppuVar29 = pppppppuVar21;
      if (lVar42 != 0) {
        material_copy(lVar42,&local_868);
        ppppppuVar19 = local_868;
        local_898 = &local_478;
        local_478 = rglConstString<64>::vftable;
        local_470 = local_460;
        local_460[0] = '\0';
        local_468 = 0x11;
        strcpy_s(local_460,0x40,"pbr_shading_multi");
        FUN_180269080(ppppppuVar19,&local_478);
        material_load_shader(local_868,0);
        vector_push_back_pointer_addref(&local_5d8,&local_868);
        ppppppuVar19 = local_868;
        if (pppppppuVar17 < pppppppuVar31) {
          *pppppppuVar17 = local_868;
        }
        else {
          lVar42 = (longlong)pppppppuVar17 - (longlong)pppppppuVar21 >> 3;
          if (lVar42 == 0) {
            lVar42 = 1;
LAB_1801fe5ba:
            pppppppuVar29 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar42 * 8,3);
          }
          else {
            lVar42 = lVar42 * 2;
            pppppppuVar29 = (undefined8 *******)0x0;
            if (lVar42 != 0) goto LAB_1801fe5ba;
          }
          pppppppuVar17 =
               (undefined8 *******)FUN_18021e4c0(pppppppuVar21,pppppppuVar17,pppppppuVar29);
          *pppppppuVar17 = ppppppuVar19;
          if (pppppppuVar21 != (undefined8 *******)0x0) {
            FUN_18074b280(pppppppuVar21);
          }
          pppppppuVar31 = pppppppuVar29 + lVar42;
          local_818 = pppppppuVar29;
          local_808 = pppppppuVar31;
        }
        pppppppuVar17 = pppppppuVar17 + 1;
        pppppppuStack_810 = pppppppuVar17;
        if (local_868 != (undefined8 ******)0x0) {
          (*(code *)(*local_868)[7])();
        }
      }
      pppppppuVar28 = (undefined8 *******)FUN_180772760(pppppppuVar28);
      pppppppuVar21 = pppppppuVar29;
    } while ((undefined8 ********)pppppppuVar28 != &local_720);
  }
  local_5b8 = 0;
  uStack_5b0 = 0;
  local_5a8 = 0;
  local_5a0 = 3;
  local_8a8 = local_8a8 & 0xffffffffffffff00;
  FUN_180200690(0,&local_5b8,1);
  local_878 = (undefined **)0x0;
  local_478 = rglConstString<64>::vftable;
  local_470 = local_460;
  local_460[0] = '\0';
  local_468 = 0xd;
  strcpy_s(local_460,0x40,"water_surface");
  plVar41 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_7f8,&local_478,0);
  lVar42 = *plVar41;
  uVar46 = extraout_XMM0_Da_01;
  if (local_7f8 != (undefined8 *******)0x0) {
    uVar46 = (*(code *)(*local_7f8)[7])();
  }
  local_478 = rglString_base::vftable;
  if (lVar42 != 0) {
    local_840 = rglVarString::vftable;
    local_828 = 0;
    ppuStack_838 = (undefined **)0x0;
    local_830 = local_830 & 0xffffffff00000000;
    FUN_180722b50(&local_840,0xf);
    ppuVar15 = ppuStack_838;
    uVar9 = s_use_tesselation_180aeeb08._12_4_;
    uVar8 = s_use_tesselation_180aeeb08._8_4_;
    uVar46 = s_use_tesselation_180aeeb08._4_4_;
    *(undefined4 *)ppuStack_838 = s_use_tesselation_180aeeb08._0_4_;
    *(undefined4 *)((longlong)ppuStack_838 + 4) = uVar46;
    *(undefined4 *)((longlong)ppuStack_838 + 8) = uVar8;
    *(undefined4 *)((longlong)ppuStack_838 + 0xc) = uVar9;
    local_830 = CONCAT44(local_830._4_4_,0xf);
    uVar34 = shader_parse_flag(lVar42,&local_840,0);
    local_840 = rglVarString::vftable;
    if (ppuVar15 != (undefined **)0x0) {
      FUN_18074b280(ppuVar15);
    }
    ppuStack_838 = (undefined **)0x0;
    local_828 = local_828 & 0xffffffff00000000;
    local_840 = rglString_base::vftable;
    local_860 = rglVarString::vftable;
    local_848 = 0;
    pcStack_858 = (char *)0x0;
    local_850 = local_850 & 0xffffffff00000000;
    FUN_180722b50(&local_860,0xb);
    pcVar30 = pcStack_858;
    *(undefined8 *)pcStack_858 = s_low_quality_180aee900._0_8_;
    *(undefined4 *)(pcStack_858 + 8) = s_low_quality_180aee900._8_4_;
    local_850 = CONCAT44(local_850._4_4_,0xb);
    uVar33 = shader_parse_flag(lVar42,&local_860,0);
    local_860 = rglVarString::vftable;
    uVar46 = extraout_XMM0_Da_02;
    if (pcVar30 != (char *)0x0) {
      uVar46 = FUN_18074b280(pcVar30);
    }
    pcStack_858 = (char *)0x0;
    local_848 = local_848 & 0xffffffff00000000;
    local_860 = rglString_base::vftable;
    local_878 = (undefined **)(uVar33 | uVar34);
  }
  uVar34 = (longlong)pppppppuVar17 - (longlong)pppppppuVar29 >> 3;
  if ((int)uVar34 != 0) {
    ppuVar15 = (undefined **)(uVar34 & 0xffffffff);
    local_7f8 = pppppppuVar29;
    do {
      pppppppuVar5 = (undefined *******)*pppppppuVar29;
      local_820 = ppuVar15;
      conststring64_construct_from_string(&local_478,pppppppuVar5 + 0x5b);
      pcVar30 = "";
      if (local_470 != (char *)0x0) {
        pcVar30 = local_470;
      }
      pcVar30 = strstr(pcVar30,"refraction");
      uVar46 = extraout_XMM0_Da_03;
      if (pcVar30 == (char *)0x0) {
        pcVar30 = "";
        if (local_470 != (char *)0x0) {
          pcVar30 = local_470;
        }
        pcVar30 = strstr(pcVar30,"decal");
        uVar46 = extraout_XMM0_Da_04;
        if (pcVar30 == (char *)0x0) {
          pcVar30 = "";
          if (local_470 != (char *)0x0) {
            pcVar30 = local_470;
          }
          pcVar30 = strstr(pcVar30,"bake");
          if (pcVar30 != (char *)0x0) {
            pcVar30 = "";
            if (local_470 != (char *)0x0) {
              pcVar30 = local_470;
            }
            pcVar30 = strstr(pcVar30,"rope_pile_baked");
            uVar46 = extraout_XMM0_Da_05;
            if (pcVar30 == (char *)0x0) goto LAB_1801fecab;
          }
          pcVar30 = "";
          if (local_470 != (char *)0x0) {
            pcVar30 = local_470;
          }
          pcVar30 = strstr(pcVar30,"envmap");
          uVar46 = extraout_XMM0_Da_06;
          if (pcVar30 == (char *)0x0) {
            pcVar30 = "";
            if (local_470 != (char *)0x0) {
              pcVar30 = local_470;
            }
            pcVar30 = strstr(pcVar30,"postfx");
            uVar46 = extraout_XMM0_Da_07;
            if (pcVar30 == (char *)0x0) {
              pcVar30 = "";
              if (local_470 != (char *)0x0) {
                pcVar30 = local_470;
              }
              pcVar30 = strstr(pcVar30,"pbr_deferred");
              uVar46 = extraout_XMM0_Da_08;
              if (pcVar30 == (char *)0x0) {
                pppppppuVar1 = pppppppuVar5 + 2;
                FUN_180722d50(&local_840,pppppppuVar1);
                tree_map_find_by_string(&local_688,&local_7f8,&local_840);
                local_840 = rglVarString::vftable;
                if (ppuStack_838 != (undefined **)0x0) {
                  FUN_18074b280();
                }
                ppuStack_838 = (undefined **)0x0;
                local_828 = local_828 & 0xffffffff00000000;
                local_840 = rglString_base::vftable;
                if (((undefined8 ********)local_7f8 == &local_688) &&
                   (cVar13 = generate_unique_name(pppppppuVar1), cVar13 == '\0')) {
                  uVar38 = 0;
                }
                else {
                  uVar38 = 1;
                }
                FUN_180722d50(&local_860,pppppppuVar1);
                plVar41 = (longlong *)tree_map_find_by_string(&local_780,&local_898,&local_860);
                pppppppuVar31 = (undefined8 *******)*plVar41;
                local_860 = rglVarString::vftable;
                if (pcStack_858 != (char *)0x0) {
                  FUN_18074b280();
                }
                pcStack_858 = (char *)0x0;
                local_848 = local_848 & 0xffffffff00000000;
                local_860 = rglString_base::vftable;
                FUN_180722d50(&local_3d8,pppppppuVar1);
                plVar41 = (longlong *)tree_map_find_by_string(&local_7d0,&local_650,&local_3d8);
                pppppppuVar17 = (undefined8 *******)*plVar41;
                local_3d8 = rglVarString::vftable;
                if (local_3d0 != (uint *)0x0) {
                  FUN_18074b280();
                }
                uVar34 = local_520;
                local_3d0 = (uint *)0x0;
                local_3c0[0] = 0;
                local_3d8 = rglString_base::vftable;
                local_530 = (undefined ********)&local_5b8;
                local_518 = local_7f0;
                local_508 = 0;
                local_528 = local_878;
                local_520._3_5_ = SUB85(uVar34,3);
                local_520._0_3_ =
                     CONCAT12(uVar38,CONCAT11((undefined8 ********)pppppppuVar17 != &local_7d0,
                                              (undefined8 ********)pppppppuVar31 != &local_780));
                local_510 = CONCAT31(local_510._1_3_,local_870);
                local_538 = (undefined ********)pppppppuVar5;
                conststring64_construct_from_string(&local_3a8,pppppppuVar5 + 0x5b);
                pppppppuVar31 = &local_750;
                pppppppuVar17 = local_740;
                if (local_740 == (undefined8 *******)0x0) {
LAB_1801febec:
                  pppppppuVar31 = &local_750;
                }
                else {
                  do {
                    if (local_398 == 0) {
                      bVar45 = false;
                      pppppppuVar28 = (undefined8 *******)pppppppuVar17[1];
                    }
                    else {
                      if (*(int *)(pppppppuVar17 + 6) == 0) {
                        bVar45 = true;
                      }
                      else {
                        pbVar18 = local_3a0;
                        do {
                          uVar43 = (uint)pbVar18[(longlong)pppppppuVar17[5] - (longlong)local_3a0];
                          iVar40 = *pbVar18 - uVar43;
                          if (*pbVar18 != uVar43) break;
                          pbVar18 = pbVar18 + 1;
                        } while (uVar43 != 0);
                        bVar45 = 0 < iVar40;
                        if (iVar40 < 1) {
                          pppppppuVar28 = (undefined8 *******)pppppppuVar17[1];
                          goto LAB_1801febab;
                        }
                      }
                      pppppppuVar28 = (undefined8 *******)*pppppppuVar17;
                    }
LAB_1801febab:
                    if (bVar45) {
                      pppppppuVar17 = pppppppuVar31;
                    }
                    pppppppuVar31 = pppppppuVar17;
                    pppppppuVar17 = pppppppuVar28;
                  } while (pppppppuVar28 != (undefined8 *******)0x0);
                  if ((undefined8 ********)pppppppuVar31 == &local_750) goto LAB_1801febec;
                  if (*(int *)(pppppppuVar31 + 6) != 0) {
                    if (local_398 != 0) {
                      ppppppuVar19 = pppppppuVar31[5];
                      lVar42 = (longlong)local_3a0 - (longlong)ppppppuVar19;
                      do {
                        bVar2 = *(byte *)ppppppuVar19;
                        uVar43 = (uint)*(byte *)((longlong)ppppppuVar19 + lVar42);
                        if (bVar2 != uVar43) break;
                        ppppppuVar19 = (undefined8 ******)((longlong)ppppppuVar19 + 1);
                      } while (uVar43 != 0);
                      if ((int)(bVar2 - uVar43) < 1) goto LAB_1801febf0;
                    }
                    goto LAB_1801febec;
                  }
                }
LAB_1801febf0:
                local_3a8 = rglString_base::vftable;
                local_510 = CONCAT22(0x101,CONCAT11((undefined8 ********)pppppppuVar31 == &local_750
                                                    ,(undefined1)local_510));
                local_888 = (longlong *)0x0;
                local_508 = 0;
                FUN_180722d50(&local_4d8,pppppppuVar1);
                plVar41 = (longlong *)tree_map_find_by_string(&local_6b8,&local_658,&local_4d8);
                local_50c = (undefined8 ********)*plVar41 != &local_6b8;
                local_4d8 = rglVarString::vftable;
                uVar46 = extraout_XMM0_Da_09;
                if (puStack_4d0 != (uint *)0x0) {
                  uVar46 = FUN_18074b280();
                }
                puStack_4d0 = (uint *)0x0;
                local_4c0[0] = 0;
                local_4d8 = rglString_base::vftable;
                uVar46 = shader_register_materials(uVar46,&local_538);
                ppuVar15 = local_820;
              }
            }
          }
        }
      }
LAB_1801fecab:
      local_478 = rglString_base::vftable;
      pppppppuVar29 = pppppppuVar29 + 1;
      ppuVar15 = (undefined **)((longlong)ppuVar15 - 1);
    } while (ppuVar15 != (undefined **)0x0);
    local_820 = (undefined **)0x0;
    pppppppuVar29 = local_818;
  }
  local_898 = &local_878;
  local_878 = (undefined **)0x0;
  FUN_180210a40(uVar46,local_7f0,&local_878);
  vector_string_destroy(&local_5b8);
  local_a8 = rglString_base::vftable;
  local_348 = rglString_base::vftable;
  vector_destruct_args_0x58(&local_5f8);
  vector_release_pointers(&local_618);
  tree_nodes_recursive_free(&local_6b8,local_6a8);
  vector_release_pointers(&local_5d8);
  if (pppppppuVar29 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar29);
  }
  var_string_list_destroy_b(&local_688,local_678);
  if (local_7f0[0] != 0) {
    FUN_18074b280();
  }
  FUN_18021fbe0(local_570);
  tree_nodes_recursive_free(&local_648,local_638);
  tree_nodes_recursive_free(&local_6f0,local_6e0);
  tree_nodes_recursive_free(&local_720,local_710);
  FUN_18021ba00(&local_750,local_740);
  tree_nodes_recursive_free(&local_780,local_770);
  array_delete_all_and_free(&local_7a0);
  tree_nodes_recursive_free(&local_7d0,local_7c0);
  FUN_180722f20(local_6c0);
  return;
}



