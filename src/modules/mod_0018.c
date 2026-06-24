/*
 * Module: mod_0018
 * Purpose: Dear ImGui docking/window management, RGL map/string registration,
 *          and physics shape/vector/delegate utilities.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Covers address range 0x18014fa60 .. 0x180172250 (250 functions).
 *          Predominantly ImGui internal functions (windows, docking, popups, IDs)
 *          with trailing RGL variable-string registry and physics cleanup helpers.
 * Notes: Functions renamed from Ghidra auto-names (FUN_<hex>) to descriptive
 *        snake_case based on body analysis. Unnamed FUN_ entries are external
 *        calls defined in other modules.
 */
#include "../TaleWorlds.Native.h"

/* imgui_end_window @ 0x18014fa60 */

void imgui_end_window(void)

{
  char *pcVar1;
  int *piVar2;
  float fVar3;
  longlong lVar4;
  FILE *_File;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  FILE *pFVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  
  lVar5 = DAT_180d95e30;
  if ((1 < *(int *)(DAT_180d95e30 + 0x1ad0)) || (*(char *)(DAT_180d95e30 + 2) == '\0')) {
    lVar4 = *(longlong *)(DAT_180d95e30 + 0x1af8);
    if (*(longlong *)(lVar4 + 0x210) != 0) {
      imgui_end_columns();
    }
    uVar7 = *(uint *)(lVar4 + 0xc);
    if ((uVar7 >> 0x1d & 1) == 0) {
      end_overlay_draw();
      uVar7 = *(uint *)(lVar4 + 0xc);
    }
    lVar10 = DAT_180d95e30;
    lVar11 = 0;
    if (((uVar7 >> 0x18 & 1) == 0) && (pcVar1 = (char *)(DAT_180d95e30 + 0x2e38), *pcVar1 != '\0'))
    {
      imgui_log_vfprintf(&DAT_180ae9510);
      if (*(longlong *)(lVar10 + 0x2e40) != 0) {
        pFVar8 = (FILE *)__acrt_iob_func(1);
        _File = *(FILE **)(lVar10 + 0x2e40);
        if (_File == pFVar8) {
          fflush(_File);
        }
        else {
          fclose(_File);
        }
        *(undefined8 *)(lVar10 + 0x2e40) = 0;
      }
      piVar2 = (int *)(lVar10 + 0x2e48);
      lVar9 = *(longlong *)(lVar10 + 0x2e50);
      if ((lVar9 != 0) && (1 < *piVar2 + -1)) {
        if (*(code **)(DAT_180d95e30 + 0x100) != (code *)0x0) {
          (**(code **)(DAT_180d95e30 + 0x100))(*(undefined8 *)(DAT_180d95e30 + 0x108),lVar9);
          lVar9 = *(longlong *)(lVar10 + 0x2e50);
        }
        lVar6 = DAT_180d95e30;
        if (lVar9 != 0) {
          piVar2[0] = 0;
          piVar2[1] = 0;
          if (lVar6 != 0) {
            piVar2 = (int *)(lVar6 + 0x3a8);
            *piVar2 = *piVar2 + -1;
          }
          pool_allocator_free(lVar9,DAT_180d95e38);
          *(undefined8 *)(lVar10 + 0x2e50) = 0;
        }
      }
      lVar10 = DAT_180d95e30;
      *pcVar1 = '\0';
    }
    if (((*(longlong *)(lVar4 + 0x408) != 0) && ((*(byte *)(lVar4 + 0x432) & 2) != 0)) &&
       (lVar9 = *(longlong *)(*(longlong *)(lVar4 + 0x408) + 0x68), lVar9 != 0)) {
      fVar12 = *(float *)(lVar4 + 0x11c);
      fVar3 = *(float *)(lVar4 + 0x74);
      *(float *)(lVar9 + 0x118) =
           (*(float *)(lVar4 + 0x118) + *(float *)(lVar4 + 0x70)) - *(float *)(lVar9 + 0x70);
      *(float *)(lVar9 + 0x11c) = (fVar12 + fVar3) - *(float *)(lVar9 + 0x74);
    }
    *(int *)(lVar5 + 0x1ad0) = *(int *)(lVar5 + 0x1ad0) + -1;
    if ((*(uint *)(lVar4 + 0xc) & 0x4000000) != 0) {
      *(int *)(lVar5 + 0x1bc0) = *(int *)(lVar5 + 0x1bc0) + -1;
    }
    if (*(int *)(lVar5 + 0x1ad0) != 0) {
      lVar11 = *(longlong *)
                (*(longlong *)(lVar5 + 0x1ad8) + -8 + (longlong)*(int *)(lVar5 + 0x1ad0) * 8);
    }
    *(longlong *)(lVar10 + 0x1af8) = lVar11;
    if (lVar11 != 0) {
      fVar12 = *(float *)(lVar10 + 0x19fc) * *(float *)(lVar11 + 0x2d8) * *(float *)(lVar11 + 0x2dc)
      ;
      *(float *)(lVar10 + 0x1a10) = fVar12;
      *(float *)(lVar10 + 0x19f8) = fVar12;
    }
    if (*(longlong *)(lVar5 + 0x1af8) != 0) {
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x1af8) + 0x28);
      if (lVar5 != 0) {
        *(undefined4 *)(lVar5 + 0x54) = *(undefined4 *)(lVar10 + 0x1a90);
      }
      if (((*(longlong *)(lVar10 + 0x1c78) != lVar5) &&
          (*(longlong *)(lVar10 + 0x1c78) = lVar5, lVar5 != 0)) &&
         (*(code **)(lVar10 + 0x15c0) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018014fca6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar10 + 0x15c0))();
        return;
      }
    }
  }
  return;
}




/* imgui_bring_window_to_front @ 0x18014fcb0 */

void imgui_bring_window_to_front(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  
  lVar2 = DAT_180d95e30;
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1aa8);
  lVar3 = *(longlong *)(lVar1 + -8 + (longlong)*(int *)(DAT_180d95e30 + 0x1aa0) * 8);
  if (((lVar3 != param_1) && (*(longlong *)(lVar3 + 0x3a0) != param_1)) &&
     (iVar5 = *(int *)(DAT_180d95e30 + 0x1aa0) + -2, -1 < iVar5)) {
    lVar3 = (longlong)iVar5;
    plVar4 = (longlong *)(lVar1 + lVar3 * 8);
    while (*plVar4 != param_1) {
      iVar5 = iVar5 + -1;
      plVar4 = plVar4 + -1;
      lVar3 = lVar3 + -1;
      if (lVar3 < 0) {
        return;
      }
    }
    memmove((void *)(lVar1 + (longlong)iVar5 * 8),(void *)(lVar1 + (longlong)(iVar5 + 1) * 8),
            (longlong)((*(int *)(DAT_180d95e30 + 0x1aa0) - iVar5) + -1) << 3);
    *(longlong *)(*(longlong *)(lVar2 + 0x1aa8) + -8 + (longlong)*(int *)(lVar2 + 0x1aa0) * 8) =
         param_1;
  }
  return;
}




/* imgui_focus_window @ 0x18014fd60 */

void imgui_focus_window(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  
  lVar1 = DAT_180d95e30;
  uVar2 = 0;
  if (*(longlong *)(DAT_180d95e30 + 0x1c98) != param_1) {
    *(longlong *)(DAT_180d95e30 + 0x1c98) = param_1;
    if ((param_1 != 0) && (*(char *)(lVar1 + 0x1d07) != '\0')) {
      *(undefined1 *)(lVar1 + 0x1d05) = 1;
    }
    *(undefined1 *)(lVar1 + 0x1d09) = 0;
    if (param_1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x3c8);
    }
    *(undefined4 *)(lVar1 + 0x1ca0) = uVar2;
    *(undefined1 *)(lVar1 + 0x1d04) = 0;
    *(undefined4 *)(lVar1 + 0x1cfc) = 0;
  }
  if (param_1 != 0) {
    if ((*(longlong *)(param_1 + 0x408) != 0) &&
       (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x408) + 0x30), lVar3 != 0)) {
      *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(param_1 + 8);
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x408) + 0x30);
      *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(lVar3 + 0x18);
    }
    if (*(longlong *)(param_1 + 0x3a0) != 0) {
      param_1 = *(longlong *)(param_1 + 0x3a0);
    }
    if (((((*(uint *)(param_1 + 0xc) & 0x4000000) != 0) && (*(int *)(lVar1 + 0x1b2c) != 0)) &&
        (*(longlong *)(lVar1 + 0x1b50) != 0)) &&
       (*(longlong *)(*(longlong *)(lVar1 + 0x1b50) + 0x3a0) != param_1)) {
      *(undefined2 *)(lVar1 + 0x1b3c) = 1;
      *(undefined4 *)(lVar1 + 0x1b38) = 0;
      *(undefined1 *)(lVar1 + 0x1b3e) = 0;
      *(undefined4 *)(lVar1 + 0x1b2c) = 0;
      *(undefined4 *)(lVar1 + 0x1b44) = 0;
      *(undefined8 *)(lVar1 + 0x1b50) = 0;
    }
    if ((*(longlong *)(*(longlong *)(lVar1 + 0x1ab8) + -8 + (longlong)*(int *)(lVar1 + 0x1ab0) * 8)
         != param_1) && (iVar5 = *(int *)(lVar1 + 0x1ab0) + -2, -1 < iVar5)) {
      lVar3 = (longlong)iVar5;
      plVar4 = (longlong *)(*(longlong *)(lVar1 + 0x1ab8) + lVar3 * 8);
      do {
        if (*plVar4 == param_1) {
          memmove((void *)(*(longlong *)(lVar1 + 0x1ab8) + (longlong)iVar5 * 8),
                  (void *)(*(longlong *)(lVar1 + 0x1ab8) + (longlong)(iVar5 + 1) * 8),
                  (longlong)((*(int *)(lVar1 + 0x1ab0) - iVar5) + -1) << 3);
          *(longlong *)(*(longlong *)(lVar1 + 0x1ab8) + -8 + (longlong)*(int *)(lVar1 + 0x1ab0) * 8)
               = param_1;
          break;
        }
        iVar5 = iVar5 + -1;
        plVar4 = plVar4 + -1;
        lVar3 = lVar3 + -1;
      } while (-1 < lVar3);
    }
    if ((*(uint *)(param_1 + 0xc) & 0x2000) == 0) {
      imgui_bring_window_to_front(param_1);
    }
  }
  return;
}




/* imgui_set_column_width @ 0x18014fef0 */

void imgui_set_column_width(float param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar1 + 0x1af8);
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar1 + 0x284);
  }
  *(float *)(lVar1 + 0x1ac) = param_1;
  vector_push_dword(lVar1 + 0x1c8);
  return;
}




/* imgui_push_column_widths @ 0x18014ff40 */

void imgui_push_column_widths(int param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float local_res10;
  
  lVar8 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar8 + 0x1af8);
  fVar9 = (float)imgui_get_columns_total_width();
  uVar6 = param_1 - 1;
  fVar10 = (float)(int)((fVar9 - (float)(int)uVar6 * *(float *)(lVar8 + 0x1674)) / (float)param_1);
  if (fVar10 <= DAT_180b26e1c) {
    fVar10 = DAT_180b26e1c;
  }
  local_res10 = (float)(int)(fVar9 - (fVar10 + *(float *)(lVar8 + 0x1674)) * (float)(int)uVar6);
  if (local_res10 <= DAT_180b26e1c) {
    local_res10 = 1.0;
  }
  piVar1 = (int *)(lVar2 + 0x1c8);
  iVar5 = *piVar1;
  iVar4 = *(int *)(lVar2 + 0x1cc);
  if (iVar5 == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar3 = iVar5 + 1;
    if (iVar5 + 1 < iVar4) {
      iVar3 = iVar4;
    }
    vector_reserve_dword(piVar1,iVar3);
    iVar5 = *piVar1;
  }
  *(float *)(*(longlong *)(lVar2 + 0x1d0) + (longlong)iVar5 * 4) = local_res10;
  iVar5 = *piVar1 + 1;
  *piVar1 = iVar5;
  if (0 < (int)uVar6) {
    uVar7 = (ulonglong)uVar6;
    do {
      iVar4 = *(int *)(lVar2 + 0x1cc);
      if (iVar5 == iVar4) {
        if (iVar4 == 0) {
          iVar4 = 8;
        }
        else {
          iVar4 = iVar4 / 2 + iVar4;
        }
        iVar3 = iVar5 + 1;
        if (iVar5 + 1 < iVar4) {
          iVar3 = iVar4;
        }
        vector_reserve_dword(piVar1,iVar3);
        iVar5 = *piVar1;
      }
      *(float *)(*(longlong *)(lVar2 + 0x1d0) + (longlong)iVar5 * 4) = fVar10;
      iVar5 = *piVar1 + 1;
      *piVar1 = iVar5;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *(undefined4 *)(lVar2 + 0x1ac) =
       *(undefined4 *)(*(longlong *)(lVar2 + 0x1d0) + -4 + (longlong)iVar5 * 4);
  return;
}




/* imgui_pop_column_widths @ 0x1801500c0 */

void imgui_pop_column_widths(void)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x1af8);
  iVar1 = *(int *)(lVar2 + 0x1c8);
  iVar3 = iVar1 + -1;
  *(int *)(lVar2 + 0x1c8) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)(lVar2 + 0x1ac) = *(undefined4 *)(lVar2 + 0x284);
    return;
  }
  *(undefined4 *)(lVar2 + 0x1ac) =
       *(undefined4 *)(*(longlong *)(lVar2 + 0x1d0) + -8 + (longlong)iVar1 * 4);
  return;
}




// Computes the total available width across all columns (stub returning default value).
/* imgui_get_columns_total_width @ 0x180150120 */

void imgui_get_columns_total_width(void)

{
  return;
}




/* imgui_set_current_font @ 0x1801501c0 */

void imgui_set_current_font(float *param_1)

{
  float *pfVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  
  lVar3 = DAT_180d95e30;
  pfVar1 = (float *)(DAT_180d95e30 + 0xa8);
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  *(float **)(DAT_180d95e30 + 0x19f0) = param_1;
  fVar4 = *pfVar1 * *param_1 * param_1[1];
  *(float *)(lVar3 + 0x19fc) = fVar4;
  if (lVar2 == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = fVar4 * *(float *)(lVar2 + 0x2d8) * *(float *)(lVar2 + 0x2dc);
  }
  *(float *)(lVar3 + 0x19f8) = fVar4;
  *(undefined8 *)(lVar3 + 0x1a00) = *(undefined8 *)(*(longlong *)(param_1 + 0x16) + 0x38);
  *(float *)(lVar3 + 0x1a10) = fVar4;
  *(float **)(lVar3 + 0x1a08) = param_1;
  return;
}




/* imgui_push_font @ 0x180150240 */

void imgui_push_font(longlong param_1)

{
  longlong lVar1;
  longlong local_res8;
  
  lVar1 = DAT_180d95e30;
  if ((param_1 == 0) && (param_1 = *(longlong *)(DAT_180d95e30 + 0xb0), param_1 == 0)) {
    param_1 = **(longlong **)(*(longlong *)(DAT_180d95e30 + 0xa0) + 0x48);
  }
  local_res8 = param_1;
  imgui_set_current_font(param_1);
  vector_push_back_qword(lVar1 + 0x1ba0,&local_res8);
  FUN_1802d3a50(*(undefined8 *)(*(longlong *)(lVar1 + 0x1af8) + 0x2e8),
                *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8));
  return;
}




/* imgui_pop_font @ 0x1801502c0 */

void imgui_pop_font(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = DAT_180d95e30;
  piVar1 = (int *)(*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8) + 0x70);
  *piVar1 = *piVar1 + -1;
  FUN_1802d3830();
  iVar2 = *(int *)(lVar4 + 0x1ba0);
  iVar3 = iVar2 + -1;
  *(int *)(lVar4 + 0x1ba0) = iVar3;
  if (iVar3 == 0) {
    lVar4 = *(longlong *)(DAT_180d95e30 + 0xb0);
    if (lVar4 == 0) {
      imgui_set_current_font(**(undefined8 **)(*(longlong *)(DAT_180d95e30 + 0xa0) + 0x48));
      return;
    }
  }
  else {
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x1ba8) + -0x10 + (longlong)iVar2 * 8);
  }
  imgui_set_current_font(lVar4);
  return;
}




/* imgui_pop_style_var @ 0x180150340 */

void imgui_pop_style_var(void)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x1af8);
  iVar1 = *(int *)(lVar2 + 0x1b8);
  iVar3 = iVar1 + -1;
  *(int *)(lVar2 + 0x1b8) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)(lVar2 + 0x1a8) = 0;
    return;
  }
  *(undefined4 *)(lVar2 + 0x1a8) =
       *(undefined4 *)(*(longlong *)(lVar2 + 0x1c0) + -8 + (longlong)iVar1 * 4);
  return;
}




/* imgui_push_style_color @ 0x180150390 */

void imgui_push_style_color(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  lVar4 = DAT_180d95e30;
  puVar1 = (undefined4 *)(DAT_180d95e30 + 0x16c8 + (longlong)param_1 * 0x10);
  local_24 = *puVar1;
  uStack_20 = puVar1[1];
  uStack_1c = puVar1[2];
  uStack_18 = puVar1[3];
  local_28 = param_1;
  vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_28);
  uVar3 = param_2[1];
  puVar2 = (undefined8 *)(lVar4 + 0x16c8 + (longlong)param_1 * 0x10);
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  return;
}




/* imgui_pop_style_colors @ 0x1801503f0 */

void imgui_pop_style_colors(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar4 = DAT_180d95e30;
  do {
    param_1 = param_1 + -1;
    puVar1 = (undefined8 *)
             (*(longlong *)(lVar4 + 0x1b88) + -0x10 + (longlong)*(int *)(lVar4 + 0x1b80) * 0x14);
    uVar3 = puVar1[1];
    puVar2 = (undefined8 *)
             (lVar4 + 0x16c8 +
             (longlong)
             *(int *)(*(longlong *)(lVar4 + 0x1b88) + -0x14 +
                     (longlong)*(int *)(lVar4 + 0x1b80) * 0x14) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    *(int *)(lVar4 + 0x1b80) = *(int *)(lVar4 + 0x1b80) + -1;
  } while (0 < param_1);
  return;
}




/* imgui_push_style_var @ 0x180150440 */

void imgui_push_style_var(int param_1,undefined4 param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int local_28;
  undefined4 local_24;
  
  lVar2 = DAT_180d95e30;
  lVar3 = (longlong)param_1;
  if ((*(int *)(&DAT_180a6eba0 + lVar3 * 0xc) == 4) && (*(int *)(&DAT_180a6eba4 + lVar3 * 0xc) == 1)
     ) {
    uVar1 = *(uint *)(&DAT_180a6eba8 + lVar3 * 0xc);
    local_24 = *(undefined4 *)((ulonglong)uVar1 + 0x1628 + DAT_180d95e30);
    local_28 = param_1;
    vector_push_back_12(DAT_180d95e30 + 0x1b90,&local_28);
    *(undefined4 *)((ulonglong)uVar1 + 0x1628 + lVar2) = param_2;
  }
  return;
}




/* imgui_push_style_var_vec2 @ 0x1801504c0 */

void imgui_push_style_var_vec2(int param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  lVar1 = DAT_180d95e30;
  lVar2 = (longlong)param_1;
  if ((*(int *)(&DAT_180a6eba0 + lVar2 * 0xc) == 4) && (*(int *)(&DAT_180a6eba4 + lVar2 * 0xc) == 2)
     ) {
    uVar3 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar2 * 0xc);
    local_14 = *(undefined4 *)(uVar3 + 0x1628 + DAT_180d95e30);
    local_10 = *(undefined4 *)(uVar3 + 0x162c + DAT_180d95e30);
    local_18 = param_1;
    vector_push_back_12(DAT_180d95e30 + 0x1b90,&local_18);
    *(undefined8 *)(uVar3 + 0x1628 + lVar1) = *param_2;
  }
  return;
}




/* imgui_pop_style_vars @ 0x180150550 */

void imgui_pop_style_vars(int param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  lVar3 = DAT_180d95e30;
  if (3 < param_1) {
    uVar4 = (param_1 - 4U >> 2) + 1;
    uVar7 = (ulonglong)uVar4;
    param_1 = param_1 + uVar4 * -4;
    do {
      lVar5 = (longlong)*(int *)(lVar3 + 0x1b90);
      lVar2 = *(longlong *)(lVar3 + 0x1b98);
      lVar6 = (longlong)*(int *)(lVar2 + -0xc + lVar5 * 0xc);
      uVar8 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar6 * 0xc);
      if (*(int *)(&DAT_180a6eba0 + lVar6 * 0xc) == 4) {
        if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 1) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar2 + -8 + lVar5 * 0xc);
        }
        else if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 2) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar2 + -8 + lVar5 * 0xc);
          *(undefined4 *)(uVar8 + 0x162c + lVar3) = *(undefined4 *)(lVar2 + -4 + lVar5 * 0xc);
        }
      }
      iVar1 = *(int *)(lVar3 + 0x1b90);
      *(int *)(lVar3 + 0x1b90) = iVar1 + -1;
      lVar2 = (longlong)iVar1 + -2;
      lVar5 = *(longlong *)(lVar3 + 0x1b98);
      lVar6 = (longlong)*(int *)(lVar5 + lVar2 * 0xc);
      uVar8 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar6 * 0xc);
      if (*(int *)(&DAT_180a6eba0 + lVar6 * 0xc) == 4) {
        if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 1) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar5 + 4 + lVar2 * 0xc);
        }
        else if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 2) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar5 + 4 + lVar2 * 0xc);
          *(undefined4 *)(uVar8 + 0x162c + lVar3) = *(undefined4 *)(lVar5 + 8 + lVar2 * 0xc);
        }
      }
      iVar1 = *(int *)(lVar3 + 0x1b90);
      *(int *)(lVar3 + 0x1b90) = iVar1 + -1;
      lVar2 = (longlong)iVar1 + -2;
      lVar5 = *(longlong *)(lVar3 + 0x1b98);
      lVar6 = (longlong)*(int *)(lVar5 + lVar2 * 0xc);
      uVar8 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar6 * 0xc);
      if (*(int *)(&DAT_180a6eba0 + lVar6 * 0xc) == 4) {
        if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 1) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar5 + 4 + lVar2 * 0xc);
        }
        else if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 2) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar5 + 4 + lVar2 * 0xc);
          *(undefined4 *)(uVar8 + 0x162c + lVar3) = *(undefined4 *)(lVar5 + 8 + lVar2 * 0xc);
        }
      }
      iVar1 = *(int *)(lVar3 + 0x1b90);
      *(int *)(lVar3 + 0x1b90) = iVar1 + -1;
      lVar2 = (longlong)iVar1 + -2;
      lVar5 = *(longlong *)(lVar3 + 0x1b98);
      lVar6 = (longlong)*(int *)(lVar5 + lVar2 * 0xc);
      uVar8 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar6 * 0xc);
      if (*(int *)(&DAT_180a6eba0 + lVar6 * 0xc) == 4) {
        if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 1) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar5 + 4 + lVar2 * 0xc);
        }
        else if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 2) {
          *(undefined4 *)(uVar8 + 0x1628 + lVar3) = *(undefined4 *)(lVar5 + 4 + lVar2 * 0xc);
          *(undefined4 *)(uVar8 + 0x162c + lVar3) = *(undefined4 *)(lVar5 + 8 + lVar2 * 0xc);
        }
      }
      *(int *)(lVar3 + 0x1b90) = *(int *)(lVar3 + 0x1b90) + -1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  for (; 0 < param_1; param_1 = param_1 + -1) {
    lVar5 = (longlong)*(int *)(lVar3 + 0x1b90);
    lVar2 = *(longlong *)(lVar3 + 0x1b98);
    lVar6 = (longlong)*(int *)(lVar2 + -0xc + lVar5 * 0xc);
    uVar7 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar6 * 0xc);
    if (*(int *)(&DAT_180a6eba0 + lVar6 * 0xc) == 4) {
      if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 1) {
        *(undefined4 *)(uVar7 + 0x1628 + lVar3) = *(undefined4 *)(lVar2 + -8 + lVar5 * 0xc);
      }
      else if (*(int *)(&DAT_180a6eba4 + lVar6 * 0xc) == 2) {
        *(undefined4 *)(uVar7 + 0x1628 + lVar3) = *(undefined4 *)(lVar2 + -8 + lVar5 * 0xc);
        *(undefined4 *)(uVar7 + 0x162c + lVar3) = *(undefined4 *)(lVar2 + -4 + lVar5 * 0xc);
      }
    }
    *(int *)(lVar3 + 0x1b90) = *(int *)(lVar3 + 0x1b90) + -1;
  }
  return;
}




/* imgui_is_window_hovered @ 0x1801507b0 */

ulonglong imgui_is_window_hovered(void)

{
  uint uVar1;
  ulonglong in_RAX;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(DAT_180d95e30 + 0x1b00);
  if (lVar3 == *(longlong *)(DAT_180d95e30 + 0x1af8)) {
    lVar2 = DAT_180d95e30;
    in_RAX = is_window_hovered(*(undefined8 *)(DAT_180d95e30 + 0x1b08),8);
    if ((char)in_RAX != '\0') {
      uVar1 = *(uint *)(lVar2 + 0x1b2c);
      in_RAX = (ulonglong)uVar1;
      if (((uVar1 == 0) || (*(char *)(lVar2 + 0x1b3d) != '\0')) ||
         (uVar1 == *(uint *)(lVar3 + 0x84))) {
        return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* imgui_set_scroll_y @ 0x180150810 */

void imgui_set_scroll_y(longlong param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x90) = param_2;
  *(float *)(param_1 + 0x11c) = (fVar1 + *(float *)(param_1 + 0x11c)) - param_2;
  return;
}




/* imgui_set_window_pos @ 0x180150840 */

void imgui_set_window_pos(longlong param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((param_3 == 0) || ((*(uint *)(param_1 + 0xe0) & param_3) != 0)) {
    *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) & 0xfffffff1;
    fVar1 = *(float *)(param_1 + 0x40);
    fVar2 = *(float *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0xf0) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0xf4) = 0x7f7fffff;
    fVar3 = *param_2;
    fVar4 = param_2[1];
    *(float *)(param_1 + 0x40) = (float)(int)fVar3;
    *(float *)(param_1 + 0x44) = (float)(int)fVar4;
    *(float *)(param_1 + 0x100) = ((float)(int)fVar3 - fVar1) + *(float *)(param_1 + 0x100);
    *(float *)(param_1 + 0x104) = ((float)(int)fVar4 - fVar2) + *(float *)(param_1 + 0x104);
    *(float *)(param_1 + 0x11c) = (*(float *)(param_1 + 0x44) - fVar2) + *(float *)(param_1 + 0x11c)
    ;
    *(float *)(param_1 + 0x118) = (*(float *)(param_1 + 0x40) - fVar1) + *(float *)(param_1 + 0x118)
    ;
  }
  return;
}




/* imgui_set_window_size @ 0x180150900 */

void imgui_set_window_size(longlong param_1,float *param_2,uint param_3)

{
  if ((param_3 == 0) || ((*(uint *)(param_1 + 0xe4) & param_3) != 0)) {
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffff1;
    if (*param_2 <= 0.0) {
      *(undefined4 *)(param_1 + 0xc4) = 2;
      *(undefined1 *)(param_1 + 0xcc) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(float *)(param_1 + 0x50) = (float)(int)*param_2;
    }
    if (0.0 < param_2[1]) {
      *(undefined4 *)(param_1 + 200) = 0;
      *(float *)(param_1 + 0x54) = (float)(int)param_2[1];
      return;
    }
    *(undefined4 *)(param_1 + 200) = 2;
    *(undefined1 *)(param_1 + 0xcc) = 0;
  }
  return;
}




/* imgui_get_content_region_max @ 0x180150980 */

float * imgui_get_content_region_max(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  lVar4 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  fVar2 = *(float *)(lVar4 + 0x27c);
  fVar3 = *(float *)(lVar4 + 0x44);
  lVar5 = *(longlong *)(lVar4 + 0x210);
  *param_1 = *(float *)(lVar4 + 0x278) - *(float *)(lVar4 + 0x40);
  param_1[1] = fVar2 - fVar3;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0xc) + 1;
    iVar6 = *(int *)(lVar5 + 0xc);
    if (-1 < iVar1) {
      iVar6 = iVar1;
    }
    *param_1 = ((*(float *)(lVar5 + 0x18) - *(float *)(lVar5 + 0x14)) *
                *(float *)((longlong)iVar6 * 0x1c + *(longlong *)(lVar5 + 0x38)) +
               *(float *)(lVar5 + 0x14)) - *(float *)(lVar4 + 0x70);
  }
  return param_1;
}




/* imgui_get_content_region_min @ 0x180150a00 */

float * imgui_get_content_region_min(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  float fVar9;
  
  lVar6 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  lVar7 = *(longlong *)(lVar6 + 0x210);
  fVar2 = *(float *)(lVar6 + 0x104);
  fVar3 = *(float *)(lVar6 + 0x27c);
  fVar4 = *(float *)(lVar6 + 0x44);
  fVar5 = *(float *)(lVar6 + 0x44);
  fVar9 = *(float *)(lVar6 + 0x278) - *(float *)(lVar6 + 0x40);
  if (lVar7 != 0) {
    iVar1 = *(int *)(lVar7 + 0xc) + 1;
    iVar8 = *(int *)(lVar7 + 0xc);
    if (-1 < iVar1) {
      iVar8 = iVar1;
    }
    fVar9 = ((*(float *)(lVar7 + 0x18) - *(float *)(lVar7 + 0x14)) *
             *(float *)((longlong)iVar8 * 0x1c + *(longlong *)(lVar7 + 0x38)) +
            *(float *)(lVar7 + 0x14)) - *(float *)(lVar6 + 0x70);
  }
  *param_1 = fVar9 - (*(float *)(lVar6 + 0x100) - *(float *)(lVar6 + 0x40));
  param_1[1] = (fVar3 - fVar5) - (fVar2 - fVar4);
  return param_1;
}




/* imgui_get_scroll_max_y @ 0x180150ab0 */

float imgui_get_scroll_max_y(void)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  fVar2 = *(float *)(lVar1 + 100) - (*(float *)(lVar1 + 0x54) - *(float *)(lVar1 + 0xa8));
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  return fVar2;
}




/* imgui_update_window_drag @ 0x180150ae0 */

void imgui_update_window_drag(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  char cVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  
  lVar10 = DAT_180d95e30;
  lVar11 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if ((((*(char *)(lVar11 + 0xb5) != '\0') &&
       (lVar8 = *(longlong *)(DAT_180d95e30 + 0x1c98), lVar8 == *(longlong *)(lVar11 + 0x3b8))) &&
      ((*(char *)(DAT_180d95e30 + 0x1d09) != '\0' || (*(int *)(DAT_180d95e30 + 0x1d0c) != 0)))) &&
     (*(int *)(DAT_180d95e30 + 0x1cfc) == *(int *)(lVar8 + 0x16c))) {
    cVar9 = *(char *)(DAT_180d95e30 + 0x1d21);
    *(undefined1 *)(DAT_180d95e30 + 0x1d09) = 0;
    *(undefined4 *)(lVar10 + 0x1d0c) = *(undefined4 *)(lVar8 + 0x144);
    fVar1 = *(float *)(lVar8 + 0x14c);
    fVar2 = *(float *)(lVar8 + 0x40);
    fVar12 = *(float *)(lVar8 + 0x150);
    fVar3 = *(float *)(lVar8 + 0x44);
    fVar4 = *(float *)(lVar8 + 0x154);
    fVar5 = *(float *)(lVar8 + 0x40);
    fVar6 = *(float *)(lVar8 + 0x158);
    fVar7 = *(float *)(lVar8 + 0x44);
    *(bool *)(lVar10 + 0x1d08) = cVar9 != '\0';
    *(float *)(lVar10 + 0x1d10) = fVar1 - fVar2;
    *(float *)(lVar10 + 0x1d14) = fVar12 - fVar3;
    *(float *)(lVar10 + 0x1d18) = fVar4 - fVar5;
    *(float *)(lVar10 + 0x1d1c) = fVar6 - fVar7;
    cVar9 = imgui_is_inner_rect_visible();
    if (cVar9 == '\0') {
      *(undefined1 *)(lVar11 + 0xb1) = 1;
      lVar11 = *(longlong *)(lVar10 + 0x1af8);
      fVar1 = *(float *)(lVar11 + 0x10c);
      fVar2 = *(float *)(lVar11 + 0x44);
      fVar12 = *(float *)(lVar11 + 0x130) * DAT_180b26c6c;
      *(undefined1 *)(lVar11 + 0xb1) = 1;
      lVar11 = *(longlong *)(lVar10 + 0x1af8);
      *(undefined4 *)(lVar11 + 0xa0) = 0x3f000000;
      *(float *)(lVar11 + 0x98) = (float)(int)((fVar1 - fVar2) + fVar12 + *(float *)(lVar11 + 0x90))
      ;
    }
  }
  return;
}




/* imgui_push_id @ 0x180150c30 */

void imgui_push_id(undefined8 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  int iVar7;
  
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  piVar5 = (int *)(lVar1 + 0x218);
  iVar7 = *piVar5;
  lVar6 = *(longlong *)(lVar1 + 0x220);
  uVar2 = imgui_hash_str(param_1,0,*(undefined4 *)(lVar6 + -4 + (longlong)iVar7 * 4));
  iVar3 = *(int *)(lVar1 + 0x21c);
  if (iVar7 == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar4 = iVar7 + 1;
    if (iVar7 + 1 < iVar3) {
      iVar4 = iVar3;
    }
    vector_reserve_dword(piVar5,iVar4);
    iVar7 = *piVar5;
    lVar6 = *(longlong *)(lVar1 + 0x220);
  }
  *(undefined4 *)(lVar6 + (longlong)iVar7 * 4) = uVar2;
  *piVar5 = *piVar5 + 1;
  return;
}




/* imgui_push_id_int @ 0x180150cd0 */

void imgui_push_id_int(undefined8 param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  piVar1 = (int *)(lVar2 + 0x218);
  uVar3 = get_id_crc64(lVar2,param_1);
  iVar6 = *piVar1;
  iVar4 = *(int *)(lVar2 + 0x21c);
  if (iVar6 == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar5 = iVar6 + 1;
    if (iVar6 + 1 < iVar4) {
      iVar5 = iVar4;
    }
    vector_reserve_dword(piVar1,iVar5);
    iVar6 = *piVar1;
  }
  *(undefined4 *)(*(longlong *)(lVar2 + 0x220) + (longlong)iVar6 * 4) = uVar3;
  *piVar1 = *piVar1 + 1;
  return;
}




// Pushes a CRC64-hashed integer ID onto the current window's ID stack.
/* imgui_push_id_crc_int @ 0x180150d50 */

void imgui_push_id_crc_int(int param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  piVar1 = (int *)(lVar2 + 0x218);
  uVar3 = get_id_crc64(lVar2,(longlong)param_1);
  iVar6 = *piVar1;
  iVar4 = *(int *)(lVar2 + 0x21c);
  if (iVar6 == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar5 = iVar6 + 1;
    if (iVar6 + 1 < iVar4) {
      iVar5 = iVar4;
    }
    vector_reserve_dword(piVar1,iVar5);
    iVar6 = *piVar1;
  }
  *(undefined4 *)(*(longlong *)(lVar2 + 0x220) + (longlong)iVar6 * 4) = uVar3;
  *piVar1 = *piVar1 + 1;
  return;
}




/* imgui_update_item_hover_state @ 0x180150dd0 */

void imgui_update_item_hover_state(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_180d95e30;
  iVar2 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                         (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
  if (*(int *)(lVar1 + 0x1b2c) == iVar2) {
    *(int *)(lVar1 + 0x1b34) = iVar2;
  }
  if (*(int *)(lVar1 + 0x1b30) == iVar2) {
    *(undefined1 *)(lVar1 + 0x1b3f) = 1;
  }
  return;
}




/* imgui_push_window_state @ 0x180150e30 */

void imgui_push_window_state(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  
  lVar3 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar3 + 0x1af8);
  vector_resize_48(lVar1 + 0x1e8,*(int *)(lVar1 + 0x1e8) + 1);
  lVar4 = (longlong)*(int *)(lVar1 + 0x1e8);
  lVar2 = *(longlong *)(lVar1 + 0x1f0);
  *(undefined8 *)(lVar2 + -0x30 + lVar4 * 0x30) = *(undefined8 *)(lVar1 + 0x100);
  *(undefined8 *)(lVar2 + -0x28 + lVar4 * 0x30) = *(undefined8 *)(lVar1 + 0x118);
  *(undefined4 *)(lVar2 + -0x20 + lVar4 * 0x30) = *(undefined4 *)(lVar1 + 0x204);
  *(undefined4 *)(lVar2 + -0x1c + lVar4 * 0x30) = *(undefined4 *)(lVar1 + 0x208);
  *(undefined8 *)(lVar2 + -0x18 + lVar4 * 0x30) = *(undefined8 *)(lVar1 + 0x120);
  *(undefined4 *)(lVar2 + -0x10 + lVar4 * 0x30) = *(undefined4 *)(lVar1 + 0x128);
  *(undefined4 *)(lVar2 + -0xc + lVar4 * 0x30) = *(undefined4 *)(lVar1 + 0x138);
  *(undefined4 *)(lVar2 + -8 + lVar4 * 0x30) = *(undefined4 *)(lVar3 + 0x1b34);
  *(undefined1 *)(lVar2 + -4 + lVar4 * 0x30) = *(undefined1 *)(lVar3 + 0x1b3f);
  *(undefined1 *)(lVar2 + -3 + lVar4 * 0x30) = 1;
  *(undefined8 *)(lVar1 + 0x120) = 0;
  fVar5 = (*(float *)(lVar1 + 0x100) - *(float *)(lVar1 + 0x40)) - *(float *)(lVar1 + 0x20c);
  *(float *)(lVar1 + 0x208) = fVar5;
  *(float *)(lVar1 + 0x204) = fVar5;
  *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(lVar1 + 0x100);
  *(float *)(lVar1 + 0x138) = *(float *)(lVar1 + 0x104) - DAT_180b274e4;
  return;
}




/* imgui_pop_window_state @ 0x180150f60 */

void imgui_pop_window_state(void)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res8;
  float local_resc;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  lVar10 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar9 = *(longlong *)(lVar10 + 0x1af8);
  lVar3 = *(longlong *)(lVar9 + 0x1f0);
  lVar8 = (longlong)*(int *)(lVar9 + 0x1e8);
  fVar12 = (float)*(undefined8 *)(lVar9 + 0x118);
  fVar13 = (float)((ulonglong)*(undefined8 *)(lVar9 + 0x118) >> 0x20);
  fVar1 = *(float *)(lVar3 + -0x2c + lVar8 * 0x30);
  fVar2 = *(float *)(lVar3 + -0x30 + lVar8 * 0x30);
  fVar14 = fVar1;
  if (fVar1 <= fVar13) {
    fVar14 = fVar13;
  }
  fVar13 = fVar2;
  if (fVar2 <= fVar12) {
    fVar13 = fVar12;
  }
  *(undefined8 *)(lVar9 + 0x100) = *(undefined8 *)(lVar3 + -0x30 + lVar8 * 0x30);
  fVar12 = *(float *)(lVar3 + -0x28 + lVar8 * 0x30);
  fVar11 = *(float *)(lVar3 + -0x24 + lVar8 * 0x30);
  if (fVar11 <= *(float *)(lVar9 + 0x11c)) {
    fVar11 = *(float *)(lVar9 + 0x11c);
  }
  if (fVar12 <= *(float *)(lVar9 + 0x118)) {
    fVar12 = *(float *)(lVar9 + 0x118);
  }
  *(float *)(lVar9 + 0x11c) = fVar11;
  *(float *)(lVar9 + 0x118) = fVar12;
  *(undefined4 *)(lVar9 + 0x204) = *(undefined4 *)(lVar3 + -0x20 + lVar8 * 0x30);
  *(undefined4 *)(lVar9 + 0x208) = *(undefined4 *)(lVar3 + -0x1c + lVar8 * 0x30);
  *(undefined8 *)(lVar9 + 0x120) = *(undefined8 *)(lVar3 + -0x18 + lVar8 * 0x30);
  fVar12 = *(float *)(lVar9 + 0x104) - DAT_180b274e4;
  *(undefined4 *)(lVar9 + 0x128) = *(undefined4 *)(lVar3 + -0x10 + lVar8 * 0x30);
  *(float *)(lVar9 + 0x138) = fVar12;
  if (*(char *)(lVar3 + -3 + lVar8 * 0x30) != '\0') {
    fVar12 = *(float *)(lVar3 + -0x10 + lVar8 * 0x30);
    fVar11 = *(float *)(lVar9 + 0x134);
    if (*(float *)(lVar9 + 0x134) <= fVar12) {
      fVar11 = fVar12;
    }
    local_res8 = fVar13 - fVar2;
    *(float *)(lVar9 + 0x128) = fVar11;
    local_resc = fVar14 - fVar1;
    fVar12 = fVar13;
    local_58 = fVar2;
    fStack_54 = fVar1;
    fStack_50 = fVar13;
    fStack_4c = fVar14;
    update_window_scroll(&local_res8,*(undefined4 *)(lVar3 + -0x10 + lVar8 * 0x30));
    lVar4 = *(longlong *)(lVar10 + 0x1af8);
    *(undefined8 *)(lVar4 + 0x144) = 0;
    *(float *)(lVar4 + 0x14c) = fVar2;
    *(float *)(lVar4 + 0x150) = fVar1;
    *(float *)(lVar4 + 0x154) = fVar13;
    *(float *)(lVar4 + 0x158) = fVar14;
    lVar5 = *(longlong *)(lVar10 + 0x1af8);
    if ((((((*(float *)(lVar5 + 0x22c) <= fVar14 && fVar14 != *(float *)(lVar5 + 0x22c)) &&
           (fVar1 < *(float *)(lVar5 + 0x234))) &&
          (*(float *)(lVar5 + 0x228) <= fVar12 && fVar12 != *(float *)(lVar5 + 0x228))) &&
         (fVar2 < *(float *)(lVar5 + 0x230))) || (*(char *)(lVar10 + 0x2e38) != '\0')) &&
       (cVar6 = imgui_is_rect_visible(&local_58,&fStack_50,1), cVar6 != '\0')) {
      *(uint *)(lVar4 + 0x148) = *(uint *)(lVar4 + 0x148) | 1;
    }
  }
  iVar7 = *(int *)(lVar10 + 0x1b2c);
  if (((*(int *)(lVar3 + -8 + lVar8 * 0x30) == iVar7) || (*(int *)(lVar10 + 0x1b34) != iVar7)) ||
     (iVar7 == 0)) {
    if ((*(char *)(lVar3 + -4 + lVar8 * 0x30) != '\0') || (*(char *)(lVar10 + 0x1b3f) == '\0'))
    goto LAB_1801511b2;
    iVar7 = *(int *)(lVar10 + 0x1b30);
  }
  *(int *)(lVar9 + 0x144) = iVar7;
LAB_1801511b2:
  *(float *)(lVar9 + 0x14c) = fVar2;
  *(float *)(lVar9 + 0x150) = fVar1;
  *(float *)(lVar9 + 0x154) = fVar13;
  *(float *)(lVar9 + 0x158) = fVar14;
  *(int *)(lVar9 + 0x1e8) = *(int *)(lVar9 + 0x1e8) + -1;
  return;
}




/* imgui_set_window_scroll_target @ 0x1801511e0 */

void imgui_set_window_scroll_target(float param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x1af8);
  if (*(char *)(lVar1 + 0xb4) == '\0') {
    if (param_1 == 0.0) {
      if (param_2 < 0.0) {
        param_2 = *(float *)(lVar2 + 0x166c);
      }
      param_2 = param_2 + *(float *)(lVar1 + 0x108);
    }
    else {
      if (param_2 <= 0.0) {
        param_2 = 0.0;
      }
      param_2 = (*(float *)(lVar1 + 0x40) - *(float *)(lVar1 + 0x8c)) + param_1 + param_2 +
                *(float *)(lVar1 + 0x208) + *(float *)(lVar1 + 0x20c);
    }
    *(float *)(lVar1 + 0x100) = param_2;
    *(undefined4 *)(lVar1 + 0x104) = *(undefined4 *)(lVar1 + 0x10c);
    *(undefined8 *)(lVar1 + 0x120) = *(undefined8 *)(lVar1 + 300);
    *(undefined4 *)(lVar1 + 0x128) = *(undefined4 *)(lVar1 + 0x134);
  }
  return;
}




/* imgui_render_tooltip @ 0x180151290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_render_tooltip(void)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  lVar2 = DAT_180d95e30;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  if (*(char *)(DAT_180d95e30 + 0x1dd1) != '\0') {
    fVar3 = *(float *)(DAT_180d95e30 + 0x16bc) * DAT_180b27294;
    fVar5 = *(float *)(DAT_180d95e30 + 0x16bc) * DAT_180b2721c;
    fVar4 = *(float *)(DAT_180d95e30 + 0x118);
    fVar1 = *(float *)(DAT_180d95e30 + 0x11c);
    *(undefined8 *)(DAT_180d95e30 + 0x1bfc) = 0;
    *(undefined4 *)(lVar2 + 0x1bd0) = 1;
    *(float *)(lVar2 + 0x1bf4) = fVar3 + fVar4;
    *(undefined1 *)(lVar2 + 0x1c14) = 1;
    *(float *)(lVar2 + 0x1bf8) = fVar5 + fVar1;
    fVar4 = *(float *)(lVar2 + 0x1714) * DAT_180b26cac;
    *(undefined4 *)(lVar2 + 0x1be8) = 1;
    *(float *)(lVar2 + 0x1c38) = fVar4;
    imgui_begin_tooltip(0,1);
    return;
  }
  str_format_v(local_28,0x10,"##Tooltip_%02d",*(undefined4 *)(DAT_180d95e30 + 0x2dcc));
  imgui_render_window_buttons(local_28,0,0x22c0347);
  return;
}




/* imgui_begin_tooltip @ 0x180151390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_begin_tooltip(undefined8 param_1,char param_2)

{
  int *piVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 auStack_48 [32];
  byte local_28;
  byte local_27 [15];
  ulonglong local_18;
  
  lVar3 = DAT_180d95e30;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  str_format_v(&local_28,0x10,"##Tooltip_%02d",*(undefined4 *)(DAT_180d95e30 + 0x2dcc));
  if (param_2 != '\0') {
    uVar5 = 0xffffffff;
    pbVar2 = local_27;
    while (local_28 != 0) {
      if (((local_28 == 0x23) && (*pbVar2 == 0x23)) && (pbVar2[1] == 0x23)) {
        uVar5 = 0xffffffff;
      }
      uVar5 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar5 & 0xff) ^ (ulonglong)local_28) * 4) ^
              uVar5 >> 8;
      local_28 = *pbVar2;
      pbVar2 = pbVar2 + 1;
    }
    lVar4 = map_find_u64(DAT_180d95e30 + 0x1ae0,~uVar5);
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0xaf) != '\0')) {
      *(undefined1 *)(lVar4 + 0xb6) = 1;
      *(undefined4 *)(lVar4 + 0xd8) = 1;
      piVar1 = (int *)(lVar3 + 0x2dcc);
      *piVar1 = *piVar1 + 1;
      str_format_v(&local_28,0x10,"##Tooltip_%02d",*(undefined4 *)(lVar3 + 0x2dcc));
    }
  }
  imgui_render_window_buttons(&local_28,0,0x22c0347);
  return;
}




/* imgui_set_tooltip_v @ 0x1801514b0 */

void imgui_set_tooltip_v(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if (*(char *)(DAT_180d95e30 + 0x1dd1) == '\0') {
    imgui_begin_tooltip(param_1,1);
  }
  else {
    imgui_render_tooltip();
  }
  FUN_180131670(param_1,&local_res10);
  imgui_end_window();
  return;
}




/* imgui_find_topmost_modal_popup @ 0x180151510 */

longlong imgui_find_topmost_modal_popup(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  
  iVar2 = *(int *)(DAT_180d95e30 + 0x1bb0) + -1;
  if (-1 < iVar2) {
    lVar3 = (longlong)iVar2;
    plVar4 = (longlong *)(lVar3 * 0x30 + *(longlong *)(DAT_180d95e30 + 0x1bb8) + 8);
    do {
      lVar1 = *plVar4;
      if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0xc) & 0x8000000) != 0)) {
        return lVar1;
      }
      plVar4 = plVar4 + -6;
      lVar3 = lVar3 + -1;
    } while (-1 < lVar3);
  }
  return 0;
}




/* imgui_open_popup_on_id @ 0x180151570 */

void imgui_open_popup_on_id(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_180d95e30;
  iVar2 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                         (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
  if (*(int *)(lVar1 + 0x1b2c) == iVar2) {
    *(int *)(lVar1 + 0x1b34) = iVar2;
  }
  if (*(int *)(lVar1 + 0x1b30) == iVar2) {
    *(undefined1 *)(lVar1 + 0x1b3f) = 1;
  }
  imgui_open_popup_ex(iVar2);
  return;
}




/* imgui_open_popup_ex @ 0x1801515d0 */

void imgui_open_popup_ex(int param_1)

{
  int *piVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  float *pfVar11;
  int iVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined1 local_res10 [8];
  undefined4 uStack_34;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar6 = DAT_180d95e30;
  uStack_10 = 0;
  lVar5 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  uVar3 = *(undefined4 *)(DAT_180d95e30 + 0x1a90);
  lVar13 = (longlong)*(int *)(DAT_180d95e30 + 0x1bc0);
  uVar4 = *(undefined4 *)(*(longlong *)(lVar5 + 0x220) + -4 + (longlong)*(int *)(lVar5 + 0x218) * 4)
  ;
  iVar8 = param_1;
  uVar14 = uVar3;
  puVar10 = (undefined8 *)imgui_get_popup_anchor_pos(local_res10);
  pfVar11 = (float *)(lVar6 + 0x118);
  local_18 = *puVar10;
  if ((*pfVar11 <= DAT_180b277a4 && DAT_180b277a4 != *pfVar11) ||
     (*(float *)(lVar6 + 0x11c) <= DAT_180b277a4 && DAT_180b277a4 != *(float *)(lVar6 + 0x11c))) {
    pfVar11 = (float *)&local_18;
  }
  piVar1 = (int *)(lVar6 + 0x1bb0);
  uStack_10 = CONCAT44(uStack_10._4_4_,*pfVar11);
  iVar12 = (int)lVar13 + 1;
  uStack_10 = *(undefined8 *)pfVar11;
  iVar9 = *piVar1;
  if (iVar9 < iVar12) {
    iVar8 = *(int *)(lVar6 + 0x1bb4);
    if (iVar9 == iVar8) {
      if (iVar8 == 0) {
        iVar8 = 8;
      }
      else {
        iVar8 = iVar8 / 2 + iVar8;
      }
      iVar12 = iVar9 + 1;
      if (iVar9 + 1 < iVar8) {
        iVar12 = iVar8;
      }
      vector_reserve_48(piVar1,iVar12);
      iVar9 = *piVar1;
    }
    lVar13 = (longlong)iVar9;
    lVar6 = *(longlong *)(lVar6 + 0x1bb8);
    puVar10 = (undefined8 *)(lVar6 + lVar13 * 0x30);
    *puVar10 = CONCAT44(uStack_34,param_1);
    puVar10[1] = 0;
    plVar2 = (longlong *)(lVar6 + 0x10 + lVar13 * 0x30);
    *plVar2 = lVar5;
    plVar2[1] = CONCAT44(uVar4,uVar3);
    puVar10 = (undefined8 *)(lVar6 + 0x20 + lVar13 * 0x30);
    *puVar10 = local_18;
    puVar10[1] = uStack_10;
    *piVar1 = *piVar1 + 1;
    return;
  }
  lVar7 = *(longlong *)(lVar6 + 0x1bb8);
  if ((*(int *)(lVar7 + lVar13 * 0x30) == iVar8) &&
     (*(int *)(lVar7 + 0x18 + lVar13 * 0x30) == *(int *)(lVar6 + 0x1a90) + -1)) {
    *(undefined4 *)(lVar7 + 0x18 + lVar13 * 0x30) = uVar14;
  }
  else {
    iVar8 = *(int *)(lVar6 + 0x1bb4);
    if (iVar8 < iVar12) {
      if (iVar8 == 0) {
        iVar8 = 8;
      }
      else {
        iVar8 = iVar8 / 2 + iVar8;
      }
      iVar9 = iVar12;
      if (iVar12 < iVar8) {
        iVar9 = iVar8;
      }
      vector_reserve_48(piVar1,iVar9);
    }
    *piVar1 = iVar12;
    lVar6 = *(longlong *)(lVar6 + 0x1bb8);
    puVar10 = (undefined8 *)(lVar6 + lVar13 * 0x30);
    *puVar10 = CONCAT44(uStack_34,param_1);
    puVar10[1] = 0;
    plVar2 = (longlong *)(lVar6 + 0x10 + lVar13 * 0x30);
    *plVar2 = lVar5;
    plVar2[1] = CONCAT44(uVar4,uVar3);
    puVar10 = (undefined8 *)(lVar6 + 0x20 + lVar13 * 0x30);
    *puVar10 = local_18;
    puVar10[1] = uStack_10;
  }
  return;
}




/* imgui_close_popups_to_owner @ 0x180151790 */

void imgui_close_popups_to_owner(longlong param_1)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  
  lVar3 = DAT_180d95e30;
  iVar4 = *(int *)(DAT_180d95e30 + 0x1bb0);
  if (iVar4 != 0) {
    iVar6 = 0;
    if ((param_1 != 0) && (iVar6 = 0, 0 < iVar4)) {
      lVar7 = 0;
      plVar9 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + 8);
      iVar6 = 0;
      do {
        if ((*plVar9 != 0) && ((*(uint *)(*plVar9 + 0xc) & 0x1000000) == 0)) {
          bVar2 = false;
          plVar5 = plVar9;
          lVar8 = lVar7;
          if (iVar4 <= lVar7) break;
          do {
            if (bVar2) goto LAB_180151834;
            if ((*plVar5 != 0) &&
               (bVar2 = false, *(longlong *)(*plVar5 + 0x3a0) == *(longlong *)(param_1 + 0x3a0))) {
              bVar2 = true;
            }
            lVar8 = lVar8 + 1;
            plVar5 = plVar5 + 6;
          } while (lVar8 < iVar4);
          if (!bVar2) break;
        }
LAB_180151834:
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 1;
        plVar9 = plVar9 + 6;
      } while (iVar6 < iVar4);
    }
    if (iVar6 < iVar4) {
      iVar4 = *(int *)(DAT_180d95e30 + 0x1bb4);
      if (iVar4 < iVar6) {
        if (iVar4 == 0) {
          iVar4 = 8;
        }
        else {
          iVar4 = iVar4 / 2 + iVar4;
        }
        iVar1 = iVar6;
        if (iVar6 < iVar4) {
          iVar1 = iVar4;
        }
        vector_reserve_48(DAT_180d95e30 + 0x1bb0,iVar1);
      }
      *(int *)(lVar3 + 0x1bb0) = iVar6;
    }
  }
  return;
}




/* imgui_close_popup_to_index @ 0x1801518a0 */

void imgui_close_popup_to_index(int param_1,char param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar2 = DAT_180d95e30;
  if (param_1 < 1) {
    lVar4 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + 0x10);
  }
  else {
    lVar4 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + -0x28 + (longlong)param_1 * 0x30);
  }
  iVar3 = *(int *)(DAT_180d95e30 + 0x1bb4);
  if (iVar3 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar1 = param_1;
    if (param_1 < iVar3) {
      iVar1 = iVar3;
    }
    vector_reserve_48(DAT_180d95e30 + 0x1bb0,iVar1);
  }
  *(int *)(lVar2 + 0x1bb0) = param_1;
  if (param_2 != '\0') {
    if ((*(int *)(lVar2 + 0x1cfc) == 0) && (*(longlong *)(lVar4 + 0x3c0) != 0)) {
      lVar4 = *(longlong *)(lVar4 + 0x3c0);
    }
    imgui_focus_window(lVar4);
  }
  return;
}




/* imgui_render_popup_menu @ 0x180151960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong imgui_render_popup_menu(uint param_1,uint param_2)

{
  longlong lVar1;
  byte bVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  undefined4 local_18;
  ulonglong local_10;
  
  lVar1 = DAT_180d95e30;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  uVar4 = (ulonglong)*(int *)(DAT_180d95e30 + 0x1bc0);
  if ((*(int *)(DAT_180d95e30 + 0x1bc0) < *(int *)(DAT_180d95e30 + 0x1bb0)) &&
     (*(uint *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + uVar4 * 0x30) == param_1)) {
    if ((param_2 >> 0x1c & 1) == 0) {
      uVar4 = (ulonglong)param_1;
      pcVar3 = "##Popup_%08x";
    }
    else {
      pcVar3 = "##Menu_%02d";
    }
    str_format_v(local_28,0x14,pcVar3,uVar4);
    bVar2 = imgui_render_window_buttons(local_28,0,param_2 | 0x4000000);
    if (bVar2 == 0) {
      imgui_end_popup_tooltip();
    }
    return (ulonglong)bVar2;
  }
  local_18 = CONCAT31(local_18._1_3_,1);
  *(undefined8 *)(DAT_180d95e30 + 0x1bec) = 0;
  *(undefined8 *)(lVar1 + 0x1be4) = 0;
  *(undefined8 *)(lVar1 + 0x1bdc) = 0;
  *(undefined8 *)(lVar1 + 0x1bd4) = 0;
  *(undefined4 *)(lVar1 + 0x1bd0) = 0;
  *(undefined8 *)(lVar1 + 0x1c44) = 0;
  *(undefined8 *)(lVar1 + 0x1c4c) = 0;
  *(undefined4 *)(lVar1 + 0x1c54) = local_18;
  return (ulonglong)local_18._1_3_ << 8;
}




/* imgui_begin_popup @ 0x180151a70 */

longlong imgui_begin_popup(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 local_18;
  
  lVar2 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1bb0) <= *(int *)(DAT_180d95e30 + 0x1bc0)) {
    local_18 = CONCAT31(local_18._1_3_,1);
    *(undefined8 *)(DAT_180d95e30 + 0x1bec) = 0;
    *(undefined8 *)(lVar2 + 0x1be4) = 0;
    *(undefined8 *)(lVar2 + 0x1bdc) = 0;
    *(undefined8 *)(lVar2 + 0x1bd4) = 0;
    *(undefined4 *)(lVar2 + 0x1bd0) = 0;
    *(undefined8 *)(lVar2 + 0x1c44) = 0;
    *(undefined8 *)(lVar2 + 0x1c4c) = 0;
    *(undefined4 *)(lVar2 + 0x1c54) = local_18;
    return (ulonglong)local_18._1_3_ << 8;
  }
  iVar1 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                         (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
  if (*(int *)(lVar2 + 0x1b2c) == iVar1) {
    *(int *)(lVar2 + 0x1b34) = iVar1;
  }
  if (*(int *)(lVar2 + 0x1b30) == iVar1) {
    *(undefined1 *)(lVar2 + 0x1b3f) = 1;
  }
  lVar2 = imgui_render_popup_menu(iVar1,0x200141);
  return lVar2;
}




// Ends the current ImGui popup or tooltip window, finalizing popup-type state.
/* imgui_end_popup_tooltip @ 0x180151b40 */

void imgui_end_popup_tooltip(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  int iVar9;
  float fVar10;
  uint uVar11;
  
  lVar8 = DAT_180d95e30;
  lVar4 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if ((((*(longlong *)(DAT_180d95e30 + 0x1c98) == lVar4) &&
       (*(char *)(DAT_180d95e30 + 0x1d21) != '\0')) && (*(int *)(DAT_180d95e30 + 0x1d38) == 0)) &&
     ((*(int *)(DAT_180d95e30 + 0x1d98) == 0 && (*(int *)(DAT_180d95e30 + 0x1d28) == 0)))) {
    if (*(int *)(DAT_180d95e30 + 0x1cfc) == 0) {
      iVar3 = *(int *)(DAT_180d95e30 + 0x1d2c);
      uVar6 = *(undefined4 *)(lVar4 + 0x3d0);
      uVar7 = *(undefined4 *)(lVar4 + 0x3d8);
      iVar9 = iVar3;
      if (iVar3 == 1) {
        iVar9 = 1;
      }
      if (iVar9 == 2) {
        fVar10 = *(float *)(lVar4 + 100);
        if (*(float *)(lVar4 + 100) <= *(float *)(lVar4 + 0x54)) {
          fVar10 = *(float *)(lVar4 + 0x54);
        }
        pcVar1 = (char *)(DAT_180d95e30 + 0x1d09);
        fVar10 = fVar10 - *(float *)(lVar4 + 0x90);
        *(undefined1 *)(DAT_180d95e30 + 0x1d21) = 0;
        *(bool *)(lVar8 + 0x1d08) = *pcVar1 != '\0';
        lVar5 = *(longlong *)(lVar8 + 0x1c98);
        *(undefined4 *)(lVar8 + 0x1d2c) = 2;
        *(int *)(lVar8 + 0x1d34) = iVar3;
        *(undefined4 *)(lVar8 + 0x1d28) = 1;
        *(undefined4 *)(lVar8 + 0x1d24) = 2;
        *(undefined4 *)(lVar5 + 0x3d0) = uVar6;
        *(float *)(lVar5 + 0x3d4) = fVar10;
        *(undefined4 *)(lVar5 + 0x3d8) = uVar7;
        *(float *)(lVar5 + 0x3dc) = fVar10;
        iVar9 = *(int *)(lVar8 + 0x1d2c);
      }
      if (iVar9 == 3) {
        uVar11 = *(uint *)(lVar4 + 0x90) ^ DAT_180b28980;
        *(bool *)(lVar8 + 0x1d08) = *(char *)(lVar8 + 0x1d09) != '\0';
        *(undefined1 *)(lVar8 + 0x1d21) = 0;
        *(undefined4 *)(lVar8 + 0x1d2c) = 3;
        *(int *)(lVar8 + 0x1d34) = iVar3;
        *(undefined4 *)(lVar8 + 0x1d28) = 1;
        *(undefined4 *)(lVar8 + 0x1d24) = 2;
        puVar2 = (undefined4 *)
                 (*(longlong *)(lVar8 + 0x1c98) + ((longlong)*(int *)(lVar8 + 0x1cfc) + 0x3d) * 0x10
                 );
        *puVar2 = uVar6;
        puVar2[1] = uVar11;
        puVar2[2] = uVar7;
        puVar2[3] = uVar11;
      }
    }
  }
  imgui_end_window();
  return;
}




/* imgui_find_best_popup_pos @ 0x180151ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * imgui_find_best_popup_pos(float *param_1,float *param_2,float *param_3,int *param_4,float *param_5,
                     float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  fVar9 = param_2[1];
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_5[1];
  fVar12 = fVar3;
  if ((fVar3 <= fVar9) && (fVar12 = fVar9, param_5[3] - fVar2 <= fVar9)) {
    fVar12 = param_5[3] - fVar2;
  }
  fVar9 = *param_2;
  fVar10 = *param_5;
  fVar11 = fVar10;
  if ((fVar10 <= fVar9) && (fVar11 = fVar9, param_5[2] - fVar1 <= fVar9)) {
    fVar11 = param_5[2] - fVar1;
  }
  if (param_7 == 1) {
    iVar4 = *param_4;
    _local_78 = CONCAT44(_UNK_180b27964,_DAT_180b27960);
    uStack_70 = _UNK_180b27968;
    uStack_6c = _UNK_180b2796c;
    lVar7 = -(ulonglong)(iVar4 != -1);
    do {
      iVar5 = iVar4;
      if ((lVar7 == -1) || (iVar5 = (&local_78)[lVar7], (&local_78)[lVar7] != iVar4)) {
        fVar8 = 0.0;
        fVar9 = 0.0;
        if (iVar5 == 3) {
          fVar9 = *param_6;
          fVar8 = param_6[3];
        }
        else if (iVar5 == 1) {
          fVar9 = *param_6;
LAB_180151e01:
          fVar8 = param_6[1] - fVar2;
        }
        else if (iVar5 == 0) {
          fVar8 = param_6[3];
          fVar9 = param_6[2] - fVar1;
        }
        else if (iVar5 == 2) {
          fVar9 = param_6[2] - fVar1;
          goto LAB_180151e01;
        }
        if ((((fVar10 <= fVar9) && (fVar3 <= fVar8)) &&
            (fVar1 + fVar9 < param_5[2] || fVar1 + fVar9 == param_5[2])) &&
           (fVar2 + fVar8 < param_5[3] || fVar2 + fVar8 == param_5[3])) {
          *param_4 = iVar5;
          *param_1 = fVar9;
          param_1[1] = fVar8;
          return param_1;
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < 4);
  }
  iVar4 = *param_4;
  _local_78 = CONCAT44(_UNK_180b27884,_DAT_180b27880);
  uStack_70 = _UNK_180b27888;
  uStack_6c = _UNK_180b2788c;
  lVar7 = -(ulonglong)(iVar4 != -1);
  do {
    iVar5 = iVar4;
    if ((lVar7 == -1) || (iVar5 = (&local_78)[lVar7], (&local_78)[lVar7] != iVar4)) {
      if (iVar5 == 0) {
        fVar9 = *param_6;
      }
      else {
        fVar9 = param_5[2];
      }
      pfVar6 = param_6 + 2;
      if (iVar5 != 1) {
        pfVar6 = param_5;
      }
      fVar10 = fVar3;
      if (iVar5 == 2) {
        fVar8 = param_6[1];
      }
      else {
        fVar8 = param_5[3];
        if (iVar5 == 3) {
          fVar10 = param_6[3];
        }
      }
      if ((fVar1 <= fVar9 - *pfVar6) && (fVar2 <= fVar8 - fVar10)) {
        if (iVar5 == 0) {
          fVar9 = *param_6;
          *param_4 = 0;
          param_1[1] = fVar12;
          *param_1 = fVar9 - fVar1;
          return param_1;
        }
        if (iVar5 == 1) {
          fVar9 = param_6[2];
          *param_4 = 1;
          *param_1 = fVar9;
          param_1[1] = fVar12;
          return param_1;
        }
        if (iVar5 == 2) {
          fVar9 = param_6[1];
          *param_4 = 2;
          *param_1 = fVar11;
          param_1[1] = fVar9 - fVar2;
          return param_1;
        }
        if (iVar5 == 3) {
          fVar12 = param_6[3];
        }
        *param_4 = iVar5;
        *param_1 = fVar11;
        param_1[1] = fVar12;
        return param_1;
      }
    }
    lVar7 = lVar7 + 1;
    if (3 < lVar7) {
      *param_4 = -1;
      fVar9 = *param_3 + (float)*(undefined8 *)param_2;
      if (param_5[2] <= fVar9) {
        fVar9 = param_5[2];
      }
      fVar9 = fVar9 - *param_3;
      if (fVar9 < *param_5) {
        fVar9 = *param_5;
      }
      fStack_74 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
      fStack_74 = param_3[1] + fStack_74;
      if (param_5[3] <= fStack_74) {
        fStack_74 = param_5[3];
      }
      fStack_74 = fStack_74 - param_3[1];
      if (fStack_74 < param_5[1]) {
        fStack_74 = param_5[1];
      }
      *param_1 = fVar9;
      param_1[1] = fStack_74;
      return param_1;
    }
  } while( true );
}




/* imgui_get_window_child_rect @ 0x180152000 */

float * imgui_get_window_child_rect(float *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  lVar2 = DAT_180d95e30;
  *param_1 = 3.4028235e+38;
  param_1[1] = 3.4028235e+38;
  param_1[2] = -3.4028235e+38;
  param_1[3] = -3.4028235e+38;
  lVar3 = (longlong)*(int *)(param_2 + 0x3c);
  if (*(int *)(param_2 + 0x3c) < 0) {
    *(undefined8 *)param_1 = *(undefined8 *)(*(longlong *)(param_2 + 0x28) + 8);
    lVar3 = *(longlong *)(param_2 + 0x28);
    fVar5 = *(float *)(lVar3 + 8) + *(float *)(lVar3 + 0x10);
    fVar4 = *(float *)(lVar3 + 0xc) + *(float *)(lVar3 + 0x14);
  }
  else {
    lVar1 = *(longlong *)(lVar2 + 0x1608);
    *(undefined8 *)param_1 = *(undefined8 *)(lVar1 + 0x10 + lVar3 * 0x24);
    fVar5 = *(float *)(lVar1 + 0x18 + lVar3 * 0x24) + *(float *)(lVar1 + 0x10 + lVar3 * 0x24);
    fVar4 = *(float *)(lVar1 + 0x1c + lVar3 * 0x24) + *(float *)(lVar1 + 0x14 + lVar3 * 0x24);
  }
  *(ulonglong *)(param_1 + 2) = CONCAT44(fVar4,fVar5);
  fVar4 = *(float *)(lVar2 + 0x16b8);
  fVar5 = *(float *)(lVar2 + 0x16b4);
  if (param_1[3] - param_1[1] <= fVar4 + fVar4) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)((uint)fVar4 ^ DAT_180b28980);
  }
  if (param_1[2] - *param_1 <= fVar5 + fVar5) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = (float)((uint)fVar5 ^ DAT_180b28980);
  }
  param_1[1] = param_1[1] - fVar4;
  param_1[3] = param_1[3] + fVar4;
  *param_1 = *param_1 - fVar5;
  param_1[2] = param_1[2] + fVar5;
  return param_1;
}




/* imgui_compute_auto_fit_rect @ 0x180152150 */

undefined8 * imgui_compute_auto_fit_rect(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  float fVar5;
  float local_res10;
  float local_res14;
  undefined8 local_res18;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 local_48 [64];
  
  uVar1 = *(uint *)(param_2 + 0xc);
  if ((uVar1 >> 0x1c & 1) == 0) {
    if ((uVar1 >> 0x1a & 1) == 0) {
      if ((uVar1 >> 0x19 & 1) == 0) {
        *param_1 = *(undefined8 *)(param_2 + 0x40);
      }
      else {
        fVar5 = *(float *)(DAT_180d95e30 + 0x16bc);
        lVar3 = DAT_180d95e30;
        imgui_get_popup_anchor_pos(&local_res10);
        imgui_get_window_child_rect(local_48,param_2);
        if (((*(char *)(lVar3 + 0x1d06) != '\0') || (*(char *)(lVar3 + 0x1d07) == '\0')) ||
           (fStack_50 = DAT_180b27294, fStack_4c = DAT_180b2721c, (*(byte *)(lVar3 + 8) & 4) != 0))
        {
          fStack_50 = fVar5 * DAT_180b272d4;
          fStack_4c = fStack_50;
        }
        fStack_4c = local_res14 + fStack_4c;
        fStack_50 = local_res10 + fStack_50;
        fStack_54 = local_res14 - DAT_180b2721c;
        local_58 = local_res10 - DAT_180b27294;
        piVar4 = (int *)(param_2 + 0xd4);
        imgui_find_best_popup_pos(&local_res18,&local_res10,param_2 + 0x48,piVar4,local_48,&local_58,0);
        if (*piVar4 == -1) {
          *param_1 = CONCAT44(local_res14 + DAT_180b2704c,local_res10 + DAT_180b2704c);
        }
        else {
          *param_1 = local_res18;
        }
      }
    }
    else {
      lVar3 = param_2;
      imgui_get_window_child_rect(local_48);
      local_58 = *(float *)(param_2 + 0x40) - DAT_180b26e1c;
      fStack_50 = *(float *)(param_2 + 0x40) + DAT_180b26e1c;
      fStack_54 = *(float *)(lVar3 + 0x44) - DAT_180b26e1c;
      fStack_4c = *(float *)(lVar3 + 0x44) + DAT_180b26e1c;
      imgui_find_best_popup_pos(param_1,param_2 + 0x40,lVar3 + 0x48,lVar3 + 0xd4,local_48,&local_58,0);
    }
  }
  else {
    fVar5 = *(float *)(DAT_180d95e30 + 0x166c);
    lVar3 = *(longlong *)(param_2 + 0x398);
    lVar2 = DAT_180d95e30;
    imgui_get_window_child_rect(local_48);
    if (*(char *)(lVar3 + 0x17e) == '\0') {
      local_58 = *(float *)(lVar3 + 0x40) + fVar5;
      fStack_50 = ((*(float *)(lVar3 + 0x40) + *(float *)(lVar3 + 0x48)) - fVar5) -
                  *(float *)(lVar3 + 0xa4);
      fStack_54 = DAT_180b277e8;
      fStack_4c = DAT_180b27598;
    }
    else {
      fStack_54 = 0.0;
      uVar1 = *(uint *)(lVar3 + 0xc) & 1;
      if (uVar1 == 0) {
        fVar5 = *(float *)(lVar2 + 0x19fc) * *(float *)(lVar3 + 0x2d8) * *(float *)(lVar3 + 0x2dc) +
                *(float *)(lVar2 + 0x1660) + *(float *)(lVar2 + 0x1660);
      }
      else {
        fVar5 = 0.0;
      }
      if ((*(uint *)(lVar3 + 0xc) >> 10 & 1) == 0) {
        fStack_4c = 0.0;
      }
      else {
        fStack_4c = *(float *)(lVar2 + 0x19fc) * *(float *)(lVar3 + 0x2d8) *
                    *(float *)(lVar3 + 0x2dc) + *(float *)(lVar3 + 0x184) +
                    *(float *)(lVar2 + 0x1660) + *(float *)(lVar2 + 0x1660);
      }
      fStack_4c = *(float *)(lVar3 + 0x44) + fVar5 + fStack_4c;
      if (uVar1 == 0) {
        fStack_54 = *(float *)(lVar2 + 0x19fc) * *(float *)(lVar3 + 0x2d8) *
                    *(float *)(lVar3 + 0x2dc) +
                    *(float *)(lVar2 + 0x1660) + *(float *)(lVar2 + 0x1660);
      }
      fStack_54 = *(float *)(lVar3 + 0x44) + fStack_54;
      local_58 = DAT_180b277e8;
      fStack_50 = DAT_180b27598;
    }
    imgui_find_best_popup_pos(param_1,param_2 + 0x40,param_2 + 0x48,param_2 + 0xd4,local_48,&local_58,0);
  }
  return param_1;
}




/* imgui_get_first_window_id @ 0x180152560 */

undefined8 imgui_get_first_window_id(void)

{
  return **(undefined8 **)(DAT_180d95e30 + 0x1c70);
}




/* imgui_find_window_by_id @ 0x180152580 */

undefined8 imgui_find_window_by_id(int param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  if (0 < *(int *)(DAT_180d95e30 + 0x1c68)) {
    puVar2 = *(undefined8 **)(DAT_180d95e30 + 0x1c70);
    uVar3 = uVar1;
    do {
      if (*(int *)*puVar2 == param_1) {
        return (*(undefined8 **)(DAT_180d95e30 + 0x1c70))[(int)uVar3];
      }
      uVar3 = (ulonglong)((int)uVar3 + 1);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while ((longlong)uVar1 < (longlong)*(int *)(DAT_180d95e30 + 0x1c68));
  }
  return 0;
}




/* imgui_set_nav_window @ 0x1801525d0 */

void imgui_set_nav_window(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = DAT_180d95e30;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(DAT_180d95e30 + 0x1a90);
  }
  if (((*(longlong *)(lVar1 + 0x1c78) != param_2) &&
      (*(longlong *)(lVar1 + 0x1c78) = param_2, param_2 != 0)) &&
     (*(code **)(lVar1 + 0x15c0) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180152609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x15c0))(param_2);
    return;
  }
  return;
}




/* imgui_is_window_nav_input_enabled @ 0x180152610 */

longlong imgui_is_window_nav_input_enabled(longlong param_1)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)DAT_180d95e30 >> 8);
  if ((((*(char *)(DAT_180d95e30 + 0xc4) != '\0') &&
       ((*(uint *)(DAT_180d95e30 + 0x19e8) & 0x400) != 0)) &&
      ((*(byte *)(param_1 + 0x432) & 1) == 0)) && ((*(uint *)(param_1 + 0xc) & 0x13000000) == 0)) {
    return CONCAT71(uVar1,1);
  }
  return (ulonglong)uVar1 << 8;
}




/* imgui_assign_window_host @ 0x180152650 */

undefined8 imgui_assign_window_host(longlong param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong *plVar10;
  float fVar11;
  float fVar12;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  lVar5 = DAT_180d95e30;
  if ((((param_2[1] & 0x400) != 0) && (puVar3 = *(undefined4 **)(param_1 + 0x28), puVar3 != param_2)
      ) && (*(char *)((longlong)param_2 + 0x77) == '\0')) {
    fVar1 = *(float *)(param_1 + 0x40);
    fVar11 = *(float *)(param_1 + 0x44);
    fVar12 = fVar1 + *(float *)(param_1 + 0x48);
    if ((((float)param_2[2] <= fVar1) && ((float)param_2[3] <= fVar11)) &&
       ((fVar12 <= (float)param_2[2] + (float)param_2[4] &&
        ((fVar11 + *(float *)(param_1 + 0x4c) <= (float)param_2[3] + (float)param_2[5] &&
         (cVar6 = imgui_is_window_nav_input_enabled(), cVar6 == '\0')))))) {
      uVar8 = 0;
      uVar7 = uVar8;
      if (0 < *(int *)(lVar5 + 0x1aa0)) {
        iVar2 = *(int *)(lVar5 + 0x1aa0);
        plVar10 = *(longlong **)(lVar5 + 0x1aa8);
        do {
          lVar4 = *plVar10;
          if (lVar4 == param_1) break;
          if (((*(char *)(lVar4 + 0xb0) != (char)uVar7) && (*(char *)(lVar4 + 0xae) != (char)uVar7))
             && ((*(uint *)(lVar4 + 0xc) & 0x1000000) == 0)) {
            lVar4 = *(longlong *)(lVar4 + 0x28);
            local_38 = *(float *)(lVar4 + 8);
            local_34 = *(float *)(lVar4 + 0xc);
            local_30 = local_38 + *(float *)(lVar4 + 0x10);
            local_2c = local_34 + *(float *)(lVar4 + 0x14);
            local_3c = fVar11 + *(float *)(param_1 + 0x4c);
            local_48 = fVar1;
            local_44 = fVar11;
            local_40 = fVar12;
            cVar6 = FUN_180130c10(&local_38,&local_48);
            if (cVar6 != '\0') {
              return 0;
            }
          }
          uVar8 = uVar8 + 1;
          plVar10 = plVar10 + 1;
        } while ((longlong)uVar8 < (longlong)iVar2);
      }
      if ((*(char *)(param_1 + 0xae) != (char)uVar7) &&
         (uVar8 = uVar7, (int)uVar7 < *(int *)(lVar5 + 0x1aa0))) {
        do {
          lVar4 = *(longlong *)(uVar7 + *(longlong *)(lVar5 + 0x1aa8));
          if (*(undefined4 **)(lVar4 + 0x28) == puVar3) {
            *(undefined4 **)(lVar4 + 0x28) = param_2;
            *(undefined4 *)(lVar4 + 0x30) = *param_2;
            *(bool *)(lVar4 + 0xae) = *(longlong *)(param_2 + 0x1e) == lVar4;
          }
          uVar9 = (int)uVar8 + 1;
          uVar7 = uVar7 + 8;
          uVar8 = (ulonglong)uVar9;
        } while ((int)uVar9 < *(int *)(lVar5 + 0x1aa0));
      }
      *(undefined4 **)(param_1 + 0x28) = param_2;
      *(undefined4 *)(param_1 + 0x30) = *param_2;
      *(bool *)(param_1 + 0xae) = *(longlong *)(param_2 + 0x1e) == param_1;
      imgui_bring_window_to_front(param_1);
      return 1;
    }
  }
  return 0;
}




// Returns the topmost hoverable ImGui window whose rect contains the given point.
/* imgui_find_hovered_window_at_pos @ 0x180152880 */

longlong imgui_find_hovered_window_at_pos(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float local_18;
  float fStack_14;
  
  lVar2 = 0;
  fStack_14 = (float)((ulonglong)param_1 >> 0x20);
  local_18 = (float)param_1;
  lVar4 = (longlong)*(int *)(DAT_180d95e30 + 0x1c68);
  lVar6 = lVar2;
  if (3 < lVar4) {
    plVar3 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1c70) + 0x10);
    lVar5 = (lVar4 - 4U >> 2) + 1;
    lVar6 = lVar5 * 4;
    do {
      lVar1 = plVar3[-2];
      if (((*(byte *)(lVar1 + 4) & 8) == 0) && (*(char *)(lVar1 + 0x77) == '\0')) {
        if (((*(float *)(lVar1 + 8) <= local_18) &&
            (((*(float *)(lVar1 + 0xc) <= fStack_14 &&
              (local_18 < *(float *)(lVar1 + 8) + *(float *)(lVar1 + 0x10))) &&
             (fStack_14 < *(float *)(lVar1 + 0xc) + *(float *)(lVar1 + 0x14))))) &&
           ((lVar2 == 0 || (*(int *)(lVar2 + 0x5c) < *(int *)(lVar1 + 0x5c))))) {
          lVar2 = lVar1;
        }
      }
      lVar1 = plVar3[-1];
      if (((*(byte *)(lVar1 + 4) & 8) == 0) && (*(char *)(lVar1 + 0x77) == '\0')) {
        if ((*(float *)(lVar1 + 8) <= local_18) &&
           ((((*(float *)(lVar1 + 0xc) <= fStack_14 &&
              (local_18 < *(float *)(lVar1 + 8) + *(float *)(lVar1 + 0x10))) &&
             (fStack_14 < *(float *)(lVar1 + 0xc) + *(float *)(lVar1 + 0x14))) &&
            ((lVar2 == 0 || (*(int *)(lVar2 + 0x5c) < *(int *)(lVar1 + 0x5c))))))) {
          lVar2 = lVar1;
        }
      }
      lVar1 = *plVar3;
      if (((*(byte *)(lVar1 + 4) & 8) == 0) && (*(char *)(lVar1 + 0x77) == '\0')) {
        if (((*(float *)(lVar1 + 8) <= local_18) &&
            (((*(float *)(lVar1 + 0xc) <= fStack_14 &&
              (local_18 < *(float *)(lVar1 + 8) + *(float *)(lVar1 + 0x10))) &&
             (fStack_14 < *(float *)(lVar1 + 0xc) + *(float *)(lVar1 + 0x14))))) &&
           ((lVar2 == 0 || (*(int *)(lVar2 + 0x5c) < *(int *)(lVar1 + 0x5c))))) {
          lVar2 = lVar1;
        }
      }
      lVar1 = plVar3[1];
      if (((*(byte *)(lVar1 + 4) & 8) == 0) && (*(char *)(lVar1 + 0x77) == '\0')) {
        if (((*(float *)(lVar1 + 8) <= local_18) &&
            (((*(float *)(lVar1 + 0xc) <= fStack_14 &&
              (local_18 < *(float *)(lVar1 + 8) + *(float *)(lVar1 + 0x10))) &&
             (fStack_14 < *(float *)(lVar1 + 0xc) + *(float *)(lVar1 + 0x14))))) &&
           ((lVar2 == 0 || (*(int *)(lVar2 + 0x5c) < *(int *)(lVar1 + 0x5c))))) {
          lVar2 = lVar1;
        }
      }
      plVar3 = plVar3 + 4;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (lVar6 < lVar4) {
    lVar4 = lVar4 - lVar6;
    plVar3 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1c70) + lVar6 * 8);
    do {
      lVar6 = *plVar3;
      if (((*(byte *)(lVar6 + 4) & 8) == 0) && (*(char *)(lVar6 + 0x77) == '\0')) {
        if ((*(float *)(lVar6 + 8) <= local_18) &&
           ((((*(float *)(lVar6 + 0xc) <= fStack_14 &&
              (local_18 < *(float *)(lVar6 + 8) + *(float *)(lVar6 + 0x10))) &&
             (fStack_14 < *(float *)(lVar6 + 0xc) + *(float *)(lVar6 + 0x14))) &&
            ((lVar2 == 0 || (*(int *)(lVar2 + 0x5c) < *(int *)(lVar6 + 0x5c))))))) {
          lVar2 = lVar6;
        }
      }
      plVar3 = plVar3 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return lVar2;
}




/* imgui_update_window_list @ 0x180152a90 */

void imgui_update_window_list(void)

{
  void *_Dst;
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  float fVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  undefined8 local_res8;
  undefined8 local_res10;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  lVar7 = DAT_180d95e30;
  uVar14 = 0;
  uVar11 = uVar14;
  uVar18 = uVar14;
  if (0 < *(int *)(DAT_180d95e30 + 0x1c68)) {
    do {
      lVar2 = *(longlong *)(*(longlong *)(lVar7 + 0x1c70) + uVar11 * 8);
      if ((uVar11 == 0) || (*(char *)(lVar2 + 0x76) != '\0')) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if ((((*(uint *)(lVar7 + 0x19e8) & 0x400) != 0) && (*(code **)(lVar7 + 0x1588) != (code *)0x0)
          ) && (bVar5)) {
        uVar8 = (**(code **)(lVar7 + 0x1588))(lVar2);
        *(undefined1 *)(lVar2 + 0x77) = uVar8;
      }
      uVar17 = (int)uVar18 + 1;
      uVar11 = uVar11 + 1;
      uVar18 = (ulonglong)uVar17;
    } while ((int)uVar17 < *(int *)(lVar7 + 0x1c68));
  }
  local_res10 = *(undefined8 *)(lVar7 + 0x10);
  local_res8 = 0;
  lVar2 = **(longlong **)(lVar7 + 0x1c70);
  if ((*(uint *)(lVar7 + 0x19e8) & 0x400) != 0) {
    if (*(char *)(lVar2 + 0x77) == '\0') {
      puVar10 = (undefined8 *)(**(code **)(lVar7 + 0x1560))(&local_res8,lVar2);
      local_res8 = *puVar10;
    }
    else {
      local_res8 = *(undefined8 *)(lVar2 + 8);
    }
  }
  imgui_get_or_create_window(0,0x11111111,&local_res8,&local_res10,0x400);
  *(undefined8 *)(lVar7 + 0x1c78) = 0;
  *(undefined8 *)(lVar7 + 0x1c80) = 0;
  fVar6 = DAT_180b26e1c;
  uVar11 = uVar14;
  uVar18 = uVar14;
  if (0 < *(int *)(lVar7 + 0x1c68)) {
    do {
      lVar3 = *(longlong *)(uVar18 + *(longlong *)(lVar7 + 0x1c70));
      iVar13 = (int)uVar11;
      *(int *)(lVar3 + 0x50) = iVar13;
      if ((iVar13 < 1) || (*(int *)(lVar7 + 0x1a90) + -2 <= *(int *)(lVar3 + 0x54))) {
        if ((iVar13 == 0) || (*(char *)(lVar3 + 0x76) != '\0')) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if ((*(uint *)(lVar7 + 0x19e8) & 0x400) != 0) {
          if ((*(char *)(lVar3 + 0x77) == '\0') && (bVar5)) {
            if (*(char *)(lVar3 + 0x49) != '\0') {
              puVar10 = (undefined8 *)(**(code **)(lVar7 + 0x1560))(&local_res8,lVar3);
              uVar1 = *puVar10;
              *(undefined8 *)(lVar3 + 0xd8) = uVar1;
              *(undefined8 *)(lVar3 + 8) = uVar1;
            }
            if (*(char *)(lVar3 + 0x4a) != '\0') {
              puVar10 = (undefined8 *)(**(code **)(lVar7 + 0x1570))(&local_res10,lVar3);
              uVar1 = *puVar10;
              *(undefined8 *)(lVar3 + 0xe0) = uVar1;
              *(undefined8 *)(lVar3 + 0x10) = uVar1;
            }
          }
          local_78 = *(float *)(lVar3 + 8);
          local_74 = *(float *)(lVar3 + 0xc);
          local_70 = local_78 + *(float *)(lVar3 + 0x10);
          local_6c = local_74 + *(float *)(lVar3 + 0x14);
          uVar9 = imgui_find_min_overlap_rect_index(&local_78);
          *(undefined2 *)(lVar3 + 0x74) = uVar9;
        }
        *(undefined4 *)(lVar3 + 0x6c) = 0x3f800000;
        fVar20 = *(float *)(lVar3 + 8) - *(float *)(lVar3 + 100);
        fVar19 = *(float *)(lVar3 + 0xc) - *(float *)(lVar3 + 0x68);
        if (((*(uint *)(lVar3 + 4) & 0x400) != 0) &&
           (((fVar20 != 0.0 || (fVar19 != 0.0)) &&
            (uVar11 = uVar14, uVar16 = uVar14, 0 < *(int *)(lVar7 + 0x1aa0))))) {
          do {
            lVar12 = *(longlong *)(uVar11 + *(longlong *)(lVar7 + 0x1aa8));
            if ((*(longlong *)(lVar12 + 0x28) == lVar3) ||
               ((*(uint *)(lVar7 + 0x19e8) & 0x400) == 0)) {
              *(float *)(lVar12 + 0x40) = fVar20 + *(float *)(lVar12 + 0x40);
              *(float *)(lVar12 + 0x44) = fVar19 + *(float *)(lVar12 + 0x44);
              *(float *)(lVar12 + 0x228) = fVar20 + *(float *)(lVar12 + 0x228);
              *(float *)(lVar12 + 0x22c) = fVar19 + *(float *)(lVar12 + 0x22c);
              *(float *)(lVar12 + 0x230) = fVar20 + *(float *)(lVar12 + 0x230);
              *(float *)(lVar12 + 0x234) = fVar19 + *(float *)(lVar12 + 0x234);
              *(float *)(lVar12 + 0x238) = fVar20 + *(float *)(lVar12 + 0x238);
              *(float *)(lVar12 + 0x23c) = fVar19 + *(float *)(lVar12 + 0x23c);
              *(float *)(lVar12 + 0x240) = fVar20 + *(float *)(lVar12 + 0x240);
              *(float *)(lVar12 + 0x244) = fVar19 + *(float *)(lVar12 + 0x244);
              *(float *)(lVar12 + 0x248) = fVar20 + *(float *)(lVar12 + 0x248);
              *(float *)(lVar12 + 0x24c) = fVar19 + *(float *)(lVar12 + 0x24c);
              *(float *)(lVar12 + 0x250) = fVar20 + *(float *)(lVar12 + 0x250);
              *(float *)(lVar12 + 0x254) = fVar19 + *(float *)(lVar12 + 0x254);
              *(float *)(lVar12 + 0x100) = fVar20 + *(float *)(lVar12 + 0x100);
              *(float *)(lVar12 + 0x104) = fVar19 + *(float *)(lVar12 + 0x104);
              *(float *)(lVar12 + 0x110) = fVar20 + *(float *)(lVar12 + 0x110);
              *(float *)(lVar12 + 0x114) = fVar19 + *(float *)(lVar12 + 0x114);
              *(float *)(lVar12 + 0x118) = fVar20 + *(float *)(lVar12 + 0x118);
              *(float *)(lVar12 + 0x11c) = fVar19 + *(float *)(lVar12 + 0x11c);
              *(float *)(lVar12 + 0x14c) = fVar20 + *(float *)(lVar12 + 0x14c);
              *(float *)(lVar12 + 0x150) = fVar19 + *(float *)(lVar12 + 0x150);
              *(float *)(lVar12 + 0x154) = fVar20 + *(float *)(lVar12 + 0x154);
              *(float *)(lVar12 + 0x158) = fVar19 + *(float *)(lVar12 + 0x158);
              *(float *)(lVar12 + 0x15c) = fVar20 + *(float *)(lVar12 + 0x15c);
              *(float *)(lVar12 + 0x160) = fVar19 + *(float *)(lVar12 + 0x160);
              *(float *)(lVar12 + 0x164) = fVar20 + *(float *)(lVar12 + 0x164);
              *(float *)(lVar12 + 0x168) = fVar19 + *(float *)(lVar12 + 0x168);
            }
            uVar17 = (int)uVar16 + 1;
            uVar11 = uVar11 + 8;
            uVar16 = (ulonglong)uVar17;
          } while ((int)uVar17 < *(int *)(lVar7 + 0x1aa0));
        }
        if ((*(code **)(lVar7 + 0x15b8) == (code *)0x0) || (!bVar5)) {
          if (*(short *)(lVar3 + 0x74) == -1) {
            fVar19 = *(float *)(lVar3 + 0x18);
            if (*(float *)(lVar3 + 0x18) == 0.0) {
              fVar19 = fVar6;
            }
          }
          else {
            fVar19 = *(float *)(*(longlong *)(lVar7 + 0x1608) + 0x20 +
                               (longlong)*(short *)(lVar3 + 0x74) * 0x24);
          }
        }
        else {
          fVar19 = (float)(**(code **)(lVar7 + 0x15b8))(lVar3);
        }
        fVar20 = *(float *)(lVar3 + 0x18);
        if (((fVar20 != 0.0) && (fVar19 != fVar20)) && ((*(uint *)(lVar7 + 8) & 0x4000) != 0)) {
          if (*(longlong *)(lVar3 + 0x78) == 0) {
            uVar11 = uVar14;
            uVar16 = uVar14;
            lVar12 = DAT_180d95e30;
            if (*(int *)(DAT_180d95e30 + 0x1aa0) != 0) {
              do {
                iVar15 = (int)uVar16;
                lVar4 = *(longlong *)(uVar11 + *(longlong *)(lVar12 + 0x1aa8));
                if (*(longlong *)(lVar4 + 0x28) == lVar3) {
                  scale_window_rect(lVar4,fVar19 / fVar20);
                }
                uVar11 = uVar11 + 8;
                uVar16 = (ulonglong)(iVar15 + 1U);
              } while (iVar15 + 1U != *(uint *)(lVar12 + 0x1aa0));
            }
          }
          else {
            scale_window_rect(*(longlong *)(lVar3 + 0x78),fVar19 / fVar20);
          }
        }
        *(float *)(lVar3 + 0x18) = fVar19;
      }
      else {
        uVar11 = uVar14;
        uVar16 = uVar14;
        if (0 < *(int *)(lVar7 + 0x1aa0)) {
          do {
            lVar12 = *(longlong *)(uVar11 + *(longlong *)(lVar7 + 0x1aa8));
            if (*(longlong *)(lVar12 + 0x28) == lVar3) {
              *(undefined8 *)(lVar12 + 0x28) = 0;
              *(undefined1 *)(*(longlong *)(uVar11 + *(longlong *)(lVar7 + 0x1aa8)) + 0xae) = 0;
            }
            uVar17 = (int)uVar16 + 1;
            uVar11 = uVar11 + 8;
            uVar16 = (ulonglong)uVar17;
          } while ((int)uVar17 < *(int *)(lVar7 + 0x1aa0));
        }
        if (lVar3 == *(longlong *)(lVar7 + 0x1c88)) {
          *(undefined8 *)(lVar7 + 0x1c88) = 0;
        }
        lVar12 = (longlong)iVar13 * 8 >> 3;
        _Dst = (void *)(*(longlong *)(lVar7 + 0x1c70) + lVar12 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(*(int *)(lVar7 + 0x1c68) - lVar12) * 8 - 8);
        *(int *)(lVar7 + 0x1c68) = *(int *)(lVar7 + 0x1c68) + -1;
        lVar12 = DAT_180d95e30;
        if (*(code **)(DAT_180d95e30 + 0x15e0) != (code *)0x0) {
          (**(code **)(DAT_180d95e30 + 0x15e0))(lVar3);
        }
        if (*(code **)(lVar12 + 0x1548) != (code *)0x0) {
          (**(code **)(lVar12 + 0x1548))(lVar3);
        }
        *(undefined8 *)(lVar3 + 0x40) = 0;
        *(undefined8 *)(lVar3 + 0x30) = 0;
        *(undefined1 *)(lVar3 + 0x76) = 0;
        *(undefined2 *)(lVar3 + 0x49) = 0;
        *(undefined1 *)(lVar3 + 0x48) = 0;
        composite_struct_destroy(lVar3);
        iVar13 = iVar13 + -1;
        uVar18 = uVar18 - 8;
      }
      uVar11 = (ulonglong)(iVar13 + 1U);
      uVar18 = uVar18 + 8;
    } while ((int)(iVar13 + 1U) < *(int *)(lVar7 + 0x1c68));
  }
  if ((*(uint *)(lVar7 + 0x19e8) & 0x400) == 0) {
    *(longlong *)(lVar7 + 0x1c80) = lVar2;
    return;
  }
  if ((*(uint *)(lVar7 + 0xc) & 0x800) == 0) {
LAB_1801531e5:
    uVar11 = imgui_find_hovered_window_at_pos(*(undefined8 *)(lVar7 + 0x118));
LAB_1801531f4:
    uVar18 = uVar11;
    if (uVar11 == 0) goto LAB_18015320e;
    *(ulonglong *)(lVar7 + 0x1c88) = uVar11;
  }
  else {
    uVar11 = uVar14;
    if ((*(int *)(lVar7 + 0x130) != 0) && (0 < *(int *)(DAT_180d95e30 + 0x1c68))) {
      puVar10 = *(undefined8 **)(DAT_180d95e30 + 0x1c70);
      uVar18 = uVar14;
      uVar16 = uVar14;
      do {
        if (*(int *)*puVar10 == *(int *)(lVar7 + 0x130)) {
          uVar11 = (*(undefined8 **)(DAT_180d95e30 + 0x1c70))[(int)uVar16];
          break;
        }
        uVar16 = (ulonglong)((int)uVar16 + 1);
        uVar18 = uVar18 + 1;
        puVar10 = puVar10 + 1;
      } while ((longlong)uVar18 < (longlong)*(int *)(DAT_180d95e30 + 0x1c68));
    }
    uVar18 = uVar11;
    if (uVar11 != 0) {
      if ((*(byte *)(uVar11 + 4) & 8) != 0) goto LAB_1801531e5;
      goto LAB_1801531f4;
    }
LAB_18015320e:
    uVar11 = *(ulonglong *)(lVar7 + 0x1c88);
    if (uVar11 == 0) {
      uVar11 = **(ulonglong **)(lVar7 + 0x1c70);
      *(ulonglong *)(lVar7 + 0x1c88) = uVar11;
    }
  }
  if (*(longlong *)(lVar7 + 0x1b78) != 0) {
    uVar11 = *(ulonglong *)(*(longlong *)(lVar7 + 0x1b78) + 0x28);
  }
  *(ulonglong *)(lVar7 + 0x1c80) = uVar11;
  if (*(char *)(lVar7 + 0x1dd0) == '\0') {
    if (*(int *)(lVar7 + 0x1b2c) != 0) {
      do {
        if (*(char *)(DAT_180d95e30 + 0x120 + uVar14) != '\0') {
          return;
        }
        uVar14 = uVar14 + 1;
      } while ((longlong)uVar14 < 5);
    }
  }
  else {
    if (uVar18 != 0) goto LAB_180153288;
    uVar18 = *(ulonglong *)(lVar7 + 0x1c88);
  }
  if (uVar18 == 0) {
    return;
  }
LAB_180153288:
  if ((uVar18 != *(ulonglong *)(lVar7 + 0x1c80)) && ((*(byte *)(uVar18 + 4) & 8) == 0)) {
    *(ulonglong *)(lVar7 + 0x1c80) = uVar18;
  }
  return;
}




/* imgui_get_or_create_window @ 0x1801532b0 */

int * imgui_get_or_create_window(longlong param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
                   uint param_5)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puVar7;
  float fVar8;
  int *local_res8;
  int *local_38;
  float local_30;
  float local_2c;
  
  lVar3 = DAT_180d95e30;
  if (param_1 != 0) {
    if ((*(longlong *)(DAT_180d95e30 + 0x1b78) != 0) &&
       (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1b78) + 0x3a0) == param_1)) {
      param_5 = param_5 | 0xc;
    }
    uVar2 = param_5 | 8;
    if ((*(uint *)(param_1 + 0xc) & 0x40200) != 0x40200) {
      uVar2 = param_5;
    }
    param_5 = uVar2;
    if ((*(uint *)(param_1 + 0xc) & 0x1000) != 0) {
      param_5 = uVar2 | 4;
    }
  }
  iVar6 = 0;
  iVar1 = *(int *)(DAT_180d95e30 + 0x1c68);
  if (0 < iVar1) {
    puVar7 = *(undefined8 **)(DAT_180d95e30 + 0x1c70);
    do {
      if (*(int *)*puVar7 == param_2) {
        piVar5 = (int *)(*(undefined8 **)(DAT_180d95e30 + 0x1c70))[iVar6];
        goto LAB_18015336b;
      }
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar6 < iVar1);
  }
  piVar5 = (int *)0x0;
LAB_18015336b:
  if (piVar5 == (int *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    local_res8 = (int *)mem_alloc(0xf0,DAT_180d95e38,iVar1,param_4,0xfffffffffffffffe);
    if (local_res8 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      local_38 = local_res8;
      piVar5 = (int *)imgui_struct_init(local_res8);
    }
    *piVar5 = param_2;
    piVar5[0x14] = *(int *)(lVar3 + 0x1c68);
    *(undefined8 *)(piVar5 + 0x19) = *param_3;
    *(undefined8 *)(piVar5 + 2) = *param_3;
    *(undefined8 *)(piVar5 + 4) = *param_4;
    local_38 = *(int **)(piVar5 + 2);
    local_30 = (float)piVar5[2] + (float)piVar5[4];
    local_2c = (float)piVar5[3] + (float)piVar5[5];
    local_res8 = piVar5;
    uVar4 = imgui_find_min_overlap_rect_index(&local_38);
    *(undefined2 *)(piVar5 + 0x1d) = uVar4;
    vector_push_back_qword(lVar3 + 0x1c68,&local_res8);
    fVar8 = (float)piVar5[4] + (float)piVar5[2];
    if ((float)piVar5[4] + (float)piVar5[2] <= *(float *)(lVar3 + 0x1a20)) {
      fVar8 = *(float *)(lVar3 + 0x1a20);
    }
    *(float *)(lVar3 + 0x1a20) = fVar8;
    fVar8 = (float)piVar5[5] + (float)piVar5[3];
    if ((float)piVar5[5] + (float)piVar5[3] <= *(float *)(lVar3 + 0x1a24)) {
      fVar8 = *(float *)(lVar3 + 0x1a24);
    }
    *(float *)(lVar3 + 0x1a24) = fVar8;
    if ((short)piVar5[0x1d] != -1) {
      piVar5[6] = *(int *)(*(longlong *)(lVar3 + 0x1608) + 0x20 +
                          (longlong)(short)piVar5[0x1d] * 0x24);
    }
  }
  else {
    if (*(char *)((longlong)piVar5 + 0x49) == '\0') {
      *(undefined8 *)(piVar5 + 2) = *param_3;
    }
    if (*(char *)((longlong)piVar5 + 0x4a) == '\0') {
      *(undefined8 *)(piVar5 + 4) = *param_4;
    }
  }
  *(longlong *)(piVar5 + 0x1e) = param_1;
  piVar5[1] = param_5;
  piVar5[0x15] = *(int *)(lVar3 + 0x1a90);
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0xae) = 1;
  }
  return piVar5;
}




/* imgui_update_window_host @ 0x180153500 */

void imgui_update_window_host(longlong param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float *pfVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 local_res8;
  
  lVar6 = DAT_180d95e30;
  uVar1 = *(uint *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  puVar2 = (undefined4 *)**(undefined8 **)(lVar6 + 0x1c70);
  if ((*(uint *)(lVar6 + 0x19e8) & 0x400) == 0) {
    *(undefined4 **)(param_1 + 0x28) = puVar2;
    *(undefined4 *)(param_1 + 0x30) = *puVar2;
    *(bool *)(param_1 + 0xae) = *(longlong *)(puVar2 + 0x1e) == param_1;
    return;
  }
  uVar14 = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  if (((uVar1 & 0x6000000) != 0) && (*(char *)(param_1 + 0xb5) != '\0')) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if ((((*(int *)(lVar6 + 0x1bec) == 0) && (*(longlong *)(param_1 + 0x28) == 0)) &&
      ((*(longlong *)(param_1 + 0x398) == 0 ||
       (lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x398) + 0x28),
       *(longlong *)(param_1 + 0x28) = lVar8, lVar8 == 0)))) && (*(int *)(param_1 + 0x30) != 0)) {
    lVar8 = imgui_find_window_by_id();
    *(longlong *)(param_1 + 0x28) = lVar8;
    if (lVar8 == 0) {
      if ((DAT_180b27598 != *(float *)(param_1 + 0x34)) &&
         (DAT_180b27598 != *(float *)(param_1 + 0x38))) {
        uVar9 = imgui_get_or_create_window(param_1,*(undefined4 *)(param_1 + 8),(float *)(param_1 + 0x34),
                              param_1 + 0x48,0);
        *(undefined8 *)(param_1 + 0x28) = uVar9;
      }
    }
  }
  fVar5 = DAT_180b277a4;
  if (*(int *)(lVar6 + 0x1bec) != 0) {
    puVar10 = (undefined4 *)imgui_find_window_by_id(*(undefined4 *)(lVar6 + 0x1c3c));
    *(undefined4 **)(param_1 + 0x28) = puVar10;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar6 + 0x1c3c);
    goto LAB_18015370e;
  }
  if ((uVar1 & 0x11000000) == 0) {
    if ((uVar1 >> 0x19 & 1) != 0) {
      puVar10 = *(undefined4 **)(lVar6 + 0x1c80);
      goto LAB_18015370a;
    }
    cVar7 = imgui_is_window_nav_input_enabled();
    if (cVar7 != '\0') {
      puVar10 = (undefined4 *)
                imgui_get_or_create_window(extraout_XMM0_Qa,*(undefined4 *)(param_1 + 8),param_1 + 0x40,
                              param_1 + 0x48,0);
      *(undefined4 **)(param_1 + 0x28) = puVar10;
      goto LAB_18015370e;
    }
    if ((((*(longlong *)(lVar6 + 0x1b78) != 0) &&
         (*(longlong *)(*(longlong *)(lVar6 + 0x1b78) + 0x3a0) == param_1)) &&
        (fVar5 < *(float *)(DAT_180d95e30 + 0x118) || fVar5 == *(float *)(DAT_180d95e30 + 0x118)))
       && (fVar5 < *(float *)(DAT_180d95e30 + 0x11c) || fVar5 == *(float *)(DAT_180d95e30 + 0x11c)))
    {
      if ((*(longlong *)(param_1 + 0x28) != 0) &&
         (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78) == param_1)) {
        uVar9 = imgui_get_or_create_window(extraout_XMM0_Qa,*(undefined4 *)(param_1 + 8),param_1 + 0x40,
                              param_1 + 0x48,0);
        *(undefined8 *)(param_1 + 0x28) = uVar9;
      }
      puVar10 = *(undefined4 **)(param_1 + 0x28);
      goto LAB_18015370e;
    }
    puVar10 = *(undefined4 **)(param_1 + 0x28);
    if (puVar10 != (undefined4 *)0x0) {
      if ((param_1 == *(longlong *)(puVar10 + 0x1e)) && (*(int *)(lVar6 + 0x1b2c) == 0)) {
        imgui_assign_window_host(extraout_XMM0_Qa,**(undefined8 **)(lVar6 + 0x1c70));
        puVar10 = *(undefined4 **)(param_1 + 0x28);
      }
      goto LAB_18015370e;
    }
LAB_180153713:
    *(undefined4 **)(param_1 + 0x28) = puVar2;
    puVar10 = puVar2;
  }
  else {
    puVar10 = *(undefined4 **)(*(longlong *)(param_1 + 0x398) + 0x28);
LAB_18015370a:
    *(undefined4 **)(param_1 + 0x28) = puVar10;
LAB_18015370e:
    if (puVar10 == (undefined4 *)0x0) goto LAB_180153713;
  }
  if ((uVar1 & 0x6000000) == 0) {
    if ((((puVar10 == (undefined4 *)0x0) || (param_1 == *(longlong *)(puVar10 + 0x1e))) ||
        (*(longlong *)(puVar10 + 0x1e) == 0)) || ((uVar1 >> 0x18 & 1) != 0)) {
      if ((*(int *)(param_1 + 0x3c) < 0) && ((uVar1 >> 0x18 & 1) == 0)) {
        *(int *)(param_1 + 0x3c) = (int)*(short *)(puVar10 + 0x1d);
      }
    }
    else {
      if (((*(byte *)(param_1 + 0x432) & 1) == 0) || ((*(byte *)(param_1 + 0x432) & 2) != 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if ((((*(uint *)(param_1 + 0xc) & 0x20000000) == 0) ||
          (*(int *)(lVar6 + 0x1a90) <= (int)puVar10[0x15])) || (!bVar3)) {
        cVar7 = imgui_assign_window_host(param_1,**(undefined8 **)(lVar6 + 0x1c70));
        if (cVar7 == '\0') {
          uVar9 = imgui_get_or_create_window(param_1,*(undefined4 *)(param_1 + 8),param_1 + 0x40,param_1 + 0x48,4
                               );
          *(undefined8 *)(param_1 + 0x28) = uVar9;
        }
      }
      else {
        *(longlong *)(puVar10 + 0x1e) = param_1;
        **(undefined4 **)(param_1 + 0x28) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x60) = 0;
      }
    }
    goto LAB_18015390e;
  }
  if ((uVar1 & 0x2000000) == 0) {
    puVar12 = (undefined8 *)
              ((longlong)(*(int *)(lVar6 + 0x1bc0) + -1) * 0x30 + 0x28 +
              *(longlong *)(lVar6 + 0x1bc8));
  }
  else {
    puVar12 = (undefined8 *)(lVar6 + 0x118);
  }
  uVar9 = *puVar12;
  if (((*(char *)(lVar6 + 0x1d06) == '\0') && (*(char *)(lVar6 + 0x1d07) != '\0')) &&
     (*(longlong *)(lVar6 + 0x1c98) != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_res8._0_4_ = (float)uVar9;
  if (((float)local_res8 < fVar5) ||
     (local_res8._4_4_ = (float)((ulonglong)uVar9 >> 0x20), local_res8._4_4_ < fVar5)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(char *)(param_1 + 0xb5) == '\0') && ((uVar1 & 0x2000000) == 0)) {
LAB_1801537b5:
    *(int *)(param_1 + 0x3c) = (int)*(short *)(*(longlong *)(param_1 + 0x28) + 0x74);
  }
  else {
    if (bVar3) {
      if (!bVar4) goto LAB_1801537b5;
      pfVar11 = (float *)&local_res8;
      local_res8 = *puVar12;
    }
    else {
      local_res8 = uVar9;
      pfVar11 = (float *)imgui_get_popup_anchor_pos(&local_res8);
    }
    if (0 < *(int *)(DAT_180d95e30 + 0x1600)) {
      pfVar13 = *(float **)(DAT_180d95e30 + 0x1608);
      uVar16 = uVar14;
      do {
        iVar15 = (int)uVar16;
        if ((((*pfVar13 <= *pfVar11) && (pfVar13[1] <= pfVar11[1])) &&
            (*pfVar11 < *pfVar13 + pfVar13[2])) && (pfVar11[1] < pfVar13[1] + pfVar13[3]))
        goto LAB_180153855;
        uVar16 = (ulonglong)(iVar15 + 1);
        uVar14 = uVar14 + 1;
        pfVar13 = pfVar13 + 9;
      } while ((longlong)uVar14 < (longlong)*(int *)(DAT_180d95e30 + 0x1600));
    }
    iVar15 = -1;
LAB_180153855:
    *(int *)(param_1 + 0x3c) = iVar15;
  }
LAB_18015390e:
  *(bool *)(param_1 + 0xae) = param_1 == *(longlong *)(*(undefined4 **)(param_1 + 0x28) + 0x1e);
  *(undefined4 *)(param_1 + 0x30) = **(undefined4 **)(param_1 + 0x28);
  return;
}




/* imgui_find_min_overlap_rect_index @ 0x180153940 */

ulonglong imgui_find_min_overlap_rect_index(float *param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  uVar6 = 0;
  uVar7 = 0xffffffff;
  fVar16 = (param_1[3] - param_1[1]) * (param_1[2] - *param_1) * DAT_180b26c6c;
  if (fVar16 <= DAT_180b26e1c) {
    fVar16 = DAT_180b26e1c;
  }
  uVar9 = uVar6;
  fVar17 = DAT_180b268a0;
  if (0 < *(int *)(DAT_180d95e30 + 0x1600)) {
    do {
      if (fVar16 <= fVar17) {
        return uVar7;
      }
      lVar1 = *(longlong *)(DAT_180d95e30 + 0x1608);
      fVar11 = *(float *)(uVar6 + lVar1);
      fVar10 = *(float *)(uVar6 + 4 + lVar1);
      fVar13 = fVar11 + *(float *)(uVar6 + 8 + lVar1);
      fVar12 = fVar10 + *(float *)(uVar6 + 0xc + lVar1);
      if ((((fVar11 <= *param_1) && (fVar10 <= param_1[1])) && (param_1[2] <= fVar13)) &&
         (param_1[3] <= fVar12)) {
        return uVar9;
      }
      fVar2 = *param_1;
      fVar14 = param_1[1];
      fVar3 = param_1[2];
      fVar4 = param_1[3];
      fVar15 = fVar10;
      if ((fVar10 <= fVar14) && (fVar15 = fVar12, fVar14 <= fVar12)) {
        fVar15 = fVar14;
      }
      fVar14 = fVar11;
      if ((fVar11 <= fVar2) && (fVar14 = fVar13, fVar2 <= fVar13)) {
        fVar14 = fVar2;
      }
      if ((fVar10 <= fVar4) && (fVar10 = fVar12, fVar4 <= fVar12)) {
        fVar10 = fVar4;
      }
      if ((fVar11 <= fVar3) && (fVar11 = fVar13, fVar3 <= fVar13)) {
        fVar11 = fVar3;
      }
      fVar10 = (fVar11 - fVar14) * (fVar10 - fVar15);
      fVar11 = fVar10;
      if (fVar10 <= fVar17) {
        fVar11 = fVar17;
      }
      uVar5 = (uint)uVar9;
      if (fVar10 < fVar17) {
        uVar5 = (uint)uVar7;
      }
      uVar8 = (uint)uVar9 + 1;
      uVar6 = uVar6 + 0x24;
      uVar7 = (ulonglong)uVar5;
      uVar9 = (ulonglong)uVar8;
      fVar17 = fVar11;
    } while ((int)uVar8 < *(int *)(DAT_180d95e30 + 0x1600));
  }
  return uVar7;
}




/* imgui_nav_score_candidate @ 0x180153ae0 */

ulonglong imgui_nav_score_candidate(longlong param_1,float *param_2,longlong param_3,longlong param_4)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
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
  
  *(int *)(param_3 + 0x1cd4) = *(int *)(param_3 + 0x1cd4) + 1;
  if (*(ulonglong *)(param_4 + 0x398) == *(ulonglong *)(param_3 + 0x1c98)) {
    if ((((*param_2 <= *(float *)(param_4 + 0x228) && *(float *)(param_4 + 0x228) != *param_2) ||
         (param_2[1] <= *(float *)(param_4 + 0x22c) && *(float *)(param_4 + 0x22c) != param_2[1]))
        || (*(float *)(param_4 + 0x230) < param_2[2])) || (*(float *)(param_4 + 0x234) < param_2[3])
       ) {
      return *(ulonglong *)(param_3 + 0x1c98) & 0xffffffffffffff00;
    }
    rect_intersect(param_2);
  }
  if (*(uint *)(param_3 + 0x1d34) < 2) {
    fVar8 = *(float *)(param_4 + 0x22c);
    fVar15 = param_2[1];
    fVar6 = *(float *)(param_4 + 0x234);
    fVar11 = fVar8;
    if ((fVar8 <= fVar15) && (fVar11 = fVar6, fVar15 <= fVar6)) {
      fVar11 = fVar15;
    }
    param_2[1] = fVar11;
    fVar15 = param_2[3];
    if ((fVar8 <= fVar15) && (fVar8 = fVar6, fVar15 <= fVar6)) {
      fVar8 = fVar15;
    }
    fVar15 = param_2[2];
    fVar6 = *param_2;
    param_2[3] = fVar8;
  }
  else {
    fVar15 = *(float *)(param_4 + 0x228);
    fVar8 = *param_2;
    fVar11 = *(float *)(param_4 + 0x230);
    fVar6 = fVar15;
    if ((fVar15 <= fVar8) && (fVar6 = fVar11, fVar8 <= fVar11)) {
      fVar6 = fVar8;
    }
    fVar8 = param_2[2];
    *param_2 = fVar6;
    if ((fVar15 <= fVar8) && (fVar15 = fVar11, fVar8 <= fVar11)) {
      fVar15 = fVar8;
    }
    param_2[2] = fVar15;
  }
  fVar8 = *(float *)(param_3 + 0x1cc4);
  fVar11 = *(float *)(param_3 + 0x1ccc);
  if (fVar8 <= fVar15) {
    if (fVar6 <= fVar11) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = fVar6 - fVar11;
    }
  }
  else {
    fVar7 = fVar15 - fVar8;
  }
  fVar10 = param_2[1];
  fVar1 = *(float *)(param_3 + 0x1cc8);
  fVar12 = *(float *)(param_3 + 0x1cd0) - fVar1;
  fVar9 = param_2[3] - fVar10;
  fVar13 = fVar12 * DAT_180b26ad8 + fVar1;
  fVar14 = fVar12 * DAT_180b26d34 + fVar1;
  fVar12 = fVar9 * DAT_180b26d34 + fVar10;
  fVar10 = fVar9 * DAT_180b26ad8 + fVar10;
  if (fVar13 <= fVar12) {
    if (fVar14 < fVar10) {
      fVar12 = fVar10 - fVar14;
      goto LAB_180153cfc;
    }
    fVar12 = 0.0;
  }
  else {
    fVar12 = fVar12 - fVar13;
LAB_180153cfc:
    if ((fVar12 != 0.0) && (fVar7 != 0.0)) {
      if (fVar7 <= 0.0) {
        fVar7 = fVar7 * DAT_180b268a0 + DAT_180b27698;
      }
      else {
        fVar7 = fVar7 * DAT_180b268a0 + DAT_180b26e1c;
      }
    }
  }
  fVar8 = (fVar6 + fVar15) - (fVar8 + fVar11);
  fVar11 = (float)((uint)fVar12 & DAT_180b28950) + (float)((uint)fVar7 & DAT_180b28950);
  fVar15 = (param_2[3] + param_2[1]) - (*(float *)(param_3 + 0x1cd0) + fVar1);
  fVar6 = (float)((uint)fVar15 & DAT_180b28950) + (float)((uint)fVar8 & DAT_180b28950);
  if ((fVar7 == 0.0) && (fVar12 == 0.0)) {
    if ((fVar8 == 0.0) && (fVar15 == 0.0)) {
      uVar4 = (uint)(*(uint *)(param_3 + 0x1ca0) <= *(uint *)(param_4 + 0x144));
      fVar8 = 0.0;
      fVar15 = 0.0;
      fVar10 = 0.0;
    }
    else {
      fVar10 = fVar6;
      if ((float)((uint)fVar8 & DAT_180b28950) <= (float)((uint)fVar15 & DAT_180b28950))
      goto LAB_180153e15;
      uVar4 = (uint)(0.0 < fVar8);
    }
  }
  else {
    fVar8 = fVar7;
    fVar15 = fVar12;
    fVar10 = fVar11;
    if ((float)((uint)fVar7 & DAT_180b28950) <= (float)((uint)fVar12 & DAT_180b28950)) {
LAB_180153e15:
      uVar4 = (0.0 < fVar15) + 2;
    }
    else {
      uVar4 = (uint)(0.0 < fVar7);
    }
  }
  uVar2 = *(uint *)(param_3 + 0x1d2c);
  bVar5 = 0;
  if (uVar4 == uVar2) {
    if (fVar11 < *(float *)(param_1 + 0x10)) {
      *(float *)(param_1 + 0x10) = fVar11;
      *(float *)(param_1 + 0x14) = fVar6;
      return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
    }
    if (fVar11 == *(float *)(param_1 + 0x10)) {
      if (*(float *)(param_1 + 0x14) <= fVar6) {
        if (fVar6 == *(float *)(param_1 + 0x14)) {
          if (uVar2 - 2 < 2) {
            fVar7 = fVar12;
          }
          bVar5 = 0;
          if (fVar7 < 0.0) {
            bVar5 = 1;
          }
        }
      }
      else {
        *(float *)(param_1 + 0x14) = fVar6;
        bVar5 = 1;
      }
    }
  }
  if ((((DAT_180b27598 != *(float *)(param_1 + 0x10)) || (*(float *)(param_1 + 0x18) <= fVar10)) ||
      (*(int *)(param_3 + 0x1cfc) != 1)) ||
     ((*(uint *)(*(longlong *)(param_3 + 0x1c98) + 0xc) & 0x10000000) != 0)) goto LAB_180153f0a;
  iVar3 = *(int *)(param_3 + 0x1d2c);
  if (iVar3 == 0) {
joined_r0x000180153ef3:
    if (0.0 <= fVar8) goto LAB_180153f0a;
  }
  else {
    if (iVar3 != 1) {
      fVar8 = fVar15;
      if (iVar3 == 2) goto joined_r0x000180153ef3;
      if (iVar3 != 3) goto LAB_180153f0a;
    }
    if (fVar8 <= 0.0) goto LAB_180153f0a;
  }
  *(float *)(param_1 + 0x18) = fVar10;
  bVar5 = 1;
LAB_180153f0a:
  return (ulonglong)bVar5;
}




/* imgui_update_menu_nav_state @ 0x180153f40 */

void imgui_update_menu_nav_state(longlong param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  int *piVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  lVar10 = DAT_180d95e30;
  uVar5 = *(uint *)(param_1 + 0x1a8);
  fVar11 = param_2[1] - *(float *)(param_1 + 0x44);
  fVar13 = param_2[2] - *(float *)(param_1 + 0x40);
  fVar15 = param_2[3] - *(float *)(param_1 + 0x44);
  fVar16 = *param_2 - *(float *)(param_1 + 0x40);
  if ((*(char *)(DAT_180d95e30 + 0x1d09) != '\0') &&
     (*(int *)(DAT_180d95e30 + 0x1cfc) == *(int *)(param_1 + 0x16c))) {
    uVar7 = uVar5 & 0x10;
    if ((uVar7 == 0) || (*(int *)(DAT_180d95e30 + 0x1d0c) == 0)) {
      *(int *)(DAT_180d95e30 + 0x1d0c) = param_3;
      *(float *)(lVar10 + 0x1d10) = fVar16;
      *(float *)(lVar10 + 0x1d14) = fVar11;
      *(float *)(lVar10 + 0x1d18) = fVar13;
      *(float *)(lVar10 + 0x1d1c) = fVar15;
    }
    if (uVar7 == 0) {
      *(undefined1 *)(lVar10 + 0x1d09) = 0;
      *(bool *)(lVar10 + 0x1d08) = *(char *)(lVar10 + 0x1d21) != '\0';
    }
  }
  if (((*(int *)(lVar10 + 0x1ca0) != param_3) || ((*(byte *)(lVar10 + 0x1d24) & 0x10) != 0)) &&
     ((uVar5 & 8) == 0)) {
    lVar8 = 0x1d38;
    if (param_1 != *(longlong *)(lVar10 + 0x1c98)) {
      lVar8 = 0x1d98;
    }
    piVar9 = (int *)(lVar8 + lVar10);
    if (*(char *)(lVar10 + 0x1d21) != '\0') {
      local_28 = *param_2;
      fStack_24 = param_2[1];
      fStack_20 = param_2[2];
      fStack_1c = param_2[3];
      if ((*(int *)(lVar10 + 0x1cfc) == *(int *)(*(longlong *)(lVar10 + 0x1af8) + 0x16c)) &&
         (cVar6 = imgui_nav_score_candidate(piVar9,&local_28), cVar6 != '\0')) {
        *piVar9 = param_3;
        *(longlong *)(piVar9 + 2) = param_1;
        piVar9[7] = (int)fVar16;
        piVar9[8] = (int)fVar11;
        piVar9[9] = (int)fVar13;
        piVar9[10] = (int)fVar15;
      }
    }
    if ((((*(byte *)(lVar10 + 0x1d24) & 0x20) != 0) &&
        (fVar2 = param_2[1], fVar2 < *(float *)(param_1 + 0x234))) &&
       ((fVar3 = param_2[3],
        *(float *)(param_1 + 0x22c) <= fVar3 && fVar3 != *(float *)(param_1 + 0x22c) &&
        ((*param_2 <= *(float *)(param_1 + 0x230) && *(float *)(param_1 + 0x230) != *param_2 &&
         (*(float *)(param_1 + 0x228) < param_2[2])))))) {
      fVar14 = *(float *)(param_1 + 0x22c);
      fVar4 = *(float *)(param_1 + 0x234);
      fVar12 = fVar14;
      if ((fVar14 <= fVar3) && (fVar12 = fVar4, fVar3 <= fVar4)) {
        fVar12 = fVar3;
      }
      if ((fVar14 <= fVar2) && (fVar14 = fVar4, fVar2 <= fVar4)) {
        fVar14 = fVar2;
      }
      if ((fVar3 - fVar2) * DAT_180b26cec <= fVar12 - fVar14) {
        local_28 = *param_2;
        fStack_24 = param_2[1];
        fStack_20 = param_2[2];
        fStack_1c = param_2[3];
        if ((*(int *)(lVar10 + 0x1cfc) == *(int *)(*(longlong *)(lVar10 + 0x1af8) + 0x16c)) &&
           (cVar6 = imgui_nav_score_candidate(lVar10 + 0x1d68,&local_28), cVar6 != '\0')) {
          *(int *)(lVar10 + 0x1d68) = param_3;
          *(longlong *)(lVar10 + 0x1d70) = param_1;
          *(float *)(lVar10 + 0x1d84) = fVar16;
          *(float *)(lVar10 + 0x1d88) = fVar11;
          *(float *)(lVar10 + 0x1d8c) = fVar13;
          *(float *)(lVar10 + 0x1d90) = fVar15;
        }
      }
    }
  }
  if (*(int *)(lVar10 + 0x1ca0) == param_3) {
    *(longlong *)(lVar10 + 0x1c98) = param_1;
    *(undefined4 *)(lVar10 + 0x1cfc) = *(undefined4 *)(param_1 + 0x16c);
    *(undefined1 *)(lVar10 + 0x1d04) = 1;
    *(undefined4 *)(lVar10 + 0x1d00) = *(undefined4 *)(param_1 + 0x3f4);
    pfVar1 = (float *)(param_1 + ((longlong)*(int *)(param_1 + 0x16c) + 0x3d) * 0x10);
    *pfVar1 = fVar16;
    pfVar1[1] = fVar11;
    pfVar1[2] = fVar13;
    pfVar1[3] = fVar15;
  }
  return;
}




/* imgui_set_current_menu_sub @ 0x1801541d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_set_current_menu_sub(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar6 = DAT_180d95e30;
  lVar8 = *(longlong *)(DAT_180d95e30 + 0x1c98);
  *(int *)(DAT_180d95e30 + 0x1cfc) = param_1;
  if (param_1 == 0) {
    if (*(longlong *)(lVar8 + 0x3c0) != 0) {
      lVar8 = *(longlong *)(lVar8 + 0x3c0);
    }
    *(longlong *)(lVar6 + 0x1c98) = lVar8;
  }
  uVar5 = _UNK_180b28b58;
  uVar4 = _DAT_180b28b50;
  lVar7 = (longlong)param_1;
  iVar3 = *(int *)(lVar8 + 0x3c8 + lVar7 * 4);
  if (iVar3 != 0) {
    *(int *)(lVar6 + 0x1ca0) = iVar3;
    *(int *)(lVar8 + 0x3c8 + lVar7 * 4) = iVar3;
    puVar1 = (undefined8 *)(lVar8 + (lVar7 + 0x3d) * 0x10);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(*(longlong *)(lVar6 + 0x1c98) + (lVar7 + 0x3d) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    *(undefined2 *)(lVar6 + 0x1d05) = 1;
    *(undefined1 *)(lVar6 + 0x1d07) = 1;
    return;
  }
  if ((*(uint *)(lVar8 + 0xc) & 0x40000) == 0) {
    *(undefined4 *)(lVar6 + 0x1ca0) = 0;
    *(undefined4 *)(lVar8 + 0x3c8 + lVar7 * 4) = 0;
    *(undefined2 *)(lVar6 + 0x1d09) = 1;
    *(undefined4 *)(lVar6 + 0x1d0c) = 0;
    *(undefined8 *)(lVar6 + 0x1d10) = uVar4;
    *(undefined8 *)(lVar6 + 0x1d18) = uVar5;
    *(undefined1 *)(lVar6 + 0x1d08) = 1;
    return;
  }
  *(undefined4 *)(lVar6 + 0x1ca0) = *(undefined4 *)(lVar8 + 0x3c8);
  return;
}




/* imgui_close_menu_sub @ 0x180154290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_close_menu_sub(longlong param_1,char param_2)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = DAT_180d95e30;
  uVar4 = _UNK_180b28b58;
  uVar3 = _DAT_180b28b50;
  if (((*(uint *)(param_1 + 0xc) >> 0x12 & 1) == 0) &&
     ((((*(uint *)(param_1 + 0xc) & 0x5000000) != 0x1000000 || (*(int *)(param_1 + 0x3c8) == 0)) ||
      (param_2 != '\0')))) {
    piVar1 = (int *)(DAT_180d95e30 + 0x1cfc);
    plVar2 = (longlong *)(DAT_180d95e30 + 0x1c98);
    *(undefined4 *)(DAT_180d95e30 + 0x1ca0) = 0;
    *(undefined4 *)(*plVar2 + 0x3c8 + (longlong)*piVar1 * 4) = 0;
    *(undefined2 *)(lVar5 + 0x1d09) = 1;
    *(undefined4 *)(lVar5 + 0x1d0c) = 0;
    *(undefined8 *)(lVar5 + 0x1d10) = uVar3;
    *(undefined8 *)(lVar5 + 0x1d18) = uVar4;
    *(undefined1 *)(lVar5 + 0x1d08) = 1;
    return;
  }
  *(undefined4 *)(DAT_180d95e30 + 0x1ca0) = *(undefined4 *)(param_1 + 0x3c8);
  return;
}




/* imgui_get_popup_anchor_pos @ 0x180154310 */

float * imgui_get_popup_anchor_pos(float *param_1)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (((*(char *)(DAT_180d95e30 + 0x1d06) == '\0') && (*(char *)(DAT_180d95e30 + 0x1d07) != '\0'))
     && (lVar1 = *(longlong *)(DAT_180d95e30 + 0x1c98), lVar1 != 0)) {
    fVar4 = *(float *)(DAT_180d95e30 + 0x165c) * DAT_180b2716c;
    pfVar3 = (float *)(((longlong)*(int *)(DAT_180d95e30 + 0x1cfc) + 0x3d) * 0x10 + lVar1);
    fVar6 = pfVar3[2] - *pfVar3;
    if (fVar4 <= pfVar3[2] - *pfVar3) {
      fVar6 = fVar4;
    }
    fVar4 = pfVar3[3] - pfVar3[1];
    lVar2 = *(longlong *)(lVar1 + 0x28);
    if (*(float *)(DAT_180d95e30 + 0x1660) <= fVar4) {
      fVar4 = *(float *)(DAT_180d95e30 + 0x1660);
    }
    fVar5 = *(float *)(lVar2 + 0xc);
    fVar7 = fVar6 + *pfVar3 + *(float *)(lVar1 + 0x40);
    fVar6 = *(float *)(lVar2 + 8);
    fVar8 = fVar5 + *(float *)(lVar2 + 0x14);
    fVar9 = fVar6 + *(float *)(lVar2 + 0x10);
    fVar4 = (pfVar3[3] - fVar4) + *(float *)(lVar1 + 0x44);
    if ((fVar5 <= fVar4) && (fVar5 = fVar8, fVar4 <= fVar8)) {
      fVar5 = fVar4;
    }
    if ((fVar6 <= fVar7) && (fVar6 = fVar9, fVar7 <= fVar9)) {
      fVar6 = fVar7;
    }
    *param_1 = (float)(int)fVar6;
    param_1[1] = (float)(int)fVar5;
    return param_1;
  }
  if ((DAT_180b277a4 < *(float *)(DAT_180d95e30 + 0x118) ||
       DAT_180b277a4 == *(float *)(DAT_180d95e30 + 0x118)) &&
     (DAT_180b277a4 < *(float *)(DAT_180d95e30 + 0x11c) ||
      DAT_180b277a4 == *(float *)(DAT_180d95e30 + 0x11c))) {
    *(undefined8 *)param_1 = *(undefined8 *)(DAT_180d95e30 + 0x118);
    return param_1;
  }
  *(undefined8 *)param_1 = *(undefined8 *)(DAT_180d95e30 + 0x1b6c);
  return param_1;
}




/* imgui_apply_nav_scroll @ 0x180154430 */

void imgui_apply_nav_scroll(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == 0) {
    return;
  }
  fVar2 = *(float *)(DAT_180d95e30 + 0x1488 + (longlong)param_1 * 4);
  if (fVar2 < 0.0) {
    if (param_2 != 2) {
      return;
    }
    pfVar1 = (float *)(DAT_180d95e30 + 0x14dc + (longlong)param_1 * 4);
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      return;
    }
    return;
  }
  if (param_2 == 1) {
    if (fVar2 != 0.0) {
      return;
    }
    return;
  }
  if (param_2 == 3) {
    fVar4 = *(float *)(DAT_180d95e30 + 0x94) * DAT_180b26d34;
  }
  else {
    if (param_2 == 4) {
      fVar3 = *(float *)(DAT_180d95e30 + 0x90);
      fVar4 = *(float *)(DAT_180d95e30 + 0x94) + *(float *)(DAT_180d95e30 + 0x94);
      goto LAB_1801544f6;
    }
    if (param_2 != 5) {
      return;
    }
    fVar4 = *(float *)(DAT_180d95e30 + 0x94) * DAT_180b26b48;
  }
  fVar3 = *(float *)(DAT_180d95e30 + 0x90) * DAT_180b26d34;
LAB_1801544f6:
  imgui_calc_scroll_lines(param_1,fVar2 - *(float *)(DAT_180d95e30 + 0x18),fVar3,fVar4);
  return;
}




/* imgui_get_nav_axis_delta @ 0x180154520 */

float * imgui_get_nav_axis_delta(float *param_1,uint param_2,uint param_3,float param_4,float param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = (ulonglong)param_3;
  uVar2 = (ulonglong)param_2;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  fVar7 = 0.0;
  if ((param_2 & 1) != 0) {
    fVar7 = (float)imgui_apply_nav_scroll(0x14,param_3);
    fVar4 = (float)imgui_apply_nav_scroll(0x13);
    fVar5 = (float)imgui_apply_nav_scroll(0x12);
    fVar6 = (float)imgui_apply_nav_scroll(0x11);
    fVar7 = (fVar7 - fVar4) + param_1[1];
    param_1[1] = fVar7;
    *param_1 = (fVar5 - fVar6) + *param_1;
  }
  if ((uVar2 & 2) != 0) {
    fVar7 = (float)imgui_apply_nav_scroll(7,uVar3 & 0xffffffff);
    fVar4 = (float)imgui_apply_nav_scroll(6);
    fVar5 = (float)imgui_apply_nav_scroll(5);
    fVar6 = (float)imgui_apply_nav_scroll(4);
    fVar7 = (fVar7 - fVar4) + param_1[1];
    param_1[1] = fVar7;
    *param_1 = (fVar5 - fVar6) + *param_1;
  }
  if ((uVar2 & 4) != 0) {
    fVar7 = (float)imgui_apply_nav_scroll(0xb,uVar3 & 0xffffffff);
    fVar4 = (float)imgui_apply_nav_scroll(10);
    fVar5 = (float)imgui_apply_nav_scroll(9);
    fVar6 = (float)imgui_apply_nav_scroll(8);
    fVar7 = (fVar7 - fVar4) + param_1[1];
    param_1[1] = fVar7;
    *param_1 = (fVar5 - fVar6) + *param_1;
  }
  lVar1 = DAT_180d95e30;
  if ((param_4 != 0.0) && (0.0 < *(float *)(DAT_180d95e30 + 0x370))) {
    fVar7 = fVar7 * param_4;
    param_1[1] = fVar7;
    *param_1 = param_4 * *param_1;
  }
  if ((param_5 != 0.0) && (0.0 < *(float *)(lVar1 + 0x374))) {
    param_1[1] = fVar7 * param_5;
    *param_1 = param_5 * *param_1;
    return param_1;
  }
  return param_1;
}




/* imgui_scroll_rect_into_view @ 0x1801546e0 */

void imgui_scroll_rect_into_view(longlong param_1,float *param_2)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = DAT_180d95e30;
  fVar1 = *param_2;
  fVar6 = *(float *)(param_1 + 0x248) - DAT_180b26e1c;
  fVar3 = *(float *)(param_1 + 0x250) + DAT_180b26e1c;
  fVar4 = *(float *)(param_1 + 0x254) + DAT_180b26e1c;
  fVar5 = *(float *)(param_1 + 0x24c) - DAT_180b26e1c;
  if ((((fVar1 < fVar6) || (param_2[1] <= fVar5 && fVar5 != param_2[1])) || (fVar3 < param_2[2])) ||
     (fVar4 < param_2[3])) {
    if (*(char *)(param_1 + 0xac) != '\0') {
      if (fVar6 <= fVar1) {
        fVar1 = param_2[2];
        if (fVar3 <= fVar1) {
          fVar3 = *(float *)(DAT_180d95e30 + 0x166c);
          *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
          *(float *)(param_1 + 0x94) =
               (fVar1 - *(float *)(param_1 + 0x40)) + *(float *)(param_1 + 0x8c) + fVar3;
        }
      }
      else {
        fVar3 = *(float *)(DAT_180d95e30 + 0x166c);
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(float *)(param_1 + 0x94) =
             ((fVar1 - *(float *)(param_1 + 0x40)) + *(float *)(param_1 + 0x8c)) - fVar3;
      }
    }
    fVar1 = param_2[1];
    if (fVar1 < fVar5) {
      fVar3 = *(float *)(lVar2 + 0x1670);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(float *)(param_1 + 0x98) =
           ((fVar1 - *(float *)(param_1 + 0x44)) + *(float *)(param_1 + 0x90)) - fVar3;
      return;
    }
    fVar1 = param_2[3];
    if (fVar4 <= fVar1) {
      fVar3 = *(float *)(lVar2 + 0x1670);
      *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
      *(float *)(param_1 + 0x98) =
           (fVar1 - *(float *)(param_1 + 0x44)) + *(float *)(param_1 + 0x90) + fVar3;
    }
  }
  return;
}




/* imgui_update_nav_and_input @ 0x180154810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_update_nav_and_input(void)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar17;
  byte bVar18;
  longlong lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_res8;
  float local_resc;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar7 = DAT_180d95e30;
  bVar18 = *(byte *)(DAT_180d95e30 + 8) & 1;
  pbVar1 = (byte *)(DAT_180d95e30 + 8);
  *(undefined1 *)(DAT_180d95e30 + 0x38f) = 0;
  if (((*pbVar1 & 2) == 0) || ((*(byte *)(lVar7 + 0xc) & 1) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    if ((((0.0 < *(float *)(lVar7 + 0x338)) || (0.0 < *(float *)(lVar7 + 0x340))) ||
        (0.0 < *(float *)(lVar7 + 0x33c))) || (0.0 < *(float *)(lVar7 + 0x344))) {
      *(undefined4 *)(lVar7 + 0x1cc0) = 4;
    }
  }
  if (bVar18 != 0) {
    if ((-1 < *(int *)(lVar7 + 0x6c)) &&
       (*(char *)((longlong)*(int *)(lVar7 + 0x6c) + 0x138 + lVar7) != '\0')) {
      *(undefined4 *)(lVar7 + 0x338) = 0x3f800000;
      *(undefined4 *)(lVar7 + 0x1cc0) = 3;
    }
    if ((-1 < *(int *)(lVar7 + 0x70)) &&
       (*(char *)((longlong)*(int *)(lVar7 + 0x70) + 0x138 + lVar7) != '\0')) {
      *(undefined4 *)(lVar7 + 0x340) = 0x3f800000;
      *(undefined4 *)(lVar7 + 0x1cc0) = 3;
    }
    if ((-1 < *(int *)(lVar7 + 0x74)) &&
       (*(char *)((longlong)*(int *)(lVar7 + 0x74) + 0x138 + lVar7) != '\0')) {
      *(undefined4 *)(lVar7 + 0x33c) = 0x3f800000;
      *(undefined4 *)(lVar7 + 0x1cc0) = 3;
    }
    if ((-1 < *(int *)(lVar7 + 0x40)) &&
       (*(char *)((longlong)*(int *)(lVar7 + 0x40) + 0x138 + lVar7) != '\0')) {
      *(undefined4 *)(lVar7 + 0x37c) = 0x3f800000;
      *(undefined4 *)(lVar7 + 0x1cc0) = 3;
    }
    if ((-1 < *(int *)(lVar7 + 0x44)) &&
       (*(char *)((longlong)*(int *)(lVar7 + 0x44) + 0x138 + lVar7) != '\0')) {
      *(undefined4 *)(lVar7 + 0x380) = 0x3f800000;
      *(undefined4 *)(lVar7 + 0x1cc0) = 3;
    }
    if ((-1 < *(int *)(lVar7 + 0x48)) &&
       (*(char *)((longlong)*(int *)(lVar7 + 0x48) + 0x138 + lVar7) != '\0')) {
      *(undefined4 *)(lVar7 + 900) = 0x3f800000;
      *(undefined4 *)(lVar7 + 0x1cc0) = 3;
    }
    if ((-1 < *(int *)(lVar7 + 0x4c)) &&
       (*(char *)((longlong)*(int *)(lVar7 + 0x4c) + 0x138 + lVar7) != '\0')) {
      *(undefined4 *)(lVar7 + 0x388) = 0x3f800000;
      *(undefined4 *)(lVar7 + 0x1cc0) = 3;
    }
    if (*(char *)(lVar7 + 0x134) != '\0') {
      *(undefined4 *)(lVar7 + 0x370) = 0x3f800000;
    }
    if (*(char *)(lVar7 + 0x135) != '\0') {
      *(undefined4 *)(lVar7 + 0x374) = 0x3f800000;
    }
    if (*(char *)(lVar7 + 0x136) != '\0') {
      *(undefined4 *)(lVar7 + 0x378) = 0x3f800000;
    }
  }
  uVar13 = 0;
  *(undefined8 *)(lVar7 + 0x14dc) = *(undefined8 *)(lVar7 + 0x1488);
  *(undefined8 *)(lVar7 + 0x14e4) = *(undefined8 *)(lVar7 + 0x1490);
  *(undefined8 *)(lVar7 + 0x14ec) = *(undefined8 *)(lVar7 + 0x1498);
  *(undefined8 *)(lVar7 + 0x14f4) = *(undefined8 *)(lVar7 + 0x14a0);
  *(undefined8 *)(lVar7 + 0x14fc) = *(undefined8 *)(lVar7 + 0x14a8);
  *(undefined8 *)(lVar7 + 0x1504) = *(undefined8 *)(lVar7 + 0x14b0);
  *(undefined8 *)(lVar7 + 0x150c) = *(undefined8 *)(lVar7 + 0x14b8);
  *(undefined8 *)(lVar7 + 0x1514) = *(undefined8 *)(lVar7 + 0x14c0);
  *(undefined8 *)(lVar7 + 0x151c) = *(undefined8 *)(lVar7 + 0x14c8);
  *(undefined8 *)(lVar7 + 0x1524) = *(undefined8 *)(lVar7 + 0x14d0);
  *(undefined4 *)(lVar7 + 0x152c) = *(undefined4 *)(lVar7 + 0x14d8);
  fVar20 = DAT_180b27698;
  uVar17 = uVar13;
  do {
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x338 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x1488 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x1488 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x33c + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x148c + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x148c + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x340 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x1490 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x1490 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x344 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x1494 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x1494 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x348 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x1498 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x1498 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x34c + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x149c + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x149c + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x350 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14a0 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14a0 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x354 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14a4 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14a4 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x358 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14a8 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14a8 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x35c + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14ac + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14ac + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x360 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14b0 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14b0 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x364 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14b4 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14b4 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x368 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14b8 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14b8 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x36c + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14bc + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14bc + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x370 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14c0 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14c0 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x374 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14c4 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14c4 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x378 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14c8 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14c8 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x37c + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14cc + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14cc + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x380 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14d0 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14d0 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 900 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14d4 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14d4 + uVar13 * 4) = fVar31;
    fVar31 = fVar20;
    if (0.0 < *(float *)(lVar7 + 0x388 + uVar13 * 4)) {
      fVar31 = *(float *)(lVar7 + 0x14d8 + uVar13 * 4);
      if (0.0 <= fVar31) {
        fVar31 = fVar31 + *(float *)(lVar7 + 0x18);
      }
      else {
        fVar31 = 0.0;
      }
    }
    *(float *)(lVar7 + 0x14d8 + uVar13 * 4) = fVar31;
    uVar16 = (int)uVar17 + 0x15;
    uVar17 = (ulonglong)uVar16;
    uVar13 = uVar13 + 0x15;
  } while ((int)uVar16 < 0x15);
  iVar12 = *(int *)(lVar7 + 0x1d0c);
  if ((iVar12 != 0) && ((*(char *)(lVar7 + 0x1d06) == '\0' || (*(char *)(lVar7 + 0x1d0a) != '\0'))))
  {
    iVar4 = *(int *)(lVar7 + 0x1cfc);
    cVar8 = *(char *)(lVar7 + 0x1d0a);
    *(int *)(lVar7 + 0x1ca0) = iVar12;
    *(int *)(*(longlong *)(lVar7 + 0x1c98) + 0x3c8 + (longlong)iVar4 * 4) = iVar12;
    if (cVar8 != '\0') {
      uVar24 = *(undefined8 *)(lVar7 + 0x1d18);
      puVar2 = (undefined8 *)(*(longlong *)(lVar7 + 0x1c98) + ((longlong)iVar4 + 0x3d) * 0x10);
      *puVar2 = *(undefined8 *)(lVar7 + 0x1d10);
      puVar2[1] = uVar24;
      *(undefined2 *)(lVar7 + 0x1d05) = 1;
      *(undefined1 *)(lVar7 + 0x1d07) = 1;
    }
    uVar24 = *(undefined8 *)(lVar7 + 0x1d18);
    puVar2 = (undefined8 *)
             (*(longlong *)(lVar7 + 0x1c98) + ((longlong)*(int *)(lVar7 + 0x1cfc) + 0x3d) * 0x10);
    *puVar2 = *(undefined8 *)(lVar7 + 0x1d10);
    puVar2[1] = uVar24;
  }
  *(undefined2 *)(lVar7 + 0x1d09) = 0;
  *(undefined4 *)(lVar7 + 0x1d0c) = 0;
  *(undefined4 *)(lVar7 + 0x1cb8) = 0;
  if (*(char *)(lVar7 + 0x1d21) != '\0') {
    imgui_nav_windowing_select_target();
  }
  if (*(int *)(lVar7 + 0x1d28) == 2) {
    if ((*(int *)(lVar7 + 0x1d38) == 0) && (*(int *)(lVar7 + 0x1d98) == 0)) {
      *(undefined1 *)(lVar7 + 0x1d06) = 0;
    }
    *(undefined4 *)(lVar7 + 0x1d28) = 0;
  }
  if ((*(char *)(lVar7 + 0x1d05) != '\0') && (*(char *)(lVar7 + 0x1d04) != '\0')) {
    if ((((*(byte *)(lVar7 + 8) & 4) != 0) &&
        ((((*(byte *)(lVar7 + 0xc) & 4) != 0 && (*(char *)(lVar7 + 0x1d06) == '\0')) &&
         (*(char *)(lVar7 + 0x1d07) != '\0')))) && (*(longlong *)(lVar7 + 0x1c98) != 0)) {
      puVar14 = (undefined4 *)imgui_get_popup_anchor_pos(&local_res8);
      uVar11 = *puVar14;
      uVar3 = puVar14[1];
      *(undefined4 *)(lVar7 + 0x3b4) = uVar11;
      *(undefined4 *)(lVar7 + 0x3b8) = uVar3;
      *(undefined4 *)(lVar7 + 0x118) = uVar11;
      *(undefined4 *)(lVar7 + 0x11c) = uVar3;
      *(undefined1 *)(lVar7 + 0x38f) = 1;
    }
    *(undefined1 *)(lVar7 + 0x1d05) = 0;
  }
  lVar19 = *(longlong *)(lVar7 + 0x1c98);
  *(undefined1 *)(lVar7 + 0x1d04) = 0;
  *(undefined4 *)(lVar7 + 0x1cb4) = 0;
  for (lVar15 = lVar19; lVar15 != 0; lVar15 = *(longlong *)(lVar15 + 0x398)) {
    if ((*(uint *)(lVar15 + 0xc) & 0x15000000) != 0x1000000) {
      if (lVar15 != lVar19) {
        *(longlong *)(lVar15 + 0x3c0) = lVar19;
      }
      break;
    }
  }
  lVar19 = *(longlong *)(lVar7 + 0x1c98);
  if (((lVar19 != 0) && (*(longlong *)(lVar19 + 0x3c0) != 0)) && (*(int *)(lVar7 + 0x1cfc) == 0)) {
    *(undefined8 *)(lVar19 + 0x3c0) = 0;
  }
  imgui_update_nav_focus();
  if (((bVar18 == 0) && (!bVar5)) ||
     ((*(longlong *)(lVar7 + 0x1c98) == 0 ||
      ((*(uint *)(*(longlong *)(lVar7 + 0x1c98) + 0xc) & 0x40000) != 0)))) {
    cVar8 = '\0';
  }
  else {
    cVar8 = '\x01';
  }
  *(char *)(lVar7 + 0x391) = cVar8;
  lVar19 = DAT_180d95e30;
  if ((((cVar8 == '\0') || (*(int *)(lVar7 + 0x1ca0) == 0)) || (*(char *)(lVar7 + 0x1d06) != '\0'))
     && ((*(longlong *)(lVar7 + 0x1cd8) == 0 && (*(char *)(lVar7 + 0x1d09) == '\0')))) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(lVar7 + 0x392) = uVar9;
  if ((0.0 <= *(float *)(lVar19 + 0x148c)) && (*(float *)(lVar19 + 0x148c) == 0.0)) {
    if (*(int *)(lVar7 + 0x1b2c) == 0) {
      lVar15 = *(longlong *)(lVar7 + 0x1c98);
      if ((((lVar15 == 0) || ((*(uint *)(lVar15 + 0xc) & 0x5000000) != 0x1000000)) ||
          (*(longlong *)(lVar15 + 0x398) == 0)) || (lVar15 == *(longlong *)(lVar15 + 0x3a8))) {
        iVar12 = *(int *)(lVar7 + 0x1bb0);
        if (iVar12 < 1) {
          if (*(int *)(lVar7 + 0x1cfc) == 0) {
            if ((lVar15 != 0) &&
               (((*(uint *)(lVar15 + 0xc) >> 0x1a & 1) != 0 ||
                ((*(uint *)(lVar15 + 0xc) >> 0x18 & 1) == 0)))) {
              *(undefined4 *)(lVar15 + 0x3c8) = 0;
            }
            *(undefined4 *)(lVar7 + 0x1ca0) = 0;
          }
          else {
            imgui_set_current_menu_sub(0);
          }
        }
        else if ((*(uint *)(*(longlong *)
                             (*(longlong *)(lVar7 + 0x1bb8) + -0x28 + (longlong)iVar12 * 0x30) + 0xc
                           ) & 0x8000000) == 0) {
          imgui_close_popup_to_index(iVar12 + -1,CONCAT71((int7)(int3)((uint)iVar12 >> 8),1));
          lVar19 = DAT_180d95e30;
        }
      }
      else {
        imgui_focus_window();
        uVar11 = *(undefined4 *)(lVar15 + 0x88);
        *(undefined4 *)(lVar19 + 0x1ca0) = uVar11;
        *(undefined4 *)(*(longlong *)(lVar19 + 0x1c98) + 0x3c8) = uVar11;
        *(undefined1 *)(lVar7 + 0x1d04) = 0;
        if (*(char *)(lVar7 + 0x1d07) != '\0') {
          *(undefined1 *)(lVar7 + 0x1d05) = 1;
        }
      }
    }
    else {
      *(bool *)(lVar19 + 0x1b3c) = *(int *)(lVar19 + 0x1b2c) != 0;
      if (*(int *)(lVar19 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar19 + 0x1b38) = 0;
        *(undefined1 *)(lVar19 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar19 + 0x1b2c) = 0;
      *(undefined4 *)(lVar19 + 0x1b44) = 0;
      *(undefined1 *)(lVar19 + 0x1b3d) = 0;
      *(undefined8 *)(lVar19 + 0x1b50) = 0;
    }
  }
  iVar12 = *(int *)(lVar7 + 0x1ca0);
  *(undefined8 *)(lVar7 + 0x1cac) = 0;
  *(undefined8 *)(lVar7 + 0x1ca4) = 0;
  if (((iVar12 != 0) && (*(char *)(lVar7 + 0x1d06) == '\0')) &&
     ((*(longlong *)(lVar7 + 0x1cd8) == 0 &&
      ((*(longlong *)(lVar7 + 0x1c98) != 0 &&
       ((*(uint *)(*(longlong *)(lVar7 + 0x1c98) + 0xc) & 0x40000) == 0)))))) {
    bVar5 = *(float *)(lVar19 + 0x338) <= 0.0;
    if ((bVar5) || ((*(float *)(lVar19 + 0x1488) < 0.0 || (*(float *)(lVar19 + 0x1488) != 0.0)))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    iVar4 = *(int *)(lVar7 + 0x1b2c);
    if (iVar4 == 0) {
      if (bVar6) {
        *(int *)(lVar7 + 0x1ca4) = iVar12;
      }
LAB_18015523d:
      iVar10 = *(int *)(lVar7 + 0x1ca8);
      if (!bVar5) {
        iVar10 = iVar12;
      }
      *(int *)(lVar7 + 0x1ca8) = iVar10;
    }
    else if (iVar4 == iVar12) goto LAB_18015523d;
    if ((iVar4 == 0) || (iVar4 == iVar12)) {
      iVar10 = *(int *)(lVar7 + 0x1cac);
      if (bVar6) {
        iVar10 = iVar12;
      }
      *(int *)(lVar7 + 0x1cac) = iVar10;
    }
    if ((((iVar4 == 0) || (iVar4 == iVar12)) && (0.0 <= *(float *)(lVar19 + 0x1490))) &&
       (*(float *)(lVar19 + 0x1490) == 0.0)) {
      *(int *)(lVar7 + 0x1cb0) = iVar12;
    }
  }
  lVar15 = *(longlong *)(lVar7 + 0x1c98);
  if ((lVar15 != 0) && ((*(uint *)(lVar15 + 0xc) & 0x40000) != 0)) {
    *(undefined1 *)(lVar7 + 0x1d06) = 1;
  }
  iVar12 = *(int *)(lVar7 + 0x1cbc);
  *(undefined1 *)(lVar7 + 0x1d21) = 0;
  if (iVar12 != 0) {
    *(int *)(lVar7 + 0x1cb0) = iVar12;
    *(int *)(lVar7 + 0x1cac) = iVar12;
    *(int *)(lVar7 + 0x1ca8) = iVar12;
    *(int *)(lVar7 + 0x1ca4) = iVar12;
  }
  uVar17 = 0xffffffff;
  *(undefined4 *)(lVar7 + 0x1cbc) = 0;
  if (*(int *)(lVar7 + 0x1b2c) != 0) {
    uVar17 = (ulonglong)*(uint *)(lVar7 + 0x1b44);
  }
  if (*(int *)(lVar7 + 0x1d28) == 0) {
    *(undefined4 *)(lVar7 + 0x1d2c) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x1d24) = 0;
    if (((lVar15 != 0) && (*(longlong *)(lVar7 + 0x1cd8) == 0)) &&
       (((int)uVar17 != 0 && ((*(uint *)(lVar15 + 0xc) & 0x40000) == 0)))) {
      if ((uVar17 & 1) != 0) {
        if (0.0 <= *(float *)(lVar19 + 0x1498)) {
          iVar12 = imgui_calc_scroll_lines(lVar15,*(float *)(lVar19 + 0x1498) - *(float *)(lVar19 + 0x18),
                                 *(float *)(lVar19 + 0x90) * DAT_180b26d34,
                                 *(float *)(lVar19 + 0x94) * DAT_180b26d34);
          fVar20 = (float)iVar12;
        }
        else {
          fVar20 = 0.0;
        }
        if (0.0 <= *(float *)(lVar19 + 0x14cc)) {
          iVar12 = imgui_calc_scroll_lines();
          fVar31 = (float)iVar12;
        }
        else {
          fVar31 = 0.0;
        }
        uVar11 = *(undefined4 *)(lVar7 + 0x1d2c);
        if (0.0 < fVar31 + fVar20) {
          uVar11 = 0;
        }
        *(undefined4 *)(lVar7 + 0x1d2c) = uVar11;
      }
      if ((uVar17 & 2) != 0) {
        if (0.0 <= *(float *)(lVar19 + 0x149c)) {
          iVar12 = imgui_calc_scroll_lines();
          fVar20 = (float)iVar12;
        }
        else {
          fVar20 = 0.0;
        }
        if (0.0 <= *(float *)(lVar19 + 0x14d0)) {
          iVar12 = imgui_calc_scroll_lines();
          fVar31 = (float)iVar12;
        }
        else {
          fVar31 = 0.0;
        }
        uVar11 = *(undefined4 *)(lVar7 + 0x1d2c);
        if (0.0 < fVar31 + fVar20) {
          uVar11 = 1;
        }
        *(undefined4 *)(lVar7 + 0x1d2c) = uVar11;
      }
      if ((uVar17 & 4) != 0) {
        if (0.0 <= *(float *)(lVar19 + 0x14a0)) {
          iVar12 = imgui_calc_scroll_lines();
          fVar20 = (float)iVar12;
        }
        else {
          fVar20 = 0.0;
        }
        if (0.0 <= *(float *)(lVar19 + 0x14d4)) {
          iVar12 = imgui_calc_scroll_lines();
          fVar31 = (float)iVar12;
        }
        else {
          fVar31 = 0.0;
        }
        uVar11 = *(undefined4 *)(lVar7 + 0x1d2c);
        if (0.0 < fVar31 + fVar20) {
          uVar11 = 2;
        }
        *(undefined4 *)(lVar7 + 0x1d2c) = uVar11;
      }
      if ((uVar17 & 8) != 0) {
        if (0.0 <= *(float *)(lVar19 + 0x14a4)) {
          iVar12 = imgui_calc_scroll_lines();
          fVar20 = (float)iVar12;
        }
        else {
          fVar20 = 0.0;
        }
        if (0.0 <= *(float *)(lVar19 + 0x14d8)) {
          iVar12 = imgui_calc_scroll_lines();
          fVar31 = (float)iVar12;
        }
        else {
          fVar31 = 0.0;
        }
        uVar11 = *(undefined4 *)(lVar7 + 0x1d2c);
        if (0.0 < fVar31 + fVar20) {
          uVar11 = 3;
        }
        *(undefined4 *)(lVar7 + 0x1d2c) = uVar11;
      }
    }
    *(undefined4 *)(lVar7 + 0x1d34) = *(undefined4 *)(lVar7 + 0x1d2c);
  }
  else {
    *(undefined4 *)(lVar7 + 0x1d28) = 2;
  }
  fVar20 = 0.0;
  if (bVar18 != 0) {
    fVar20 = (float)imgui_nav_windowing_resize_offset(uVar17 & 0xffffffff);
  }
  if (*(int *)(lVar7 + 0x1d2c) == -1) {
    if (*(char *)(lVar7 + 0x1d21) != '\0') goto LAB_180155622;
  }
  else {
    *(undefined1 *)(lVar7 + 0x1d21) = 1;
    *(int *)(lVar7 + 0x1d30) = *(int *)(lVar7 + 0x1d2c);
LAB_180155622:
    if (*(int *)(lVar7 + 0x1ca0) == 0) {
      *(undefined2 *)(lVar7 + 0x1d09) = 0x101;
      *(undefined4 *)(lVar7 + 0x1d0c) = 0;
      *(undefined1 *)(lVar7 + 0x1d06) = 0;
    }
  }
  uVar16 = DAT_180b28980;
  if ((*(char *)(lVar19 + 0x1d21) == '\0') && (*(char *)(lVar19 + 0x1d09) == '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(lVar19 + 0x1d08) = uVar9;
  lVar15 = *(longlong *)(lVar7 + 0x1c98);
  if (((lVar15 == 0) || ((*(uint *)(lVar15 + 0xc) & 0x40000) != 0)) ||
     (*(longlong *)(lVar7 + 0x1cd8) != 0)) goto LAB_180155866;
  fVar31 = (float)(int)(*(float *)(lVar19 + 0x19fc) * *(float *)(lVar15 + 0x2d8) *
                        *(float *)(lVar15 + 0x2dc) * DAT_180b273b0 * *(float *)(lVar7 + 0x18) +
                       DAT_180b26c6c);
  if (((*(int *)(lVar15 + 0x174) == 0) && (*(char *)(lVar15 + 0x17d) != '\0')) &&
     (*(char *)(lVar7 + 0x1d21) != '\0')) {
    iVar12 = *(int *)(lVar7 + 0x1d2c);
    if (iVar12 == 0) {
      fVar21 = (float)((uint)fVar31 ^ uVar16);
LAB_18015570d:
      fVar22 = *(float *)(lVar15 + 0x8c);
      fVar21 = (float)(int)(fVar21 + fVar22);
      *(float *)(lVar15 + 0x8c) = fVar21;
      *(float *)(lVar15 + 0x118) = (fVar22 + *(float *)(lVar15 + 0x118)) - fVar21;
      iVar12 = *(int *)(lVar7 + 0x1d2c);
    }
    else {
      fVar21 = fVar31;
      if (iVar12 == 1) goto LAB_18015570d;
    }
    if (iVar12 == 2) {
      fVar21 = (float)((uint)fVar31 ^ uVar16);
    }
    else {
      fVar21 = fVar31;
      if (iVar12 != 3) goto LAB_180155795;
    }
    fVar22 = *(float *)(lVar15 + 0x90);
    fVar21 = (float)(int)(fVar21 + fVar22);
    *(float *)(lVar15 + 0x90) = fVar21;
    *(float *)(lVar15 + 0x11c) = (fVar22 + *(float *)(lVar15 + 0x11c)) - fVar21;
  }
LAB_180155795:
  imgui_get_nav_axis_delta(&local_res8,4,0,DAT_180b26a2c,DAT_180b27244);
  if ((local_res8 != 0.0) && (*(char *)(lVar15 + 0xac) != '\0')) {
    fVar21 = *(float *)(lVar15 + 0x8c);
    fVar22 = (float)(int)(local_res8 * fVar31 + fVar21);
    *(float *)(lVar15 + 0x8c) = fVar22;
    *(float *)(lVar15 + 0x118) = (fVar21 + *(float *)(lVar15 + 0x118)) - fVar22;
    *(undefined1 *)(lVar7 + 0x1d20) = 1;
  }
  if (local_resc != 0.0) {
    fVar21 = *(float *)(lVar15 + 0x90);
    fVar31 = (float)(int)(local_resc * fVar31 + fVar21);
    *(float *)(lVar15 + 0x90) = fVar31;
    *(float *)(lVar15 + 0x11c) = (fVar21 + *(float *)(lVar15 + 0x11c)) - fVar31;
    *(undefined1 *)(lVar7 + 0x1d20) = 1;
  }
LAB_180155866:
  uVar25 = _UNK_180b28b58;
  uVar24 = _DAT_180b28b50;
  fVar31 = DAT_180b26e1c;
  *(undefined8 *)(lVar7 + 0x1d54) = _DAT_180b28b50;
  *(undefined8 *)(lVar7 + 0x1d5c) = uVar25;
  *(undefined4 *)(lVar7 + 0x1d38) = 0;
  *(undefined8 *)(lVar7 + 0x1d40) = 0;
  *(undefined4 *)(lVar7 + 0x1d50) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x1d4c) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x1d48) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x1d68) = 0;
  *(undefined8 *)(lVar7 + 0x1d70) = 0;
  *(undefined4 *)(lVar7 + 0x1d80) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x1d7c) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x1d78) = 0x7f7fffff;
  *(undefined8 *)(lVar7 + 0x1d84) = uVar24;
  *(undefined8 *)(lVar7 + 0x1d8c) = uVar25;
  *(undefined4 *)(lVar7 + 0x1d98) = 0;
  *(undefined8 *)(lVar7 + 0x1da0) = 0;
  *(undefined4 *)(lVar7 + 0x1db0) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x1dac) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x1da8) = 0x7f7fffff;
  *(undefined8 *)(lVar7 + 0x1db4) = uVar24;
  *(undefined8 *)(lVar7 + 0x1dbc) = uVar25;
  if (((*(char *)(lVar7 + 0x1d21) != '\0') && (*(char *)(lVar7 + 0x1d20) != '\0')) &&
     (*(int *)(lVar7 + 0x1cfc) == 0)) {
    lVar15 = *(longlong *)(lVar7 + 0x1c98);
    fVar21 = *(float *)(lVar15 + 0x3d0);
    fVar30 = (*(float *)(lVar15 + 0x248) - *(float *)(lVar15 + 0x40)) - fVar31;
    fVar28 = (*(float *)(lVar15 + 0x250) - *(float *)(lVar15 + 0x40)) + fVar31;
    fVar29 = (*(float *)(lVar15 + 0x254) - *(float *)(lVar15 + 0x44)) + fVar31;
    fVar22 = (*(float *)(lVar15 + 0x24c) - *(float *)(lVar15 + 0x44)) - fVar31;
    if (((fVar21 < fVar30) ||
        (*(float *)(lVar15 + 0x3d4) <= fVar22 && fVar22 != *(float *)(lVar15 + 0x3d4))) ||
       ((fVar28 < *(float *)(lVar15 + 0x3d8) || (fVar29 < *(float *)(lVar15 + 0x3dc))))) {
      fVar23 = *(float *)(lVar19 + 0x19fc) * *(float *)(lVar15 + 0x2d8) * *(float *)(lVar15 + 0x2dc)
               * DAT_180b26c6c;
      fVar27 = fVar29 - fVar22;
      if (fVar23 <= fVar29 - fVar22) {
        fVar27 = fVar23;
      }
      fVar26 = fVar28 - fVar30;
      if (fVar23 <= fVar28 - fVar30) {
        fVar26 = fVar23;
      }
      fVar22 = fVar22 - (float)((uint)fVar27 ^ uVar16);
      fVar30 = fVar30 - (float)((uint)fVar26 ^ uVar16);
      fVar28 = fVar28 + (float)((uint)fVar26 ^ uVar16);
      fVar29 = fVar29 + (float)((uint)fVar27 ^ uVar16);
      if (fVar22 <= *(float *)(lVar15 + 0x3d4)) {
        fVar22 = *(float *)(lVar15 + 0x3d4);
      }
      if (fVar30 <= fVar21) {
        fVar30 = fVar21;
      }
      *(float *)(lVar15 + 0x3d4) = fVar22;
      *(float *)(lVar15 + 0x3d0) = fVar30;
      if (*(float *)(lVar15 + 0x3d8) <= fVar28) {
        fVar28 = *(float *)(lVar15 + 0x3d8);
      }
      if (*(float *)(lVar15 + 0x3dc) <= fVar29) {
        fVar29 = *(float *)(lVar15 + 0x3dc);
      }
      *(float *)(lVar15 + 0x3d8) = fVar28;
      *(float *)(lVar15 + 0x3dc) = fVar29;
      *(undefined4 *)(lVar7 + 0x1ca0) = 0;
    }
    *(undefined1 *)(lVar7 + 0x1d20) = 0;
  }
  lVar19 = *(longlong *)(lVar7 + 0x1c98);
  if (((lVar19 == 0) ||
      (lVar15 = (longlong)*(int *)(lVar7 + 0x1cfc) + 0x3d,
      *(float *)(lVar19 + 8 + lVar15 * 0x10) < *(float *)(lVar19 + lVar15 * 0x10))) ||
     (*(float *)(lVar19 + 0xc + lVar15 * 0x10) < *(float *)(lVar19 + 4 + lVar15 * 0x10))) {
    uVar24 = 0;
    uVar25 = 0;
  }
  else {
    puVar2 = (undefined8 *)(lVar19 + lVar15 * 0x10);
    uVar24 = *puVar2;
    uVar25 = puVar2[1];
  }
  if (lVar19 == 0) {
    local_78 = 0;
    uStack_70 = 0;
  }
  else {
    uStack_70._0_4_ = (float)uVar25;
    local_78._0_4_ = (float)uVar24;
    uStack_70._4_4_ = (float)((ulonglong)uVar25 >> 0x20);
    local_78._4_4_ = (float)((ulonglong)uVar24 >> 0x20);
    uStack_70 = CONCAT44(*(float *)(lVar19 + 0x44) + uStack_70._4_4_,
                         *(float *)(lVar19 + 0x40) + (float)uStack_70);
    local_78 = CONCAT44(*(float *)(lVar19 + 0x44) + local_78._4_4_,
                        *(float *)(lVar19 + 0x40) + (float)local_78);
  }
  *(undefined8 *)(lVar7 + 0x1cc4) = local_78;
  *(undefined8 *)(lVar7 + 0x1ccc) = uStack_70;
  *(float *)(lVar7 + 0x1cd0) = fVar20 + *(float *)(lVar7 + 0x1cd0);
  *(float *)(lVar7 + 0x1cc8) = fVar20 + *(float *)(lVar7 + 0x1cc8);
  fVar31 = *(float *)(lVar7 + 0x1cc4) + fVar31;
  *(undefined4 *)(lVar7 + 0x1cd4) = 0;
  if (*(float *)(lVar7 + 0x1ccc) <= fVar31) {
    fVar31 = *(float *)(lVar7 + 0x1ccc);
  }
  *(float *)(lVar7 + 0x1cc4) = fVar31;
  *(float *)(lVar7 + 0x1ccc) = fVar31;
  return;
}




/* imgui_nav_windowing_select_target @ 0x180155b90 */

void imgui_nav_windowing_select_target(void)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res8;
  float local_resc;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  piVar1 = (int *)(DAT_180d95e30 + 0x1d98);
  if ((*(int *)(DAT_180d95e30 + 0x1d38) == 0) && (*piVar1 == 0)) {
    if (*(int *)(DAT_180d95e30 + 0x1ca0) != 0) {
      *(undefined2 *)(DAT_180d95e30 + 0x1d06) = 0x100;
      return;
    }
  }
  else {
    lVar6 = 0x1d38;
    if (*(int *)(DAT_180d95e30 + 0x1d38) == 0) {
      lVar6 = 0x1d98;
    }
    piVar7 = (int *)(lVar6 + DAT_180d95e30);
    if ((*(byte *)(DAT_180d95e30 + 0x1d24) & 0x20) != 0) {
      iVar3 = *(int *)(DAT_180d95e30 + 0x1d68);
      if ((iVar3 != 0) && (iVar3 != *(int *)(DAT_180d95e30 + 0x1ca0))) {
        piVar7 = (int *)(DAT_180d95e30 + 0x1d68);
      }
    }
    if (((piVar7 != piVar1) && (*piVar1 != 0)) &&
       (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1da0) + 0x398) ==
        *(longlong *)(DAT_180d95e30 + 0x1c98))) {
      if ((*(float *)(DAT_180d95e30 + 0x1da8) < (float)piVar7[4]) ||
         ((*(float *)(DAT_180d95e30 + 0x1da8) == (float)piVar7[4] &&
          (*(float *)(DAT_180d95e30 + 0x1dac) <= (float)piVar7[5] &&
           (float)piVar7[5] != *(float *)(DAT_180d95e30 + 0x1dac))))) {
        piVar7 = piVar1;
      }
    }
    lVar6 = DAT_180d95e30;
    if (*(int *)(DAT_180d95e30 + 0x1cfc) == 0) {
      lVar8 = *(longlong *)(piVar7 + 2);
      fVar11 = *(float *)(lVar8 + 0x40) + (float)piVar7[9];
      fVar9 = *(float *)(lVar8 + 0x40) + (float)piVar7[7];
      fVar12 = *(float *)(lVar8 + 0x44) + (float)piVar7[10];
      fVar10 = *(float *)(lVar8 + 0x44) + (float)piVar7[8];
      local_58 = fVar9;
      local_54 = fVar10;
      local_50 = fVar11;
      local_4c = fVar12;
      imgui_scroll_rect_into_view(lVar8,&local_58);
      lVar8 = *(longlong *)(piVar7 + 2);
      imgui_calc_inner_visible_rect(&local_res8,lVar8,0);
      local_res8 = *(float *)(lVar8 + 0x8c) - local_res8;
      local_resc = *(float *)(lVar8 + 0x90) - local_resc;
      piVar7[7] = (int)(local_res8 + (float)piVar7[7]);
      piVar7[8] = (int)(local_resc + (float)piVar7[8]);
      piVar7[9] = (int)(local_res8 + (float)piVar7[9]);
      piVar7[10] = (int)(local_resc + (float)piVar7[10]);
      if ((*(uint *)(*(longlong *)(piVar7 + 2) + 0xc) & 0x1000000) != 0) {
        local_50 = local_res8 + fVar11;
        local_4c = local_resc + fVar12;
        local_58 = local_res8 + fVar9;
        local_54 = local_resc + fVar10;
        imgui_scroll_rect_into_view(*(undefined8 *)(*(longlong *)(piVar7 + 2) + 0x398),&local_58);
      }
    }
    *(bool *)(lVar6 + 0x1b3c) = *(int *)(lVar6 + 0x1b2c) != 0;
    if (*(int *)(lVar6 + 0x1b2c) != 0) {
      *(undefined4 *)(lVar6 + 0x1b38) = 0;
      *(undefined1 *)(lVar6 + 0x1b3e) = 0;
    }
    *(undefined4 *)(lVar6 + 0x1b2c) = 0;
    *(undefined4 *)(lVar6 + 0x1b44) = 0;
    *(undefined1 *)(lVar6 + 0x1b3d) = 0;
    *(undefined8 *)(lVar6 + 0x1b50) = 0;
    lVar8 = *(longlong *)(piVar7 + 2);
    iVar3 = *(int *)(lVar6 + 0x1cfc);
    *(longlong *)(lVar6 + 0x1c98) = lVar8;
    iVar4 = *piVar7;
    *(int *)(lVar6 + 0x1ca0) = iVar4;
    *(int *)(lVar8 + 0x3c8 + (longlong)iVar3 * 4) = iVar4;
    uVar5 = *(undefined8 *)(piVar7 + 9);
    puVar2 = (undefined8 *)(*(longlong *)(lVar6 + 0x1c98) + ((longlong)iVar3 + 0x3d) * 0x10);
    *puVar2 = *(undefined8 *)(piVar7 + 7);
    puVar2[1] = uVar5;
    *(undefined2 *)(lVar6 + 0x1d05) = 1;
    *(undefined1 *)(lVar6 + 0x1d07) = 1;
    *(int *)(lVar6 + 0x1cb8) = *piVar7;
    *(undefined1 *)(lVar6 + 0x1d20) = 0;
  }
  return;
}




/* imgui_nav_windowing_resize_offset @ 0x180155e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 imgui_nav_windowing_resize_offset(uint param_1)

{
  char cVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  
  if ((((*(int *)(DAT_180d95e30 + 0x1d2c) != -1) ||
       (lVar4 = *(longlong *)(DAT_180d95e30 + 0x1c98), lVar4 == 0)) ||
      ((*(uint *)(lVar4 + 0xc) & 0x40000) != 0)) ||
     ((*(longlong *)(DAT_180d95e30 + 0x1cd8) != 0 || (*(int *)(DAT_180d95e30 + 0x1cfc) != 0)))) {
    return 0;
  }
  lVar2 = (longlong)*(int *)(DAT_180d95e30 + 0x50);
  if (((*(int *)(DAT_180d95e30 + 0x50) < 0) || (*(char *)(lVar2 + 0x138 + DAT_180d95e30) == '\0'))
     || ((param_1 & 4) == 0)) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  uVar5 = (ulonglong)*(int *)(DAT_180d95e30 + 0x54);
  if (((*(int *)(DAT_180d95e30 + 0x54) < 0) || (*(char *)(uVar5 + 0x138 + DAT_180d95e30) == '\0'))
     || ((param_1 & 8) == 0)) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar3 == cVar1) {
    return 0;
  }
  if ((*(int *)(lVar4 + 0x174) == 0) && (*(char *)(lVar4 + 0x17d) != '\0')) {
    cVar3 = imgui_column_needs_scroll(lVar2,1);
    if (cVar3 != '\0') {
      fVar7 = *(float *)(lVar4 + 0x90);
      fVar6 = fVar7 - (*(float *)(lVar4 + 0x264) - *(float *)(lVar4 + 0x25c));
      *(float *)(lVar4 + 0x90) = fVar6;
      *(float *)(lVar4 + 0x11c) = (fVar7 + *(float *)(lVar4 + 0x11c)) - fVar6;
      return 0;
    }
    cVar3 = imgui_column_needs_scroll(uVar5 & 0xffffffff);
    if (cVar3 == '\0') {
      return 0;
    }
    fVar7 = *(float *)(lVar4 + 0x90);
    fVar6 = (*(float *)(lVar4 + 0x264) - *(float *)(lVar4 + 0x25c)) + fVar7;
    *(float *)(lVar4 + 0x90) = fVar6;
    *(float *)(lVar4 + 0x11c) = (fVar7 + *(float *)(lVar4 + 0x11c)) - fVar6;
    return 0;
  }
  fVar7 = 0.0;
  uVar8 = 0;
  fVar6 = ((*(float *)(lVar4 + 0x264) - *(float *)(lVar4 + 0x25c)) -
          *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(lVar4 + 0x2d8) * *(float *)(lVar4 + 0x2dc)
          ) + (*(float *)(lVar4 + 0x3dc) - *(float *)(lVar4 + 0x3d4));
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  lVar4 = DAT_180d95e30;
  cVar3 = imgui_column_needs_scroll(lVar2,1);
  if (cVar3 == '\0') {
    cVar3 = imgui_column_needs_scroll(uVar5 & 0xffffffff);
    if (cVar3 == '\0') goto LAB_180156061;
    uVar8 = 0;
    *(undefined4 *)(lVar4 + 0x1d2c) = 2;
    *(undefined4 *)(lVar4 + 0x1d34) = 3;
  }
  else {
    *(undefined4 *)(lVar4 + 0x1d2c) = 3;
    uVar8 = _UNK_180b28984;
    fVar6 = (float)((uint)fVar6 ^ DAT_180b28980);
    *(undefined4 *)(lVar4 + 0x1d34) = 2;
  }
  *(undefined4 *)(lVar4 + 0x1d24) = 0x30;
  fVar7 = fVar6;
LAB_180156061:
  return CONCAT44(uVar8,fVar7);
}




/* imgui_find_focusable_window @ 0x180156070 */

undefined8 imgui_find_focusable_window(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)param_1;
  if (-1 < param_1) {
    uVar3 = uVar2;
    do {
      if ((longlong)*(int *)(DAT_180d95e30 + 0x1ab0) <= (longlong)uVar2) {
        return 0;
      }
      if (uVar2 == (longlong)param_2) {
        return 0;
      }
      lVar1 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1ab8) + uVar2 * 8);
      if (((*(char *)(lVar1 + 0xaf) != '\0') && (lVar1 == *(longlong *)(lVar1 + 0x3a8))) &&
         ((*(uint *)(lVar1 + 0xc) & 0x80000) == 0)) {
        return *(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1ab8) + (longlong)(int)uVar3 * 8);
      }
      uVar3 = (ulonglong)(uint)((int)uVar3 + param_3);
      uVar2 = uVar2 + (longlong)param_3;
    } while (-1 < (longlong)uVar2);
  }
  return 0;
}




/* imgui_nav_move_focus_dir @ 0x180156100 */

void imgui_nav_move_focus_dir(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  lVar2 = DAT_180d95e30;
  if ((*(uint *)(*(longlong *)(DAT_180d95e30 + 0x1cd8) + 0xc) & 0x8000000) == 0) {
    iVar5 = *(int *)(DAT_180d95e30 + 0x1ab0) + -1;
    uVar7 = (ulonglong)iVar5;
    if (-1 < iVar5) {
      plVar4 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1ab8) + uVar7 * 8);
      uVar8 = uVar7;
      do {
        if (*plVar4 == *(longlong *)(DAT_180d95e30 + 0x1cd8)) goto LAB_180156168;
        uVar8 = (ulonglong)((int)uVar8 - 1);
        plVar4 = plVar4 + -1;
        uVar7 = uVar7 - 1;
      } while (-1 < (longlong)uVar7);
    }
    uVar8 = 0xffffffff;
LAB_180156168:
    iVar6 = (int)uVar8 + param_1;
    if (-1 < iVar6) {
      lVar3 = (longlong)iVar6;
      do {
        if ((*(int *)(DAT_180d95e30 + 0x1ab0) <= lVar3) || (lVar3 == -0x7fffffff)) break;
        lVar1 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1ab8) + lVar3 * 8);
        if ((*(char *)(lVar1 + 0xaf) != '\0') &&
           ((lVar1 == *(longlong *)(lVar1 + 0x3a8) && ((*(uint *)(lVar1 + 0xc) & 0x80000) == 0)))) {
          lVar3 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1ab8) + (longlong)iVar6 * 8);
          if (lVar3 != 0) goto LAB_1801561e4;
          break;
        }
        iVar6 = iVar6 + param_1;
        lVar3 = lVar3 + param_1;
      } while (-1 < lVar3);
    }
    if (-1 < param_1) {
      iVar5 = 0;
    }
    lVar3 = imgui_find_focusable_window(iVar5,uVar8 & 0xffffffff,param_1);
    if (lVar3 != 0) {
LAB_1801561e4:
      *(longlong *)(lVar2 + 0x1ce0) = lVar3;
      *(longlong *)(lVar2 + 0x1cd8) = lVar3;
    }
    *(undefined1 *)(lVar2 + 0x1cf8) = 0;
  }
  return;
}




/* imgui_update_nav_focus @ 0x180156210 */

void imgui_update_nav_focus(void)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  char cVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  
  lVar2 = DAT_180d95e30;
  lVar11 = 0;
  bVar1 = false;
  lVar12 = 0;
  if (0 < *(int *)(DAT_180d95e30 + 0x1bb0)) {
    lVar9 = (longlong)*(int *)(DAT_180d95e30 + 0x1bb0) + -1;
    plVar13 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + 8 + lVar9 * 0x30);
    do {
      if ((*plVar13 != 0) && ((*(uint *)(*plVar13 + 0xc) & 0x8000000) != 0)) {
        *(undefined8 *)(DAT_180d95e30 + 0x1cd8) = 0;
        return;
      }
      plVar13 = plVar13 + -6;
      lVar9 = lVar9 + -1;
    } while (-1 < lVar9);
  }
  if ((*(longlong *)(DAT_180d95e30 + 0x1ce0) != 0) && (*(longlong *)(DAT_180d95e30 + 0x1cd8) == 0))
  {
    pfVar6 = (float *)(DAT_180d95e30 + 0x1dc8);
    fVar15 = *(float *)(DAT_180d95e30 + 0x1cf4) - *(float *)(DAT_180d95e30 + 0x18) * DAT_180b27244;
    if (fVar15 <= 0.0) {
      fVar15 = 0.0;
    }
    *(float *)(DAT_180d95e30 + 0x1cf4) = fVar15;
    if ((*pfVar6 <= 0.0) && (fVar15 <= 0.0)) {
      *(undefined8 *)(lVar2 + 0x1ce0) = 0;
    }
  }
  if (*(longlong *)(lVar2 + 0x1cd8) == 0) {
    if (0.0 <= *(float *)(lVar2 + 0x1494)) {
      if (*(float *)(lVar2 + 0x1494) != 0.0) goto LAB_18015631d;
      cVar14 = '\x01';
    }
    else {
      cVar14 = '\0';
    }
LAB_180156325:
    if ((*(char *)(lVar2 + 0x134) == '\0') || (*(int *)(lVar2 + 0x3c) < 0)) goto LAB_18015634a;
    bVar4 = 1;
    cVar3 = imgui_column_needs_scroll();
    if ((cVar3 == '\0') || ((*(byte *)(lVar2 + 8) & bVar4) == 0)) goto LAB_18015634a;
  }
  else {
LAB_18015631d:
    cVar14 = '\0';
    if (*(longlong *)(lVar2 + 0x1cd8) == 0) goto LAB_180156325;
LAB_18015634a:
    bVar4 = 0;
  }
  if (((cVar14 != '\0') || (bVar4 != 0)) &&
     ((lVar9 = *(longlong *)(lVar2 + 0x1c98), lVar9 != 0 ||
      (lVar9 = imgui_find_focusable_window(*(int *)(lVar2 + 0x1ab0) + -1,0x80000001,0xffffffff), lVar9 != 0)))) {
    *(longlong *)(lVar2 + 0x1ce0) = lVar9;
    *(longlong *)(lVar2 + 0x1cd8) = lVar9;
    *(byte *)(lVar2 + 0x1cf8) = bVar4 ^ 1;
    *(uint *)(lVar2 + 0x1cc0) = (bVar4 ^ 1) + 3;
    *(undefined8 *)(lVar2 + 0x1cf0) = 0;
  }
  fVar15 = DAT_180b26e1c;
  fVar17 = *(float *)(lVar2 + 0x18) + *(float *)(lVar2 + 0x1cf0);
  *(float *)(lVar2 + 0x1cf0) = fVar17;
  lVar9 = lVar11;
  if ((*(longlong *)(lVar2 + 0x1cd8) != 0) && (lVar9 = lVar12, *(int *)(lVar2 + 0x1cc0) == 4)) {
    fVar17 = (fVar17 - DAT_180b26ad8) * DAT_180b272bc;
    if (0.0 <= fVar17) {
      if (fVar15 <= fVar17) {
        fVar17 = fVar15;
      }
    }
    else {
      fVar17 = 0.0;
    }
    if (fVar17 <= *(float *)(lVar2 + 0x1cf4)) {
      fVar17 = *(float *)(lVar2 + 0x1cf4);
    }
    *(float *)(lVar2 + 0x1cf4) = fVar17;
    fVar18 = *(float *)(lVar2 + 0x14b8);
    if (0.0 <= fVar18) {
      iVar5 = imgui_calc_scroll_lines(fVar18,fVar18 - *(float *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0x90),
                            *(float *)(lVar2 + 0x94) + *(float *)(lVar2 + 0x94));
      fVar18 = (float)iVar5;
    }
    else {
      fVar18 = 0.0;
    }
    fVar16 = *(float *)(lVar2 + 0x14bc);
    if (0.0 <= fVar16) {
      iVar5 = imgui_calc_scroll_lines(fVar16,fVar16 - *(float *)(lVar2 + 0x18),*(undefined4 *)(lVar2 + 0x90),
                            *(float *)(lVar2 + 0x94) + *(float *)(lVar2 + 0x94));
      fVar16 = (float)iVar5;
    }
    else {
      fVar16 = 0.0;
    }
    if (0.0 < fVar18 != 0.0 < fVar16) {
      imgui_nav_move_focus_dir();
      *(undefined4 *)(lVar2 + 0x1cf4) = 0x3f800000;
      fVar17 = fVar15;
    }
    if (*(float *)(lVar2 + 0x344) <= 0.0) {
      bVar4 = fVar17 < fVar15 & *(byte *)(lVar2 + 0x1cf8);
      *(byte *)(lVar2 + 0x1cf8) = bVar4;
      if ((bVar4 == 0) || (*(longlong *)(lVar2 + 0x1c98) == 0)) {
        if (bVar4 == 0) {
          lVar12 = *(longlong *)(lVar2 + 0x1cd8);
        }
      }
      else {
        bVar1 = true;
        lVar12 = lVar11;
      }
      *(undefined8 *)(lVar2 + 0x1cd8) = 0;
      lVar9 = lVar12;
    }
  }
  lVar12 = *(longlong *)(lVar2 + 0x1cd8);
  if ((lVar12 != 0) && (*(int *)(lVar2 + 0x1cc0) == 3)) {
    fVar17 = (*(float *)(lVar2 + 0x1cf0) - DAT_180b26ad8) * DAT_180b272bc;
    if (0.0 <= fVar17) {
      if (fVar15 <= fVar17) {
        fVar17 = fVar15;
      }
    }
    else {
      fVar17 = 0.0;
    }
    if (fVar17 <= *(float *)(lVar2 + 0x1cf4)) {
      fVar17 = *(float *)(lVar2 + 0x1cf4);
    }
    *(float *)(lVar2 + 0x1cf4) = fVar17;
    if (*(int *)(lVar2 + 0x3c) < 0) {
      cVar14 = '\0';
    }
    else {
      cVar14 = imgui_column_needs_scroll(*(int *)(lVar2 + 0x3c),1);
    }
    if (cVar14 != '\0') {
      imgui_nav_move_focus_dir();
      lVar12 = *(longlong *)(lVar2 + 0x1cd8);
    }
    if (*(char *)(lVar2 + 0x134) == '\0') {
      lVar9 = lVar12;
    }
  }
  if ((0.0 <= *(float *)(lVar2 + 0x14c8)) && (*(float *)(lVar2 + 0x14c8) == 0.0)) {
    *(undefined1 *)(lVar2 + 0x1cf8) = 1;
  }
  if ((((*(int *)(lVar2 + 0x1b2c) == 0) || (*(char *)(lVar2 + 0x1b3d) != '\0')) &&
      (*(char *)(lVar2 + 0x1cf8) != '\0')) &&
     ((*(float *)(lVar2 + 0x14c8) < 0.0 &&
      (0.0 < *(float *)(lVar2 + 0x151c) || *(float *)(lVar2 + 0x151c) == 0.0)))) {
    if ((*(float *)(lVar2 + 0x118) <= DAT_180b277a4 && DAT_180b277a4 != *(float *)(lVar2 + 0x118))
       || (*(float *)(lVar2 + 0x11c) <= DAT_180b277a4 && DAT_180b277a4 != *(float *)(lVar2 + 0x11c))
       ) {
      cVar14 = '\0';
    }
    else {
      cVar14 = '\x01';
    }
    pfVar6 = (float *)(lVar2 + 0x3b4);
    if (pfVar6 == (float *)0x0) {
      pfVar6 = (float *)(lVar2 + 0x118);
    }
    if ((*pfVar6 <= DAT_180b277a4 && DAT_180b277a4 != *pfVar6) ||
       (pfVar6[1] <= DAT_180b277a4 && DAT_180b277a4 != pfVar6[1])) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    if (cVar14 == cVar3) {
      bVar1 = true;
    }
  }
  if ((lVar12 != 0) && ((*(byte *)(lVar12 + 0xc) & 4) == 0)) {
    if (*(int *)(lVar2 + 0x1cc0) == 3) {
      if (*(char *)(lVar2 + 0x135) == '\0') {
        uVar10 = 1;
        puVar8 = local_res8;
LAB_18015669e:
        pfVar6 = (float *)imgui_get_nav_axis_delta(puVar8,uVar10,0,0,0);
        fVar15 = pfVar6[1];
        if ((*pfVar6 != 0.0) || (fVar15 != 0.0)) {
          fVar17 = *(float *)(lVar2 + 0xbc);
          if (*(float *)(lVar2 + 0xb8) <= *(float *)(lVar2 + 0xbc)) {
            fVar17 = *(float *)(lVar2 + 0xb8);
          }
          lVar12 = *(longlong *)(lVar12 + 0x3a0);
          fVar17 = (float)(int)(fVar17 * *(float *)(lVar2 + 0x18) * DAT_180b27470);
          *(float *)(lVar12 + 0x40) = *pfVar6 * fVar17 + *(float *)(lVar12 + 0x40);
          *(float *)(lVar12 + 0x44) = fVar15 * fVar17 + *(float *)(lVar12 + 0x44);
          *(undefined1 *)(lVar2 + 0x1d07) = 1;
          if (((*(uint *)(*(longlong *)(lVar2 + 0x1cd8) + 0xc) & 0x100) == 0) &&
             (*(float *)(lVar2 + 0x2e04) <= 0.0)) {
            *(undefined4 *)(lVar2 + 0x2e04) = *(undefined4 *)(lVar2 + 0x1c);
          }
        }
      }
    }
    else if (*(int *)(lVar2 + 0x1cc0) == 4) {
      uVar10 = 4;
      puVar8 = local_res10;
      goto LAB_18015669e;
    }
  }
  if (lVar9 == 0) goto LAB_1801567ca;
  lVar12 = *(longlong *)(lVar2 + 0x1c98);
  if (lVar12 == 0) {
LAB_180156762:
    *(undefined2 *)(lVar2 + 0x1d06) = 0x100;
    if (*(longlong *)(lVar9 + 0x3c0) != 0) {
      lVar9 = *(longlong *)(lVar9 + 0x3c0);
    }
    imgui_close_popups_to_owner(lVar9);
    imgui_focus_window(lVar9);
    if (*(int *)(lVar9 + 0x3c8) == 0) {
      imgui_close_menu_sub(lVar9,0);
    }
    if (*(int *)(lVar9 + 0x174) == 2) {
      *(undefined4 *)(lVar2 + 0x1cfc) = 1;
    }
    if ((*(longlong *)(lVar9 + 0x28) != lVar11) && (*(code **)(lVar2 + 0x1578) != (code *)0x0)) {
      (**(code **)(lVar2 + 0x1578))();
    }
  }
  else if (lVar9 != *(longlong *)(lVar12 + 0x3a8)) {
    lVar11 = *(longlong *)(lVar12 + 0x28);
    goto LAB_180156762;
  }
  *(undefined8 *)(lVar2 + 0x1cd8) = 0;
LAB_1801567ca:
  if ((bVar1) && (lVar12 = *(longlong *)(lVar2 + 0x1c98), lVar12 != 0)) {
    plVar13 = (longlong *)(lVar12 + 0x398);
    lVar11 = *plVar13;
    lVar9 = lVar12;
    while (((lVar11 != 0 && ((*(byte *)(lVar9 + 0x174) & 2) == 0)) &&
           ((*(uint *)(lVar9 + 0xc) & 0x15000000) == 0x1000000))) {
      lVar9 = *plVar13;
      plVar13 = (longlong *)(lVar9 + 0x398);
      lVar11 = *plVar13;
    }
    if (lVar9 != lVar12) {
      imgui_focus_window(lVar9);
      *(longlong *)(lVar9 + 0x3c0) = lVar12;
      lVar12 = *(longlong *)(lVar2 + 0x1c98);
    }
    *(undefined2 *)(lVar2 + 0x1d06) = 0x100;
    if ((*(byte *)(lVar12 + 0x174) & 2) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(lVar2 + 0x1cfc) ^ 1;
      if ((uVar7 == 1) && (*(longlong *)(lVar9 + 0x410) == 0)) {
        *(undefined4 *)(lVar12 + 0x3cc) = 0;
      }
    }
    imgui_set_current_menu_sub(uVar7);
  }
  return;
}




/* imgui_render_window_list @ 0x180156890 */

void imgui_render_window_list(void)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *_Str1;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar3 = DAT_180d95e30;
  if (DAT_180b26a90 < *(float *)(DAT_180d95e30 + 0x1cf0) ||
      DAT_180b26a90 == *(float *)(DAT_180d95e30 + 0x1cf0)) {
    if (*(longlong *)(DAT_180d95e30 + 0x1ce8) == 0) {
      uVar5 = imgui_compute_window_id("###NavWindowingList");
      *(undefined8 *)(lVar3 + 0x1ce8) = uVar5;
    }
    lVar9 = **(longlong **)(lVar3 + 0x1c70);
    fVar13 = *(float *)(lVar9 + 0x14);
    fVar11 = *(float *)(lVar9 + 0x10) * DAT_180b26ad8;
    *(undefined4 *)(lVar3 + 0x1be0) = 1;
    fVar13 = fVar13 * DAT_180b26ad8;
    *(undefined8 *)(lVar3 + 0x1c28) = 0;
    *(undefined8 *)(lVar3 + 0x1c30) = 0;
    *(float *)(lVar3 + 0x1c18) = fVar11;
    *(float *)(lVar3 + 0x1c1c) = fVar13;
    *(undefined4 *)(lVar3 + 0x1c20) = 0x7f7fffff;
    *(undefined4 *)(lVar3 + 0x1c24) = 0x7f7fffff;
    fVar12 = *(float *)(lVar9 + 0x14) * DAT_180b26c6c;
    fVar14 = *(float *)(lVar9 + 0x10) * DAT_180b26c6c;
    fVar13 = *(float *)(lVar9 + 0xc);
    uStack_2c = 0x7f7fffff;
    local_38 = 1;
    fVar11 = *(float *)(lVar9 + 8);
    *(undefined4 *)(lVar3 + 0x1bfc) = 0x3f000000;
    *(float *)(lVar3 + 0x1bf8) = fVar12 + fVar13;
    *(undefined4 *)(lVar3 + 0x1c00) = 0x3f000000;
    *(undefined4 *)(lVar3 + 0x1bd0) = 1;
    *(float *)(lVar3 + 0x1bf4) = fVar14 + fVar11;
    *(undefined1 *)(lVar3 + 0x1c14) = 1;
    fVar13 = *(float *)(lVar3 + 0x162c);
    fVar11 = *(float *)(lVar3 + 0x1630);
    uStack_34 = *(undefined4 *)(lVar3 + 0x162c);
    uStack_30 = *(undefined4 *)(lVar3 + 0x1630);
    vector_push_back_12(lVar3 + 0x1b90,&local_38);
    *(float *)(lVar3 + 0x162c) = fVar13 + fVar13;
    *(float *)(lVar3 + 0x1630) = fVar11 + fVar11;
    imgui_render_window_buttons("###NavWindowingList",0,0xc1347);
    iVar4 = *(int *)(lVar3 + 0x1ab0) + -1;
    lVar9 = (longlong)iVar4;
    if (-1 < iVar4) {
      do {
        puVar2 = *(undefined8 **)(*(longlong *)(lVar3 + 0x1ab8) + lVar9 * 8);
        if (((*(char *)((longlong)puVar2 + 0xaf) != '\0') && (puVar2 == (undefined8 *)puVar2[0x75]))
           && (uVar1 = *(uint *)((longlong)puVar2 + 0xc), (uVar1 >> 0x13 & 1) == 0)) {
          _Str1 = (char *)*puVar2;
          pcVar6 = _Str1;
          if (_Str1 == (char *)0xffffffffffffffff) {
LAB_180156aa1:
            if ((uVar1 >> 0x1a & 1) == 0) {
              if (((uVar1 >> 10 & 1) == 0) || (iVar4 = strcmp(_Str1,"##MainMenuBar"), iVar4 != 0)) {
                _Str1 = "(Dock node)";
                if (puVar2[0x82] == 0) {
                  _Str1 = "(Untitled)";
                }
              }
              else {
                _Str1 = "(Main menu bar)";
              }
            }
            else {
              _Str1 = "(Popup)";
            }
          }
          else {
            do {
              if ((*pcVar6 == '\0') || ((*pcVar6 == '#' && (pcVar6[1] == '#')))) break;
              pcVar6 = pcVar6 + 1;
            } while (pcVar6 != (char *)0xffffffffffffffff);
            if (_Str1 == pcVar6) goto LAB_180156aa1;
          }
          local_res8 = 0;
          imgui_selectable_ex(_Str1,*(undefined8 **)(lVar3 + 0x1cd8) == puVar2,0,&local_res8);
        }
        lVar9 = lVar9 + -1;
      } while (-1 < lVar9);
    }
    imgui_end_window();
    lVar9 = DAT_180d95e30;
    lVar7 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
    lVar3 = *(longlong *)(DAT_180d95e30 + 0x1b98);
    lVar8 = (longlong)*(int *)(lVar3 + -0xc + lVar7 * 0xc);
    uVar10 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar8 * 0xc);
    if (*(int *)(&DAT_180a6eba0 + lVar8 * 0xc) == 4) {
      if (*(int *)(&DAT_180a6eba4 + lVar8 * 0xc) == 1) {
        *(undefined4 *)(uVar10 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar3 + -8 + lVar7 * 0xc)
        ;
        *(int *)(lVar9 + 0x1b90) = *(int *)(lVar9 + 0x1b90) + -1;
        return;
      }
      if (*(int *)(&DAT_180a6eba4 + lVar8 * 0xc) == 2) {
        *(undefined4 *)(uVar10 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar3 + -8 + lVar7 * 0xc)
        ;
        *(undefined4 *)(uVar10 + 0x162c + lVar9) = *(undefined4 *)(lVar3 + -4 + lVar7 * 0xc);
      }
    }
    *(int *)(lVar9 + 0x1b90) = *(int *)(lVar9 + 0x1b90) + -1;
  }
  return;
}




/* imgui_columns_next @ 0x180156bb0 */

void imgui_columns_next(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  
  lVar2 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x1af8);
  if ((*(char *)(lVar1 + 0xb4) == '\0') && (*(longlong *)(lVar1 + 0x210) != 0)) {
    imgui_pop_column_widths();
    end_overlay_draw();
    lVar4 = *(longlong *)(lVar1 + 0x210);
    uVar5 = 0;
    fVar6 = *(float *)(lVar1 + 0x104);
    if (*(float *)(lVar1 + 0x104) <= *(float *)(lVar4 + 0x20)) {
      fVar6 = *(float *)(lVar4 + 0x20);
    }
    iVar3 = *(int *)(lVar4 + 0xc) + 1;
    *(int *)(lVar4 + 0xc) = iVar3;
    *(float *)(lVar4 + 0x20) = fVar6;
    if (iVar3 < *(int *)(lVar4 + 0x10)) {
      fVar6 = (float)imgui_get_column_offset();
      *(float *)(lVar1 + 0x20c) = (fVar6 - *(float *)(lVar1 + 0x204)) + *(float *)(lVar2 + 0x166c);
      FUN_1802d3f40(*(undefined8 *)(lVar1 + 0x2e8),*(undefined4 *)(lVar4 + 0xc));
    }
    else {
      *(undefined4 *)(lVar1 + 0x20c) = 0;
      FUN_1802d3f40(*(undefined8 *)(lVar1 + 0x2e8),0);
      *(undefined4 *)(lVar4 + 0x1c) = *(undefined4 *)(lVar4 + 0x20);
      *(int *)(lVar4 + 0xc) = (int)uVar5;
    }
    *(float *)(lVar1 + 0x100) =
         (float)(int)(*(float *)(lVar1 + 0x204) + *(float *)(lVar1 + 0x40) +
                     *(float *)(lVar1 + 0x20c));
    *(undefined4 *)(lVar1 + 0x104) = *(undefined4 *)(lVar4 + 0x1c);
    *(undefined8 *)(lVar1 + 0x120) = uVar5;
    *(int *)(lVar1 + 0x128) = (int)uVar5;
    imgui_columns_update_clip_rect();
    lVar1 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x210);
    imgui_set_column_width((*(float *)(((longlong)*(int *)(lVar1 + 0xc) + 1) * 0x1c +
                             *(longlong *)(lVar1 + 0x38)) -
                  *(float *)((longlong)*(int *)(lVar1 + 0xc) * 0x1c + *(longlong *)(lVar1 + 0x38)))
                  * (*(float *)(lVar1 + 0x18) - *(float *)(lVar1 + 0x14)) * DAT_180b26cc8);
  }
  return;
}




/* imgui_get_column_offset @ 0x180156d20 */

float imgui_get_column_offset(int param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x210);
  if (param_1 < 0) {
    param_1 = *(int *)(lVar1 + 0xc);
  }
  return (*(float *)(lVar1 + 0x18) - *(float *)(lVar1 + 0x14)) *
         *(float *)((longlong)param_1 * 0x1c + *(longlong *)(lVar1 + 0x38)) +
         *(float *)(lVar1 + 0x14);
}




/* imgui_set_column_offset @ 0x180156d60 */

void imgui_set_column_offset(int param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar4 = DAT_180d95e30;
  while( true ) {
    lVar1 = *(longlong *)(*(longlong *)(lVar4 + 0x1af8) + 0x210);
    if (param_1 < 0) {
      param_1 = *(int *)(lVar1 + 0xc);
    }
    if (((*(uint *)(lVar1 + 4) & 4) == 0) && (param_1 < *(int *)(lVar1 + 0x10) + -1)) {
      bVar3 = true;
      iVar5 = param_1;
      if (param_1 < 0) {
        iVar5 = *(int *)(lVar1 + 0xc);
      }
      lVar2 = *(longlong *)(lVar1 + 0x38);
      lVar7 = ((longlong)iVar5 + 1) * 0x1c;
      lVar6 = (longlong)iVar5 * 0x1c;
      if (*(char *)(lVar1 + 9) == '\0') {
        fVar8 = *(float *)(lVar7 + lVar2) - *(float *)(lVar6 + lVar2);
      }
      else {
        fVar8 = *(float *)(lVar7 + 4 + lVar2) - *(float *)(lVar6 + 4 + lVar2);
      }
      fVar10 = *(float *)(lVar1 + 0x18);
      fVar8 = (fVar10 - *(float *)(lVar1 + 0x14)) * fVar8;
    }
    else {
      fVar10 = *(float *)(lVar1 + 0x18);
      bVar3 = false;
      fVar8 = 0.0;
    }
    if (((*(uint *)(lVar1 + 4) & 8) == 0) &&
       (fVar9 = fVar10 - (float)(*(int *)(lVar1 + 0x10) - param_1) * *(float *)(lVar4 + 0x1688),
       fVar9 <= param_2)) {
      param_2 = fVar9;
    }
    *(float *)((longlong)param_1 * 0x1c + *(longlong *)(lVar1 + 0x38)) =
         (param_2 - *(float *)(lVar1 + 0x14)) / (fVar10 - *(float *)(lVar1 + 0x14));
    if (!bVar3) break;
    param_1 = param_1 + 1;
    fVar10 = *(float *)(lVar4 + 0x1688);
    if (*(float *)(lVar4 + 0x1688) <= fVar8) {
      fVar10 = fVar8;
    }
    param_2 = param_2 + fVar10;
  }
  return;
}




/* imgui_columns_update_clip_rect @ 0x180156e80 */

void imgui_columns_update_clip_rect(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x210);
  lVar5 = (longlong)*(int *)(lVar2 + 0xc) * 0x1c + *(longlong *)(lVar2 + 0x38);
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar4 + 0x1af8);
  FUN_1802d3920(*(undefined8 *)(lVar2 + 0x2e8),*(undefined8 *)(lVar5 + 0xc),
                *(undefined8 *)(lVar5 + 0x14),0);
  puVar1 = (undefined8 *)
           (*(longlong *)(*(longlong *)(lVar2 + 0x2e8) + 0x68) + -0x10 +
           (longlong)*(int *)(*(longlong *)(lVar2 + 0x2e8) + 0x60) * 0x10);
  uVar3 = puVar1[1];
  *(undefined8 *)(lVar2 + 0x228) = *puVar1;
  *(undefined8 *)(lVar2 + 0x230) = uVar3;
  return;
}




/* imgui_columns_storage_get_or_create @ 0x180156f00 */

int * imgui_columns_storage_get_or_create(longlong param_1,int param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int *piVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  ushort uStack_46;
  uint uStack_24;
  
  uVar5 = 0;
  lVar8 = (longlong)*(int *)(param_1 + 0x2c8);
  if (0 < lVar8) {
    piVar4 = *(int **)(param_1 + 0x2d0);
    param_3 = uVar5;
    do {
      if (*piVar4 == param_2) {
        return *(int **)(param_1 + 0x2d0) + (longlong)(int)uVar5 * 0x10;
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
      param_3 = param_3 + 1;
      piVar4 = piVar4 + 0x10;
    } while ((longlong)param_3 < lVar8);
  }
  iVar2 = *(int *)(param_1 + 0x2cc);
  if (*(int *)(param_1 + 0x2c8) == iVar2) {
    iVar7 = *(int *)(param_1 + 0x2c8) + 1;
    if (iVar2 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar2 / 2 + iVar2;
    }
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    if (iVar2 < iVar7) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar7 << 6,DAT_180d95e38,param_3,lVar8,
                                   0xfffffffffffffffe);
      if (*(void **)(param_1 + 0x2d0) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 0x2d0),(longlong)*(int *)(param_1 + 0x2c8) << 6);
        lVar8 = *(longlong *)(param_1 + 0x2d0);
        if ((lVar8 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar8,DAT_180d95e38);
      }
      *(void **)(param_1 + 0x2d0) = _Dst;
      *(int *)(param_1 + 0x2cc) = iVar7;
    }
  }
  lVar6 = (longlong)*(int *)(param_1 + 0x2c8) * 0x40;
  lVar8 = *(longlong *)(param_1 + 0x2d0);
  *(undefined8 *)(lVar6 + lVar8) = 0;
  ((undefined8 *)(lVar6 + lVar8))[1] = (ulonglong)uStack_46 << 0x10;
  puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar8);
  *puVar1 = 1;
  puVar1[1] = 0;
  puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar8);
  *puVar1 = 0;
  puVar1[1] = (ulonglong)uStack_24 << 0x20;
  puVar1 = (undefined8 *)(lVar6 + 0x30 + lVar8);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(int *)(param_1 + 0x2c8) = *(int *)(param_1 + 0x2c8) + 1;
  piVar4 = (int *)(*(longlong *)(param_1 + 0x2d0) + -0x40 +
                  (longlong)*(int *)(param_1 + 0x2c8) * 0x40);
  *piVar4 = param_2;
  return piVar4;
}




/* imgui_columns @ 0x1801570c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_columns(char *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  char *pcVar17;
  ulonglong uVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  lVar10 = DAT_180d95e30;
  uVar22 = 0;
  iVar13 = param_2;
  if (param_1 != (char *)0x0) {
    iVar13 = 0;
  }
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar8 = *(longlong *)(lVar10 + 0x1af8);
  imgui_push_id_crc_int(iVar13 + 0x11223347);
  pcVar17 = "columns";
  if (param_1 != (char *)0x0) {
    pcVar17 = param_1;
  }
  iVar13 = imgui_hash_str(pcVar17,0,
                         *(undefined4 *)
                          (*(longlong *)(lVar8 + 0x220) + -4 + (longlong)*(int *)(lVar8 + 0x218) * 4
                          ));
  lVar16 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar13) {
    *(int *)(DAT_180d95e30 + 0x1b34) = iVar13;
  }
  if (*(int *)(lVar16 + 0x1b30) == iVar13) {
    *(undefined1 *)(lVar16 + 0x1b3f) = 1;
  }
  piVar1 = (int *)(*(longlong *)(lVar16 + 0x1af8) + 0x218);
  *piVar1 = *piVar1 + -1;
  lVar16 = imgui_columns_storage_get_or_create(lVar8);
  *(undefined4 *)(lVar16 + 0xc) = 0;
  *(int *)(lVar16 + 0x10) = param_2;
  *(undefined4 *)(lVar16 + 4) = param_3;
  fVar25 = *(float *)(lVar8 + 0x68);
  *(longlong *)(lVar8 + 0x210) = lVar16;
  fVar6 = DAT_180b26e1c;
  if (fVar25 == 0.0) {
    fVar25 = *(float *)(lVar8 + 0x260) - *(float *)(lVar8 + 0x40);
  }
  fVar24 = *(float *)(lVar8 + 0x204) - *(float *)(lVar10 + 0x166c);
  *(float *)(lVar16 + 0x14) = fVar24;
  fVar24 = fVar24 + fVar6;
  fVar25 = fVar25 - *(float *)(lVar8 + 0x8c);
  if (fVar25 <= fVar24) {
    fVar25 = fVar24;
  }
  *(float *)(lVar16 + 0x18) = fVar25;
  *(undefined4 *)(lVar16 + 0x24) = *(undefined4 *)(lVar8 + 0x104);
  *(undefined4 *)(lVar16 + 0x28) = *(undefined4 *)(lVar8 + 0x118);
  uVar4 = *(undefined4 *)(lVar8 + 0x104);
  *(undefined4 *)(lVar16 + 0x20) = uVar4;
  *(undefined4 *)(lVar16 + 0x1c) = uVar4;
  *(undefined4 *)(lVar8 + 0x20c) = 0;
  *(float *)(lVar8 + 0x100) = (float)(int)(*(float *)(lVar8 + 0x40) + *(float *)(lVar8 + 0x204));
  iVar13 = *(int *)(lVar16 + 0x30);
  if ((iVar13 != 0) && (iVar13 != param_2 + 1)) {
    iVar13 = *(int *)(lVar16 + 0x34);
    if (iVar13 < 0) {
      uVar14 = iVar13 / 2 + iVar13;
      uVar18 = uVar22;
      if (0 < (int)uVar14) {
        uVar18 = (ulonglong)uVar14;
      }
      vector_reserve_28(lVar16 + 0x30,uVar18);
    }
    *(undefined4 *)(lVar16 + 0x30) = 0;
    iVar13 = 0;
  }
  *(bool *)(lVar16 + 8) = iVar13 == 0;
  if (iVar13 == 0) {
    iVar13 = param_2 + 1;
    vector_reserve_28(lVar16 + 0x30,iVar13);
    if (0 < iVar13) {
      iVar21 = *(int *)(lVar16 + 0x30);
      uVar18 = uVar22;
      do {
        lVar10 = _DAT_180b28b50;
        iVar15 = *(int *)(lVar16 + 0x34);
        uStack_58 = (undefined4)((ulonglong)_DAT_180b28b50 >> 0x20);
        uStack_54 = (undefined4)_UNK_180b28b58;
        uStack_50 = (undefined4)((ulonglong)_UNK_180b28b58 >> 0x20);
        iVar20 = (int)uVar18;
        if (iVar21 == iVar15) {
          if (iVar15 == 0) {
            iVar15 = 8;
          }
          else {
            iVar15 = iVar15 / 2 + iVar15;
          }
          iVar11 = iVar21 + 1;
          if (iVar21 + 1 < iVar15) {
            iVar11 = iVar15;
          }
          vector_reserve_28(lVar16 + 0x30,iVar11);
          iVar21 = *(int *)(lVar16 + 0x30);
        }
        lVar9 = *(longlong *)(lVar16 + 0x38);
        uVar14 = iVar20 + 1;
        uVar18 = (ulonglong)uVar14;
        lVar19 = (longlong)iVar21 * 0x1c;
        *(ulonglong *)(lVar19 + lVar9) = (ulonglong)(uint)((float)iVar20 * (fVar6 / (float)param_2))
        ;
        ((ulonglong *)(lVar19 + lVar9))[1] = lVar10 << 0x20;
        *(ulonglong *)(lVar19 + 0x10 + lVar9) = CONCAT44(uStack_54,uStack_58);
        *(undefined4 *)(lVar19 + 0x18 + lVar9) = uStack_50;
        *(int *)(lVar16 + 0x30) = *(int *)(lVar16 + 0x30) + 1;
        iVar21 = *(int *)(lVar16 + 0x30);
      } while ((int)uVar14 < iVar13);
    }
  }
  lVar10 = DAT_180d95e30;
  fVar7 = DAT_180b277e8;
  fVar24 = DAT_180b27598;
  fVar25 = DAT_180b26c6c;
  uVar18 = uVar22;
  if (0 < param_2) {
    do {
      iVar21 = (int)uVar22;
      lVar9 = *(longlong *)(lVar16 + 0x38);
      lVar19 = *(longlong *)(*(longlong *)(lVar10 + 0x1af8) + 0x210);
      iVar13 = iVar21;
      if (iVar21 < 0) {
        iVar13 = *(int *)(lVar19 + 0xc);
      }
      fVar27 = *(float *)(lVar19 + 0x14);
      uVar23 = iVar21 + 1;
      fVar26 = *(float *)(lVar19 + 0x18) - fVar27;
      fVar28 = *(float *)(lVar8 + 0x40) + fVar25;
      uVar14 = uVar23;
      if ((int)uVar23 < 0) {
        uVar14 = *(uint *)(lVar19 + 0xc);
      }
      uVar22 = (ulonglong)uVar23;
      fVar5 = *(float *)((longlong)(int)uVar14 * 0x1c + *(longlong *)(lVar19 + 0x38));
      pfVar2 = (float *)(uVar18 + 0xc + lVar9);
      *pfVar2 = (float)(int)((fVar26 * *(float *)((longlong)iVar13 * 0x1c +
                                                 *(longlong *)(lVar19 + 0x38)) + fVar27 + fVar28) -
                            fVar6);
      pfVar2[1] = fVar7;
      pfVar2[2] = (float)(int)((fVar26 * fVar5 + fVar27 + fVar28) - fVar6);
      pfVar2[3] = fVar24;
      fVar27 = *(float *)(uVar18 + 0x10 + lVar9);
      if (fVar27 <= *(float *)(lVar8 + 0x22c)) {
        fVar27 = *(float *)(lVar8 + 0x22c);
      }
      fVar26 = *(float *)(uVar18 + 0xc + lVar9);
      fVar28 = *(float *)(lVar8 + 0x228);
      if (*(float *)(lVar8 + 0x228) <= fVar26) {
        fVar28 = fVar26;
      }
      *(float *)(uVar18 + 0x10 + lVar9) = fVar27;
      *(float *)(uVar18 + 0xc + lVar9) = fVar28;
      fVar27 = *(float *)(uVar18 + 0x14 + lVar9);
      fVar26 = *(float *)(uVar18 + 0x18 + lVar9);
      if (*(float *)(lVar8 + 0x230) <= fVar27) {
        fVar27 = *(float *)(lVar8 + 0x230);
      }
      if (*(float *)(lVar8 + 0x234) <= fVar26) {
        fVar26 = *(float *)(lVar8 + 0x234);
      }
      *(float *)(uVar18 + 0x14 + lVar9) = fVar27;
      *(float *)(uVar18 + 0x18 + lVar9) = fVar26;
      uVar18 = uVar18 + 0x1c;
    } while ((int)uVar23 < param_2);
  }
  FUN_1802d3ad0(*(undefined8 *)(lVar8 + 0x2e8),*(undefined4 *)(lVar16 + 0x10));
  lVar8 = DAT_180d95e30;
  lVar10 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x210);
  lVar16 = (longlong)*(int *)(lVar10 + 0xc) * 0x1c + *(longlong *)(lVar10 + 0x38);
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar10 = *(longlong *)(lVar8 + 0x1af8);
  FUN_1802d3920(*(undefined8 *)(lVar10 + 0x2e8),*(undefined8 *)(lVar16 + 0xc),
                *(undefined8 *)(lVar16 + 0x14),0);
  lVar8 = DAT_180d95e30;
  puVar3 = (undefined8 *)
           (*(longlong *)(*(longlong *)(lVar10 + 0x2e8) + 0x68) + -0x10 +
           (longlong)*(int *)(*(longlong *)(lVar10 + 0x2e8) + 0x60) * 0x10);
  uVar12 = puVar3[1];
  *(undefined8 *)(lVar10 + 0x228) = *puVar3;
  *(undefined8 *)(lVar10 + 0x230) = uVar12;
  lVar10 = *(longlong *)(*(longlong *)(lVar8 + 0x1af8) + 0x210);
  fVar25 = *(float *)(lVar10 + 0x18);
  fVar6 = *(float *)(lVar10 + 0x14);
  fVar24 = *(float *)(((longlong)*(int *)(lVar10 + 0xc) + 1) * 0x1c + *(longlong *)(lVar10 + 0x38));
  fVar7 = *(float *)((longlong)*(int *)(lVar10 + 0xc) * 0x1c + *(longlong *)(lVar10 + 0x38));
  *(undefined1 *)(*(longlong *)(lVar8 + 0x1af8) + 0xb1) = 1;
  lVar10 = *(longlong *)(lVar8 + 0x1af8);
  fVar25 = (fVar24 - fVar7) * (fVar25 - fVar6) * DAT_180b26cc8;
  if (fVar25 == 0.0) {
    fVar25 = *(float *)(lVar10 + 0x284);
  }
  *(float *)(lVar10 + 0x1ac) = fVar25;
  vector_push_dword(lVar10 + 0x1c8);
  return;
}




/* imgui_end_columns @ 0x180157600 */

void imgui_end_columns(void)

{
  undefined4 *puVar1;
  float fVar2;
  longlong lVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char local_res8 [8];
  char local_res10 [8];
  undefined1 local_res18;
  float local_res20;
  float local_res24;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  
  lVar9 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar3 = *(longlong *)(lVar9 + 0x1af8);
  piVar4 = *(int **)(lVar3 + 0x210);
  imgui_pop_column_widths();
  end_overlay_draw();
  FUN_1802d3d40(*(undefined8 *)(lVar3 + 0x2e8));
  fVar17 = *(float *)(lVar3 + 0x104);
  if (*(float *)(lVar3 + 0x104) <= (float)piVar4[8]) {
    fVar17 = (float)piVar4[8];
  }
  piVar4[8] = (int)fVar17;
  *(float *)(lVar3 + 0x104) = fVar17;
  uVar5 = piVar4[1];
  if ((uVar5 & 0x10) == 0) {
    *(int *)(lVar3 + 0x118) = piVar4[10];
    uVar5 = piVar4[1];
  }
  fVar16 = DAT_180b2716c;
  fVar2 = DAT_180b26e1c;
  local_res18 = 0;
  if (((uVar5 & 1) == 0) && (*(char *)(lVar3 + 0xb4) == '\0')) {
    iVar10 = 1;
    fVar15 = (float)piVar4[9];
    iVar12 = -1;
    if (1 < piVar4[4]) {
      lVar14 = 0x1c;
      lVar11 = DAT_180d95e30;
      do {
        lVar7 = *(longlong *)(*(longlong *)(lVar11 + 0x1af8) + 0x210);
        iVar13 = iVar10;
        if (iVar10 < 0) {
          iVar13 = *(int *)(lVar7 + 0xc);
        }
        iVar8 = *piVar4 + iVar10;
        fVar18 = (*(float *)(lVar7 + 0x18) - *(float *)(lVar7 + 0x14)) *
                 *(float *)((longlong)iVar13 * 0x1c + *(longlong *)(lVar7 + 0x38)) +
                 *(float *)(lVar7 + 0x14) + *(float *)(lVar3 + 0x40);
        local_b8 = fVar18 + fVar16;
        local_c0 = fVar18 - fVar16;
        if (*(int *)(lVar11 + 0x1b2c) == iVar8) {
          *(int *)(lVar11 + 0x1b34) = iVar8;
        }
        if (*(int *)(lVar11 + 0x1b30) == iVar8) {
          *(undefined1 *)(lVar11 + 0x1b3f) = 1;
        }
        lVar7 = *(longlong *)(lVar11 + 0x1af8);
        local_bc = fVar15;
        local_b4 = fVar17;
        if (((((*(float *)(lVar7 + 0x22c) <= fVar17 && fVar17 != *(float *)(lVar7 + 0x22c)) &&
              (fVar15 < *(float *)(lVar7 + 0x234))) &&
             (*(float *)(lVar7 + 0x228) <= local_b8 && local_b8 != *(float *)(lVar7 + 0x228))) &&
            (local_c0 < *(float *)(lVar7 + 0x230))) ||
           (((iVar8 != 0 && (iVar8 == *(int *)(lVar11 + 0x1b2c))) ||
            (*(char *)(lVar11 + 0x2e38) != '\0')))) {
          local_res10[0] = '\0';
          local_res8[0] = '\0';
          if ((((*(byte *)(piVar4 + 1) & 2) == 0) &&
              ((FUN_1801317a0(&local_c0,iVar8,local_res10,local_res8,0), local_res10[0] != '\0' ||
               (local_res8[0] != '\0')))) &&
             (*(undefined4 *)(lVar9 + 0x1dcc) = 4, local_res8[0] != '\0')) {
            lVar7 = 0x1d;
            iVar13 = iVar10;
            if ((*(byte *)(*(longlong *)(piVar4 + 0xe) + 8 + lVar14) & 2) != 0) {
              iVar13 = iVar12;
            }
          }
          else {
            lVar7 = (ulonglong)(local_res10[0] != '\0') + 0x1b;
            iVar13 = iVar12;
          }
          puVar1 = (undefined4 *)(lVar11 + 0x1628 + (lVar7 + 10) * 0x10);
          local_b0 = *puVar1;
          uStack_ac = puVar1[1];
          uStack_a8 = puVar1[2];
          fStack_a4 = (float)puVar1[3] * *(float *)(lVar11 + 0x1628);
          local_res20 = (float)(int)fVar18;
          local_res24 = *(float *)(lVar3 + 0x234);
          if (fVar17 <= *(float *)(lVar3 + 0x234)) {
            local_res24 = fVar17;
          }
          local_c4 = fVar15 + fVar2;
          if (local_c4 <= *(float *)(lVar3 + 0x22c)) {
            local_c4 = *(float *)(lVar3 + 0x22c);
          }
          local_c8 = local_res20;
          uVar6 = color_pack_u32(&local_b0);
          FUN_1802d5ac0(*(undefined8 *)(lVar3 + 0x2e8),&local_c8,&local_res20,uVar6,fVar2);
          lVar11 = DAT_180d95e30;
          iVar12 = iVar13;
        }
        iVar10 = iVar10 + 1;
        lVar14 = lVar14 + 0x1c;
      } while (iVar10 < piVar4[4]);
      if (iVar12 != -1) {
        if ((*(char *)((longlong)piVar4 + 9) == '\0') && (iVar10 = 0, 0 < piVar4[4] + 1)) {
          lVar9 = 0;
          do {
            iVar10 = iVar10 + 1;
            *(undefined4 *)(lVar9 + 4 + *(longlong *)(piVar4 + 0xe)) =
                 *(undefined4 *)(lVar9 + *(longlong *)(piVar4 + 0xe));
            lVar9 = lVar9 + 0x1c;
          } while (iVar10 < piVar4[4] + 1);
        }
        *(undefined1 *)((longlong)piVar4 + 9) = 1;
        iVar10 = iVar12 + -1;
        local_res18 = 1;
        lVar9 = *(longlong *)(*(longlong *)(lVar11 + 0x1af8) + 0x210);
        fVar17 = ((*(float *)(lVar11 + 0x118) - *(float *)(lVar11 + 0x1b48)) + fVar16) -
                 *(float *)(*(longlong *)(lVar11 + 0x1af8) + 0x40);
        if (iVar10 < 0) {
          iVar10 = *(int *)(lVar9 + 0xc);
        }
        fVar2 = *(float *)(lVar9 + 0x14);
        lVar14 = *(longlong *)(lVar9 + 0x38);
        fVar15 = *(float *)(lVar9 + 0x18) - fVar2;
        fVar16 = fVar15 * *(float *)((longlong)iVar10 * 0x1c + lVar14) + fVar2 +
                 *(float *)(lVar11 + 0x1688);
        if (fVar16 <= fVar17) {
          fVar16 = fVar17;
        }
        if ((*(byte *)(piVar4 + 1) & 4) != 0) {
          iVar10 = iVar12 + 1;
          if (iVar10 < 0) {
            iVar10 = *(int *)(lVar9 + 0xc);
          }
          lVar9 = (longlong)iVar10 * 0x1c;
          fVar17 = (fVar15 * *(float *)(lVar9 + lVar14) + fVar2) - *(float *)(lVar11 + 0x1688);
          if (fVar17 <= fVar16) {
            fVar16 = fVar17;
          }
        }
        imgui_set_column_offset(iVar12,lVar9,lVar14,fVar16);
      }
    }
  }
  *(undefined1 *)((longlong)piVar4 + 9) = local_res18;
  *(undefined8 *)(lVar3 + 0x210) = 0;
  *(undefined4 *)(lVar3 + 0x20c) = 0;
  *(float *)(lVar3 + 0x100) = (float)(int)(*(float *)(lVar3 + 0x204) + *(float *)(lVar3 + 0x40));
  return;
}




/* imgui_columns_set @ 0x180157a90 */

void imgui_columns_set(int param_1,undefined8 param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = DAT_180d95e30;
  uVar2 = param_3 & 0xff ^ 1;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x1af8) + 0x210);
  if (lVar1 != 0) {
    if ((*(int *)(lVar1 + 0x10) == param_1) && (*(uint *)(lVar1 + 4) == uVar2)) {
      return;
    }
    imgui_end_columns();
  }
  if (param_1 != 1) {
    imgui_columns(param_2,param_1,uVar2);
  }
  return;
}




/* imgui_drag_preview_window_reset @ 0x180157b10 */

void imgui_drag_preview_window_reset(void)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = DAT_180d95e30;
  *(undefined1 *)(DAT_180d95e30 + 0x1dd0) = 0;
  *(undefined8 *)(lVar1 + 0x1dec) = 0;
  *(undefined8 *)(lVar1 + 0x1de0) = 0;
  *(undefined4 *)(lVar1 + 0x1de8) = 0;
  *(undefined8 *)(lVar1 + 0x1df8) = 0;
  *(undefined8 *)(lVar1 + 0x1e00) = 0;
  *(undefined8 *)(lVar1 + 0x1e08) = 0;
  *(undefined8 *)(lVar1 + 0x1e10) = 0;
  *(undefined2 *)(lVar1 + 0x1e18) = 0;
  *(undefined4 *)(lVar1 + 0x1df4) = 0xffffffff;
  *(undefined1 *)(lVar1 + 0x1e1a) = 0;
  *(undefined4 *)(lVar1 + 0x1e34) = 0;
  *(undefined8 *)(lVar1 + 0x1e3c) = 0;
  *(undefined4 *)(lVar1 + 0x1e38) = 0x7f7fffff;
  *(undefined4 *)(lVar1 + 0x1e44) = 0xffffffff;
  uVar2 = DAT_180d95e38;
  if (*(longlong *)(lVar1 + 0x1e50) != 0) {
    *(undefined8 *)(lVar1 + 0x1e48) = 0;
    *(int *)(lVar1 + 0x3a8) = *(int *)(lVar1 + 0x3a8) + -1;
    pool_allocator_free(*(longlong *)(lVar1 + 0x1e50),uVar2);
    *(undefined8 *)(lVar1 + 0x1e50) = 0;
  }
  *(undefined8 *)(lVar1 + 0x1e58) = 0;
  return;
}




/* imgui_begin_drag_drop_target_window @ 0x180157be0 */

ulonglong imgui_begin_drag_drop_target_window(void)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong in_RAX;
  float fVar5;
  
  lVar4 = DAT_180d95e30;
  lVar3 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  iVar1 = *(int *)(lVar3 + 0x144);
  if ((((iVar1 == 0) || (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar1)) &&
      (*(char *)(DAT_180d95e30 + 0x120) != '\0')) &&
     ((iVar1 != 0 &&
      (*(undefined1 *)(DAT_180d95e30 + 0x1b3d) = 0, *(int *)(lVar4 + 0x1b2c) == iVar1)))) {
    in_RAX = *(ulonglong *)(lVar3 + 0x220);
    uVar2 = *(undefined4 *)((in_RAX - 4) + (longlong)*(int *)(lVar3 + 0x218) * 4);
    if ((*(char *)(lVar4 + 0x120) != '\0') &&
       (fVar5 = *(float *)(lVar4 + 0x38) * *(float *)(lVar4 + 0x38),
       in_RAX = in_RAX & 0xffffffffffffff00,
       fVar5 < *(float *)(lVar4 + 0x474) || fVar5 == *(float *)(lVar4 + 0x474))) {
      if (*(char *)(lVar4 + 0x1dd0) == '\0') {
        imgui_drag_preview_window_reset();
        *(int *)(lVar4 + 0x1dec) = iVar1;
        *(undefined4 *)(lVar4 + 0x1df0) = uVar2;
        *(undefined1 *)(lVar4 + 0x1dd0) = 1;
        *(undefined4 *)(lVar4 + 0x1dd4) = 0x25;
        *(undefined4 *)(lVar4 + 0x1ddc) = 0;
      }
      uVar2 = *(undefined4 *)(lVar4 + 0x1a90);
      *(undefined4 *)(lVar4 + 0x1dd8) = uVar2;
      *(undefined1 *)(lVar4 + 0x1dd1) = 1;
      *(uint *)(lVar3 + 0x148) = *(uint *)(lVar3 + 0x148) & 0xfffffffe;
      return CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* imgui_window_update @ 0x180157ce0 */

longlong imgui_window_update(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = DAT_180d95e30;
  strncpy((char *)(DAT_180d95e30 + 0x1df8),"_IMWINDOW",0x21);
  *(undefined1 *)(lVar2 + 0x1e18) = 0;
  vector_resize_byte(lVar2 + 0x1e48,0);
  puVar1 = (undefined8 *)(lVar2 + 0x1e58);
  *puVar1 = 0;
  *(undefined8 **)(lVar2 + 0x1de0) = puVar1;
  *puVar1 = *param_2;
  *(undefined4 *)(lVar2 + 0x1de8) = 8;
  *(undefined4 *)(lVar2 + 0x1df4) = *(undefined4 *)(lVar2 + 0x1a90);
  iVar3 = *(int *)(lVar2 + 0x1a90);
  if ((*(int *)(lVar2 + 0x1e44) != iVar3) && (iVar3 = iVar3 + -1, *(int *)(lVar2 + 0x1e44) != iVar3)
     ) {
    return (ulonglong)(uint3)((uint)iVar3 >> 8) << 8;
  }
  return CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1);
}




/* imgui_window_ctor @ 0x180157da0 */

longlong imgui_window_ctor(void)

{
  longlong lVar1;
  int iVar2;
  float fVar3;
  
  lVar1 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1df4) != -1) {
    iVar2 = strcmp("_IMWINDOW",(char *)(DAT_180d95e30 + 0x1df8));
    if (iVar2 == 0) {
      iVar2 = *(int *)(lVar1 + 0x1e30);
      fVar3 = (*(float *)(lVar1 + 0x1e28) - *(float *)(lVar1 + 0x1e20)) *
              (*(float *)(lVar1 + 0x1e2c) - *(float *)(lVar1 + 0x1e24));
      if (fVar3 < *(float *)(lVar1 + 0x1e38)) {
        *(float *)(lVar1 + 0x1e38) = fVar3;
        *(undefined4 *)(lVar1 + 0x1e34) = 0xc00;
        *(int *)(lVar1 + 0x1e3c) = iVar2;
      }
      *(bool *)(lVar1 + 0x1e19) = *(int *)(lVar1 + 0x1e40) == iVar2;
      *(undefined4 *)(lVar1 + 0x1e44) = *(undefined4 *)(lVar1 + 0x1a90);
      if ((*(int *)(lVar1 + 0x1e40) == iVar2) &&
         (*(char *)((longlong)*(int *)(lVar1 + 0x1ddc) + 0x120 + lVar1) == '\0')) {
        *(undefined1 *)(lVar1 + 0x1e1a) = 1;
        return lVar1 + 0x1de0;
      }
      *(undefined1 *)(lVar1 + 0x1e1a) = 0;
      return lVar1 + 0x1de0;
    }
  }
  return 0;
}




/* imgui_dock_node_init_180159490 @ 0x180157ea0 */

undefined8 * imgui_dock_node_init_180159490(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined1 *)((longlong)param_1 + 100) = 1;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 10) = 0xffffffff;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x11) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0x14) = 4;
  *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xe0;
  puVar2 = param_1 + 0x18;
  lVar1 = 5;
  do {
    FUN_180130b50(puVar2);
    puVar2 = puVar2 + 2;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0;
  return param_1;
}




/* imgui_dock_node_destroy @ 0x180157f90 */

void imgui_dock_node_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  piVar6 = *(int **)(param_1 + 0x2df8);
  uVar3 = 0;
  uVar5 = uVar3;
  if (0 < *piVar6) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(piVar6 + 2) + 8 + uVar3);
      if (lVar1 != 0) {
        owned_buffer_struct_destroy(*(undefined8 *)(lVar1 + 0x30));
        *(undefined8 *)(lVar1 + 0x30) = 0;
        *(undefined8 *)(lVar1 + 0x18) = 0;
        *(undefined8 *)(lVar1 + 0x10) = 0;
        lVar2 = *(longlong *)(lVar1 + 0x28);
        if (lVar2 != 0) {
          if (DAT_180d95e30 != 0) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(lVar2,DAT_180d95e38,param_3,param_4,uVar7);
        }
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar7);
      }
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 0x10;
      uVar5 = (ulonglong)uVar4;
    } while ((int)uVar4 < *piVar6);
    piVar6 = *(int **)(param_1 + 0x2df8);
  }
  if (piVar6 != (int *)0x0) {
    lVar1 = *(longlong *)(piVar6 + 10);
    if (lVar1 != 0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar7);
    }
    lVar1 = *(longlong *)(piVar6 + 6);
    if (lVar1 != 0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar7);
    }
    lVar1 = *(longlong *)(piVar6 + 2);
    if (lVar1 != 0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar7);
    }
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(piVar6,DAT_180d95e38,param_3,param_4,uVar7);
  }
  *(undefined8 *)(param_1 + 0x2df8) = 0;
  return;
}




/* imgui_dock_node_update @ 0x180158120 */

void imgui_dock_node_update(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  int *piVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  piVar3 = *(int **)(param_1 + 0x2df8);
  if ((*(byte *)(param_1 + 8) & 0x40) == 0) {
    if ((0 < *piVar3) || (0 < piVar3[4])) {
      imgui_dock_reset_nodes(param_1,1);
      imgui_dock_rebuild_windows(0);
      return;
    }
  }
  else {
    uVar10 = 0;
    if ((*(char *)(param_1 + 0xc0) != '\0') && (uVar12 = uVar10, uVar9 = uVar10, 0 < *piVar3)) {
      do {
        puVar4 = *(undefined4 **)(uVar9 + 8 + *(longlong *)(piVar3 + 2));
        if ((puVar4 != (undefined4 *)0x0) &&
           ((*(longlong *)(puVar4 + 2) == 0 && (*(longlong *)(puVar4 + 4) != 0)))) {
          imgui_dock_rebuild_windows(*puVar4);
        }
        uVar7 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar7;
        uVar9 = uVar9 + 0x10;
      } while ((int)uVar7 < *piVar3);
    }
    if ((char)piVar3[0xc] != '\0') {
      lVar11 = *(longlong *)(param_1 + 0x2df8);
      imgui_serialize_settings(0);
      piVar1 = (int *)(DAT_180d95e30 + 0x1aa0);
      if (0 < *piVar1) {
        plVar2 = (longlong *)(DAT_180d95e30 + 0x1aa8);
        lVar6 = DAT_180d95e30;
        uVar12 = uVar10;
        do {
          lVar5 = *(longlong *)(uVar12 + *plVar2);
          if (*(longlong *)(lVar5 + 0x408) == 0) {
            *(undefined4 *)(lVar5 + 0x418) = 0;
          }
          else {
            imgui_dock_node_remove_window(*(longlong *)(lVar5 + 0x408),lVar5,*(undefined4 *)(lVar5 + 0x418));
            lVar6 = DAT_180d95e30;
          }
          *(byte *)(lVar5 + 0x432) = *(byte *)(lVar5 + 0x432) & 0xfc;
          *(undefined1 *)(lVar5 + 0xb2) = 0;
          if (*(float *)(lVar6 + 0x2e04) <= 0.0) {
            *(undefined4 *)(lVar6 + 0x2e04) = *(undefined4 *)(lVar6 + 0x1c);
          }
          uVar7 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar7;
          uVar12 = uVar12 + 8;
        } while ((int)uVar7 < *piVar1);
      }
      imgui_dock_rebuild_windows(0);
      imgui_dock_node_label(param_1,*(undefined8 *)(lVar11 + 0x28),*(undefined4 *)(lVar11 + 0x20));
      imgui_dock_apply_pending(param_1);
      *(undefined1 *)(piVar3 + 0xc) = 0;
    }
    lVar11 = 0;
    iVar8 = 0;
    if (0 < piVar3[4]) {
      do {
        lVar6 = *(longlong *)(piVar3 + 6);
        if (*(int *)(lVar11 + lVar6) == 2) {
          lVar5 = *(longlong *)(lVar11 + 0x30 + lVar6);
          if (lVar5 == 0) {
            if (*(longlong *)(lVar11 + 0x38 + lVar6) != 0) {
              imgui_dock_node_split_for_window(param_1);
            }
          }
          else {
            if (*(longlong *)(lVar5 + 0x408) == 0) {
              *(undefined4 *)(lVar5 + 0x418) = 0;
            }
            else {
              imgui_dock_node_remove_window(*(longlong *)(lVar5 + 0x408),lVar5,0);
            }
            lVar6 = DAT_180d95e30;
            *(byte *)(lVar5 + 0x432) = *(byte *)(lVar5 + 0x432) & 0xfc;
            *(undefined1 *)(lVar5 + 0xb2) = 0;
            if (*(float *)(lVar6 + 0x2e04) <= 0.0) {
              *(undefined4 *)(lVar6 + 0x2e04) = *(undefined4 *)(lVar6 + 0x1c);
            }
          }
        }
        iVar8 = iVar8 + 1;
        lVar11 = lVar11 + 0x40;
      } while (iVar8 < piVar3[4]);
    }
  }
  return;
}




/* imgui_dock_node_next_tab_id @ 0x180158340 */

uint imgui_dock_node_next_tab_id(longlong param_1)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  uint uVar6;
  
  uVar6 = 1;
  iVar1 = **(int **)(param_1 + 0x2df8);
  puVar2 = *(uint **)(*(int **)(param_1 + 0x2df8) + 2);
  while( true ) {
    uVar3 = (longlong)iVar1;
    puVar5 = puVar2;
    if (iVar1 != 0) {
      do {
        uVar4 = uVar3 >> 1;
        if (puVar5[uVar4 * 4] < uVar6) {
          puVar5 = puVar5 + uVar4 * 4 + 4;
          uVar4 = uVar3 + (-1 - uVar4);
        }
        uVar3 = uVar4;
      } while (uVar4 != 0);
    }
    if (((puVar5 == puVar2 + (longlong)iVar1 * 4) || (*puVar5 != uVar6)) ||
       (*(longlong *)(puVar5 + 2) == 0)) break;
    uVar6 = uVar6 + 1;
  }
  return uVar6;
}




/* imgui_dock_node_create @ 0x1801583e0 */

undefined4 * imgui_dock_node_create(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined1 local_res10 [8];
  undefined1 *local_res18;
  longlong local_res20;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_2 == 0) {
    param_2 = imgui_dock_node_next_tab_id();
  }
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_res20 = mem_alloc(0xa8,DAT_180d95e38);
  local_res18 = local_res10;
  if (local_res20 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)imgui_dock_node_init_180159490(local_res20,param_2);
  }
  *(byte *)(puVar1 + 0x28) = *(byte *)(puVar1 + 0x28) | 3;
  map_set_u64(*(undefined8 *)(param_1 + 0x2df8),*puVar1,puVar1,param_4,uVar2);
  return puVar1;
}




/* imgui_dock_node_remove @ 0x180158470 */

void imgui_dock_node_remove(longlong param_1,undefined4 *param_2,char param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x2df8);
  if (*(longlong *)(param_2 + 0x1a) != 0) {
    *(undefined8 *)(*(longlong *)(param_2 + 0x1a) + 0x410) = 0;
  }
  lVar2 = *(longlong *)(param_2 + 2);
  if (param_3 == '\0') {
    if (lVar2 != 0) {
      for (lVar3 = 0x10; lVar3 < 0x20; lVar3 = lVar3 + 8) {
        if (*(undefined4 **)(lVar3 + lVar2) == param_2) {
          *(undefined8 *)(lVar3 + *(longlong *)(param_2 + 2)) = 0;
        }
      }
    }
  }
  else if (lVar2 != 0) {
    puVar4 = *(undefined4 **)(lVar2 + 0x10);
    if (puVar4 == param_2) {
      puVar4 = *(undefined4 **)(lVar2 + 0x18);
    }
    imgui_dock_node_merge_child(param_1,lVar2,puVar4);
    return;
  }
  map_set_u64(uVar1,*param_2,0,uVar1,0xfffffffffffffffe);
  owned_buffer_struct_destroy(*(undefined8 *)(param_2 + 0xc));
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  lVar2 = *(longlong *)(param_2 + 10);
  if (lVar2 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
  }
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
  }
  pool_allocator_free(param_2,DAT_180d95e38);
  return;
}




/* imgui_dock_node_sync_tabs @ 0x1801585c0 */

void imgui_dock_node_sync_tabs(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  ulonglong uVar9;
  longlong lVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  uint *puVar20;
  uint *puVar21;
  longlong lVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 *puVar25;
  int local_res10;
  longlong local_res18;
  undefined8 local_78;
  longlong local_70;
  undefined8 local_68;
  uint *local_60;
  int local_58;
  
  lVar4 = *(longlong *)(param_1 + 0x2df8);
  uVar18 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = (uint *)0x0;
  local_58 = 0;
  vector_reserve_16(&local_78,*(undefined4 *)(lVar4 + 0x20),param_3,param_4,0xfffffffffffffffe);
  vector_reserve_16(&local_68);
  iVar14 = *(int *)(lVar4 + 0x20);
  uVar16 = uVar18;
  if (0 < iVar14) {
    do {
      puVar25 = (undefined4 *)(*(longlong *)(lVar4 + 0x28) + uVar16);
      uVar24 = puVar25[1];
      if (uVar24 == 0) {
LAB_1801586c6:
        uVar19 = *puVar25;
        uVar2 = uVar19;
      }
      else {
        uVar15 = (longlong)(local_60 + (longlong)(int)local_68 * 4) - (longlong)local_60 >> 4;
        puVar21 = local_60;
        while (uVar9 = uVar15, uVar9 != 0) {
          uVar15 = uVar9 >> 1;
          if (puVar21[uVar15 * 4] < uVar24) {
            puVar21 = puVar21 + uVar15 * 4 + 4;
            uVar15 = uVar9 + (-1 - uVar15);
          }
        }
        if ((((puVar21 == local_60 + (longlong)(int)local_68 * 4) || (*puVar21 != uVar24)) ||
            (puVar21[2] == 0xffffffff)) ||
           (lVar10 = (longlong)(int)puVar21[2] * 0x10 + local_70, lVar10 == 0)) goto LAB_1801586c6;
        uVar19 = *(undefined4 *)(lVar10 + 0xc);
        uVar2 = *puVar25;
      }
      piVar11 = (int *)map_find_or_insert(&local_68,uVar2);
      if (*piVar11 == -1) {
        *piVar11 = local_58;
        lVar10 = (longlong)local_58;
        if (local_58 == (int)local_78) {
          iVar14 = (int)local_78 + 1;
          if (local_78._4_4_ < iVar14) {
            if (local_78._4_4_ == 0) {
              iVar17 = 8;
            }
            else {
              iVar17 = local_78._4_4_ / 2 + local_78._4_4_;
            }
            iVar6 = iVar14;
            if (iVar14 < iVar17) {
              iVar6 = iVar17;
            }
            vector_reserve_16(&local_78,iVar6);
          }
          local_78 = CONCAT44(local_78._4_4_,iVar14);
          local_58 = local_58 + 1;
        }
        else {
          local_58 = *(int *)(local_70 + lVar10 * 0x10);
        }
        lVar10 = lVar10 * 0x10;
        puVar1 = (undefined4 *)(lVar10 + local_70);
        if (puVar1 != (undefined4 *)0x0) {
          *(undefined8 *)(puVar1 + 1) = 0;
          *puVar1 = 0;
          puVar1[3] = 0;
        }
        lVar10 = local_70 + lVar10;
      }
      else {
        lVar10 = (longlong)*piVar11 * 0x10 + local_70;
      }
      *(undefined4 *)(lVar10 + 0xc) = uVar19;
      if (puVar25[1] != 0) {
        piVar11 = (int *)map_find_or_insert(&local_68);
        if (*piVar11 == -1) {
          *piVar11 = local_58;
          lVar10 = (longlong)local_58;
          if (local_58 == (int)local_78) {
            iVar14 = (int)local_78 + 1;
            if (local_78._4_4_ < iVar14) {
              if (local_78._4_4_ == 0) {
                iVar17 = 8;
              }
              else {
                iVar17 = local_78._4_4_ / 2 + local_78._4_4_;
              }
              iVar6 = iVar14;
              if (iVar14 < iVar17) {
                iVar6 = iVar17;
              }
              vector_reserve_16(&local_78,iVar6);
            }
            local_78 = CONCAT44(local_78._4_4_,iVar14);
            local_58 = local_58 + 1;
          }
          else {
            local_58 = *(int *)(local_70 + lVar10 * 0x10);
          }
          lVar10 = lVar10 * 0x10;
          puVar25 = (undefined4 *)(lVar10 + local_70);
          if (puVar25 != (undefined4 *)0x0) {
            *(undefined8 *)(puVar25 + 1) = 0;
            *puVar25 = 0;
            puVar25[3] = 0;
          }
          lVar10 = local_70 + lVar10;
        }
        else {
          lVar10 = (longlong)*piVar11 * 0x10 + local_70;
        }
        *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
      }
      uVar24 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar24;
      iVar14 = *(int *)(lVar4 + 0x20);
      uVar16 = uVar16 + 0x20;
    } while ((int)uVar24 < iVar14);
  }
  uVar18 = 0;
  uVar16 = uVar18;
  if (0 < *(int *)(param_1 + 0x2e28)) {
    do {
      uVar24 = *(uint *)(*(longlong *)(param_1 + 0x2e30) + 0x28 + uVar16);
      if (uVar24 != 0) {
        puVar23 = local_60 + (longlong)(int)local_68 * 4;
        uVar15 = (longlong)puVar23 - (longlong)local_60 >> 4;
        puVar21 = local_60;
        while (uVar9 = uVar15, uVar9 != 0) {
          uVar15 = uVar9 >> 1;
          if (puVar21[uVar15 * 4] < uVar24) {
            puVar21 = puVar21 + uVar15 * 4 + 4;
            uVar15 = uVar9 + (-1 - uVar15);
          }
        }
        if (((puVar21 != puVar23) && (*puVar21 == uVar24)) &&
           ((puVar21[2] != 0xffffffff &&
            (piVar11 = (int *)((longlong)(int)puVar21[2] * 0x10 + local_70), piVar11 != (int *)0x0))
           )) {
          uVar3 = piVar11[3];
          piVar12 = piVar11;
          if (uVar3 != uVar24) {
            uVar15 = (longlong)puVar23 - (longlong)local_60 >> 4;
            puVar21 = local_60;
            while (uVar9 = uVar15, uVar9 != 0) {
              uVar15 = uVar9 >> 1;
              if (puVar21[uVar15 * 4] < uVar3) {
                puVar21 = puVar21 + uVar15 * 4 + 4;
                uVar15 = uVar9 + (-1 - uVar15);
              }
            }
            if (((puVar21 == puVar23) || (*puVar21 != uVar3)) || (puVar21[2] == 0xffffffff)) {
              piVar12 = (int *)0x0;
            }
            else {
              piVar12 = (int *)((longlong)(int)puVar21[2] * 0x10 + local_70);
            }
          }
          *piVar11 = *piVar11 + 1;
          piVar12[1] = piVar12[1] + 1;
        }
      }
      uVar24 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar24;
      uVar16 = uVar16 + 0x38;
    } while ((int)uVar24 < *(int *)(param_1 + 0x2e28));
    iVar14 = *(int *)(lVar4 + 0x20);
  }
  local_res10 = 0;
  lVar10 = DAT_180d95e30;
  if (0 < iVar14) {
    local_res18 = 0;
    do {
      piVar11 = (int *)0x0;
      puVar23 = (uint *)(local_res18 + *(longlong *)(lVar4 + 0x28));
      uVar24 = *puVar23;
      puVar20 = local_60 + (longlong)(int)local_68 * 4;
      uVar16 = (longlong)puVar20 - (longlong)local_60 >> 4;
      puVar21 = local_60;
      while (uVar18 = uVar16, uVar18 != 0) {
        uVar16 = uVar18 >> 1;
        lVar10 = DAT_180d95e30;
        if (puVar21[uVar16 * 4] < uVar24) {
          puVar21 = puVar21 + uVar16 * 4 + 4;
          uVar16 = uVar18 + (-1 - uVar16);
        }
      }
      if (((puVar21 != puVar20) && (*puVar21 == uVar24)) && (puVar21[2] != 0xffffffff)) {
        piVar11 = (int *)((longlong)(int)puVar21[2] * 0x10 + local_70);
      }
      iVar14 = *piVar11;
      if (iVar14 < 2) {
        uVar3 = piVar11[3];
        piVar12 = piVar11;
        if (uVar3 != uVar24) {
          uVar16 = (longlong)puVar20 - (longlong)local_60 >> 4;
          puVar21 = local_60;
          while (uVar18 = uVar16, uVar18 != 0) {
            uVar16 = uVar18 >> 1;
            if (puVar21[uVar16 * 4] < uVar3) {
              puVar21 = puVar21 + uVar16 * 4 + 4;
              uVar16 = uVar18 + (-1 - uVar16);
            }
          }
          if (((puVar21 == puVar20) || (*puVar21 != uVar3)) || (puVar21[2] == 0xffffffff)) {
            piVar12 = (int *)0x0;
          }
          else {
            piVar12 = (int *)((longlong)(int)puVar21[2] * 0x10 + local_70);
          }
        }
        if (((iVar14 == 1) && (puVar23[1] == 0)) &&
           ((piVar11[2] == 0 && (*(char *)((longlong)puVar23 + 0xf) == '\0')))) {
          bVar8 = true;
LAB_180158afc:
          bVar7 = false;
        }
        else {
          bVar8 = false;
          if (((iVar14 != 0) || (puVar23[1] != 0)) || (piVar11[2] != 0)) goto LAB_180158afc;
          bVar7 = true;
        }
        if (piVar12[1] == 0) {
          bVar7 = true;
        }
        if (bVar7 || bVar8) {
          iVar17 = 0;
          iVar14 = 0;
          if (0 < *(int *)(lVar10 + 0x2e28)) {
            lVar22 = 0;
            do {
              lVar5 = *(longlong *)(lVar10 + 0x2e30);
              lVar13 = 0;
              do {
                if (*(uint *)(lVar5 + 0x28 + lVar22) == puVar23[lVar13]) {
                  *(undefined4 *)(lVar5 + 0x28 + lVar22) = 0;
                  *(undefined2 *)(lVar5 + 0x30 + lVar22) = 0xffff;
                  iVar17 = iVar17 + 1;
                  if (0 < iVar17) goto LAB_180158b8c;
                  break;
                }
                lVar13 = lVar13 + 1;
              } while (lVar13 < 1);
              iVar14 = iVar14 + 1;
              lVar22 = lVar22 + 0x38;
            } while (iVar14 < *(int *)(lVar10 + 0x2e28));
          }
LAB_180158b8c:
          *puVar23 = 0;
        }
      }
      local_res10 = local_res10 + 1;
      local_res18 = local_res18 + 0x20;
    } while (local_res10 < *(int *)(lVar4 + 0x20));
  }
  if (local_60 != (uint *)0x0) {
    local_68 = 0;
    if (lVar10 != 0) {
      *(int *)(lVar10 + 0x3a8) = *(int *)(lVar10 + 0x3a8) + -1;
    }
    pool_allocator_free(local_60,DAT_180d95e38);
    local_60 = (uint *)0x0;
    lVar10 = DAT_180d95e30;
  }
  if (local_70 != 0) {
    local_78 = 0;
    if (lVar10 != 0) {
      *(int *)(lVar10 + 0x3a8) = *(int *)(lVar10 + 0x3a8) + -1;
    }
    pool_allocator_free(local_70,DAT_180d95e38);
    local_70 = 0;
    lVar10 = DAT_180d95e30;
  }
  local_58 = 0;
  if (local_60 != (uint *)0x0) {
    if (lVar10 != 0) {
      *(int *)(lVar10 + 0x3a8) = *(int *)(lVar10 + 0x3a8) + -1;
    }
    pool_allocator_free(local_60,DAT_180d95e38);
    lVar10 = DAT_180d95e30;
  }
  if (local_70 != 0) {
    if (lVar10 != 0) {
      *(int *)(lVar10 + 0x3a8) = *(int *)(lVar10 + 0x3a8) + -1;
    }
    pool_allocator_free(local_70,DAT_180d95e38);
  }
  return;
}




/* imgui_dock_node_label @ 0x180158c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_dock_node_label(longlong param_1,longlong param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  longlong lVar13;
  short *psVar14;
  undefined1 auStack_68 [32];
  byte local_48;
  byte local_47 [23];
  ulonglong local_30;
  
  if (0 < param_3) {
    local_30 = DAT_180cfa388 ^ (ulonglong)auStack_68;
    psVar14 = (short *)(param_2 + 0x12);
    lVar13 = (longlong)param_3;
    do {
      if (*(int *)(psVar14 + -9) != 0) {
        puVar7 = (undefined4 *)imgui_dock_node_create();
        if (*(int *)(psVar14 + -7) == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = map_find_u64(*(undefined8 *)(param_1 + 0x2df8));
        }
        *(longlong *)(puVar7 + 2) = lVar8;
        sVar2 = psVar14[1];
        puVar7[0xe] = (float)(int)*psVar14;
        puVar7[0xf] = (float)(int)sVar2;
        sVar2 = psVar14[3];
        puVar7[0x10] = (float)(int)psVar14[2];
        puVar7[0x11] = (float)(int)sVar2;
        sVar2 = psVar14[5];
        puVar7[0x12] = (float)(int)psVar14[4];
        puVar7[0x13] = (float)(int)sVar2;
        if (lVar8 != 0) {
          if (*(longlong *)(lVar8 + 0x10) == 0) {
            *(undefined4 **)(lVar8 + 0x10) = puVar7;
          }
          else if ((lVar8 != 0) && (*(longlong *)(lVar8 + 0x18) == 0)) {
            *(undefined4 **)(lVar8 + 0x18) = puVar7;
          }
        }
        puVar7[0x26] = *(undefined4 *)(psVar14 + -5);
        puVar7[0x14] = (int)(char)psVar14[-3];
        bVar1 = *(byte *)(puVar7 + 0x28);
        bVar10 = -((char)psVar14[-2] != '\0') & 0x10;
        *(byte *)(puVar7 + 0x28) = bVar10 | bVar1 & 0xef;
        bVar11 = -(*(char *)((longlong)psVar14 + -3) != '\0') & 0x20;
        *(byte *)(puVar7 + 0x28) = bVar11 | bVar10 | bVar1 & 0xcf;
        *(byte *)(puVar7 + 0x28) =
             -((char)psVar14[-1] != '\0') & 0x40U | bVar11 | bVar10 | bVar1 & 0x8f;
        puVar6 = *(undefined4 **)(puVar7 + 2);
        puVar4 = puVar7;
        while (puVar3 = puVar6, puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          puVar6 = *(undefined4 **)(puVar3 + 2);
        }
        str_format_v(&local_48,0x14,"##DockNode_%02X",*puVar4);
        uVar12 = 0xffffffff;
        pbVar5 = local_47;
        bVar1 = local_48;
        while (bVar1 != 0) {
          if (((bVar1 == 0x23) && (*pbVar5 == 0x23)) && (pbVar5[1] == 0x23)) {
            uVar12 = 0xffffffff;
          }
          uVar12 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar12 & 0xff) ^ (ulonglong)bVar1) * 4) ^
                   uVar12 >> 8;
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
        }
        uVar9 = map_find_u64(DAT_180d95e30 + 0x1ae0,~uVar12);
        *(undefined8 *)(puVar7 + 0x1a) = uVar9;
      }
      psVar14 = psVar14 + 0x10;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  return;
}




/* imgui_dock_apply_pending @ 0x180158ec0 */

void imgui_dock_apply_pending(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1aa0)) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1aa8));
      if (((*(int *)(lVar1 + 0x418) != 0) &&
          (*(int *)(param_1 + 0x1a90) + -1 <= *(int *)(lVar1 + 0x280))) &&
         (*(longlong *)(lVar1 + 0x408) == 0)) {
        uVar2 = map_find_u64(*(undefined8 *)(param_1 + 0x2df8));
        imgui_dock_node_add_window(uVar2,lVar1,1);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(param_1 + 0x1aa0));
  }
  return;
}




/* imgui_dock_process_request @ 0x180158f50 */

void imgui_dock_process_request(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined1 local_res8 [8];
  undefined8 *local_res10;
  undefined1 *local_res18;
  undefined8 *local_res20;
  undefined8 uVar14;
  
  uVar14 = 0xfffffffffffffffe;
  lVar6 = *(longlong *)(param_2 + 0x18);
  lVar7 = *(longlong *)(param_2 + 8);
  puVar5 = *(undefined8 **)(param_2 + 0x10);
  puVar9 = (undefined8 *)0x0;
  iVar13 = 0;
  puVar11 = puVar9;
  if (lVar6 != 0) {
    puVar11 = *(undefined8 **)(lVar6 + 0x410);
    *(undefined8 *)(lVar6 + 0x410) = 0;
    if (puVar11 == (undefined8 *)0x0) {
      iVar13 = *(int *)(lVar6 + 8);
    }
    else if (puVar11[2] == 0) {
      iVar13 = *(int *)(puVar11[6] + 0x18);
      if (iVar13 == 0) {
        iVar13 = *(int *)(puVar11[6] + 0x14);
      }
    }
  }
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)imgui_dock_node_create(param_1,0);
    puVar5[7] = *(undefined8 *)(lVar7 + 0x40);
    puVar5[8] = *(undefined8 *)(lVar7 + 0x48);
    if (*(longlong *)(lVar7 + 0x410) == 0) {
      imgui_dock_node_add_window(puVar5,lVar7,1);
      puVar1 = (uint *)(*(longlong *)(puVar5[6] + 8) + 4);
      *puVar1 = *puVar1 & 0xffbfffff;
      *(byte *)(lVar7 + 0x432) = *(byte *)(lVar7 + 0x432) | 1;
    }
  }
  uVar10 = *(uint *)(param_2 + 0x20);
  puVar12 = puVar5;
  if (uVar10 != 0xffffffff) {
    uVar8 = (ulonglong)((uVar10 & 0xfffffffd) == 0);
    imgui_dock_node_split(param_1,puVar5,1 < uVar10,uVar8,*(undefined4 *)(param_2 + 0x24),puVar11,uVar14);
    lVar7 = puVar5[uVar8 + 2];
    puVar12 = (undefined8 *)puVar5[(uVar8 ^ 1) + 2];
    puVar12[0xd] = puVar5[0xd];
    *(byte *)(lVar7 + 0xa0) =
         *(byte *)(lVar7 + 0xa0) ^ (*(byte *)(lVar7 + 0xa0) ^ *(byte *)(puVar5 + 0x14)) & 0x20;
    *(byte *)(lVar7 + 0xa0) =
         (*(byte *)(lVar7 + 0xa0) ^ *(byte *)(puVar5 + 0x14)) & 0x40 ^ *(byte *)(lVar7 + 0xa0);
    *(byte *)(puVar5 + 0x14) = *(byte *)(puVar5 + 0x14) & 0xdf;
  }
  *(byte *)(puVar12 + 0x14) = *(byte *)(puVar12 + 0x14) & 0xbf;
  if (puVar12 != puVar11) {
    iVar4 = *(int *)(puVar12 + 4);
    if ((0 < iVar4) && (puVar12[6] == 0)) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      local_res10 = (undefined8 *)mem_alloc(0x60,DAT_180d95e38);
      local_res18 = local_res8;
      puVar5 = puVar9;
      if (local_res10 != (undefined8 *)0x0) {
        *local_res10 = 0;
        local_res10[1] = 0;
        *(undefined4 *)(local_res10 + 5) = 0x7f7fffff;
        *(undefined4 *)((longlong)local_res10 + 0x2c) = 0x7f7fffff;
        *(undefined4 *)(local_res10 + 6) = 0xff7fffff;
        *(undefined4 *)((longlong)local_res10 + 0x34) = 0xff7fffff;
        local_res10[2] = 0;
        local_res10[3] = 0;
        local_res10[4] = 0xffffffffffffffff;
        local_res10[7] = 0;
        local_res10[8] = 0;
        local_res10[9] = 0;
        local_res10[10] = 0;
        *(undefined4 *)(local_res10 + 0xb) = 0xffff0000;
        puVar5 = local_res10;
      }
      puVar12[6] = puVar5;
      iVar4 = *(int *)(puVar12 + 4);
      puVar5 = puVar9;
      local_res20 = local_res10;
      if (0 < iVar4) {
        do {
          imgui_listbox_add_item(puVar12[6],0,*(undefined8 *)(puVar12[5] + (longlong)puVar9));
          uVar10 = (int)puVar5 + 1;
          puVar9 = puVar9 + 1;
          iVar4 = *(int *)(puVar12 + 4);
          puVar5 = (undefined8 *)(ulonglong)uVar10;
        } while ((int)uVar10 < iVar4);
      }
    }
    if (puVar11 == (undefined8 *)0x0) {
      if (lVar6 != 0) {
        iVar4 = *(int *)(lVar6 + 0x418);
        puVar12[0xe] = lVar6;
        imgui_dock_node_add_window(puVar12,lVar6,1);
        if (iVar4 != 0) {
          imgui_remap_window_dock_id(iVar4,*(undefined4 *)puVar12);
        }
      }
    }
    else if (puVar11[2] == 0) {
      uVar2 = *(undefined4 *)puVar11;
      imgui_dock_node_transfer_windows(puVar12,puVar11);
      imgui_remap_window_dock_id(uVar2,*(undefined4 *)puVar12);
      imgui_dock_node_remove(param_1,puVar11,1);
    }
    else {
      if (0 < iVar4) {
        puVar3 = (undefined4 *)puVar11[0x10];
        imgui_dock_node_transfer_windows(puVar12,puVar3);
        imgui_dock_node_transfer_windows(puVar3,puVar12);
        imgui_remap_window_dock_id(*(undefined4 *)puVar12,*puVar3);
      }
      if ((*(byte *)(puVar12 + 0x14) & 0x20) != 0) {
        lVar6 = map_find_u64(*(undefined8 *)(param_1 + 0x2df8),
                              *(undefined4 *)((longlong)puVar11 + 0x94));
        *(byte *)(lVar6 + 0xa0) = *(byte *)(lVar6 + 0xa0) | 0x20;
        *(byte *)(puVar12 + 0x14) = *(byte *)(puVar12 + 0x14) & 0xdf;
      }
      lVar6 = puVar11[2];
      puVar12[2] = lVar6;
      lVar7 = puVar11[3];
      puVar12[3] = lVar7;
      if (lVar6 != 0) {
        *(undefined8 **)(lVar6 + 8) = puVar12;
        lVar7 = puVar12[3];
      }
      if (lVar7 != 0) {
        *(undefined8 **)(lVar7 + 8) = puVar12;
      }
      *(undefined4 *)(puVar12 + 10) = *(undefined4 *)(puVar11 + 10);
      puVar12[9] = puVar11[9];
      puVar11[3] = 0;
      puVar11[2] = 0;
      imgui_dock_node_remove(param_1,puVar11,1);
    }
  }
  if (puVar12[6] != 0) {
    *(int *)(puVar12[6] + 0x18) = iVar13;
  }
  if (*(float *)(DAT_180d95e30 + 0x2e04) <= 0.0) {
    *(undefined4 *)(DAT_180d95e30 + 0x2e04) = *(undefined4 *)(DAT_180d95e30 + 0x1c);
  }
  return;
}




// Splits or merges a dock node to accommodate a docking window transfer.
/* imgui_dock_node_split_for_window @ 0x1801592d0 */

void imgui_dock_node_split_for_window(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_res10 [8];
  longlong local_res18;
  undefined1 *local_res20;
  
  lVar2 = *(longlong *)(param_2 + 2);
  if ((lVar2 == 0) || ((*(byte *)(param_2 + 0x28) & 0x20) != 0)) {
    uVar3 = imgui_dock_node_next_tab_id(param_1);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    local_res18 = mem_alloc(0xa8,DAT_180d95e38);
    local_res20 = local_res10;
    puVar6 = (undefined4 *)0x0;
    puVar5 = puVar6;
    if (local_res18 != 0) {
      puVar5 = (undefined4 *)imgui_dock_node_init_180159490(local_res18,uVar3);
    }
    *(byte *)(puVar5 + 0x28) = *(byte *)(puVar5 + 0x28) | 3;
    map_set_u64(*(undefined8 *)(param_1 + 0x2df8),*puVar5,puVar5);
    imgui_dock_node_transfer_windows(puVar5,param_2);
    imgui_remap_window_dock_id(*param_2,*puVar5);
    puVar8 = puVar6;
    if (0 < (int)puVar5[8]) {
      do {
        lVar2 = *(longlong *)((longlong)puVar8 + *(longlong *)(puVar5 + 10));
        *(undefined8 *)(lVar2 + 0x398) = 0;
        plVar1 = (longlong *)(lVar2 + 0x3b8);
        *plVar1 = lVar2;
        *(longlong *)(lVar2 + 0x3b0) = lVar2;
        *(longlong *)(lVar2 + 0x3a8) = lVar2;
        *(longlong *)(lVar2 + 0x3a0) = lVar2;
        uVar7 = *(uint *)(lVar2 + 0xc);
        while ((uVar7 & 0x800000) != 0) {
          lVar2 = *(longlong *)(lVar2 + 0x398);
          *plVar1 = lVar2;
          uVar7 = *(uint *)(lVar2 + 0xc);
        }
        uVar7 = (int)puVar6 + 1;
        puVar6 = (undefined4 *)(ulonglong)uVar7;
        puVar8 = puVar8 + 2;
      } while ((int)uVar7 < (int)puVar5[8]);
    }
    *(byte *)((longlong)puVar5 + 0xa1) = *(byte *)((longlong)puVar5 + 0xa1) | 8;
  }
  else {
    puVar5 = *(undefined4 **)(lVar2 + 0x10);
    lVar4 = 0x10;
    if (puVar5 != param_2) {
      lVar4 = 0x18;
    }
    *(undefined8 *)(lVar4 + lVar2) = 0;
    uVar7 = 0x18;
    if (puVar5 != param_2) {
      uVar7 = 0x10;
    }
    imgui_dock_node_merge_child(param_1,*(longlong *)(param_2 + 2),
                  *(undefined8 *)((ulonglong)uVar7 + *(longlong *)(param_2 + 2)),puVar5,
                  0xfffffffffffffffe);
    *(byte *)(*(longlong *)(param_2 + 2) + 0xa0) = *(byte *)(*(longlong *)(param_2 + 2) + 0xa0) | 2;
    *(undefined8 *)(param_2 + 2) = 0;
    *(byte *)(param_2 + 0x28) = *(byte *)(param_2 + 0x28) | 1;
    *(byte *)((longlong)param_2 + 0xa1) = *(byte *)((longlong)param_2 + 0xa1) | 8;
  }
  if (*(float *)(DAT_180d95e30 + 0x2e04) <= 0.0) {
    *(undefined4 *)(DAT_180d95e30 + 0x2e04) = *(undefined4 *)(DAT_180d95e30 + 0x1c);
  }
  return;
}




/* imgui_dock_node_init_180159490 @ 0x180159490 */

undefined4 * imgui_dock_node_init_180159490(undefined4 *param_1,undefined4 param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x19) = 1;
  *param_1 = param_2;
  param_1[1] = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0x14] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x23) = 0xffffffffffffffff;
  param_1[0x22] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x25) = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 4;
  *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xe0;
  return param_1;
}




// Destroys a dock node: tears down its owned buffer struct and frees pool-allocated storage.
/* imgui_dock_node_destroy @ 0x180159530 */

void imgui_dock_node_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  owned_buffer_struct_destroy(*(undefined8 *)(param_1 + 0x30));
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* imgui_dock_node_add_window @ 0x180159590 */

void imgui_dock_node_add_window(undefined4 *param_1,longlong param_2,char param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  
  if (*(longlong *)(param_2 + 0x408) != 0) {
    imgui_dock_node_remove_window(*(longlong *)(param_2 + 0x408),param_2,0,param_4,0xfffffffffffffffe);
  }
  iVar3 = param_1[8];
  iVar2 = param_1[9];
  if (iVar3 == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = iVar3 + 1;
    if (iVar3 + 1 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_qword(param_1 + 8,iVar1);
    iVar3 = param_1[8];
  }
  *(longlong *)(*(longlong *)(param_1 + 10) + (longlong)iVar3 * 8) = param_2;
  param_1[8] = param_1[8] + 1;
  *(undefined4 **)(param_2 + 0x408) = param_1;
  *(undefined4 *)(param_2 + 0x418) = *param_1;
  *(byte *)(param_2 + 0x432) = 1 < (int)param_1[8] | *(byte *)(param_2 + 0x432) & 0xfa;
  if (*(longlong *)(param_1 + 0x1a) == 0) {
    if ((param_1[8] == 2) && (*(char *)(**(longlong **)(param_1 + 10) + 0xb0) == '\0')) {
      *(undefined1 *)(**(longlong **)(param_1 + 10) + 0xb6) = 1;
      *(undefined4 *)(**(longlong **)(param_1 + 10) + 0xd8) = 1;
      if (*(longlong *)(param_1 + 0x1a) != 0) goto LAB_18015968c;
    }
    if (((*(byte *)(param_1 + 0x28) & 0x10) == 0) && (*(longlong *)(param_1 + 2) == 0)) {
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 3;
    }
  }
LAB_18015968c:
  if (param_3 != '\0') {
    if (*(longlong *)(param_1 + 0xc) == 0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      puVar4 = (undefined8 *)mem_alloc(0x60,DAT_180d95e38);
      puVar7 = (undefined8 *)0x0;
      puVar5 = puVar7;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 5) = 0x7f7fffff;
        *(undefined4 *)((longlong)puVar4 + 0x2c) = 0x7f7fffff;
        *(undefined4 *)(puVar4 + 6) = 0xff7fffff;
        *(undefined4 *)((longlong)puVar4 + 0x34) = 0xff7fffff;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0xffffffffffffffff;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[10] = 0;
        *(undefined4 *)(puVar4 + 0xb) = 0xffff0000;
        puVar5 = puVar4;
      }
      *(undefined8 **)(param_1 + 0xc) = puVar5;
      *(undefined4 *)(puVar5 + 3) = param_1[0x26];
      *(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x14) =
           *(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x18);
      puVar5 = puVar7;
      if (0 < param_1[8] + -1) {
        do {
          imgui_listbox_add_item(*(undefined8 *)(param_1 + 0xc),0,
                        *(undefined8 *)((longlong)puVar5 + *(longlong *)(param_1 + 10)));
          uVar6 = (int)puVar7 + 1;
          puVar7 = (undefined8 *)(ulonglong)uVar6;
          puVar5 = puVar5 + 1;
        } while ((int)uVar6 < param_1[8] + -1);
      }
    }
    imgui_listbox_add_item(*(undefined8 *)(param_1 + 0xc),0x400000,param_2);
  }
  imgui_dock_node_update_flag(param_1);
  if (*(longlong *)(param_1 + 0x1a) != 0) {
    imgui_link_window_parent(param_2,*(uint *)(param_2 + 0xc) | 0x1000000);
  }
  return;
}




/* imgui_dock_node_remove_window @ 0x1801597c0 */

void imgui_dock_node_remove_window(int *param_1,longlong param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  byte bVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  
  *(byte *)(param_2 + 0x432) = *(byte *)(param_2 + 0x432) & 0xfa;
  uVar4 = DAT_180d95e30;
  *(undefined8 *)(param_2 + 0x408) = 0;
  *(undefined4 *)(param_2 + 0x418) = param_3;
  *(undefined8 *)(param_2 + 0x398) = 0;
  *(longlong *)(param_2 + 0x3b8) = param_2;
  *(longlong *)(param_2 + 0x3b0) = param_2;
  *(longlong *)(param_2 + 0x3a8) = param_2;
  *(longlong *)(param_2 + 0x3a0) = param_2;
  uVar2 = *(uint *)(param_2 + 0xc);
  lVar7 = param_2;
  while ((uVar2 & 0x800000) != 0) {
    lVar7 = *(longlong *)(lVar7 + 0x398);
    *(longlong *)(param_2 + 0x3b8) = lVar7;
    uVar2 = *(uint *)(lVar7 + 0xc);
  }
  iVar10 = param_1[8];
  iVar8 = 0;
  if (0 < iVar10) {
    plVar6 = *(longlong **)(param_1 + 10);
    do {
      if (*plVar6 == param_2) {
        plVar6 = *(longlong **)(param_1 + 10) + iVar8;
        memmove(plVar6,plVar6 + 1,((longlong)iVar10 - (longlong)iVar8) * 8 - 8);
        param_1[8] = param_1[8] + -1;
        iVar10 = param_1[8];
        break;
      }
      iVar8 = iVar8 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar8 < iVar10);
  }
  if (*(longlong *)(param_1 + 0xc) != 0) {
    imgui_listbox_remove_item(*(longlong *)(param_1 + 0xc),*(undefined4 *)(param_2 + 8));
    iVar10 = param_1[8];
    if (iVar10 < (int)(2 - (uint)((*(byte *)(param_1 + 0x28) & 0x20) != 0))) {
      owned_buffer_struct_destroy(*(undefined8 *)(param_1 + 0xc));
      iVar10 = param_1[8];
      param_1[0xc] = 0;
      param_1[0xd] = 0;
    }
  }
  if (iVar10 == 0) {
    if (((*(byte *)(param_1 + 0x28) & 0x20) == 0) && (*(int *)(param_2 + 0x418) != *param_1)) {
      imgui_dock_node_remove(uVar4,param_1,1);
      return;
    }
  }
  else if (((iVar10 == 1) && ((*(byte *)(param_1 + 0x28) & 0x20) == 0)) &&
          (lVar7 = *(longlong *)(param_1 + 0x1a), lVar7 != 0)) {
    lVar3 = **(longlong **)(param_1 + 10);
    if ((*(char *)(lVar7 + 0xae) != '\0') && (*(longlong *)(param_1 + 2) == 0)) {
      *(longlong *)(*(longlong *)(lVar7 + 0x28) + 0x78) = lVar3;
      **(undefined4 **)(*(longlong *)(param_1 + 0x1a) + 0x28) = *(undefined4 *)(lVar3 + 8);
      lVar7 = *(longlong *)(param_1 + 0x1a);
    }
    *(undefined1 *)(lVar3 + 0xb2) = *(undefined1 *)(lVar7 + 0xb2);
  }
  bVar1 = *(byte *)(param_1 + 0x28);
  bVar9 = bVar1 >> 4;
  if (*(longlong *)(param_1 + 2) != 0) {
    bVar9 = bVar1 >> 5;
  }
  bVar9 = bVar9 | 0 < param_1[8];
  if ((*(longlong *)(param_1 + 4) != 0) && ((*(byte *)(*(longlong *)(param_1 + 4) + 0xa0) & 4) != 0)
     ) {
    bVar9 = 1;
  }
  if ((*(longlong *)(param_1 + 6) == 0) || ((*(byte *)(*(longlong *)(param_1 + 6) + 0xa0) & 4) == 0)
     ) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  *(byte *)(param_1 + 0x28) = ((bVar5 | bVar9) << 2 ^ bVar1) & 4 ^ bVar1;
  return;
}




/* imgui_dock_node_transfer_windows @ 0x1801599e0 */

void imgui_dock_node_transfer_windows(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar4 = 0;
  lVar2 = *(longlong *)(param_2 + 0x30);
  if ((lVar2 == 0) || (*(longlong *)(param_1 + 0x30) != 0)) {
    bVar6 = 0;
  }
  else {
    *(longlong *)(param_1 + 0x30) = lVar2;
    bVar6 = 1;
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
  if (0 < *(int *)(param_2 + 0x20)) {
    uVar5 = uVar4;
    uVar8 = uVar4;
    do {
      if (lVar2 == 0) {
        lVar3 = *(longlong *)(uVar5 + *(longlong *)(param_2 + 0x28));
      }
      else {
        lVar3 = *(longlong *)(*(longlong *)(lVar2 + 8) + 8 + uVar4);
      }
      *(byte *)(lVar3 + 0x432) = *(byte *)(lVar3 + 0x432) & 0xfe;
      *(undefined8 *)(lVar3 + 0x408) = 0;
      imgui_dock_node_add_window(param_1,lVar3,bVar6 ^ 1);
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar4 = uVar4 + 0x28;
      uVar5 = uVar5 + 8;
    } while ((int)uVar7 < *(int *)(param_2 + 0x20));
  }
  lVar3 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_2 + 0x28);
  if (lVar2 != 0) {
    *(undefined8 *)(param_2 + 0x20) = 0;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
  if ((bVar6 == 0) && (lVar2 = *(longlong *)(param_2 + 0x30), lVar2 != 0)) {
    if (*(longlong *)(param_1 + 0x30) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x14) = *(undefined4 *)(lVar2 + 0x14);
      lVar2 = *(longlong *)(param_2 + 0x30);
    }
    owned_buffer_struct_destroy(lVar2);
    *(undefined8 *)(param_2 + 0x30) = 0;
  }
  return;
}




/* imgui_dock_tree_find_selected @ 0x180159b20 */

void imgui_dock_tree_find_selected(longlong param_1,longlong *param_2)

{
  while( true ) {
    if (0 < *(int *)(param_1 + 0x20)) {
      if (param_2[1] == 0) {
        param_2[1] = param_1;
      }
      *(int *)(param_2 + 2) = (int)param_2[2] + 1;
    }
    if ((*(byte *)(param_1 + 0xa0) & 0x20) != 0) {
      *param_2 = param_1;
    }
    if ((1 < (int)param_2[2]) && (*param_2 != 0)) break;
    if (*(longlong *)(param_1 + 0x10) != 0) {
      imgui_dock_tree_find_selected(*(longlong *)(param_1 + 0x10),param_2);
    }
    param_1 = *(longlong *)(param_1 + 0x18);
    if (param_1 == 0) {
      return;
    }
  }
  return;
}




// Recursively cleans up dock node children and removes windows flagged for tear-down.
/* imgui_dock_node_cleanup_windows @ 0x180159b90 */

void imgui_dock_node_cleanup_windows(undefined4 *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  lVar3 = DAT_180d95e30;
  if (*(longlong *)(param_1 + 2) != 0) {
    param_1[1] = *(undefined4 *)(*(longlong *)(param_1 + 2) + 4);
  }
  if (*(longlong *)(param_1 + 4) != 0) {
    imgui_dock_node_cleanup_windows();
  }
  if (*(longlong *)(param_1 + 6) != 0) {
    imgui_dock_node_cleanup_windows();
  }
  iVar7 = param_1[8];
  iVar6 = 0;
  if (0 < iVar7) {
    lVar8 = 0;
    do {
      iVar1 = *(int *)(lVar3 + 0x1a90);
      lVar2 = *(longlong *)(lVar8 + *(longlong *)(param_1 + 10));
      if ((param_1[0x23] + 1 == iVar1) && (*(int *)(lVar2 + 0x280) + 1 < iVar1)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (((param_1[0x23] + 1 == iVar1) &&
          ((((*(byte *)((longlong)param_1 + 0xa1) & 2) != 0 ||
            (param_1[0x27] == *(int *)(lVar2 + 8))) && (*(char *)(lVar2 + 0xb7) != '\0')))) &&
         ((*(uint *)(lVar2 + 0xc) & 0x100000) == 0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (((*(byte *)(lVar2 + 0x432) >> 2 & 1) != 0 || bVar5) || bVar4) {
        *(byte *)(lVar2 + 0x432) = *(byte *)(lVar2 + 0x432) & 0xfb;
        if ((param_1[8] == 1) && ((*(byte *)(param_1 + 0x28) & 0x20) == 0)) {
          lVar3 = *(longlong *)(param_1 + 0x1a);
          if (lVar3 != 0) {
            if (*(undefined4 **)(lVar3 + 0x410) == param_1) {
              *(undefined8 *)(lVar3 + 0x410) = 0;
            }
            *(undefined8 *)(param_1 + 0x1a) = 0;
          }
          if (param_1[8] == 1) {
            *(undefined8 *)(param_1 + 0x1c) = **(undefined8 **)(param_1 + 10);
            *(byte *)(**(longlong **)(param_1 + 10) + 0x432) =
                 *(byte *)(**(longlong **)(param_1 + 10) + 0x432) & 0xfe;
          }
          if (*(longlong *)(param_1 + 0xc) != 0) {
            owned_buffer_struct_destroy();
            *(undefined8 *)(param_1 + 0xc) = 0;
          }
          imgui_dock_node_remove_window(param_1,lVar2,*param_1);
          return;
        }
        imgui_dock_node_remove_window(param_1,lVar2,*param_1);
        iVar7 = param_1[8];
        iVar6 = iVar6 + -1;
        lVar8 = lVar8 + -8;
      }
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar6 < iVar7);
  }
  if (iVar7 < 2) {
    if ((*(byte *)((longlong)param_1 + 0xa1) & 0x10) != 0) {
      *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) ^ 0x40;
    }
  }
  else {
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xbf;
  }
  *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xef;
  imgui_dock_node_update_flag(param_1);
  return;
}




/* imgui_dock_node_update_flag @ 0x180159d70 */

void imgui_dock_node_update_flag(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *(byte *)(param_1 + 0xa0);
  if (*(longlong *)(param_1 + 8) == 0) {
    bVar2 = bVar1 >> 4;
  }
  else {
    bVar2 = bVar1 >> 5;
  }
  bVar2 = 0 < *(int *)(param_1 + 0x20) | bVar2;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0x10) + 0xa0) & 4) != 0)) {
    bVar2 = 1;
  }
  if ((*(longlong *)(param_1 + 0x18) != 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0x18) + 0xa0) & 4) != 0)) {
    *(byte *)(param_1 + 0xa0) = ((bVar2 | 1) << 2 ^ bVar1) & 4 ^ bVar1;
    return;
  }
  *(byte *)(param_1 + 0xa0) = (bVar2 << 2 ^ bVar1) & 4 ^ bVar1;
  return;
}




/* imgui_dock_node_set_host @ 0x180159df0 */

void imgui_dock_node_set_host(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = DAT_180d95e30;
  uVar1 = *(undefined4 *)(DAT_180d95e30 + 0x1b48);
  uVar2 = *(undefined4 *)(DAT_180d95e30 + 0x1b4c);
  focus_window_180195c20(param_2);
  *(undefined8 *)(lVar3 + 0x1b78) = param_2;
  *(byte *)(param_1 + 0xa1) = *(byte *)(param_1 + 0xa1) & 0xf7;
  *(undefined4 *)(lVar3 + 0x1b48) = uVar1;
  *(undefined4 *)(lVar3 + 0x1b4c) = uVar2;
  return;
}




/* imgui_dock_node_render @ 0x180159e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180159f01) */

void imgui_dock_node_render(undefined4 *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  bool bVar6;
  longlong lVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  byte bVar14;
  longlong *plVar15;
  undefined2 uVar16;
  longlong lVar17;
  undefined4 *puVar18;
  undefined2 uVar19;
  int iVar20;
  ulonglong uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  undefined4 local_d0;
  char local_c8;
  char local_c7;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 *local_a8;
  undefined8 uStack_a0;
  uint local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined1 local_78 [24];
  ulonglong local_60;
  
  lVar7 = DAT_180d95e30;
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  puVar18 = (undefined4 *)0x0;
  param_1[0x22] = *(undefined4 *)(DAT_180d95e30 + 0x1a90);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  lVar11 = lVar7;
  if (*(longlong *)(param_1 + 2) == 0) {
    imgui_dock_node_cleanup_windows();
    uStack_a0 = (undefined4 *)0x0;
    if (0 < (int)param_1[8]) {
      uStack_a0 = param_1;
    }
    local_98 = (uint)(0 < (int)param_1[8]);
    local_a8 = puVar18;
    if ((*(byte *)(param_1 + 0x28) & 0x20) != 0) {
      local_a8 = param_1;
    }
    if (*(longlong *)(param_1 + 4) != 0) {
      imgui_dock_tree_find_selected(*(longlong *)(param_1 + 4),&local_a8);
    }
    if (*(longlong *)(param_1 + 6) != 0) {
      imgui_dock_tree_find_selected(*(longlong *)(param_1 + 6),&local_a8);
    }
    *(undefined4 **)(param_1 + 0x1e) = local_a8;
    puVar10 = puVar18;
    if (local_98 == 1) {
      puVar10 = uStack_a0;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar10;
    if (param_1[0x25] == 0) {
      lVar11 = DAT_180d95e30;
      if (uStack_a0 == (undefined4 *)0x0) goto LAB_180159fe6;
      param_1[0x25] = *uStack_a0;
    }
    lVar11 = DAT_180d95e30;
    if (uStack_a0 != (undefined4 *)0x0) {
      iVar20 = 1;
      lVar11 = **(longlong **)(uStack_a0 + 10);
      uVar9 = *(undefined4 *)(lVar11 + 0x18);
      uVar3 = *(undefined4 *)(lVar11 + 0x1c);
      uVar4 = *(undefined4 *)(lVar11 + 0x20);
      param_1[0x15] = *(undefined4 *)(lVar11 + 0x14);
      param_1[0x16] = uVar9;
      param_1[0x17] = uVar3;
      param_1[0x18] = uVar4;
      param_1[0x19] = *(undefined4 *)(lVar11 + 0x24);
      lVar11 = DAT_180d95e30;
      if (1 < (int)uStack_a0[8]) {
        lVar17 = 1;
        plVar15 = *(longlong **)(uStack_a0 + 10);
        do {
          plVar15 = plVar15 + 1;
          if (*(char *)(*plVar15 + 0x24) == '\0') {
            lVar11 = (*(longlong **)(uStack_a0 + 10))[iVar20];
            uVar9 = *(undefined4 *)(lVar11 + 0x18);
            uVar3 = *(undefined4 *)(lVar11 + 0x1c);
            uVar4 = *(undefined4 *)(lVar11 + 0x20);
            param_1[0x15] = *(undefined4 *)(lVar11 + 0x14);
            param_1[0x16] = uVar9;
            param_1[0x17] = uVar3;
            param_1[0x18] = uVar4;
            param_1[0x19] = *(undefined4 *)(lVar11 + 0x24);
            lVar11 = DAT_180d95e30;
            break;
          }
          iVar20 = iVar20 + 1;
          lVar17 = lVar17 + 1;
        } while (lVar17 < (int)uStack_a0[8]);
      }
    }
  }
LAB_180159fe6:
  iVar20 = param_1[8];
  if ((((iVar20 < 2) && (*(longlong *)(param_1 + 2) == 0)) && (*(longlong *)(param_1 + 4) == 0)) &&
     (((*(byte *)(param_1 + 0x28) & 0x10) == 0 && (*(char *)(lVar7 + 0xc2) == '\0')))) {
    if (iVar20 == 1) {
      lVar11 = *(longlong *)(param_1 + 0x1a);
      lVar17 = **(longlong **)(param_1 + 10);
      *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(lVar17 + 0x40);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar17 + 0x50);
      if ((lVar11 != 0) && (*(longlong *)(lVar7 + 0x1c98) == lVar11)) {
        imgui_focus_window(lVar17);
        lVar11 = *(longlong *)(param_1 + 0x1a);
      }
      if (lVar11 != 0) {
        lVar11 = *(longlong *)(lVar11 + 0x28);
        *(longlong *)(lVar17 + 0x28) = lVar11;
        *(undefined4 *)(lVar17 + 0x30) = *(undefined4 *)(*(longlong *)(param_1 + 0x1a) + 0x30);
        if (*(char *)(*(longlong *)(param_1 + 0x1a) + 0xae) != '\0') {
          *(longlong *)(lVar11 + 0x78) = lVar17;
          *(undefined1 *)(lVar17 + 0xae) = 1;
        }
      }
    }
    lVar11 = *(longlong *)(param_1 + 0x1a);
    if (lVar11 != 0) {
      if (*(undefined4 **)(lVar11 + 0x410) == param_1) {
        *(undefined8 *)(lVar11 + 0x410) = 0;
      }
      *(undefined8 *)(param_1 + 0x1a) = 0;
    }
    if (param_1[8] == 1) {
      *(undefined8 *)(param_1 + 0x1c) = **(undefined8 **)(param_1 + 10);
      *(byte *)(**(longlong **)(param_1 + 10) + 0x432) =
           *(byte *)(**(longlong **)(param_1 + 10) + 0x432) & 0xfe;
    }
    if (*(longlong *)(param_1 + 0xc) != 0) {
      owned_buffer_struct_destroy();
      *(undefined8 *)(param_1 + 0xc) = 0;
    }
    *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xfc;
    param_1[0x27] = 0;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0x7c;
    param_1[0x23] = *(undefined4 *)(lVar7 + 0x1a90);
    if ((*(byte *)((longlong)param_1 + 0xa1) & 8) == 0) {
      return;
    }
    if (param_1[8] != 1) {
      return;
    }
    imgui_dock_node_set_host(param_1,**(undefined8 **)(param_1 + 10));
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x28);
  bVar14 = bVar2 & 0x7f;
  local_c7 = '\0';
  *(byte *)(param_1 + 0x28) = bVar14;
  if ((bVar2 & 0x10) == 0) {
    *(byte *)((longlong)param_1 + 0xa1) = 0 < iVar20 | *(byte *)((longlong)param_1 + 0xa1) & 0xfe;
    puVar10 = puVar18;
    puVar23 = puVar18;
    if (0 < iVar20) {
      do {
        uVar22 = (int)puVar23 + 1;
        lVar17 = *(longlong *)((longlong)puVar10 + *(longlong *)(param_1 + 10));
        *(byte *)(lVar17 + 0x432) = 1 < (int)param_1[8] | *(byte *)(lVar17 + 0x432) & 0xfe;
        bVar14 = *(char *)(lVar17 + 0xb7) << 7 | *(byte *)(param_1 + 0x28);
        *(byte *)(param_1 + 0x28) = bVar14;
        puVar10 = puVar10 + 2;
        puVar23 = (undefined4 *)(ulonglong)uVar22;
      } while ((int)uVar22 < (int)param_1[8]);
    }
    if (*(longlong *)(param_1 + 2) == 0) {
      if ((bVar14 & 4) != 0) {
        if (((bVar14 & 1) == 0) || ((int)param_1[8] < 1)) {
          if (*(longlong *)(param_1 + 0x1a) == 0) {
            *(undefined8 *)(lVar11 + 0x1bf4) = *(undefined8 *)(param_1 + 0xe);
            *(undefined8 *)(lVar11 + 0x1bfc) = 0;
            *(undefined4 *)(lVar11 + 0x1bd0) = 1;
            *(undefined1 *)(lVar11 + 0x1c14) = 1;
            *(undefined8 *)(lVar11 + 0x1c04) = *(undefined8 *)(param_1 + 0x10);
            *(undefined4 *)(lVar11 + 0x1bd4) = 1;
          }
        }
        else {
          lVar17 = **(longlong **)(param_1 + 10);
          *(undefined8 *)(lVar11 + 0x1bf4) = *(undefined8 *)(lVar17 + 0x40);
          *(undefined8 *)(lVar11 + 0x1bfc) = 0;
          *(undefined4 *)(lVar11 + 0x1bd0) = 1;
          *(undefined1 *)(lVar11 + 0x1c14) = 1;
          *(undefined8 *)(lVar11 + 0x1c04) = *(undefined8 *)(lVar17 + 0x50);
          *(undefined4 *)(lVar11 + 0x1bd4) = 1;
          *(undefined1 *)(lVar11 + 0x1c15) = *(undefined1 *)(lVar17 + 0xb2);
          *(undefined4 *)(lVar11 + 0x1bdc) = 1;
        }
        if (((*(byte *)(param_1 + 0x28) & 2) != 0) && (0 < (int)param_1[8])) {
          uVar9 = *(undefined4 *)(**(longlong **)(param_1 + 10) + 0x30);
          *(undefined4 *)(lVar11 + 0x1bec) = 1;
          *(undefined4 *)(lVar11 + 0x1c3c) = uVar9;
        }
        uVar9 = param_1[0x16];
        uVar3 = param_1[0x17];
        uVar4 = param_1[0x18];
        *(undefined4 *)(lVar11 + 0x1c44) = param_1[0x15];
        *(undefined4 *)(lVar11 + 0x1c48) = uVar9;
        *(undefined4 *)(lVar11 + 0x1c4c) = uVar3;
        *(undefined4 *)(lVar11 + 0x1c50) = uVar4;
        *(undefined4 *)(lVar11 + 0x1c54) = param_1[0x19];
        str_format_v(local_78,0x14,"##DockNode_%02X",*param_1);
        lVar11 = DAT_180d95e30;
        local_b8 = 1.4013e-45;
        fStack_b4 = *(float *)(DAT_180d95e30 + 0x162c);
        fStack_b0 = *(float *)(DAT_180d95e30 + 0x1630);
        vector_push_back_12(DAT_180d95e30 + 0x1b90,&local_b8);
        *(undefined8 *)(lVar11 + 0x162c) = 0;
        imgui_render_window_buttons(local_78,0,0x20081139);
        lVar11 = DAT_180d95e30;
        lVar12 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
        lVar17 = *(longlong *)(DAT_180d95e30 + 0x1b98);
        lVar13 = (longlong)*(int *)(lVar17 + -0xc + lVar12 * 0xc);
        uVar21 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar13 * 0xc);
        if (*(int *)(&DAT_180a6eba0 + lVar13 * 0xc) == 4) {
          if (*(int *)(&DAT_180a6eba4 + lVar13 * 0xc) == 1) {
            *(undefined4 *)(uVar21 + 0x1628 + DAT_180d95e30) =
                 *(undefined4 *)(lVar17 + -8 + lVar12 * 0xc);
          }
          else if (*(int *)(&DAT_180a6eba4 + lVar13 * 0xc) == 2) {
            *(undefined4 *)(uVar21 + 0x1628 + DAT_180d95e30) =
                 *(undefined4 *)(lVar17 + -8 + lVar12 * 0xc);
            *(undefined4 *)(uVar21 + 0x162c + lVar11) = *(undefined4 *)(lVar17 + -4 + lVar12 * 0xc);
          }
        }
        *(int *)(lVar11 + 0x1b90) = *(int *)(lVar11 + 0x1b90) + -1;
        puVar18 = *(undefined4 **)(lVar7 + 0x1af8);
        *(undefined4 **)(param_1 + 0x1a) = puVar18;
        local_c7 = '\x01';
        *(undefined8 *)(puVar18 + 0x40) = *(undefined8 *)(puVar18 + 0x10);
        *(undefined4 **)(puVar18 + 0x104) = param_1;
        *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(puVar18 + 0x10);
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(puVar18 + 0x12);
      }
    }
    else {
      puVar18 = *(undefined4 **)(*(longlong *)(param_1 + 2) + 0x68);
      *(undefined4 **)(param_1 + 0x1a) = puVar18;
    }
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfc;
    if (((*(byte *)((longlong)param_1 + 0xa1) & 8) != 0) && (*(longlong *)(param_1 + 0x1a) != 0)) {
      imgui_dock_node_set_host(param_1);
    }
  }
  else {
    puVar18 = *(undefined4 **)(param_1 + 0x1a);
    *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) | 1;
  }
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*(longlong *)(lVar7 + 0x1c98) != 0) {
      lVar17 = *(longlong *)(*(longlong *)(lVar7 + 0x1c98) + 0x3a8);
      puVar10 = *(undefined4 **)(lVar17 + 0x408);
      if ((puVar10 != (undefined4 *)0x0) && (*(undefined4 **)(lVar17 + 0x398) == puVar18)) {
        param_1[0x25] = *puVar10;
      }
    }
    if ((puVar18 == (undefined4 *)0x0) || ((*(byte *)(param_1 + 1) & 0x40) == 0))
    goto LAB_18015a501;
    local_c8 = '\x01';
    FUN_1802d3ad0(*(undefined8 *)(puVar18 + 0xba),2);
    lVar11 = DAT_180d95e30;
    puVar24 = *(undefined8 **)(puVar18 + 0xba);
    if (*(int *)(puVar24 + 0x12) != 1) {
      uVar5 = puVar24[1];
      puVar1 = (undefined8 *)((longlong)*(int *)(puVar24 + 0x12) * 0x20 + puVar24[0x14]);
      *puVar1 = *puVar24;
      puVar1[1] = uVar5;
      uVar5 = puVar24[3];
      puVar1 = (undefined8 *)((longlong)*(int *)(puVar24 + 0x12) * 0x20 + 0x10 + puVar24[0x14]);
      *puVar1 = puVar24[2];
      puVar1[1] = uVar5;
      lVar17 = puVar24[0x14];
      *(undefined4 *)(puVar24 + 0x12) = 1;
      uVar5 = *(undefined8 *)(lVar17 + 0x28);
      *puVar24 = *(undefined8 *)(lVar17 + 0x20);
      puVar24[1] = uVar5;
      uVar5 = *(undefined8 *)(lVar17 + 0x38);
      puVar24[2] = *(undefined8 *)(lVar17 + 0x30);
      puVar24[3] = uVar5;
      puVar24[0xb] = puVar24[3] + (longlong)*(int *)(puVar24 + 2) * 4;
    }
  }
  else {
LAB_18015a501:
    local_c8 = '\0';
  }
  lVar17 = *(longlong *)(param_1 + 0x1e);
  if (((((*(longlong *)(param_1 + 2) == 0) && (puVar18 != (undefined4 *)0x0)) &&
       ((*(byte *)(param_1 + 1) & 0x40) != 0)) &&
      ((lVar17 != 0 && (*(longlong *)(lVar17 + 0x10) == 0)))) && (*(int *)(lVar17 + 0x20) == 0)) {
    puVar24 = (undefined8 *)(lVar11 + 0x1de0);
    bVar6 = true;
    if (*(char *)(lVar11 + 0x1dd0) == '\0') {
      puVar24 = (undefined8 *)0x0;
    }
    if (((puVar24 == (undefined8 *)0x0) || (*(int *)((longlong)puVar24 + 0x14) == -1)) ||
       ((iVar20 = strcmp("_IMWINDOW",(char *)(puVar24 + 3)), iVar20 != 0 ||
        (cVar8 = imgui_dock_check_compatible(puVar18,*(undefined8 *)*puVar24), cVar8 == '\0')))) {
      fVar28 = *(float *)(lVar17 + 0x38) - DAT_180b2771c;
      fVar27 = *(float *)(lVar17 + 0x3c) - DAT_180b2771c;
      fVar26 = (*(float *)(lVar17 + 0x38) + *(float *)(lVar17 + 0x40)) - DAT_180b2716c;
      fVar25 = (*(float *)(lVar17 + 0x3c) + *(float *)(lVar17 + 0x44)) - DAT_180b2716c;
      if ((fVar28 <= fVar26) && (fVar27 <= fVar25)) {
        lVar12 = *(longlong *)(puVar18 + 0xe6);
        uVar16 = (undefined2)(int)(fVar25 - fVar27);
        uVar19 = (undefined2)(int)(fVar26 - fVar28);
        puVar18[0x9a] = CONCAT22(uVar16,uVar19);
        puVar18[0x9b] =
             CONCAT22((short)(int)(fVar27 - (float)puVar18[0x11]),
                      (short)(int)(fVar28 - (float)puVar18[0x10]));
        *(uint *)(lVar12 + 0x268) = CONCAT22(uVar16,uVar19);
        local_b8 = (float)CONCAT22((short)(int)(fVar27 - *(float *)(lVar12 + 0x44)),
                                   (short)(int)(fVar28 - *(float *)(lVar12 + 0x40)));
        *(float *)(lVar12 + 0x26c) = local_b8;
      }
    }
  }
  else {
    bVar6 = false;
  }
  if (*(longlong *)(param_1 + 2) == 0) {
    if (puVar18 == (undefined4 *)0x0) goto LAB_18015a742;
    imgui_dock_node_apply_sizes(param_1,*(undefined8 *)(puVar18 + 0x10),*(undefined8 *)(puVar18 + 0x12));
    imgui_render_splitter(param_1);
    lVar11 = DAT_180d95e30;
  }
  if ((((puVar18 != (undefined4 *)0x0) && (*(longlong *)(param_1 + 4) == 0)) && (param_1[8] == 0))
     && (((*(byte *)(param_1 + 0x28) & 4) != 0 && ((*(byte *)(param_1 + 1) & 0x40) == 0)))) {
    local_88 = *(undefined4 *)(lVar11 + 0x1938);
    uStack_84 = *(undefined4 *)(lVar11 + 0x193c);
    uStack_80 = *(undefined4 *)(lVar11 + 0x1940);
    fStack_b4 = (float)param_1[0xf] + (float)param_1[0x11];
    fStack_7c = *(float *)(lVar11 + 0x1944) * *(float *)(lVar11 + 0x1628);
    local_b8 = (float)param_1[0xe] + (float)param_1[0x10];
    uVar9 = color_pack_u32(&local_88);
    local_d0 = 0xf;
    local_d8 = 0;
    FUN_1802d5cf0(*(undefined8 *)(puVar18 + 0xba),param_1 + 0xe,&local_b8,uVar9);
    lVar11 = DAT_180d95e30;
  }
LAB_18015a742:
  if ((local_c8 != '\0') && ((*(byte *)(param_1 + 0x28) & 4) != 0)) {
    FUN_1802d3f40(*(undefined8 *)(puVar18 + 0xba),0);
    local_88 = *(undefined4 *)(lVar11 + 0x16e8);
    uStack_84 = *(undefined4 *)(lVar11 + 0x16ec);
    uStack_80 = *(undefined4 *)(lVar11 + 0x16f0);
    fStack_7c = *(float *)(lVar11 + 0x16f4) * *(float *)(lVar11 + 0x1628);
    if (bVar6) {
      local_a8 = *(undefined4 **)(lVar17 + 0x38);
      fStack_b4 = (float)param_1[0xf];
      local_b8 = (float)param_1[0xe];
      fStack_ac = fStack_b4 + (float)param_1[0x11];
      fStack_b0 = local_b8 + (float)param_1[0x10];
      uStack_a0 = (undefined4 *)
                  CONCAT44(*(float *)(lVar17 + 0x3c) + *(float *)(lVar17 + 0x44),
                           *(float *)(lVar17 + 0x38) + *(float *)(lVar17 + 0x40));
      uVar9 = color_pack_u32(&local_88);
      local_d8 = 0;
      FUN_1802da630(*(undefined8 *)(puVar18 + 0xba),&local_b8,&local_a8,uVar9);
    }
    else {
      local_b8 = (float)param_1[0xe] + (float)param_1[0x10];
      fStack_b4 = (float)param_1[0xf] + (float)param_1[0x11];
      uVar9 = color_pack_u32(&local_88);
      local_d0 = 0xf;
      local_d8 = 0;
      FUN_1802d5cf0(*(undefined8 *)(puVar18 + 0xba),param_1 + 0xe,&local_b8,uVar9);
    }
    FUN_1802d3d40(*(undefined8 *)(puVar18 + 0xba));
  }
  if ((puVar18 == (undefined4 *)0x0) || ((int)param_1[8] < 1)) {
    *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xfd;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf7;
    param_1[0x27] = 0;
    if (0 < (int)param_1[8]) {
      param_1[0x26] = *(undefined4 *)(**(longlong **)(param_1 + 10) + 8);
    }
  }
  else {
    imgui_render_tab_list_menu(param_1,puVar18);
    if (*(int *)(*(longlong *)(param_1 + 0xc) + 0x14) != 0) {
      param_1[0x26] = *(int *)(*(longlong *)(param_1 + 0xc) + 0x14);
    }
  }
  if ((((puVar18 != (undefined4 *)0x0) && ((*(byte *)(param_1 + 0x28) & 4) != 0)) &&
      (*(longlong *)(param_1 + 2) == 0)) &&
     ((*(longlong *)(lVar7 + 0x1b78) == 0 ||
      (*(undefined4 **)(*(longlong *)(lVar7 + 0x1b78) + 0x3a0) != puVar18)))) {
    imgui_window_show(puVar18);
  }
  param_1[0x23] = *(undefined4 *)(lVar7 + 0x1a90);
  if (puVar18 != (undefined4 *)0x0) {
    if (*(longlong *)(param_1 + 4) != 0) {
      imgui_dock_node_render();
    }
    if (*(longlong *)(param_1 + 6) != 0) {
      imgui_dock_node_render();
    }
    if (local_c7 != '\0') {
      imgui_end_window();
    }
  }
  return;
}




/* imgui_render_tab_list_menu @ 0x18015aa10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_render_tab_list_menu(int *param_1,longlong param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  longlong lVar21;
  int *piVar22;
  uint uVar23;
  longlong lVar24;
  longlong lVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_res8;
  float local_resc;
  longlong local_res10;
  undefined8 local_res18;
  undefined1 local_res20;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 uVar32;
  int local_148;
  float local_138;
  float local_134;
  float local_130;
  float fStack_12c;
  undefined1 local_128 [4];
  int local_124;
  int *local_120;
  int local_118;
  int local_114;
  longlong local_110;
  undefined1 *local_108;
  undefined4 uStack_100;
  float fStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  int *local_e0;
  undefined8 local_d8;
  int *piVar15;
  
  lVar24 = DAT_180d95e30;
  local_d8 = 0xfffffffffffffffe;
  local_110 = DAT_180d95e30;
  local_114 = param_1[0x23] + 1;
  local_118 = *(int *)(DAT_180d95e30 + 0x1a90);
  if ((*(byte *)((longlong)param_1 + 0xa1) & 2) != 0) {
    local_res8 = (float)CONCAT31(local_res8._1_3_,1);
    if (local_114 == local_118) goto LAB_18015aab2;
  }
  local_res8 = (float)((uint)local_res8 & 0xffffff00);
LAB_18015aab2:
  piVar17 = (int *)0x0;
  if ((param_1[0x27] == 0) || (local_124 = 1, local_114 != local_118)) {
    local_124 = 0;
  }
  *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xfd;
  param_1[0x27] = 0;
  bVar26 = false;
  piVar22 = *(int **)(param_1 + 2);
  local_120 = param_1;
  while (piVar16 = piVar22, piVar16 != (int *)0x0) {
    local_120 = piVar16;
    piVar22 = *(int **)(piVar16 + 2);
  }
  if (*(longlong *)(lVar24 + 0x1cd8) == 0) {
    if (((*(longlong *)(lVar24 + 0x1c98) != 0) &&
        (*(longlong *)(*(longlong *)(lVar24 + 0x1c98) + 0x3b0) == *(longlong *)(param_2 + 0x3a0)))
       && (bVar26 = false, local_120[0x25] == *param_1)) {
      bVar26 = true;
    }
  }
  else {
    bVar26 = *(int **)(*(longlong *)(lVar24 + 0x1cd8) + 0x408) == param_1;
  }
  bVar5 = *(byte *)(param_1 + 0x28);
  if ((bVar5 & 0x40) == 0) {
    local_res20 = *(undefined1 *)(param_2 + 0xb4);
    if ((bVar5 & 0x10) == 0) {
      *(undefined1 *)(param_2 + 0xb4) = 0;
      *(undefined4 *)(param_2 + 0x16c) = 1;
      *(undefined4 *)(param_2 + 0x170) = 2;
    }
    local_res10 = param_2;
    imgui_push_id_crc_int(*param_1);
    piVar22 = *(int **)(param_1 + 0xc);
    local_e0 = piVar22;
    if (piVar22 == (int *)0x0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      local_res18 = (int *)mem_alloc(0x60,DAT_180d95e38);
      local_108 = local_128;
      piVar22 = piVar17;
      if (local_res18 != (int *)0x0) {
        local_res18[0] = 0;
        local_res18[1] = 0;
        local_res18[2] = 0;
        local_res18[3] = 0;
        local_res18[10] = 0x7f7fffff;
        local_res18[0xb] = 0x7f7fffff;
        local_res18[0xc] = -0x800001;
        local_res18[0xd] = -0x800001;
        local_res18[4] = 0;
        local_res18[5] = 0;
        local_res18[6] = 0;
        local_res18[7] = 0;
        local_res18[8] = -1;
        local_res18[9] = -1;
        local_res18[0xe] = 0;
        local_res18[0xf] = 0;
        local_res18[0x10] = 0;
        local_res18[0x11] = 0;
        local_res18[0x12] = 0;
        local_res18[0x13] = 0;
        local_res18[0x14] = 0;
        local_res18[0x15] = 0;
        local_res18[0x16] = -0x10000;
        piVar22 = local_res18;
      }
      *(int **)(param_1 + 0xc) = piVar22;
    }
    lVar14 = DAT_180d95e30;
    uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
    local_148 = 0;
    iVar11 = local_148;
    local_148 = 0;
    iVar13 = iVar11;
    if (*(int *)(DAT_180d95e30 + 0x1bc0) < *(int *)(DAT_180d95e30 + 0x1bb0)) {
      iVar8 = imgui_hash_str("#TabListMenu",0,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                             (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4))
      ;
      uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
      if (*(int *)(lVar14 + 0x1b2c) == iVar8) {
        *(int *)(lVar14 + 0x1b34) = iVar8;
      }
      if (*(int *)(lVar14 + 0x1b30) == iVar8) {
        *(undefined1 *)(lVar14 + 0x1b3f) = 1;
      }
      iVar13 = local_148;
      if (*(int *)(*(longlong *)(lVar14 + 0x1bb8) + (longlong)*(int *)(lVar14 + 0x1bc0) * 0x30) ==
          iVar8) {
        fVar29 = (float)param_1[0xf];
        *(int *)(lVar14 + 0x1bf4) = param_1[0xe];
        *(float *)(lVar14 + 0x1bf8) =
             *(float *)(lVar14 + 0x1660) + *(float *)(lVar14 + 0x1660) + *(float *)(lVar14 + 0x19f8)
             + fVar29;
        *(undefined8 *)(lVar14 + 0x1bfc) = 0;
        *(undefined4 *)(lVar14 + 0x1bd0) = 1;
        *(undefined1 *)(lVar14 + 0x1c14) = 1;
        cVar7 = imgui_begin_popup("#TabListMenu");
        uVar9 = DAT_180b27698;
        uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
        if (cVar7 != '\0') {
          bVar26 = true;
          if (*piVar22 == 1) {
            cVar7 = imgui_arrow_selectable("Hide tab bar");
            if (cVar7 != '\0') {
              *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) | 0x10;
              iVar11 = local_148;
            }
          }
          else {
            param_2 = local_res10;
            if (0 < *piVar22) {
              local_res18 = (int *)0x0;
              piVar16 = piVar17;
              piVar19 = piVar17;
              do {
                lVar24 = *(longlong *)(piVar22 + 2);
                cVar7 = imgui_selectable_ex(**(undefined8 **)((longlong)piVar16 + lVar24 + 8),
                                      *(int *)((longlong)piVar16 + lVar24) == piVar22[5],0,
                                      &local_res18);
                if (cVar7 != '\0') {
                  local_148 = *(int *)((longlong)piVar16 + lVar24);
                  piVar22[6] = local_148;
                }
                imgui_set_window_scroll_target(0,uVar9);
                FUN_180131640(&DAT_180ae9354);
                uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
                uVar12 = (int)piVar19 + 1;
                piVar19 = (int *)(ulonglong)uVar12;
                piVar16 = piVar16 + 10;
                param_2 = local_res10;
                lVar24 = local_110;
                iVar11 = local_148;
              } while ((int)uVar12 < *piVar22);
            }
          }
          local_148 = iVar11;
          imgui_end_popup_tooltip();
          iVar13 = local_148;
        }
      }
    }
    local_148 = iVar13;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf7;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | bVar26 << 3;
    if (bVar26 != false) {
      param_1[0x24] = *(int *)(lVar24 + 0x1a90);
    }
    fVar29 = (float)param_1[0xe];
    local_110 = CONCAT44(local_110._4_4_,fVar29);
    fVar31 = fVar29 + (float)param_1[0x10];
    fVar28 = (float)param_1[0xf];
    fVar30 = *(float *)(lVar24 + 0x1660) + *(float *)(lVar24 + 0x1660) + *(float *)(lVar24 + 0x19f8)
             + fVar28;
    if (*(char *)(param_2 + 0xb2) == '\0') {
      lVar14 = (ulonglong)(bVar26 != false) + 10;
    }
    else {
      lVar14 = 0xc;
    }
    puVar3 = (undefined8 *)(DAT_180d95e30 + 0x1628 + (lVar14 + 10) * 0x10);
    local_108 = (undefined1 *)*puVar3;
    uStack_100 = *(undefined4 *)(puVar3 + 1);
    fStack_fc = *(float *)((longlong)puVar3 + 0xc) * *(float *)(DAT_180d95e30 + 0x1628);
    local_138 = fVar29;
    local_134 = fVar28;
    local_130 = fVar31;
    fStack_12c = fVar30;
    uVar9 = color_pack_u32(&local_108);
    uVar32 = CONCAT44(uVar10,*(undefined4 *)(param_2 + 0x78));
    FUN_1802d5cf0(*(undefined8 *)(param_2 + 0x2e8),&local_138,&local_130,uVar9,uVar32,3);
    uVar9 = (undefined4)((ulonglong)uVar32 >> 0x20);
    local_f8 = *(undefined4 *)(DAT_180d95e30 + 0x1718);
    uStack_f4 = *(undefined4 *)(DAT_180d95e30 + 0x171c);
    uStack_f0 = *(undefined4 *)(DAT_180d95e30 + 0x1720);
    fStack_ec = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
    local_108 = (undefined1 *)CONCAT44(fStack_12c,local_130);
    local_res18 = (int *)CONCAT44(fVar30,fVar29);
    uVar10 = color_pack_u32(&local_f8);
    FUN_1802d5ac0(*(undefined8 *)(param_2 + 0x2e8),&local_res18,&local_108,uVar10,
                  CONCAT44(uVar9,*(undefined4 *)(lVar24 + 0x1638)));
    iVar11 = imgui_hash_str("#COLLAPSE",0,
                           *(undefined4 *)
                            (*(longlong *)(param_2 + 0x220) + -4 +
                            (longlong)*(int *)(param_2 + 0x218) * 4));
    lVar14 = DAT_180d95e30;
    if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar11) {
      *(int *)(DAT_180d95e30 + 0x1b34) = iVar11;
    }
    if (*(int *)(lVar14 + 0x1b30) == iVar11) {
      *(undefined1 *)(lVar14 + 0x1b3f) = 1;
    }
    cVar7 = FUN_180132630(iVar11,&local_138,param_1);
    lVar14 = DAT_180d95e30;
    if (cVar7 != '\0') {
      iVar11 = imgui_hash_str("#TabListMenu",0,
                             *(undefined4 *)
                              (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                              (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4)
                            );
      if (*(int *)(lVar14 + 0x1b2c) == iVar11) {
        *(int *)(lVar14 + 0x1b34) = iVar11;
      }
      if (*(int *)(lVar14 + 0x1b30) == iVar11) {
        *(undefined1 *)(lVar14 + 0x1b3f) = 1;
      }
      imgui_open_popup_ex(iVar11);
    }
    if ((*(int *)(DAT_180d95e30 + 0x1b2c) != 0) &&
       (*(int *)(DAT_180d95e30 + 0x1b2c) == *(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x144))
       ) {
      local_148 = piVar22[5];
    }
    iVar11 = *piVar22;
    local_res18 = (int *)CONCAT44(local_res18._4_4_,iVar11);
    piVar16 = piVar17;
    piVar19 = piVar17;
    iVar13 = iVar11;
    if (0 < param_1[8]) {
      do {
        lVar14 = *(longlong *)((longlong)piVar16 + *(longlong *)(param_1 + 10));
        if ((*(longlong *)(lVar24 + 0x1c98) != 0) &&
           (*(longlong *)(*(longlong *)(lVar24 + 0x1c98) + 0x3a8) == lVar14)) {
          piVar22[5] = *(int *)(lVar14 + 8);
        }
        if ((*(int *)(lVar14 + 8) != 0) && (0 < *piVar22)) {
          piVar15 = piVar17;
          piVar18 = *(int **)(piVar22 + 2);
          do {
            if (*piVar18 == *(int *)(lVar14 + 8)) {
              if (*(int **)(piVar22 + 2) + (longlong)(int)piVar15 * 10 != (int *)0x0)
              goto LAB_18015b130;
              break;
            }
            uVar12 = (int)piVar15 + 1;
            piVar15 = (int *)(ulonglong)uVar12;
            piVar18 = piVar18 + 10;
          } while ((int)uVar12 < *piVar22);
        }
        imgui_listbox_add_item(piVar22,0x400000,lVar14);
LAB_18015b130:
        uVar12 = (int)piVar19 + 1;
        piVar16 = piVar16 + 2;
        piVar19 = (int *)(ulonglong)uVar12;
      } while ((int)uVar12 < param_1[8]);
      iVar11 = *piVar22;
      iVar13 = (int)local_res18;
    }
    iVar8 = iVar11 + -1;
    if (-1 < iVar8) {
      lVar14 = (longlong)iVar8 * 0x28;
      do {
        uVar12 = *(uint *)(lVar14 + 4 + *(longlong *)(piVar22 + 2));
        if ((uVar12 >> 0x16 & 1) == 0) break;
        *(uint *)(lVar14 + 4 + *(longlong *)(piVar22 + 2)) = uVar12 & 0xffbfffff;
        lVar14 = lVar14 + -0x28;
        iVar20 = iVar8 + -1;
        iVar11 = iVar8;
        iVar8 = iVar20;
      } while (-1 < iVar20);
    }
    if (iVar11 + 1 < *piVar22) {
      qsort((void *)(*(longlong *)(piVar22 + 2) + (longlong)iVar11 * 0x28),
            (longlong)(*piVar22 - iVar11),0x28,(_PtFuncCompare *)&LAB_18015a9c0);
    }
    if (((local_e0 == (int *)0x0) && (iVar11 = param_1[0x26], iVar11 != 0)) && (0 < *piVar22)) {
      piVar16 = piVar17;
      piVar19 = *(int **)(piVar22 + 2);
      do {
        if (*piVar19 == iVar11) {
          if (*(int **)(piVar22 + 2) + (longlong)(int)piVar16 * 10 != (int *)0x0) {
            piVar22[6] = iVar11;
            piVar22[5] = iVar11;
            goto LAB_18015b210;
          }
          break;
        }
        uVar12 = (int)piVar16 + 1;
        piVar16 = (int *)(ulonglong)uVar12;
        piVar19 = piVar19 + 10;
      } while ((int)uVar12 < *piVar22);
    }
    if (iVar13 < *piVar22) {
      iVar11 = *(int *)(*(longlong *)
                         (*(longlong *)(piVar22 + 2) + -0x20 + (longlong)*piVar22 * 0x28) + 8);
      piVar22[6] = iVar11;
      piVar22[5] = iVar11;
    }
LAB_18015b210:
    local_138 = (float)param_1[0xe];
    local_134 = (float)param_1[0xf];
    local_130 = local_138 + (float)param_1[0x10];
    fVar27 = *(float *)(DAT_180d95e30 + 0x19f8);
    fStack_12c = *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660) + fVar27 +
                 local_134;
    if ((*(byte *)((longlong)param_1 + 0xa1) & 1) != 0) {
      local_138 = fVar27 + *(float *)(DAT_180d95e30 + 0x165c) + local_138;
    }
    if ((char)*(byte *)(param_1 + 0x28) < '\0') {
      local_130 = local_130 - (fVar27 + *(float *)(DAT_180d95e30 + 0x165c) + DAT_180b26e1c);
    }
    uVar12 = (*(byte *)(param_1 + 0x28) & 0x10) << 0x11;
    uVar23 = uVar12 | 0x90000b;
    if ((*(char *)(param_2 + 0xb2) == '\0') && (bVar26 != false)) {
      uVar23 = uVar12 | 0xd0000b;
    }
    imgui_begin_listbox(piVar22,&local_138,uVar23,param_1);
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    piVar16 = piVar17;
    piVar19 = piVar17;
    if (0 < param_1[8]) {
      do {
        puVar3 = *(undefined8 **)((longlong)piVar19 + *(longlong *)(param_1 + 10));
        if ((((local_res8._0_1_ == '\0') && (local_124 != *(int *)(puVar3 + 1))) ||
            ((*(char *)((longlong)puVar3 + 0xb7) == '\0' ||
             ((*(uint *)((longlong)puVar3 + 0xc) & 0x100000) != 0)))) &&
           ((*(int *)(lVar24 + 0x1a90) <= *(int *)(puVar3 + 0x50) + 1 || (local_114 != local_118))))
        {
          uVar23 = *(uint *)((longlong)puVar3 + 0xc) >> 0x14 & 1;
          local_res18 = (int *)CONCAT71(local_res18._1_7_,1);
          uVar12 = uVar23 | 0x100004;
          if ((piVar22[0x13] & 4U) == 0) {
            uVar12 = uVar23 | 0x100000;
          }
          piVar15 = (int *)&local_res18;
          if (*(char *)((longlong)puVar3 + 0xb7) == '\0') {
            piVar15 = piVar17;
          }
          imgui_selectable_list_render(piVar22,*puVar3,piVar15,uVar12,puVar3);
          if ((char)local_res18 == '\0') {
            param_1[0x27] = *(int *)(puVar3 + 1);
          }
          if (piVar22[7] == *(int *)(puVar3 + 1)) {
            *(undefined8 **)(param_1 + 0x1c) = puVar3;
          }
          *(undefined4 *)((longlong)puVar3 + 0x41c) = *(undefined4 *)(local_res10 + 0x148);
          uVar10 = *(undefined4 *)(local_res10 + 0x150);
          uVar9 = *(undefined4 *)(local_res10 + 0x154);
          uVar6 = *(undefined4 *)(local_res10 + 0x158);
          *(undefined4 *)(puVar3 + 0x84) = *(undefined4 *)(local_res10 + 0x14c);
          *(undefined4 *)((longlong)puVar3 + 0x424) = uVar10;
          *(undefined4 *)(puVar3 + 0x85) = uVar9;
          *(undefined4 *)((longlong)puVar3 + 0x42c) = uVar6;
          if (((*(longlong *)(lVar24 + 0x1c98) != 0) &&
              (*(undefined8 **)(*(longlong *)(lVar24 + 0x1c98) + 0x3a8) == puVar3)) &&
             ((*(byte *)((longlong)puVar3 + 0x174) & 2) == 0)) {
            *(undefined4 *)(local_res10 + 0x3cc) = *(undefined4 *)(puVar3 + 1);
          }
        }
        uVar12 = (int)piVar16 + 1;
        piVar16 = (int *)(ulonglong)uVar12;
        piVar19 = piVar19 + 2;
      } while ((int)uVar12 < param_1[8]);
    }
    lVar14 = *(longlong *)(param_1 + 0x1c);
    if ((lVar14 != 0) && ((bVar26 != false || (*(longlong *)(local_120 + 0x1c) == 0)))) {
      *(longlong *)(local_120 + 0x1c) = lVar14;
      lVar14 = *(longlong *)(param_1 + 0x1c);
    }
    lVar21 = DAT_180d95e30;
    lVar25 = local_res10;
    if (lVar14 != 0) {
      if (*(char *)(lVar14 + 0xb7) == '\0') {
        *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
        lVar14 = *(longlong *)(lVar21 + 0x1af8);
        puVar1 = (uint *)(lVar14 + 0x1a8);
        *puVar1 = *puVar1 | 4;
        vector_push_dword(lVar14 + 0x1b8);
        lVar14 = DAT_180d95e30;
        uVar10 = *(undefined4 *)(lVar24 + 0x16c8);
        uVar9 = *(undefined4 *)(lVar24 + 0x16cc);
        uVar6 = *(undefined4 *)(lVar24 + 0x16d0);
        fVar29 = *(float *)(lVar24 + 0x16d4) * DAT_180b26c6c;
        local_f8 = 0;
        uStack_f4 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
        uStack_f0 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
        fStack_ec = *(float *)(DAT_180d95e30 + 0x16d0);
        uStack_e8 = *(undefined4 *)(DAT_180d95e30 + 0x16d4);
        vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_f8);
        *(undefined4 *)(lVar14 + 0x16c8) = uVar10;
        *(undefined4 *)(lVar14 + 0x16cc) = uVar9;
        *(undefined4 *)(lVar14 + 0x16d0) = uVar6;
        *(float *)(lVar14 + 0x16d4) = fVar29;
        fVar29 = (float)local_110;
      }
      lVar25 = local_res10;
      fVar27 = *(float *)(lVar24 + 0x19f8) * DAT_180b26c6c;
      local_res8 = fVar31 - (fVar27 + *(float *)(lVar24 + 0x165c));
      local_resc = fVar27 + *(float *)(lVar24 + 0x1660) + fVar28;
      iVar11 = imgui_hash_str("#CLOSE",0,
                             *(undefined4 *)
                              (*(longlong *)(local_res10 + 0x220) + -4 +
                              (longlong)*(int *)(local_res10 + 0x218) * 4));
      lVar14 = DAT_180d95e30;
      if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar11) {
        *(int *)(DAT_180d95e30 + 0x1b34) = iVar11;
      }
      if (*(int *)(lVar14 + 0x1b30) == iVar11) {
        *(undefined1 *)(lVar14 + 0x1b3f) = 1;
      }
      cVar7 = FUN_180132370(iVar11,&local_res8,fVar27 + DAT_180b26e1c);
      if (((cVar7 != '\0') && (piVar22[7] != 0)) && (0 < *piVar22)) {
        piVar16 = piVar17;
        piVar19 = *(int **)(piVar22 + 2);
        do {
          if (*piVar19 == piVar22[7]) {
            piVar16 = *(int **)(piVar22 + 2) + (longlong)(int)piVar16 * 10;
            if (piVar16 != (int *)0x0) {
              param_1[0x27] = *piVar16;
              if (piVar22[7] == *piVar16) {
                if ((*(byte *)(piVar16 + 1) & 1) == 0) {
                  piVar16[4] = -1;
                  piVar22[5] = 0;
                  piVar22[6] = 0;
                }
              }
              else if ((*(byte *)(piVar16 + 1) & 1) != 0) {
                piVar22[6] = *piVar16;
              }
            }
            break;
          }
          uVar12 = (int)piVar16 + 1;
          piVar16 = (int *)(ulonglong)uVar12;
          piVar19 = piVar19 + 10;
        } while ((int)uVar12 < *piVar22);
      }
      lVar21 = DAT_180d95e30;
      if (*(char *)(*(longlong *)(param_1 + 0x1c) + 0xb7) == '\0') {
        puVar2 = (undefined4 *)
                 (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
                 (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
        uVar10 = puVar2[1];
        uVar9 = puVar2[2];
        uVar6 = puVar2[3];
        puVar4 = (undefined4 *)
                 (DAT_180d95e30 + 0x16c8 +
                 (longlong)
                 *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                         (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
        *puVar4 = *puVar2;
        puVar4[1] = uVar10;
        puVar4[2] = uVar9;
        puVar4[3] = uVar6;
        *(int *)(lVar21 + 0x1b80) = *(int *)(lVar21 + 0x1b80) + -1;
        *(undefined1 *)(*(longlong *)(lVar21 + 0x1af8) + 0xb1) = 1;
        lVar14 = *(longlong *)(lVar21 + 0x1af8);
        iVar11 = *(int *)(lVar14 + 0x1b8);
        iVar13 = iVar11 + -1;
        *(int *)(lVar14 + 0x1b8) = iVar13;
        if (iVar13 == 0) {
          *(undefined4 *)(lVar14 + 0x1a8) = 0;
        }
        else {
          *(undefined4 *)(lVar14 + 0x1a8) =
               *(undefined4 *)(*(longlong *)(lVar14 + 0x1c0) + -8 + (longlong)iVar11 * 4);
        }
      }
    }
    if ((*(longlong *)(lVar24 + 0x1b00) == lVar25) && (*(int *)(lVar24 + 0x1b18) == 0)) {
      lVar24 = *(longlong *)(lVar21 + 0x1af8);
      fVar27 = *(float *)(lVar24 + 0x228);
      if (*(float *)(lVar24 + 0x228) <= fVar29) {
        fVar27 = fVar29;
      }
      fVar29 = *(float *)(lVar24 + 0x22c);
      if (*(float *)(lVar24 + 0x22c) <= fVar28) {
        fVar29 = fVar28;
      }
      fVar28 = *(float *)(lVar24 + 0x230);
      if (fVar31 <= *(float *)(lVar24 + 0x230)) {
        fVar28 = fVar31;
      }
      fVar31 = *(float *)(lVar24 + 0x234);
      if (fVar30 <= *(float *)(lVar24 + 0x234)) {
        fVar31 = fVar30;
      }
      if ((((fVar27 - *(float *)(lVar21 + 0x167c) <= *(float *)(lVar21 + 0x118)) &&
           (fVar29 - *(float *)(lVar21 + 0x1680) <= *(float *)(lVar21 + 0x11c))) &&
          (*(float *)(lVar21 + 0x118) < fVar28 + *(float *)(lVar21 + 0x167c))) &&
         (*(float *)(lVar21 + 0x11c) < fVar31 + *(float *)(lVar21 + 0x1680))) {
        lVar24 = *(longlong *)(lVar21 + 0x1c80);
        if (((fVar29 < *(float *)(lVar24 + 0xc) + *(float *)(lVar24 + 0x14)) &&
            (*(float *)(lVar24 + 0xc) < fVar31)) &&
           ((((fVar27 < *(float *)(lVar24 + 8) + *(float *)(lVar24 + 0x10) &&
              ((*(float *)(lVar24 + 8) < fVar28 && (*(float *)(lVar21 + 0x424) == 0.0)))) &&
             (local_148 = piVar22[5], local_148 != 0)) && (0 < *piVar22)))) {
          piVar16 = piVar17;
          piVar19 = *(int **)(piVar22 + 2);
          do {
            if (*piVar19 == local_148) {
              piVar16 = *(int **)(piVar22 + 2) + (longlong)(int)piVar16 * 10;
              if (piVar16 != (int *)0x0) {
                focus_window_180195c20(*(undefined8 *)(piVar16 + 2));
              }
              break;
            }
            uVar12 = (int)piVar16 + 1;
            piVar16 = (int *)(ulonglong)uVar12;
            piVar19 = piVar19 + 10;
          } while ((int)uVar12 < *piVar22);
        }
      }
    }
    iVar11 = piVar22[6];
    if (piVar22[6] == 0) {
      iVar11 = local_148;
    }
    if ((iVar11 != 0) && (0 < *piVar22)) {
      piVar16 = *(int **)(piVar22 + 2);
      do {
        if (*piVar16 == iVar11) {
          piVar17 = *(int **)(piVar22 + 2) + (longlong)(int)piVar17 * 10;
          if (piVar17 != (int *)0x0) {
            imgui_focus_window(*(undefined8 *)(piVar17 + 2));
            lVar24 = *(longlong *)(piVar17 + 2);
            if (((*(uint *)(lVar24 + 0xc) >> 0x12 & 1) == 0) &&
               (((*(uint *)(lVar24 + 0xc) & 0x5000000) != 0x1000000 ||
                (*(int *)(lVar24 + 0x3c8) == 0)))) {
              *(undefined4 *)(lVar21 + 0x1ca0) = 0;
              *(undefined4 *)
               (*(longlong *)(lVar21 + 0x1c98) + 0x3c8 + (longlong)*(int *)(lVar21 + 0x1cfc) * 4) =
                   0;
              *(undefined2 *)(lVar21 + 0x1d09) = 1;
              *(undefined4 *)(lVar21 + 0x1d0c) = 0;
              uVar6 = _UNK_180b28b5c;
              uVar9 = _UNK_180b28b58;
              uVar10 = _UNK_180b28b54;
              *(undefined4 *)(lVar21 + 0x1d10) = _DAT_180b28b50;
              *(undefined4 *)(lVar21 + 0x1d14) = uVar10;
              *(undefined4 *)(lVar21 + 0x1d18) = uVar9;
              *(undefined4 *)(lVar21 + 0x1d1c) = uVar6;
              *(undefined1 *)(lVar21 + 0x1d08) = 1;
            }
            else {
              *(undefined4 *)(lVar21 + 0x1ca0) = *(undefined4 *)(lVar24 + 0x3c8);
            }
          }
          break;
        }
        uVar12 = (int)piVar17 + 1;
        piVar17 = (int *)(ulonglong)uVar12;
        piVar16 = piVar16 + 10;
      } while ((int)uVar12 < *piVar22);
    }
    imgui_end_listbox();
    piVar17 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
    *piVar17 = *piVar17 + -1;
    if ((*(byte *)(param_1 + 0x28) & 0x10) == 0) {
      *(undefined4 *)(lVar25 + 0x16c) = 0;
      *(undefined4 *)(lVar25 + 0x170) = 1;
      *(undefined1 *)(lVar25 + 0xb4) = local_res20;
    }
  }
  else {
    if (0 < param_1[8]) {
      piVar17 = (int *)**(undefined8 **)(param_1 + 10);
    }
    *(int **)(param_1 + 0x1c) = piVar17;
    *(byte *)(param_1 + 0x28) = bVar5 & 0xf7 | bVar26 << 3;
    if (bVar26 != false) {
      param_1[0x24] = *(int *)(lVar24 + 0x1a90);
    }
    if (piVar17 != (int *)0x0) {
      if ((bVar26 != false) || (*(longlong *)(local_120 + 0x1c) == 0)) {
        *(int **)(local_120 + 0x1c) = piVar17;
      }
      if (*(longlong *)(param_1 + 0xc) != 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x1c) =
             *(undefined4 *)(*(longlong *)(param_1 + 0x1c) + 8);
      }
    }
  }
  return;
}




/* imgui_window_class_match @ 0x18015b970 */

ulonglong imgui_window_class_match(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  lVar3 = *(longlong *)(param_2 + 0x410);
  if (((lVar3 != 0) && ((*(byte *)(lVar3 + 0xa0) & 0x10) != 0)) &&
     (uVar4 = (ulonglong)*(ushort *)(param_2 + 0xbc),
     *(short *)(param_1 + 0xbc) < (short)*(ushort *)(param_2 + 0xbc))) {
LAB_18015b9cf:
    return uVar4 & 0xffffffffffffff00;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  puVar5 = (uint *)(lVar3 + 0x54);
  if (lVar3 == 0) {
    puVar5 = (uint *)(param_2 + 0x14);
  }
  uVar2 = *puVar5;
  uVar4 = (ulonglong)uVar2;
  if (uVar2 != uVar1) {
    if ((uVar2 == 0) || ((char)puVar5[4] == '\0')) {
      if (uVar1 == 0) goto LAB_18015b9cf;
    }
    else if (uVar1 == 0) goto LAB_18015b9be;
    if ((*(char *)(param_1 + 0x24) == '\0') || (uVar2 != 0)) goto LAB_18015b9cf;
  }
LAB_18015b9be:
  return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
}




/* imgui_dock_check_compatible @ 0x18015b9e0 */

undefined8 imgui_dock_check_compatible(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  
  lVar3 = *(longlong *)(param_2 + 0x410);
  if (lVar3 == 0) {
    iVar5 = 1;
  }
  else {
    if (*(longlong *)(lVar3 + 0x10) != 0) {
      return 1;
    }
    iVar5 = *(int *)(lVar3 + 0x20);
    if (iVar5 < 1) {
      return 0;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x410);
  lVar7 = 0;
  do {
    lVar6 = param_2;
    if (lVar3 != 0) {
      lVar6 = *(longlong *)(*(longlong *)(lVar3 + 0x28) + lVar7 * 8);
    }
    if (((lVar4 == 0) || ((*(byte *)(lVar4 + 0xa0) & 0x10) == 0)) ||
       (*(short *)(param_1 + 0xbc) <= *(short *)(lVar6 + 0xbc))) {
      piVar8 = (int *)(lVar4 + 0x54);
      if (lVar4 == 0) {
        piVar8 = (int *)(param_1 + 0x14);
      }
      iVar1 = *(int *)(lVar6 + 0x14);
      iVar2 = *piVar8;
      if (iVar2 == iVar1) {
        return 1;
      }
      if ((iVar2 == 0) || ((char)piVar8[4] == '\0')) {
        if (iVar1 == 0) goto LAB_18015baa3;
      }
      else if (iVar1 == 0) {
        return 1;
      }
      if ((*(char *)(lVar6 + 0x24) != '\0') && (iVar2 == 0)) {
        return 1;
      }
    }
LAB_18015baa3:
    lVar7 = lVar7 + 1;
    if (iVar5 <= lVar7) {
      return 0;
    }
  } while( true );
}




/* imgui_dock_node_tab_bar_rect @ 0x18015bad0 */

float * imgui_dock_node_tab_bar_rect(float *param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  
  lVar6 = DAT_180d95e30;
  fVar1 = *(float *)(param_2 + 0x38);
  fVar2 = *(float *)(param_2 + 0x3c);
  fVar3 = *(float *)(param_2 + 0x40);
  fVar4 = *(float *)(DAT_180d95e30 + 0x1660);
  fVar5 = *(float *)(DAT_180d95e30 + 0x19f8);
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar1 + fVar3;
  param_1[3] = fVar4 + fVar4 + fVar5 + fVar2;
  if ((*(byte *)(param_2 + 0xa1) & 1) != 0) {
    *param_1 = *(float *)(lVar6 + 0x165c) + *(float *)(lVar6 + 0x19f8) + *param_1;
  }
  if (*(char *)(param_2 + 0xa0) < '\0') {
    param_1[2] = param_1[2] -
                 (*(float *)(lVar6 + 0x165c) + *(float *)(lVar6 + 0x19f8) + DAT_180b26e1c);
  }
  return param_1;
}




/* imgui_dock_compute_target_rect @ 0x18015bb70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong imgui_dock_compute_target_rect(float *param_1,uint param_2,float *param_3,char param_4)

{
  longlong lVar1;
  int iVar2;
  uint7 uVar4;
  ulonglong uVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  lVar1 = DAT_180d95e30;
  fVar10 = param_1[2] - *param_1;
  fVar8 = param_1[3] - param_1[1];
  fVar5 = *(float *)(DAT_180d95e30 + 0x19f8) * DAT_180b26c6c;
  fVar6 = *(float *)(DAT_180d95e30 + 0x19f8) * DAT_180b26f2c;
  fVar7 = fVar10;
  if (fVar8 <= fVar10) {
    fVar7 = fVar8;
  }
  fVar9 = fVar7 * DAT_180b26a64;
  if (fVar7 * DAT_180b26a64 <= fVar5) {
    fVar9 = fVar5;
  }
  if (fVar6 <= fVar9) {
    fVar9 = fVar6;
  }
  if (param_4 == '\0') {
    fVar6 = (float)(int)fVar9;
    fVar5 = fVar6 * DAT_180b270a8;
    fVar9 = (float)(int)(fVar9 * DAT_180b26d7c);
    fVar7 = fVar5;
  }
  else {
    fVar6 = (float)(int)(fVar9 * DAT_180b26f2c);
    fVar9 = (float)(int)(fVar9 * DAT_180b26d34);
    fVar5 = fVar10 * DAT_180b26c6c - fVar9;
    fVar7 = fVar8 * DAT_180b26c6c - fVar9;
  }
  iVar2 = (int)((param_1[1] + param_1[3]) * DAT_180b26c6c);
  fVar8 = (float)(int)((*param_1 + param_1[2]) * DAT_180b26c6c);
  fVar10 = (float)iVar2;
  if (param_2 == 0xffffffff) {
    *param_3 = fVar8 - fVar6;
    param_3[1] = fVar10 - fVar6;
    param_3[2] = fVar8 + fVar6;
    param_3[3] = fVar10 + fVar6;
  }
  else if (param_2 == 2) {
    fVar7 = fVar10 - (float)(int)fVar7;
    *param_3 = fVar8 - fVar6;
    param_3[1] = fVar7 - fVar9;
    param_3[2] = fVar8 + fVar6;
    param_3[3] = fVar7 + fVar9;
  }
  else {
    if (param_2 == 3) {
      fVar11 = (float)(int)fVar7 + fVar10;
      fVar7 = fVar8 - fVar6;
      fVar5 = fVar8 + fVar6;
      fVar12 = fVar11 + fVar9;
      fVar11 = fVar11 - fVar9;
    }
    else {
      if (param_2 == 0) {
        fVar7 = fVar8 - (float)(int)fVar5;
        *param_3 = fVar7 - fVar9;
        param_3[1] = fVar10 - fVar6;
        param_3[2] = fVar7 + fVar9;
        param_3[3] = fVar10 + fVar6;
        goto LAB_18015be10;
      }
      if (param_2 != 1) goto LAB_18015be10;
      fVar7 = (float)(int)fVar5 + fVar8;
      fVar11 = fVar10 - fVar6;
      fVar12 = fVar10 + fVar6;
      fVar5 = fVar7 + fVar9;
      fVar7 = fVar7 - fVar9;
    }
    *param_3 = fVar7;
    param_3[1] = fVar11;
    param_3[2] = fVar5;
    param_3[3] = fVar12;
  }
LAB_18015be10:
  local_68 = (float)*(undefined8 *)param_3;
  fStack_64 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20);
  fStack_60 = (float)*(undefined8 *)(param_3 + 2);
  fStack_5c = (float)((ulonglong)*(undefined8 *)(param_3 + 2) >> 0x20);
  if (param_4 == '\0') {
    fVar8 = *(float *)(lVar1 + 0x118) - fVar8;
    fVar10 = *(float *)(lVar1 + 0x11c) - fVar10;
    iVar2 = (int)(fVar6 * DAT_180b26b48);
    fVar7 = (float)iVar2;
    local_68 = local_68 - fVar7;
    fStack_64 = fStack_64 - fVar7;
    fStack_60 = fStack_60 + fVar7;
    fStack_5c = fStack_5c + fVar7;
    fVar7 = fVar10 * fVar10 + fVar8 * fVar8;
    if (fVar7 < fVar6 * fVar6 * _DAT_180b27040) {
      return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),param_2 == 0xffffffff);
    }
    if (fVar7 < fVar6 * fVar6 * _DAT_180b27210) {
      if ((float)((uint)fVar10 & DAT_180b28950) < (float)((uint)fVar8 & DAT_180b28950)) {
        return (ulonglong)(param_2 == 0.0 < fVar8);
      }
      return (ulonglong)(param_2 == (0.0 < fVar10) + 2);
    }
  }
  uVar4 = (uint7)(uint3)((uint)iVar2 >> 8);
  if ((((*(float *)(lVar1 + 0x118) < local_68) || (*(float *)(lVar1 + 0x11c) < fStack_64)) ||
      (fStack_60 <= *(float *)(lVar1 + 0x118))) || (fStack_5c <= *(float *)(lVar1 + 0x11c))) {
    uVar3 = (ulonglong)uVar4 << 8;
  }
  else {
    uVar3 = CONCAT71(uVar4,1);
  }
  return uVar3;
}




/* imgui_dock_predict_target @ 0x18015bf50 */

/* WARNING: Type propagation algorithm not settling */

char imgui_dock_predict_target(longlong param_1,longlong param_2,longlong param_3,longlong param_4,char param_5,
                  byte param_6)

{
  bool bVar1;
  longlong lVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  char cVar7;
  float *pfVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  longlong lVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 local_res8 [8];
  undefined8 local_res10;
  undefined1 local_res18 [8];
  undefined8 local_res20;
  undefined8 local_48;
  float local_40;
  float local_3c;
  
  lVar4 = DAT_180d95e30;
  lVar17 = param_2;
  if ((param_2 != 0) && ((*(byte *)(param_2 + 0xa0) & 4) == 0)) {
    lVar5 = *(longlong *)(param_2 + 8);
    while (lVar2 = lVar5, lVar2 != 0) {
      lVar17 = lVar2;
      lVar5 = *(longlong *)(lVar2 + 8);
    }
  }
  if (param_2 == 0) {
    bVar6 = *(byte *)(param_1 + 0xb7);
  }
  else {
    bVar6 = *(byte *)(param_2 + 0xa0) >> 7;
  }
  if ((bVar6 != 0) || (bVar6 = 0, *(char *)(param_3 + 0xb7) != '\0')) {
    bVar6 = 0x80;
  }
  *(byte *)(param_4 + 0xa0) = *(byte *)(param_4 + 0xa0) & 0x7f;
  *(byte *)(param_4 + 0xa0) = *(byte *)(param_4 + 0xa0) | bVar6;
  if (param_2 == 0) {
    bVar6 = ~(byte)(*(uint *)(param_1 + 0xc) >> 5);
  }
  else {
    bVar6 = 1;
  }
  *(byte *)(param_4 + 0xa1) = *(byte *)(param_4 + 0xa1) & 0xfe;
  *(byte *)(param_4 + 0xa1) = *(byte *)(param_4 + 0xa1) | bVar6 & 1;
  puVar10 = (undefined8 *)(lVar17 + 0x38);
  if (param_2 == 0) {
    puVar10 = (undefined8 *)(param_1 + 0x40);
  }
  puVar9 = (undefined8 *)(lVar17 + 0x40);
  if (param_2 == 0) {
    puVar9 = (undefined8 *)(param_1 + 0x48);
  }
  *(undefined8 *)(param_4 + 0x38) = *puVar10;
  *(undefined8 *)(param_4 + 0x40) = *puVar9;
  lVar17 = *(longlong *)(param_3 + 0x410);
  if (((lVar17 == 0) || (*(longlong *)(lVar17 + 0x10) == 0)) || (*(longlong *)(lVar17 + 0x80) != 0))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  *(byte *)(param_4 + 0xa9) = param_6 ^ 1;
  if ((bVar1) &&
     (((param_2 == 0 || (*(longlong *)(param_2 + 0x10) != 0)) || (*(int *)(param_2 + 0x20) != 0))))
  {
    *(undefined1 *)(param_4 + 0xa9) = 0;
  }
  if ((param_2 != 0) && ((*(byte *)(param_2 + 4) & 8) != 0)) {
    uVar11 = *(undefined1 *)(param_4 + 0xa9);
    if ((*(byte *)(param_2 + 0xa0) & 0x20) != 0) {
      uVar11 = 0;
    }
    *(undefined1 *)(param_4 + 0xa9) = uVar11;
  }
  *(undefined1 *)(param_4 + 0xaa) = 1;
  if (((param_2 != 0) && ((*(byte *)(param_2 + 4) & 2) != 0)) || (*(char *)(lVar4 + 0xc0) != '\0'))
  {
    *(undefined1 *)(param_4 + 0xaa) = 0;
  }
  if (((param_6 == 0) && (param_2 != 0)) && (*(longlong *)(param_2 + 8) == 0)) {
    uVar11 = *(undefined1 *)(param_4 + 0xaa);
    if ((*(byte *)(param_2 + 0xa0) & 0x20) != 0) {
      uVar11 = 0;
    }
    *(undefined1 *)(param_4 + 0xaa) = uVar11;
  }
  *(longlong *)(param_4 + 0xb0) = param_2;
  *(undefined4 *)(param_4 + 0xb8) = 0xffffffff;
  cVar7 = '\0';
  *(undefined1 *)(param_4 + 0xab) = 0;
  iVar12 = -1;
  uVar13 = 0xffffffff;
  if (*(char *)(param_1 + 0xb2) == '\0') {
    do {
      if (iVar12 == -1) {
        cVar7 = *(char *)(param_4 + 0xa9);
      }
      else {
        cVar7 = *(char *)(param_4 + 0xaa);
      }
      if (cVar7 != '\0') {
        local_48 = *(undefined8 *)(param_4 + 0x38);
        local_40 = *(float *)(param_4 + 0x38) + *(float *)(param_4 + 0x40);
        local_3c = *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x44);
        cVar7 = imgui_dock_compute_target_rect(&local_48,local_3c,((longlong)(iVar12 + 1) + 0xc) * 0x10 + param_4);
        if (cVar7 != '\0') {
          *(int *)(param_4 + 0xb8) = iVar12;
          *(undefined1 *)(param_4 + 0xab) = 1;
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 4);
    cVar7 = *(char *)(param_4 + 0xab);
    uVar13 = *(uint *)(param_4 + 0xb8);
  }
  if ((uVar13 == 0xffffffff) && (uVar13 = 0xffffffff, *(char *)(param_4 + 0xa9) == '\0')) {
    uVar11 = 0;
    uVar13 = 0xffffffff;
  }
  else {
    uVar11 = 1;
  }
  *(undefined1 *)(param_4 + 0xa8) = uVar11;
  if (((param_5 == '\0') && (cVar7 == '\0')) && (*(char *)(lVar4 + 0xc1) == '\0')) {
    *(undefined1 *)(param_4 + 0xa8) = 0;
  }
  *(undefined4 *)(param_4 + 0xbc) = 0;
  fVar3 = DAT_180b26e1c;
  if (uVar13 != 0xffffffff) {
    if (uVar13 < 2) {
      pfVar14 = (float *)&local_res10;
      lVar17 = 0x40;
    }
    else {
      pfVar14 = (float *)((longlong)&local_res10 + 4);
      lVar17 = 0x44;
    }
    local_res18 = *(undefined1 (*) [8])(param_4 + 0x38);
    fVar23 = *(float *)(lVar4 + 0x1674);
    local_res20 = *(undefined8 *)(param_4 + 0x40);
    local_res8 = (undefined1  [8])0x0;
    local_res10 = 0;
    if (uVar13 < 2) {
      local_res18._4_4_ = (undefined4)((ulonglong)local_res18 >> 0x20);
      pfVar8 = (float *)((longlong)local_res8 + 4);
      local_res20._4_4_ = (float)((ulonglong)local_res20 >> 0x20);
      pfVar19 = (float *)((longlong)&local_res10 + 4);
      local_48._0_4_ = (float)*(undefined8 *)(param_3 + 0x48);
      pfVar16 = (float *)local_res18;
      pfVar15 = (float *)local_res8;
      puVar10 = (undefined8 *)local_res18;
      puVar9 = (undefined8 *)local_res8;
      pfVar18 = (float *)&local_res20;
      pfVar20 = (float *)&local_res10;
      local_48._4_4_ = (float)local_48;
      local_res20._0_4_ = local_res20._4_4_;
      local_res18._0_4_ = local_res18._4_4_;
    }
    else {
      pfVar8 = (float *)local_res8;
      pfVar19 = (float *)&local_res10;
      local_48._4_4_ = (float)((ulonglong)*(undefined8 *)(param_3 + 0x48) >> 0x20);
      pfVar16 = (float *)((longlong)local_res18 + 4);
      pfVar15 = (float *)((longlong)local_res8 + 4);
      puVar10 = (undefined8 *)((longlong)local_res18 + 4);
      puVar9 = (undefined8 *)((longlong)local_res8 + 4);
      pfVar18 = (float *)((longlong)&local_res20 + 4);
      pfVar20 = (float *)((longlong)&local_res10 + 4);
    }
    *pfVar19 = (float)local_res20;
    fVar22 = *pfVar18;
    *pfVar8 = (float)local_res18._0_4_;
    fVar22 = fVar22 - fVar23;
    fVar21 = fVar22 * DAT_180b26c6c;
    if ((local_48._4_4_ <= 0.0) || (fVar21 < local_48._4_4_)) {
      local_48._4_4_ = (float)(int)fVar21;
    }
    *pfVar20 = local_48._4_4_;
    if ((uVar13 - 1 & 0xfffffffd) == 0) {
      *pfVar15 = (float)(int)(fVar22 - local_48._4_4_) + *pfVar16 + fVar23;
    }
    else if ((uVar13 & 0xfffffffd) == 0) {
      *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
    }
    fVar22 = *pfVar14 / *(float *)(lVar17 + param_4);
    fVar23 = 0.0;
    if ((0.0 <= fVar22) && (fVar23 = fVar22, DAT_180b26e1c <= fVar22)) {
      fVar23 = DAT_180b26e1c;
    }
    *(undefined1 (*) [8])(param_4 + 0x38) = local_res8;
    *(undefined8 *)(param_4 + 0x40) = local_res10;
    if ((uVar13 - 1 & 0xfffffffd) == 0) {
      fVar23 = fVar3 - fVar23;
    }
    cVar7 = *(char *)(param_4 + 0xab);
    *(float *)(param_4 + 0xbc) = fVar23;
  }
  return cVar7;
}




/* imgui_dock_render_preview @ 0x18015c390 */

void imgui_dock_render_preview(undefined8 *param_1,longlong param_2,undefined8 *param_3,longlong param_4)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  undefined8 *puVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_res8;
  longlong local_res10;
  undefined8 local_res18;
  longlong local_res20;
  undefined8 local_178;
  float fStack_170;
  float fStack_16c;
  uint local_168;
  longlong local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  longlong local_140;
  undefined8 local_138;
  float local_130;
  float fStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  longlong local_108 [2];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  
  local_160 = DAT_180d95e30;
  cVar5 = *(char *)(DAT_180d95e30 + 0xc3);
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  local_108[0] = imgui_render_overlay(param_1[5]);
  iVar15 = 1;
  lVar17 = 1;
  local_140 = 1;
  if ((param_1[5] != param_3[5]) && (local_140 = 1, cVar5 == '\0')) {
    local_108[1] = imgui_render_overlay();
    lVar17 = 2;
    local_140 = 2;
  }
  local_178 = *(float **)(DAT_180d95e30 + 0x18f8);
  fStack_170 = *(float *)(DAT_180d95e30 + 0x1900);
  fVar1 = *(float *)(DAT_180d95e30 + 0x1628);
  fStack_16c = *(float *)(DAT_180d95e30 + 0x1904) * fVar1;
  lVar10 = DAT_180d95e30;
  local_150 = (float)color_pack_u32(&local_178);
  fVar18 = DAT_180b26cac;
  fVar19 = DAT_180b26c00;
  if (cVar5 != '\0') {
    fVar19 = DAT_180b26cac;
  }
  local_178 = *(float **)(lVar10 + 0x1928);
  fStack_170 = *(float *)(lVar10 + 0x1930);
  fStack_16c = *(float *)(lVar10 + 0x1934) * fVar1 * fVar19;
  uVar6 = color_pack_u32(&local_178);
  fVar19 = DAT_180b26cec;
  if (cVar5 != '\0') {
    fVar19 = DAT_180b26d7c;
  }
  local_178 = *(float **)(lVar10 + 0x1928);
  fStack_170 = *(float *)(lVar10 + 0x1930);
  fStack_16c = *(float *)(lVar10 + 0x1934) * fVar1 * fVar19;
  local_124 = color_pack_u32(&local_178);
  fVar19 = DAT_180b26e1c;
  if (cVar5 != '\0') {
    fVar19 = DAT_180b26eb8;
  }
  local_178 = *(float **)(lVar10 + 0x1928);
  fStack_170 = *(float *)(lVar10 + 0x1930);
  fStack_16c = *(float *)(lVar10 + 0x1934) * fVar1 * fVar19;
  local_128 = color_pack_u32(&local_178);
  if (cVar5 != '\0') {
    fVar18 = DAT_180b26d34;
  }
  local_178 = *(float **)(lVar10 + 0x19b8);
  fStack_170 = *(float *)(lVar10 + 0x19c0);
  fStack_16c = *(float *)(lVar10 + 0x19c4) * fVar1 * fVar18;
  uVar7 = color_pack_u32(&local_178);
  if ((local_res18[0x82] == 0) || (0 < *(int *)(local_res18[0x82] + 0x20))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  cVar5 = *(char *)(local_res20 + 0xa8);
  lVar14 = local_res10;
  local_168 = uVar7;
  if (cVar5 == '\0') goto LAB_18015c961;
  fVar1 = *(float *)(local_res20 + 0x38);
  local_178 = *(float **)(local_res20 + 0x38);
  fStack_170 = fVar1 + *(float *)(local_res20 + 0x40);
  fStack_16c = *(float *)(local_res20 + 0x3c) + *(float *)(local_res20 + 0x44);
  if (*(int *)(local_res20 + 0xb8) == -1) {
    if (bVar2) {
      local_178 = (float *)CONCAT44(*(float *)(lVar10 + 0x1660) + *(float *)(lVar10 + 0x1660) +
                                    *(float *)(lVar10 + 0x19f8) + *(float *)(local_res20 + 0x3c),
                                    fVar1);
    }
    if (*(char *)(local_res20 + 0xa9) != '\0') goto LAB_18015c63f;
  }
  else {
LAB_18015c63f:
    lVar10 = 0;
    do {
      FUN_1802d5cf0(local_108[lVar10],&local_178,&fStack_170,uVar6,*(undefined4 *)(param_1 + 0xf),
                    0xf);
      lVar10 = lVar10 + 1;
    } while (lVar10 < lVar17);
    cVar5 = *(char *)(local_res20 + 0xa8);
  }
  puVar11 = local_res18;
  lVar14 = local_res10;
  if ((((cVar5 != '\0') && (bVar2)) && (*(int *)(local_res20 + 0xb8) == -1)) &&
     (*(char *)(local_res20 + 0xa9) != '\0')) {
    imgui_dock_node_tab_bar_rect(&local_138,local_res20);
    lVar14 = local_res10;
    fVar1 = (float)local_138;
    if ((local_res10 == 0) || (*(longlong *)(local_res10 + 0x30) == 0)) {
      fVar18 = (float)local_138;
      if ((*(uint *)((longlong)param_1 + 0xc) & 0x20000000) == 0) {
        pfVar8 = (float *)imgui_calc_label_size(&local_178,*param_1,
                                        *(undefined1 *)((longlong)param_1 + 0xb7));
        fVar18 = *(float *)(local_160 + 0x1674) + *pfVar8 + fVar1;
      }
    }
    else {
      if ((*(byte *)(local_res10 + 0xa0) & 0x40) == 0) {
        fVar18 = *(float *)(*(longlong *)(local_res10 + 0x30) + 0x3c);
      }
      else {
        pfVar8 = (float *)imgui_calc_label_size(&local_178,
                                        *(undefined8 *)**(longlong **)(local_res10 + 0x28),
                                        *(undefined1 *)(**(longlong **)(local_res10 + 0x28) + 0xb7))
        ;
        fVar18 = *pfVar8;
      }
      fVar18 = fVar1 + fVar18 + *(float *)(local_160 + 0x1674);
    }
    if (puVar11[0x82] != 0) {
      iVar15 = **(int **)(puVar11[0x82] + 0x30);
    }
    lVar17 = (longlong)iVar15;
    uVar7 = local_168;
    if (0 < iVar15) {
      lVar10 = 0;
      fVar19 = local_138._4_4_;
      do {
        lVar14 = local_160;
        puVar16 = puVar11;
        if (puVar11[0x82] != 0) {
          puVar16 = *(undefined8 **)
                     (*(longlong *)(*(longlong *)(puVar11[0x82] + 0x30) + 8) + 8 + lVar10);
        }
        cVar5 = imgui_window_class_match(puVar16,param_1);
        fVar21 = fVar18;
        if (cVar5 != '\0') {
          imgui_calc_label_size(&local_158,*puVar16,*(undefined1 *)((longlong)puVar16 + 0xb7));
          uVar4 = local_138;
          fVar24 = local_150;
          fVar20 = fVar18 + local_158;
          fVar22 = fVar19 + local_154;
          local_178 = (float *)CONCAT44(fVar19,fVar18);
          lVar12 = 0;
          local_148 = fVar18 + local_158 + *(float *)(lVar14 + 0x1674);
          fVar23 = fVar19;
          fStack_170 = fVar20;
          fStack_16c = fVar22;
          do {
            uVar7 = *(uint *)((longlong)puVar16 + 0xc) >> 0x14 & 1 | 0x200000;
            if (((fVar18 < fVar1) || (fVar23 < fVar19)) ||
               ((local_130 < fVar20 || (fStack_12c < fVar22)))) {
              FUN_1802d3920(local_108[lVar12],uVar4,CONCAT44(fStack_12c,local_130),0);
            }
            lVar14 = local_108[lVar12];
            imgui_draw_widget_frame(lVar14,&local_178,uVar7,fVar24);
            imgui_render_text_selectable(lVar14,&local_178,uVar7,*puVar16,0,0);
            fVar22 = fStack_16c;
            fVar20 = fStack_170;
            fVar18 = (float)local_178;
            fVar23 = local_178._4_4_;
            if (((((float)local_178 < fVar1) || (local_178._4_4_ < fVar19)) ||
                (local_130 < fStack_170)) || (fStack_12c < fStack_16c)) {
              *(int *)(lVar14 + 0x60) = *(int *)(lVar14 + 0x60) + -1;
              FUN_1802d3730(lVar14);
            }
            lVar12 = lVar12 + 1;
            puVar11 = local_res18;
            param_1 = local_res8;
            fVar21 = local_148;
          } while (lVar12 < local_140);
        }
        lVar10 = lVar10 + 0x28;
        lVar17 = lVar17 + -1;
        lVar14 = local_res10;
        fVar18 = fVar21;
        uVar7 = local_168;
      } while (lVar17 != 0);
    }
  }
LAB_18015c961:
  fVar18 = DAT_180b26c6c;
  fVar1 = DAT_180b26c64;
  uVar13 = 0xffffffffffffffff;
  fVar19 = *(float *)(local_160 + 0x1664);
  if (*(float *)(local_160 + 0x1664) <= DAT_180b270fc) {
    fVar19 = DAT_180b270fc;
  }
  local_178 = (float *)(local_res20 + 0xc4);
  local_138 = 0xffffffffffffffff;
  lVar17 = local_res20;
  lVar10 = local_160;
  fVar21 = DAT_180b2704c;
  fVar23 = DAT_180b276e0;
  do {
    lVar12 = local_140;
    uVar3 = local_168;
    fVar20 = DAT_180b26e1c;
    iVar15 = (int)local_138;
    if ((local_178[-1] <= local_178[1]) && (*local_178 <= local_178[2])) {
      fVar24 = local_178[-1] - fVar23;
      fVar23 = *local_178 - fVar23;
      fVar22 = local_178[1] - fVar21;
      local_f8 = local_178[-1];
      fStack_f4 = *local_178;
      fStack_f0 = local_178[1];
      fStack_ec = local_178[2];
      fVar21 = local_178[2] - fVar21;
      if ((*(int *)(lVar17 + 0xb8) != iVar15) ||
         (uVar6 = local_128, *(char *)(lVar17 + 0xab) == '\0')) {
        uVar6 = local_124;
      }
      lVar17 = 0;
      fVar25 = (float)(int)((fVar24 + fVar22) * fVar18);
      fVar26 = (float)(int)((fVar23 + fVar21) * fVar18);
      do {
        lVar10 = local_108[lVar17];
        FUN_1802d5cf0(lVar10,&local_f8,&fStack_f0,uVar6,fVar19,0xf);
        if ((uVar7 & 0xff000000) != 0) {
          if ((*(byte *)(lVar10 + 0x30) & 1) == 0) {
            local_158 = fVar22 - fVar1;
            local_154 = fVar21 - fVar1;
            pfVar8 = &local_158;
            pfVar9 = &local_148;
            local_148 = fVar24 + fVar18;
            local_144 = fVar23 + fVar18;
          }
          else {
            local_res8 = (undefined8 *)CONCAT44(fVar23 + fVar18,fVar24 + fVar18);
            pfVar8 = (float *)&local_res18;
            pfVar9 = (float *)&local_res8;
            local_res18 = (undefined8 *)CONCAT44(fVar21 - fVar18,fVar22 - fVar18);
          }
          FUN_1802d5780(lVar10,pfVar9,pfVar8,fVar19,0xf);
          FUN_1802d41c0(lVar10,*(undefined8 *)(lVar10 + 0x88),*(undefined4 *)(lVar10 + 0x80),uVar3,1
                        ,fVar20);
          *(undefined4 *)(lVar10 + 0x80) = 0;
        }
        if (uVar13 < 2) {
          local_150 = fVar25;
          local_14c = fVar21;
          local_120 = fVar25;
          local_11c = fVar23;
          FUN_1802d5ac0(lVar10,&local_120,&local_150,uVar3,fVar20);
        }
        if (uVar13 - 2 < 2) {
          local_118 = fVar22;
          local_114 = fVar26;
          local_110 = fVar24;
          local_10c = fVar26;
          FUN_1802d5ac0(lVar10,&local_110,&local_118,uVar3,fVar20);
        }
        lVar17 = lVar17 + 1;
      } while (lVar17 < lVar12);
      iVar15 = (int)local_138;
      lVar17 = local_res20;
      lVar10 = local_160;
      lVar14 = local_res10;
      fVar21 = DAT_180b2704c;
      fVar23 = DAT_180b276e0;
    }
    if ((lVar14 != 0) && ((*(byte *)(lVar14 + 4) & 2) != 0)) {
      return;
    }
    if (*(char *)(lVar10 + 0xc0) != '\0') {
      return;
    }
    local_138 = (ulonglong)(iVar15 + 1);
    local_178 = local_178 + 4;
    uVar13 = uVar13 + 1;
    uVar7 = local_168;
  } while ((longlong)uVar13 < 4);
  return;
}




/* imgui_dock_node_split @ 0x18015ccc0 */

void imgui_dock_node_split(longlong param_1,longlong param_2,undefined8 param_3,int param_4,float param_5,
                  undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  
  lVar7 = (longlong)(int)param_3;
  if ((param_6 == (undefined4 *)0x0) || (puVar3 = param_6, param_4 == 0)) {
    uVar2 = imgui_dock_node_next_tab_id(param_1,param_2,param_3,param_4,0xfffffffffffffffe);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    lVar4 = mem_alloc(0xa8,DAT_180d95e38);
    if (lVar4 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)imgui_dock_node_init_180159490(lVar4,uVar2);
    }
    *(byte *)(puVar3 + 0x28) = *(byte *)(puVar3 + 0x28) | 3;
    map_set_u64(*(undefined8 *)(param_1 + 0x2df8),*puVar3,puVar3);
  }
  *(longlong *)(puVar3 + 2) = param_2;
  if ((param_6 == (undefined4 *)0x0) || (param_4 == 1)) {
    uVar2 = imgui_dock_node_next_tab_id(param_1);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    lVar4 = mem_alloc(0xa8,DAT_180d95e38);
    if (lVar4 == 0) {
      param_6 = (undefined4 *)0x0;
    }
    else {
      param_6 = (undefined4 *)imgui_dock_node_init_180159490(lVar4,uVar2);
    }
    *(byte *)(param_6 + 0x28) = *(byte *)(param_6 + 0x28) | 3;
    map_set_u64(*(undefined8 *)(param_1 + 0x2df8),*param_6,param_6);
  }
  *(longlong *)(param_6 + 2) = param_2;
  puVar6 = param_6;
  if (param_4 == 0) {
    puVar6 = puVar3;
  }
  lVar4 = *(longlong *)(param_2 + 0x10);
  *(longlong *)(puVar6 + 4) = lVar4;
  lVar5 = *(longlong *)(param_2 + 0x18);
  *(longlong *)(puVar6 + 6) = lVar5;
  if (lVar4 != 0) {
    *(undefined4 **)(lVar4 + 8) = puVar6;
    lVar5 = *(longlong *)(puVar6 + 6);
  }
  if (lVar5 != 0) {
    *(undefined4 **)(lVar5 + 8) = puVar6;
  }
  puVar6[0x14] = *(undefined4 *)(param_2 + 0x50);
  *(undefined8 *)(puVar6 + 0x12) = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 **)(param_2 + 0x10) = puVar3;
  *(undefined4 **)(param_2 + 0x18) = param_6;
  *(undefined8 *)(*(longlong *)(param_2 + 0x10 + (longlong)param_4 * 8) + 0x70) =
       *(undefined8 *)(param_2 + 0x70);
  *(int *)(param_2 + 0x50) = (int)param_3;
  *(undefined8 *)(param_2 + 0x70) = 0;
  fVar9 = *(float *)(param_2 + 0x40 + lVar7 * 4) - DAT_180b2704c;
  uVar2 = *(undefined4 *)(param_2 + 0x40);
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  param_6[0x12] = uVar2;
  param_6[0x13] = uVar1;
  puVar3[0x12] = uVar2;
  puVar3[0x13] = uVar1;
  fVar8 = (float)(int)(fVar9 * param_5);
  puVar3[lVar7 + 0x12] = fVar8;
  param_6[lVar7 + 0x12] = (float)(int)(fVar9 - fVar8);
  imgui_dock_node_transfer_windows(*(undefined8 *)(param_2 + 0x10 + (longlong)param_4 * 8),param_2);
  imgui_dock_node_apply_sizes(param_2,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  return;
}




/* imgui_dock_node_merge_child @ 0x18015cee0 */

void imgui_dock_node_merge_child(longlong param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  puVar5 = *(undefined4 **)(param_2 + 4);
  puVar6 = *(undefined4 **)(param_2 + 6);
  uVar1 = param_2[0x12];
  uVar2 = param_2[0x13];
  lVar7 = *(longlong *)(param_3 + 0x10);
  *(longlong *)(param_2 + 4) = lVar7;
  lVar8 = *(longlong *)(param_3 + 0x18);
  *(longlong *)(param_2 + 6) = lVar8;
  if (lVar7 != 0) {
    *(undefined4 **)(lVar7 + 8) = param_2;
    lVar8 = *(longlong *)(param_2 + 6);
  }
  if (lVar8 != 0) {
    *(undefined4 **)(lVar8 + 8) = param_2;
  }
  uVar10 = 0;
  param_2[0x14] = *(undefined4 *)(param_3 + 0x50);
  *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_3 + 0x48);
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0;
  if (puVar5 != (undefined4 *)0x0) {
    imgui_dock_node_transfer_windows(param_2,puVar5);
    imgui_remap_window_dock_id(*puVar5,*param_2);
  }
  if (puVar6 != (undefined4 *)0x0) {
    imgui_dock_node_transfer_windows(param_2,puVar6);
    imgui_remap_window_dock_id(*puVar6,*param_2);
  }
  uVar12 = uVar10;
  if (0 < (int)param_2[8]) {
    do {
      uVar11 = (int)uVar12 + 1;
      uVar3 = param_2[0xf];
      lVar7 = *(longlong *)(uVar10 + *(longlong *)(param_2 + 10));
      *(undefined4 *)(lVar7 + 0x40) = param_2[0xe];
      *(undefined4 *)(lVar7 + 0x44) = uVar3;
      uVar3 = param_2[0x11];
      lVar7 = *(longlong *)(uVar10 + *(longlong *)(param_2 + 10));
      *(undefined4 *)(lVar7 + 0x50) = param_2[0x10];
      *(undefined4 *)(lVar7 + 0x54) = uVar3;
      uVar10 = uVar10 + 8;
      uVar12 = (ulonglong)uVar11;
    } while ((int)uVar11 < (int)param_2[8]);
  }
  bVar4 = *(byte *)(param_2 + 0x28);
  *(byte *)(param_2 + 0x28) = bVar4 & 0xfc;
  *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(param_3 + 0x70);
  if (((puVar5 == (undefined4 *)0x0) || ((*(byte *)(puVar5 + 0x28) & 0x20) == 0)) &&
     ((puVar6 == (undefined4 *)0x0 || ((*(byte *)(puVar6 + 0x28) & 0x20) == 0)))) {
    bVar9 = 0;
  }
  else {
    bVar9 = 0x20;
  }
  bVar9 = bVar4 & 0xdc | bVar9;
  *(byte *)(param_2 + 0x28) = bVar9;
  bVar4 = *(byte *)(param_3 + 0xa0);
  param_2[0x12] = uVar1;
  param_2[0x13] = uVar2;
  *(byte *)(param_2 + 0x28) = (bVar4 ^ bVar9) & 0x40 ^ bVar9;
  if (puVar5 != (undefined4 *)0x0) {
    map_set_u64(*(undefined8 *)(param_1 + 0x2df8),*puVar5,0);
    imgui_dock_node_destroy(puVar5);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(puVar5,DAT_180d95e38);
  }
  if (puVar6 != (undefined4 *)0x0) {
    map_set_u64(*(undefined8 *)(param_1 + 0x2df8),*puVar6,0);
    imgui_dock_node_destroy(puVar6);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(puVar6,DAT_180d95e38);
  }
  return;
}




/* imgui_dock_node_apply_sizes @ 0x18015d0f0 */

void imgui_dock_node_apply_sizes(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  byte bVar5;
  longlong lVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auVar9 [16];
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auVar17 [16];
  undefined4 uVar20;
  float fVar21;
  undefined8 local_res8 [3];
  undefined8 local_res20;
  undefined8 local_58;
  ulonglong local_50 [9];
  
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_3;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = param_2;
  *(ulonglong *)(param_1 + 0x38) = param_2;
  *(ulonglong *)(param_1 + 0x40) = param_3;
  fVar4 = DAT_180b26c6c;
  lVar2 = *(longlong *)(param_1 + 0x10);
  local_50[0] = param_3;
  fVar21 = DAT_180b2704c;
  do {
    if (lVar2 == 0) {
      return;
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    uVar16 = auVar17._0_4_;
    uVar18 = auVar17._4_4_;
    uVar19 = auVar17._8_4_;
    uVar20 = auVar17._12_4_;
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar7 = auVar9._0_4_;
    uVar10 = auVar9._4_4_;
    local_58 = auVar9._0_8_;
    uVar11 = auVar9._8_4_;
    uVar12 = auVar9._12_4_;
    local_res8[0] = auVar17._0_8_;
    local_res20 = local_58;
    bVar5 = *(byte *)(lVar2 + 0xa0);
    if (((bVar5 & 4) != 0) && ((*(byte *)(lVar3 + 0xa0) & 4) != 0)) {
      lVar6 = (longlong)*(int *)(param_1 + 0x50);
      fVar8 = *(float *)(DAT_180d95e30 + 0x163c + lVar6 * 4);
      fVar14 = *(float *)((longlong)local_50 + lVar6 * 4) - fVar21;
      fVar8 = fVar8 + fVar8;
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      if (fVar14 <= fVar8) {
        fVar8 = fVar14;
      }
      fVar8 = (float)(int)(fVar8 * fVar4);
      if ((*(byte *)(lVar2 + 0xa1) & 4) == 0) {
        if ((*(byte *)(lVar3 + 0xa1) & 4) == 0) {
          if (((*(byte *)(lVar3 + 0xa0) & 0x20) == 0) ||
             (fVar1 = *(float *)(lVar2 + 0x48 + lVar6 * 4), fVar1 == 0.0)) {
            if (((bVar5 & 0x20) != 0) &&
               (fVar1 = *(float *)(lVar3 + 0x48 + lVar6 * 4), fVar1 != 0.0)) {
              fVar15 = fVar14 - fVar8;
              if (fVar1 <= fVar14 - fVar8) {
                fVar15 = fVar1;
              }
              fVar13 = fVar14 - fVar15;
              goto LAB_18015d2b6;
            }
            fVar1 = *(float *)(lVar2 + 0x48 + lVar6 * 4);
            fVar13 = (float)(int)((fVar1 / (fVar1 + *(float *)(lVar3 + 0x48 + lVar6 * 4))) * fVar14
                                 + fVar4);
            if (fVar13 <= fVar8) {
              fVar13 = fVar8;
            }
          }
          else {
            fVar13 = fVar14 - fVar8;
            if (fVar1 <= fVar14 - fVar8) {
              fVar13 = fVar1;
            }
          }
          fVar15 = fVar14 - fVar13;
        }
        else {
          *(byte *)(lVar3 + 0xa1) = *(byte *)(lVar3 + 0xa1) & 0xfb;
          fVar15 = *(float *)(lVar3 + 0x40 + lVar6 * 4);
          fVar13 = fVar14 - fVar15;
          *(float *)(lVar3 + 0x48 + lVar6 * 4) = fVar15;
          *(float *)(lVar2 + 0x48 + lVar6 * 4) = fVar13;
        }
      }
      else {
        *(byte *)(lVar2 + 0xa1) = *(byte *)(lVar2 + 0xa1) & 0xfb;
        fVar13 = *(float *)(lVar2 + 0x40 + lVar6 * 4);
        fVar15 = fVar14 - fVar13;
        *(float *)(lVar2 + 0x48 + lVar6 * 4) = fVar13;
        *(float *)(lVar3 + 0x48 + lVar6 * 4) = fVar15;
      }
LAB_18015d2b6:
      *(float *)((longlong)local_50 + lVar6 * 4 + -8) = fVar15;
      *(float *)((longlong)&local_res20 + lVar6 * 4) = fVar13;
      bVar5 = *(byte *)(lVar2 + 0xa0);
      uVar7 = (undefined4)local_58;
      uVar10 = (undefined4)((ulonglong)local_58 >> 0x20);
      uVar11 = 0;
      uVar12 = 0;
      *(float *)((longlong)local_res8 + lVar6 * 4) =
           fVar13 + fVar21 + *(float *)((longlong)local_res8 + lVar6 * 4);
      uVar16 = (undefined4)local_res8[0];
      uVar18 = (undefined4)((ulonglong)local_res8[0] >> 0x20);
      uVar19 = 0;
      uVar20 = 0;
    }
    if ((bVar5 & 4) != 0) {
      imgui_dock_node_apply_sizes(lVar2,auVar17._0_8_,local_res20);
      fVar21 = DAT_180b2704c;
    }
    if ((*(byte *)(lVar3 + 0xa0) & 4) == 0) {
      return;
    }
    *(ulonglong *)(lVar3 + 0x38) = CONCAT44(uVar18,uVar16);
    *(ulonglong *)(lVar3 + 0x40) = CONCAT44(uVar10,uVar7);
    auVar17._4_4_ = uVar18;
    auVar17._0_4_ = uVar16;
    auVar17._8_4_ = uVar19;
    auVar17._12_4_ = uVar20;
    lVar2 = *(longlong *)(lVar3 + 0x10);
    auVar9._4_4_ = uVar10;
    auVar9._0_4_ = uVar7;
    auVar9._8_4_ = uVar11;
    auVar9._12_4_ = uVar12;
    local_50[0] = CONCAT44(uVar10,uVar7);
    param_1 = lVar3;
  } while( true );
}




/* imgui_dock_node_collect @ 0x18015d370 */

void imgui_dock_node_collect(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  while( true ) {
    local_res8 = param_1;
    if (lVar1 == 0) {
      vector_push_back_qword(param_4,&local_res8);
      return;
    }
    if (((*(byte *)(lVar1 + 0xa0) & 4) != 0) &&
       (((*(int *)(param_1 + 0x50) != param_2 || (param_3 == 0)) ||
        ((*(byte *)(*(longlong *)(param_1 + 0x18) + 0xa0) & 4) == 0)))) {
      imgui_dock_node_collect(lVar1,param_2,param_3,param_4);
    }
    lVar2 = *(longlong *)(param_1 + 0x18);
    if ((*(byte *)(lVar2 + 0xa0) & 4) == 0) break;
    if (((*(int *)(param_1 + 0x50) == param_2) && (param_3 != 1)) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x10) + 0xa0) & 4) != 0)) {
      return;
    }
    lVar1 = *(longlong *)(lVar2 + 0x10);
    param_1 = lVar2;
  }
  return;
}




/* imgui_render_splitter @ 0x18015d430 */

void imgui_render_splitter(undefined4 *param_1)

{
  byte *pbVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 extraout_XMM0_Da;
  float fVar18;
  float fVar19;
  undefined4 *local_res8;
  float local_res10 [2];
  float *in_stack_fffffffffffffee8;
  undefined4 uVar20;
  float local_e0 [2];
  undefined8 local_d8;
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8 [4];
  undefined4 uStack_a8;
  float fStack_a4;
  uint local_a0 [2];
  longlong *local_98;
  uint local_90 [2];
  longlong *local_88 [10];
  
  lVar5 = *(longlong *)(param_1 + 4);
  lVar16 = DAT_180d95e30;
  while( true ) {
    if (lVar5 == 0) {
      DAT_180d95e30 = lVar16;
      return;
    }
    uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
    puVar6 = *(undefined4 **)(param_1 + 4);
    puVar7 = *(undefined4 **)(param_1 + 6);
    DAT_180d95e30 = lVar16;
    if ((*(byte *)(puVar6 + 0x28) & 4) != 0) {
      if ((*(byte *)(puVar7 + 0x28) & 4) != 0) {
        iVar4 = param_1[0x14];
        uVar15 = (ulonglong)iVar4;
        local_e0[0] = (float)puVar6[0xe];
        local_e0[1] = (float)puVar6[0xf];
        local_d8 = *(undefined8 *)(puVar7 + 0xe);
        lVar5 = uVar15 * 4;
        local_e0[uVar15] = (float)puVar6[uVar15 + 0x10] + local_e0[uVar15];
        uVar12 = uVar15 ^ 1;
        *(float *)((longlong)&local_d8 + uVar12 * 4) =
             (float)puVar7[uVar12 + 0x10] + *(float *)((longlong)&local_d8 + uVar12 * 4);
        if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
          imgui_push_id_crc_int(*param_1);
          _eh_vector_constructor_iterator_(local_a0,0x10,2,vector_init,vector_element_dtor);
          fVar3 = *(float *)(lVar5 + 0x163c + lVar16);
          fVar19 = fVar3 + *(float *)(lVar5 + 0x38 + *(longlong *)(param_1 + 4));
          fVar18 = (*(float *)(lVar5 + 0x40 + *(longlong *)(param_1 + 6)) +
                   *(float *)(lVar5 + 0x38 + *(longlong *)(param_1 + 6))) - fVar3;
          iVar11 = imgui_update_item_hover_state("##Splitter");
          if (*(int *)(lVar16 + 0x1b2c) == iVar11) {
            lVar5 = *(longlong *)(puVar6 + 4);
            local_res8 = puVar6;
            if (lVar5 == 0) {
              vector_push_back_qword(local_a0,&local_res8);
            }
            else {
              if (((*(byte *)(lVar5 + 0xa0) & 4) != 0) &&
                 ((puVar6[0x14] != iVar4 || ((*(byte *)(*(longlong *)(puVar6 + 6) + 0xa0) & 4) == 0)
                  ))) {
                imgui_dock_node_collect(lVar5,iVar4,1,local_a0);
              }
              if ((*(byte *)(*(longlong *)(puVar6 + 6) + 0xa0) & 4) != 0) {
                imgui_dock_node_collect(*(longlong *)(puVar6 + 6),iVar4,1,local_a0);
              }
            }
            lVar5 = *(longlong *)(puVar7 + 4);
            local_res8 = puVar7;
            if (lVar5 == 0) {
              vector_push_back_qword(local_90,&local_res8);
            }
            else {
              if ((*(byte *)(lVar5 + 0xa0) & 4) != 0) {
                imgui_dock_node_collect(lVar5,iVar4,0,local_90);
              }
              if (((*(byte *)(*(longlong *)(puVar7 + 6) + 0xa0) & 4) != 0) &&
                 ((puVar7[0x14] != iVar4 || ((*(byte *)(*(longlong *)(puVar7 + 4) + 0xa0) & 4) == 0)
                  ))) {
                imgui_dock_node_collect(*(longlong *)(puVar7 + 6),iVar4,0,local_90);
              }
            }
            if (0 < (int)local_a0[0]) {
              uVar12 = (ulonglong)local_a0[0];
              plVar13 = local_98;
              do {
                lVar5 = *plVar13;
                local_d0[0] = *(float *)(lVar5 + 0x38);
                local_d0[1] = *(float *)(lVar5 + 0x3c);
                local_d0[2] = *(float *)(lVar5 + 0x38) + *(float *)(lVar5 + 0x40);
                local_d0[3] = *(float *)(lVar5 + 0x3c) + *(float *)(lVar5 + 0x44);
                if (fVar19 <= fVar3 + local_d0[uVar15]) {
                  fVar19 = fVar3 + local_d0[uVar15];
                }
                plVar13 = plVar13 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
            if (0 < (int)local_90[0]) {
              uVar12 = (ulonglong)local_90[0];
              plVar13 = local_88[0];
              do {
                lVar5 = *plVar13;
                local_c0 = *(float *)(lVar5 + 0x38);
                local_bc = *(float *)(lVar5 + 0x3c);
                local_b8[0] = *(float *)(lVar5 + 0x38) + *(float *)(lVar5 + 0x40);
                local_b8[1] = *(float *)(lVar5 + 0x3c) + *(float *)(lVar5 + 0x44);
                if (local_b8[uVar15] - fVar3 <= fVar18) {
                  fVar18 = local_b8[uVar15] - fVar3;
                }
                plVar13 = plVar13 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
          lVar5 = DAT_180d95e30;
          local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,puVar6[uVar15 + 0x10]);
          local_res10[0] = (float)puVar7[uVar15 + 0x10];
          fVar3 = (float)puVar6[uVar15 + 0xe];
          iVar11 = imgui_hash_str((local_res10[0] + (float)puVar7[uVar15 + 0xe]) - fVar18,0,
                                 *(undefined4 *)
                                  (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4
                                  + (longlong)
                                    *(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
          if (*(int *)(lVar5 + 0x1b2c) == iVar11) {
            *(int *)(lVar5 + 0x1b34) = iVar11;
          }
          if (*(int *)(lVar5 + 0x1b30) == iVar11) {
            *(undefined1 *)(lVar5 + 0x1b3f) = 1;
          }
          in_stack_fffffffffffffee8 = local_res10;
          cVar9 = FUN_180134c60(local_e0,iVar11,iVar4,&local_res8,in_stack_fffffffffffffee8,
                                fVar19 - fVar3,extraout_XMM0_Da);
          lVar5 = DAT_180d95e30;
          if (((cVar9 != '\0') && (0 < (int)local_a0[0])) && (0 < (int)local_90[0])) {
            puVar6[uVar15 + 0x12] = local_res8._0_4_;
            puVar6[uVar15 + 0x10] = local_res8._0_4_;
            puVar7[uVar15 + 0xe] =
                 (float)puVar7[uVar15 + 0xe] - (local_res10[0] - (float)puVar7[uVar15 + 0x10]);
            puVar7[uVar15 + 0x12] = local_res10[0];
            puVar7[uVar15 + 0x10] = local_res10[0];
            lVar16 = 0;
            do {
              iVar11 = 0;
              if (0 < (int)local_a0[lVar16 * 4]) {
                lVar17 = 0;
                do {
                  lVar14 = *(longlong *)(lVar17 + *(longlong *)(local_90 + lVar16 * 4 + -2));
                  puVar8 = *(undefined4 **)(lVar14 + 8);
                  while (puVar8 != param_1) {
                    plVar13 = (longlong *)(lVar14 + 8);
                    lVar14 = *plVar13;
                    if (*(int *)(lVar14 + 0x50) == iVar4) {
                      pbVar1 = (byte *)(*(longlong *)(lVar14 + 0x10 + lVar16 * 8) + 0xa1);
                      *pbVar1 = *pbVar1 | 4;
                      lVar14 = *plVar13;
                    }
                    puVar8 = *(undefined4 **)(lVar14 + 8);
                  }
                  iVar11 = iVar11 + 1;
                  lVar17 = lVar17 + 8;
                } while (iVar11 < (int)local_a0[lVar16 * 4]);
              }
              iVar11 = 0;
              if (0 < (int)local_90[lVar16 * 4]) {
                lVar17 = 0;
                do {
                  lVar14 = *(longlong *)(lVar17 + (longlong)local_88[lVar16 * 2]);
                  puVar8 = *(undefined4 **)(lVar14 + 8);
                  while (puVar8 != param_1) {
                    plVar13 = (longlong *)(lVar14 + 8);
                    lVar14 = *plVar13;
                    if (*(int *)(lVar14 + 0x50) == iVar4) {
                      pbVar1 = (byte *)(*(longlong *)(lVar14 + 0x18 + lVar16 * 8) + 0xa1);
                      *pbVar1 = *pbVar1 | 4;
                      lVar14 = *plVar13;
                    }
                    puVar8 = *(undefined4 **)(lVar14 + 8);
                  }
                  iVar11 = iVar11 + 1;
                  lVar17 = lVar17 + 8;
                } while (iVar11 < (int)local_90[lVar16 * 4]);
              }
              lVar16 = lVar16 + 2;
            } while (lVar16 < 2);
            imgui_dock_node_apply_sizes(puVar6,*(undefined8 *)(puVar6 + 0xe),*(undefined8 *)(puVar6 + 0x10));
            imgui_dock_node_apply_sizes(puVar7,*(undefined8 *)(puVar7 + 0xe),*(undefined8 *)(puVar7 + 0x10));
            if (*(float *)(lVar5 + 0x2e04) <= 0.0) {
              *(undefined4 *)(lVar5 + 0x2e04) = *(undefined4 *)(lVar5 + 0x1c);
            }
          }
          piVar2 = (int *)(*(longlong *)(lVar5 + 0x1af8) + 0x218);
          *piVar2 = *piVar2 + -1;
          _eh_vector_destructor_iterator_(local_a0,0x10,2,vector_element_dtor);
        }
        else {
          local_b8[2] = *(float *)(lVar16 + 0x1878);
          local_b8[3] = *(float *)(lVar16 + 0x187c);
          uStack_a8 = *(undefined4 *)(lVar16 + 0x1880);
          fStack_a4 = *(float *)(lVar16 + 0x1884) * *(float *)(lVar16 + 0x1628);
          uVar10 = color_pack_u32(local_b8 + 2);
          in_stack_fffffffffffffee8 = (float *)CONCAT44(uVar20,*(undefined4 *)(lVar16 + 0x1664));
          FUN_1802d5cf0(*(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8),local_e0,&local_d8,
                        uVar10,in_stack_fffffffffffffee8,0xf);
        }
      }
      if ((*(byte *)(puVar6 + 0x28) & 4) != 0) {
        imgui_render_splitter(puVar6);
      }
    }
    if ((*(byte *)(puVar7 + 0x28) & 4) == 0) break;
    lVar5 = *(longlong *)(puVar7 + 4);
    param_1 = puVar7;
    lVar16 = DAT_180d95e30;
  }
  return;
}




/* imgui_dock_tree_first @ 0x18015d9e0 */

longlong imgui_dock_tree_first(longlong param_1)

{
  longlong lVar1;
  
  while( true ) {
    if (*(longlong *)(param_1 + 0x10) == 0) {
      return param_1;
    }
    lVar1 = imgui_dock_tree_first();
    if (lVar1 != 0) break;
    param_1 = *(longlong *)(param_1 + 0x18);
  }
  return lVar1;
}




/* imgui_dock_node_pick_at_point @ 0x18015da20 */

longlong imgui_dock_node_pick_at_point(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  float fVar2;
  float local_28;
  float fStack_24;
  
  if ((*(byte *)(param_1 + 0xa0) & 4) != 0) {
    local_28 = (float)param_2;
    fVar2 = *(float *)(DAT_180d95e30 + 0x1674) * DAT_180b26c6c;
    if ((((*(float *)(param_1 + 0x38) - fVar2 <= local_28) &&
         (fStack_24 = (float)((ulonglong)param_2 >> 0x20),
         *(float *)(param_1 + 0x3c) - fVar2 <= fStack_24)) &&
        (local_28 < *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x40) + fVar2)) &&
       (fStack_24 < *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x44) + fVar2)) {
      if (*(longlong *)(param_1 + 0x10) == 0) {
        return param_1;
      }
      lVar1 = imgui_dock_node_pick_at_point(*(longlong *)(param_1 + 0x10),param_2);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = imgui_dock_node_pick_at_point(*(undefined8 *)(param_1 + 0x18),param_2);
      if (lVar1 != 0) {
        return lVar1;
      }
      if (((*(byte *)(param_1 + 0xa0) & 0x10) != 0) && (*(longlong *)(param_1 + 8) == 0)) {
        if ((*(longlong *)(param_1 + 0x78) != 0) && (*(longlong *)(param_1 + 0x10) == 0)) {
          return *(longlong *)(param_1 + 0x78);
        }
        if (*(longlong *)(param_1 + 0x10) == 0) {
          return param_1;
        }
        lVar1 = imgui_dock_tree_first();
        if (lVar1 != 0) {
          return lVar1;
        }
        lVar1 = imgui_dock_tree_first(*(undefined8 *)(param_1 + 0x18));
        return lVar1;
      }
    }
  }
  return 0;
}




/* imgui_window_set_dock_id @ 0x18015db50 */

void imgui_window_set_dock_id(longlong param_1,int param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (((param_3 == 0) || ((*(uint *)(param_1 + 0xec) & param_3) != 0)) &&
     (*(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffff1,
     *(int *)(param_1 + 0x418) != param_2)) {
    lVar3 = map_find_u64(*(undefined8 *)(DAT_180d95e30 + 0x2df8));
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x10) != 0)) {
      lVar2 = *(longlong *)(lVar3 + 8);
      while (lVar1 = lVar2, lVar1 != 0) {
        lVar3 = lVar1;
        lVar2 = *(longlong *)(lVar1 + 8);
      }
      if (*(int **)(lVar3 + 0x78) == (int *)0x0) {
        param_2 = *(int *)(lVar3 + 0x94);
      }
      else {
        param_2 = **(int **)(lVar3 + 0x78);
      }
    }
    if (*(int *)(param_1 + 0x418) != param_2) {
      if (*(longlong *)(param_1 + 0x408) != 0) {
        imgui_dock_node_remove_window(*(longlong *)(param_1 + 0x408),param_1,0);
      }
      *(int *)(param_1 + 0x418) = param_2;
    }
  }
  return;
}




/* imgui_dock_rebuild_windows @ 0x18015dc00 */

void imgui_dock_rebuild_windows(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  undefined8 *_Dst;
  ulonglong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 *_Src;
  longlong local_res18;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  
  lVar4 = DAT_180d95e30;
  uVar20 = 0xfffffffffffffffe;
  piVar1 = *(int **)(DAT_180d95e30 + 0x2df8);
  if (param_1 == 0) {
    local_res18 = 0;
  }
  else {
    local_res18 = map_find_u64(piVar1);
    if (local_res18 == 0) {
      return;
    }
  }
  puVar15 = (undefined8 *)0x0;
  bVar6 = false;
  bVar5 = false;
  uVar21 = 0;
  uVar11 = 0;
  puVar22 = (undefined8 *)0x0;
  puVar10 = puVar15;
  puVar17 = puVar15;
  puVar19 = puVar15;
  _Src = puVar15;
  _Dst = puVar15;
  if (0 < *piVar1) {
    do {
      lVar18 = 1;
      uVar9 = 0;
      piVar2 = *(int **)((longlong)puVar19 + *(longlong *)(piVar1 + 2) + 8);
      _Dst = _Src;
      if (piVar2 != (int *)0x0) {
        if (param_1 == 0) {
LAB_18015dce6:
          bVar5 = bVar6;
          if ((*(byte *)(piVar2 + 0x28) & 0x20) != 0) {
            bVar5 = true;
          }
          if ((param_1 != 0) &&
             (lVar18 = *(longlong *)(lVar4 + 0x2df8), uVar13 = uVar9, 0 < *(int *)(lVar18 + 0x10)))
          {
            do {
              if (*(int **)(uVar9 + 0x10 + *(longlong *)(lVar18 + 0x18)) == piVar2) {
                *(undefined4 *)(uVar9 + *(longlong *)(lVar18 + 0x18)) = 0;
              }
              uVar11 = (int)uVar13 + 1;
              uVar9 = uVar9 + 0x40;
              uVar13 = (ulonglong)uVar11;
            } while ((int)uVar11 < *(int *)(lVar18 + 0x10));
          }
          if (local_res18 != 0) {
            imgui_dock_node_transfer_windows(local_res18,piVar2,lVar18,local_res18,uVar20,uVar21,puVar22);
          }
          uVar11 = (uint)((ulonglong)uVar21 >> 0x20);
          iVar12 = (int)puVar17;
          iVar16 = (int)puVar10;
          if (iVar16 == iVar12) {
            if (iVar12 == 0) {
              uVar7 = 8;
            }
            else {
              uVar7 = iVar12 / 2 + iVar12;
            }
            uVar14 = iVar16 + 1U;
            if ((int)(iVar16 + 1U) < (int)uVar7) {
              uVar14 = uVar7;
            }
            if (iVar12 < (int)uVar14) {
              if (DAT_180d95e30 != 0) {
                *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
              }
              _Dst = (undefined8 *)mem_alloc((longlong)(int)uVar14 << 3,DAT_180d95e38);
              if (_Src != (undefined8 *)0x0) {
                memcpy(_Dst,_Src,(longlong)iVar16 << 3);
                if (DAT_180d95e30 != 0) {
                  *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
                }
                pool_allocator_free(_Src,DAT_180d95e38);
              }
              puVar17 = (undefined8 *)(ulonglong)uVar14;
              puVar22 = _Dst;
              uVar11 = uVar14;
            }
          }
          _Dst[iVar16] = piVar2;
          puVar10 = (undefined8 *)(ulonglong)(iVar16 + 1U);
          uVar21 = CONCAT44(uVar11,iVar16 + 1U);
          bVar6 = bVar5;
        }
        else {
          iVar16 = *piVar2;
          if (iVar16 != param_1) {
            piVar3 = *(int **)(piVar2 + 2);
            if (*(int **)(piVar2 + 2) != (int *)0x0) {
              do {
                piVar8 = piVar3;
                piVar3 = *(int **)(piVar8 + 2);
              } while (piVar3 != (int *)0x0);
              iVar16 = *piVar8;
            }
            if (iVar16 == param_1) goto LAB_18015dce6;
          }
        }
      }
      uVar11 = (uint)puVar10;
      uVar7 = (int)puVar15 + 1;
      puVar15 = (undefined8 *)(ulonglong)uVar7;
      puVar19 = puVar19 + 2;
      _Src = _Dst;
    } while ((int)uVar7 < *piVar1);
  }
  uVar9 = 0;
  if (local_res18 != 0) {
    *(byte *)(local_res18 + 0xa0) = *(byte *)(local_res18 + 0xa0) & 0xfe;
  }
  uVar13 = uVar9;
  if (0 < *(int *)(lVar4 + 0x2e28)) {
    do {
      iVar16 = *(int *)(*(longlong *)(lVar4 + 0x2e30) + 0x28 + uVar13);
      if ((iVar16 != 0) && (puVar10 = _Dst, iVar12 = 0, 0 < (int)uVar11)) {
        do {
          if (*(int *)*puVar10 == iVar16) {
            *(int *)(*(longlong *)(lVar4 + 0x2e30) + 0x28 + uVar13) = param_1;
            break;
          }
          iVar12 = iVar12 + 1;
          puVar10 = puVar10 + 1;
        } while (iVar12 < (int)uVar11);
      }
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      uVar13 = uVar13 + 0x38;
    } while ((int)uVar7 < *(int *)(lVar4 + 0x2e28));
  }
  if (1 < (int)uVar11) {
    qsort(_Dst,(longlong)(int)uVar11,8,(_PtFuncCompare *)&LAB_180158570);
  }
  if (0 < (int)uVar11) {
    uVar9 = (ulonglong)uVar11;
    puVar10 = _Dst;
    do {
      imgui_dock_node_remove(lVar4,*puVar10,0);
      puVar10 = puVar10 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if (param_1 == 0) {
    lVar4 = *(longlong *)(piVar1 + 2);
    if (lVar4 != 0) {
      piVar1[0] = 0;
      piVar1[1] = 0;
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar4,DAT_180d95e38);
      piVar1[2] = 0;
      piVar1[3] = 0;
    }
    lVar4 = *(longlong *)(piVar1 + 6);
    if (lVar4 != 0) {
      piVar1[4] = 0;
      piVar1[5] = 0;
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar4,DAT_180d95e38);
      piVar1[6] = 0;
      piVar1[7] = 0;
    }
  }
  else if (bVar5) {
    *(byte *)(local_res18 + 0xa0) = *(byte *)(local_res18 + 0xa0) | 0x20;
  }
  if (_Dst != (undefined8 *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(_Dst,DAT_180d95e38);
  }
  return;
}




/* imgui_dock_reset_nodes @ 0x18015dfa0 */

void imgui_dock_reset_nodes(undefined8 param_1,char param_2)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  lVar4 = DAT_180d95e30;
  uVar9 = 0;
  if ((param_2 != '\0') && (uVar5 = uVar9, uVar6 = uVar9, 0 < *(int *)(DAT_180d95e30 + 0x2e28))) {
    do {
      uVar7 = (int)uVar6 + 1;
      *(undefined4 *)(uVar5 + 0x28 + *(longlong *)(lVar4 + 0x2e30)) = 0;
      uVar5 = uVar5 + 0x38;
      uVar6 = (ulonglong)uVar7;
    } while ((int)uVar7 < *(int *)(lVar4 + 0x2e28));
  }
  piVar1 = (int *)(lVar4 + 0x1aa0);
  if (0 < *piVar1) {
    plVar2 = (longlong *)(lVar4 + 0x1aa8);
    uVar5 = uVar9;
    uVar6 = uVar9;
    do {
      lVar3 = *(longlong *)(uVar5 + *plVar2);
      if (*(longlong *)(lVar3 + 0x408) == 0) {
        *(undefined4 *)(lVar3 + 0x418) = 0;
      }
      else {
        uVar8 = uVar9;
        if (param_2 == '\0') {
          uVar8 = (ulonglong)*(uint *)(lVar3 + 0x418);
        }
        imgui_dock_node_remove_window(*(longlong *)(lVar3 + 0x408),lVar3,uVar8);
        lVar4 = DAT_180d95e30;
      }
      *(byte *)(lVar3 + 0x432) = *(byte *)(lVar3 + 0x432) & 0xfc;
      *(undefined1 *)(lVar3 + 0xb2) = 0;
      if (*(float *)(lVar4 + 0x2e04) <= 0.0) {
        *(undefined4 *)(lVar4 + 0x2e04) = *(undefined4 *)(lVar4 + 0x1c);
      }
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar5 = uVar5 + 8;
    } while ((int)uVar7 < *piVar1);
  }
  return;
}




/* imgui_window_dock_into @ 0x18015e0b0 */

void imgui_window_dock_into(undefined8 *param_1,undefined1 *param_2)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  bool bVar5;
  byte bVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  int *piVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  byte bVar17;
  
  lVar13 = DAT_180d95e30;
  if ((*(char *)(DAT_180d95e30 + 0xc2) == '\0') ||
     ((*(uint *)((longlong)param_1 + 0xc) & 0x1200001) != 0)) {
    bVar6 = (byte)(*(uint *)((longlong)param_1 + 0xc) >> 0x15) & 1;
    bVar5 = false;
    if ((*(uint *)(DAT_180d95e30 + 0x1bd0) != 0) &&
       (((*(uint *)(param_1 + 0x1c) & *(uint *)(DAT_180d95e30 + 0x1bd0)) != 0 &&
        (*(char *)(DAT_180d95e30 + 0x1c14) != '\0')))) {
      bVar6 = 1;
    }
    *(undefined1 *)(DAT_180d95e30 + 0x1c14) = 0;
    if (bVar6 != 0) {
      if (param_1[0x81] == 0) {
        *(undefined4 *)(param_1 + 0x83) = 0;
      }
      else {
        imgui_dock_node_remove_window(param_1[0x81],param_1,0);
        lVar13 = DAT_180d95e30;
      }
      *(byte *)((longlong)param_1 + 0x432) = *(byte *)((longlong)param_1 + 0x432) & 0xfc;
      *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
      if (0.0 < *(float *)(lVar13 + 0x2e04)) {
        return;
      }
      *(undefined4 *)(lVar13 + 0x2e04) = *(undefined4 *)(lVar13 + 0x1c);
      return;
    }
  }
  else {
    bVar5 = true;
    if (*(int *)(param_1 + 0x83) == 0) {
      uVar8 = imgui_dock_node_next_tab_id(DAT_180d95e30);
      *(undefined4 *)(param_1 + 0x83) = uVar8;
    }
  }
  uVar12 = 0;
  lVar9 = param_1[0x81];
  lVar16 = lVar13;
  if ((*(int *)(param_1 + 0x83) != 0) && (lVar9 == 0)) {
    lVar9 = map_find_u64(*(undefined8 *)(lVar13 + 0x2df8),*(undefined4 *)(param_1 + 0x83));
    if (lVar9 == 0) {
      lVar9 = imgui_dock_node_create(lVar13,*(undefined4 *)(param_1 + 0x83));
      if (bVar5) {
        *(undefined4 *)(lVar9 + 0x88) = *(undefined4 *)(lVar13 + 0x1a90);
      }
    }
    else if (*(longlong *)(lVar9 + 0x10) != 0) {
      if (param_1[0x81] == 0) {
        *(undefined4 *)(param_1 + 0x83) = 0;
        *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
      }
      else {
        imgui_dock_node_remove_window(param_1[0x81],param_1,0);
        lVar13 = DAT_180d95e30;
        *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
      }
      goto LAB_18015e34c;
    }
    imgui_dock_node_add_window(lVar9,param_1,1);
    lVar16 = DAT_180d95e30;
    *(undefined8 *)(DAT_180d95e30 + 0x1bf4) = param_1[8];
    *(undefined8 *)(lVar16 + 0x1bfc) = 0;
    *(undefined4 *)(lVar16 + 0x1bd0) = 1;
    *(undefined1 *)(lVar16 + 0x1c14) = 1;
    *(undefined8 *)(lVar16 + 0x1c04) = param_1[10];
    *(undefined4 *)(lVar16 + 0x1bd4) = 1;
    *(undefined1 *)(lVar13 + 0x1c14) = 0;
  }
  if (((*(byte *)(lVar9 + 0xa0) & 0x20) == 0) || ((*(byte *)(lVar9 + 4) & 8) == 0)) {
    if (*(int *)(lVar9 + 0x88) < *(int *)(lVar13 + 0x1a90)) {
      lVar2 = *(longlong *)(lVar9 + 8);
      while (lVar4 = lVar2, lVar4 != 0) {
        lVar9 = lVar4;
        lVar2 = *(longlong *)(lVar4 + 8);
      }
      if (*(int *)(lVar13 + 0x1a90) <= *(int *)(lVar9 + 0x88)) {
        *(byte *)((longlong)param_1 + 0x432) = *(byte *)((longlong)param_1 + 0x432) & 0xfd | 1;
        return;
      }
    }
    else {
      lVar2 = *(longlong *)(lVar9 + 0x68);
      if (lVar2 == 0) {
LAB_18015e382:
        *(byte *)((longlong)param_1 + 0x432) = *(byte *)((longlong)param_1 + 0x432) & 0xfd;
        return;
      }
      if (*(short *)(lVar2 + 0xbc) <= *(short *)((longlong)param_1 + 0xbc)) {
        if (lVar2 != 0) {
          *(undefined8 *)(lVar16 + 0x1bf4) = *(undefined8 *)(lVar9 + 0x38);
          *(undefined8 *)(lVar16 + 0x1bfc) = 0;
          *(undefined4 *)(lVar16 + 0x1bd0) = 1;
          *(undefined1 *)(lVar16 + 0x1c14) = 1;
          *(undefined8 *)(lVar16 + 0x1c04) = *(undefined8 *)(lVar9 + 0x40);
          *(undefined4 *)(lVar16 + 0x1bd4) = 1;
          *(undefined1 *)(lVar13 + 0x1c14) = 0;
          bVar6 = *(byte *)((longlong)param_1 + 0x432) & 0xfd;
          bVar17 = bVar6 | 1;
          *(byte *)((longlong)param_1 + 0x432) = bVar17;
          if ((*(byte *)(lVar9 + 4) & 1) != 0) {
            return;
          }
          lVar13 = *(longlong *)(lVar9 + 0x30);
          if ((lVar13 != 0) && (*(int *)(lVar13 + 0x1c) == *(int *)(param_1 + 1))) {
            bVar17 = bVar6 | 3;
            *(byte *)((longlong)param_1 + 0x432) = bVar17;
            lVar13 = *(longlong *)(lVar9 + 0x30);
          }
          if ((((bVar17 & 2) == 0) && (lVar13 != 0)) &&
             (*(int *)(lVar13 + 0x18) == *(int *)(param_1 + 1))) {
            *(undefined4 *)((longlong)param_1 + 0xdc) = 2;
          }
          uVar1 = *(uint *)((longlong)param_1 + 0xc);
          *(uint *)((longlong)param_1 + 0xc) = uVar1 | 0x1010002;
          uVar11 = uVar1 & 0xfffffffe | 0x1010002;
          if ((*(byte *)(lVar9 + 0xa0) & 0x40) != 0) {
            uVar11 = uVar1 | 0x1010003;
          }
          *(uint *)((longlong)param_1 + 0xc) = uVar11;
          if (*(longlong *)(lVar9 + 0x30) != 0) {
            piVar3 = *(int **)(param_1[0x81] + 0x30);
            if (((piVar3 != (int *)0x0) && (*(int *)(param_1 + 1) != 0)) && (0 < *piVar3)) {
              piVar10 = *(int **)(piVar3 + 2);
              uVar15 = uVar12;
              do {
                iVar14 = (int)uVar15;
                if (*piVar10 == *(int *)(param_1 + 1)) {
                  if (*(int **)(piVar3 + 2) + (longlong)iVar14 * 10 != (int *)0x0) {
                    uVar7 = (undefined2)(((longlong)iVar14 * 0x28) / 0x28);
                    goto LAB_18015e4a9;
                  }
                  break;
                }
                uVar15 = (ulonglong)(iVar14 + 1);
                uVar12 = uVar12 + 1;
                piVar10 = piVar10 + 10;
              } while ((longlong)uVar12 < (longlong)*piVar3);
            }
            uVar7 = 0xffff;
LAB_18015e4a9:
            *(undefined2 *)(param_1 + 0x86) = uVar7;
          }
          if ((((*(byte *)(lVar9 + 0xa1) & 2) != 0) ||
              (*(int *)(lVar9 + 0x9c) == *(int *)(param_1 + 1))) && (param_2 != (undefined1 *)0x0))
          {
            *param_2 = 0;
          }
          uVar8 = update_item_id_state_hash(*(undefined8 *)(param_1[0x81] + 0x68),*param_1);
          *(undefined4 *)(param_1 + 0x11) = uVar8;
          return;
        }
        goto LAB_18015e382;
      }
    }
  }
  if (param_1[0x81] == 0) {
    *(undefined4 *)(param_1 + 0x83) = 0;
    lVar13 = lVar16;
  }
  else {
    imgui_dock_node_remove_window(param_1[0x81],param_1,0);
    lVar13 = DAT_180d95e30;
  }
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
LAB_18015e34c:
  *(byte *)((longlong)param_1 + 0x432) = *(byte *)((longlong)param_1 + 0x432) & 0xfc;
  if (0.0 < *(float *)(lVar13 + 0x2e04)) {
    return;
  }
  *(undefined4 *)(lVar13 + 0x2e04) = *(undefined4 *)(lVar13 + 0x1c);
  return;
}




/* imgui_window_update_viewport @ 0x18015e540 */

void imgui_window_update_viewport(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  undefined4 extraout_XMM0_Da;
  longlong local_res8 [4];
  
  lVar1 = DAT_180d95e30;
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x84);
  local_res8[0] = *(longlong *)(param_1 + 0x3a0);
  if (*(char *)(lVar1 + 0xc1) == '\0') {
    if (*(float *)(lVar1 + 0x1b48) < 0.0) {
      return;
    }
    if (*(float *)(lVar1 + 0x1b4c) < 0.0) {
      return;
    }
    if (*(float *)(local_res8[0] + 0x50) <= *(float *)(lVar1 + 0x1b48)) {
      return;
    }
    if (*(float *)(lVar1 + 0x1660) + *(float *)(lVar1 + 0x1660) + *(float *)(lVar1 + 0x19f8) <=
        *(float *)(lVar1 + 0x1b4c)) {
      return;
    }
  }
  cVar2 = imgui_begin_drag_drop_target_window();
  if (cVar2 != '\0') {
    imgui_window_update(extraout_XMM0_Da,local_res8);
    lVar1 = DAT_180d95e30;
    if ((*(byte *)(DAT_180d95e30 + 0x1dd4) & 1) == 0) {
      imgui_end_window();
    }
    if (*(int *)(lVar1 + 0x1df4) == -1) {
      imgui_drag_preview_window_reset();
    }
    *(undefined1 *)(lVar1 + 0x1dd1) = 0;
  }
  return;
}




/* imgui_window_show @ 0x18015e600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_window_show(longlong param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  char *pcVar16;
  undefined1 uVar17;
  undefined1 auStack_2f8 [32];
  undefined1 local_2d8;
  undefined1 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  longlong lStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_278;
  char local_268 [168];
  char acStack_1c0 [376];
  ulonglong local_48;
  
  lVar15 = DAT_180d95e30;
  local_278 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  if (*(char *)(DAT_180d95e30 + 0x1dd0) == '\0') {
    return;
  }
  iVar10 = *(int *)(param_1 + 8);
  local_2c8 = *(undefined8 *)(param_1 + 0x40);
  uStack_2c0 = CONCAT44(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x4c),
                        *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x48));
  lVar12 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (*(longlong *)(DAT_180d95e30 + 0x1b10) == 0) {
    return;
  }
  if (*(longlong *)(lVar12 + 0x3a0) != *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1b10) + 0x3a0))
  {
    return;
  }
  uVar17 = 1;
  cVar9 = imgui_is_rect_visible(&local_2c8,&uStack_2c0);
  if (cVar9 == '\0') {
    return;
  }
  if (iVar10 == *(int *)(lVar15 + 0x1dec)) {
    return;
  }
  if (*(char *)(lVar12 + 0xb4) != '\0') {
    return;
  }
  *(undefined8 *)(lVar15 + 0x1e20) = local_2c8;
  *(undefined8 *)(lVar15 + 0x1e28) = uStack_2c0;
  *(int *)(lVar15 + 0x1e30) = iVar10;
  *(undefined1 *)(lVar15 + 0x1dd1) = uVar17;
  if ((*(int *)(lVar15 + 0x1df4) == -1) ||
     (iVar10 = strcmp("_IMWINDOW",(char *)(lVar15 + 0x1df8)), iVar10 != 0)) goto LAB_18015ea14;
  uVar4 = **(undefined8 **)(lVar15 + 0x1de0);
  cVar9 = imgui_dock_check_compatible(param_1,uVar4);
  if ((cVar9 == '\0') || (lVar12 = imgui_window_ctor(), lVar12 == 0)) goto LAB_18015ea14;
  bVar5 = false;
  lVar12 = 0;
  if (*(longlong *)(param_1 + 0x410) == 0) {
    lVar13 = *(longlong *)(param_1 + 0x408);
    if (lVar13 != 0) goto LAB_18015e78c;
    bVar8 = true;
LAB_18015e7ab:
    bVar5 = bVar8;
    local_2c8 = *(undefined8 *)(param_1 + 0x40);
    uStack_2c0 = CONCAT44(*(float *)(param_1 + 0x44) +
                          *(float *)(lVar15 + 0x1660) + *(float *)(lVar15 + 0x1660) +
                          *(float *)(lVar15 + 0x19f8),
                          *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x48));
  }
  else {
    lVar13 = imgui_dock_node_pick_at_point(*(longlong *)(param_1 + 0x410),*(undefined8 *)(lVar15 + 0x118));
LAB_18015e78c:
    lVar12 = lVar13;
    bVar8 = false;
    if ((lVar13 == 0) || (lVar13 = *(longlong *)(lVar13 + 0x30), lVar13 == 0)) goto LAB_18015e7ab;
    local_2c8 = *(undefined8 *)(lVar13 + 0x28);
    uStack_2c0 = *(undefined8 *)(lVar13 + 0x30);
  }
  if ((*(char *)(lVar15 + 0xc1) == '\0') &&
     (cVar9 = imgui_is_rect_visible(&local_2c8,&uStack_2c0,1), cVar9 == '\0')) {
    uVar17 = 0;
  }
  else {
    uVar17 = 1;
  }
  if (((*(char *)(lVar15 + 0x1e19) != '\0') || (*(char *)(lVar15 + 0x1e1a) != '\0')) &&
     ((lVar12 != 0 || (bVar5)))) {
    imgui_dock_node_init_180159490(acStack_1c0 + 0x68);
    imgui_dock_node_init_180159490(local_268);
    pcVar1 = acStack_1c0 + 0x68;
    pcVar16 = pcVar1;
    if ((lVar12 != 0) &&
       ((lVar13 = *(longlong *)(lVar12 + 8), lVar7 = lVar12, lVar13 != 0 ||
        ((*(byte *)(lVar12 + 0xa0) & 0x20) != 0)))) {
      while (lVar6 = lVar13, lVar6 != 0) {
        lVar7 = lVar6;
        lVar13 = *(longlong *)(lVar6 + 8);
      }
      if (lVar7 != 0) {
        local_2d0 = 1;
        local_2d8 = uVar17;
        cVar9 = imgui_dock_predict_target(param_1,lVar7,uVar4,local_268);
        pcVar16 = local_268;
        if (cVar9 == '\0') {
          pcVar16 = pcVar1;
        }
      }
    }
    local_2d0 = 0;
    local_2d8 = uVar17;
    imgui_dock_predict_target(param_1,lVar12,uVar4,acStack_1c0 + 0x68);
    if (pcVar16 == local_268) {
      acStack_1c0[0x110] = 0;
    }
    imgui_dock_render_preview(param_1,lVar12,uVar4,acStack_1c0 + 0x68);
    imgui_dock_render_preview(param_1,lVar12,uVar4,local_268);
    if ((pcVar16[0xa8] != '\0') && (*(char *)(lVar15 + 0x1e1a) != '\0')) {
      uStack_294 = *(undefined4 *)(pcVar16 + 0xbc);
      local_298 = *(undefined4 *)(pcVar16 + 0xb8);
      local_2a8 = *(undefined8 *)(pcVar16 + 0xb0);
      local_2b8 = 1;
      uStack_290 = CONCAT31(uStack_290._1_3_,pcVar16 == local_268);
      lVar15 = *(longlong *)(lVar15 + 0x2df8);
      iVar10 = *(int *)(lVar15 + 0x10);
      iVar11 = *(int *)(lVar15 + 0x14);
      lStack_2b0 = param_1;
      uStack_2a0 = uVar4;
      if (iVar10 == iVar11) {
        if (iVar11 == 0) {
          iVar11 = 8;
        }
        else {
          iVar11 = iVar11 / 2 + iVar11;
        }
        iVar14 = iVar10 + 1;
        if (iVar10 + 1 < iVar11) {
          iVar14 = iVar11;
        }
        vector_reserve_64(lVar15 + 0x10,iVar14);
        iVar10 = *(int *)(lVar15 + 0x10);
      }
      lVar13 = (longlong)iVar10 * 0x40;
      lVar12 = *(longlong *)(lVar15 + 0x18);
      *(undefined8 *)(lVar13 + lVar12) = CONCAT44(uStack_2b4,local_2b8);
      ((undefined8 *)(lVar13 + lVar12))[1] = lStack_2b0;
      puVar2 = (undefined8 *)(lVar13 + 0x10 + lVar12);
      *puVar2 = local_2a8;
      puVar2[1] = uStack_2a0;
      puVar3 = (undefined4 *)(lVar13 + 0x20 + lVar12);
      *puVar3 = local_298;
      puVar3[1] = uStack_294;
      puVar3[2] = uStack_290;
      puVar3[3] = uStack_28c;
      puVar2 = (undefined8 *)(lVar13 + 0x30 + lVar12);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
    }
    imgui_dock_node_destroy(local_268);
    imgui_dock_node_destroy(acStack_1c0 + 0x68);
    lVar15 = DAT_180d95e30;
  }
LAB_18015ea14:
  *(undefined1 *)(lVar15 + 0x1dd1) = 0;
  return;
}




/* imgui_dock_payload_destroy @ 0x18015ea50 */

void imgui_dock_payload_destroy(void)

{
  imgui_dock_node_destroy();
  return;
}




/* imgui_remap_window_dock_id @ 0x18015ea70 */

void imgui_remap_window_dock_id(int param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar2 = DAT_180d95e30;
  uVar3 = 0;
  uVar4 = uVar3;
  uVar6 = uVar3;
  if (0 < *(int *)(DAT_180d95e30 + 0x1aa0)) {
    do {
      lVar1 = *(longlong *)(uVar6 + *(longlong *)(lVar2 + 0x1aa8));
      if ((*(int *)(lVar1 + 0x418) == param_1) && (*(longlong *)(lVar1 + 0x408) == 0)) {
        *(undefined4 *)(lVar1 + 0x418) = param_2;
      }
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
      uVar6 = uVar6 + 8;
    } while ((int)uVar5 < *(int *)(lVar2 + 0x1aa0));
  }
  uVar4 = uVar3;
  if (0 < *(int *)(lVar2 + 0x2e28)) {
    do {
      if (*(int *)(uVar3 + 0x28 + *(longlong *)(lVar2 + 0x2e30)) == param_1) {
        *(undefined4 *)(uVar3 + 0x28 + *(longlong *)(lVar2 + 0x2e30)) = param_2;
      }
      uVar5 = (int)uVar4 + 1;
      uVar3 = uVar3 + 0x38;
      uVar4 = (ulonglong)uVar5;
    } while ((int)uVar5 < *(int *)(lVar2 + 0x2e28));
  }
  return;
}




/* imgui_debug_dump_dock_node @ 0x18015eb30 */

void imgui_debug_dump_dock_node(longlong param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  char local_res20 [8];
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  char cStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 uStack_26;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  uVar6 = 0;
  local_res20[0] = '\0';
  local_44 = 0;
  local_40 = 0;
  local_48 = 0;
  uStack_26 = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  local_38 = 0;
  uStack_29 = 0;
  uStack_28 = 0;
  uStack_2a = 0;
  uStack_2c = 0xff;
  cStack_2b = '\0';
  for (; (*param_4 == ' ' || (*param_4 == '\t')); param_4 = param_4 + 1) {
  }
  iVar7 = 8;
  iVar3 = strncmp(param_4,"DockNode",8);
  if (iVar3 == 0) {
    for (param_4 = param_4 + 8; (*param_4 == ' ' || (*param_4 == '\t')); param_4 = param_4 + 1) {
    }
  }
  else {
    iVar3 = strncmp(param_4,"DockSpace",9);
    if (iVar3 != 0) {
      return;
    }
    for (param_4 = param_4 + 9; (*param_4 == ' ' || (*param_4 == '\t')); param_4 = param_4 + 1) {
    }
    uStack_2a = 1;
  }
  iVar3 = sscanf(param_4,"ID=0x%08X%n",&local_38,&local_48);
  if (iVar3 != 1) {
    return;
  }
  param_4 = param_4 + local_48;
  iVar3 = sscanf(param_4," Parent=0x%08X%n",&iStack_34,&local_48);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    if (iStack_34 == 0) {
      return;
    }
  }
  else if (iStack_34 == 0) {
    iVar3 = sscanf(param_4," Pos=%i,%i%n",&local_44,&local_40,&local_48);
    if (iVar3 != 2) {
      return;
    }
    lVar4 = (longlong)local_48;
    local_3c = CONCAT22((undefined2)local_40,(short)local_44);
    piVar5 = &local_48;
    uStack_26 = local_3c;
    iVar3 = sscanf(param_4 + lVar4," Size=%i,%i%n",&local_44,&local_40,piVar5);
    if (iVar3 != 2) {
      return;
    }
    param_4 = param_4 + lVar4 + local_48;
    uStack_22 = (undefined2)local_44;
    local_3c = CONCAT22((undefined2)local_40,uStack_22);
    uStack_20 = (undefined2)local_40;
    goto LAB_18015ec84;
  }
  piVar5 = &local_48;
  iVar3 = sscanf(param_4," SizeRef=%i,%i%n",&local_44,&local_40,piVar5);
  if (iVar3 == 2) {
    param_4 = param_4 + local_48;
    local_3c = CONCAT22((undefined2)local_40,(short)local_44);
    uStack_1e = local_3c;
  }
LAB_18015ec84:
  iVar3 = sscanf(param_4," Split=%c%n",local_res20,&local_48,piVar5);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    if (local_res20[0] == 'X') {
      uStack_2c = 0;
    }
    else if (local_res20[0] == 'Y') {
      uStack_2c = 1;
    }
  }
  iVar3 = sscanf(param_4," CentralNode=%d%n",&local_44,&local_48,piVar5);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    uStack_29 = local_44 != 0;
  }
  iVar3 = sscanf(param_4," HiddenTabBar=%d%n",&local_44,&local_48,piVar5);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    uStack_28 = local_44 != 0;
  }
  sscanf(param_4," SelectedTab=0x%08X%n",&uStack_30,&local_48);
  lVar4 = *(longlong *)(param_1 + 0x2df8);
  if ((iStack_34 != 0) && (0 < *(int *)(lVar4 + 0x20))) {
    piVar5 = *(int **)(lVar4 + 0x28);
    uVar8 = uVar6;
    do {
      if (*piVar5 == iStack_34) {
        piVar5 = *(int **)(lVar4 + 0x28) + (longlong)(int)uVar8 * 8;
        if (piVar5 != (int *)0x0) {
          cStack_2b = *(char *)((longlong)piVar5 + 0xd) + '\x01';
        }
        break;
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 8;
    } while ((longlong)uVar6 < (longlong)*(int *)(lVar4 + 0x20));
  }
  iVar3 = *(int *)(lVar4 + 0x20);
  iVar9 = *(int *)(lVar4 + 0x24);
  if (iVar3 == iVar9) {
    if (iVar9 != 0) {
      iVar7 = iVar9 + iVar9 / 2;
    }
    iVar9 = iVar3 + 1;
    if (iVar3 + 1 < iVar7) {
      iVar9 = iVar7;
    }
    vector_reserve_32(lVar4 + 0x20,iVar9);
    iVar3 = *(int *)(lVar4 + 0x20);
  }
  lVar2 = *(longlong *)(lVar4 + 0x28);
  puVar1 = (undefined8 *)((longlong)iVar3 * 0x20 + lVar2);
  *puVar1 = CONCAT44(iStack_34,local_38);
  puVar1[1] = CONCAT17(uStack_29,
                       CONCAT16(uStack_2a,CONCAT15(cStack_2b,CONCAT14(uStack_2c,uStack_30))));
  puVar1 = (undefined8 *)((longlong)iVar3 * 0x20 + 0x10 + lVar2);
  *puVar1 = CONCAT26(uStack_22,CONCAT42(uStack_26,CONCAT11(uStack_27,uStack_28)));
  puVar1[1] = CONCAT26(uStack_1a,CONCAT42(uStack_1e,uStack_20));
  *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + 1;
  return;
}




/* imgui_debug_collect_dock_nodes @ 0x18015ee90 */

void imgui_debug_collect_dock_nodes(longlong param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 uVar9;
  byte bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined1 uStack_37;
  undefined2 uStack_2a;
  
  while( true ) {
    uVar11 = *param_2;
    if (*(undefined4 **)(param_2 + 2) == (undefined4 *)0x0) {
      uStack_44 = 0;
    }
    else {
      uStack_44 = **(undefined4 **)(param_2 + 2);
    }
    uVar12 = param_2[0x26];
    if (*(longlong *)(param_2 + 4) == 0) {
      uVar9 = 0xff;
    }
    else {
      uVar9 = *(undefined1 *)(param_2 + 0x14);
    }
    bVar10 = *(byte *)(param_2 + 0x28);
    iVar14 = *(int *)(param_1 + 0x24);
    uStack_3c._0_2_ = CONCAT11((char)param_3,uVar9);
    uStack_3c = CONCAT13(bVar10 >> 5,CONCAT12(bVar10 >> 4,(undefined2)uStack_3c)) & 0x101ffff;
    fVar3 = (float)param_2[0xe];
    fVar4 = (float)param_2[0xf];
    fVar5 = (float)param_2[0x10];
    fVar6 = (float)param_2[0x11];
    fVar7 = (float)param_2[0x12];
    fVar8 = (float)param_2[0x13];
    iVar15 = *(int *)(param_1 + 0x20);
    if (iVar15 == iVar14) {
      if (iVar14 == 0) {
        iVar14 = 8;
      }
      else {
        iVar14 = iVar14 / 2 + iVar14;
      }
      iVar16 = iVar15 + 1;
      if (iVar15 + 1 < iVar14) {
        iVar16 = iVar14;
      }
      vector_reserve_32(param_1 + 0x20,iVar16);
      iVar15 = *(int *)(param_1 + 0x20);
    }
    lVar13 = *(longlong *)(param_1 + 0x28);
    puVar1 = (undefined4 *)((longlong)iVar15 * 0x20 + lVar13);
    *puVar1 = uVar11;
    puVar1[1] = uStack_44;
    puVar1[2] = uVar12;
    puVar1[3] = uStack_3c;
    puVar2 = (uint *)((longlong)iVar15 * 0x20 + 0x10 + lVar13);
    *puVar2 = CONCAT22((short)(int)fVar3,CONCAT11(uStack_37,bVar10 >> 6)) & 0xffffff01;
    puVar2[1] = CONCAT22((short)(int)fVar5,(short)(int)fVar4);
    puVar2[2] = CONCAT22((short)(int)fVar7,(short)(int)fVar6);
    puVar2[3] = CONCAT22(uStack_2a,(short)(int)fVar8);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    if (*(longlong *)(param_2 + 4) != 0) {
      imgui_debug_collect_dock_nodes(param_1,*(longlong *)(param_2 + 4),param_3 + 1);
    }
    param_2 = *(undefined4 **)(param_2 + 6);
    if (param_2 == (undefined4 *)0x0) break;
    param_3 = param_3 + 1;
  }
  return;
}




/* imgui_debug_print_dock_node @ 0x18015eff0 */

void imgui_debug_print_dock_node(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  char cVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  
  piVar2 = *(int **)(param_1 + 0x2df8);
  if ((*(byte *)(param_1 + 8) & 0x40) != 0) {
    iVar4 = piVar2[9];
    if (iVar4 < 0) {
      iVar4 = iVar4 / 2 + iVar4;
      iVar6 = 0;
      if (0 < iVar4) {
        iVar6 = iVar4;
      }
      vector_reserve_32(piVar2 + 8,iVar6);
    }
    piVar2[8] = 0;
    vector_reserve_32(piVar2 + 8,*piVar2);
    iVar4 = 0;
    if (0 < *piVar2) {
      lVar7 = 0;
      do {
        lVar3 = *(longlong *)(lVar7 + 8 + *(longlong *)(piVar2 + 2));
        if ((lVar3 != 0) && (*(longlong *)(lVar3 + 8) == 0)) {
          imgui_debug_collect_dock_nodes(piVar2,lVar3,0);
        }
        iVar4 = iVar4 + 1;
        lVar7 = lVar7 + 0x10;
      } while (iVar4 < *piVar2);
    }
    lVar7 = (longlong)piVar2[8];
    iVar4 = 0;
    if (0 < lVar7) {
      pcVar5 = (char *)(*(longlong *)(piVar2 + 10) + 0xd);
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 0x20;
        if (iVar4 <= cVar1) {
          iVar4 = (int)cVar1;
        }
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    str_append_fmt(param_3,"[%s][Data]\n",*param_2);
    iVar6 = 0;
    if (0 < piVar2[8]) {
      lVar7 = 0;
      do {
        lVar3 = *(longlong *)(piVar2 + 10);
        pcVar5 = "DockNode ";
        puVar11 = &DAT_180a6d643;
        iVar8 = (int)*(char *)(lVar7 + 0xd + lVar3);
        iVar10 = (iVar4 - iVar8) * 2;
        if (*(char *)(lVar7 + 0xe + lVar3) != '\0') {
          pcVar5 = "DockSpace";
        }
        str_append_fmt(param_3,"%*s%s%*s",iVar8 * 2,&DAT_180a6d643,pcVar5,iVar10,&DAT_180a6d643);
        uVar9 = (undefined4)((ulonglong)pcVar5 >> 0x20);
        str_append_fmt(param_3," ID=0x%08X",*(undefined4 *)(lVar7 + lVar3));
        iVar8 = *(int *)(lVar7 + 4 + lVar3);
        if (iVar8 == 0) {
          str_append_fmt(param_3," Pos=%d,%d Size=%d,%d",(int)*(short *)(lVar7 + 0x12 + lVar3),
                        (int)*(short *)(lVar7 + 0x14 + lVar3),
                        CONCAT44(uVar9,(int)*(short *)(lVar7 + 0x16 + lVar3)),
                        (int)*(short *)(lVar7 + 0x18 + lVar3),puVar11);
        }
        else {
          str_append_fmt(param_3," Parent=0x%08X SizeRef=%d,%d",iVar8,
                        (int)*(short *)(lVar7 + 0x1a + lVar3),
                        CONCAT44(uVar9,(int)*(short *)(lVar7 + 0x1c + lVar3)),iVar10,puVar11);
        }
        cVar1 = *(char *)(lVar7 + 0xc + lVar3);
        if (cVar1 != -1) {
          str_append_fmt(param_3," Split=%c",(cVar1 != '\0') + 'X');
        }
        if (*(char *)(lVar7 + 0xf + lVar3) != '\0') {
          str_append_fmt(param_3," CentralNode=1");
        }
        if (*(char *)(lVar7 + 0x10 + lVar3) != '\0') {
          str_append_fmt(param_3," HiddenTabBar=1");
        }
        if (*(int *)(lVar7 + 8 + lVar3) != 0) {
          str_append_fmt(param_3," SelectedTab=0x%08X");
        }
        str_append_fmt(param_3,&DAT_180ade7e8);
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0x20;
      } while (iVar6 < piVar2[8]);
    }
    str_append_fmt(param_3,&DAT_180ade7e8);
  }
  return;
}




/* imgui_log_vfprintf @ 0x18015f270 */

void imgui_log_vfprintf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (*(char *)(DAT_180d95e30 + 0x2e38) != '\0') {
    lVar1 = *(longlong *)(DAT_180d95e30 + 0x2e40);
    local_res10 = param_2;
    local_res18 = param_3;
    local_res20 = param_4;
    if (lVar1 != 0) {
      puVar2 = (undefined8 *)get_stdio_options_ptr();
      __stdio_common_vfprintf(*puVar2,lVar1,param_1,0,&local_res10);
      return;
    }
    str_append_fmt_v(DAT_180d95e30 + 0x2e48,param_1,&local_res10);
  }
  return;
}




/* imgui_format_indented_text @ 0x18015f310 */

void imgui_format_indented_text(longlong param_1,char *param_2,char *param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *_Buf;
  int iVar8;
  
  lVar3 = DAT_180d95e30;
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if ((param_3 == (char *)0x0) && (param_3 = param_2, param_2 != (char *)0xffffffffffffffff)) {
    while (*param_3 != '\0') {
      if (((*param_3 == '#') && (param_3[1] == '#')) ||
         (param_3 = param_3 + 1, param_3 == (char *)0xffffffffffffffff)) break;
    }
  }
  if ((param_1 == 0) || (*(float *)(param_1 + 4) <= *(float *)(lVar1 + 0x138) + DAT_180b26e1c)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (param_1 != 0) {
    *(undefined4 *)(lVar1 + 0x138) = *(undefined4 *)(param_1 + 4);
  }
  iVar4 = *(int *)(lVar3 + 0x2e58);
  iVar8 = *(int *)(lVar1 + 0x13c);
  iVar6 = iVar8;
  if (iVar8 < iVar4) {
    *(int *)(lVar3 + 0x2e58) = iVar8;
    iVar6 = *(int *)(lVar1 + 0x13c);
    iVar4 = iVar8;
  }
  _Buf = param_2;
  while( true ) {
    pcVar5 = memchr(_Buf,10,(longlong)param_3 - (longlong)_Buf);
    pcVar7 = param_3;
    if (pcVar5 != (char *)0x0) {
      pcVar7 = pcVar5;
    }
    if ((pcVar7 != param_3) || (_Buf != pcVar7)) {
      iVar8 = (int)pcVar7 - (int)_Buf;
      if ((bVar2) || (_Buf != param_2)) {
        imgui_log_vfprintf("\r\n%*s%.*s",(iVar6 - iVar4) * 4,&DAT_180a6d643,iVar8,_Buf);
      }
      else {
        imgui_log_vfprintf(" %.*s",iVar8,_Buf);
      }
    }
    if (pcVar7 == param_3) break;
    _Buf = pcVar7 + 1;
  }
  return;
}




/* imgui_settings_add_window @ 0x18015f450 */

undefined8 * imgui_settings_add_window(byte *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  byte *pbVar13;
  undefined5 uStack_15;
  
  uVar7 = DAT_180d95e38;
  lVar5 = DAT_180d95e30;
  iVar3 = *(int *)(DAT_180d95e30 + 0x2e2c);
  iVar8 = *(int *)(DAT_180d95e30 + 0x2e28);
  if (iVar8 == iVar3) {
    if (iVar3 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar3 / 2 + iVar3;
    }
    iVar10 = iVar8 + 1;
    if (iVar8 + 1 < iVar6) {
      iVar10 = iVar6;
    }
    if (iVar3 < iVar10) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      _Dst = (void *)mem_alloc((longlong)iVar10 * 0x38,uVar7);
      if (*(void **)(lVar5 + 0x2e30) != (void *)0x0) {
        memcpy(_Dst,*(void **)(lVar5 + 0x2e30),(longlong)*(int *)(lVar5 + 0x2e28) * 0x38);
        lVar4 = *(longlong *)(lVar5 + 0x2e30);
        if ((lVar4 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar4,DAT_180d95e38);
      }
      iVar8 = *(int *)(lVar5 + 0x2e28);
      *(void **)(lVar5 + 0x2e30) = _Dst;
      *(int *)(lVar5 + 0x2e2c) = iVar10;
    }
  }
  lVar9 = (longlong)iVar8 * 0x38;
  lVar4 = *(longlong *)(lVar5 + 0x2e30);
  *(undefined8 *)(lVar9 + lVar4) = 0;
  ((undefined8 *)(lVar9 + lVar4))[1] = 0;
  puVar11 = (undefined8 *)(lVar9 + 0x10 + lVar4);
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar1 = (undefined4 *)(lVar9 + 0x20 + lVar4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(ulonglong *)(lVar9 + 0x30 + lVar4) = CONCAT53(uStack_15,0xffff);
  iVar3 = *(int *)(lVar5 + 0x2e28);
  *(int *)(lVar5 + 0x2e28) = iVar3 + 1;
  puVar11 = (undefined8 *)((longlong)iVar3 * 0x38 + *(longlong *)(lVar5 + 0x2e30));
  uVar7 = str_dup(param_1);
  *puVar11 = uVar7;
  uVar12 = 0xffffffff;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    pbVar13 = param_1 + 1;
    if (((bVar2 == 0x23) && (*pbVar13 == 0x23)) && (param_1[2] == 0x23)) {
      uVar12 = 0xffffffff;
    }
    uVar12 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar12 & 0xff) ^ (ulonglong)bVar2) * 4) ^
             uVar12 >> 8;
    param_1 = pbVar13;
    bVar2 = *pbVar13;
  }
  *(uint *)(puVar11 + 1) = ~uVar12;
  return puVar11;
}




/* imgui_window_get_label @ 0x18015f630 */

void imgui_window_get_label(void *param_1,size_t param_2)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  longlong lVar4;
  uint uVar5;
  char *_Dst;
  undefined1 *puVar6;
  char *pcVar7;
  longlong lVar8;
  int iVar9;
  uint *puVar10;
  char *_Buf;
  longlong lVar11;
  char *pcVar12;
  byte *pbVar13;
  
  lVar4 = DAT_180d95e30;
  if (param_2 == 0) {
    param_2 = 0xffffffffffffffff;
    do {
      param_2 = param_2 + 1;
    } while (*(char *)((longlong)param_1 + param_2) != '\0');
  }
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  _Dst = (char *)mem_alloc(param_2 + 1,DAT_180d95e38);
  pcVar1 = _Dst + param_2;
  memcpy(_Dst,param_1,param_2);
  lVar8 = 0;
  *pcVar1 = '\0';
  lVar11 = 0;
  pcVar12 = _Dst;
  do {
    if (pcVar1 <= pcVar12) {
      if ((_Dst != (char *)0x0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(_Dst,DAT_180d95e38);
      lVar8 = *(longlong *)(lVar4 + 0x2df8);
      *(undefined1 *)(lVar4 + 0x2e00) = 1;
      imgui_dock_node_sync_tabs(lVar4);
      imgui_dock_node_label(lVar4,*(undefined8 *)(lVar8 + 0x28),*(undefined4 *)(lVar8 + 0x20));
      return;
    }
    for (; (*pcVar12 == '\n' || (pcVar3 = pcVar12, *pcVar12 == '\r')); pcVar12 = pcVar12 + 1) {
    }
    for (; ((pcVar3 < pcVar1 && (*pcVar3 != '\n')) && (*pcVar3 != '\r')); pcVar3 = pcVar3 + 1) {
    }
    *pcVar3 = '\0';
    if (*pcVar12 != ';') {
      if (((*pcVar12 == '[') && (pcVar12 < pcVar3)) && (pcVar7 = pcVar3 + -1, pcVar3[-1] == ']')) {
        _Buf = pcVar12 + 1;
        *pcVar7 = '\0';
        puVar6 = memchr(_Buf,0x5d,(longlong)pcVar7 - (longlong)_Buf);
        if ((puVar6 == (undefined1 *)0x0) ||
           (pcVar7 = memchr(puVar6 + 1,0x5b,(longlong)pcVar7 - (longlong)(puVar6 + 1)),
           pcVar7 == (char *)0x0)) {
          _Buf = "Window";
        }
        else {
          *puVar6 = 0;
          pcVar12 = pcVar7;
        }
        uVar5 = 0xffffffff;
        bVar2 = *_Buf;
        while (bVar2 != 0) {
          pbVar13 = (byte *)(_Buf + 1);
          if (((bVar2 == 0x23) && (*pbVar13 == 0x23)) && (_Buf[2] == 0x23)) {
            uVar5 = 0xffffffff;
          }
          uVar5 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar5 & 0xff) ^ (ulonglong)bVar2) * 4) ^
                  uVar5 >> 8;
          _Buf = (char *)pbVar13;
          bVar2 = *pbVar13;
        }
        iVar9 = 0;
        if (0 < *(int *)(DAT_180d95e30 + 0x2e18)) {
          puVar10 = (uint *)(*(longlong *)(DAT_180d95e30 + 0x2e20) + 8);
          do {
            if (*puVar10 == ~uVar5) {
              lVar11 = (longlong)iVar9 * 0x30 + *(longlong *)(DAT_180d95e30 + 0x2e20);
              if (lVar11 == 0) goto LAB_18015f801;
              lVar8 = (**(code **)(lVar11 + 0x10))(lVar4,lVar11,pcVar12 + 1);
              goto LAB_18015f842;
            }
            iVar9 = iVar9 + 1;
            puVar10 = puVar10 + 0xc;
          } while (iVar9 < *(int *)(DAT_180d95e30 + 0x2e18));
        }
        lVar11 = 0;
LAB_18015f801:
        lVar8 = 0;
      }
      else if ((lVar11 != 0) && (lVar8 != 0)) {
        (**(code **)(lVar11 + 0x18))(lVar4,lVar11,lVar8,pcVar12);
      }
    }
LAB_18015f842:
    pcVar12 = pcVar3 + 1;
  } while( true );
}




/* imgui_save_settings_to_file @ 0x18015f8d0 */

void imgui_save_settings_to_file(longlong param_1)

{
  void *_Str;
  FILE *_File;
  size_t local_res8;
  
  *(undefined4 *)(DAT_180d95e30 + 0x2e04) = 0;
  if (param_1 != 0) {
    local_res8 = 0;
    _Str = (void *)imgui_serialize_settings(&local_res8);
    _File = (FILE *)file_open_utf8(param_1,&DAT_180ae9514);
    if (_File != (FILE *)0x0) {
      fwrite(_Str,1,local_res8,_File);
      fclose(_File);
    }
  }
  return;
}




/* imgui_serialize_settings @ 0x18015f950 */

undefined * imgui_serialize_settings(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  
  lVar2 = DAT_180d95e30;
  uVar7 = 0;
  piVar1 = (int *)(DAT_180d95e30 + 0x2e08);
  iVar8 = 0;
  *(undefined4 *)(DAT_180d95e30 + 0x2e04) = 0;
  iVar4 = *(int *)(lVar2 + 0x2e0c);
  if (iVar4 < 0) {
    uVar3 = iVar4 / 2 + iVar4;
    uVar6 = uVar7;
    if (0 < (int)uVar3) {
      uVar6 = (ulonglong)uVar3;
    }
    vector_reserve_bytes(piVar1,uVar6);
  }
  *piVar1 = 0;
  iVar4 = iVar8;
  if (*(int *)(lVar2 + 0x2e0c) == 0) {
    vector_reserve_bytes(piVar1,8);
    iVar4 = *piVar1;
  }
  *(undefined1 *)((longlong)iVar4 + *(longlong *)(lVar2 + 0x2e10)) = 0;
  *piVar1 = *piVar1 + 1;
  uVar6 = uVar7;
  if (0 < *(int *)(lVar2 + 0x2e18)) {
    do {
      lVar9 = *(longlong *)(lVar2 + 0x2e20) + uVar6;
      (**(code **)(lVar9 + 0x20))(lVar2,lVar9,piVar1);
      uVar3 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar3;
      uVar6 = uVar6 + 0x30;
    } while ((int)uVar3 < *(int *)(lVar2 + 0x2e18));
  }
  if (param_1 != (longlong *)0x0) {
    if (*(longlong *)(lVar2 + 0x2e10) != 0) {
      iVar8 = *piVar1 + -1;
    }
    *param_1 = (longlong)iVar8;
  }
  puVar5 = &DAT_180d8dce1;
  if (*(undefined **)(lVar2 + 0x2e10) != (undefined *)0x0) {
    puVar5 = *(undefined **)(lVar2 + 0x2e10);
  }
  return puVar5;
}




/* imgui_settings_find_or_add @ 0x18015fa50 */

void imgui_settings_find_or_add(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  
  uVar3 = 0xffffffff;
  bVar1 = *param_3;
  pbVar2 = param_3;
  while (bVar1 != 0) {
    pbVar7 = pbVar2 + 1;
    if (((bVar1 == 0x23) && (*pbVar7 == 0x23)) && (pbVar2[2] == 0x23)) {
      uVar3 = 0xffffffff;
    }
    uVar3 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar3 & 0xff) ^ (ulonglong)bVar1) * 4) ^
            uVar3 >> 8;
    pbVar2 = pbVar7;
    bVar1 = *pbVar7;
  }
  uVar5 = 0;
  if (*(int *)(DAT_180d95e30 + 0x2e28) != 0) {
    puVar4 = (uint *)(*(longlong *)(DAT_180d95e30 + 0x2e30) + 8);
    uVar6 = uVar5;
    while (*puVar4 != ~uVar3) {
      uVar6 = (ulonglong)((int)uVar6 + 1);
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0xe;
      if (uVar5 == (longlong)*(int *)(DAT_180d95e30 + 0x2e28)) {
        imgui_settings_add_window(param_3);
        return;
      }
    }
    if ((longlong)(int)uVar6 * 0x38 + *(longlong *)(DAT_180d95e30 + 0x2e30) != 0) {
      return;
    }
  }
  imgui_settings_add_window(param_3);
  return;
}




/* imgui_format_window_settings @ 0x18015fb20 */

void imgui_format_window_settings(undefined8 param_1,undefined8 param_2,longlong param_3,char *param_4)

{
  int iVar1;
  float fVar2;
  undefined4 local_res18 [4];
  float local_18;
  float local_14;
  int local_10 [2];
  
  iVar1 = sscanf(param_4,"Pos=%f,%f",&local_18,&local_14);
  if (iVar1 == 2) {
    *(float *)(param_3 + 0xc) = local_18;
    *(float *)(param_3 + 0x10) = local_14;
    return;
  }
  iVar1 = sscanf(param_4,"Size=%f,%f",&local_18,&local_14);
  if (iVar1 == 2) {
    if (local_18 <= *(float *)(DAT_180d95e30 + 0x163c)) {
      local_18 = *(float *)(DAT_180d95e30 + 0x163c);
    }
    fVar2 = *(float *)(DAT_180d95e30 + 0x1640);
    if (*(float *)(DAT_180d95e30 + 0x1640) <= local_14) {
      fVar2 = local_14;
    }
    *(float *)(param_3 + 0x14) = local_18;
    *(float *)(param_3 + 0x18) = fVar2;
    return;
  }
  iVar1 = sscanf(param_4,"ViewportId=0x%08X",local_res18);
  if (iVar1 == 1) {
    *(undefined4 *)(param_3 + 0x24) = local_res18[0];
    return;
  }
  iVar1 = sscanf(param_4,"ViewportPos=%f,%f",&local_18,&local_14);
  if (iVar1 == 2) {
    *(float *)(param_3 + 0x1c) = local_18;
    *(float *)(param_3 + 0x20) = local_14;
    return;
  }
  iVar1 = sscanf(param_4,"Collapsed=%d",local_10);
  if (iVar1 == 1) {
    *(bool *)(param_3 + 0x32) = local_10[0] != 0;
    return;
  }
  iVar1 = sscanf(param_4,"DockId=0x%X,%d",local_res18,local_10);
  if (iVar1 == 2) {
    *(undefined4 *)(param_3 + 0x28) = local_res18[0];
    *(undefined2 *)(param_3 + 0x30) = (undefined2)local_10[0];
    return;
  }
  iVar1 = sscanf(param_4,"DockId=0x%X",local_res18);
  if (iVar1 == 1) {
    *(undefined4 *)(param_3 + 0x28) = local_res18[0];
    *(undefined2 *)(param_3 + 0x30) = 0xffff;
    return;
  }
  iVar1 = sscanf(param_4,"ClassId=0x%X",local_res18);
  if (iVar1 == 1) {
    *(undefined4 *)(param_3 + 0x2c) = local_res18[0];
  }
  return;
}




/* imgui_save_window_settings @ 0x18015fd10 */

void imgui_save_window_settings(longlong param_1,undefined8 *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  short sVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int *piVar6;
  ulonglong uVar7;
  char *pcVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char *_Str;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  
  uVar12 = 0;
  iVar9 = 0;
  uVar13 = uVar12;
  uVar15 = uVar12;
  if (*(int *)(param_1 + 0x1aa0) != 0) {
    do {
      puVar4 = *(undefined8 **)(uVar13 + *(longlong *)(param_1 + 0x1aa8));
      if ((*(uint *)((longlong)puVar4 + 0xc) & 0x100) == 0) {
        if (*(int *)(puVar4 + 0x5c) == -1) {
          uVar7 = uVar12;
          if (*(int *)(DAT_180d95e30 + 0x2e28) != 0) {
            piVar6 = (int *)(*(longlong *)(DAT_180d95e30 + 0x2e30) + 8);
            uVar10 = uVar12;
            uVar11 = uVar12;
            do {
              if (*piVar6 == *(int *)(puVar4 + 1)) {
                uVar7 = (longlong)(int)uVar11 * 0x38 + *(longlong *)(DAT_180d95e30 + 0x2e30);
                break;
              }
              uVar11 = (ulonglong)((int)uVar11 + 1);
              uVar10 = uVar10 + 1;
              piVar6 = piVar6 + 0xe;
            } while (uVar10 != (longlong)*(int *)(DAT_180d95e30 + 0x2e28));
          }
        }
        else {
          uVar7 = (longlong)*(int *)(puVar4 + 0x5c) * 0x38 + *(longlong *)(param_1 + 0x2e30);
        }
        if (uVar7 == 0) {
          uVar7 = imgui_settings_add_window(*puVar4);
          *(int *)(puVar4 + 0x5c) =
               (int)((longlong)(uVar7 - *(longlong *)(param_1 + 0x2e30)) / 0x38);
        }
        fVar1 = *(float *)(puVar4 + 8);
        fVar2 = *(float *)((longlong)puVar4 + 0x34);
        *(float *)(uVar7 + 0x10) = *(float *)((longlong)puVar4 + 0x44) - *(float *)(puVar4 + 7);
        *(float *)(uVar7 + 0xc) = fVar1 - fVar2;
        *(undefined8 *)(uVar7 + 0x14) = puVar4[10];
        *(undefined4 *)(uVar7 + 0x24) = *(undefined4 *)(puVar4 + 6);
        *(undefined8 *)(uVar7 + 0x1c) = *(undefined8 *)((longlong)puVar4 + 0x34);
        *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(puVar4 + 0x83);
        *(undefined4 *)(uVar7 + 0x2c) = *(undefined4 *)((longlong)puVar4 + 0x14);
        *(undefined2 *)(uVar7 + 0x30) = *(undefined2 *)(puVar4 + 0x86);
        *(undefined1 *)(uVar7 + 0x32) = *(undefined1 *)((longlong)puVar4 + 0xb2);
      }
      uVar14 = (int)uVar15 + 1;
      uVar13 = uVar13 + 8;
      uVar15 = (ulonglong)uVar14;
    } while (uVar14 != *(uint *)(param_1 + 0x1aa0));
  }
  if (*(longlong *)(param_3 + 2) != 0) {
    iVar9 = *param_3 + -1;
  }
  vector_reserve_bytes(param_3,*(int *)(param_1 + 0x2e28) * 0x60 + iVar9);
  uVar13 = uVar12;
  if (*(int *)(param_1 + 0x2e28) != 0) {
    do {
      lVar5 = *(longlong *)(param_1 + 0x2e30);
      _Str = *(char **)(uVar13 + lVar5);
      pcVar8 = strstr(_Str,"###");
      if (pcVar8 != (char *)0x0) {
        _Str = pcVar8;
      }
      str_append_fmt(param_3,"[%s][%s]\n",*param_2,_Str);
      iVar9 = *(int *)(uVar13 + 0x24 + lVar5);
      if ((iVar9 != 0) && (iVar9 != 0x11111111)) {
        str_append_fmt(param_3,"ViewportPos=%d,%d\n",(int)*(float *)(uVar13 + 0x1c + lVar5),
                      (int)*(float *)(uVar13 + 0x20 + lVar5));
        str_append_fmt(param_3,"ViewportId=0x%08X\n",*(undefined4 *)(uVar13 + 0x24 + lVar5));
      }
      fVar1 = *(float *)(uVar13 + 0xc + lVar5);
      if (((fVar1 != 0.0) || (*(float *)(uVar13 + 0x10 + lVar5) != 0.0)) ||
         (*(int *)(uVar13 + 0x24 + lVar5) == 0x11111111)) {
        str_append_fmt(param_3,"Pos=%d,%d\n",(int)fVar1,(int)*(float *)(uVar13 + 0x10 + lVar5));
      }
      fVar1 = *(float *)(uVar13 + 0x14 + lVar5);
      if ((fVar1 != 0.0) || (*(float *)(uVar13 + 0x18 + lVar5) != 0.0)) {
        str_append_fmt(param_3,"Size=%d,%d\n",(int)fVar1,(int)*(float *)(uVar13 + 0x18 + lVar5));
      }
      str_append_fmt(param_3,"Collapsed=%d\n",*(undefined1 *)(uVar13 + 0x32 + lVar5));
      iVar9 = *(int *)(uVar13 + 0x28 + lVar5);
      if (iVar9 != 0) {
        sVar3 = *(short *)(uVar13 + 0x30 + lVar5);
        if (sVar3 == -1) {
          str_append_fmt(param_3,"DockId=0x%08X\n");
        }
        else {
          str_append_fmt(param_3,"DockId=0x%08X,%d\n",iVar9,(int)sVar3);
        }
        if (*(int *)(uVar13 + 0x2c + lVar5) != 0) {
          str_append_fmt(param_3,"ClassId=0x%08X\n");
        }
      }
      str_append_fmt(param_3,&DAT_180ade7e8);
      uVar14 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar14;
      uVar13 = uVar13 + 0x38;
    } while (uVar14 != *(uint *)(param_1 + 0x2e28));
  }
  return;
}




/* imgui_clipboard_get_text @ 0x180160050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * imgui_clipboard_get_text(void)

{
  ushort *puVar1;
  ushort uVar2;
  void *pvVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  HANDLE hMem;
  ushort *puVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e580e0) && (_Init_thread_header(&DAT_180e580e0), DAT_180e580e0 == -1))
  {
    _DAT_180e580e8 = 0;
    DAT_180e580f0 = (void *)0x0;
    atexit((_func_5014 *)&LAB_180a27340);
    _Init_thread_footer(&DAT_180e580e0);
  }
  pvVar8 = DAT_180e580f0;
  if (DAT_180e580f0 != (void *)0x0) {
    _DAT_180e580e8 = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(pvVar8,DAT_180d95e38);
    DAT_180e580f0 = (void *)0x0;
  }
  BVar4 = OpenClipboard((HWND)0x0);
  if (BVar4 != 0) {
    hMem = GetClipboardData(0xd);
    if (hMem != (HANDLE)0x0) {
      puVar7 = GlobalLock(hMem);
      if (puVar7 != (ushort *)0x0) {
        uVar2 = *puVar7;
        puVar1 = puVar7;
        iVar9 = 0;
        while (uVar2 != 0) {
          puVar1 = puVar1 + 1;
          if (uVar2 < 0x80) {
            iVar5 = 1;
          }
          else if (uVar2 < 0x800) {
            iVar5 = 2;
          }
          else {
            iVar5 = 0;
            if (0x3ff < (ushort)(uVar2 + 0x2400)) {
              iVar5 = ((ushort)(uVar2 + 0x2800) < 0x400) + 3;
            }
          }
          iVar9 = iVar9 + iVar5;
          uVar2 = *puVar1;
        }
        uVar10 = iVar9 + 1;
        if (DAT_180e580ec < (int)uVar10) {
          if (DAT_180e580ec == 0) {
            uVar6 = 8;
          }
          else {
            uVar6 = DAT_180e580ec / 2 + DAT_180e580ec;
          }
          uVar11 = uVar10;
          if ((int)uVar10 < (int)uVar6) {
            uVar11 = uVar6;
          }
          if (DAT_180e580ec < (int)uVar11) {
            if (DAT_180d95e30 != 0) {
              *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
            }
            pvVar8 = (void *)mem_alloc((longlong)(int)uVar11,DAT_180d95e38);
            if (DAT_180e580f0 != (void *)0x0) {
              memcpy(pvVar8,DAT_180e580f0,(longlong)DAT_180e580e8);
              pvVar3 = DAT_180e580f0;
              if ((DAT_180e580f0 != (void *)0x0) && (DAT_180d95e30 != 0)) {
                *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
              }
              pool_allocator_free(pvVar3,DAT_180d95e38);
            }
            _DAT_180e580e8 = (ulonglong)uVar11 << 0x20;
            DAT_180e580f0 = pvVar8;
          }
        }
        _DAT_180e580e8 = CONCAT44(DAT_180e580ec,uVar10);
        utf16_to_utf8(DAT_180e580f0,uVar10,puVar7,0);
      }
      GlobalUnlock(hMem);
      CloseClipboard();
      return DAT_180e580f0;
    }
    CloseClipboard();
  }
  return (void *)0x0;
}




/* imgui_clipboard_set_text @ 0x1801602c0 */

void imgui_clipboard_set_text(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  BOOL BVar1;
  int iVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  HANDLE pvVar4;
  
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 != 0) {
    iVar2 = utf8_count_chars(param_2,0);
    hMem = GlobalAlloc(2,(longlong)(iVar2 + 1) * 2);
    if (hMem != (HGLOBAL)0x0) {
      pvVar3 = GlobalLock(hMem);
      utf8_to_utf16(pvVar3,iVar2 + 1,param_2,param_4,0);
      GlobalUnlock(hMem);
      EmptyClipboard();
      pvVar4 = SetClipboardData(0xd,hMem);
      if (pvVar4 == (HANDLE)0x0) {
        GlobalFree(hMem);
      }
    }
    CloseClipboard();
  }
  return;
}




/* vector_push_back_qword @ 0x180160370 */

void vector_push_back_qword(int *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar4 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar1 < iVar4) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar4 << 3,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 3);
        lVar2 = *(longlong *)(param_1 + 2);
        if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar4;
    }
  }
  *(undefined8 *)(*(longlong *)(param_1 + 2) + (longlong)*param_1 * 8) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}




/* vector_init @ 0x180160450 */

undefined8 * vector_init(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}




/* pair_vector_destroy @ 0x180160460 */

void pair_vector_destroy(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    param_1[2] = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
    param_1[3] = 0;
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    *param_1 = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
    param_1[1] = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* vector_reserve_32 @ 0x180160550 */

void vector_reserve_32(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 5,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 5);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}




/* vector_resize_48 @ 0x1801605f0 */

void vector_resize_48(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4 * 0x30,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x30);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}




/* vector_push_back_48 @ 0x1801606f0 */

void vector_push_back_48(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  void *_Dst;
  longlong lVar6;
  int iVar7;
  
  iVar2 = param_1[1];
  if (*param_1 == iVar2) {
    iVar7 = *param_1 + 1;
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar2 / 2 + iVar2;
    }
    if (iVar7 < iVar5) {
      iVar7 = iVar5;
    }
    if (iVar2 < iVar7) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar7 * 0x30,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x30);
        lVar3 = *(longlong *)(param_1 + 2);
        if ((lVar3 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar3,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar7;
    }
  }
  lVar6 = (longlong)*param_1;
  uVar4 = param_2[1];
  lVar3 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)(lVar3 + lVar6 * 0x30);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  uVar4 = param_2[3];
  puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar6 * 0x30);
  *puVar1 = param_2[2];
  puVar1[1] = uVar4;
  uVar4 = param_2[5];
  puVar1 = (undefined8 *)(lVar3 + 0x20 + lVar6 * 0x30);
  *puVar1 = param_2[4];
  puVar1[1] = uVar4;
  *param_1 = *param_1 + 1;
  return;
}




/* dense_map_destroy @ 0x1801607f0 */

void dense_map_destroy(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uVar4 = 0;
  piVar1 = (int *)(param_1 + 2);
  uVar6 = uVar4;
  if (0 < *piVar1) {
    do {
      iVar2 = *(int *)(param_1[3] + 8 + uVar4);
      if ((iVar2 != -1) &&
         (lVar3 = *(longlong *)((longlong)iVar2 * 0x60 + param_1[1] + 8), lVar3 != 0)) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
      }
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x10;
      uVar6 = (ulonglong)uVar5;
    } while ((int)uVar5 < *piVar1);
  }
  lVar3 = param_1[3];
  if (lVar3 != 0) {
    piVar1[0] = 0;
    piVar1[1] = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
    param_1[3] = 0;
  }
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    *param_1 = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
    param_1[1] = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  lVar3 = param_1[3];
  if (lVar3 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
  }
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
  }
  return;
}




/* vector_resize_byte @ 0x180160940 */

void vector_resize_byte(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}




/* vector_push_back_48_v2 @ 0x180160a30 */

void vector_push_back_48_v2(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  iVar6 = *param_1;
  iVar5 = param_1[1];
  if (iVar6 == iVar5) {
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar5 / 2 + iVar5;
    }
    iVar3 = iVar6 + 1;
    if (iVar6 + 1 < iVar5) {
      iVar3 = iVar5;
    }
    vector_reserve_48(param_1,iVar3);
    iVar6 = *param_1;
  }
  uVar4 = param_2[1];
  lVar7 = (longlong)iVar6;
  lVar2 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)(lVar2 + lVar7 * 0x30);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  uVar4 = param_2[3];
  puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar7 * 0x30);
  *puVar1 = param_2[2];
  puVar1[1] = uVar4;
  uVar4 = param_2[5];
  puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar7 * 0x30);
  *puVar1 = param_2[4];
  puVar1[1] = uVar4;
  *param_1 = *param_1 + 1;
  return;
}




/* vector_push_back_12 @ 0x180160ab0 */

void vector_push_back_12(int *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar4 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar1 < iVar4) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar4 * 0xc,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0xc);
        lVar2 = *(longlong *)(param_1 + 2);
        if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar4;
    }
  }
  iVar1 = *param_1;
  lVar2 = *(longlong *)(param_1 + 2);
  *(undefined8 *)(lVar2 + (longlong)iVar1 * 0xc) = *param_2;
  *(undefined4 *)(lVar2 + (longlong)iVar1 * 0xc + 8) = *(undefined4 *)(param_2 + 1);
  *param_1 = *param_1 + 1;
  return;
}




/* vector_push_back_20 @ 0x180160bb0 */

void vector_push_back_20(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  
  iVar2 = param_1[1];
  if (*param_1 == iVar2) {
    iVar6 = *param_1 + 1;
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar2 / 2 + iVar2;
    }
    if (iVar6 < iVar5) {
      iVar6 = iVar5;
    }
    if (iVar2 < iVar6) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar6 * 0x14,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x14);
        lVar3 = *(longlong *)(param_1 + 2);
        if ((lVar3 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar3,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar6;
    }
  }
  iVar2 = *param_1;
  uVar4 = param_2[1];
  lVar3 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)(lVar3 + (longlong)iVar2 * 0x14);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  *(undefined4 *)(lVar3 + (longlong)iVar2 * 0x14 + 0x10) = *(undefined4 *)(param_2 + 2);
  *param_1 = *param_1 + 1;
  return;
}




/* vector_clear_180160cb0 @ 0x180160cb0 */

void vector_clear_180160cb0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < 0) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = 0;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_qword(param_1,iVar1);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}




/* vector_reserve_28 @ 0x180160d00 */

void vector_reserve_28(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 0x1c,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x1c);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}




/* vector_clear_v2 @ 0x180160da0 */

void vector_clear_v2(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < 0) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = 0;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_dword(param_1,iVar1);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}




/* vector_resize @ 0x180160df0 */

void vector_resize(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = param_2;
    if (param_2 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_dword(param_1,iVar1);
  }
  *param_1 = param_2;
  return;
}




/* vector_copy_assign_20 @ 0x180160e40 */

int * vector_copy_assign_20(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 2);
  if (lVar2 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  vector_resize_20(param_1,*param_2);
  memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 2),(longlong)*param_1 * 0x14);
  return param_1;
}




/* vector_copy_assign_dword @ 0x180160ec0 */

int * vector_copy_assign_dword(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  
  lVar5 = DAT_180d95e30;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    if (lVar5 != 0) {
      piVar1 = (int *)(lVar5 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  _Dst = (void *)0x0;
  iVar2 = *param_2;
  iVar6 = param_1[1];
  if (iVar6 < iVar2) {
    if (iVar6 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar6 / 2 + iVar6;
    }
    iVar4 = iVar2;
    if (iVar2 < iVar6) {
      iVar4 = iVar6;
    }
    vector_reserve_dword(param_1,iVar4);
    _Dst = *(void **)(param_1 + 2);
  }
  *param_1 = iVar2;
  memcpy(_Dst,*(void **)(param_2 + 2),(longlong)iVar2 << 2);
  return param_1;
}




/* vector_copy_assign_48 @ 0x180160f70 */

int * vector_copy_assign_48(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  
  lVar5 = DAT_180d95e30;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    if (lVar5 != 0) {
      piVar1 = (int *)(lVar5 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  _Dst = (void *)0x0;
  iVar2 = *param_2;
  iVar6 = param_1[1];
  if (iVar6 < iVar2) {
    if (iVar6 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar6 / 2 + iVar6;
    }
    iVar4 = iVar2;
    if (iVar2 < iVar6) {
      iVar4 = iVar6;
    }
    vector_reserve_48(param_1,iVar4);
    _Dst = *(void **)(param_1 + 2);
  }
  *param_1 = iVar2;
  memcpy(_Dst,*(void **)(param_2 + 2),(longlong)iVar2 * 0x30);
  return param_1;
}




/* vector_insert_16 @ 0x180161020 */

longlong vector_insert_16(int *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *_Src;
  longlong lVar6;
  
  iVar4 = *param_1;
  iVar3 = param_1[1];
  lVar6 = param_2 - *(longlong *)(param_1 + 2) >> 4;
  if (iVar4 == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar5 = iVar4 + 1;
    if (iVar4 + 1 < iVar3) {
      iVar5 = iVar3;
    }
    vector_reserve_16(param_1,iVar5);
    iVar4 = *param_1;
  }
  if (lVar6 < iVar4) {
    _Src = (void *)(lVar6 * 0x10 + *(longlong *)(param_1 + 2));
    memmove((void *)((longlong)_Src + 0x10),_Src,(iVar4 - lVar6) * 0x10);
  }
  uVar2 = param_3[1];
  puVar1 = (undefined8 *)(lVar6 * 0x10 + *(longlong *)(param_1 + 2));
  *puVar1 = *param_3;
  puVar1[1] = uVar2;
  *param_1 = *param_1 + 1;
  return *(longlong *)(param_1 + 2) + lVar6 * 0x10;
}




/* vector_reserve_16 @ 0x1801610d0 */

void vector_reserve_16(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 4,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 4);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}




/* vector_reserve_64 @ 0x180161170 */

void vector_reserve_64(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 6,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 6);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}




/* vector_reserve_48 @ 0x180161210 */

void vector_reserve_48(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 0x30,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x30);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}




/* vector_resize_20 @ 0x1801612b0 */

void vector_resize_20(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4 * 0x14,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x14);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}




/* math_max_f @ 0x1801613b0 */

float math_max_f(float param_1,float param_2)

{
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  return param_1;
}




/* composite_struct_destroy @ 0x1801613c0 */

void composite_struct_destroy(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x80);
    if (lVar1 != 0) {
      imgui_widget_state_destroy(lVar1);
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    _eh_vector_destructor_iterator_((void *)(param_1 + 0xb8),0x10,2,vector_element_dtor);
    *(undefined1 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xac) = 0;
    *(undefined8 *)(param_1 + 0xa4) = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(param_1,DAT_180d95e38);
  }
  return;
}




/* math_lerp_f @ 0x1801614a0 */

float math_lerp_f(float param_1,float param_2,float param_3)

{
  return (param_2 - param_1) * param_3 + param_1;
}




/* owned_buffer_struct_destroy @ 0x1801614b0 */

void owned_buffer_struct_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    uVar2 = 0xfffffffffffffffe;
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 != 0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
    }
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(param_1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* terrain_load_materials @ 0x180161520 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_load_materials(undefined8 *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  byte *_Dst;
  undefined8 *puVar15;
  uint uVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  uint uVar19;
  longlong lVar20;
  uint *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  char *pcVar26;
  char *pcVar27;
  undefined1 auStack_3188 [32];
  undefined ***local_3168;
  undefined4 local_3158;
  undefined **local_3150;
  undefined1 *local_3148;
  uint local_3140;
  undefined8 local_3138;
  int local_3130;
  undefined **local_3128;
  byte *local_3120;
  int local_3118;
  undefined8 local_3110;
  longlong local_3108;
  longlong local_3100 [3];
  undefined4 local_30e8;
  undefined8 local_30e0;
  undefined1 local_30d8 [16];
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  undefined8 *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18016153c;
  local_30e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3188;
  local_3158 = 0;
  terrain_material_list_clear();
  local_3108 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  local_3130 = 0;
  if (0 < (int)local_3108) {
    do {
      puVar11 = (undefined1 *)0x0;
      if (local_3130 < 0) {
LAB_1801615f2:
        lVar20 = FUN_180724280();
      }
      else {
        lVar20 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar20 >> 5) <=
            (ulonglong)(longlong)local_3130) goto LAB_1801615f2;
        lVar20 = (longlong)local_3130 * 0x20 + lVar20;
      }
      uVar19 = 0;
      local_3150 = rglVarString::vftable;
      local_3138 = 0;
      local_3148 = (undefined1 *)0x0;
      local_3140 = 0;
      local_3158 = 1;
      uVar16 = *(uint *)(lVar20 + 0x10);
      uVar22 = (ulonglong)uVar16;
      puVar12 = puVar11;
      if (*(longlong *)(lVar20 + 8) == 0) {
LAB_180161672:
        uVar19 = (uint)puVar12;
        if (uVar16 != 0) {
          memcpy(puVar11,*(void **)(lVar20 + 8),uVar22);
        }
      }
      else if (uVar16 != 0) {
        iVar7 = uVar16 + 1;
        if (iVar7 < 0x10) {
          iVar7 = 0x10;
        }
        puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *puVar11 = 0;
        local_3148 = puVar11;
        puVar12 = (undefined1 *)FUN_18074b310(puVar11);
        local_3138 = CONCAT44(local_3138._4_4_,(int)puVar12);
        goto LAB_180161672;
      }
      if (puVar11 != (undefined1 *)0x0) {
        puVar11[uVar22] = 0;
      }
      local_3138 = CONCAT44(*(undefined4 *)(lVar20 + 0x1c),(undefined4)local_3138);
      if (uVar16 + 0x20 != 0) {
        uVar8 = uVar16 + 0x21;
        local_3140 = uVar16;
        if (puVar11 == (undefined1 *)0x0) {
          if ((int)uVar8 < 0x10) {
            uVar8 = 0x10;
          }
          puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
          *puVar11 = 0;
        }
        else {
          if (uVar8 <= uVar19) goto LAB_1801616fe;
          local_3168 = (undefined ***)CONCAT71(local_3168._1_7_,0x13);
          puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar8,0x10);
        }
        local_3148 = puVar11;
        uVar9 = FUN_18074b310(puVar11);
        local_3138 = CONCAT44(local_3138._4_4_,uVar9);
      }
LAB_1801616fe:
      uVar4 = s_ModuleData_terrain_materials_xml_180ae9688._12_4_;
      uVar3 = s_ModuleData_terrain_materials_xml_180ae9688._8_4_;
      uVar9 = s_ModuleData_terrain_materials_xml_180ae9688._4_4_;
      pcVar27 = puVar11 + uVar22;
      *(undefined4 *)pcVar27 = s_ModuleData_terrain_materials_xml_180ae9688._0_4_;
      *(undefined4 *)(pcVar27 + 4) = uVar9;
      *(undefined4 *)(pcVar27 + 8) = uVar3;
      *(undefined4 *)(pcVar27 + 0xc) = uVar4;
      uVar4 = s_ModuleData_terrain_materials_xml_180ae9688._28_4_;
      uVar3 = s_ModuleData_terrain_materials_xml_180ae9688._24_4_;
      uVar9 = s_ModuleData_terrain_materials_xml_180ae9688._20_4_;
      pcVar27 = puVar11 + uVar22 + 0x10;
      *(undefined4 *)pcVar27 = s_ModuleData_terrain_materials_xml_180ae9688._16_4_;
      *(undefined4 *)(pcVar27 + 4) = uVar9;
      *(undefined4 *)(pcVar27 + 8) = uVar3;
      *(undefined4 *)(pcVar27 + 0xc) = uVar4;
      puVar11[uVar22 + 0x20] = s_ModuleData_terrain_materials_xml_180ae9688[0x20];
      local_3140 = uVar16 + 0x20;
      cVar6 = FUN_18071fdd0(&local_3150);
      puVar11 = local_3148;
      if (cVar6 != '\0') {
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
        local_3100[0] = 0;
        local_3100[1] = 0;
        local_3100[2] = 0;
        local_30e8 = 10;
        puVar12 = &DAT_180a6d643;
        if (local_3148 != (undefined1 *)0x0) {
          puVar12 = local_3148;
        }
        load_and_parse_xml_file(puVar12,&local_30c8,local_3100);
        pcVar27 = "terrain_materials";
        do {
          pcVar26 = pcVar27;
          pcVar27 = pcVar26 + 1;
        } while (*pcVar27 != '\0');
        puVar18 = local_3098;
LAB_1801617f0:
        if (puVar18 != (undefined8 *)0x0) {
          pcVar27 = (char *)*puVar18;
          if (pcVar27 == (char *)0x0) {
            pcVar27 = &DAT_180e57a6c;
            pcVar13 = (char *)0x0;
          }
          else {
            pcVar13 = (char *)puVar18[2];
          }
          if (pcVar13 != pcVar26 + -0x180ae966f) goto LAB_18016186e;
          pcVar13 = pcVar27 + (longlong)pcVar13;
          if (pcVar27 < pcVar13) {
            lVar20 = (longlong)"terrain_materials" - (longlong)pcVar27;
            while (*pcVar27 == pcVar27[lVar20]) {
              pcVar27 = pcVar27 + 1;
              if (pcVar13 <= pcVar27) goto LAB_180161832;
            }
            goto LAB_18016186e;
          }
LAB_180161832:
          pcVar27 = "terrain_material";
          do {
            pcVar26 = pcVar27;
            pcVar27 = pcVar26 + 1;
          } while (*pcVar27 != '\0');
          for (puVar18 = (undefined8 *)puVar18[6]; puVar18 != (undefined8 *)0x0;
              puVar18 = (undefined8 *)puVar18[0xb]) {
            pcVar27 = (char *)*puVar18;
            if (pcVar27 == (char *)0x0) {
              pcVar27 = &DAT_180e57a6c;
              pcVar13 = (char *)0x0;
            }
            else {
              pcVar13 = (char *)puVar18[2];
            }
            if (pcVar13 == pcVar26 + -0x180ae96af) {
              pcVar13 = pcVar13 + (longlong)pcVar27;
              if (pcVar13 <= pcVar27) {
LAB_1801618c0:
                iVar7 = 0;
                uVar14 = crash_write_dump(DAT_180d9d9a8,0x3d8,8,3);
                lVar20 = FUN_18022e290(uVar14);
                FUN_18022e770(lVar20,&local_3150,puVar18);
                local_3128 = rglVarString::vftable;
                local_3110 = 0;
                local_3120 = (byte *)0x0;
                local_3118 = 0;
                if (*(int *)(lVar20 + 0x398) == 0) {
LAB_180161a51:
                  _Dst = local_3120;
                  if (*(longlong *)(lVar20 + 0x390) != 0) {
                    iVar7 = 0;
                    local_3118 = 0;
                    if (local_3120 != (byte *)0x0) {
                      *local_3120 = 0;
                    }
                    local_3110 = local_3110 & 0xffffffff;
                  }
                }
                else {
                  iVar10 = *(int *)(lVar20 + 0x398) + 1;
                  if (iVar10 < 0x10) {
                    iVar10 = 0x10;
                  }
                  _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
                  *_Dst = 0;
                  uVar22 = (ulonglong)_Dst & 0xffffffffffc00000;
                  if (uVar22 == 0) {
                    uVar16 = 0;
                  }
                  else {
                    lVar25 = ((longlong)_Dst - uVar22 >> 0x10) * 0x50 + 0x80 + uVar22;
                    puVar21 = (uint *)(lVar25 - (ulonglong)*(uint *)(lVar25 + 4));
                    if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
                      uVar16 = puVar21[7];
                      if (0x3ffffff < uVar16) {
                        uVar16 = *puVar21 << 0x10;
                      }
                    }
                    else {
                      uVar16 = puVar21[7];
                      if (uVar16 < 0x4000000) {
                        uVar23 = (ulonglong)uVar16;
                      }
                      else {
                        uVar23 = (ulonglong)*puVar21 << 0x10;
                      }
                      if (0x3ffffff < uVar16) {
                        uVar16 = *puVar21 << 0x10;
                      }
                      uVar16 = uVar16 - (int)(((longlong)_Dst -
                                              (((longlong)((longlong)puVar21 + (-0x80 - uVar22)) /
                                               0x50) * 0x10000 + uVar22)) % uVar23);
                    }
                  }
                  local_3110 = CONCAT44(local_3110._4_4_,uVar16);
                  local_3120 = _Dst;
                  if (*(int *)(lVar20 + 0x398) == 0) goto LAB_180161a51;
                  memcpy(_Dst,*(void **)(lVar20 + 0x390),(ulonglong)(*(int *)(lVar20 + 0x398) + 1));
                  local_3118 = *(int *)(lVar20 + 0x398);
                  local_3110 = CONCAT44(*(undefined4 *)(lVar20 + 0x3a4),(undefined4)local_3110);
                  iVar7 = local_3118;
                }
                local_3158 = 3;
                puVar24 = (undefined8 *)param_1[2];
                puVar5 = param_1;
                while (puVar15 = puVar5, puVar5 = puVar24, puVar5 != (undefined8 *)0x0) {
                  if (iVar7 == 0) {
                    bVar2 = false;
                    puVar24 = (undefined8 *)puVar5[1];
                  }
                  else {
                    if (*(int *)(puVar5 + 6) == 0) {
                      bVar2 = true;
                    }
                    else {
                      pbVar17 = _Dst;
                      do {
                        uVar16 = (uint)pbVar17[puVar5[5] - (longlong)_Dst];
                        iVar10 = *pbVar17 - uVar16;
                        if (*pbVar17 != uVar16) break;
                        pbVar17 = pbVar17 + 1;
                      } while (uVar16 != 0);
                      bVar2 = 0 < iVar10;
                      if (iVar10 < 1) {
                        puVar24 = (undefined8 *)puVar5[1];
                        goto LAB_180161acd;
                      }
                    }
                    puVar24 = (undefined8 *)*puVar5;
                  }
LAB_180161acd:
                  if (bVar2) {
                    puVar5 = puVar15;
                  }
                }
                if (puVar15 == param_1) {
LAB_180161b1a:
                  local_3168 = &local_3128;
                  puVar15 = (undefined8 *)tree_map_emplace_str(param_1,local_30d8);
                  puVar15 = (undefined8 *)*puVar15;
                }
                else if (*(int *)(puVar15 + 6) != 0) {
                  if (iVar7 != 0) {
                    pbVar17 = (byte *)puVar15[5];
                    lVar25 = (longlong)_Dst - (longlong)pbVar17;
                    do {
                      bVar1 = *pbVar17;
                      uVar16 = (uint)pbVar17[lVar25];
                      if (bVar1 != uVar16) break;
                      pbVar17 = pbVar17 + 1;
                    } while (uVar16 != 0);
                    if ((int)(bVar1 - uVar16) < 1) goto LAB_180161b36;
                  }
                  goto LAB_180161b1a;
                }
LAB_180161b36:
                puVar15[8] = lVar20;
                local_3128 = rglVarString::vftable;
                local_3158 = 1;
                if (_Dst != (byte *)0x0) {
                  FUN_18074b280(_Dst);
                }
                local_3120 = (byte *)0x0;
                local_3110 = local_3110 & 0xffffffff00000000;
                local_3128 = rglString_base::vftable;
                pcVar27 = "terrain_material";
                do {
                  pcVar26 = pcVar27;
                  pcVar27 = pcVar26 + 1;
                } while (*pcVar27 != '\0');
                puVar18 = (undefined8 *)puVar18[0xb];
                puVar11 = local_3148;
                if (puVar18 != (undefined8 *)0x0) {
                  do {
                    pcVar27 = (char *)*puVar18;
                    if (pcVar27 == (char *)0x0) {
                      pcVar27 = &DAT_180e57a6c;
                      pcVar13 = (char *)0x0;
                    }
                    else {
                      pcVar13 = (char *)puVar18[2];
                    }
                    if (pcVar13 == pcVar26 + -0x180ae96af) {
                      pcVar13 = pcVar13 + (longlong)pcVar27;
                      if (pcVar13 <= pcVar27) goto LAB_1801618c0;
                      lVar20 = (longlong)"terrain_material" - (longlong)pcVar27;
                      while (*pcVar27 == pcVar27[lVar20]) {
                        pcVar27 = pcVar27 + 1;
                        if (pcVar13 <= pcVar27) goto LAB_1801618c0;
                      }
                    }
                    puVar18 = (undefined8 *)puVar18[0xb];
                    if (puVar18 == (undefined8 *)0x0) break;
                  } while( true );
                }
                break;
              }
              lVar20 = (longlong)"terrain_material" - (longlong)pcVar27;
              while (*pcVar27 == pcVar27[lVar20]) {
                pcVar27 = pcVar27 + 1;
                if (pcVar13 <= pcVar27) goto LAB_1801618c0;
              }
            }
          }
        }
        if (local_3100[0] != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
      }
      local_3158 = 0;
      local_3150 = rglVarString::vftable;
      if (puVar11 != (undefined1 *)0x0) {
        FUN_18074b280(puVar11);
      }
      local_3148 = (undefined1 *)0x0;
      local_3138 = local_3138 & 0xffffffff00000000;
      local_3150 = rglString_base::vftable;
      local_3130 = local_3130 + 1;
    } while (local_3130 < (int)local_3108);
  }
  return;
LAB_18016186e:
  puVar18 = (undefined8 *)puVar18[0xb];
  goto LAB_1801617f0;
}




/* terrain_material_list_clear @ 0x180161c90 */

void terrain_material_list_clear(longlong param_1)

{
  longlong *plVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  for (lVar4 = *(longlong *)(param_1 + 8); lVar4 != param_1; lVar4 = FUN_180772760(lVar4)) {
    pvVar2 = *(void **)(lVar4 + 0x40);
    if (pvVar2 != (void *)0x0) {
      plVar1 = (longlong *)((longlong)pvVar2 + 0x360);
      lVar3 = *plVar1;
      uVar5 = 0;
      if (*(longlong *)((longlong)pvVar2 + 0x368) - lVar3 >> 3 != 0) {
        do {
          if (*(longlong *)(lVar3 + uVar5 * 8) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(*plVar1 + uVar5 * 8) = 0;
          uVar5 = uVar5 + 1;
          lVar3 = *plVar1;
        } while (uVar5 < (ulonglong)(*(longlong *)((longlong)pvVar2 + 0x368) - lVar3 >> 3));
      }
      *(longlong *)((longlong)pvVar2 + 0x368) = lVar3;
      *(undefined8 *)((longlong)pvVar2 + 0x3a8) = rglVarString::vftable;
      if (*(longlong *)((longlong)pvVar2 + 0x3b0) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)((longlong)pvVar2 + 0x3b0) = 0;
      *(undefined4 *)((longlong)pvVar2 + 0x3c0) = 0;
      *(undefined8 *)((longlong)pvVar2 + 0x3a8) = rglString_base::vftable;
      *(undefined8 *)((longlong)pvVar2 + 0x388) = rglVarString::vftable;
      if (*(longlong *)((longlong)pvVar2 + 0x390) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)((longlong)pvVar2 + 0x390) = 0;
      *(undefined4 *)((longlong)pvVar2 + 0x3a0) = 0;
      *(undefined8 *)((longlong)pvVar2 + 0x388) = rglString_base::vftable;
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      var_string_pair_destroy((longlong)pvVar2 + 0x1f8);
      _eh_vector_destructor_iterator_(pvVar2,0x48,7,var_string_pair_destroy);
      FUN_18074b280(pvVar2);
    }
    *(undefined8 *)(lVar4 + 0x40) = 0;
  }
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10));
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}




/* tree_map_emplace_str @ 0x180161e20 */

undefined8 *
tree_map_emplace_str(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180161f44;
      }
LAB_180161f27:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_180161f2a:
      if (plVar5 != (longlong *)0x0) {
        tree_map_insert_node(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180161f44;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_180161f27;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_180161f2a;
        }
      }
    }
  }
LAB_180161f44:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_180161f62:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_180161f62;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_180161f82;
    }
  }
  else {
LAB_180161f82:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18016208b;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18016208b;
    }
  }
  if (plVar8 == param_1) {
LAB_18016203d:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180161ff7;
      }
      goto LAB_18016203d;
    }
LAB_180161ff7:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  FUN_180722e70(plVar5 + 4,param_5);
  plVar5[8] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_18016208b:
  *param_2 = plVar5;
  return param_2;
}




/* tree_map_insert_node @ 0x1801620b0 */

longlong *
tree_map_insert_node(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_18016211b:
      uVar4 = 1;
      goto LAB_180162124;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar5];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_18016211b;
    }
  }
  uVar4 = 0;
LAB_180162124:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  *(undefined8 *)(lVar5 + 0x40) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* string_vector_join @ 0x180162190 */

undefined8 * string_vector_join(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = 0;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  lVar3 = *(longlong *)(param_1 + 0x888);
  uVar6 = uVar5;
  if (*(longlong *)(param_1 + 0x890) - lVar3 >> 5 != 1) {
    do {
      iVar2 = *(int *)(uVar6 + 0x10 + lVar3);
      iVar1 = *(int *)(param_2 + 2);
      if (0 < iVar2) {
        iVar1 = iVar1 + iVar2;
        FUN_180722b50(param_2,iVar1);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),
               *(void **)(uVar6 + 8 + lVar3),(longlong)(*(int *)(uVar6 + 0x10 + lVar3) + 1));
        *(int *)(param_2 + 2) = iVar1;
      }
      FUN_180722b50(param_2,iVar1 + 1);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = DAT_180ae0188;
      *(int *)(param_2 + 2) = iVar1 + 1;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = *(longlong *)(param_1 + 0x888);
      uVar6 = uVar6 + 0x20;
    } while ((ulonglong)(longlong)(int)uVar4 < (*(longlong *)(param_1 + 0x890) - lVar3 >> 5) - 1U);
  }
  lVar3 = *(longlong *)(param_1 + 0x890);
  if (0 < *(int *)(lVar3 + -0x10)) {
    iVar2 = *(int *)(param_2 + 2) + *(int *)(lVar3 + -0x10);
    FUN_180722b50(param_2,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(lVar3 + -0x18),
           (longlong)(*(int *)(lVar3 + -0x10) + 1));
    *(int *)(param_2 + 2) = iVar2;
  }
  return param_2;
}




/* util_format_base_path @ 0x1801622f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void util_format_base_path(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  char *pcVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  char *pcVar18;
  byte *_Dst;
  undefined8 *puVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  uint uVar24;
  ulonglong _Size;
  longlong lVar25;
  undefined8 *puVar27;
  longlong lVar28;
  longlong *plVar29;
  undefined8 *puVar30;
  bool bVar31;
  undefined1 auStack_5a8 [32];
  undefined ***local_588;
  uint local_578;
  int local_574;
  undefined **local_570;
  byte *local_568;
  int local_560;
  ulonglong local_558;
  undefined **local_550;
  undefined1 *local_548;
  uint local_540;
  undefined8 local_538;
  undefined **local_530;
  undefined1 *local_528;
  undefined4 local_520;
  ulonglong local_518;
  undefined **local_510;
  undefined4 *local_508;
  undefined4 local_500;
  ulonglong local_4f8;
  undefined8 **local_4f0;
  undefined **local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  ulonglong local_4d0;
  longlong local_4c8;
  longlong local_4c0;
  undefined8 *local_4b8;
  undefined8 *puStack_4b0;
  undefined8 local_4a8;
  undefined4 local_4a0;
  undefined8 local_498;
  undefined **local_488;
  char *local_480;
  undefined4 local_478;
  char local_470 [24];
  undefined **local_458 [68];
  char local_238 [256];
  char local_138 [256];
  ulonglong local_38;
  longlong lVar26;
  
  local_498 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_5a8;
  local_578 = 0;
  local_4c0 = param_1;
  fixed_size_string_set_error(param_1 + 0x20,DAT_180d91cf0 + 0x2f8);
  local_4f0 = &local_4b8;
  uVar12 = FUN_180722d50(&local_4b8,param_1 + 0x20);
  iVar7 = module_map_find_index(param_1,uVar12);
  if (*(char *)((longlong)iVar7 + *(longlong *)(param_1 + 0x8c8)) == '\0') {
    fixed_size_string_set_error(param_1 + 0x438,(longlong)iVar7 * 0x20 + *(longlong *)(param_1 + 0x888));
  }
  else {
    local_570 = rglVarString::vftable;
    local_558 = 0;
    local_568 = (byte *)0x0;
    local_560 = 0;
    pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar13 = '\0';
    local_568 = (byte *)pcVar13;
    uVar8 = FUN_18074b310(pcVar13);
    local_558 = CONCAT44(local_558._4_4_,uVar8);
    *(undefined8 *)pcVar13 = s_Modules__180ae96c8._0_8_;
    pcVar13[8] = s_Modules__180ae96c8[8];
    local_560 = 8;
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(param_1 + 0x28);
    }
    vsnprintf_format_buffer(local_138,"%s%s/",pcVar13,puVar16);
    local_488 = rglConstString<16>::vftable;
    local_480 = local_470;
    local_470[0] = '\0';
    local_478 = 6;
    strcpy_s(local_470,0x10,"$BASE/");
    local_578 = 1;
    fixed_size_string_set_error(param_1 + 0x438,&local_488);
    local_578 = 0;
    local_488 = rglString_base::vftable;
    lVar23 = -1;
    do {
      lVar14 = lVar23 + 1;
      lVar28 = lVar23 + 1;
      lVar23 = lVar14;
    } while (local_138[lVar28] != '\0');
    iVar7 = (int)lVar14;
    if (0 < iVar7) {
      uVar21 = *(uint *)(param_1 + 0x448) + iVar7;
      if (uVar21 < 0x3ff) {
        memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x448) + *(longlong *)(param_1 + 0x440)),
               local_138,(longlong)(iVar7 + 1));
        *(uint *)(param_1 + 0x448) = uVar21;
      }
    }
    local_570 = rglVarString::vftable;
    FUN_18074b280(pcVar13);
    local_568 = (byte *)0x0;
    local_558 = local_558 & 0xffffffff00000000;
    local_570 = rglString_base::vftable;
  }
  uVar21 = 0;
  local_574 = 0;
  iVar7 = (int)(*(longlong *)(param_1 + 0x890) - *(longlong *)(param_1 + 0x888) >> 5);
  local_4f0 = (undefined8 **)(longlong)iVar7;
  if (0 < iVar7) {
    local_4c8 = 0;
    do {
      iVar7 = local_574;
      puVar15 = (undefined1 *)0x0;
      lVar23 = *(longlong *)(param_1 + 0x888) + local_4c8;
      uVar24 = 0;
      local_4e8 = rglVarString::vftable;
      local_4d0 = 0;
      local_4e0 = (char *)0x0;
      local_4d8 = 0;
      pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
      *pcVar13 = '\0';
      local_4e0 = pcVar13;
      uVar9 = FUN_18074b310(pcVar13);
      uVar3 = s_Atmospheres_Interpolated__180ae96d8._12_4_;
      uVar2 = s_Atmospheres_Interpolated__180ae96d8._8_4_;
      uVar8 = s_Atmospheres_Interpolated__180ae96d8._4_4_;
      local_4d0 = CONCAT44(local_4d0._4_4_,uVar9);
      *(undefined4 *)pcVar13 = s_Atmospheres_Interpolated__180ae96d8._0_4_;
      *(undefined4 *)(pcVar13 + 4) = uVar8;
      *(undefined4 *)(pcVar13 + 8) = uVar2;
      *(undefined4 *)(pcVar13 + 0xc) = uVar3;
      *(undefined8 *)(pcVar13 + 0x10) = s_Atmospheres_Interpolated__180ae96d8._16_8_;
      *(undefined2 *)(pcVar13 + 0x18) = s_Atmospheres_Interpolated__180ae96d8._24_2_;
      local_4d8 = 0x19;
      local_550 = rglVarString::vftable;
      local_538 = 0;
      local_548 = (undefined1 *)0x0;
      local_540 = 0;
      local_578 = uVar21 | 2;
      uVar22 = *(uint *)(lVar23 + 0x10);
      _Size = (ulonglong)uVar22;
      puVar16 = puVar15;
      if (*(longlong *)(lVar23 + 8) == 0) {
LAB_180162649:
        uVar24 = (uint)puVar16;
        if (uVar22 != 0) {
          memcpy(puVar15,*(void **)(lVar23 + 8),_Size);
        }
      }
      else if (uVar22 != 0) {
        iVar10 = uVar22 + 1;
        if (iVar10 < 0x10) {
          iVar10 = 0x10;
        }
        puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
        *puVar15 = 0;
        local_548 = puVar15;
        puVar16 = (undefined1 *)FUN_18074b310(puVar15);
        local_538 = CONCAT44(local_538._4_4_,(int)puVar16);
        goto LAB_180162649;
      }
      if (puVar15 != (undefined1 *)0x0) {
        puVar15[_Size] = 0;
      }
      local_538 = CONCAT44(*(undefined4 *)(lVar23 + 0x1c),(undefined4)local_538);
      if (uVar22 + 0x19 != 0) {
        uVar11 = uVar22 + 0x1a;
        local_540 = uVar22;
        if (puVar15 == (undefined1 *)0x0) {
          if ((int)uVar11 < 0x10) {
            uVar11 = 0x10;
          }
          puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
          *puVar15 = 0;
        }
        else {
          if (uVar11 <= uVar24) goto LAB_1801626dc;
          local_588 = (undefined ***)CONCAT71(local_588._1_7_,0x13);
          puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar11,0x10);
        }
        local_548 = puVar15;
        uVar8 = FUN_18074b310(puVar15);
        local_538 = CONCAT44(local_538._4_4_,uVar8);
      }
LAB_1801626dc:
      uVar8 = *(undefined4 *)(pcVar13 + 4);
      uVar2 = *(undefined4 *)(pcVar13 + 8);
      uVar3 = *(undefined4 *)(pcVar13 + 0xc);
      puVar17 = (undefined4 *)(puVar15 + _Size);
      *puVar17 = *(undefined4 *)pcVar13;
      puVar17[1] = uVar8;
      puVar17[2] = uVar2;
      puVar17[3] = uVar3;
      *(undefined8 *)(puVar15 + _Size + 0x10) = *(undefined8 *)(pcVar13 + 0x10);
      *(undefined2 *)(puVar15 + _Size + 0x18) = *(undefined2 *)(pcVar13 + 0x18);
      local_540 = uVar22 + 0x19;
      lVar23 = path_expand_base(local_458,&local_550);
      local_530 = rglVarString::vftable;
      local_518 = 0;
      puVar16 = (undefined1 *)0x0;
      local_528 = (undefined1 *)0x0;
      local_520 = 0;
      if (*(int *)(lVar23 + 0x10) == 0) {
LAB_1801627a8:
        if ((*(longlong *)(lVar23 + 8) != 0) && (local_520 = 0, puVar16 != (undefined1 *)0x0)) {
          *puVar16 = 0;
        }
      }
      else {
        iVar10 = *(int *)(lVar23 + 0x10) + 1;
        if (iVar10 < 0x10) {
          iVar10 = 0x10;
        }
        puVar16 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
        *puVar16 = 0;
        local_528 = puVar16;
        uVar8 = FUN_18074b310(puVar16);
        local_518 = CONCAT44(local_518._4_4_,uVar8);
        if (*(int *)(lVar23 + 0x10) < 1) goto LAB_1801627a8;
        puVar15 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar23 + 8) != (undefined1 *)0x0) {
          puVar15 = *(undefined1 **)(lVar23 + 8);
        }
        memcpy(puVar16,puVar15,(longlong)(*(int *)(lVar23 + 0x10) + 1));
        local_520 = *(undefined4 *)(lVar23 + 0x10);
      }
      local_458[0] = rglString_base::vftable;
      uVar21 = uVar21 & 0xfffffffd;
      local_550 = rglVarString::vftable;
      local_578 = uVar21;
      if (local_548 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_548 = (undefined1 *)0x0;
      local_538 = local_538 & 0xffffffff00000000;
      local_550 = rglString_base::vftable;
      local_4e8 = rglVarString::vftable;
      FUN_18074b280(pcVar13);
      local_4e0 = (char *)0x0;
      local_4d0 = local_4d0 & 0xffffffff00000000;
      local_4e8 = rglString_base::vftable;
      cVar6 = FUN_18071fce0(&local_530);
      if (cVar6 != '\0') {
        local_4b8 = (undefined8 *)0x0;
        puStack_4b0 = (undefined8 *)0x0;
        local_4a8 = 0;
        local_4a0 = 3;
        local_510 = rglVarString::vftable;
        local_4f8 = 0;
        local_508 = (undefined4 *)0x0;
        local_500 = 0;
        puVar17 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar17 = 0;
        local_508 = puVar17;
        uVar8 = FUN_18074b310(puVar17);
        local_4f8 = CONCAT44(local_4f8._4_4_,uVar8);
        *puVar17 = DAT_180ae9710;
        *(undefined1 *)(puVar17 + 1) = DAT_180ae9714;
        local_500 = 4;
        FUN_1807284c0(&local_530,&local_4b8,&local_510);
        local_510 = rglVarString::vftable;
        if (local_508 != (undefined4 *)0x0) {
          FUN_18074b280();
        }
        lVar23 = local_4c0;
        iVar7 = local_574;
        local_508 = (undefined4 *)0x0;
        local_4f8 = local_4f8 & 0xffffffff00000000;
        local_510 = rglString_base::vftable;
        iVar10 = (int)((longlong)puStack_4b0 - (longlong)local_4b8 >> 5);
        lVar28 = (longlong)iVar10;
        puVar4 = local_4b8;
        puVar5 = local_4b8;
        puVar19 = puStack_4b0;
        if (0 < iVar10) {
          puVar30 = (undefined8 *)(local_4c0 + 0x9a0);
          plVar29 = local_4b8 + 1;
          do {
            _Dst = (byte *)0x0;
            memset(local_238,0,0x100);
            pcVar13 = "";
            if ((char *)*plVar29 != (char *)0x0) {
              pcVar13 = (char *)*plVar29;
            }
            pcVar13 = strrchr(pcVar13,0x2f);
            if (pcVar13 == (char *)0x0) {
              pcVar13 = "";
              if ((char *)*plVar29 != (char *)0x0) {
                pcVar13 = (char *)*plVar29;
              }
            }
            else {
              pcVar13 = pcVar13 + 1;
            }
            pcVar18 = strchr(pcVar13,0x2e);
            if (pcVar18 == (char *)0x0) {
              puVar16 = &DAT_180a6d643;
              if ((undefined1 *)*plVar29 != (undefined1 *)0x0) {
                puVar16 = (undefined1 *)*plVar29;
              }
              pcVar18 = puVar16 + (int)plVar29[1];
            }
            pcVar18 = pcVar18 + -(longlong)pcVar13;
            if (pcVar18 != (char *)0x0) {
              memcpy(local_238,pcVar13,(size_t)pcVar18);
            }
            local_238[(longlong)pcVar18] = '\0';
            local_570 = rglVarString::vftable;
            local_558 = 0;
            local_568 = (byte *)0x0;
            lVar14 = 0;
            local_560 = 0;
            lVar25 = -1;
            do {
              lVar26 = lVar25;
              lVar25 = lVar26 + 1;
            } while (local_238[lVar26 + 1] != '\0');
            if ((int)lVar25 == 0) {
              local_560 = 0;
            }
            else {
              uVar22 = (int)lVar26 + 2;
              uVar21 = uVar22;
              if ((int)uVar22 < 0x10) {
                uVar21 = 0x10;
              }
              _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
              *_Dst = 0;
              local_568 = _Dst;
              uVar8 = FUN_18074b310(_Dst);
              local_558 = CONCAT44(local_558._4_4_,uVar8);
              memcpy(_Dst,local_238,(ulonglong)uVar22);
              lVar14 = lVar25;
              local_560 = (int)lVar25;
            }
            puVar5 = puVar30;
            puVar4 = *(undefined8 **)(lVar23 + 0x9b0);
            while (puVar19 = puVar5, puVar4 != (undefined8 *)0x0) {
              if ((int)lVar14 == 0) {
                bVar31 = false;
                puVar27 = (undefined8 *)puVar4[1];
              }
              else {
                if (*(int *)(puVar4 + 6) == 0) {
                  bVar31 = true;
                }
                else {
                  pbVar20 = _Dst;
                  do {
                    uVar21 = (uint)pbVar20[puVar4[5] - (longlong)_Dst];
                    iVar10 = *pbVar20 - uVar21;
                    if (*pbVar20 != uVar21) break;
                    pbVar20 = pbVar20 + 1;
                  } while (uVar21 != 0);
                  bVar31 = 0 < iVar10;
                  if (iVar10 < 1) {
                    puVar27 = (undefined8 *)puVar4[1];
                    goto LAB_180162a9b;
                  }
                }
                puVar27 = (undefined8 *)*puVar4;
              }
LAB_180162a9b:
              puVar5 = puVar4;
              puVar4 = puVar27;
              if (bVar31) {
                puVar5 = puVar19;
              }
            }
            if (puVar19 == puVar30) {
LAB_180162adc:
              local_588 = &local_570;
              puVar19 = (undefined8 *)tree_map_insert_by_string(puVar30);
              puVar19 = (undefined8 *)*puVar19;
            }
            else if (*(int *)(puVar19 + 6) != 0) {
              if ((int)lVar14 != 0) {
                pbVar20 = (byte *)puVar19[5];
                lVar14 = (longlong)_Dst - (longlong)pbVar20;
                do {
                  bVar1 = *pbVar20;
                  uVar21 = (uint)pbVar20[lVar14];
                  if (bVar1 != uVar21) break;
                  pbVar20 = pbVar20 + 1;
                } while (uVar21 != 0);
                if ((int)(bVar1 - uVar21) < 1) goto LAB_180162af8;
              }
              goto LAB_180162adc;
            }
LAB_180162af8:
            *(int *)(puVar19 + 8) = iVar7;
            local_570 = rglVarString::vftable;
            if (_Dst != (byte *)0x0) {
              FUN_18074b280(_Dst);
            }
            local_568 = (byte *)0x0;
            local_558 = local_558 & 0xffffffff00000000;
            local_570 = rglString_base::vftable;
            plVar29 = plVar29 + 4;
            lVar28 = lVar28 + -1;
            puVar4 = local_4b8;
            puVar5 = local_4b8;
            puVar19 = puStack_4b0;
          } while (lVar28 != 0);
        }
        for (; puVar27 = puStack_4b0, puVar30 = local_4b8, puVar4 != puStack_4b0;
            puVar4 = puVar4 + 4) {
          local_4b8 = puVar5;
          puStack_4b0 = puVar19;
          (**(code **)*puVar4)(puVar4,0);
          puVar5 = local_4b8;
          puVar19 = puStack_4b0;
          puStack_4b0 = puVar27;
          local_4b8 = puVar30;
        }
        bVar31 = local_4b8 != (undefined8 *)0x0;
        iVar7 = local_574;
        uVar21 = local_578;
        local_4b8 = puVar5;
        puStack_4b0 = puVar19;
        if (bVar31) {
          FUN_18074b280(puVar30);
          iVar7 = local_574;
          uVar21 = local_578;
        }
      }
      local_530 = rglVarString::vftable;
      if (local_528 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_528 = (undefined1 *)0x0;
      local_518 = local_518 & 0xffffffff00000000;
      local_530 = rglString_base::vftable;
      local_574 = iVar7 + 1;
      local_4c8 = local_4c8 + 0x20;
      local_4f0 = (undefined8 **)((longlong)local_4f0 + -1);
      param_1 = local_4c0;
    } while (local_4f0 != (undefined8 **)0x0);
  }
  return;
}




/* varstring_array_destroy @ 0x180162c00 */

void varstring_array_destroy(undefined8 *param_1)

{
  param_1[0x11] = rglVarString::vftable;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x11] = rglString_base::vftable;
  param_1[0xc] = rglVarString::vftable;
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xc] = rglString_base::vftable;
  param_1[8] = rglVarString::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[8] = rglString_base::vftable;
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* module_load_modules @ 0x180162d00 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void module_load_modules(longlong param_1,char param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  undefined4 *_Dst;
  undefined4 *puVar20;
  undefined **_Dst_00;
  void *pvVar21;
  undefined **ppuVar22;
  longlong *plVar23;
  uint uVar24;
  undefined8 *puVar25;
  byte *pbVar26;
  undefined1 *puVar27;
  char *pcVar28;
  uint uVar29;
  longlong lVar30;
  char *pcVar31;
  undefined4 *_Src;
  uint uVar32;
  longlong *plVar33;
  undefined **ppuVar34;
  uint uVar35;
  uint uVar36;
  longlong lVar37;
  undefined4 *puVar38;
  int iVar39;
  ulonglong uVar40;
  uint *puVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  undefined8 *puVar44;
  char *pcVar45;
  undefined ***pppuVar46;
  int iVar47;
  undefined **_Src_00;
  undefined1 auStack_3508 [32];
  undefined ***local_34e8;
  uint local_34d8;
  longlong local_34d0;
  undefined **local_34c8;
  undefined1 *local_34c0;
  uint local_34b8;
  undefined8 local_34b0;
  int local_34a8;
  undefined **local_34a0;
  char *local_3498;
  uint local_3490;
  undefined8 local_3488;
  undefined **local_3480;
  void *local_3478;
  uint local_3470;
  undefined8 local_3468;
  undefined **local_3460;
  char *local_3458;
  uint local_3450;
  undefined8 local_3448;
  undefined **local_3440;
  undefined **ppuStack_3438;
  undefined **local_3430;
  undefined4 local_3428;
  undefined4 local_3424;
  longlong *local_3420;
  undefined **local_3418;
  undefined1 *local_3410;
  uint local_3408;
  undefined8 local_3400;
  undefined **local_33f8;
  byte *local_33f0;
  uint local_33e8;
  undefined8 local_33e0;
  undefined4 *local_33d8;
  undefined **local_33d0;
  undefined2 *local_33c8;
  undefined4 local_33c0;
  ulonglong local_33b8;
  undefined **local_33b0;
  undefined2 *local_33a8;
  undefined4 local_33a0;
  ulonglong local_3398;
  undefined **local_3390;
  longlong local_3388;
  uint local_3380;
  undefined4 local_3378;
  undefined **local_3370;
  longlong local_3368;
  int local_3360;
  undefined4 local_3358;
  longlong *local_3350;
  longlong local_3348;
  longlong *local_3340;
  longlong *local_3338;
  undefined **local_3330;
  byte *local_3328;
  int local_3320;
  undefined4 local_3318;
  undefined **local_3310;
  void *local_3308;
  uint local_3300;
  undefined4 local_32f8;
  undefined4 local_32f4;
  longlong local_32f0;
  longlong local_32e8;
  longlong local_32e0;
  longlong lStack_32d8;
  undefined8 local_32d0;
  undefined4 local_32c8;
  longlong local_32c0 [3];
  undefined4 local_32a8;
  undefined8 local_32a0;
  undefined8 *local_3290;
  undefined1 local_3288 [16];
  undefined **local_3278;
  char *local_3270;
  uint local_3268;
  char local_3260 [24];
  undefined **local_3248;
  char *local_3240;
  undefined4 local_3238;
  char local_3230 [72];
  undefined **local_31e8 [36];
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
  
  local_30 = 0x180162d1c;
  local_32a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3508;
  local_34d8 = 0;
  if ((*(char *)(param_1 + 0x850) == '\0') || (param_2 != '\0')) {
    local_3340 = (longlong *)(param_1 + 0x888);
    local_34d0 = param_1;
    vector_destruct_elements_0x20();
    plVar23 = (longlong *)(param_1 + 0x858);
    local_3420 = plVar23;
    var_string_list_destroy_d(plVar23,*(undefined8 *)(param_1 + 0x868));
    *plVar23 = (longlong)plVar23;
    *(longlong **)(param_1 + 0x860) = plVar23;
    *(undefined8 *)(param_1 + 0x868) = 0;
    *(undefined1 *)(param_1 + 0x870) = 0;
    *(undefined8 *)(param_1 + 0x878) = 0;
    plVar23 = (longlong *)(param_1 + 0x8a8);
    local_3338 = plVar23;
    vector_destruct_elements_0x20(plVar23);
    *(undefined8 *)(param_1 + 0x8d0) = *(undefined8 *)(param_1 + 0x8c8);
    puVar19 = (undefined8 *)(param_1 + 0x8e8);
    var_string_list_destroy_b(puVar19,*(undefined8 *)(param_1 + 0x8f8));
    *puVar19 = puVar19;
    *(undefined8 **)(param_1 + 0x8f0) = puVar19;
    iVar47 = 0;
    *(undefined8 *)(param_1 + 0x8f8) = 0;
    *(undefined1 *)(param_1 + 0x900) = 0;
    *(undefined8 *)(param_1 + 0x908) = 0;
    local_32f0 = param_1 + 0x940;
    string_map_clear(local_32f0);
    local_32e8 = param_1 + 0x970;
    string_map_clear(local_32e8);
    *(undefined1 *)(param_1 + 0x850) = 1;
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x30))
              (*(longlong **)(DAT_180d91cf0 + 0x318),plVar23);
    lVar10 = *(longlong *)(param_1 + 0x8b0);
    lVar37 = *plVar23;
    if (lVar10 - lVar37 >> 5 != 0) {
      do {
        lVar10 = FUN_180754920(lVar37 + (longlong)iVar47 * 0x20);
        if (lVar10 == 0) {
          lVar10 = *(longlong *)(param_1 + 0x8a8) + (longlong)iVar47 * 0x20;
          uVar42 = *(ulonglong *)(param_1 + 0x8b0);
          uVar40 = lVar10 + 0x20;
          if ((uVar40 < uVar42) && (lVar37 = (longlong)(uVar42 - uVar40) >> 5, 0 < lVar37)) {
            puVar25 = (undefined8 *)(lVar10 + 0x28);
            lVar10 = lVar10 - uVar40;
            do {
              if (*(longlong *)(lVar10 + (longlong)puVar25) != 0) {
                FUN_18074b280();
              }
              *(undefined8 *)(lVar10 + 0x10 + (longlong)puVar25) = 0;
              *(undefined8 *)(lVar10 + (longlong)puVar25) = 0;
              *(undefined4 *)(lVar10 + 8 + (longlong)puVar25) = 0;
              *(undefined4 *)(lVar10 + 8 + (longlong)puVar25) = *(undefined4 *)(puVar25 + 1);
              *(undefined8 *)(lVar10 + (longlong)puVar25) = *puVar25;
              *(undefined4 *)(lVar10 + 0x14 + (longlong)puVar25) =
                   *(undefined4 *)((longlong)puVar25 + 0x14);
              *(undefined4 *)(lVar10 + 0x10 + (longlong)puVar25) = *(undefined4 *)(puVar25 + 2);
              *(undefined4 *)(puVar25 + 1) = 0;
              *puVar25 = 0;
              puVar25[2] = 0;
              lVar37 = lVar37 + -1;
              puVar25 = puVar25 + 4;
            } while (0 < lVar37);
            uVar42 = *(ulonglong *)(param_1 + 0x8b0);
          }
          puVar25 = (undefined8 *)(uVar42 - 0x20);
          *(undefined8 **)(param_1 + 0x8b0) = puVar25;
          (**(code **)*puVar25)(puVar25,0);
          iVar47 = iVar47 + -1;
        }
        iVar47 = iVar47 + 1;
        lVar10 = *(longlong *)(param_1 + 0x8b0);
        lVar37 = *(longlong *)(param_1 + 0x8a8);
      } while ((ulonglong)(longlong)iVar47 < (ulonglong)(lVar10 - lVar37 >> 5));
    }
    local_34a8 = 0;
    uVar29 = 0;
    if (lVar10 - lVar37 >> 5 != 0) {
      local_3348 = 0;
      do {
        iVar47 = local_34a8;
        uVar40 = 0;
        lVar37 = local_3348 * 0x20 + lVar37;
        local_33f8 = rglVarString::vftable;
        local_33e0 = 0;
        local_33f0 = (byte *)0x0;
        local_33e8 = 0;
        if (*(int *)(lVar37 + 0x10) == 0) {
LAB_1801630b3:
          pbVar11 = local_33f0;
          if (*(longlong *)(lVar37 + 8) != 0) {
            uVar40 = 0;
            local_33e8 = 0;
            if (local_33f0 != (byte *)0x0) {
              *local_33f0 = 0;
            }
            local_33e0 = local_33e0 & 0xffffffff;
          }
        }
        else {
          iVar8 = *(int *)(lVar37 + 0x10) + 1;
          if (iVar8 < 0x10) {
            iVar8 = 0x10;
          }
          pbVar11 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,
                                          CONCAT71((int7)((ulonglong)local_3348 >> 8),0x13));
          *pbVar11 = 0;
          uVar42 = (ulonglong)pbVar11 & 0xffffffffffc00000;
          if (uVar42 == 0) {
            uVar24 = 0;
          }
          else {
            lVar10 = ((longlong)pbVar11 - uVar42 >> 0x10) * 0x50 + 0x80 + uVar42;
            puVar41 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
            if ((*(byte *)((longlong)puVar41 + 0xe) & 2) == 0) {
              uVar24 = puVar41[7];
              if (0x3ffffff < uVar24) {
                uVar24 = *puVar41 << 0x10;
              }
            }
            else {
              uVar24 = puVar41[7];
              if (uVar24 < 0x4000000) {
                uVar43 = (ulonglong)uVar24;
              }
              else {
                uVar43 = (ulonglong)*puVar41 << 0x10;
              }
              if (0x3ffffff < uVar24) {
                uVar24 = *puVar41 << 0x10;
              }
              uVar24 = uVar24 - (int)(((longlong)pbVar11 -
                                      (((longlong)((longlong)puVar41 + (-0x80 - uVar42)) / 0x50) *
                                       0x10000 + uVar42)) % uVar43);
            }
          }
          local_33e0 = CONCAT44(local_33e0._4_4_,uVar24);
          local_33f0 = pbVar11;
          if (*(int *)(lVar37 + 0x10) == 0) goto LAB_1801630b3;
          memcpy(pbVar11,*(void **)(lVar37 + 8),(ulonglong)(*(int *)(lVar37 + 0x10) + 1));
          local_33e8 = *(uint *)(lVar37 + 0x10);
          uVar40 = (ulonglong)local_33e8;
          local_33e0 = CONCAT44(*(undefined4 *)(lVar37 + 0x1c),(undefined4)local_33e0);
        }
        iVar8 = (int)uVar40;
        pbVar26 = pbVar11;
        if (iVar8 != 0) {
          do {
            if ((byte)(*pbVar26 + 0xbf) < 0x1a) {
              *pbVar26 = *pbVar26 + 0x20;
            }
            uVar40 = uVar40 - 1;
            pbVar26 = pbVar26 + 1;
          } while (uVar40 != 0);
        }
        puVar25 = puVar19;
        puVar44 = (undefined8 *)puVar19[2];
        if ((undefined8 *)puVar19[2] == (undefined8 *)0x0) {
LAB_18016318c:
          puVar25 = puVar19;
        }
        else {
          do {
            if (iVar8 == 0) {
              bVar3 = false;
              puVar12 = (undefined8 *)puVar44[1];
            }
            else {
              if (*(int *)(puVar44 + 6) == 0) {
                bVar3 = true;
              }
              else {
                pbVar26 = pbVar11;
                do {
                  uVar24 = (uint)pbVar26[puVar44[5] - (longlong)pbVar11];
                  iVar39 = *pbVar26 - uVar24;
                  if (*pbVar26 != uVar24) break;
                  pbVar26 = pbVar26 + 1;
                } while (uVar24 != 0);
                bVar3 = 0 < iVar39;
                if (iVar39 < 1) {
                  puVar12 = (undefined8 *)puVar44[1];
                  goto LAB_18016314b;
                }
              }
              puVar12 = (undefined8 *)*puVar44;
            }
LAB_18016314b:
            if (bVar3) {
              puVar44 = puVar25;
            }
            puVar25 = puVar44;
            puVar44 = puVar12;
          } while (puVar12 != (undefined8 *)0x0);
          if (puVar25 == puVar19) goto LAB_18016318c;
          if (*(int *)(puVar25 + 6) != 0) {
            if (iVar8 != 0) {
              pbVar26 = (byte *)puVar25[5];
              lVar10 = (longlong)pbVar11 - (longlong)pbVar26;
              do {
                bVar2 = *pbVar26;
                uVar24 = (uint)pbVar26[lVar10];
                if (bVar2 != uVar24) break;
                pbVar26 = pbVar26 + 1;
              } while (uVar24 != 0);
              if ((int)(bVar2 - uVar24) < 1) goto LAB_18016318f;
            }
            goto LAB_18016318c;
          }
        }
LAB_18016318f:
        if (puVar25 == puVar19) {
          puVar25 = (undefined8 *)puVar19[2];
          puVar44 = puVar19;
          while (puVar12 = puVar44, puVar44 = puVar25, puVar44 != (undefined8 *)0x0) {
            if (iVar8 == 0) {
              bVar3 = false;
              puVar25 = (undefined8 *)puVar44[1];
            }
            else {
              if (*(int *)(puVar44 + 6) == 0) {
                bVar3 = true;
              }
              else {
                pbVar26 = pbVar11;
                do {
                  uVar24 = (uint)pbVar26[puVar44[5] - (longlong)pbVar11];
                  iVar39 = *pbVar26 - uVar24;
                  if (*pbVar26 != uVar24) break;
                  pbVar26 = pbVar26 + 1;
                } while (uVar24 != 0);
                bVar3 = 0 < iVar39;
                if (iVar39 < 1) {
                  puVar25 = (undefined8 *)puVar44[1];
                  goto LAB_1801631fb;
                }
              }
              puVar25 = (undefined8 *)*puVar44;
            }
LAB_1801631fb:
            if (bVar3) {
              puVar44 = puVar12;
            }
          }
          if (puVar12 == puVar19) {
LAB_18016323c:
            local_34e8 = &local_33f8;
            puVar12 = (undefined8 *)tree_map_insert_by_string(puVar19);
            puVar12 = (undefined8 *)*puVar12;
          }
          else if (*(int *)(puVar12 + 6) != 0) {
            if (iVar8 != 0) {
              pbVar26 = (byte *)puVar12[5];
              lVar10 = (longlong)pbVar11 - (longlong)pbVar26;
              do {
                bVar2 = *pbVar26;
                uVar24 = (uint)pbVar26[lVar10];
                if (bVar2 != uVar24) break;
                pbVar26 = pbVar26 + 1;
              } while (uVar24 != 0);
              if ((int)(bVar2 - uVar24) < 1) goto LAB_18016325a;
            }
            goto LAB_18016323c;
          }
LAB_18016325a:
          *(int *)(puVar12 + 8) = iVar47;
        }
        lVar10 = FUN_180754920(lVar37);
        if (*(int *)(lVar10 + 0x30) == 6) {
          lVar37 = 0;
          do {
            lVar30 = lVar37 + 1;
            if (*(char *)(*(longlong *)(lVar10 + 0x28) + lVar37) != "Native"[lVar37])
            goto LAB_18016330a;
            lVar37 = lVar30;
          } while (lVar30 != 7);
          uVar24 = *(uint *)(lVar10 + 0x98);
          uVar40 = (ulonglong)uVar24;
          if (*(longlong *)(lVar10 + 0x90) != 0) {
            FUN_180722b50(param_1 + 0x918,uVar40);
          }
          if (uVar24 != 0) {
            memcpy(*(void **)(param_1 + 0x920),*(void **)(lVar10 + 0x90),uVar40);
          }
          *(uint *)(param_1 + 0x928) = uVar24;
          if (*(longlong *)(param_1 + 0x920) != 0) {
            *(undefined1 *)(uVar40 + *(longlong *)(param_1 + 0x920)) = 0;
          }
          *(undefined4 *)(param_1 + 0x934) = *(undefined4 *)(lVar10 + 0xa4);
          *(int *)(param_1 + 0x938) = iVar47;
        }
        else {
LAB_18016330a:
          if ((*(int *)(lVar10 + 0x30) == 8) &&
             (iVar47 = strcmp(*(char **)(lVar10 + 0x28),"NavalDLC"), iVar47 == 0)) {
            *(undefined1 *)(param_1 + 0x93c) = 1;
          }
        }
        puVar13 = (undefined1 *)0x0;
        uVar35 = 0;
        local_34c8 = rglVarString::vftable;
        local_34b0._0_4_ = 0;
        local_34b0._4_4_ = 0;
        local_34c0 = (undefined1 *)0x0;
        local_34b8 = 0;
        uVar24 = *(uint *)(lVar10 + 0x98);
        uVar32 = 0;
        if (0 < (int)uVar24) {
          iVar47 = uVar24 + 1;
          if (iVar47 < 0x10) {
            iVar47 = 0x10;
          }
          puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar47,0x13);
          *puVar13 = 0;
          uVar40 = (ulonglong)puVar13 & 0xffffffffffc00000;
          uVar32 = 0;
          if (uVar40 != 0) {
            lVar37 = ((longlong)puVar13 - uVar40 >> 0x10) * 0x50 + 0x80 + uVar40;
            puVar41 = (uint *)(lVar37 - (ulonglong)*(uint *)(lVar37 + 4));
            uVar32 = puVar41[7];
            uVar42 = (ulonglong)uVar32;
            if ((*(byte *)((longlong)puVar41 + 0xe) & 2) == 0) {
              if (0x3ffffff < uVar42) {
                uVar32 = *puVar41 << 0x10;
              }
            }
            else {
              uVar43 = uVar42;
              if (0x3ffffff < uVar42) {
                uVar43 = (ulonglong)*puVar41 << 0x10;
              }
              if (0x3ffffff < uVar42) {
                uVar32 = *puVar41 << 0x10;
              }
              uVar32 = uVar32 - (int)(((longlong)puVar13 -
                                      (((longlong)((longlong)puVar41 + (-0x80 - uVar40)) / 0x50) *
                                       0x10000 + uVar40)) % uVar43);
            }
          }
          local_34c0 = puVar13;
          local_34b0._0_4_ = uVar32;
          memcpy(puVar13,*(void **)(lVar10 + 0x90),(longlong)(*(int *)(lVar10 + 0x98) + 1));
          local_34b8 = uVar24;
        }
        uVar24 = local_34b8;
        uVar36 = local_34b8 + 1;
        if (uVar36 != 0) {
          uVar9 = local_34b8 + 2;
          if (puVar13 == (undefined1 *)0x0) {
            if ((int)uVar9 < 0x10) {
              uVar9 = 0x10;
            }
            puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
            *puVar13 = 0;
            uVar40 = (ulonglong)puVar13 & 0xffffffffffc00000;
            local_34c0 = puVar13;
            if (uVar40 == 0) {
              local_34b0._0_4_ = 0;
            }
            else {
              lVar10 = ((longlong)puVar13 - uVar40 >> 0x10) * 0x50 + 0x80 + uVar40;
              puVar41 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
              if ((*(byte *)((longlong)puVar41 + 0xe) & 2) == 0) {
                local_34b0._0_4_ = puVar41[7];
                if (0x3ffffff < (uint)local_34b0) {
                  local_34b0._0_4_ = *puVar41 << 0x10;
                }
              }
              else {
                local_34b0._0_4_ = puVar41[7];
                if ((uint)local_34b0 < 0x4000000) {
                  uVar42 = (ulonglong)(uint)local_34b0;
                }
                else {
                  uVar42 = (ulonglong)*puVar41 << 0x10;
                }
                if (0x3ffffff < (uint)local_34b0) {
                  local_34b0._0_4_ = *puVar41 << 0x10;
                }
                local_34b0._0_4_ =
                     (uint)local_34b0 -
                     (int)(((longlong)puVar13 -
                           (((longlong)((longlong)puVar41 + (-0x80 - uVar40)) / 0x50) * 0x10000 +
                           uVar40)) % uVar42);
              }
            }
          }
          else if (uVar32 < uVar9) {
            local_34e8 = (undefined ***)CONCAT71(local_34e8._1_7_,0x13);
            puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
            local_34c0 = puVar13;
            local_34b0._0_4_ = FUN_18074b310(puVar13);
          }
        }
        *(undefined2 *)(puVar13 + uVar24) = DAT_180ae0560;
        puVar19 = (undefined8 *)local_3340[1];
        local_33d8 = (undefined4 *)((longlong)puVar19 - *local_3340 >> 5);
        local_34b8 = uVar36;
        if (puVar19 < (undefined8 *)local_3340[2]) {
          local_3340[1] = (longlong)(puVar19 + 4);
          *puVar19 = rglString_base::vftable;
          puVar19[1] = 0;
          *(undefined4 *)(puVar19 + 2) = 0;
          *puVar19 = rglVarString::vftable;
          puVar19[3] = 0;
          puVar19[1] = 0;
          *(undefined4 *)(puVar19 + 2) = 0;
          local_3290 = puVar19;
          FUN_180722b50(puVar19,uVar36);
          if (uVar36 == 0) {
            if (puVar13 == (undefined1 *)0x0) goto LAB_18016365c;
            *(undefined4 *)(puVar19 + 2) = 0;
            if ((undefined1 *)puVar19[1] != (undefined1 *)0x0) {
              *(undefined1 *)puVar19[1] = 0;
            }
          }
          else {
            memcpy((void *)puVar19[1],puVar13,(ulonglong)(uVar24 + 2));
            *(uint *)(puVar19 + 2) = uVar36;
          }
          *(undefined4 *)((longlong)puVar19 + 0x1c) = 0;
        }
        else {
          var_string_vector_push_back_b(local_3340,&local_34c8);
          puVar13 = local_34c0;
          uVar36 = local_34b8;
          uVar35 = local_34b0._4_4_;
        }
LAB_18016365c:
        pcVar15 = (char *)0x0;
        local_3278 = rglConstString<16>::vftable;
        local_3270 = local_3260;
        local_3260[0] = '\0';
        local_3268 = 6;
        strcpy_s(local_3260,0x10,"$BASE/");
        if (uVar36 < local_3268) {
LAB_1801636d9:
          cVar7 = '\0';
        }
        else {
          if (local_3268 != 0) {
            pcVar31 = local_3270;
            pcVar16 = pcVar15;
            do {
              if (pcVar31[(longlong)puVar13 - (longlong)local_3270] != *pcVar31) goto LAB_1801636d9;
              uVar24 = (int)pcVar16 + 1;
              pcVar16 = (char *)(ulonglong)uVar24;
              pcVar31 = pcVar31 + 1;
            } while (uVar24 < local_3268);
          }
          cVar7 = '\x01';
        }
        local_34d8 = uVar29 & 0xfffffffd;
        local_3278 = rglString_base::vftable;
        pcVar31 = *(char **)(local_34d0 + 0x8d0);
        if (pcVar31 < *(char **)(local_34d0 + 0x8d8)) {
          *(char **)(local_34d0 + 0x8d0) = pcVar31 + 1;
          *pcVar31 = cVar7;
        }
        else {
          pcVar16 = *(char **)(local_34d0 + 0x8c8);
          if ((longlong)pcVar31 - (longlong)pcVar16 == 0) {
            lVar10 = 1;
LAB_180163762:
            pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10,*(undefined1 *)(local_34d0 + 0x8e0)
                                           );
            pcVar31 = *(char **)(local_34d0 + 0x8d0);
            pcVar16 = *(char **)(local_34d0 + 0x8c8);
          }
          else {
            lVar10 = ((longlong)pcVar31 - (longlong)pcVar16) * 2;
            if (lVar10 != 0) goto LAB_180163762;
          }
          pcVar14 = pcVar15;
          if (pcVar16 != pcVar31) {
            pvVar21 = memmove(pcVar15,pcVar16,(longlong)pcVar31 - (longlong)pcVar16);
            pcVar14 = (char *)((longlong)pvVar21 + ((longlong)pcVar31 - (longlong)pcVar16));
          }
          *pcVar14 = cVar7;
          if (*(longlong *)(local_34d0 + 0x8c8) != 0) {
            FUN_18074b280();
          }
          *(char **)(local_34d0 + 0x8c8) = pcVar15;
          *(char **)(local_34d0 + 0x8d0) = pcVar14 + 1;
          *(char **)(local_34d0 + 0x8d8) = pcVar15 + lVar10;
        }
        lVar10 = local_34d0;
        local_3460 = rglVarString::vftable;
        local_3448 = 0;
        local_3458 = (char *)0x0;
        local_3450 = 0;
        FUN_180722b50(&local_3460,uVar36);
        if (uVar36 == 0) {
          if (puVar13 != (undefined1 *)0x0) {
            local_3450 = 0;
            if (local_3458 != (char *)0x0) {
              *local_3458 = '\0';
            }
            local_3448 = local_3448 & 0xffffffff;
          }
        }
        else {
          memcpy(local_3458,puVar13,(ulonglong)(uVar36 + 1));
          local_3448 = CONCAT44(uVar35,(undefined4)local_3448);
          local_3450 = uVar36;
        }
        while ((0 < (int)local_3450 && (pcVar15 = strstr(local_3458,"\\"), pcVar15 != (char *)0x0)))
        {
          iVar8 = 1;
          iVar47 = (int)pcVar15 - (int)local_3458;
          if (local_3450 < iVar47 + 1U) {
            iVar8 = local_3450 - iVar47;
          }
          uVar29 = iVar47 + iVar8;
          if (uVar29 < local_3450) {
            lVar37 = (longlong)(int)uVar29;
            lVar30 = lVar37 - iVar8;
            do {
              local_3458[lVar30] = local_3458[lVar37];
              uVar29 = uVar29 + 1;
              lVar37 = lVar37 + 1;
              lVar30 = lVar30 + 1;
            } while (uVar29 < local_3450);
          }
          local_3450 = local_3450 - iVar8;
          local_3458[local_3450] = '\0';
          local_33d0 = rglVarString::vftable;
          local_33b8 = 0;
          local_33c8 = (undefined2 *)0x0;
          local_33c0 = 0;
          FUN_180722b50(&local_33d0,1);
          puVar5 = local_33c8;
          *local_33c8 = DAT_180ae0560;
          local_33c0 = 1;
          FUN_180723cf0(&local_3460,(int)pcVar15 - (int)local_3458,&local_33d0);
          local_33d0 = rglVarString::vftable;
          if (puVar5 != (undefined2 *)0x0) {
            FUN_18074b280(puVar5);
          }
          local_33c8 = (undefined2 *)0x0;
          local_33b8 = local_33b8 & 0xffffffff00000000;
          local_33d0 = rglString_base::vftable;
        }
        lVar37 = FUN_180722a60(local_31e8,&local_3460);
        puVar13 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar37 + 8) != (undefined1 *)0x0) {
          puVar13 = *(undefined1 **)(lVar37 + 8);
        }
        (*(code *)local_3460[2])(&local_3460,puVar13);
        local_31e8[0] = rglString_base::vftable;
        iVar47 = local_3450 - 1;
        lVar37 = (longlong)iVar47;
        if (-1 < iVar47) {
          do {
            if (local_3458[lVar37] == '/') goto LAB_1801639e5;
            iVar47 = iVar47 + -1;
            lVar37 = lVar37 + -1;
          } while (-1 < lVar37);
        }
        iVar47 = -1;
LAB_1801639e5:
        FUN_1807250f0(&local_3460,&local_3440,iVar47 + 1);
        if (cVar7 == '\0') {
          if (*(ulonglong *)(lVar10 + 8) < *(ulonglong *)(lVar10 + 0x10)) {
            *(ulonglong *)(lVar10 + 8) = *(ulonglong *)(lVar10 + 8) + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(lVar10,&local_3440);
          }
        }
        local_34a0 = rglVarString::vftable;
        local_3488 = 0;
        local_3498 = (char *)0x0;
        local_3490 = 0;
        FUN_180722b50(&local_34a0,uVar36);
        pcVar15 = local_3498;
        if (uVar36 == 0) {
          if (local_34c0 != (undefined1 *)0x0) {
            local_3490 = 0;
            if (local_3498 != (char *)0x0) {
              *local_3498 = '\0';
            }
            local_3488 = local_3488 & 0xffffffff;
          }
        }
        else {
          memcpy(local_3498,local_34c0,(ulonglong)(uVar36 + 1));
          local_3488 = CONCAT44(uVar35,(undefined4)local_3488);
          local_3490 = uVar36;
        }
        while ((uVar29 = local_3490, pcVar31 = (char *)0x0, 0 < (int)local_3490 &&
               (pcVar16 = strstr(pcVar15,"\\"), pcVar16 != (char *)0x0))) {
          iVar8 = 1;
          iVar47 = (int)pcVar16 - (int)local_3498;
          if (uVar29 < iVar47 + 1U) {
            iVar8 = uVar29 - iVar47;
          }
          uVar24 = iVar47 + iVar8;
          if (uVar24 < uVar29) {
            pcVar31 = pcVar15 + (int)uVar24;
            uVar40 = (ulonglong)(uVar29 - uVar24);
            do {
              pcVar31[-(longlong)iVar8] = *pcVar31;
              pcVar31 = pcVar31 + 1;
              uVar40 = uVar40 - 1;
            } while (uVar40 != 0);
          }
          local_3490 = uVar29 - iVar8;
          pcVar15[local_3490] = '\0';
          local_33b0 = rglVarString::vftable;
          local_3398 = 0;
          local_33a8 = (undefined2 *)0x0;
          local_33a0 = 0;
          FUN_180722b50(&local_33b0,1);
          puVar5 = local_33a8;
          *local_33a8 = DAT_180ae0560;
          local_33a0 = 1;
          FUN_180723cf0(&local_34a0,iVar47,&local_33b0);
          local_33b0 = rglVarString::vftable;
          if (puVar5 != (undefined2 *)0x0) {
            FUN_18074b280(puVar5);
          }
          local_33a8 = (undefined2 *)0x0;
          local_3398 = local_3398 & 0xffffffff00000000;
          local_33b0 = rglString_base::vftable;
          pcVar15 = local_3498;
        }
        uVar24 = local_34d8;
        local_3480 = rglVarString::vftable;
        local_3468 = 0;
        local_3478 = (void *)0x0;
        local_3470 = 0;
        local_34d8 = local_34d8 | 4;
        if (pcVar15 != (char *)0x0) {
          FUN_180722b50(&local_3480,uVar29);
        }
        pvVar21 = local_3478;
        if (uVar29 != 0) {
          memcpy(local_3478,pcVar15,(ulonglong)uVar29);
        }
        if (pvVar21 != (void *)0x0) {
          *(undefined1 *)((ulonglong)uVar29 + (longlong)pvVar21) = 0;
        }
        uVar4 = local_3488._4_4_;
        local_3468 = CONCAT44(local_3488._4_4_,(undefined4)local_3468);
        iVar47 = uVar29 + 0xd;
        local_3470 = uVar29;
        FUN_180722b50(&local_3480,iVar47);
        pcVar16 = (char *)((ulonglong)local_3470 + (longlong)local_3478);
        *(undefined8 *)pcVar16 = s_SubModule_xml_180ae9700._0_8_;
        *(undefined4 *)(pcVar16 + 8) = s_SubModule_xml_180ae9700._8_4_;
        *(undefined2 *)(pcVar16 + 0xc) = s_SubModule_xml_180ae9700._12_2_;
        local_3470 = iVar47;
        cVar7 = FUN_18071fdd0(&local_3480);
        uVar32 = uVar24 & 0xfffffffb;
        local_3480 = rglVarString::vftable;
        local_34d8 = uVar32;
        if (local_3478 != (void *)0x0) {
          FUN_18074b280();
        }
        local_3478 = (void *)0x0;
        local_3468 = local_3468 & 0xffffffff00000000;
        local_3480 = rglString_base::vftable;
        if (cVar7 != '\0') {
          local_32c0[0] = 0;
          local_32c0[1] = 0;
          local_32c0[2] = 0;
          local_32a8 = 10;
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
          local_3418 = rglVarString::vftable;
          local_3400 = 0;
          local_3410 = (undefined1 *)0x0;
          local_3408 = 0;
          local_34d8 = uVar32 | 8;
          if (pcVar15 != (char *)0x0) {
            FUN_180722b50(&local_3418,uVar29);
          }
          puVar13 = local_3410;
          if (uVar29 != 0) {
            memcpy(local_3410,pcVar15,(ulonglong)uVar29);
          }
          if (puVar13 != (undefined1 *)0x0) {
            puVar13[uVar29] = 0;
          }
          local_3400 = CONCAT44(uVar4,(undefined4)local_3400);
          local_3408 = uVar29;
          FUN_180722b50(&local_3418,iVar47);
          puVar13 = local_3410;
          uVar40 = (ulonglong)local_3408;
          *(undefined8 *)(local_3410 + uVar40) = s_SubModule_xml_180ae9700._0_8_;
          *(undefined4 *)(local_3410 + uVar40 + 8) = s_SubModule_xml_180ae9700._8_4_;
          *(undefined2 *)(local_3410 + uVar40 + 0xc) = s_SubModule_xml_180ae9700._12_2_;
          puVar27 = &DAT_180a6d643;
          if (local_3410 != (undefined1 *)0x0) {
            puVar27 = local_3410;
          }
          local_3408 = iVar47;
          load_and_parse_xml_file(puVar27,&local_30c8,local_32c0);
          local_34d8 = uVar24 & 0xfffffff3;
          local_3418 = rglVarString::vftable;
          if (puVar13 != (undefined1 *)0x0) {
            FUN_18074b280(puVar13);
          }
          local_3410 = (undefined1 *)0x0;
          local_3400 = local_3400 & 0xffffffff00000000;
          local_3418 = rglString_base::vftable;
          pcVar16 = "Module";
          do {
            pcVar14 = pcVar16;
            pcVar16 = pcVar14 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = local_3098; pcVar45 = pcVar31, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x58)) {
            pcVar28 = *(char **)pcVar16;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar17 = pcVar31;
            }
            else {
              pcVar17 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar17 == pcVar14 + -0x180ae971b) {
              pcVar17 = pcVar17 + (longlong)pcVar28;
              pcVar45 = pcVar16;
              if (pcVar17 <= pcVar28) break;
              lVar10 = (longlong)"Module" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar10]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar17 <= pcVar28) goto LAB_180163e9c;
              }
            }
          }
LAB_180163e9c:
          pcVar16 = "Id";
          do {
            pcVar14 = pcVar16;
            pcVar16 = pcVar14 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = *(char **)(pcVar45 + 0x30); pcVar45 = pcVar31, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x58)) {
            pcVar28 = *(char **)pcVar16;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar17 = pcVar31;
            }
            else {
              pcVar17 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar17 == pcVar14 + -0x180ae9717) {
              pcVar17 = pcVar17 + (longlong)pcVar28;
              pcVar45 = pcVar16;
              if (pcVar17 <= pcVar28) break;
              lVar10 = (longlong)&DAT_180ae9718 - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar10]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar17 <= pcVar28) goto LAB_180163f0a;
              }
            }
          }
LAB_180163f0a:
          pcVar16 = "value";
          do {
            pcVar14 = pcVar16;
            pcVar16 = pcVar14 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = *(char **)(pcVar45 + 0x40); pcVar45 = pcVar31, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x30)) {
            pcVar28 = *(char **)pcVar16;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar17 = pcVar31;
            }
            else {
              pcVar17 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar17 == pcVar14 + -0x180ae972b) {
              pcVar17 = pcVar17 + (longlong)pcVar28;
              pcVar45 = pcVar16;
              if (pcVar17 <= pcVar28) break;
              lVar10 = (longlong)"value" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar10]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar17 <= pcVar28) goto LAB_180163f7a;
              }
            }
          }
LAB_180163f7a:
          puVar13 = &DAT_180e57a6c;
          if (*(undefined1 **)(pcVar45 + 8) != (undefined1 *)0x0) {
            puVar13 = *(undefined1 **)(pcVar45 + 8);
          }
          FUN_180722ca0(&local_3310,puVar13);
          lVar10 = FUN_180165e20(local_32f0,&local_3440);
          uVar29 = local_3300;
          uVar40 = (ulonglong)local_3300;
          if (local_3308 != (void *)0x0) {
            FUN_180722b50(lVar10,uVar40);
          }
          if (uVar29 != 0) {
            memcpy(*(void **)(lVar10 + 8),local_3308,uVar40);
          }
          *(uint *)(lVar10 + 0x10) = uVar29;
          if (*(longlong *)(lVar10 + 8) != 0) {
            *(undefined1 *)(uVar40 + *(longlong *)(lVar10 + 8)) = 0;
          }
          *(undefined4 *)(lVar10 + 0x1c) = local_32f4;
          lVar10 = FUN_180165e20(local_32e8,&local_3310);
          iVar47 = (int)local_3430;
          uVar40 = (ulonglong)local_3430 & 0xffffffff;
          if (ppuStack_3438 != (undefined **)0x0) {
            FUN_180722b50(lVar10,uVar40);
          }
          if (iVar47 != 0) {
            memcpy(*(void **)(lVar10 + 8),ppuStack_3438,uVar40);
          }
          *(int *)(lVar10 + 0x10) = iVar47;
          if (*(longlong *)(lVar10 + 8) != 0) {
            *(undefined1 *)(uVar40 + *(longlong *)(lVar10 + 8)) = 0;
          }
          *(undefined4 *)(lVar10 + 0x1c) = local_3424;
          local_3310 = rglVarString::vftable;
          if (local_3308 != (void *)0x0) {
            FUN_18074b280();
          }
          local_3308 = (void *)0x0;
          local_32f8 = 0;
          local_3310 = rglString_base::vftable;
          memory_pool_clear(&local_3068);
          if (local_32c0[0] != 0) {
            FUN_18074b280();
          }
        }
        FUN_1807231a0(&local_34c8,&local_3370,"SceneObj");
        iVar47 = local_3360;
        local_32e0 = 0;
        lStack_32d8 = 0;
        local_32d0 = 0;
        local_32c8 = 3;
        FUN_180727db0(&local_3370,&local_32e0);
        puVar1 = local_33d8;
        plVar23 = local_3420;
        lVar10 = local_32e0;
        if (local_32e0 != lStack_32d8) {
          do {
            FUN_180722e70(&local_3390,lVar10);
            uVar24 = local_3380;
            uVar29 = local_3380 + 6;
            FUN_180722b50(&local_3390,uVar29);
            pcVar15 = (char *)((ulonglong)local_3380 + local_3388);
            *(undefined4 *)pcVar15 = s__scene_180ae9724._0_4_;
            *(undefined2 *)(pcVar15 + 4) = s__scene_180ae9724._4_2_;
            pcVar15[6] = s__scene_180ae9724[6];
            uVar32 = uVar24 + 0xd;
            local_3380 = uVar29;
            FUN_180722b50(&local_3390,uVar32);
            *(char (*) [8])((ulonglong)local_3380 + local_3388) = s__xscene_180ae9748;
            local_3380 = uVar32;
            FUN_1807250f0(&local_3390,&local_3330,iVar47 + 1,uVar24);
            plVar18 = (longlong *)plVar23[2];
            plVar6 = plVar23;
            while (plVar33 = plVar6, plVar6 = plVar18, plVar6 != (longlong *)0x0) {
              if (local_3320 == 0) {
                bVar3 = false;
                plVar18 = (longlong *)plVar6[1];
              }
              else {
                if ((int)plVar6[6] == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar11 = local_3328;
                  do {
                    uVar29 = (uint)pbVar11[plVar6[5] - (longlong)local_3328];
                    iVar8 = *pbVar11 - uVar29;
                    if (*pbVar11 != uVar29) break;
                    pbVar11 = pbVar11 + 1;
                  } while (uVar29 != 0);
                  bVar3 = 0 < iVar8;
                  if (iVar8 < 1) {
                    plVar18 = (longlong *)plVar6[1];
                    goto LAB_180164217;
                  }
                }
                plVar18 = (longlong *)*plVar6;
              }
LAB_180164217:
              if (bVar3) {
                plVar6 = plVar33;
              }
            }
            if (plVar33 == plVar23) {
LAB_18016425d:
              plVar18 = (longlong *)*plVar23;
              if ((plVar33 == plVar18) || (plVar33 == plVar23)) {
                if ((plVar23[4] != 0) && (local_3320 != 0)) {
                  uVar40 = 0;
                  plVar33 = plVar18;
                  if ((int)plVar18[6] != 0) {
                    pbVar11 = local_3328;
                    do {
                      bVar2 = *pbVar11;
                      uVar29 = (uint)pbVar11[plVar18[5] - (longlong)local_3328];
                      if (bVar2 != uVar29) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar29 != 0);
                    if ((int)(bVar2 - uVar29) < 1) goto LAB_180164357;
                  }
LAB_180164328:
                  uVar40 = uVar40 & 0xffffffffffffff00;
LAB_18016432b:
                  if (plVar33 != (longlong *)0x0) {
                    local_34e8 = &local_3330;
                    map_insert_node_str_60(plVar23,&local_3350,plVar33,uVar40);
                    plVar33 = local_3350;
                    goto LAB_180164377;
                  }
                }
              }
              else {
                plVar18 = (longlong *)FUN_180772760(plVar33);
                if (local_3320 != 0) {
                  if ((int)plVar33[6] != 0) {
                    pbVar11 = local_3328;
                    do {
                      bVar2 = *pbVar11;
                      uVar29 = (uint)pbVar11[plVar33[5] - (longlong)local_3328];
                      if (bVar2 != uVar29) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar29 != 0);
                    if ((int)(bVar2 - uVar29) < 1) goto LAB_180164357;
                  }
                  if ((int)plVar18[6] != 0) {
                    pbVar11 = (byte *)plVar18[5];
                    uVar40 = (longlong)local_3328 - (longlong)pbVar11;
                    do {
                      bVar2 = *pbVar11;
                      uVar29 = (uint)pbVar11[uVar40];
                      if (bVar2 != uVar29) break;
                      pbVar11 = pbVar11 + 1;
                    } while (uVar29 != 0);
                    if (0 < (int)(bVar2 - uVar29)) {
                      if (*plVar33 == 0) goto LAB_180164328;
                      uVar40 = CONCAT71((int7)(uVar40 >> 8),1);
                      plVar33 = plVar18;
                      goto LAB_18016432b;
                    }
                  }
                }
              }
LAB_180164357:
              puVar19 = (undefined8 *)map_emplace_str_60(plVar23,local_3288);
              plVar33 = (longlong *)*puVar19;
              local_3350 = plVar33;
            }
            else if ((int)plVar33[6] != 0) {
              if (local_3320 != 0) {
                pbVar11 = (byte *)plVar33[5];
                lVar37 = (longlong)local_3328 - (longlong)pbVar11;
                do {
                  bVar2 = *pbVar11;
                  uVar29 = (uint)pbVar11[lVar37];
                  if (bVar2 != uVar29) break;
                  pbVar11 = pbVar11 + 1;
                } while (uVar29 != 0);
                if ((int)(bVar2 - uVar29) < 1) goto LAB_180164377;
              }
              goto LAB_18016425d;
            }
LAB_180164377:
            puVar38 = (undefined4 *)plVar33[9];
            if (puVar38 < (undefined4 *)plVar33[10]) {
              plVar33[9] = (longlong)(puVar38 + 1);
              *puVar38 = (int)puVar1;
            }
            else {
              _Src = (undefined4 *)plVar33[8];
              lVar37 = (longlong)puVar38 - (longlong)_Src >> 2;
              if (lVar37 == 0) {
                lVar37 = 1;
LAB_1801643b7:
                _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar37 * 4,(char)plVar33[0xb]);
                puVar38 = (undefined4 *)plVar33[9];
                _Src = (undefined4 *)plVar33[8];
              }
              else {
                lVar37 = lVar37 * 2;
                if (lVar37 != 0) goto LAB_1801643b7;
                _Dst = (undefined4 *)0x0;
              }
              puVar20 = _Dst;
              if (_Src != puVar38) {
                pvVar21 = memmove(_Dst,_Src,(longlong)puVar38 - (longlong)_Src);
                puVar20 = (undefined4 *)
                          ((longlong)pvVar21 + ((longlong)puVar38 - (longlong)_Src >> 2) * 4);
              }
              *puVar20 = (int)puVar1;
              if (plVar33[8] != 0) {
                FUN_18074b280();
              }
              plVar33[8] = (longlong)_Dst;
              plVar33[9] = (longlong)(puVar20 + 1);
              plVar33[10] = (longlong)(_Dst + lVar37);
              plVar23 = local_3420;
            }
            local_3330 = rglVarString::vftable;
            if (local_3328 != (byte *)0x0) {
              FUN_18074b280();
            }
            local_3328 = (byte *)0x0;
            local_3318 = 0;
            local_3330 = rglString_base::vftable;
            local_3390 = rglVarString::vftable;
            if (local_3388 != 0) {
              FUN_18074b280();
            }
            local_3388 = 0;
            local_3378 = 0;
            local_3390 = rglString_base::vftable;
            lVar10 = lVar10 + 0x20;
            pcVar15 = local_3498;
          } while (lVar10 != lStack_32d8);
        }
        array_delete_all_and_free(&local_32e0);
        local_3370 = rglVarString::vftable;
        if (local_3368 != 0) {
          FUN_18074b280();
        }
        local_3368 = 0;
        local_3358 = 0;
        local_3370 = rglString_base::vftable;
        local_34a0 = rglVarString::vftable;
        if (pcVar15 != (char *)0x0) {
          FUN_18074b280(pcVar15);
        }
        local_3498 = (char *)0x0;
        local_3488 = local_3488 & 0xffffffff00000000;
        local_34a0 = rglString_base::vftable;
        local_3440 = rglVarString::vftable;
        if (ppuStack_3438 != (undefined **)0x0) {
          FUN_18074b280();
        }
        ppuStack_3438 = (undefined **)0x0;
        local_3428 = 0;
        local_3440 = rglString_base::vftable;
        local_3460 = rglVarString::vftable;
        if (local_3458 != (char *)0x0) {
          FUN_18074b280();
        }
        local_3458 = (char *)0x0;
        local_3448 = local_3448 & 0xffffffff00000000;
        local_3460 = rglString_base::vftable;
        local_34c8 = rglVarString::vftable;
        if (local_34c0 != (undefined1 *)0x0) {
          FUN_18074b280(local_34c0);
        }
        local_34c0 = (undefined1 *)0x0;
        local_34b0 = (ulonglong)local_34b0._4_4_ << 0x20;
        local_34c8 = rglString_base::vftable;
        local_33f8 = rglVarString::vftable;
        if (local_33f0 != (byte *)0x0) {
          FUN_18074b280();
        }
        local_33f0 = (byte *)0x0;
        local_33e0 = local_33e0 & 0xffffffff00000000;
        local_33f8 = rglString_base::vftable;
        local_34a8 = local_34a8 + 1;
        local_3348 = local_3348 + 1;
        lVar37 = *local_3338;
        puVar19 = (undefined8 *)(local_34d0 + 0x8e8);
        param_1 = local_34d0;
        uVar29 = local_34d8;
      } while ((ulonglong)(longlong)local_34a8 < (ulonglong)(local_3338[1] - lVar37 >> 5));
    }
    plVar23 = (longlong *)local_3420[1];
    plVar18 = local_3420;
    if (plVar23 != local_3420) {
      do {
        if (1 < (ulonglong)(plVar23[9] - plVar23[8] >> 2)) {
          local_3440 = (undefined **)0x0;
          ppuStack_3438 = (undefined **)0x0;
          local_3430 = (undefined **)0x0;
          local_3428 = 3;
          local_34a8 = 0;
          lVar10 = plVar23[9];
          lVar37 = plVar23[8];
          ppuVar34 = (undefined **)0x0;
          _Dst_00 = (undefined **)0x0;
          if (lVar10 - lVar37 >> 2 != 0) {
            local_34d0 = 0;
            ppuVar22 = ppuVar34;
            _Src_00 = _Dst_00;
            do {
              iVar47 = *(int *)(local_34d0 + lVar37);
              if ((iVar47 < 0) ||
                 ((ulonglong)(local_3340[1] - *local_3340 >> 5) <= (ulonglong)(longlong)iVar47)) {
                lVar10 = FUN_180724280();
              }
              else {
                lVar10 = (longlong)iVar47 * 0x20 + *local_3340;
              }
              local_3480 = rglVarString::vftable;
              local_3468 = 0;
              local_3478 = (void *)0x0;
              local_3470 = 0;
              local_34d8 = uVar29 | 0x20;
              uVar29 = *(uint *)(lVar10 + 0x10);
              uVar40 = (ulonglong)uVar29;
              if (*(longlong *)(lVar10 + 8) != 0) {
                FUN_180722b50(&local_3480,uVar40);
              }
              pvVar21 = local_3478;
              if (uVar29 != 0) {
                memcpy(local_3478,*(void **)(lVar10 + 8),uVar40);
              }
              if (pvVar21 != (void *)0x0) {
                *(undefined1 *)(uVar40 + (longlong)pvVar21) = 0;
              }
              local_3468 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(undefined4)local_3468);
              local_3470 = uVar29;
              FUN_180722b50(&local_3480,uVar29 + 9);
              *(undefined8 *)((ulonglong)local_3470 + (longlong)local_3478) =
                   s_SceneObj__180ae9738._0_8_;
              *(undefined2 *)((char *)((ulonglong)local_3470 + (longlong)local_3478) + 8) =
                   s_SceneObj__180ae9738._8_2_;
              local_3470 = uVar29 + 9;
              lVar10 = FUN_180723070(&local_3480,&local_3370,plVar23 + 4);
              local_34c8 = rglVarString::vftable;
              local_34b0 = 0;
              local_34c0 = (void *)0x0;
              local_34b8 = 0;
              local_34d8 = local_34d8 | 0x40;
              uVar24 = *(uint *)(lVar10 + 0x10);
              uVar40 = (ulonglong)uVar24;
              if (*(longlong *)(lVar10 + 8) != 0) {
                FUN_180722b50(&local_34c8,uVar40);
              }
              puVar13 = local_34c0;
              if (uVar24 != 0) {
                memcpy(local_34c0,*(void **)(lVar10 + 8),uVar40);
              }
              if (puVar13 != (void *)0x0) {
                *(undefined1 *)(uVar40 + (longlong)puVar13) = 0;
              }
              local_34b0 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(uint)local_34b0);
              uVar29 = uVar24 + 6;
              local_34b8 = uVar24;
              FUN_180722b50(&local_34c8,(ulonglong)uVar29);
              puVar13 = local_34c0;
              uVar40 = (ulonglong)local_34b8;
              *(undefined4 *)(uVar40 + (longlong)local_34c0) = s__scene_180ae9724._0_4_;
              *(undefined2 *)(uVar40 + 4 + (longlong)local_34c0) = s__scene_180ae9724._4_2_;
              *(char *)(uVar40 + 6 + (longlong)local_34c0) = s__scene_180ae9724[6];
              local_34a0 = rglVarString::vftable;
              local_3488 = 0;
              local_3498 = (void *)0x0;
              local_3490 = 0;
              local_34d8 = local_34d8 | 0x80;
              local_34b8 = uVar29;
              if (local_34c0 != (void *)0x0) {
                FUN_180722b50(&local_34a0,uVar29);
              }
              pcVar15 = local_3498;
              if (uVar29 != 0) {
                memcpy(local_3498,puVar13,(ulonglong)uVar29);
              }
              if (pcVar15 != (void *)0x0) {
                *(undefined1 *)((ulonglong)uVar29 + (longlong)pcVar15) = 0;
              }
              local_3488 = CONCAT44(local_34b0._4_4_,(undefined4)local_3488);
              uVar24 = uVar24 + 0xd;
              local_3490 = uVar29;
              FUN_180722b50(&local_34a0,uVar24);
              uVar29 = local_34d8;
              *(char (*) [8])((ulonglong)local_3490 + (longlong)local_3498) = s__xscene_180ae9748;
              local_34d8 = local_34d8 & 0xffffffbf;
              local_34c8 = rglVarString::vftable;
              local_3490 = uVar24;
              if (puVar13 != (void *)0x0) {
                FUN_18074b280(puVar13);
              }
              local_34c0 = (undefined1 *)0x0;
              local_34b0 = local_34b0 & 0xffffffff00000000;
              local_34c8 = rglString_base::vftable;
              local_3370 = rglVarString::vftable;
              if (local_3368 != 0) {
                FUN_18074b280();
              }
              local_3368 = 0;
              local_3358 = 0;
              local_3370 = rglString_base::vftable;
              uVar29 = uVar29 & 0xffffff9f;
              local_3480 = rglVarString::vftable;
              local_34d8 = uVar29;
              if (local_3478 != (void *)0x0) {
                FUN_18074b280();
              }
              local_3478 = (void *)0x0;
              local_3468 = local_3468 & 0xffffffff00000000;
              local_3480 = rglString_base::vftable;
              cVar7 = FUN_18071fdd0(&local_34a0);
              ppuVar34 = ppuVar22;
              _Dst_00 = _Src_00;
              if (cVar7 != '\0') {
                local_33d8 = (undefined4 *)(plVar23[8] + local_34d0);
                if (ppuVar22 < local_3430) {
                  ppuVar34 = (undefined **)((longlong)ppuVar22 + 4);
                  *(undefined4 *)ppuVar22 = *local_33d8;
                  ppuStack_3438 = ppuVar34;
                }
                else {
                  lVar10 = (longlong)ppuVar22 - (longlong)_Src_00 >> 2;
                  if (lVar10 == 0) {
                    lVar37 = 1;
LAB_1801649c0:
                    _Dst_00 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar37 * 4,3);
                  }
                  else {
                    lVar37 = lVar10 * 2;
                    if (lVar37 != 0) goto LAB_1801649c0;
                    _Dst_00 = (undefined **)0x0;
                  }
                  ppuVar34 = _Dst_00;
                  if (_Src_00 != ppuVar22) {
                    pvVar21 = memmove(_Dst_00,_Src_00,(longlong)ppuVar22 - (longlong)_Src_00);
                    ppuVar34 = (undefined **)((longlong)pvVar21 + lVar10 * 4);
                  }
                  *(undefined4 *)ppuVar34 = *local_33d8;
                  ppuVar34 = (undefined **)((longlong)ppuVar34 + 4);
                  if (_Src_00 != (undefined **)0x0) {
                    FUN_18074b280(_Src_00);
                  }
                  local_3430 = (undefined **)((longlong)_Dst_00 + lVar37 * 4);
                  uVar29 = local_34d8;
                  local_3440 = _Dst_00;
                  ppuStack_3438 = ppuVar34;
                }
              }
              lVar10 = local_34d0;
              uVar29 = uVar29 & 0xffffff7f;
              local_34a0 = rglVarString::vftable;
              local_34d8 = uVar29;
              if (local_3498 != (void *)0x0) {
                FUN_18074b280();
              }
              local_3498 = (char *)0x0;
              local_3488 = local_3488 & 0xffffffff00000000;
              local_34a0 = rglString_base::vftable;
              local_34a8 = local_34a8 + 1;
              local_34d0 = lVar10 + 4;
              lVar10 = plVar23[9];
              lVar37 = plVar23[8];
              ppuVar22 = ppuVar34;
              plVar18 = local_3420;
              _Src_00 = _Dst_00;
            } while ((ulonglong)(longlong)local_34a8 < (ulonglong)(lVar10 - lVar37 >> 2));
          }
          pppuVar46 = (undefined ***)(plVar23 + 8);
          uVar40 = (longlong)ppuVar34 - (longlong)_Dst_00 >> 2;
          if ((lVar10 - lVar37 >> 2 != uVar40) && (pppuVar46 != &local_3440)) {
            if ((ulonglong)(plVar23[10] - lVar37 >> 2) < uVar40) {
              if (uVar40 == 0) {
                ppuVar22 = (undefined **)0x0;
              }
              else {
                ppuVar22 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,uVar40 * 4,(char)plVar23[0xb]);
              }
              copy_int_elements(_Dst_00,ppuVar34,ppuVar22);
              if (*pppuVar46 != (undefined **)0x0) {
                FUN_18074b280();
              }
              *pppuVar46 = ppuVar22;
              lVar10 = (longlong)ppuVar22 + uVar40 * 4;
              plVar23[10] = lVar10;
            }
            else {
              uVar42 = lVar10 - lVar37 >> 2;
              if (uVar42 < uVar40) {
                puVar1 = (undefined4 *)((longlong)_Dst_00 + uVar42 * 4);
                copy_int_elements(_Dst_00,puVar1);
                lVar10 = copy_int_elements(puVar1,ppuVar34,plVar23[9]);
              }
              else {
                lVar10 = copy_int_elements(_Dst_00,ppuVar34);
              }
            }
            plVar23[9] = lVar10;
          }
          uVar29 = local_34d8;
          if ((1 < uVar40) &&
             (((int)plVar23[6] != 0x12 ||
              (iVar47 = strcmp((char *)plVar23[5],"temp_mission_scene"), uVar29 = local_34d8,
              iVar47 != 0)))) {
            iVar47 = *(int *)((longlong)_Dst_00 + (uVar40 - 1) * 4);
            lVar10 = *local_3338;
            local_3248 = rglConstString<64>::vftable;
            local_3240 = local_3230;
            local_3230[0] = '\0';
            local_3238 = 8;
            strcpy_s(local_3230,0x40,"NavalDLC");
            uVar29 = local_34d8 | 1;
            local_34d8 = uVar29;
            FUN_180724eb0((longlong)iVar47 * 0x20 + lVar10,&local_3248,1);
          }
          if ((uVar29 & 1) != 0) {
            uVar29 = uVar29 & 0xfffffffe;
            local_3248 = rglString_base::vftable;
            local_34d8 = uVar29;
          }
          if (_Dst_00 != (undefined **)0x0) {
            FUN_18074b280(_Dst_00);
          }
        }
        plVar23 = (longlong *)FUN_180772760();
      } while (plVar23 != plVar18);
    }
  }
  return;
}




/* module_manager_ctor @ 0x180164ca0 */

undefined8 * module_manager_ctor(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglConstString<1024>::vftable;
  param_1[5] = param_1 + 7;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x87] = rglString_base::vftable;
  param_1[0x88] = 0;
  *(undefined4 *)(param_1 + 0x89) = 0;
  param_1[0x87] = rglConstString<1024>::vftable;
  param_1[0x88] = param_1 + 0x8a;
  *(undefined4 *)(param_1 + 0x89) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  puVar1 = param_1 + 0x10b;
  param_1[0x10e] = 0;
  *(undefined4 *)(param_1 + 0x110) = 3;
  *puVar1 = puVar1;
  param_1[0x10c] = puVar1;
  param_1[0x10d] = 0;
  *(undefined1 *)(param_1 + 0x10e) = 0;
  param_1[0x10f] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  *(undefined4 *)(param_1 + 0x114) = 3;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x118) = 3;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  *(undefined4 *)(param_1 + 0x11c) = 3;
  puVar1 = param_1 + 0x11d;
  param_1[0x120] = 0;
  *(undefined4 *)(param_1 + 0x122) = 3;
  *puVar1 = puVar1;
  param_1[0x11e] = puVar1;
  param_1[0x11f] = 0;
  *(undefined1 *)(param_1 + 0x120) = 0;
  param_1[0x121] = 0;
  param_1[0x123] = rglString_base::vftable;
  param_1[0x124] = 0;
  *(undefined4 *)(param_1 + 0x125) = 0;
  param_1[0x123] = rglVarString::vftable;
  param_1[0x126] = 0;
  param_1[0x124] = 0;
  *(undefined4 *)(param_1 + 0x125) = 0;
  puVar1 = param_1 + 0x128;
  param_1[299] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 3;
  *puVar1 = puVar1;
  param_1[0x129] = puVar1;
  param_1[0x12a] = 0;
  *(undefined1 *)(param_1 + 299) = 0;
  param_1[300] = 0;
  puVar1 = param_1 + 0x12e;
  param_1[0x131] = 0;
  *(undefined4 *)(param_1 + 0x133) = 3;
  *puVar1 = puVar1;
  param_1[0x12f] = puVar1;
  param_1[0x130] = 0;
  *(undefined1 *)(param_1 + 0x131) = 0;
  param_1[0x132] = 0;
  puVar1 = param_1 + 0x134;
  param_1[0x137] = 0;
  *(undefined4 *)(param_1 + 0x139) = 3;
  *puVar1 = puVar1;
  param_1[0x135] = puVar1;
  param_1[0x136] = 0;
  *(undefined1 *)(param_1 + 0x137) = 0;
  param_1[0x138] = 0;
  *(undefined1 *)(param_1 + 0x10a) = 0;
  *(undefined4 *)(param_1 + 0x127) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x93c) = 0;
  return param_1;
}




/* module_find_index_by_name @ 0x180164ea0 */

ulonglong module_find_index_by_name(longlong *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined2 *puVar10;
  undefined1 *_Src;
  byte *pbVar11;
  ulonglong uVar12;
  char *pcVar13;
  longlong lVar14;
  uint uVar15;
  size_t _Size;
  char *pcVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong local_res18;
  byte *local_e0;
  undefined **local_c0;
  byte *local_b8;
  uint local_b0;
  ulonglong local_a8;
  undefined **local_a0;
  char *local_98;
  int local_90;
  ulonglong local_88;
  undefined **local_80;
  undefined2 *local_78;
  undefined4 local_70;
  ulonglong local_68;
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  ulonglong local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  FUN_180722e70(&local_c0);
  local_a0 = rglVarString::vftable;
  local_88 = 0;
  local_98 = (char *)0x0;
  local_90 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_98 = pcVar9;
  uVar3 = FUN_18074b310(pcVar9);
  local_88 = CONCAT44(local_88._4_4_,uVar3);
  *(undefined8 *)pcVar9 = s__Modules__180ae54d0._0_8_;
  *(undefined2 *)(pcVar9 + 8) = s__Modules__180ae54d0._8_2_;
  local_90 = 9;
  iVar4 = FUN_180724340(&local_c0,&local_a0);
  iVar18 = 0;
  if ((iVar4 < 0) && (param_1[1] - *param_1 >> 5 != 0)) {
    local_res18 = 0;
    do {
      local_80 = rglVarString::vftable;
      local_68 = 0;
      local_78 = (undefined2 *)0x0;
      local_70 = 0;
      puVar10 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar10 = 0;
      local_78 = puVar10;
      uVar3 = FUN_18074b310(puVar10);
      local_68 = CONCAT44(local_68._4_4_,uVar3);
      *puVar10 = DAT_180ae0560;
      local_70 = 1;
      lVar14 = local_res18 + *param_1;
      pcVar9 = (char *)0x0;
      uVar7 = 0;
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (undefined1 *)0x0;
      local_50 = 0;
      _Src = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *_Src = 0;
      local_58 = _Src;
      uVar5 = FUN_18074b310(_Src);
      *_Src = *(undefined1 *)puVar10;
      _Size = 1;
      local_50 = 1;
      _Src[1] = 0;
      local_48 = (ulonglong)uVar5;
      iVar4 = *(int *)(lVar14 + 0x10);
      if (0 < iVar4) {
        uVar15 = iVar4 + 1;
        _Size = (size_t)uVar15;
        if ((uVar15 != 0) && (uVar5 < iVar4 + 2U)) {
          _Src = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Src,iVar4 + 2U,0x10,0x13);
          local_58 = _Src;
          uVar3 = FUN_18074b310(_Src);
          local_48 = CONCAT44(local_48._4_4_,uVar3);
          iVar4 = *(int *)(lVar14 + 0x10);
        }
        memcpy(_Src + 1,*(void **)(lVar14 + 8),(longlong)(iVar4 + 1));
        local_50 = uVar15;
      }
      iVar4 = (int)_Size;
      uVar5 = 0;
      if (_Src == (undefined1 *)0x0) {
LAB_180165119:
        uVar7 = uVar5;
        if (iVar4 != 0) {
          memcpy(pcVar9,_Src,_Size);
        }
      }
      else if (iVar4 != 0) {
        iVar6 = iVar4 + 1;
        if (iVar6 < 0x10) {
          iVar6 = 0x10;
        }
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
        *pcVar9 = '\0';
        uVar5 = FUN_18074b310(pcVar9);
        goto LAB_180165119;
      }
      if (pcVar9 != (char *)0x0) {
        pcVar9[_Size] = '\0';
      }
      iVar6 = iVar4 + 1;
      if (iVar6 != 0) {
        uVar5 = iVar4 + 2;
        if (pcVar9 == (char *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *pcVar9 = '\0';
        }
        else {
          if (uVar5 <= uVar7) goto LAB_1801651af;
          pcVar9 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar9,uVar5,0x10,0x13);
        }
        uVar7 = FUN_18074b310(pcVar9);
      }
LAB_1801651af:
      *(undefined2 *)(pcVar9 + _Size) = DAT_180ae0560;
      if (local_98 != (char *)0x0) {
        FUN_18074b280();
      }
      local_88 = (ulonglong)uVar7;
      local_60 = rglVarString::vftable;
      local_98 = pcVar9;
      local_90 = iVar6;
      if (_Src != (undefined1 *)0x0) {
        FUN_18074b280(_Src);
      }
      local_58 = (undefined1 *)0x0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      local_80 = rglVarString::vftable;
      FUN_18074b280(local_78);
      local_78 = (undefined2 *)0x0;
      local_68 = local_68 & 0xffffffff00000000;
      local_80 = rglString_base::vftable;
      iVar4 = FUN_180724340(&local_c0);
      if (-1 < iVar4) {
        uVar5 = iVar6 + iVar4;
        if (iVar6 + iVar4 < 0) {
          uVar5 = local_b0;
        }
        uVar17 = 0;
        uVar15 = 0;
        local_e0 = (byte *)0x0;
        uVar7 = local_b0;
        if ((int)uVar5 < (int)local_b0) {
          uVar7 = uVar5;
        }
        uVar19 = uVar17;
        if (uVar7 != 0xffffffff) {
          iVar4 = uVar7 + 2;
          if (iVar4 < 0x10) {
            iVar4 = 0x10;
          }
          local_e0 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
          *local_e0 = 0;
          uVar19 = FUN_18074b310(local_e0);
        }
        uVar12 = 0;
        uVar7 = (uint)uVar19;
        uVar21 = uVar12;
        uVar20 = uVar12;
        if ((int)uVar5 < 1) goto LAB_1801654ef;
        goto LAB_180165445;
      }
      iVar18 = iVar18 + 1;
      local_res18 = local_res18 + 0x20;
    } while ((ulonglong)(longlong)iVar18 < (ulonglong)(param_1[1] - *param_1 >> 5));
  }
  lVar14 = get_game_directory_paths(&local_80,&local_c0);
  if (local_b8 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_b0 = *(uint *)(lVar14 + 0x10);
  local_b8 = *(byte **)(lVar14 + 8);
  local_a8 = *(ulonglong *)(lVar14 + 0x18);
  *(undefined4 *)(lVar14 + 0x10) = 0;
  *(undefined8 *)(lVar14 + 8) = 0;
  *(undefined8 *)(lVar14 + 0x18) = 0;
  local_80 = rglVarString::vftable;
  if (local_78 != (undefined2 *)0x0) {
    FUN_18074b280();
  }
  local_78 = (undefined2 *)0x0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  goto LAB_18016532c;
LAB_180165445:
  do {
    uVar7 = (uint)uVar19;
    uVar15 = (uint)uVar17;
    if (local_b0 <= (uint)uVar21) break;
    bVar2 = *(byte *)(uVar20 + (longlong)local_b8);
    iVar4 = (int)uVar12;
    uVar15 = iVar4 + 1;
    uVar12 = (ulonglong)uVar15;
    if (uVar15 != 0) {
      uVar8 = iVar4 + 2;
      if (local_e0 == (byte *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        local_e0 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *local_e0 = 0;
      }
      else {
        if (uVar8 <= uVar7) goto LAB_1801654bd;
        local_e0 = (byte *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar8,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_e0);
      uVar19 = (ulonglong)uVar7;
    }
LAB_1801654bd:
    uVar7 = (uint)uVar19;
    local_e0[uVar17] = bVar2;
    local_e0[uVar12] = 0;
    uVar17 = (ulonglong)uVar15;
    uVar21 = (ulonglong)((uint)uVar21 + 1);
    uVar20 = uVar20 + 1;
  } while ((longlong)uVar20 < (longlong)(int)uVar5);
LAB_1801654ef:
  if (local_b8 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_a8 = (ulonglong)uVar7;
  local_b8 = local_e0;
  local_b0 = uVar15;
LAB_18016532c:
  uVar17 = 0;
  uVar19 = (ulonglong)local_b0;
  if (0 < (int)local_b0) {
    if ((local_b8[(int)(local_b0 - 1)] == (byte)DAT_180ae0560) &&
       (local_b8[(longlong)(int)(local_b0 - 1) + 1] == DAT_180ae0560._1_1_)) goto LAB_18016559f;
  }
  uVar5 = local_b0 + 1;
  if (uVar5 != 0) {
    uVar7 = local_b0 + 2;
    if (local_b8 == (byte *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_b8 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,
                                       CONCAT71((uint7)(uint3)(local_b0 >> 8),0x13));
      *local_b8 = 0;
    }
    else {
      if (uVar7 <= (uint)local_a8) goto LAB_180165585;
      local_b8 = (byte *)crash_handle_exception(DAT_180d9d9a8,local_b8,uVar7,0x10,0x13);
    }
    uVar3 = FUN_18074b310(local_b8);
    uVar19 = (ulonglong)local_b0;
    local_a8 = CONCAT44(local_a8._4_4_,uVar3);
  }
LAB_180165585:
  *(undefined2 *)(local_b8 + uVar19) = DAT_180ae0560;
  uVar19 = (ulonglong)uVar5;
  local_b0 = uVar5;
LAB_18016559f:
  uVar21 = uVar17;
  uVar20 = uVar17;
  if ((int)uVar19 != 0) {
    do {
      bVar2 = local_b8[uVar20];
      if ((byte)(bVar2 + 0xbf) < 0x1a) {
        local_b8[uVar20] = bVar2 + 0x20;
        uVar19 = (ulonglong)local_b0;
      }
      uVar5 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar5;
      uVar20 = uVar20 + 1;
    } while (uVar5 < (uint)uVar19);
  }
  iVar4 = (int)(param_1[0x112] - param_1[0x111] >> 5);
  uVar19 = uVar17;
  uVar21 = uVar17;
  if (0 < iVar4) {
    do {
      pcVar16 = (char *)0x0;
      lVar14 = param_1[0x111] + uVar21;
      pcVar9 = pcVar16;
      if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180165753:
        if ((*(longlong *)(lVar14 + 8) != 0) && (pcVar16 = (char *)0x0, pcVar9 != (char *)0x0)) {
          *pcVar9 = '\0';
        }
      }
      else {
        iVar18 = *(int *)(lVar14 + 0x10) + 1;
        if (iVar18 < 0x10) {
          iVar18 = 0x10;
        }
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar18,0x13);
        *pcVar9 = '\0';
        if (*(int *)(lVar14 + 0x10) == 0) goto LAB_180165753;
        memcpy(pcVar9,*(void **)(lVar14 + 8),(ulonglong)(*(int *)(lVar14 + 0x10) + 1));
        pcVar16 = (char *)(ulonglong)*(uint *)(lVar14 + 0x10);
      }
      uVar5 = (uint)pcVar16;
      pcVar13 = pcVar9;
      if (uVar5 != 0) {
        do {
          if ((byte)(*pcVar13 + 0xbfU) < 0x1a) {
            *pcVar13 = *pcVar13 + ' ';
          }
          pcVar16 = pcVar16 + -1;
          pcVar13 = pcVar13 + 1;
        } while (pcVar16 != (char *)0x0);
      }
      if (local_b0 == uVar5) {
        if (local_b0 != 0) {
          pbVar11 = local_b8;
          do {
            pbVar1 = pbVar11 + ((longlong)pcVar9 - (longlong)local_b8);
            uVar5 = (uint)*pbVar11 - (uint)*pbVar1;
            if (uVar5 != 0) break;
            pbVar11 = pbVar11 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801657be:
        if (uVar5 == 0) {
          if (pcVar9 != (char *)0x0) {
            FUN_18074b280(pcVar9);
          }
          goto LAB_18016583e;
        }
      }
      else if (local_b0 == 0) goto LAB_1801657be;
      if (pcVar9 != (char *)0x0) {
        FUN_18074b280(pcVar9);
      }
      uVar17 = (ulonglong)((int)uVar17 + 1);
      uVar19 = uVar19 + 1;
      uVar21 = uVar21 + 0x20;
    } while ((longlong)uVar19 < (longlong)iVar4);
  }
  uVar17 = 0xffffffff;
LAB_18016583e:
  local_a0 = rglVarString::vftable;
  if (local_98 != (char *)0x0) {
    FUN_18074b280();
  }
  local_98 = (char *)0x0;
  local_88 = local_88 & 0xffffffff00000000;
  local_a0 = rglString_base::vftable;
  local_c0 = rglVarString::vftable;
  if (local_b8 != (byte *)0x0) {
    FUN_18074b280();
  }
  return uVar17;
}




/* module_map_find_index @ 0x1801658a0 */

undefined4 module_map_find_index(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  undefined4 uVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar5;
  undefined1 local_res8 [8];
  undefined8 *local_res10;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar5 = uVar4;
  if (*(int *)(param_2 + 2) != 0) {
    do {
      param_4 = param_2[1];
      if ((byte)(*(char *)(param_4 + uVar5) + 0xbfU) < 0x1a) {
        *(char *)(param_4 + uVar5) = *(char *)(param_4 + uVar5) + ' ';
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      uVar5 = uVar5 + 1;
    } while (uVar3 < *(uint *)(param_2 + 2));
  }
  local_res10 = param_2;
  plVar2 = (longlong *)tree_map_find_by_string(param_1 + 0x8e8,local_res8,param_2,param_4,0xfffffffffffffffe);
  if (*plVar2 == param_1 + 0x8e8) {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*plVar2 + 0x40);
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  *param_2 = rglString_base::vftable;
  return uVar1;
}




/* util_resolve_base_path @ 0x180165980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * util_resolve_base_path(longlong param_1,undefined8 *param_2,longlong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  longlong lVar8;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined1 *_Src;
  char *pcVar13;
  undefined1 auStack_138 [32];
  undefined1 local_118;
  undefined4 local_108;
  undefined **local_100;
  undefined2 *local_f8;
  int local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  longlong local_d8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined ***local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [16];
  ulonglong local_40;
  longlong lVar9;
  
  local_80 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_108 = 0;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  local_f8 = (undefined2 *)0x0;
  local_f0 = 0;
  local_78 = param_2;
  puVar7 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar7 = 0;
  local_f8 = puVar7;
  uVar5 = FUN_18074b310(puVar7);
  *puVar7 = DAT_180ae0560;
  local_f0 = 1;
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(param_3 + 8);
  }
  lVar8 = -1;
  do {
    lVar9 = lVar8;
    lVar8 = lVar9 + 1;
  } while (_Src[lVar8] != '\0');
  local_e8._0_4_ = uVar5;
  if (0 < (int)lVar8) {
    iVar6 = (int)lVar9;
    iVar12 = iVar6 + 2;
    if ((iVar12 != 0) && (uVar1 = iVar6 + 3, uVar5 < uVar1)) {
      local_118 = 0x13;
      puVar7 = (undefined2 *)crash_handle_exception(DAT_180d9d9a8,puVar7,uVar1,0x10);
      local_f8 = puVar7;
      local_e8._0_4_ = FUN_18074b310(puVar7);
    }
    memcpy((undefined1 *)((longlong)puVar7 + 1),_Src,(longlong)iVar12);
    local_f0 = iVar12;
  }
  local_70 = &local_e0;
  uVar10 = get_modules_path(&local_e0,&local_100);
  iVar6 = module_map_find_index(param_1,uVar10);
  if (*(char *)((longlong)iVar6 + *(longlong *)(param_1 + 0x8c8)) == '\0') {
    FUN_180722d50(param_2,param_3);
    local_108 = 1;
    local_100 = rglVarString::vftable;
    if (local_f8 != (undefined2 *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    local_68 = rglConstString<16>::vftable;
    local_60 = local_50;
    local_50[0] = '\0';
    local_58 = 6;
    strcpy_s(local_50,0x10,"$BASE/");
    local_108 = 2;
    pcVar13 = "";
    if (local_60 != (char *)0x0) {
      pcVar13 = local_60;
    }
    uVar10 = FUN_180722ca0(&local_e0,pcVar13);
    uVar11 = FUN_1807250f0(&local_100,&local_a0,1,local_f0);
    lVar8 = FUN_180723070(uVar10,&local_c0,uVar11);
    if (local_f8 != (undefined2 *)0x0) {
      FUN_18074b280();
    }
    uVar2 = *(undefined4 *)(lVar8 + 0x10);
    uVar10 = *(undefined8 *)(lVar8 + 8);
    uVar3 = *(undefined4 *)(lVar8 + 0x1c);
    uVar4 = *(undefined4 *)(lVar8 + 0x18);
    local_e8 = *(undefined8 *)(lVar8 + 0x18);
    *(undefined4 *)(lVar8 + 0x10) = 0;
    *(undefined8 *)(lVar8 + 8) = 0;
    *(undefined8 *)(lVar8 + 0x18) = 0;
    local_c0 = rglVarString::vftable;
    local_f8 = (undefined2 *)uVar10;
    local_f0 = uVar2;
    if (local_b8 != 0) {
      FUN_18074b280();
    }
    local_b8 = 0;
    local_a8 = 0;
    local_c0 = rglString_base::vftable;
    local_a0 = rglVarString::vftable;
    if (local_98 != 0) {
      FUN_18074b280();
    }
    local_98 = 0;
    local_88 = 0;
    local_a0 = rglString_base::vftable;
    local_e0 = rglVarString::vftable;
    if (local_d8 != 0) {
      FUN_18074b280();
    }
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = uVar2;
    param_2[1] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined4 *)(param_2 + 3) = uVar4;
  }
  return param_2;
}




/* string_map_find_value @ 0x180165d20 */

undefined4 string_map_find_value(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  puVar1 = (undefined8 *)(param_1 + 0x858);
  if (*(undefined8 **)(param_1 + 0x868) != (undefined8 *)0x0) {
    puVar4 = puVar1;
    puVar8 = *(undefined8 **)(param_1 + 0x868);
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        puVar9 = (undefined8 *)puVar8[1];
        bVar3 = false;
      }
      else {
        if (*(int *)(puVar8 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar5 = *(byte **)(param_2 + 8);
          lVar10 = puVar8[5] - (longlong)pbVar5;
          do {
            uVar6 = (uint)pbVar5[lVar10];
            iVar7 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar3 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar9 = (undefined8 *)puVar8[1];
            goto LAB_180165d9c;
          }
        }
        puVar9 = (undefined8 *)*puVar8;
      }
LAB_180165d9c:
      if (bVar3) {
        puVar8 = puVar4;
      }
      puVar4 = puVar8;
      puVar8 = puVar9;
    } while (puVar9 != (undefined8 *)0x0);
    if (puVar4 != puVar1) {
      if (*(int *)(puVar4 + 6) == 0) goto LAB_180165ded;
      if (*(int *)(param_2 + 0x10) != 0) {
        pbVar5 = (byte *)puVar4[5];
        lVar10 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
        do {
          bVar2 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar10];
          if (bVar2 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar2 - uVar6) < 1) goto LAB_180165ded;
      }
    }
  }
  puVar4 = puVar1;
LAB_180165ded:
  if (puVar4 == puVar1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(puVar4[9] + -4);
}




/* FUN_180165e20 @ 0x180165e20 */

longlong * FUN_180165e20(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  char local_res8;
  undefined7 uStackX_9;
  
  plVar5 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        plVar8 = (longlong *)plVar4[1];
        bVar2 = false;
      }
      else {
        if ((int)plVar4[6] == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          param_4 = plVar4[5] - (longlong)pbVar3;
          do {
            uVar6 = (uint)pbVar3[param_4];
            iVar7 = *pbVar3 - uVar6;
            if (*pbVar3 != uVar6) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar7;
          if (iVar7 < 1) {
            plVar8 = (longlong *)plVar4[1];
            goto LAB_180165e97;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_180165e97:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_180165ed8:
      return plVar5 + 8;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)plVar5[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar6 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar6) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180165ed8;
    }
  }
  plVar4 = (longlong *)*param_1;
  if ((plVar5 == plVar4) || (plVar5 == param_1)) {
    if ((param_1[4] == 0) || (*(int *)(param_2 + 0x10) == 0)) goto LAB_180165fbf;
    plVar5 = plVar4;
    if ((int)plVar4[6] != 0) {
      pbVar3 = *(byte **)(param_2 + 8);
      param_4 = plVar4[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar6 = (uint)pbVar3[param_4];
        if (bVar1 != uVar6) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180165fbf;
    }
LAB_180165fb7:
    param_4 = param_4 & 0xffffffffffffff00;
LAB_180165fba:
    if (plVar5 == (longlong *)0x0) goto LAB_180165fbf;
  }
  else {
    plVar4 = (longlong *)FUN_180772760(plVar5);
    if (*(int *)(param_2 + 0x10) != 0) {
      if ((int)plVar5[6] != 0) {
        pbVar3 = *(byte **)(param_2 + 8);
        lVar9 = plVar5[5] - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[lVar9];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180165fbf;
      }
      if ((int)plVar4[6] != 0) {
        pbVar3 = (byte *)plVar4[5];
        param_4 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[param_4];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          if (*plVar5 == 0) goto LAB_180165fb7;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_180165fba;
        }
      }
    }
LAB_180165fbf:
    plVar5 = (longlong *)string_map_find_node(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180165ff3;
    param_4 = 0;
  }
  FUN_180166080(param_1,&local_res8,plVar5,param_4,param_2);
  plVar5 = (longlong *)CONCAT71(uStackX_9,local_res8);
LAB_180165ff3:
  return plVar5 + 8;
}




/* string_map_clear @ 0x180166010 */

void string_map_clear(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_recursive(param_1,*puVar2);
    puVar1 = (undefined8 *)puVar2[1];
    varstring_pair_dtor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  return;
}




/* FUN_180166080 @ 0x180166080 */

longlong *
FUN_180166080(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  if (((char)param_4 != '\0') || (param_3 == param_1)) goto LAB_180166102;
  if (*(int *)(param_3 + 0x30) != 0) {
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_180166102;
    pbVar2 = *(byte **)(param_3 + 0x28);
    lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
    do {
      bVar1 = *pbVar2;
      uVar3 = (uint)pbVar2[lVar4];
      if (bVar1 != uVar3) break;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != 0);
    if (0 < (int)(bVar1 - uVar3)) goto LAB_180166102;
  }
  uVar5 = 1;
LAB_180166102:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0x40) = rglString_base::vftable;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined4 *)(lVar4 + 0x50) = 0;
  *(undefined8 *)(lVar4 + 0x40) = rglVarString::vftable;
  *(undefined8 *)(lVar4 + 0x58) = 0;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined4 *)(lVar4 + 0x50) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




/* atmosphere_load_assets @ 0x1801661a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * atmosphere_load_assets(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong local_res10;
  
  *param_1 = rglXMLObject::vftable;
  *param_1 = rglAtmosphere::vftable;
  puVar1 = param_1 + 1;
  *puVar1 = rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *puVar1 = rglVarString::vftable;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  plVar6 = param_1 + 9;
  *plVar6 = (longlong)rglString_base::vftable;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *plVar6 = (longlong)rglVarString::vftable;
  param_1[0xc] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xd] = 0;
  plVar2 = param_1 + 0xe;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0x11] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  plVar5 = param_1 + 0x26;
  *plVar5 = (longlong)rglString_base::vftable;
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *plVar5 = (longlong)rglVarString::vftable;
  param_1[0x29] = 0;
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  param_1[0x2a] = 0;
  plVar3 = param_1 + 0x2b;
  *plVar3 = (longlong)rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  *plVar3 = (longlong)rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = 0;
  plVar4 = param_1 + 0x31;
  *plVar4 = (longlong)rglString_base::vftable;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *plVar4 = (longlong)rglVarString::vftable;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = rglString_base::vftable;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  param_1[0x4c] = rglVarString::vftable;
  param_1[0x4f] = 0;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  param_1[0x50] = 0;
  *(undefined8 *)((longlong)param_1 + 0x324) = 0;
  param_1[0x66] = rglString_base::vftable;
  param_1[0x67] = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  param_1[0x66] = rglVarString::vftable;
  param_1[0x69] = 0;
  param_1[0x67] = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x23) = 0x3dcccccd;
  uVar11 = _UNK_180b28758;
  *(undefined8 *)((longlong)param_1 + 0xc4) = _DAT_180b28750;
  *(undefined8 *)((longlong)param_1 + 0xcc) = uVar11;
  *(undefined4 *)(param_1 + 0x16) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x3b) = 0x3e3851ec;
  uVar9 = _UNK_180b2862c;
  uVar8 = _UNK_180b28628;
  uVar7 = _UNK_180b28624;
  *(undefined4 *)((longlong)param_1 + 0xe4) = _DAT_180b28620;
  *(undefined4 *)(param_1 + 0x1d) = uVar7;
  *(undefined4 *)((longlong)param_1 + 0xec) = uVar8;
  *(undefined4 *)(param_1 + 0x1e) = uVar9;
  uVar11 = FUN_180724280();
  FUN_180722f70(puVar1,uVar11);
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined2 *)(param_1 + 0x61) = 0;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x17) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x59) = 0x40a00000;
  *(undefined4 *)((longlong)param_1 + 0x2cc) = 0x40400000;
  *(undefined4 *)(param_1 + 0x18) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x13) = 0x3f000000;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0x3f000000;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x37) = 0x3f800000;
  uVar10 = _UNK_180b28758;
  uVar11 = _DAT_180b28750;
  param_1[0x38] = _DAT_180b28750;
  param_1[0x39] = uVar10;
  *(undefined4 *)((longlong)param_1 + 0x1bc) = 0x40400000;
  *(undefined1 *)((longlong)param_1 + 0x31c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = uVar11;
  *(undefined8 *)((longlong)param_1 + 0xdc) = uVar10;
  uVar9 = _UNK_180b2863c;
  uVar8 = _UNK_180b28638;
  uVar7 = _UNK_180b28634;
  *(undefined4 *)((longlong)param_1 + 0xf4) = _DAT_180b28630;
  *(undefined4 *)(param_1 + 0x1f) = uVar7;
  *(undefined4 *)((longlong)param_1 + 0xfc) = uVar8;
  *(undefined4 *)(param_1 + 0x20) = uVar9;
  uVar9 = _UNK_180b2870c;
  uVar8 = _UNK_180b28708;
  uVar7 = _UNK_180b28704;
  *(undefined4 *)((longlong)param_1 + 0x104) = _DAT_180b28700;
  *(undefined4 *)(param_1 + 0x21) = uVar7;
  *(undefined4 *)((longlong)param_1 + 0x10c) = uVar8;
  *(undefined4 *)(param_1 + 0x22) = uVar9;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0x3f000000;
  param_1[0x24] = 0x3f800000;
  param_1[0x25] = 0;
  (**(code **)(*plVar5 + 0x10))(plVar5,"color_grade");
  plVar5 = (longlong *)param_1[0x2a];
  param_1[0x2a] = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  (**(code **)(*plVar3 + 0x10))(plVar3,"color_grade");
  plVar5 = (longlong *)param_1[0x2f];
  param_1[0x2f] = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  (**(code **)(*plVar4 + 0x10))(plVar4,"default_cubemap");
  plVar5 = (longlong *)param_1[0x35];
  param_1[0x35] = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  (**(code **)(*plVar6 + 0x10))(plVar6,"sky_background_3");
  plVar6 = (longlong *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  (**(code **)(*plVar2 + 0x10))(plVar2,"sun_quad");
  plVar6 = (longlong *)param_1[0x12];
  param_1[0x12] = 0;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x3d) = 0x3fa66666;
  *(undefined4 *)((longlong)param_1 + 0x1ec) = 0xc0400000;
  param_1[0x3e] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3f) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x1fc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x204) = 0;
  (**(code **)(param_1[0x47] + 0x10))(param_1 + 0x47,"lens_star");
  plVar6 = (longlong *)param_1[0x4b];
  param_1[0x4b] = 0;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  (**(code **)(param_1[0x4c] + 0x10))(param_1 + 0x4c,"lens_dirt");
  plVar6 = (longlong *)param_1[0x50];
  param_1[0x50] = 0;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x41) = 0x40400000;
  *(undefined4 *)((longlong)param_1 + 0x20c) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x42) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x214) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x43) = 0x3f59999a;
  *(undefined4 *)((longlong)param_1 + 0x21c) = 0x3f266666;
  *(undefined4 *)(param_1 + 0x44) = 0x3fe00000;
  *(undefined4 *)((longlong)param_1 + 0x224) = 0x3f0ccccd;
  *(undefined4 *)(param_1 + 0x45) = 8;
  *(undefined4 *)((longlong)param_1 + 0x22c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x46) = 0x10;
  *(undefined4 *)((longlong)param_1 + 0x234) = 0x41000000;
  *(undefined4 *)(param_1 + 0x53) = 0x41100000;
  *(undefined4 *)(param_1 + 0x51) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x28c) = 0x3f333333;
  *(undefined4 *)((longlong)param_1 + 0x294) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x52) = 0x3f400000;
  uVar9 = _UNK_180b2874c;
  uVar8 = _UNK_180b28748;
  uVar7 = _UNK_180b28744;
  *(undefined4 *)((longlong)param_1 + 0x29c) = _DAT_180b28740;
  *(undefined4 *)(param_1 + 0x54) = uVar7;
  *(undefined4 *)((longlong)param_1 + 0x2a4) = uVar8;
  *(undefined4 *)(param_1 + 0x55) = uVar9;
  *(undefined4 *)((longlong)param_1 + 0x2ac) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x56) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x2b4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x57) = 0x3dcccccd;
  *(undefined4 *)((longlong)param_1 + 700) = 0x3f0ccccd;
  *(undefined4 *)(param_1 + 0x58) = 0x3e851eb8;
  *(undefined4 *)((longlong)param_1 + 0x2c4) = 0x3efae148;
  *(undefined4 *)(param_1 + 0x3a) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 0x3f6147ae;
  *(undefined4 *)(param_1 + 0x5a) = 0x447a0000;
  *(undefined4 *)((longlong)param_1 + 0x2d4) = 0x447a0000;
  param_1[0x5b] = 0x44610000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x5d] = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0x41400000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  uVar11 = FUN_180724280();
  FUN_180722f70(param_1 + 0x66,uVar11);
  *(undefined4 *)(param_1 + 0x3c) = 0x3f59999a;
  *(undefined4 *)((longlong)param_1 + 0x1e4) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2f4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x2fc) = 0x42c80000;
  param_1[0x60] = 0x3f800000;
  *(undefined4 *)(param_1 + 100) = 0x40000000;
  local_res10 = (ulonglong)DAT_180b26924;
  *(ulonglong *)((longlong)param_1 + 0x324) = local_res10;
  *(undefined8 *)((longlong)param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  return param_1;
}




/* atmosphere_scalar_deleting_dtor @ 0x180166840 */

void * atmosphere_scalar_deleting_dtor(void *param_1,ulonglong param_2)

{
  atmosphere_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* atmosphere_destructor @ 0x180166880 */

void atmosphere_destructor(undefined8 *param_1)

{
  *param_1 = rglAtmosphere::vftable;
  if (DAT_180d9d98c == '\0') {
    atmosphere_restore_textures();
  }
  param_1[0x66] = rglVarString::vftable;
  if (param_1[0x67] != 0) {
    FUN_18074b280();
  }
  param_1[0x67] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x66] = rglString_base::vftable;
  if ((longlong *)param_1[0x50] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x50] + 0x38))();
  }
  param_1[0x4c] = rglVarString::vftable;
  if (param_1[0x4d] != 0) {
    FUN_18074b280();
  }
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  param_1[0x4c] = rglString_base::vftable;
  if ((longlong *)param_1[0x4b] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x4b] + 0x38))();
  }
  param_1[0x47] = rglVarString::vftable;
  if (param_1[0x48] != 0) {
    FUN_18074b280();
  }
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  param_1[0x47] = rglString_base::vftable;
  if ((longlong *)param_1[0x36] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x36] + 0x38))();
  }
  if ((longlong *)param_1[0x35] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x35] + 0x38))();
  }
  param_1[0x31] = rglVarString::vftable;
  if (param_1[0x32] != 0) {
    FUN_18074b280();
  }
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x31] = rglString_base::vftable;
  if ((longlong *)param_1[0x2f] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2f] + 0x38))();
  }
  param_1[0x2b] = rglVarString::vftable;
  if (param_1[0x2c] != 0) {
    FUN_18074b280();
  }
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  param_1[0x2b] = rglString_base::vftable;
  if ((longlong *)param_1[0x2a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2a] + 0x38))();
  }
  param_1[0x26] = rglVarString::vftable;
  if (param_1[0x27] != 0) {
    FUN_18074b280();
  }
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x26] = rglString_base::vftable;
  if ((longlong *)param_1[0x12] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x12] + 0x38))();
  }
  param_1[0xe] = rglVarString::vftable;
  if (param_1[0xf] != 0) {
    FUN_18074b280();
  }
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0xe] = rglString_base::vftable;
  if ((longlong *)param_1[0xd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd] + 0x38))();
  }
  param_1[9] = rglVarString::vftable;
  if (param_1[10] != 0) {
    FUN_18074b280();
  }
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[9] = rglString_base::vftable;
  param_1[1] = rglVarString::vftable;
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = rglString_base::vftable;
  *param_1 = rglXMLObject::vftable;
  return;
}




/* atmosphere_restore_textures @ 0x180166ae0 */

void atmosphere_restore_textures(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res8 = *(longlong **)(param_1 + 0x90);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  if ((local_res8 != (longlong *)0x0) && ((*(uint *)(local_res8 + 0x65) & 0x20000000) == 0)) {
    FUN_180277ed0(local_res8,0,param_3,param_4,uVar1);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = *(longlong **)(param_1 + 0x68);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  if ((local_res8 != (longlong *)0x0) && ((*(uint *)(local_res8 + 0x65) & 0x20000000) == 0)) {
    FUN_180277ed0(local_res8,0,param_3,param_4,uVar1);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = *(longlong **)(param_1 + 0x1a8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  if ((local_res8 != (longlong *)0x0) && ((*(uint *)(local_res8 + 0x65) & 0x20000000) == 0)) {
    FUN_180277ed0(local_res8,0);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = *(longlong **)(param_1 + 0x1b0);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  if ((local_res8 != (longlong *)0x0) && ((*(uint *)(local_res8 + 0x65) & 0x20000000) == 0)) {
    FUN_180277ed0(local_res8,0);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = *(longlong **)(param_1 + 600);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  if ((local_res8 != (longlong *)0x0) && ((*(uint *)(local_res8 + 0x65) & 0x20000000) == 0)) {
    FUN_180277ed0(local_res8,0);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = *(longlong **)(param_1 + 0x280);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  if ((local_res8 != (longlong *)0x0) && ((*(uint *)(local_res8 + 0x65) & 0x20000000) == 0)) {
    FUN_180277ed0(local_res8,0);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* atmosphere_parse_values @ 0x180166cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atmosphere_parse_values(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  longlong lVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  undefined1 auStack_178 [32];
  undefined **local_158;
  char *local_150;
  int local_148;
  undefined8 local_140;
  undefined4 local_138 [2];
  longlong *local_130;
  longlong *local_128;
  longlong *local_120;
  undefined8 local_118;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  undefined1 *local_a0;
  int local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  if (param_2 != 0) {
    local_118 = 0xfffffffffffffffe;
    local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
    pcVar17 = "values";
    do {
      pcVar14 = pcVar17;
      pcVar17 = pcVar14 + 1;
    } while (*pcVar17 != '\0');
    pcVar18 = (char *)0x0;
    for (pcVar17 = *(char **)(param_2 + 0x30); pcVar16 = pcVar18, pcVar17 != (char *)0x0;
        pcVar17 = *(char **)(pcVar17 + 0x58)) {
      pcVar12 = *(char **)pcVar17;
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_180e57a6c;
        pcVar11 = pcVar18;
      }
      else {
        pcVar11 = *(char **)(pcVar17 + 0x10);
      }
      if (pcVar11 == pcVar14 + -0x180ae979f) {
        pcVar11 = pcVar11 + (longlong)pcVar12;
        pcVar16 = pcVar17;
        if (pcVar11 <= pcVar12) break;
        lVar13 = (longlong)"values" - (longlong)pcVar12;
        while (*pcVar12 == pcVar12[lVar13]) {
          pcVar12 = pcVar12 + 1;
          if (pcVar11 <= pcVar12) goto LAB_180166d72;
        }
      }
    }
LAB_180166d72:
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar6 = 0;
    local_150 = (char *)puVar6;
    uVar3 = FUN_18074b310(puVar6);
    *puVar6 = _DAT_180ae5f90;
    *(undefined1 *)(puVar6 + 1) = DAT_180ae5f94;
    local_148 = 4;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(puVar6);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_180166e94:
            puVar15 = &DAT_180e57a6c;
            if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
              puVar15 = (undefined1 *)puVar9[1];
            }
            (**(code **)(*(longlong *)(param_1 + 8) + 0x10))(param_1 + 8,puVar15);
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_180166e94;
          }
        }
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar3 = FUN_18074b310(pcVar17);
    *(undefined8 *)pcVar17 = s_cloud_amount_180ae9790._0_8_;
    *(undefined4 *)(pcVar17 + 8) = s_cloud_amount_180ae9790._8_4_;
    pcVar17[0xc] = s_cloud_amount_180ae9790[0xc];
    local_148 = 0xc;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); pcVar17 = pcVar18, puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_180166fe0:
            pcVar17 = &DAT_180e57a6c;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar17 = (char *)puVar9[1];
            }
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_180166fe0;
          }
        }
      }
      if ((param_1 + 0x11c != 0) && (pcVar17 != (char *)0x0)) {
        sscanf(pcVar17,"%f",param_1 + 0x11c);
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar3 = FUN_18074b310(pcVar17);
    *(undefined8 *)pcVar17 = s_middle_gray_180ae97b8._0_8_;
    *(undefined4 *)(pcVar17 + 8) = s_middle_gray_180ae97b8._8_4_;
    local_148 = 0xb;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); pcVar17 = pcVar18, puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_180167131:
            pcVar17 = &DAT_180e57a6c;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar17 = (char *)puVar9[1];
            }
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_180167131;
          }
        }
      }
      if ((param_1 + 0x1d8 != 0) && (pcVar17 != (char *)0x0)) {
        sscanf(pcVar17,"%f",param_1 + 0x1d8);
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar3 = FUN_18074b310(pcVar17);
    *(undefined8 *)pcVar17 = s_temperature_180ae97a8._0_8_;
    *(undefined4 *)(pcVar17 + 8) = s_temperature_180ae97a8._8_4_;
    local_148 = 0xb;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); pcVar17 = pcVar18, puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_180167281:
            pcVar17 = &DAT_180e57a6c;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar17 = (char *)puVar9[1];
            }
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_180167281;
          }
        }
      }
      if ((param_1 + 0x120 != 0) && (pcVar17 != (char *)0x0)) {
        sscanf(pcVar17,"%f",param_1 + 0x120);
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar3 = FUN_18074b310(pcVar17);
    *(undefined8 *)pcVar17 = s_humidity_180ae97e0._0_8_;
    pcVar17[8] = s_humidity_180ae97e0[8];
    local_148 = 8;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); pcVar17 = pcVar18, puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_1801673d1:
            pcVar17 = &DAT_180e57a6c;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar17 = (char *)puVar9[1];
            }
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_1801673d1;
          }
        }
      }
      if ((param_1 + 0x124 != 0) && (pcVar17 != (char *)0x0)) {
        sscanf(pcVar17,"%f",param_1 + 0x124);
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar4 = FUN_18074b310(pcVar17);
    uVar2 = s_color_grade_name_180ae97c8._12_4_;
    uVar1 = s_color_grade_name_180ae97c8._8_4_;
    uVar3 = s_color_grade_name_180ae97c8._4_4_;
    *(undefined4 *)pcVar17 = s_color_grade_name_180ae97c8._0_4_;
    *(undefined4 *)(pcVar17 + 4) = uVar3;
    *(undefined4 *)(pcVar17 + 8) = uVar1;
    *(undefined4 *)(pcVar17 + 0xc) = uVar2;
    pcVar17[0x10] = s_color_grade_name_180ae97c8[0x10];
    local_148 = 0x10;
    local_140._0_4_ = uVar4;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_180167524:
            puVar15 = &DAT_180e57a6c;
            if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
              puVar15 = (undefined1 *)puVar9[1];
            }
            (**(code **)(*(longlong *)(param_1 + 0x130) + 0x10))(param_1 + 0x130,puVar15);
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_180167524;
          }
        }
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar3 = FUN_18074b310(pcVar17);
    *(undefined8 *)pcVar17 = s_time_of_day_180ae9800._0_8_;
    *(undefined4 *)(pcVar17 + 8) = s_time_of_day_180ae9800._8_4_;
    local_148 = 0xb;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); pcVar17 = pcVar18, puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_180167660:
            pcVar17 = &DAT_180e57a6c;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar17 = (char *)puVar9[1];
            }
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_180167660;
          }
        }
      }
      if ((param_1 + 0x2c != 0) && (pcVar17 != (char *)0x0)) {
        sscanf(pcVar17,"%f",param_1 + 0x2c);
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar3 = FUN_18074b310(pcVar17);
    *(undefined8 *)pcVar17 = s_fall_density_180ae97f0._0_8_;
    *(undefined4 *)(pcVar17 + 8) = s_fall_density_180ae97f0._8_4_;
    pcVar17[0xc] = s_fall_density_180ae97f0[0xc];
    local_148 = 0xc;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); pcVar17 = pcVar18, puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_1801677c1:
            pcVar17 = &DAT_180e57a6c;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar17 = (char *)puVar9[1];
            }
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_1801677c1;
          }
        }
      }
      if ((param_1 + 0x128 != 0) && (pcVar17 != (char *)0x0)) {
        sscanf(pcVar17,"%f",param_1 + 0x128);
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    pcVar17 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar17 = '\0';
    local_150 = pcVar17;
    uVar3 = FUN_18074b310(pcVar17);
    *(undefined8 *)pcVar17 = s_snow_density_180ae9820._0_8_;
    *(undefined4 *)(pcVar17 + 8) = s_snow_density_180ae9820._8_4_;
    pcVar17[0xc] = s_snow_density_180ae9820[0xc];
    local_148 = 0xc;
    local_140._0_4_ = uVar3;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    FUN_18074b280(pcVar17);
    local_150 = (char *)0x0;
    local_140 = (ulonglong)local_140._4_4_ << 0x20;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      pcVar17 = "value";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (puVar9 = *(undefined8 **)(lVar13 + 0x40); pcVar17 = pcVar18, puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[6]) {
        pcVar17 = (char *)*puVar9;
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_180e57a6c;
          pcVar12 = pcVar18;
        }
        else {
          pcVar12 = (char *)puVar9[2];
        }
        if (pcVar12 == pcVar14 + -0x180ae972b) {
          pcVar12 = pcVar12 + (longlong)pcVar17;
          if (pcVar12 <= pcVar17) {
LAB_180167921:
            pcVar17 = &DAT_180e57a6c;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar17 = (char *)puVar9[1];
            }
            break;
          }
          lVar13 = (longlong)"value" - (longlong)pcVar17;
          while (*pcVar17 == pcVar17[lVar13]) {
            pcVar17 = pcVar17 + 1;
            if (pcVar12 <= pcVar17) goto LAB_180167921;
          }
        }
      }
      if ((param_1 + 300 != 0) && (pcVar17 != (char *)0x0)) {
        sscanf(pcVar17,"%f",param_1 + 300);
      }
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,9);
    pcVar17 = local_150;
    *(undefined8 *)local_150 = s_is_indoor_180ae9810._0_8_;
    *(undefined2 *)(local_150 + 8) = s_is_indoor_180ae9810._8_2_;
    local_148 = 9;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      tixml_helper_get_bool_attribute(lVar13,"value",param_1 + 0x308);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x18);
    pcVar17 = local_150;
    uVar2 = s_global_envmap_multiplier_180ae9850._12_4_;
    uVar1 = s_global_envmap_multiplier_180ae9850._8_4_;
    uVar3 = s_global_envmap_multiplier_180ae9850._4_4_;
    *(undefined4 *)local_150 = s_global_envmap_multiplier_180ae9850._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined8 *)(local_150 + 0x10) = s_global_envmap_multiplier_180ae9850._16_8_;
    local_150[0x18] = s_global_envmap_multiplier_180ae9850[0x18];
    local_148 = 0x18;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      xml_format_float(lVar13,"value",param_1 + 0x1b8);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x1a);
    pcVar17 = local_150;
    uVar2 = s_global_envmap_color_factor_180ae9830._12_4_;
    uVar1 = s_global_envmap_color_factor_180ae9830._8_4_;
    uVar3 = s_global_envmap_color_factor_180ae9830._4_4_;
    *(undefined4 *)local_150 = s_global_envmap_color_factor_180ae9830._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined8 *)(local_150 + 0x10) = s_global_envmap_color_factor_180ae9830._16_8_;
    *(undefined2 *)(local_150 + 0x18) = s_global_envmap_color_factor_180ae9830._24_2_;
    local_150[0x1a] = s_global_envmap_color_factor_180ae9830[0x1a];
    local_148 = 0x1a;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      xml_parse_vec3_string(lVar13,"value",param_1 + 0x1c0);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0xe);
    pcVar17 = local_150;
    *(undefined8 *)local_150 = s_prt_multiplier_180ae9888._0_8_;
    *(undefined4 *)(local_150 + 8) = s_prt_multiplier_180ae9888._8_4_;
    *(undefined2 *)(local_150 + 0xc) = s_prt_multiplier_180ae9888._12_2_;
    local_150[0xe] = s_prt_multiplier_180ae9888[0xe];
    local_148 = 0xe;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      xml_format_float(lVar13,"value",param_1 + 0x1bc);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x14);
    pcVar17 = local_150;
    uVar2 = s_do_not_render_envmap_180ae9870._12_4_;
    uVar1 = s_do_not_render_envmap_180ae9870._8_4_;
    uVar3 = s_do_not_render_envmap_180ae9870._4_4_;
    *(undefined4 *)local_150 = s_do_not_render_envmap_180ae9870._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined4 *)(local_150 + 0x10) = s_do_not_render_envmap_180ae9870._16_4_;
    local_150[0x14] = s_do_not_render_envmap_180ae9870[0x14];
    local_148 = 0x14;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if (lVar13 != 0) {
      tixml_helper_get_bool_attribute(lVar13,"value",param_1 + 0x309);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x1e);
    pcVar17 = local_150;
    uVar2 = s_skybox_background_texture_name_180ae98b0._12_4_;
    uVar1 = s_skybox_background_texture_name_180ae98b0._8_4_;
    uVar3 = s_skybox_background_texture_name_180ae98b0._4_4_;
    *(undefined4 *)local_150 = s_skybox_background_texture_name_180ae98b0._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined8 *)(local_150 + 0x10) = s_skybox_background_texture_name_180ae98b0._16_8_;
    *(undefined4 *)(local_150 + 0x18) = s_skybox_background_texture_name_180ae98b0._24_4_;
    *(undefined2 *)(local_150 + 0x1c) = s_skybox_background_texture_name_180ae98b0._28_2_;
    local_150[0x1e] = s_skybox_background_texture_name_180ae98b0[0x1e];
    local_148 = 0x1e;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if ((lVar13 != 0) && (lVar13 = xml_find_attribute(lVar13,"value"), lVar13 != 0)) {
      puVar15 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(lVar13 + 8);
      }
      (**(code **)(*(longlong *)(param_1 + 0x48) + 0x10))(param_1 + 0x48,puVar15);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x17);
    pcVar17 = local_150;
    uVar2 = s_skybox_sun_texture_name_180ae9898._12_4_;
    uVar1 = s_skybox_sun_texture_name_180ae9898._8_4_;
    uVar3 = s_skybox_sun_texture_name_180ae9898._4_4_;
    *(undefined4 *)local_150 = s_skybox_sun_texture_name_180ae9898._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined8 *)(local_150 + 0x10) = s_skybox_sun_texture_name_180ae9898._16_8_;
    local_148 = 0x17;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if ((lVar13 != 0) && (lVar13 = xml_find_attribute(lVar13,"value"), lVar13 != 0)) {
      puVar15 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(lVar13 + 8);
      }
      (**(code **)(*(longlong *)(param_1 + 0x70) + 0x10))(param_1 + 0x70,puVar15);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x1c);
    pcVar17 = local_150;
    uVar2 = s_lens_flare_dirt_texture_name_180ae98f0._12_4_;
    uVar1 = s_lens_flare_dirt_texture_name_180ae98f0._8_4_;
    uVar3 = s_lens_flare_dirt_texture_name_180ae98f0._4_4_;
    *(undefined4 *)local_150 = s_lens_flare_dirt_texture_name_180ae98f0._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined8 *)(local_150 + 0x10) = s_lens_flare_dirt_texture_name_180ae98f0._16_8_;
    *(undefined4 *)(local_150 + 0x18) = s_lens_flare_dirt_texture_name_180ae98f0._24_4_;
    local_150[0x1c] = s_lens_flare_dirt_texture_name_180ae98f0[0x1c];
    local_148 = 0x1c;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if ((lVar13 != 0) && (lVar13 = xml_find_attribute(lVar13,"value"), lVar13 != 0)) {
      puVar15 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(lVar13 + 8);
      }
      (**(code **)(*(longlong *)(param_1 + 0x260) + 0x10))(param_1 + 0x260,puVar15);
    }
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x1c);
    pcVar17 = local_150;
    uVar2 = s_lens_flare_star_texture_name_180ae98d0._12_4_;
    uVar1 = s_lens_flare_star_texture_name_180ae98d0._8_4_;
    uVar3 = s_lens_flare_star_texture_name_180ae98d0._4_4_;
    *(undefined4 *)local_150 = s_lens_flare_star_texture_name_180ae98d0._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined8 *)(local_150 + 0x10) = s_lens_flare_star_texture_name_180ae98d0._16_8_;
    *(undefined4 *)(local_150 + 0x18) = s_lens_flare_star_texture_name_180ae98d0._24_4_;
    local_150[0x1c] = s_lens_flare_star_texture_name_180ae98d0[0x1c];
    local_148 = 0x1c;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if ((lVar13 != 0) && (lVar13 = xml_find_attribute(lVar13,"value"), lVar13 != 0)) {
      puVar15 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(lVar13 + 8);
      }
      (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))(param_1 + 0x238,puVar15);
    }
    local_138[0] = 0;
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,0x14);
    pcVar17 = local_150;
    uVar2 = s_skybox_panaroma_type_180ae9918._12_4_;
    uVar1 = s_skybox_panaroma_type_180ae9918._8_4_;
    uVar3 = s_skybox_panaroma_type_180ae9918._4_4_;
    *(undefined4 *)local_150 = s_skybox_panaroma_type_180ae9918._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar3;
    *(undefined4 *)(local_150 + 8) = uVar1;
    *(undefined4 *)(local_150 + 0xc) = uVar2;
    *(undefined4 *)(local_150 + 0x10) = s_skybox_panaroma_type_180ae9918._16_4_;
    local_150[0x14] = s_skybox_panaroma_type_180ae9918[0x14];
    local_148 = 0x14;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if ((lVar13 != 0) && (lVar13 = xml_find_attribute(lVar13,"value"), lVar13 != 0)) {
      pcVar17 = &DAT_180e57a6c;
      if (*(char **)(lVar13 + 8) != (char *)0x0) {
        pcVar17 = *(char **)(lVar13 + 8);
      }
      uVar7 = 0xffffffffffffffff;
      do {
        uVar7 = uVar7 + 1;
      } while (pcVar17[uVar7] != '\0');
      if (((uVar7 < 3) || (*pcVar17 != '0')) || (pcVar14 = "%X", (pcVar17[1] + 0xa8U & 0xdf) != 0))
      {
        pcVar14 = "%u";
      }
      sscanf(pcVar17,pcVar14,local_138);
    }
    *(undefined4 *)(param_1 + 0x30c) = local_138[0];
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_98 = 0;
    local_90[0] = 0;
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    FUN_180722b50(&local_158,6);
    pcVar17 = local_150;
    *(undefined4 *)local_150 = s_season_180ae9910._0_4_;
    *(undefined2 *)(local_150 + 4) = s_season_180ae9910._4_2_;
    local_150[6] = s_season_180ae9910[6];
    local_148 = 6;
    lVar13 = xml_parse_name_value(pcVar16,&local_158);
    local_158 = rglVarString::vftable;
    if (pcVar17 != (char *)0x0) {
      FUN_18074b280(pcVar17);
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
    if ((lVar13 != 0) && (lVar13 = xml_find_attribute(lVar13,"value"), lVar13 != 0)) {
      puVar15 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(lVar13 + 8);
      }
      (*(code *)local_a8[2])(&local_a8,puVar15);
    }
    if (local_98 != 0) {
      uVar3 = season_get_three_season_names(&local_a8);
      *(undefined4 *)(param_1 + 0x3c) = uVar3;
    }
    uVar8 = resource_find_texture_warn(DAT_180d91db8,&local_120,param_1 + 0x130,0);
    smart_ptr_swap_release(param_1 + 0x150,uVar8);
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    if (*(longlong *)(param_1 + 0x150) == 0) {
      local_108 = rglConstString<64>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = 0xb;
      strcpy_s(local_f0,0x40,"color_grade");
      puVar9 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_130,&local_108,0);
      smart_ptr_assign_addref(param_1 + 0x150,*puVar9);
      if (local_130 != (longlong *)0x0) {
        (**(code **)(*local_130 + 0x38))();
      }
      local_108 = rglString_base::vftable;
    }
    uVar8 = resource_find_texture_warn(DAT_180d91db8,&local_128,param_1 + 0x48,0);
    smart_ptr_swap_release(param_1 + 0x68,uVar8);
    if (local_128 != (longlong *)0x0) {
      (**(code **)(*local_128 + 0x38))();
    }
    if (*(longlong *)(param_1 + 0x68) == 0) {
      local_108 = rglConstString<64>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = 0x11;
      strcpy_s(local_f0,0x40,"semi_cloudy_11_am");
      puVar9 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_130,&local_108,0);
      smart_ptr_assign_addref(param_1 + 0x68,*puVar9);
      if (local_130 != (longlong *)0x0) {
        (**(code **)(*local_130 + 0x38))();
      }
      local_108 = rglString_base::vftable;
    }
    uVar8 = resource_find_texture_warn(DAT_180d91db8,&local_120,param_1 + 0x70,0);
    smart_ptr_swap_release(param_1 + 0x90,uVar8);
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    if (*(longlong *)(param_1 + 0x90) == 0) {
      local_108 = rglConstString<64>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = 9;
      strcpy_s(local_f0,0x40,"sun_core2");
      puVar9 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_128,&local_108,0);
      smart_ptr_assign_addref(param_1 + 0x90,*puVar9);
      if (local_128 != (longlong *)0x0) {
        (**(code **)(*local_128 + 0x38))();
      }
      local_108 = rglString_base::vftable;
    }
    uVar8 = resource_find_texture_warn(DAT_180d91db8,&local_130,param_1 + 0x260,0);
    smart_ptr_swap_release(param_1 + 0x280,uVar8);
    if (local_130 != (longlong *)0x0) {
      (**(code **)(*local_130 + 0x38))();
    }
    uVar8 = resource_find_texture_warn(DAT_180d91db8,&local_128,param_1 + 0x238,0);
    smart_ptr_swap_release(param_1 + 600,uVar8);
    if (local_128 != (longlong *)0x0) {
      (**(code **)(*local_128 + 0x38))();
    }
    if (*(float *)(param_1 + 0x1d8) <= DAT_180b268a0 && DAT_180b268a0 != *(float *)(param_1 + 0x1d8)
       ) {
      *(undefined4 *)(param_1 + 0x1d8) = 0x3f000000;
    }
    atmosphere_parse_fog(param_1,param_2);
    atmosphere_parse_cloud_shadow(param_1,param_2);
    atmosphere_parse_sun(param_1,param_2);
    atmosphere_parse_postfx(param_1,param_2);
    uVar8 = string_linked_list_find_len(param_2,"global_ambient",0);
    xml_parse_vec3_string(uVar8,"fog_ambient_color",param_1 + 0xe4);
    atmosphere_parse_cubemap(param_1,param_2);
    lVar13 = string_linked_list_find_len(param_2,"flags",0);
    pcVar17 = pcVar18;
    if (lVar13 != 0) {
      pcVar17 = (char *)string_linked_list_find_len(lVar13,&DAT_180ae995c,0);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    while (pcVar17 != (char *)0x0) {
      local_158 = rglVarString::vftable;
      local_140 = 0;
      local_150 = (char *)0x0;
      local_148 = 0;
      lVar10 = xml_find_attribute(pcVar17,&DAT_180ae5f90);
      if (lVar10 != 0) {
        puVar15 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
          puVar15 = *(undefined1 **)(lVar10 + 8);
        }
        (*(code *)local_158[2])(&local_158,puVar15);
      }
      if (local_148 == 10) {
        iVar5 = strcmp(local_150,"no_shadows");
        if (iVar5 == 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x10000000;
        }
      }
      else if ((local_148 == 0x1e) &&
              (iVar5 = strcmp(local_150,"dont_use_for_random_atmosphere"), iVar5 == 0)) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x20000000;
      }
      pcVar17 = "flag";
      do {
        pcVar14 = pcVar17;
        pcVar17 = pcVar14 + 1;
      } while (*pcVar17 != '\0');
      for (pcVar16 = *(char **)(lVar13 + 0x58); pcVar17 = pcVar18, pcVar16 != (char *)0x0;
          pcVar16 = *(char **)(pcVar16 + 0x58)) {
        pcVar12 = *(char **)pcVar16;
        if (pcVar12 == (char *)0x0) {
          pcVar12 = &DAT_180e57a6c;
          pcVar11 = pcVar18;
        }
        else {
          pcVar11 = *(char **)(pcVar16 + 0x10);
        }
        if (pcVar11 == pcVar14 + -0x180ae995b) {
          pcVar11 = pcVar11 + (longlong)pcVar12;
          pcVar17 = pcVar16;
          if (pcVar11 <= pcVar12) break;
          lVar10 = (longlong)&DAT_180ae995c - (longlong)pcVar12;
          while (*pcVar12 == pcVar12[lVar10]) {
            pcVar12 = pcVar12 + 1;
            if (pcVar11 <= pcVar12) goto LAB_180168786;
          }
        }
      }
LAB_180168786:
      local_158 = rglVarString::vftable;
      if (local_150 != (char *)0x0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




/* atmosphere_compute_light_direction @ 0x1801687f0 */

float * atmosphere_compute_light_direction(longlong param_1,float *param_2,float param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *(float *)(param_1 + 0x9c) * DAT_180b26960;
  param_2[3] = 3.4028235e+38;
  uVar1 = FUN_1809dd4e0(fVar2);
  fVar3 = (float)((uint)uVar1 ^ DAT_180b28980);
  fVar5 = (float)((uint)((ulonglong)uVar1 >> 0x20) ^ DAT_180b28980);
  uVar1 = FUN_1809dd4e0(*(float *)(param_1 + 0xa0) * DAT_180b26960);
  fVar2 = *(float *)(param_1 + 0xac) * DAT_180b275e8;
  param_3 = param_3 * DAT_180b26960;
  fVar4 = fVar3 * (float)uVar1;
  param_2[2] = (float)((ulonglong)uVar1 >> 0x20) * fVar3;
  uVar1 = FUN_1809dd4e0(fVar2 - param_3);
  fVar2 = (float)((ulonglong)uVar1 >> 0x20);
  param_2[1] = (float)uVar1 * fVar4 + fVar2 * fVar5;
  *param_2 = fVar2 * fVar4 - (float)uVar1 * fVar5;
  return param_2;
}




/* atmosphere_parse_fog @ 0x180168900 */

void atmosphere_parse_fog(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  char *_Src;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  pcVar8 = "fog";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  pcVar9 = pcVar9 + -0x180ae9997;
  _Src = (char *)0x0;
  for (pcVar8 = *(char **)(param_2 + 0x30); pcVar11 = _Src, pcVar8 != (char *)0x0;
      pcVar8 = *(char **)(pcVar8 + 0x58)) {
    pcVar6 = *(char **)pcVar8;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar5 = _Src;
    }
    else {
      pcVar5 = *(char **)(pcVar8 + 0x10);
    }
    if (pcVar5 == pcVar9) {
      pcVar5 = pcVar5 + (longlong)pcVar6;
      pcVar11 = pcVar8;
      if (pcVar5 <= pcVar6) break;
      lVar7 = (longlong)&DAT_180ae9998 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar7]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar5 <= pcVar6) goto LAB_18016899e;
      }
    }
  }
LAB_18016899e:
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,pcVar9,0xfffffffffffffffe);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_fog_density_180ae99c8._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_fog_density_180ae99c8._8_4_;
  local_40 = 0xb;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180168aa2:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180168aa2;
        }
      }
    }
    if ((param_1 + 0x114 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x114);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_fog_falloff_180ae99b8._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_fog_falloff_180ae99b8._8_4_;
  local_40 = 0xb;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180168be4:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180168be4;
        }
      }
    }
    if ((param_1 + 0x118 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x118);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_fog_color_180ae99f0._0_8_;
  *(undefined2 *)(pcVar8 + 8) = s_fog_color_180ae99f0._8_2_;
  local_40 = 9;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_parse_vec3_string(lVar7,"value",param_1 + 0xf4);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  uVar2 = s_cloud_shadow_color_180ae99d8._12_4_;
  uVar1 = s_cloud_shadow_color_180ae99d8._8_4_;
  uVar3 = s_cloud_shadow_color_180ae99d8._4_4_;
  *(undefined4 *)pcVar8 = s_cloud_shadow_color_180ae99d8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined2 *)(pcVar8 + 0x10) = s_cloud_shadow_color_180ae99d8._16_2_;
  pcVar8[0x12] = s_cloud_shadow_color_180ae99d8[0x12];
  local_40 = 0x12;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_parse_vec3_string(lVar7,"value",param_1 + 0x104);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  uVar2 = s_mie_scatter_particle_size_180ae9a10._12_4_;
  uVar1 = s_mie_scatter_particle_size_180ae9a10._8_4_;
  uVar3 = s_mie_scatter_particle_size_180ae9a10._4_4_;
  *(undefined4 *)pcVar8 = s_mie_scatter_particle_size_180ae9a10._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined8 *)(pcVar8 + 0x10) = s_mie_scatter_particle_size_180ae9a10._16_8_;
  *(undefined2 *)(pcVar8 + 0x18) = s_mie_scatter_particle_size_180ae9a10._24_2_;
  local_40 = 0x19;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180168ea0:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180168ea0;
        }
      }
    }
    if ((param_1 + 0x1d4 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x1d4);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  uVar2 = s_skybox_distance_180ae9a00._12_4_;
  uVar1 = s_skybox_distance_180ae9a00._8_4_;
  uVar3 = s_skybox_distance_180ae9a00._4_4_;
  *(undefined4 *)pcVar8 = s_skybox_distance_180ae9a00._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  local_40 = 0xf;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180168fc4:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180168fc4;
        }
      }
    }
    if ((param_1 + 0x2d0 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x2d0);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_scene_scale_180ae9a40._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_scene_scale_180ae9a40._8_4_;
  local_40 = 0xb;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180169100:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180169100;
        }
      }
    }
    if ((param_1 + 0x2e0 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x2e0);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_skybox_height_180ae9a30._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_skybox_height_180ae9a30._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_skybox_height_180ae9a30._12_2_;
  local_40 = 0xd;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180169240:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180169240;
        }
      }
    }
    if ((param_1 + 0x2d4 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x2d4);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  uVar2 = s_horizon_distance_180ae9a60._12_4_;
  uVar1 = s_horizon_distance_180ae9a60._8_4_;
  uVar3 = s_horizon_distance_180ae9a60._4_4_;
  *(undefined4 *)pcVar8 = s_horizon_distance_180ae9a60._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  pcVar8[0x10] = s_horizon_distance_180ae9a60[0x10];
  local_40 = 0x10;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180169370:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180169370;
        }
      }
    }
    if ((param_1 + 0x2d8 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x2d8);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_horizon_height_180ae9a50._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_horizon_height_180ae9a50._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_horizon_height_180ae9a50._12_2_;
  pcVar8[0xe] = s_horizon_height_180ae9a50[0xe];
  local_40 = 0xe;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_1801694b4:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_1801694b4;
        }
      }
    }
    if ((param_1 + 0x2dc != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x2dc);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  uVar2 = s_fog_falloff_offset_180ae9a90._12_4_;
  uVar1 = s_fog_falloff_offset_180ae9a90._8_4_;
  uVar3 = s_fog_falloff_offset_180ae9a90._4_4_;
  *(undefined4 *)pcVar8 = s_fog_falloff_offset_180ae9a90._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined2 *)(pcVar8 + 0x10) = s_fog_falloff_offset_180ae9a90._16_2_;
  pcVar8[0x12] = s_fog_falloff_offset_180ae9a90[0x12];
  local_40 = 0x12;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_180169600:
          _Src = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            _Src = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_180169600;
        }
      }
    }
    if ((param_1 + 0x2e4 != 0) && (_Src != (char *)0x0)) {
      sscanf(_Src,"%f",param_1 + 0x2e4);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,0x12);
  pcVar8 = local_48;
  uVar2 = s_fog_falloff_minfog_180ae9a78._12_4_;
  uVar1 = s_fog_falloff_minfog_180ae9a78._8_4_;
  uVar3 = s_fog_falloff_minfog_180ae9a78._4_4_;
  *(undefined4 *)local_48 = s_fog_falloff_minfog_180ae9a78._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar3;
  *(undefined4 *)(local_48 + 8) = uVar1;
  *(undefined4 *)(local_48 + 0xc) = uVar2;
  *(undefined2 *)(local_48 + 0x10) = s_fog_falloff_minfog_180ae9a78._16_2_;
  local_48[0x12] = s_fog_falloff_minfog_180ae9a78[0x12];
  local_40 = 0x12;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0x2e8);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,0x12);
  pcVar8 = local_48;
  uVar2 = s_fog_start_distance_180ae9ab8._12_4_;
  uVar1 = s_fog_start_distance_180ae9ab8._8_4_;
  uVar3 = s_fog_start_distance_180ae9ab8._4_4_;
  *(undefined4 *)local_48 = s_fog_start_distance_180ae9ab8._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar3;
  *(undefined4 *)(local_48 + 8) = uVar1;
  *(undefined4 *)(local_48 + 0xc) = uVar2;
  *(undefined2 *)(local_48 + 0x10) = s_fog_start_distance_180ae9ab8._16_2_;
  local_48[0x12] = s_fog_start_distance_180ae9ab8[0x12];
  local_40 = 0x12;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0x2ec);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,0xb);
  pcVar8 = local_48;
  *(undefined8 *)local_48 = s_fog_scatter_180ae9aa8._0_8_;
  *(undefined4 *)(local_48 + 8) = s_fog_scatter_180ae9aa8._8_4_;
  local_40 = 0xb;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0x1e0);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,0x10);
  pcVar8 = local_48;
  uVar2 = s_scatter_strength_180ae9ae8._12_4_;
  uVar1 = s_scatter_strength_180ae9ae8._8_4_;
  uVar3 = s_scatter_strength_180ae9ae8._4_4_;
  *(undefined4 *)local_48 = s_scatter_strength_180ae9ae8._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar3;
  *(undefined4 *)(local_48 + 8) = uVar1;
  *(undefined4 *)(local_48 + 0xc) = uVar2;
  local_48[0x10] = s_scatter_strength_180ae9ae8[0x10];
  local_40 = 0x10;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0x1e4);
  }
  return;
}




/* atmosphere_parse_cloud_shadow @ 0x1801698f0 */

void atmosphere_parse_cloud_shadow(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  char *_Src;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  pcVar9 = "cloud_shadow";
  cVar1 = s_cloud_shadow_180a6da70[0];
  while (cVar1 != '\0') {
    pcVar9 = pcVar9 + 1;
    cVar1 = *pcVar9;
  }
  puVar11 = *(undefined8 **)(param_2 + 0x30);
  if (puVar11 != (undefined8 *)0x0) {
    _Src = (char *)0x0;
    do {
      pcVar6 = (char *)*puVar11;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar7 = _Src;
      }
      else {
        pcVar7 = (char *)puVar11[2];
      }
      if (pcVar7 == pcVar9 + -0x180a6da70) {
        pcVar7 = pcVar7 + (longlong)pcVar6;
        if (pcVar7 <= pcVar6) {
LAB_180169994:
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,
                                         CONCAT71((int7)((ulonglong)pcVar7 >> 8),0x13),
                                         pcVar9 + -0x180a6da70,0xfffffffffffffffe);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar5 = FUN_18074b310(pcVar9);
          uVar4 = s_cloud_shadow_amount_180ae9ad0._12_4_;
          uVar3 = s_cloud_shadow_amount_180ae9ad0._8_4_;
          uVar2 = s_cloud_shadow_amount_180ae9ad0._4_4_;
          *(undefined4 *)pcVar9 = s_cloud_shadow_amount_180ae9ad0._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar2;
          *(undefined4 *)(pcVar9 + 8) = uVar3;
          *(undefined4 *)(pcVar9 + 0xc) = uVar4;
          *(undefined4 *)(pcVar9 + 0x10) = s_cloud_shadow_amount_180ae9ad0._16_4_;
          local_40 = 0x13;
          local_38._0_4_ = uVar5;
          lVar8 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar8 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar8 + 0x40); pcVar9 = _Src,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar7 = _Src;
              }
              else {
                pcVar7 = (char *)puVar10[2];
              }
              if (pcVar7 == pcVar6 + -0x180ae972b) {
                pcVar7 = pcVar9 + (longlong)pcVar7;
                if (pcVar7 <= pcVar9) {
LAB_180169ab0:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar8 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar8]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar7 <= pcVar9) goto LAB_180169ab0;
                }
              }
            }
            if ((param_1 + 0x2f0 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x2f0);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar5 = FUN_18074b310(pcVar9);
          uVar4 = s_cloud_shadow_contrast_180ae9b20._12_4_;
          uVar3 = s_cloud_shadow_contrast_180ae9b20._8_4_;
          uVar2 = s_cloud_shadow_contrast_180ae9b20._4_4_;
          *(undefined4 *)pcVar9 = s_cloud_shadow_contrast_180ae9b20._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar2;
          *(undefined4 *)(pcVar9 + 8) = uVar3;
          *(undefined4 *)(pcVar9 + 0xc) = uVar4;
          *(undefined4 *)(pcVar9 + 0x10) = s_cloud_shadow_contrast_180ae9b20._16_4_;
          *(undefined2 *)(pcVar9 + 0x14) = s_cloud_shadow_contrast_180ae9b20._20_2_;
          local_40 = 0x15;
          local_38._0_4_ = uVar5;
          lVar8 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar8 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar8 + 0x40); pcVar9 = _Src,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar7 = _Src;
              }
              else {
                pcVar7 = (char *)puVar10[2];
              }
              if (pcVar7 == pcVar6 + -0x180ae972b) {
                pcVar7 = pcVar9 + (longlong)pcVar7;
                if (pcVar7 <= pcVar9) {
LAB_180169c00:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar8 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar8]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar7 <= pcVar9) goto LAB_180169c00;
                }
              }
            }
            if ((param_1 + 0x2f4 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x2f4);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar5 = FUN_18074b310(pcVar9);
          uVar4 = s_cloud_shadow_begin_height_180ae9b00._12_4_;
          uVar3 = s_cloud_shadow_begin_height_180ae9b00._8_4_;
          uVar2 = s_cloud_shadow_begin_height_180ae9b00._4_4_;
          *(undefined4 *)pcVar9 = s_cloud_shadow_begin_height_180ae9b00._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar2;
          *(undefined4 *)(pcVar9 + 8) = uVar3;
          *(undefined4 *)(pcVar9 + 0xc) = uVar4;
          *(undefined8 *)(pcVar9 + 0x10) = s_cloud_shadow_begin_height_180ae9b00._16_8_;
          *(undefined2 *)(pcVar9 + 0x18) = s_cloud_shadow_begin_height_180ae9b00._24_2_;
          local_40 = 0x19;
          local_38._0_4_ = uVar5;
          lVar8 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar8 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar8 + 0x40); pcVar9 = _Src,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar7 = _Src;
              }
              else {
                pcVar7 = (char *)puVar10[2];
              }
              if (pcVar7 == pcVar6 + -0x180ae972b) {
                pcVar7 = pcVar9 + (longlong)pcVar7;
                if (pcVar7 <= pcVar9) {
LAB_180169d40:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar8 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar8]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar7 <= pcVar9) goto LAB_180169d40;
                }
              }
            }
            if ((param_1 + 0x2f8 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x2f8);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar5 = FUN_18074b310(pcVar9);
          uVar4 = s_cloud_shadow_end_height_180ae9b50._12_4_;
          uVar3 = s_cloud_shadow_end_height_180ae9b50._8_4_;
          uVar2 = s_cloud_shadow_end_height_180ae9b50._4_4_;
          *(undefined4 *)pcVar9 = s_cloud_shadow_end_height_180ae9b50._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar2;
          *(undefined4 *)(pcVar9 + 8) = uVar3;
          *(undefined4 *)(pcVar9 + 0xc) = uVar4;
          *(undefined8 *)(pcVar9 + 0x10) = s_cloud_shadow_end_height_180ae9b50._16_8_;
          local_40 = 0x17;
          local_38._0_4_ = uVar5;
          lVar8 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar8 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar8 + 0x40); pcVar9 = _Src,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar7 = _Src;
              }
              else {
                pcVar7 = (char *)puVar10[2];
              }
              if (pcVar7 == pcVar6 + -0x180ae972b) {
                pcVar7 = pcVar9 + (longlong)pcVar7;
                if (pcVar7 <= pcVar9) {
LAB_180169e71:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar8 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar8]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar7 <= pcVar9) goto LAB_180169e71;
                }
              }
            }
            if ((param_1 + 0x2fc != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x2fc);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar5 = FUN_18074b310(pcVar9);
          uVar4 = s_cloud_shadow_scale_180ae9b38._12_4_;
          uVar3 = s_cloud_shadow_scale_180ae9b38._8_4_;
          uVar2 = s_cloud_shadow_scale_180ae9b38._4_4_;
          *(undefined4 *)pcVar9 = s_cloud_shadow_scale_180ae9b38._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar2;
          *(undefined4 *)(pcVar9 + 8) = uVar3;
          *(undefined4 *)(pcVar9 + 0xc) = uVar4;
          *(undefined2 *)(pcVar9 + 0x10) = s_cloud_shadow_scale_180ae9b38._16_2_;
          pcVar9[0x12] = s_cloud_shadow_scale_180ae9b38[0x12];
          local_40 = 0x12;
          local_38._0_4_ = uVar5;
          lVar8 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar8 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar8 + 0x40); pcVar9 = _Src,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar7 = _Src;
              }
              else {
                pcVar7 = (char *)puVar10[2];
              }
              if (pcVar7 == pcVar6 + -0x180ae972b) {
                pcVar7 = pcVar7 + (longlong)pcVar9;
                if (pcVar7 <= pcVar9) {
LAB_180169fb0:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar8 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar8]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar7 <= pcVar9) goto LAB_180169fb0;
                }
              }
            }
            if ((param_1 + 0x300 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x300);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar5 = FUN_18074b310(pcVar9);
          uVar4 = s_cloud_shadow_speed_180ae9b70._12_4_;
          uVar3 = s_cloud_shadow_speed_180ae9b70._8_4_;
          uVar2 = s_cloud_shadow_speed_180ae9b70._4_4_;
          *(undefined4 *)pcVar9 = s_cloud_shadow_speed_180ae9b70._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar2;
          *(undefined4 *)(pcVar9 + 8) = uVar3;
          *(undefined4 *)(pcVar9 + 0xc) = uVar4;
          *(undefined2 *)(pcVar9 + 0x10) = s_cloud_shadow_speed_180ae9b70._16_2_;
          pcVar9[0x12] = s_cloud_shadow_speed_180ae9b70[0x12];
          local_40 = 0x12;
          local_38._0_4_ = uVar5;
          lVar8 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar8 == 0) {
            return;
          }
          pcVar9 = "value";
          do {
            pcVar6 = pcVar9;
            pcVar9 = pcVar6 + 1;
          } while (*pcVar9 != '\0');
          puVar11 = *(undefined8 **)(lVar8 + 0x40);
          do {
            if (puVar11 == (undefined8 *)0x0) {
LAB_18016a106:
              if (param_1 + 0x304 == 0) {
                return;
              }
              if (_Src == (char *)0x0) {
                return;
              }
              sscanf(_Src,"%f",param_1 + 0x304);
              return;
            }
            pcVar9 = (char *)*puVar11;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = &DAT_180e57a6c;
              pcVar7 = _Src;
            }
            else {
              pcVar7 = (char *)puVar11[2];
            }
            if (pcVar7 == pcVar6 + -0x180ae972b) {
              pcVar7 = pcVar7 + (longlong)pcVar9;
              if (pcVar7 <= pcVar9) {
LAB_18016a0f0:
                _Src = &DAT_180e57a6c;
                if ((char *)puVar11[1] != (char *)0x0) {
                  _Src = (char *)puVar11[1];
                }
                goto LAB_18016a106;
              }
              lVar8 = (longlong)"value" - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar8]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar7 <= pcVar9) goto LAB_18016a0f0;
              }
            }
            puVar11 = (undefined8 *)puVar11[6];
          } while( true );
        }
        lVar8 = (longlong)"cloud_shadow" - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar8]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar7 <= pcVar6) goto LAB_180169994;
        }
      }
      puVar11 = (undefined8 *)puVar11[0xb];
    } while (puVar11 != (undefined8 *)0x0);
  }
  return;
}




/* atmosphere_parse_sun @ 0x18016a140 */

void atmosphere_parse_sun(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  char *_Src;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  pcVar8 = "sun";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  pcVar9 = pcVar9 + -0x180ae9b67;
  _Src = (char *)0x0;
  for (pcVar8 = *(char **)(param_2 + 0x30); pcVar11 = _Src, pcVar8 != (char *)0x0;
      pcVar8 = *(char **)(pcVar8 + 0x58)) {
    pcVar6 = *(char **)pcVar8;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar5 = _Src;
    }
    else {
      pcVar5 = *(char **)(pcVar8 + 0x10);
    }
    if (pcVar5 == pcVar9) {
      pcVar5 = pcVar5 + (longlong)pcVar6;
      pcVar11 = pcVar8;
      if (pcVar5 <= pcVar6) break;
      lVar7 = (longlong)&DAT_180ae9b68 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar7]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar5 <= pcVar6) goto LAB_18016a1de;
      }
    }
  }
LAB_18016a1de:
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,pcVar9,0xfffffffffffffffe);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  uVar2 = s_skybox_rotation_180ae9b98._12_4_;
  uVar1 = s_skybox_rotation_180ae9b98._8_4_;
  uVar4 = s_skybox_rotation_180ae9b98._4_4_;
  *(undefined4 *)pcVar8 = s_skybox_rotation_180ae9b98._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar4;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  local_40 = 0xf;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016a2e0:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016a2e0;
        }
      }
    }
    if ((param_1 + 0x98 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x98);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_shadow_opacity_180ae9b88._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_shadow_opacity_180ae9b88._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_shadow_opacity_180ae9b88._12_2_;
  pcVar8[0xe] = s_shadow_opacity_180ae9b88[0xe];
  local_40 = 0xe;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016a440:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016a440;
        }
      }
    }
    if ((param_1 + 0xa4 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0xa4);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  uVar2 = s_minimum_ambient_180ae9bb8._12_4_;
  uVar1 = s_minimum_ambient_180ae9bb8._8_4_;
  uVar4 = s_minimum_ambient_180ae9bb8._4_4_;
  *(undefined4 *)pcVar8 = s_minimum_ambient_180ae9bb8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar4;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  local_40 = 0xf;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016a564:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016a564;
        }
      }
    }
    if ((param_1 + 0xa8 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0xa8);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_sun_altitude_180ae9ba8._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_sun_altitude_180ae9ba8._8_4_;
  pcVar8[0xc] = s_sun_altitude_180ae9ba8[0xc];
  local_40 = 0xc;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016a6b0:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016a6b0;
        }
      }
    }
    if ((param_1 + 0x9c != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0x9c);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_sun_angle_180ae9bd8._0_8_;
  *(undefined2 *)(pcVar8 + 8) = s_sun_angle_180ae9bd8._8_2_;
  local_40 = 9;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016a7e1:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016a7e1;
        }
      }
    }
    if ((param_1 + 0xa0 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0xa0);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_sun_color_180ae9bc8._0_8_;
  *(undefined2 *)(pcVar8 + 8) = s_sun_color_180ae9bc8._8_2_;
  local_40 = 9;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_parse_vec3_string(lVar7,"value",param_1 + 0xc4);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_sun_rotation_180ae9bf8._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_sun_rotation_180ae9bf8._8_4_;
  pcVar8[0xc] = s_sun_rotation_180ae9bf8[0xc];
  local_40 = 0xc;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar8 + (longlong)pcVar6;
        if (pcVar6 <= pcVar8) {
LAB_18016a9d0:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016a9d0;
        }
      }
    }
    if ((param_1 + 0xac != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0xac);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_sun_intesity_180ae9be8._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_sun_intesity_180ae9be8._8_4_;
  pcVar8[0xc] = s_sun_intesity_180ae9be8[0xc];
  local_40 = 0xc;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016ab10:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016ab10;
        }
      }
    }
    if ((param_1 + 0xb0 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0xb0);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar4 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_sky_brightness_180ae9c20._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_sky_brightness_180ae9c20._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_sky_brightness_180ae9c20._12_2_;
  pcVar8[0xe] = s_sky_brightness_180ae9c20[0xe];
  local_40 = 0xe;
  local_38._0_4_ = uVar4;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar8 = _Src, puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016ac54:
          pcVar8 = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            pcVar8 = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016ac54;
        }
      }
    }
    if ((param_1 + 0xb4 != 0) && (pcVar8 != (char *)0x0)) {
      sscanf(pcVar8,"%f",param_1 + 0xb4);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar8 = '\0';
  local_48 = pcVar8;
  uVar3 = FUN_18074b310(pcVar8);
  uVar2 = s_cloud_brightness_180ae9c08._12_4_;
  uVar1 = s_cloud_brightness_180ae9c08._8_4_;
  uVar4 = s_cloud_brightness_180ae9c08._4_4_;
  *(undefined4 *)pcVar8 = s_cloud_brightness_180ae9c08._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar4;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  pcVar8[0x10] = s_cloud_brightness_180ae9c08[0x10];
  local_40 = 0x10;
  local_38._0_4_ = uVar3;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    pcVar8 = "value";
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    for (puVar10 = *(undefined8 **)(lVar7 + 0x40); puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar8 = (char *)*puVar10;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar10[2];
      }
      if (pcVar6 == pcVar9 + -0x180ae972b) {
        pcVar6 = pcVar6 + (longlong)pcVar8;
        if (pcVar6 <= pcVar8) {
LAB_18016ad90:
          _Src = &DAT_180e57a6c;
          if ((char *)puVar10[1] != (char *)0x0) {
            _Src = (char *)puVar10[1];
          }
          break;
        }
        lVar7 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar7]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar6 <= pcVar8) goto LAB_18016ad90;
        }
      }
    }
    if ((param_1 + 0xb8 != 0) && (_Src != (char *)0x0)) {
      sscanf(_Src,"%f",param_1 + 0xb8);
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,8);
  pcVar8 = local_48;
  *(undefined8 *)local_48 = s_sun_size_180ae9c48._0_8_;
  local_48[8] = s_sun_size_180ae9c48[8];
  local_40 = 8;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0xbc);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,0x10);
  pcVar8 = local_48;
  uVar2 = s_sky_noise_amount_180ae9c30._12_4_;
  uVar1 = s_sky_noise_amount_180ae9c30._8_4_;
  uVar4 = s_sky_noise_amount_180ae9c30._4_4_;
  *(undefined4 *)local_48 = s_sky_noise_amount_180ae9c30._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar4;
  *(undefined4 *)(local_48 + 8) = uVar1;
  *(undefined4 *)(local_48 + 0xc) = uVar2;
  local_48[0x10] = s_sky_noise_amount_180ae9c30[0x10];
  local_40 = 0x10;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0xc0);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,0x12);
  pcVar8 = local_48;
  uVar2 = s_sunshafts_strength_180ae9c70._12_4_;
  uVar1 = s_sunshafts_strength_180ae9c70._8_4_;
  uVar4 = s_sunshafts_strength_180ae9c70._4_4_;
  *(undefined4 *)local_48 = s_sunshafts_strength_180ae9c70._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar4;
  *(undefined4 *)(local_48 + 8) = uVar1;
  *(undefined4 *)(local_48 + 0xc) = uVar2;
  *(undefined2 *)(local_48 + 0x10) = s_sunshafts_strength_180ae9c70._16_2_;
  local_48[0x12] = s_sunshafts_strength_180ae9c70[0x12];
  local_40 = 0x12;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0x1dc);
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  FUN_180722b50(&local_50,0x11);
  pcVar8 = local_48;
  uVar2 = s_rayleigh_constant_180ae9c58._12_4_;
  uVar1 = s_rayleigh_constant_180ae9c58._8_4_;
  uVar4 = s_rayleigh_constant_180ae9c58._4_4_;
  *(undefined4 *)local_48 = s_rayleigh_constant_180ae9c58._0_4_;
  *(undefined4 *)(local_48 + 4) = uVar4;
  *(undefined4 *)(local_48 + 8) = uVar1;
  *(undefined4 *)(local_48 + 0xc) = uVar2;
  *(undefined2 *)(local_48 + 0x10) = s_rayleigh_constant_180ae9c58._16_2_;
  local_40 = 0x11;
  lVar7 = xml_parse_name_value(pcVar11,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  local_48 = (char *)0x0;
  local_38 = local_38 & 0xffffffff00000000;
  local_50 = rglString_base::vftable;
  if (lVar7 != 0) {
    xml_format_float(lVar7,"value",param_1 + 0x1d0);
  }
  *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_1 + 0xb0);
  return;
}




/* atmosphere_parse_postfx @ 0x18016b090 */

void atmosphere_parse_postfx(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  pcVar8 = "postfx";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  pcVar9 = pcVar9 + -0x180ae9fcf;
  puVar11 = *(undefined8 **)(param_2 + 0x30);
  if (puVar11 != (undefined8 *)0x0) {
    pcVar8 = (char *)0x0;
    do {
      pcVar6 = (char *)*puVar11;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar5 = pcVar8;
      }
      else {
        pcVar5 = (char *)puVar11[2];
      }
      if (pcVar5 == pcVar9) {
        pcVar5 = pcVar5 + (longlong)pcVar6;
        if (pcVar5 <= pcVar6) {
LAB_18016b127:
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,
                                         CONCAT71((int7)((ulonglong)pcVar5 >> 8),0x13),pcVar9,
                                         0xfffffffffffffffe);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar3 = FUN_18074b310(pcVar9);
          uVar2 = s_brightpass_threshold_180ae9c98._12_4_;
          uVar1 = s_brightpass_threshold_180ae9c98._8_4_;
          uVar4 = s_brightpass_threshold_180ae9c98._4_4_;
          *(undefined4 *)pcVar9 = s_brightpass_threshold_180ae9c98._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar4;
          *(undefined4 *)(pcVar9 + 8) = uVar1;
          *(undefined4 *)(pcVar9 + 0xc) = uVar2;
          *(undefined4 *)(pcVar9 + 0x10) = s_brightpass_threshold_180ae9c98._16_4_;
          pcVar9[0x14] = s_brightpass_threshold_180ae9c98[0x14];
          local_40 = 0x14;
          local_38._0_4_ = uVar3;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar5 + (longlong)pcVar9;
                if (pcVar5 <= pcVar9) {
LAB_18016b245:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016b245;
                }
              }
            }
            if ((param_1 + 0x1e8 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x1e8);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar4 = FUN_18074b310(pcVar9);
          *(undefined8 *)pcVar9 = s_min_exposure_180ae9c88._0_8_;
          *(undefined4 *)(pcVar9 + 8) = s_min_exposure_180ae9c88._8_4_;
          pcVar9[0xc] = s_min_exposure_180ae9c88[0xc];
          local_40 = 0xc;
          local_38._0_4_ = uVar4;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar5 + (longlong)pcVar9;
                if (pcVar5 <= pcVar9) {
LAB_18016b390:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016b390;
                }
              }
            }
            if ((param_1 + 0x1ec != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x1ec);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar4 = FUN_18074b310(pcVar9);
          *(undefined8 *)pcVar9 = s_max_exposure_180ae9cc0._0_8_;
          *(undefined4 *)(pcVar9 + 8) = s_max_exposure_180ae9cc0._8_4_;
          pcVar9[0xc] = s_max_exposure_180ae9cc0[0xc];
          local_40 = 0xc;
          local_38._0_4_ = uVar4;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar5 + (longlong)pcVar9;
                if (pcVar5 <= pcVar9) {
LAB_18016b4d0:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016b4d0;
                }
              }
            }
            if ((param_1 + 0x1f0 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x1f0);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar3 = FUN_18074b310(pcVar9);
          uVar2 = s_target_exposure_180ae9cb0._12_4_;
          uVar1 = s_target_exposure_180ae9cb0._8_4_;
          uVar4 = s_target_exposure_180ae9cb0._4_4_;
          *(undefined4 *)pcVar9 = s_target_exposure_180ae9cb0._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar4;
          *(undefined4 *)(pcVar9 + 8) = uVar1;
          *(undefined4 *)(pcVar9 + 0xc) = uVar2;
          local_40 = 0xf;
          local_38._0_4_ = uVar3;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar9 + (longlong)pcVar5;
                if (pcVar5 <= pcVar9) {
LAB_18016b5f4:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016b5f4;
                }
              }
            }
            if ((param_1 + 500 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 500);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar4 = FUN_18074b310(pcVar9);
          *(undefined8 *)pcVar9 = s_bloom_strength_180ae9ce0._0_8_;
          *(undefined4 *)(pcVar9 + 8) = s_bloom_strength_180ae9ce0._8_4_;
          *(undefined2 *)(pcVar9 + 0xc) = s_bloom_strength_180ae9ce0._12_2_;
          pcVar9[0xe] = s_bloom_strength_180ae9ce0[0xe];
          local_40 = 0xe;
          local_38._0_4_ = uVar4;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar9 + (longlong)pcVar5;
                if (pcVar5 <= pcVar9) {
LAB_18016b742:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016b742;
                }
              }
            }
            if ((param_1 + 0x1f8 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x1f8);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar4 = FUN_18074b310(pcVar9);
          *(undefined8 *)pcVar9 = s_bloom_amount_180ae9cd0._0_8_;
          *(undefined4 *)(pcVar9 + 8) = s_bloom_amount_180ae9cd0._8_4_;
          pcVar9[0xc] = s_bloom_amount_180ae9cd0[0xc];
          local_40 = 0xc;
          local_38._0_4_ = uVar4;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar9 + (longlong)pcVar5;
                if (pcVar5 <= pcVar9) {
LAB_18016b880:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016b880;
                }
              }
            }
            if ((param_1 + 0x1fc != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x1fc);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar4 = FUN_18074b310(pcVar9);
          *(undefined8 *)pcVar9 = s_grain_amount_180ae9d10._0_8_;
          *(undefined4 *)(pcVar9 + 8) = s_grain_amount_180ae9d10._8_4_;
          pcVar9[0xc] = s_grain_amount_180ae9d10[0xc];
          local_40 = 0xc;
          local_38._0_4_ = uVar4;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar9 + (longlong)pcVar5;
                if (pcVar5 <= pcVar9) {
LAB_18016b9c0:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016b9c0;
                }
              }
            }
            if ((param_1 + 0x200 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x200);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar3 = FUN_18074b310(pcVar9);
          uVar2 = s_anti_banding_noise_amount__180ae9cf0._12_4_;
          uVar1 = s_anti_banding_noise_amount__180ae9cf0._8_4_;
          uVar4 = s_anti_banding_noise_amount__180ae9cf0._4_4_;
          *(undefined4 *)pcVar9 = s_anti_banding_noise_amount__180ae9cf0._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar4;
          *(undefined4 *)(pcVar9 + 8) = uVar1;
          *(undefined4 *)(pcVar9 + 0xc) = uVar2;
          *(undefined8 *)(pcVar9 + 0x10) = s_anti_banding_noise_amount__180ae9cf0._16_8_;
          *(undefined2 *)(pcVar9 + 0x18) = s_anti_banding_noise_amount__180ae9cf0._24_2_;
          pcVar9[0x1a] = s_anti_banding_noise_amount__180ae9cf0[0x1a];
          local_40 = 0x1a;
          local_38._0_4_ = uVar3;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 != 0) {
            pcVar9 = "value";
            do {
              pcVar6 = pcVar9;
              pcVar9 = pcVar6 + 1;
            } while (*pcVar9 != '\0');
            for (puVar10 = *(undefined8 **)(lVar7 + 0x40); pcVar9 = pcVar8,
                puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
              pcVar9 = (char *)*puVar10;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = &DAT_180e57a6c;
                pcVar5 = pcVar8;
              }
              else {
                pcVar5 = (char *)puVar10[2];
              }
              if (pcVar5 == pcVar6 + -0x180ae972b) {
                pcVar5 = pcVar9 + (longlong)pcVar5;
                if (pcVar5 <= pcVar9) {
LAB_18016bb10:
                  pcVar9 = &DAT_180e57a6c;
                  if ((char *)puVar10[1] != (char *)0x0) {
                    pcVar9 = (char *)puVar10[1];
                  }
                  break;
                }
                lVar7 = (longlong)"value" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar7]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar5 <= pcVar9) goto LAB_18016bb10;
                }
              }
            }
            if ((param_1 + 0x204 != 0) && (pcVar9 != (char *)0x0)) {
              sscanf(pcVar9,"%f",param_1 + 0x204);
            }
          }
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
          *pcVar9 = '\0';
          local_48 = pcVar9;
          uVar3 = FUN_18074b310(pcVar9);
          uVar2 = s_lens_flare_amount_180ae9d38._12_4_;
          uVar1 = s_lens_flare_amount_180ae9d38._8_4_;
          uVar4 = s_lens_flare_amount_180ae9d38._4_4_;
          *(undefined4 *)pcVar9 = s_lens_flare_amount_180ae9d38._0_4_;
          *(undefined4 *)(pcVar9 + 4) = uVar4;
          *(undefined4 *)(pcVar9 + 8) = uVar1;
          *(undefined4 *)(pcVar9 + 0xc) = uVar2;
          *(undefined2 *)(pcVar9 + 0x10) = s_lens_flare_amount_180ae9d38._16_2_;
          local_40 = 0x11;
          local_38._0_4_ = uVar3;
          lVar7 = xml_parse_name_value(puVar11,&local_50);
          local_50 = rglVarString::vftable;
          FUN_18074b280(pcVar9);
          local_48 = (char *)0x0;
          local_38 = (ulonglong)local_38._4_4_ << 0x20;
          local_50 = rglString_base::vftable;
          if (lVar7 == 0) goto LAB_18016bc80;
          pcVar9 = "value";
          do {
            pcVar6 = pcVar9;
            pcVar9 = pcVar6 + 1;
          } while (*pcVar9 != '\0');
          puVar10 = *(undefined8 **)(lVar7 + 0x40);
          do {
            if (puVar10 == (undefined8 *)0x0) {
LAB_18016bc56:
              if ((param_1 + 0x208 != 0) && (pcVar8 != (char *)0x0)) {
                sscanf(pcVar8,"%f",param_1 + 0x208);
              }
LAB_18016bc80:
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x14);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_threshold_180ae9d20._12_4_;
              uVar1 = s_lens_flare_threshold_180ae9d20._8_4_;
              uVar4 = s_lens_flare_threshold_180ae9d20._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_threshold_180ae9d20._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_lens_flare_threshold_180ae9d20._16_4_;
              local_48[0x14] = s_lens_flare_threshold_180ae9d20[0x14];
              local_40 = 0x14;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x20c);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x13);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_strength_180ae9d68._12_4_;
              uVar1 = s_lens_flare_strength_180ae9d68._8_4_;
              uVar4 = s_lens_flare_strength_180ae9d68._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_strength_180ae9d68._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_lens_flare_strength_180ae9d68._16_4_;
              local_40 = 0x13;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x210);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x16);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_dirt_weight_180ae9d50._12_4_;
              uVar1 = s_lens_flare_dirt_weight_180ae9d50._8_4_;
              uVar4 = s_lens_flare_dirt_weight_180ae9d50._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_dirt_weight_180ae9d50._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_lens_flare_dirt_weight_180ae9d50._16_4_;
              *(undefined2 *)(local_48 + 0x14) = s_lens_flare_dirt_weight_180ae9d50._20_2_;
              local_48[0x16] = s_lens_flare_dirt_weight_180ae9d50[0x16];
              local_40 = 0x16;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x214);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x1d);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_diffraction_weight_180ae9d98._12_4_;
              uVar1 = s_lens_flare_diffraction_weight_180ae9d98._8_4_;
              uVar4 = s_lens_flare_diffraction_weight_180ae9d98._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_diffraction_weight_180ae9d98._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined8 *)(local_48 + 0x10) = s_lens_flare_diffraction_weight_180ae9d98._16_8_;
              *(undefined4 *)(local_48 + 0x18) = s_lens_flare_diffraction_weight_180ae9d98._24_4_;
              *(undefined2 *)(local_48 + 0x1c) = s_lens_flare_diffraction_weight_180ae9d98._28_2_;
              local_40 = 0x1d;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x218);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x16);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_halo_weight_180ae9d80._12_4_;
              uVar1 = s_lens_flare_halo_weight_180ae9d80._8_4_;
              uVar4 = s_lens_flare_halo_weight_180ae9d80._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_halo_weight_180ae9d80._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_lens_flare_halo_weight_180ae9d80._16_4_;
              *(undefined2 *)(local_48 + 0x14) = s_lens_flare_halo_weight_180ae9d80._20_2_;
              local_48[0x16] = s_lens_flare_halo_weight_180ae9d80[0x16];
              local_40 = 0x16;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x21c);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x17);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_ghost_weight_180ae9dd0._12_4_;
              uVar1 = s_lens_flare_ghost_weight_180ae9dd0._8_4_;
              uVar4 = s_lens_flare_ghost_weight_180ae9dd0._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_ghost_weight_180ae9dd0._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined8 *)(local_48 + 0x10) = s_lens_flare_ghost_weight_180ae9dd0._16_8_;
              local_40 = 0x17;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x220);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x15);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_halo_width_180ae9db8._12_4_;
              uVar1 = s_lens_flare_halo_width_180ae9db8._8_4_;
              uVar4 = s_lens_flare_halo_width_180ae9db8._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_halo_width_180ae9db8._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_lens_flare_halo_width_180ae9db8._16_4_;
              *(undefined2 *)(local_48 + 0x14) = s_lens_flare_halo_width_180ae9db8._20_2_;
              local_40 = 0x15;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x224);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x18);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_ghost_samples_180ae9e08._12_4_;
              uVar1 = s_lens_flare_ghost_samples_180ae9e08._8_4_;
              uVar4 = s_lens_flare_ghost_samples_180ae9e08._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_ghost_samples_180ae9e08._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined8 *)(local_48 + 0x10) = s_lens_flare_ghost_samples_180ae9e08._16_8_;
              local_48[0x18] = s_lens_flare_ghost_samples_180ae9e08[0x18];
              local_40 = 0x18;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_hex_uint(lVar7,"value",param_1 + 0x228);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x1c);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_aberration_offset_180ae9de8._12_4_;
              uVar1 = s_lens_flare_aberration_offset_180ae9de8._8_4_;
              uVar4 = s_lens_flare_aberration_offset_180ae9de8._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_aberration_offset_180ae9de8._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined8 *)(local_48 + 0x10) = s_lens_flare_aberration_offset_180ae9de8._16_8_;
              *(undefined4 *)(local_48 + 0x18) = s_lens_flare_aberration_offset_180ae9de8._24_4_;
              local_48[0x1c] = s_lens_flare_aberration_offset_180ae9de8[0x1c];
              local_40 = 0x1c;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x22c);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x14);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_blur_size_180ae9e40._12_4_;
              uVar1 = s_lens_flare_blur_size_180ae9e40._8_4_;
              uVar4 = s_lens_flare_blur_size_180ae9e40._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_blur_size_180ae9e40._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_lens_flare_blur_size_180ae9e40._16_4_;
              local_48[0x14] = s_lens_flare_blur_size_180ae9e40[0x14];
              local_40 = 0x14;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_hex_uint(lVar7,"value",param_1 + 0x230);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x15);
              pcVar8 = local_48;
              uVar2 = s_lens_flare_blur_sigma_180ae9e28._12_4_;
              uVar1 = s_lens_flare_blur_sigma_180ae9e28._8_4_;
              uVar4 = s_lens_flare_blur_sigma_180ae9e28._4_4_;
              *(undefined4 *)local_48 = s_lens_flare_blur_sigma_180ae9e28._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_lens_flare_blur_sigma_180ae9e28._16_4_;
              *(undefined2 *)(local_48 + 0x14) = s_lens_flare_blur_sigma_180ae9e28._20_2_;
              local_40 = 0x15;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x234);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0xd);
              pcVar8 = local_48;
              *(undefined8 *)local_48 = s_streak_amount_180ae9e70._0_8_;
              *(undefined4 *)(local_48 + 8) = s_streak_amount_180ae9e70._8_4_;
              *(undefined2 *)(local_48 + 0xc) = s_streak_amount_180ae9e70._12_2_;
              local_40 = 0xd;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x288);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x10);
              pcVar8 = local_48;
              uVar2 = s_streak_threshold_180ae9e58._12_4_;
              uVar1 = s_streak_threshold_180ae9e58._8_4_;
              uVar4 = s_streak_threshold_180ae9e58._4_4_;
              *(undefined4 *)local_48 = s_streak_threshold_180ae9e58._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              local_48[0x10] = s_streak_threshold_180ae9e58[0x10];
              local_40 = 0x10;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x28c);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0xf);
              pcVar8 = local_48;
              uVar2 = s_streak_strength_180ae9e90._12_4_;
              uVar1 = s_streak_strength_180ae9e90._8_4_;
              uVar4 = s_streak_strength_180ae9e90._4_4_;
              *(undefined4 *)local_48 = s_streak_strength_180ae9e90._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              local_40 = 0xf;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x294);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0xe);
              pcVar8 = local_48;
              *(undefined8 *)local_48 = s_streak_stretch_180ae9e80._0_8_;
              *(undefined4 *)(local_48 + 8) = s_streak_stretch_180ae9e80._8_4_;
              *(undefined2 *)(local_48 + 0xc) = s_streak_stretch_180ae9e80._12_2_;
              local_48[0xe] = s_streak_stretch_180ae9e80[0xe];
              local_40 = 0xe;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x290);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x10);
              pcVar8 = local_48;
              uVar2 = s_streak_intensity_180ae9eb0._12_4_;
              uVar1 = s_streak_intensity_180ae9eb0._8_4_;
              uVar4 = s_streak_intensity_180ae9eb0._4_4_;
              *(undefined4 *)local_48 = s_streak_intensity_180ae9eb0._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              local_48[0x10] = s_streak_intensity_180ae9eb0[0x10];
              local_40 = 0x10;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x298);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0xb);
              pcVar8 = local_48;
              *(undefined8 *)local_48 = s_streak_tint_180ae9ea0._0_8_;
              *(undefined4 *)(local_48 + 8) = s_streak_tint_180ae9ea0._8_4_;
              local_40 = 0xb;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_parse_vec3_string(lVar7,"value",param_1 + 0x29c);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x15);
              pcVar8 = local_48;
              uVar2 = s_vignette_inner_radius_180ae9ee0._12_4_;
              uVar1 = s_vignette_inner_radius_180ae9ee0._8_4_;
              uVar4 = s_vignette_inner_radius_180ae9ee0._4_4_;
              *(undefined4 *)local_48 = s_vignette_inner_radius_180ae9ee0._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_vignette_inner_radius_180ae9ee0._16_4_;
              *(undefined2 *)(local_48 + 0x14) = s_vignette_inner_radius_180ae9ee0._20_2_;
              local_40 = 0x15;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x2ac);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x15);
              pcVar8 = local_48;
              uVar2 = s_vignette_outer_radius_180ae9ec8._12_4_;
              uVar1 = s_vignette_outer_radius_180ae9ec8._8_4_;
              uVar4 = s_vignette_outer_radius_180ae9ec8._4_4_;
              *(undefined4 *)local_48 = s_vignette_outer_radius_180ae9ec8._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_vignette_outer_radius_180ae9ec8._16_4_;
              *(undefined2 *)(local_48 + 0x14) = s_vignette_outer_radius_180ae9ec8._20_2_;
              local_40 = 0x15;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x2b0);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x10);
              pcVar8 = local_48;
              uVar2 = s_vignette_opacity_180ae9f10._12_4_;
              uVar1 = s_vignette_opacity_180ae9f10._8_4_;
              uVar4 = s_vignette_opacity_180ae9f10._4_4_;
              *(undefined4 *)local_48 = s_vignette_opacity_180ae9f10._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              local_48[0x10] = s_vignette_opacity_180ae9f10[0x10];
              local_40 = 0x10;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x2b4);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x11);
              pcVar8 = local_48;
              uVar2 = s_aberration_offset_180ae9ef8._12_4_;
              uVar1 = s_aberration_offset_180ae9ef8._8_4_;
              uVar4 = s_aberration_offset_180ae9ef8._4_4_;
              *(undefined4 *)local_48 = s_aberration_offset_180ae9ef8._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined2 *)(local_48 + 0x10) = s_aberration_offset_180ae9ef8._16_2_;
              local_40 = 0x11;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x2b8);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0xf);
              pcVar8 = local_48;
              uVar2 = s_aberration_size_180ae9f40._12_4_;
              uVar1 = s_aberration_size_180ae9f40._8_4_;
              uVar4 = s_aberration_size_180ae9f40._4_4_;
              *(undefined4 *)local_48 = s_aberration_size_180ae9f40._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              local_40 = 0xf;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 700);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x11);
              pcVar8 = local_48;
              uVar2 = s_aberration_smooth_180ae9f28._12_4_;
              uVar1 = s_aberration_smooth_180ae9f28._8_4_;
              uVar4 = s_aberration_smooth_180ae9f28._4_4_;
              *(undefined4 *)local_48 = s_aberration_smooth_180ae9f28._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined2 *)(local_48 + 0x10) = s_aberration_smooth_180ae9f28._16_2_;
              local_40 = 0x11;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x2c0);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0xf);
              pcVar8 = local_48;
              uVar2 = s_lens_distortion_180ae9f68._12_4_;
              uVar1 = s_lens_distortion_180ae9f68._8_4_;
              uVar4 = s_lens_distortion_180ae9f68._4_4_;
              *(undefined4 *)local_48 = s_lens_distortion_180ae9f68._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              local_40 = 0xf;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x2c4);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x11);
              pcVar8 = local_48;
              uVar2 = s_burnout_threshold_180ae9f50._12_4_;
              uVar1 = s_burnout_threshold_180ae9f50._8_4_;
              uVar4 = s_burnout_threshold_180ae9f50._4_4_;
              *(undefined4 *)local_48 = s_burnout_threshold_180ae9f50._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined2 *)(local_48 + 0x10) = s_burnout_threshold_180ae9f50._16_2_;
              local_40 = 0x11;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 != 0) {
                xml_format_float(lVar7,"value",param_1 + 0x2c8);
              }
              local_50 = rglVarString::vftable;
              local_38 = 0;
              local_48 = (char *)0x0;
              local_40 = 0;
              FUN_180722b50(&local_50,0x14);
              pcVar8 = local_48;
              uVar2 = s_contrast_enhancement_180ae9f88._12_4_;
              uVar1 = s_contrast_enhancement_180ae9f88._8_4_;
              uVar4 = s_contrast_enhancement_180ae9f88._4_4_;
              *(undefined4 *)local_48 = s_contrast_enhancement_180ae9f88._0_4_;
              *(undefined4 *)(local_48 + 4) = uVar4;
              *(undefined4 *)(local_48 + 8) = uVar1;
              *(undefined4 *)(local_48 + 0xc) = uVar2;
              *(undefined4 *)(local_48 + 0x10) = s_contrast_enhancement_180ae9f88._16_4_;
              local_48[0x14] = s_contrast_enhancement_180ae9f88[0x14];
              local_40 = 0x14;
              lVar7 = xml_parse_name_value(puVar11,&local_50);
              local_50 = rglVarString::vftable;
              if (pcVar8 != (char *)0x0) {
                FUN_18074b280(pcVar8);
              }
              local_48 = (char *)0x0;
              local_38 = local_38 & 0xffffffff00000000;
              local_50 = rglString_base::vftable;
              if (lVar7 == 0) {
                return;
              }
              xml_format_float(lVar7,"value",param_1 + 0x2cc);
              return;
            }
            pcVar9 = (char *)*puVar10;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = &DAT_180e57a6c;
              pcVar5 = pcVar8;
            }
            else {
              pcVar5 = (char *)puVar10[2];
            }
            if (pcVar5 == pcVar6 + -0x180ae972b) {
              pcVar5 = pcVar9 + (longlong)pcVar5;
              if (pcVar5 <= pcVar9) {
LAB_18016bc40:
                pcVar8 = &DAT_180e57a6c;
                if ((char *)puVar10[1] != (char *)0x0) {
                  pcVar8 = (char *)puVar10[1];
                }
                goto LAB_18016bc56;
              }
              lVar7 = (longlong)"value" - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar7]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar5 <= pcVar9) goto LAB_18016bc40;
              }
            }
            puVar10 = (undefined8 *)puVar10[6];
          } while( true );
        }
        lVar7 = (longlong)&DAT_180ae9fd0 - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar7]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar5 <= pcVar6) goto LAB_18016b127;
        }
      }
      puVar11 = (undefined8 *)puVar11[0xb];
    } while (puVar11 != (undefined8 *)0x0);
  }
  return;
}




/* atmosphere_parse_cubemap @ 0x18016cd00 */

void atmosphere_parse_cubemap(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  longlong *local_res18;
  
  pcVar7 = "cubemap_texture";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x30); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[0xb]) {
    pcVar7 = (char *)*puVar5;
    if (pcVar7 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      pcVar4 = (char *)puVar5[2];
    }
    if (pcVar4 == pcVar8 + -0x180ae9f77) {
      pcVar4 = pcVar4 + (longlong)pcVar7;
      if (pcVar4 <= pcVar7) goto LAB_18016cd8e;
      lVar6 = (longlong)"cubemap_texture" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar6]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar4 <= pcVar7) goto LAB_18016cd8e;
      }
    }
  }
  puVar5 = (undefined8 *)0x0;
LAB_18016cd8e:
  pcVar7 = "env_map_name";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  puVar5 = (undefined8 *)puVar5[8];
  do {
    if (puVar5 == (undefined8 *)0x0) {
LAB_18016ce13:
      puVar5 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_res18,param_1 + 0x188,1);
      uVar1 = *puVar5;
      *puVar5 = 0;
      plVar2 = *(longlong **)(param_1 + 0x1a8);
      *(undefined8 *)(param_1 + 0x1a8) = uVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x38))();
      }
      plVar2 = *(longlong **)(param_1 + 0x1a8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
        plVar3 = *(longlong **)(param_1 + 0x1b0);
        *(longlong **)(param_1 + 0x1b0) = plVar2;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
      }
      return;
    }
    pcVar7 = (char *)*puVar5;
    if (pcVar7 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      pcVar4 = (char *)puVar5[2];
    }
    if (pcVar4 == pcVar8 + -0x180ae9f9f) {
      pcVar4 = pcVar4 + (longlong)pcVar7;
      if (pcVar4 <= pcVar7) {
LAB_18016cdf4:
        puVar9 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar9 = (undefined1 *)puVar5[1];
        }
        (**(code **)(*(longlong *)(param_1 + 0x188) + 0x10))
                  (param_1 + 0x188,puVar9,pcVar4,puVar5,0xfffffffffffffffe);
        goto LAB_18016ce13;
      }
      lVar6 = (longlong)"env_map_name" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar6]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar4 <= pcVar7) goto LAB_18016cdf4;
      }
    }
    puVar5 = (undefined8 *)puVar5[6];
  } while( true );
}




/* season_get_names @ 0x18016cec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * season_get_names(int param_1)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e580f8) {
    _Init_thread_header(&DAT_180e580f8);
    if (DAT_180e580f8 == -1) {
      _DAT_180e58100 = rglConstString<64>::vftable;
      _DAT_180e58108 = &DAT_180e58118;
      DAT_180e58118 = 0;
      _DAT_180e58110 = 6;
      strcpy_s(&DAT_180e58118,0x40,"summer");
      _DAT_180e58158 = rglConstString<64>::vftable;
      _DAT_180e58160 = &DAT_180e58170;
      DAT_180e58170 = 0;
      _DAT_180e58168 = 4;
      strcpy_s(&DAT_180e58170,0x40,"fall");
      _DAT_180e581b0 = rglConstString<64>::vftable;
      _DAT_180e581b8 = &DAT_180e581c8;
      DAT_180e581c8 = 0;
      _DAT_180e581c0 = 6;
      strcpy_s(&DAT_180e581c8,0x40,"winter");
      _DAT_180e58208 = rglConstString<64>::vftable;
      _DAT_180e58210 = &DAT_180e58220;
      DAT_180e58220 = 0;
      _DAT_180e58218 = 6;
      strcpy_s(&DAT_180e58220,0x40,"spring");
      atexit((_func_5014 *)&LAB_180a27370);
      _Init_thread_footer(&DAT_180e580f8);
    }
  }
  return &DAT_180e58100 + (longlong)param_1 * 0x58;
}




/* season_get_three_season_names @ 0x18016d0b0 */

int season_get_three_season_names(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  lVar2 = 0;
  if (iVar1 == 6) {
    lVar3 = lVar2;
    do {
      lVar4 = lVar3 + 1;
      if (*(char *)(*(longlong *)(param_1 + 8) + lVar3) != "summer"[lVar3]) goto LAB_18016d0e8;
      lVar3 = lVar4;
    } while (lVar4 != 7);
  }
  else {
LAB_18016d0e8:
    if (iVar1 == 4) {
      lVar3 = lVar2;
      while (lVar4 = lVar3, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180ae9fb8)[lVar4]
            ) {
        lVar3 = lVar4 + 1;
        if (lVar4 + 1 == 5) {
          return (int)lVar4 + -3;
        }
      }
    }
    if (iVar1 == 6) {
      lVar3 = lVar2;
      while (lVar4 = lVar3, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == "winter"[lVar4]) {
        lVar3 = lVar4 + 1;
        if (lVar4 + 1 == 7) {
          return (int)lVar4 + -4;
        }
      }
      while (lVar3 = lVar2, *(char *)(*(longlong *)(param_1 + 8) + lVar3) == "spring"[lVar3]) {
        lVar2 = lVar3 + 1;
        if (lVar3 + 1 == 7) {
          return (int)lVar3 + -3;
        }
      }
    }
  }
  return 0;
}




/* task_queue_enqueue @ 0x18016d180 */

void task_queue_enqueue(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_res10 [3];
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  if (*(int *)(param_2 + 0x388) != 2) {
    *(int *)*param_1 = *(int *)*param_1 + 1;
    plVar1 = (longlong *)param_1[1];
    if (*plVar1 != 0) {
      local_res10[0] = param_2;
      vector_push_back(*plVar1,local_res10,param_3,param_4,0xfffffffffffffffe);
      plVar1 = (longlong *)param_1[1];
    }
    if ((char)plVar1[2] != '\0') {
      local_30 = 0;
      local_28 = 0;
      local_20 = (code *)0x0;
      local_18 = _guard_check_icall;
      resource_notify_material_changed();
      if (local_20 != (code *)0x0) {
        (*local_20)(&local_30,0,0);
      }
    }
  }
  return;
}




/* vec2_rotate @ 0x18016d230 */

void vec2_rotate(float *param_1,undefined4 param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  
  uVar2 = FUN_1809dd4e0(param_2);
  fVar3 = (float)((ulonglong)uVar2 >> 0x20);
  fVar1 = param_1[1];
  param_1[1] = fVar1 * fVar3 + *param_1 * (float)uVar2;
  *param_1 = *param_1 * fVar3 - fVar1 * (float)uVar2;
  return;
}




/* rgl_xml_object_dtor @ 0x18016d290 */

void rgl_xml_object_dtor(undefined8 *param_1)

{
  *param_1 = rglXMLObject::vftable;
  return;
}




/* rgl_xml_object_deleting_dtor @ 0x18016d2a0 */

undefined8 * rgl_xml_object_deleting_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglXMLObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* gpu_texture_readback_stats @ 0x18016d2d0 */

void gpu_texture_readback_stats(longlong param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong local_res8;
  
  lVar10 = *(longlong *)(param_1 + 0xe8e0);
  puVar4 = *(uint **)(param_1 + 0xe658);
  if (lVar10 != 0) {
    uVar1 = *(ushort *)(lVar10 + 0x32c);
    uVar2 = *(ushort *)(lVar10 + 0x32e);
    uVar6 = 0;
    gpu_device_get_texture_contents(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),lVar10,0,0,&local_res8,0);
    uVar7 = 0;
    lVar10 = (longlong)(int)((uint)uVar2 * (uint)uVar1);
    uVar8 = uVar6;
    uVar9 = uVar6;
    if (0 < lVar10) {
      do {
        iVar3 = *(int *)(local_res8 + uVar9 * 4);
        uVar7 = (uint)uVar8 + 1;
        uVar5 = (ulonglong)(uint)((int)uVar6 + iVar3);
        if (iVar3 == 0) {
          uVar7 = (uint)uVar8;
          uVar5 = uVar6;
        }
        uVar6 = uVar5;
        uVar9 = uVar9 + 1;
        uVar8 = (ulonglong)uVar7;
      } while ((longlong)uVar9 < lVar10);
    }
    *puVar4 = uVar7;
    puVar4[1] = (uint)uVar6;
    if (local_res8 != 0) {
      FUN_18074b280(local_res8);
      return;
    }
  }
  return;
}




// Returns the physics_shape resource type identifier (constant 4).
/* physics_shape_get_type_id @ 0x18016d390 */

undefined8 physics_shape_get_type_id(void)

{
  return 4;
}




/* physics_shape_register @ 0x18016d3a0 */

void physics_shape_register(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 local_e8 [16];
  code *local_d8;
  code *local_d0;
  longlong local_c8;
  undefined1 local_c0 [16];
  code *local_b0;
  code *local_a8;
  longlong local_a0;
  undefined1 *local_98 [2];
  code *local_88;
  code *local_80;
  undefined1 local_78 [16];
  code *local_68;
  code *local_60;
  undefined8 local_58;
  undefined1 *local_50;
  
  local_58 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0xc0) == 0) {
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 3) = 3;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *(undefined4 *)(puVar3 + 7) = 3;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    *(undefined4 *)(puVar3 + 0xb) = 3;
    *(undefined8 **)(param_1 + 0xc0) = puVar3;
    local_68 = function_manager_trivial_b;
    local_60 = _guard_check_icall;
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
    pcVar2 = *(code **)(*plVar1 + 0x70);
    local_d8 = (code *)0x0;
    local_d0 = _guard_check_icall;
    if (local_e8 != param_2) {
      pcVar4 = (code *)0x0;
      if (*(code **)(param_2 + 0x10) != (code *)0x0) {
        (**(code **)(param_2 + 0x10))(local_e8,param_2,1);
        pcVar4 = *(code **)(param_2 + 0x10);
      }
      local_d0 = *(code **)(param_2 + 0x18);
      local_d8 = pcVar4;
    }
    local_b0 = (code *)0x0;
    local_a8 = _guard_check_icall;
    local_c8 = param_1;
    callable_move_construct(local_c0,local_e8);
    local_a0 = local_c8;
    local_88 = function_manager_struct_b;
    local_80 = function_invoke_block_deserialize;
    local_98[0] = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
    *(undefined8 *)(local_98[0] + 0x10) = 0;
    *(code **)(local_98[0] + 0x18) = _guard_check_icall;
    local_50 = local_98[0];
    if (local_98[0] != local_c0) {
      callable_move_construct(local_98[0],local_c0);
    }
    *(longlong *)(local_98[0] + 0x20) = local_a0;
    if (local_b0 != (code *)0x0) {
      (*local_b0)(local_c0,0,0);
    }
    if (local_d8 != (code *)0x0) {
      (*local_d8)(local_e8,0,0);
    }
    (*pcVar2)(plVar1,&DAT_180a6e348,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_98,local_78);
    if (local_88 != (code *)0x0) {
      (*local_88)(local_98,0,0);
    }
    if (local_68 != (code *)0x0) {
      (*local_68)(local_78,0,0);
    }
  }
  else {
    (**(code **)(param_2 + 0x18))(param_2);
  }
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2,0,0);
  }
  return;
}




// Destroys the physics_shape member vector of 56-byte records (vtable dtor thunk).
/* physics_shape_destroy_vec_record56 @ 0x18016d680 */

void physics_shape_destroy_vec_record56(void)

{
  vector_record56_destroy();
  return;
}




/* physics_scene_add_probe @ 0x18016d6a0 */

void physics_scene_add_probe(longlong param_1,undefined1 *param_2,float *param_3)

{
  int *piVar1;
  longlong *plVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  undefined8 local_108 [2];
  code *local_f8;
  code *local_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 local_d8 [16];
  code *local_c8;
  code *local_c0;
  uint local_b8;
  longlong local_b0;
  undefined1 local_a8 [16];
  code *local_98;
  code *local_90;
  undefined8 local_88;
  undefined1 local_80 [72];
  
  local_88 = 0xfffffffffffffffe;
  iVar4 = 2;
  if (param_3[1] <= 0.0 && param_3[1] != 0.0) {
    iVar4 = 0;
  }
  iVar9 = 4;
  if (*param_3 <= 0.0 && *param_3 != 0.0) {
    iVar9 = 0;
  }
  uVar10 = iVar9 + iVar4 + (uint)(0.0 < param_3[2] || param_3[2] == 0.0);
  if (*(longlong *)(param_1 + 200 + (ulonglong)uVar10 * 8) == 0) {
    puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(undefined4 *)(puVar5 + 3) = 3;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    *(undefined4 *)(puVar5 + 7) = 3;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined4 *)(puVar5 + 0xb) = 3;
    *(undefined8 **)(param_1 + 200 + (ulonglong)uVar10 * 8) = puVar5;
    local_98 = function_manager_trivial;
    local_90 = _guard_check_icall;
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
    pcVar3 = *(code **)(*plVar2 + 0x70);
    local_e8 = *param_3;
    fStack_e4 = param_3[1];
    fStack_e0 = param_3[2];
    fStack_dc = param_3[3];
    local_c8 = (code *)0x0;
    local_c0 = _guard_check_icall;
    if (local_d8 != param_2) {
      pcVar8 = (code *)0x0;
      if (*(code **)(param_2 + 0x10) != (code *)0x0) {
        (**(code **)(param_2 + 0x10))(local_d8,param_2,1);
        pcVar8 = *(code **)(param_2 + 0x10);
      }
      local_c0 = *(code **)(param_2 + 0x18);
      local_c8 = pcVar8;
    }
    local_b8 = uVar10;
    local_b0 = param_1;
    lVar6 = callable_struct_move_construct(local_80,&local_e8);
    local_f8 = function_manager_struct;
    local_f0 = function_invoke_deserialize_indexed;
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c);
    callable_struct_move_construct(uVar7,lVar6);
    local_108[0] = uVar7;
    if (*(code **)(lVar6 + 0x20) != (code *)0x0) {
      (**(code **)(lVar6 + 0x20))(lVar6 + 0x10,0,0);
    }
    if (local_c8 != (code *)0x0) {
      (*local_c8)(local_d8,0,0);
    }
    (*pcVar3)(plVar2,&DAT_180a6e370,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_108,local_a8);
    if (local_f8 != (code *)0x0) {
      (*local_f8)(local_108,0,0);
    }
    if (local_98 != (code *)0x0) {
      (*local_98)(local_a8,0,0);
    }
  }
  else {
    (**(code **)(param_2 + 0x18))(param_2);
  }
  piVar1 = (int *)(param_1 + 0x108 + (ulonglong)uVar10 * 4);
  *piVar1 = *piVar1 + 1;
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2,0,0);
  }
  return;
}




/* delegate_invoke @ 0x18016d9a0 */

void delegate_invoke(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))(param_1 + 0x10,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}




/* physics_shape_ctor @ 0x18016d9e0 */

undefined8 * physics_shape_ctor(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<128>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *param_1 = rglPhysics_shape::vftable;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)((longlong)param_1 + 300) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}




/* physics_shape_deleting_dtor @ 0x18016db00 */

undefined8 * physics_shape_deleting_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysics_shape::vftable;
  record136_container_destroy(param_1[0x17]);
  param_1[0x17] = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physics_shape_build @ 0x18016dba0 */

void physics_shape_build(longlong param_1,char param_2,undefined1 *param_3)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  void *_Dst;
  code *pcVar6;
  longlong local_148;
  undefined1 local_140 [16];
  code *local_130;
  code *local_128;
  undefined8 local_120 [2];
  code *local_110;
  undefined1 *local_108;
  longlong local_100;
  undefined1 local_f8 [16];
  code *local_e8;
  code *local_e0;
  undefined1 local_d8 [16];
  code *local_c8;
  undefined8 local_b0;
  undefined1 local_a8 [40];
  undefined1 local_80 [40];
  undefined1 local_58 [48];
  
  local_b0 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    if (*(longlong *)(param_1 + 0xa8) == 0) {
      _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
      memset(_Dst,0,0x130);
      uVar3 = cooked_shape_init(_Dst);
      *(undefined8 *)(param_1 + 0xb8) = uVar3;
      if (*(longlong *)(param_3 + 0x10) != 0) {
        (**(code **)(param_3 + 0x18))(1,param_1,param_3);
      }
    }
    else {
      local_e8 = (code *)0x0;
      local_e0 = _guard_check_icall;
      local_100 = param_1;
      if (local_f8 != param_3) {
        pcVar6 = (code *)0x0;
        if (*(code **)(param_3 + 0x10) != (code *)0x0) {
          (**(code **)(param_3 + 0x10))(local_f8,param_3,1);
          pcVar6 = *(code **)(param_3 + 0x10);
        }
        local_e0 = *(code **)(param_3 + 0x18);
        local_e8 = pcVar6;
      }
      local_130 = (code *)0x0;
      local_128 = _guard_check_icall;
      local_148 = param_1;
      if (local_140 != param_3) {
        pcVar6 = (code *)0x0;
        if (*(code **)(param_3 + 0x10) != (code *)0x0) {
          (**(code **)(param_3 + 0x10))(local_140,param_3,1);
          pcVar6 = *(code **)(param_3 + 0x10);
        }
        local_128 = *(code **)(param_3 + 0x18);
        local_130 = pcVar6;
      }
      if (param_2 == '\0') {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
        pcVar6 = *(code **)(*plVar1 + 0x70);
        lVar4 = FUN_18016e2a0(local_a8,&local_148);
        lVar5 = FUN_18016e2a0(local_80,lVar4);
        local_110 = function_manager_holder5;
        local_108 = &LAB_180172cb0;
        uVar3 = crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
        FUN_18016e2a0(uVar3,lVar5);
        local_120[0] = uVar3;
        if (*(code **)(lVar5 + 0x18) != (code *)0x0) {
          (**(code **)(lVar5 + 0x18))(lVar5 + 8,0,0);
        }
        if (*(code **)(lVar4 + 0x18) != (code *)0x0) {
          (**(code **)(lVar4 + 0x18))(lVar4 + 8,0,0);
        }
        uVar3 = FUN_18016e2a0(local_58,&local_100);
        function_copy_construct(local_d8,uVar3);
        (*pcVar6)(plVar1,&DAT_180ae3180,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_d8,local_120);
        if (local_c8 != (code *)0x0) {
          (*local_c8)(local_d8,0,0);
        }
        if (local_110 != (code *)0x0) {
          (*local_110)(local_120,0,0);
        }
      }
      else {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
        pcVar6 = *(code **)(*plVar1 + 0x60);
        uVar3 = FUN_18016e2a0(local_d8,&local_100);
        function_copy_construct(local_120,uVar3);
        cVar2 = (*pcVar6)(plVar1,&DAT_180ae3180,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_120);
        if (local_110 != (code *)0x0) {
          (*local_110)(local_120,0,0);
        }
        if ((cVar2 == '\0') && (local_130 != (code *)0x0)) {
          (*local_128)(0,local_148,local_140);
        }
      }
      if (local_130 != (code *)0x0) {
        (*local_130)(local_140,0,0);
      }
      if (local_e8 != (code *)0x0) {
        (*local_e8)(local_f8,0,0);
      }
    }
  }
  else if (*(longlong *)(param_3 + 0x10) != 0) {
    (**(code **)(param_3 + 0x18))(1,param_1);
  }
  return;
}




/* physics_shape_create_from_descriptor @ 0x18016df60 */

void physics_shape_create_from_descriptor(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  undefined8 uVar4;
  longlong lVar5;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,3);
  memset(_Dst,0,0x130);
  uVar4 = cooked_shape_init(_Dst);
  lVar2 = DAT_180d95e88;
  lVar1 = *(longlong *)(*(longlong *)(*param_1 + 0xa8) + 0x20);
  lVar5 = 0;
  if (*(int *)(lVar1 + 0x20) != 0) {
    iVar3 = FUN_1801b66f0(DAT_180d95e88,lVar1 + 0x10);
    lVar5 = 0;
    if (iVar3 != -1) {
      if ((iVar3 < 0) || (*(int *)(lVar2 + 0x40) <= iVar3)) {
        lVar5 = *(longlong *)(lVar2 + 0x28);
      }
      else {
        lVar5 = (longlong)iVar3 * 0x68 + *(longlong *)(lVar2 + 0x38);
      }
    }
  }
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 6;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 6;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 6;
  FUN_18029da50(&local_b8,param_2);
  FUN_18029f1c0(uVar4,&local_b8,lVar5);
  *(undefined8 *)(*param_1 + 0xb8) = uVar4;
  if (param_1[3] != 0) {
    (*(code *)param_1[4])(1,*param_1);
  }
  vector_record56_destroy_strings(&local_58);
  vector_record72_destroy_strings(&local_78);
  vector_record96_destroy(&local_98);
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  return;
}




/* cooked_shape_init @ 0x18016e150 */

undefined8 * cooked_shape_init(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 3;
  param_1[0xc] = rglString_base::vftable;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = rglConstString<128>::vftable;
  param_1[0xd] = param_1 + 0xf;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return param_1;
}




/* shape_descriptor_dtor @ 0x18016e220 */

void shape_descriptor_dtor(undefined8 *param_1)

{
  vector_record56_destroy_strings();
  vector_record72_destroy_strings();
  vector_record96_destroy();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_18016e2a0 @ 0x18016e2a0 */

undefined8 *
FUN_18016e2a0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  return param_1;
}




// Destroys the physics_shape member vector of 136-byte records (vtable dtor thunk).
/* physics_shape_destroy_vec_record136 @ 0x18016e330 */

void physics_shape_destroy_vec_record136(void)

{
  vector_record136_destroy();
  return;
}




// Destroys the physics_shape member vector of 96-byte records (vtable dtor thunk).
/* physics_shape_destroy_vec_record96 @ 0x18016e350 */

void physics_shape_destroy_vec_record96(void)

{
  vector_record96_destroy();
  return;
}




// Destroys the physics_shape member vector of 72-byte string records (vtable dtor thunk).
/* physics_shape_destroy_vec_record72_strings @ 0x18016e370 */

void physics_shape_destroy_vec_record72_strings(void)

{
  vector_record72_destroy_strings();
  return;
}




// Destroys the physics_shape member vector of 56-byte string records (vtable dtor thunk).
/* physics_shape_destroy_vec_record56_strings @ 0x18016e390 */

void physics_shape_destroy_vec_record56_strings(void)

{
  vector_record56_destroy_strings();
  return;
}




/* physics_shape_set_from_name @ 0x18016e3b0 */

void physics_shape_set_from_name(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  lVar1 = DAT_180d95e88;
  local_38 = 0xfffffffffffffffe;
  lVar3 = 0;
  if (*(int *)(*(longlong *)(*(longlong *)*param_1 + 0x20) + 0x20) != 0) {
    iVar2 = FUN_1801b66f0(DAT_180d95e88,*(longlong *)(*(longlong *)*param_1 + 0x20) + 0x10);
    lVar3 = 0;
    if (iVar2 != -1) {
      if ((iVar2 < 0) || (*(int *)(lVar1 + 0x40) <= iVar2)) {
        lVar3 = *(longlong *)(lVar1 + 0x28);
      }
      else {
        lVar3 = (longlong)iVar2 * 0x68 + *(longlong *)(lVar1 + 0x38);
      }
    }
  }
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 6;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 6;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 6;
  FUN_18029da50(&local_b8,param_2);
  FUN_18029f1c0(*(undefined8 *)(param_1[1] + 0xb8),&local_b8,lVar3);
  vector_record56_destroy_strings(&local_58);
  vector_record72_destroy_strings(&local_78);
  vector_record96_destroy(&local_98);
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  return;
}




/* physics_shape_clone @ 0x18016e540 */

longlong * physics_shape_clone(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  void *_Dst;
  char *_Src;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3,0,0xfffffffffffffffe);
  plVar3 = (longlong *)physics_shape_ctor(uVar2);
  *param_2 = (longlong)plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  uVar4 = 1;
  *(undefined8 *)(*param_2 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
  lVar1 = *param_2;
  *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  _Src = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    _Src = *(char **)(param_1 + 0x18);
  }
  strcpy_s(*(char **)(lVar1 + 0x18),0x80,_Src);
  *(undefined8 *)(*param_2 + 0xb8) = 0;
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6,uVar4,uVar5);
    memset(_Dst,0,0x130);
    uVar2 = cooked_shape_init(_Dst);
    *(undefined8 *)(*param_2 + 0xb8) = uVar2;
    cooked_shape_copy(*(undefined8 *)(*param_2 + 0xb8),*(undefined8 *)(param_1 + 0xb8));
  }
  return param_2;
}




/* cooked_shape_copy @ 0x18016e660 */

void cooked_shape_copy(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *pvVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *_Src_00;
  size_t _Size;
  
  lVar6 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = lVar6;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x10c);
  lVar6 = param_2[0x22];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x114);
  *(int *)(param_1 + 0x21) = (int)param_2[0x21];
  *(undefined4 *)((longlong)param_1 + 0x10c) = uVar3;
  *(int *)(param_1 + 0x22) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x114) = uVar4;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x11c);
  lVar6 = param_2[0x24];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x124);
  *(int *)(param_1 + 0x23) = (int)param_2[0x23];
  *(undefined4 *)((longlong)param_1 + 0x11c) = uVar3;
  *(int *)(param_1 + 0x24) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0x124) = uVar4;
  *(int *)(param_1 + 0x25) = (int)param_2[0x25];
  if (param_1 != param_2) {
    _Src = (void *)*param_2;
    pvVar1 = (void *)param_2[1];
    _Size = (longlong)pvVar1 - (longlong)_Src;
    lVar6 = (longlong)_Size / 6 + ((longlong)_Size >> 0x3f);
    uVar7 = (lVar6 >> 3) - (lVar6 >> 0x3f);
    if ((ulonglong)((param_1[2] - *param_1) / 0x30) < uVar7) {
      if (uVar7 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 0x30,(char)param_1[3]);
      }
      if (_Src != pvVar1) {
        memmove(pvVar5,_Src,_Size);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar5;
      pvVar5 = (void *)(uVar7 * 0x30 + (longlong)pvVar5);
      param_1[1] = (longlong)pvVar5;
      param_1[2] = (longlong)pvVar5;
    }
    else {
      uVar2 = (param_1[1] - *param_1) / 0x30;
      if (uVar2 < uVar7) {
        pvVar5 = (void *)(uVar2 * 0x30 + (longlong)_Src);
        move_range_0x30(_Src,pvVar5);
        lVar6 = move_range_0x30(pvVar5,pvVar1,param_1[1]);
      }
      else {
        lVar6 = move_range_0x30(_Src,pvVar1);
      }
      param_1[1] = lVar6;
    }
  }
  vector_record32_assign(param_1 + 4,param_2 + 4);
  if (param_1 + 8 != param_2 + 8) {
    vector_record136_assign_range(param_1 + 8,param_2[8],param_2[9]);
  }
  *(int *)(param_1 + 0xe) = (int)param_2[0xe];
  _Src_00 = "";
  if ((char *)param_2[0xd] != (char *)0x0) {
    _Src_00 = (char *)param_2[0xd];
  }
                    /* WARNING: Could not recover jumptable at 0x00018016e82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strcpy_s((char *)param_1[0xd],0x80,_Src_00);
  return;
}




/* cooked_shape_compute_bounds @ 0x18016e840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cooked_shape_compute_bounds(undefined8 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  ulonglong uVar11;
  
  uVar9 = 0;
  lVar5 = param_1[8];
  local_c8 = _DAT_180b28b60;
  fStack_c4 = _UNK_180b28b64;
  fStack_c0 = _UNK_180b28b68;
  local_d8 = _DAT_180b28880;
  uStack_d0 = _UNK_180b28888;
  lVar12 = param_1[9] - lVar5 >> 0x3f;
  lVar14 = (param_1[9] - lVar5) / 0x88 + lVar12;
  uVar8 = uVar9;
  uVar13 = uVar9;
  local_b8 = _DAT_180b28b60;
  local_a8 = _DAT_180b28b60;
  fStack_b4 = _UNK_180b28b64;
  fStack_a4 = _UNK_180b28b64;
  fStack_b0 = _UNK_180b28b68;
  fStack_a0 = _UNK_180b28b68;
  uStack_7c = _UNK_180b28b6c;
  if (lVar14 != lVar12) {
    do {
      lVar6 = *(longlong *)(lVar5 + 0x28 + uVar8);
      uVar15 = *(longlong *)(lVar5 + 0x30 + uVar8) - lVar6 >> 4;
      if (uVar15 != 0) {
        pfVar7 = (float *)(lVar6 + 8);
        uVar11 = uVar9;
        do {
          local_a8 = pfVar7[-2];
          local_b8 = local_a8;
          if ((float)local_d8 <= local_a8) {
            local_b8 = (float)local_d8;
          }
          fStack_a4 = pfVar7[-1];
          fStack_b4 = fStack_a4;
          if (local_d8._4_4_ <= fStack_a4) {
            fStack_b4 = local_d8._4_4_;
          }
          fStack_a0 = *pfVar7;
          fStack_b0 = fStack_a0;
          if ((float)uStack_d0 <= fStack_a0) {
            fStack_b0 = (float)uStack_d0;
          }
          local_d8 = CONCAT44(fStack_b4,local_b8);
          uStack_d0 = CONCAT44(uStack_ac,fStack_b0);
          if (local_a8 <= local_c8) {
            local_a8 = local_c8;
          }
          if (fStack_a4 <= fStack_c4) {
            fStack_a4 = fStack_c4;
          }
          if (fStack_a0 <= fStack_c0) {
            fStack_a0 = fStack_c0;
          }
          local_c8 = local_a8;
          fStack_c4 = fStack_a4;
          fStack_c0 = fStack_a0;
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar10;
          pfVar7 = pfVar7 + 4;
          uStack_7c = uStack_9c;
        } while ((ulonglong)(longlong)(int)uVar10 < uVar15);
      }
      uVar10 = (int)uVar13 + 1;
      uVar8 = uVar8 + 0x88;
      uVar13 = (ulonglong)uVar10;
      local_b8 = local_a8;
      fStack_b4 = fStack_a4;
      fStack_b0 = fStack_a0;
    } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar14 - lVar12));
  }
  pfVar7 = (float *)*param_1;
  lVar5 = param_1[1] - (longlong)pfVar7 >> 0x3f;
  lVar12 = (param_1[1] - (longlong)pfVar7) / 0x30 + lVar5;
  uVar8 = uVar9;
  if (lVar12 != lVar5) {
    do {
      fVar1 = *pfVar7;
      local_b8 = pfVar7[1];
      fVar2 = pfVar7[5];
      fStack_b0 = pfVar7[3];
      local_a8 = local_b8;
      if (fVar2 <= local_b8) {
        local_a8 = fVar2;
      }
      fStack_b4 = pfVar7[2];
      fVar3 = pfVar7[7];
      fVar4 = pfVar7[6];
      fStack_a0 = fStack_b0;
      if (fVar3 <= fStack_b0) {
        fStack_a0 = fVar3;
      }
      fStack_a4 = fStack_b4;
      if (fVar4 <= fStack_b4) {
        fStack_a4 = fVar4;
      }
      local_a8 = local_a8 - fVar1;
      fStack_a0 = fStack_a0 - fVar1;
      fStack_a4 = fStack_a4 - fVar1;
      if ((float)local_d8 <= local_a8) {
        local_a8 = (float)local_d8;
      }
      if (local_d8._4_4_ <= fStack_a4) {
        fStack_a4 = local_d8._4_4_;
      }
      if ((float)uStack_d0 <= fStack_a0) {
        fStack_a0 = (float)uStack_d0;
      }
      local_d8 = CONCAT44(fStack_a4,local_a8);
      uStack_d0 = CONCAT44(uStack_9c,fStack_a0);
      if (local_b8 <= fVar2) {
        local_b8 = fVar2;
      }
      if (fStack_b0 <= fVar3) {
        fStack_b0 = fVar3;
      }
      if (fStack_b4 <= fVar4) {
        fStack_b4 = fVar4;
      }
      local_b8 = local_b8 + fVar1;
      fStack_b0 = fStack_b0 + fVar1;
      fStack_b4 = fStack_b4 + fVar1;
      if (local_b8 <= local_c8) {
        local_b8 = local_c8;
      }
      if (fStack_b4 <= fStack_c4) {
        fStack_b4 = fStack_c4;
      }
      if (fStack_b0 <= fStack_c0) {
        fStack_b0 = fStack_c0;
      }
      local_c8 = local_b8;
      fStack_c4 = fStack_b4;
      fStack_c0 = fStack_b0;
      uVar10 = (int)uVar8 + 1;
      pfVar7 = pfVar7 + 0xc;
      uVar8 = (ulonglong)uVar10;
      uStack_7c = uStack_ac;
    } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar12 - lVar5));
  }
  lVar5 = param_1[4];
  uVar13 = param_1[5] - lVar5 >> 5;
  uVar8 = uVar9;
  if (uVar13 != 0) {
    do {
      fStack_b0 = *(float *)(lVar5 + uVar9);
      local_b8 = *(float *)(lVar5 + 4 + uVar9);
      fStack_b4 = *(float *)(lVar5 + 8 + uVar9);
      fVar1 = *(float *)(lVar5 + 0xc + uVar9);
      local_a8 = local_b8 - fStack_b0;
      fStack_a4 = fStack_b4 - fStack_b0;
      fStack_a0 = fVar1 - fStack_b0;
      if ((float)local_d8 <= local_a8) {
        local_a8 = (float)local_d8;
      }
      if (local_d8._4_4_ <= fStack_a4) {
        fStack_a4 = local_d8._4_4_;
      }
      if ((float)uStack_d0 <= fStack_a0) {
        fStack_a0 = (float)uStack_d0;
      }
      local_d8 = CONCAT44(fStack_a4,local_a8);
      uStack_d0 = CONCAT44(uStack_9c,fStack_a0);
      local_b8 = fStack_b0 + local_b8;
      if (local_b8 <= local_c8) {
        local_b8 = local_c8;
      }
      fStack_b4 = fStack_b0 + fStack_b4;
      fStack_b0 = fStack_b0 + fVar1;
      if (fStack_b4 <= fStack_c4) {
        fStack_b4 = fStack_c4;
      }
      if (fStack_b0 <= fStack_c0) {
        fStack_b0 = fStack_c0;
      }
      local_c8 = local_b8;
      fStack_c4 = fStack_b4;
      fStack_c0 = fStack_b0;
      uVar10 = (int)uVar8 + 1;
      uVar9 = uVar9 + 0x20;
      uVar8 = (ulonglong)uVar10;
      uStack_7c = uStack_ac;
    } while ((ulonglong)(longlong)(int)uVar10 < uVar13);
  }
  local_98 = (float)local_d8;
  uStack_94 = local_d8._4_4_;
  uStack_90 = (float)uStack_d0;
  uStack_8c = uStack_d0._4_4_;
  local_88 = local_b8;
  fStack_84 = fStack_b4;
  fStack_80 = fStack_b0;
  aabb_compute_bounding_sphere(&local_98);
  param_1[0x1f] = CONCAT44(uStack_94,local_98);
  param_1[0x20] = CONCAT44(uStack_8c,uStack_90);
  param_1[0x21] = CONCAT44(fStack_84,local_88);
  param_1[0x22] = CONCAT44(uStack_7c,fStack_80);
  param_1[0x23] = local_78;
  param_1[0x24] = uStack_70;
  *(undefined4 *)(param_1 + 0x25) = local_68;
  return;
}




/* cooked_shape_collect_keys @ 0x18016ecc0 */

void cooked_shape_collect_keys(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  bool bVar11;
  
  lVar5 = *param_1;
  iVar10 = 0;
  lVar8 = param_1[1] - lVar5 >> 0x3f;
  if ((param_1[1] - lVar5) / 0x30 + lVar8 != lVar8) {
    lVar8 = 0;
    do {
      uVar2 = *(ulonglong *)(lVar5 + 0x28 + lVar8);
      bVar11 = true;
      puVar4 = (undefined8 *)param_2[2];
      puVar3 = param_2;
      while (puVar4 != (undefined8 *)0x0) {
        bVar11 = uVar2 < (ulonglong)puVar4[4];
        puVar3 = puVar4;
        if (bVar11) {
          puVar4 = (undefined8 *)puVar4[1];
        }
        else {
          puVar4 = (undefined8 *)*puVar4;
        }
      }
      puVar4 = puVar3;
      if (bVar11) {
        if (puVar3 != (undefined8 *)param_2[1]) {
          puVar4 = (undefined8 *)FUN_180772390(puVar3);
          goto LAB_18016ed74;
        }
LAB_18016ed7a:
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_2 + 5));
        *(ulonglong *)(lVar5 + 0x20) = uVar2;
        if ((puVar3 == param_2) || (uVar2 < (ulonglong)puVar3[4])) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        FUN_1807727b0(lVar5,puVar3,param_2,uVar9);
        param_2[4] = param_2[4] + 1;
      }
      else {
LAB_18016ed74:
        if ((ulonglong)puVar4[4] < uVar2) goto LAB_18016ed7a;
      }
      lVar5 = *param_1;
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0x30;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)((param_1[1] - lVar5) / 0x30));
  }
  lVar5 = param_1[4];
  iVar10 = 0;
  if (param_1[5] - lVar5 >> 5 != 0) {
    lVar8 = 0;
    do {
      bVar11 = true;
      uVar2 = *(ulonglong *)(lVar5 + 0x18 + lVar8);
      puVar4 = (undefined8 *)param_2[2];
      puVar3 = param_2;
      while (puVar4 != (undefined8 *)0x0) {
        bVar11 = uVar2 < (ulonglong)puVar4[4];
        puVar3 = puVar4;
        if (bVar11) {
          puVar4 = (undefined8 *)puVar4[1];
        }
        else {
          puVar4 = (undefined8 *)*puVar4;
        }
      }
      puVar4 = puVar3;
      if (bVar11) {
        if (puVar3 != (undefined8 *)param_2[1]) {
          puVar4 = (undefined8 *)FUN_180772390(puVar3);
          goto LAB_18016ee64;
        }
LAB_18016ee6a:
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_2 + 5));
        *(ulonglong *)(lVar5 + 0x20) = uVar2;
        if ((puVar3 == param_2) || (uVar2 < (ulonglong)puVar3[4])) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        FUN_1807727b0(lVar5,puVar3,param_2,uVar9);
        param_2[4] = param_2[4] + 1;
      }
      else {
LAB_18016ee64:
        if ((ulonglong)puVar4[4] < uVar2) goto LAB_18016ee6a;
      }
      lVar5 = param_1[4];
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0x20;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(param_1[5] - lVar5 >> 5));
  }
  lVar5 = param_1[8];
  iVar10 = 0;
  lVar8 = param_1[9] - lVar5 >> 0x3f;
  if ((param_1[9] - lVar5) / 0x88 + lVar8 != lVar8) {
    lVar8 = 0;
    do {
      lVar6 = *(longlong *)(lVar8 + lVar5);
      plVar1 = (longlong *)(lVar8 + lVar5);
      iVar7 = 0;
      if (plVar1[1] - lVar6 >> 3 != 0) {
        lVar5 = 0;
        do {
          bVar11 = true;
          uVar2 = *(ulonglong *)(lVar5 + lVar6);
          puVar4 = (undefined8 *)param_2[2];
          puVar3 = param_2;
          while (puVar4 != (undefined8 *)0x0) {
            bVar11 = uVar2 < (ulonglong)puVar4[4];
            puVar3 = puVar4;
            if (bVar11) {
              puVar4 = (undefined8 *)puVar4[1];
            }
            else {
              puVar4 = (undefined8 *)*puVar4;
            }
          }
          puVar4 = puVar3;
          if (bVar11) {
            if (puVar3 != (undefined8 *)param_2[1]) {
              puVar4 = (undefined8 *)FUN_180772390(puVar3);
              goto LAB_18016ef74;
            }
LAB_18016ef7a:
            lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_2 + 5));
            *(ulonglong *)(lVar6 + 0x20) = uVar2;
            if ((puVar3 == param_2) || (uVar2 < (ulonglong)puVar3[4])) {
              uVar9 = 0;
            }
            else {
              uVar9 = 1;
            }
            FUN_1807727b0(lVar6,puVar3,param_2,uVar9);
            param_2[4] = param_2[4] + 1;
          }
          else {
LAB_18016ef74:
            if ((ulonglong)puVar4[4] < uVar2) goto LAB_18016ef7a;
          }
          lVar6 = *plVar1;
          iVar7 = iVar7 + 1;
          lVar5 = lVar5 + 8;
        } while ((ulonglong)(longlong)iVar7 < (ulonglong)(plVar1[1] - lVar6 >> 3));
      }
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0x88;
      lVar5 = param_1[8];
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)((param_1[9] - lVar5) / 0x88));
  }
  return;
}




/* cooked_shape_create_render_mesh @ 0x18016f040 */

void cooked_shape_create_render_mesh(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 *_Dst;
  void *pvVar11;
  undefined2 *puVar12;
  longlong lVar13;
  undefined4 *puVar14;
  longlong lVar15;
  bool bVar16;
  longlong local_res18;
  int local_res20;
  undefined4 *local_1a0;
  undefined4 *puStack_198;
  undefined4 *local_190;
  undefined4 local_188;
  undefined4 *local_180;
  undefined4 *puStack_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined2 *local_160;
  undefined2 *puStack_158;
  undefined2 *local_150;
  undefined4 local_148;
  longlong local_140;
  undefined4 *local_138;
  undefined4 *local_130;
  undefined4 *local_128;
  longlong local_120;
  size_t local_118;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined2 local_d8;
  undefined4 local_d0;
  undefined2 *local_c8;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  local_1a0 = (undefined4 *)0x0;
  puStack_198 = (undefined4 *)0x0;
  local_190 = (undefined4 *)0x0;
  local_188 = 3;
  local_180 = (undefined4 *)0x0;
  puStack_178 = (undefined4 *)0x0;
  local_170 = (undefined4 *)0x0;
  local_168 = 3;
  local_160 = (undefined2 *)0x0;
  puStack_158 = (undefined2 *)0x0;
  local_150 = (undefined2 *)0x0;
  local_148 = 3;
  vector_record12_resize(&local_1a0,
                ((*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68)) / 0x18) * 3);
  vector_uint32_resize(&local_180,
                ((*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68)) / 0x18) * 3);
  lVar13 = *(longlong *)(param_1 + 0x70);
  lVar15 = (lVar13 - *(longlong *)(param_1 + 0x68)) / 0x18;
  if (lVar15 != 0) {
    local_160 = (undefined2 *)
                crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 2,CONCAT71((int7)((ulonglong)lVar13 >> 8),3));
    local_150 = local_160 + lVar15;
    lVar13 = *(longlong *)(param_1 + 0x70);
    puStack_158 = local_160;
  }
  local_res20 = 0;
  local_120 = *(longlong *)(param_1 + 0x68);
  lVar15 = lVar13 - local_120 >> 0x3f;
  puVar8 = local_180;
  puVar14 = puStack_178;
  puVar9 = local_1a0;
  puVar10 = puStack_198;
  if ((lVar13 - local_120) / 0x18 + lVar15 != lVar15) {
    local_140 = 0;
    do {
      puVar12 = puStack_158;
      puVar6 = (undefined4 *)0x0;
      lVar13 = *(longlong *)(param_1 + 0x28);
      local_138 = (undefined4 *)
                  ((longlong)*(int *)(local_120 + 4 + local_140 * 0x18) * 0x10 + lVar13);
      local_130 = (undefined4 *)
                  ((longlong)*(int *)(local_120 + 8 + local_140 * 0x18) * 0x10 + lVar13);
      local_128 = (undefined4 *)
                  ((longlong)*(int *)(local_120 + 0xc + local_140 * 0x18) * 0x10 + lVar13);
      lVar13 = ((longlong)puVar10 - (longlong)puVar9) / 6 +
               ((longlong)puVar10 - (longlong)puVar9 >> 0x3f);
      lVar13 = (lVar13 >> 1) - (lVar13 >> 0x3f);
      if (puVar14 < local_170) {
        *puVar14 = (int)lVar13;
        puVar6 = puVar8;
      }
      else {
        local_118 = (longlong)puVar14 - (longlong)puVar8;
        lVar15 = (longlong)local_118 >> 2;
        if (lVar15 == 0) {
          local_res18 = 1;
LAB_18016f285:
          puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 4,(undefined1)local_168);
        }
        else {
          local_res18 = lVar15 * 2;
          if (local_res18 != 0) goto LAB_18016f285;
        }
        bVar16 = puVar8 != puVar14;
        puVar14 = puVar6;
        if (bVar16) {
          pvVar11 = memmove(puVar6,puVar8,local_118);
          puVar14 = (undefined4 *)((longlong)pvVar11 + lVar15 * 4);
        }
        *puVar14 = (int)lVar13;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_18074b280(puVar8);
        }
        local_170 = puVar6 + local_res18;
        local_180 = puVar6;
      }
      puVar7 = puVar14 + 1;
      puVar8 = (undefined4 *)0x0;
      uVar1 = local_138[2];
      uVar2 = local_138[1];
      uVar3 = *local_138;
      puStack_178 = puVar7;
      if (puVar10 < local_190) {
        *puVar10 = uVar3;
        puVar10[1] = uVar2;
        puVar10[2] = uVar1;
        puVar8 = puVar9;
        puVar5 = puVar10;
      }
      else {
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_18016f346:
          puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xc,(undefined1)local_188);
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_18016f346;
        }
        puVar5 = puVar8;
        if (puVar9 != puVar10) {
          lVar15 = (longlong)puVar9 - (longlong)puVar8;
          do {
            *puVar5 = *(undefined4 *)(lVar15 + (longlong)puVar5);
            puVar5[1] = *(undefined4 *)((longlong)puVar5 + lVar15 + 4);
            puVar5[2] = *(undefined4 *)((longlong)puVar5 + lVar15 + 8);
            puVar5 = puVar5 + 3;
          } while ((undefined4 *)(lVar15 + (longlong)puVar5) != puVar10);
        }
        *puVar5 = uVar3;
        puVar5[1] = uVar2;
        puVar5[2] = uVar1;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_18074b280(puVar9);
        }
        local_190 = puVar8 + lVar13 * 3;
        local_1a0 = puVar8;
      }
      puVar10 = puVar5 + 3;
      lVar13 = ((longlong)puVar10 - (longlong)puVar8) / 6 +
               ((longlong)puVar10 - (longlong)puVar8 >> 0x3f);
      lVar13 = (lVar13 >> 1) - (lVar13 >> 0x3f);
      puStack_198 = puVar10;
      if (puVar7 < local_170) {
        puVar14 = puVar14 + 2;
        *puVar7 = (int)lVar13;
        puVar9 = puVar6;
      }
      else {
        local_138 = (undefined4 *)((longlong)puVar7 - (longlong)puVar6);
        lVar15 = (longlong)local_138 >> 2;
        if (lVar15 == 0) {
          local_res18 = 1;
LAB_18016f449:
          puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 4,(undefined1)local_168);
        }
        else {
          local_res18 = lVar15 * 2;
          if (local_res18 != 0) goto LAB_18016f449;
          puVar9 = (undefined4 *)0x0;
        }
        puVar14 = puVar9;
        if (puVar6 != puVar7) {
          pvVar11 = memmove(puVar9,puVar6,(size_t)local_138);
          puVar14 = (undefined4 *)((longlong)pvVar11 + lVar15 * 4);
        }
        *puVar14 = (int)lVar13;
        puVar14 = puVar14 + 1;
        if (puVar6 != (undefined4 *)0x0) {
          FUN_18074b280(puVar6);
        }
        local_170 = puVar9 + local_res18;
        local_180 = puVar9;
      }
      uVar1 = local_130[2];
      uVar2 = local_130[1];
      uVar3 = *local_130;
      puStack_178 = puVar14;
      if (puVar10 < local_190) {
        puVar7 = puVar5 + 6;
        *puVar10 = uVar3;
        puVar5[4] = uVar2;
        puVar5[5] = uVar1;
        puVar6 = puVar8;
      }
      else {
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_18016f50e:
          puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xc,(undefined1)local_188);
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_18016f50e;
          puVar6 = (undefined4 *)0x0;
        }
        puVar7 = puVar6;
        if (puVar8 != puVar10) {
          lVar15 = (longlong)puVar8 - (longlong)puVar6;
          do {
            *puVar7 = *(undefined4 *)(lVar15 + (longlong)puVar7);
            puVar7[1] = *(undefined4 *)(lVar15 + 4 + (longlong)puVar7);
            puVar7[2] = *(undefined4 *)(lVar15 + 8 + (longlong)puVar7);
            puVar7 = puVar7 + 3;
          } while ((undefined4 *)(lVar15 + (longlong)puVar7) != puVar10);
        }
        *puVar7 = uVar3;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        puVar7 = puVar7 + 3;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_18074b280(puVar8);
        }
        local_190 = puVar6 + lVar13 * 3;
        local_1a0 = puVar6;
      }
      lVar13 = ((longlong)puVar7 - (longlong)puVar6) / 6 +
               ((longlong)puVar7 - (longlong)puVar6 >> 0x3f);
      lVar13 = (lVar13 >> 1) - (lVar13 >> 0x3f);
      puStack_198 = puVar7;
      if (puVar14 < local_170) {
        *puVar14 = (int)lVar13;
        puVar8 = puVar9;
      }
      else {
        local_130 = (undefined4 *)((longlong)puVar14 - (longlong)puVar9);
        lVar15 = (longlong)local_130 >> 2;
        if (lVar15 == 0) {
          local_res18 = 1;
LAB_18016f617:
          puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 4,(undefined1)local_168);
        }
        else {
          local_res18 = lVar15 * 2;
          if (local_res18 != 0) goto LAB_18016f617;
          puVar8 = (undefined4 *)0x0;
        }
        bVar16 = puVar9 != puVar14;
        puVar14 = puVar8;
        if (bVar16) {
          pvVar11 = memmove(puVar8,puVar9,(size_t)local_130);
          puVar14 = (undefined4 *)((longlong)pvVar11 + lVar15 * 4);
        }
        *puVar14 = (int)lVar13;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_18074b280(puVar9);
        }
        local_170 = puVar8 + local_res18;
        local_180 = puVar8;
      }
      puVar14 = puVar14 + 1;
      uVar1 = local_128[2];
      uVar2 = local_128[1];
      uVar3 = *local_128;
      puStack_178 = puVar14;
      if (puVar7 < local_190) {
        *puVar7 = uVar3;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        puVar9 = puVar6;
        puVar10 = puVar7;
      }
      else {
        if (lVar13 == 0) {
          lVar13 = 1;
LAB_18016f6d1:
          puVar9 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0xc,(undefined1)local_188);
        }
        else {
          lVar13 = lVar13 * 2;
          if (lVar13 != 0) goto LAB_18016f6d1;
          puVar9 = (undefined4 *)0x0;
        }
        puVar10 = puVar9;
        if (puVar6 != puVar7) {
          lVar15 = (longlong)puVar6 - (longlong)puVar9;
          do {
            *puVar10 = *(undefined4 *)(lVar15 + (longlong)puVar10);
            puVar10[1] = *(undefined4 *)(lVar15 + 4 + (longlong)puVar10);
            puVar10[2] = *(undefined4 *)(lVar15 + 8 + (longlong)puVar10);
            puVar10 = puVar10 + 3;
          } while ((undefined4 *)(lVar15 + (longlong)puVar10) != puVar7);
        }
        *puVar10 = uVar3;
        puVar10[1] = uVar2;
        puVar10[2] = uVar1;
        if (puVar6 != (undefined4 *)0x0) {
          FUN_18074b280(puVar6);
        }
        local_190 = puVar9 + lVar13 * 3;
        local_1a0 = puVar9;
      }
      puVar10 = puVar10 + 3;
      uVar4 = *(undefined2 *)(local_120 + 0x14 + local_140 * 0x18);
      puStack_198 = puVar10;
      if (puVar12 < local_150) {
        *puVar12 = uVar4;
      }
      else {
        local_128 = (undefined4 *)((longlong)puVar12 - (longlong)local_160);
        lVar13 = (longlong)local_128 >> 1;
        if (lVar13 == 0) {
          lVar15 = 1;
LAB_18016f7c0:
          _Dst = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 2,3);
        }
        else {
          lVar15 = lVar13 * 2;
          if (lVar15 != 0) goto LAB_18016f7c0;
          _Dst = (undefined2 *)0x0;
        }
        bVar16 = local_160 != puVar12;
        puVar12 = _Dst;
        if (bVar16) {
          pvVar11 = memmove(_Dst,local_160,(size_t)local_128);
          puVar12 = (undefined2 *)((longlong)pvVar11 + lVar13 * 2);
        }
        *puVar12 = uVar4;
        if (local_160 != (undefined2 *)0x0) {
          FUN_18074b280();
        }
        local_150 = _Dst + lVar15;
        local_160 = _Dst;
      }
      puStack_158 = puVar12 + 1;
      local_res20 = local_res20 + 1;
      local_140 = local_140 + 1;
      local_120 = *(longlong *)(param_1 + 0x68);
    } while ((ulonglong)(longlong)local_res20 <
             (ulonglong)((*(longlong *)(param_1 + 0x70) - local_120) / 0x18));
  }
  puVar12 = local_160;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_ec = uStack_9c;
  _local_f8 = CONCAT44(uStack_a4,(int)(((longlong)puVar10 - (longlong)puVar9) / 0xc));
  _local_108 = CONCAT44(uStack_b4,0xc);
  _local_e0 = CONCAT44(uStack_8c,(int)((ulonglong)((longlong)puVar14 - (longlong)puVar8 >> 2) / 3));
  local_f0 = 0xc;
  local_d0 = 2;
  local_d8 = 0;
  puStack_100 = puVar9;
  puStack_e8 = puVar8;
  local_c8 = local_160;
  (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x20))
            (*(longlong **)(DAT_180d95e18 + 0x30),&local_108,param_2,0);
  if (puVar12 != (undefined2 *)0x0) {
    FUN_18074b280(puVar12);
  }
  if (puVar8 != (undefined4 *)0x0) {
    FUN_18074b280(puVar8);
  }
  if (puVar9 != (undefined4 *)0x0) {
    FUN_18074b280(puVar9);
  }
  return;
}




/* cooked_shape_create_vertex_buffer @ 0x18016f9b0 */

undefined1 cooked_shape_create_vertex_buffer(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  uint uVar12;
  ulonglong uVar14;
  int local_res8 [2];
  undefined8 local_res10;
  undefined4 *local_e0;
  undefined4 *puStack_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 local_b8 [2];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  ushort local_70;
  undefined4 local_6e;
  ulonglong uVar13;
  
  local_e0 = (undefined4 *)0x0;
  puStack_d8 = (undefined4 *)0x0;
  uVar13 = 0;
  local_d0 = (undefined4 *)0x0;
  local_c8 = 3;
  local_res10 = param_2;
  vector_record12_resize(&local_e0,*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28) >> 4,param_3
                ,param_4,0xfffffffffffffffe);
  lVar8 = *(longlong *)(param_1 + 0x28);
  puVar9 = local_e0;
  puVar6 = local_e0;
  puVar11 = local_d0;
  uVar14 = uVar13;
  if (*(longlong *)(param_1 + 0x30) - lVar8 >> 4 != 0) {
    do {
      puVar4 = puStack_d8;
      puVar6 = (undefined4 *)0x0;
      uVar1 = *(undefined4 *)(lVar8 + 8 + uVar14);
      uVar2 = *(undefined4 *)(lVar8 + 4 + uVar14);
      uVar3 = *(undefined4 *)(lVar8 + uVar14);
      if (puStack_d8 < puVar11) {
        *puStack_d8 = uVar3;
        puStack_d8[1] = uVar2;
        puStack_d8[2] = uVar1;
        puVar6 = puVar9;
        puVar7 = puStack_d8;
      }
      else {
        lVar8 = ((longlong)puStack_d8 - (longlong)puVar9) / 0xc;
        if (lVar8 == 0) {
          lVar8 = 1;
LAB_18016fab3:
          puVar6 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0xc,(undefined1)local_c8);
        }
        else {
          lVar8 = lVar8 * 2;
          if (lVar8 != 0) goto LAB_18016fab3;
        }
        puVar7 = puVar6;
        if (puVar9 != puVar4) {
          lVar10 = (longlong)puVar9 - (longlong)puVar6;
          do {
            *puVar7 = *(undefined4 *)(lVar10 + (longlong)puVar7);
            puVar7[1] = *(undefined4 *)((longlong)puVar7 + lVar10 + 4);
            puVar7[2] = *(undefined4 *)((longlong)puVar7 + lVar10 + 8);
            puVar7 = puVar7 + 3;
          } while ((undefined4 *)(lVar10 + (longlong)puVar7) != puVar4);
        }
        *puVar7 = uVar3;
        puVar7[1] = uVar2;
        puVar7[2] = uVar1;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_18074b280(puVar9);
        }
        puVar11 = puVar6 + lVar8 * 3;
        local_e0 = puVar6;
        local_d0 = puVar11;
      }
      puStack_d8 = puVar7 + 3;
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      lVar8 = *(longlong *)(param_1 + 0x28);
      param_2 = local_res10;
      puVar9 = puVar6;
      uVar14 = uVar14 + 0x10;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar8 >> 4));
  }
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_6e = 0xff00ff;
  local_a8 = (undefined4)(((longlong)puStack_d8 - (longlong)puVar6) / 0xc);
  local_b8[0] = 0xc;
  local_70 = 6;
  local_b0 = puVar6;
  uVar5 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x38))
                    (*(longlong **)(DAT_180d95e18 + 0x30),local_b8,param_2,local_res8);
  if (local_res8[0] == 1) {
    local_70 = 2;
    uVar5 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x38))
                      (*(longlong **)(DAT_180d95e18 + 0x30),local_b8,param_2,local_res8);
  }
  if (local_res8[0] == 2) {
    local_70 = local_70 | 8;
    uVar5 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x30) + 0x38))
                      (*(longlong **)(DAT_180d95e18 + 0x30),local_b8,param_2,local_res8);
  }
  if (puVar6 != (undefined4 *)0x0) {
    FUN_18074b280(puVar6);
  }
  return uVar5;
}




/* cooked_shape_find_dominant_vertex @ 0x18016fc80 */

void cooked_shape_find_dominant_vertex(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  int *piVar10;
  undefined4 local_res8 [2];
  int *local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  local_30 = (int *)0x0;
  lStack_28 = 0;
  uVar5 = 0;
  local_20 = 0;
  local_18 = 3;
  local_res8[0] = 0;
  vector_uint32_resize_fill(&local_30,(longlong)(int)(param_1[1] - *param_1 >> 3),local_res8,param_4,
                0xfffffffffffffffe);
  lVar2 = param_1[0xe] - param_1[0xd] >> 0x3f;
  uVar6 = uVar5;
  uVar9 = uVar5;
  if ((param_1[0xe] - param_1[0xd]) / 0x18 + lVar2 != lVar2) {
    do {
      local_30[*(int *)(uVar6 + 0x14 + param_1[0xd])] =
           local_30[*(int *)(uVar6 + 0x14 + param_1[0xd])] + 1;
      uVar7 = (int)uVar9 + 1;
      uVar6 = uVar6 + 0x18;
      uVar9 = (ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)((param_1[0xe] - param_1[0xd]) / 0x18));
  }
  iVar4 = -0x80000000;
  iVar8 = -1;
  uVar6 = lStack_28 - (longlong)local_30 >> 2;
  piVar10 = local_30;
  if (uVar6 != 0) {
    do {
      iVar1 = *piVar10;
      iVar3 = (int)uVar5;
      if (iVar1 <= iVar4) {
        iVar3 = iVar8;
      }
      uVar7 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar7;
      if (iVar1 <= iVar4) {
        iVar1 = iVar4;
      }
      iVar4 = iVar1;
      piVar10 = piVar10 + 1;
      iVar8 = iVar3;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar6);
    if (uVar6 != 0) {
      param_1[4] = *(longlong *)(*param_1 + (longlong)iVar3 * 8);
    }
  }
  if (local_30 != (int *)0x0) {
    FUN_18074b280(local_30);
  }
  return;
}




/* composite_record_deep_copy @ 0x18016fdc0 */

longlong * composite_record_deep_copy(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *pvVar2;
  longlong lVar3;
  void *pvVar4;
  longlong lVar5;
  longlong lVar6;
  size_t sVar7;
  ulonglong _Size;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  lVar6 = param_2[1] - *param_2 >> 3;
  uVar1 = *(uint *)(param_2 + 3);
  *(uint *)(param_1 + 3) = uVar1;
  lVar5 = 0;
  lVar3 = lVar5;
  if (lVar6 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *param_1 = lVar3;
  param_1[1] = lVar3;
  param_1[2] = lVar3 + lVar6 * 8;
  pvVar4 = (void *)*param_1;
  pvVar2 = (void *)*param_2;
  if (pvVar2 != (void *)param_2[1]) {
    sVar7 = param_2[1] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,sVar7);
    pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 >> 3) * 8);
  }
  param_1[1] = (longlong)pvVar4;
  param_1[4] = param_2[4];
  lVar6 = param_2[6] - param_2[5] >> 4;
  uVar1 = *(uint *)(param_2 + 8);
  *(uint *)(param_1 + 8) = uVar1;
  lVar3 = lVar5;
  if (lVar6 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 4,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[5] = lVar3;
  param_1[6] = lVar3;
  param_1[7] = lVar6 * 0x10 + lVar3;
  pvVar4 = (void *)param_1[5];
  pvVar2 = (void *)param_2[5];
  if (pvVar2 != (void *)param_2[6]) {
    _Size = param_2[6] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,_Size);
    pvVar4 = (void *)((longlong)pvVar4 + (_Size & 0xfffffffffffffff0));
  }
  param_1[6] = (longlong)pvVar4;
  lVar6 = param_2[10] - param_2[9] >> 2;
  uVar1 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0xc) = uVar1;
  lVar3 = lVar5;
  if (lVar6 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 4,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[9] = lVar3;
  param_1[10] = lVar3;
  param_1[0xb] = lVar3 + lVar6 * 4;
  pvVar4 = (void *)param_1[9];
  pvVar2 = (void *)param_2[9];
  if (pvVar2 != (void *)param_2[10]) {
    sVar7 = param_2[10] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,sVar7);
    pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 >> 2) * 4);
  }
  param_1[10] = (longlong)pvVar4;
  lVar3 = (param_2[0xe] - param_2[0xd]) / 6 + (param_2[0xe] - param_2[0xd] >> 0x3f);
  lVar3 = (lVar3 >> 2) - (lVar3 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1;
  if (lVar3 != 0) {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0x18,uVar1 & 0xff);
  }
  param_1[0xd] = lVar5;
  param_1[0xe] = lVar5;
  param_1[0xf] = lVar5 + lVar3 * 0x18;
  pvVar4 = (void *)param_1[0xd];
  pvVar2 = (void *)param_2[0xd];
  if (pvVar2 != (void *)param_2[0xe]) {
    sVar7 = param_2[0xe] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,sVar7);
    pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 / 0x18) * 0x18);
  }
  param_1[0xe] = (longlong)pvVar4;
  return param_1;
}




/* composite_record_destroy @ 0x180170020 */

void composite_record_destroy(longlong *param_1)

{
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* composite_record_swap @ 0x1801700a0 */

undefined8 * composite_record_swap(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  uVar3 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar3;
  uVar3 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar3;
  uVar3 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 3);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)(param_2 + 3) = uVar2;
  param_1[4] = param_2[4];
  puVar1 = param_1 + 5;
  *puVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  uVar3 = *puVar1;
  *puVar1 = param_2[5];
  param_2[5] = uVar3;
  uVar3 = param_1[6];
  param_1[6] = param_2[6];
  param_2[6] = uVar3;
  uVar3 = param_1[7];
  param_1[7] = param_2[7];
  param_2[7] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = uVar2;
  puVar1 = param_1 + 9;
  *puVar1 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *puVar1;
  *puVar1 = param_2[9];
  param_2[9] = uVar3;
  uVar3 = param_1[10];
  param_1[10] = param_2[10];
  param_2[10] = uVar3;
  uVar3 = param_1[0xb];
  param_1[0xb] = param_2[0xb];
  param_2[0xb] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  puVar1 = param_1 + 0xd;
  *puVar1 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar3 = *puVar1;
  *puVar1 = param_2[0xd];
  param_2[0xd] = uVar3;
  uVar3 = param_1[0xe];
  param_1[0xe] = param_2[0xe];
  param_2[0xe] = uVar3;
  uVar3 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  param_2[0xf] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  return param_1;
}




/* dump_size_accumulate @ 0x180170230 */

void dump_size_accumulate(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  lVar3 = DAT_180d95e40;
  lVar1 = DAT_180d95e40 + 0x38;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((*(longlong *)(param_2 + 0xa8) != 0) && (*(longlong *)(param_2 + 0xb8) == 0)) {
    local_30 = 0;
    local_28 = 0;
    iVar4 = 0;
    local_20 = (code *)0x0;
    local_18 = _guard_check_icall;
    physics_shape_build(param_2,1,&local_30);
    if (local_20 != (code *)0x0) {
      (*local_20)(&local_30,0,0);
    }
    plVar6 = *(longlong **)(param_2 + 0xb8);
    lVar7 = ((plVar6[1] - *plVar6) / 0x30) * 0x30 + (plVar6[5] - plVar6[4] & 0xffffffffffffffe0U);
    lVar5 = plVar6[9] - plVar6[8];
    lVar2 = lVar5 >> 0x3f;
    lVar5 = lVar5 / 0x88 + lVar2;
    if (lVar5 != lVar2) {
      plVar6 = (longlong *)(plVar6[8] + 0x30);
      do {
        lVar7 = lVar7 + (*plVar6 - plVar6[-1] >> 4) * 0x14 + ((plVar6[8] - plVar6[7]) / 0x18) * 0x18
        ;
        iVar4 = iVar4 + 1;
        plVar6 = plVar6 + 0x11;
      } while ((ulonglong)(longlong)iVar4 < (ulonglong)(lVar5 - lVar2));
    }
    *(longlong *)(lVar3 + 0x30) = *(longlong *)(lVar3 + 0x30) + lVar7;
  }
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* dump_entry_map_insert @ 0x1801703e0 */

void dump_entry_map_insert(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4)

{
  float fVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 local_res8;
  undefined4 local_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  lVar9 = DAT_180d95e40;
  uVar12 = *param_3;
  uVar7 = param_3[1];
  uStack_20 = CONCAT31(uStack_20._1_3_,param_4);
  local_38._0_4_ = (undefined4)param_2;
  local_38._4_4_ = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_30._0_4_ = (float)uVar12;
  uStack_30._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
  uStack_28._0_4_ = (float)uVar7;
  uStack_28._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  local_58 = (undefined4)local_38;
  uStack_54 = local_38._4_4_;
  fStack_50 = (float)uStack_30;
  fStack_4c = uStack_30._4_4_;
  local_48 = (float)uStack_28;
  uStack_44 = uStack_28._4_4_;
  uStack_40 = uStack_20;
  local_res8 = param_1;
  local_38 = param_2;
  uStack_30 = uVar12;
  uStack_28 = uVar7;
  lVar10 = dump_entry_map_lower_bound(DAT_180d95e40,&local_res8,&local_58);
  if ((char)local_res8 == '\0') {
    return;
  }
  lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(lVar9 + 0x28));
  uVar3 = *(undefined4 *)param_3;
  uVar4 = *(undefined4 *)((longlong)param_3 + 4);
  uVar5 = *(undefined4 *)(param_3 + 1);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(undefined8 *)(lVar11 + 0x20) = param_2;
  *(undefined4 *)(lVar11 + 0x28) = uVar3;
  *(undefined4 *)(lVar11 + 0x2c) = uVar4;
  *(undefined4 *)(lVar11 + 0x30) = uVar5;
  *(undefined4 *)(lVar11 + 0x34) = uVar6;
  *(undefined1 *)(lVar11 + 0x38) = param_4;
  if (lVar10 != lVar9) {
    uVar2 = *(ulonglong *)(lVar10 + 0x20);
    uVar8 = CONCAT44(uStack_54,local_58);
    if (uVar2 <= uVar8) {
      if (uVar8 == uVar2) {
        fVar1 = *(float *)(lVar10 + 0x28);
        if (fStack_50 == fVar1) {
          fVar1 = *(float *)(lVar10 + 0x2c);
          if (fStack_4c != fVar1) {
            bVar14 = fVar1 == fStack_4c;
            bVar13 = fVar1 < fStack_4c;
            goto LAB_1801704c6;
          }
          bVar14 = local_48 < *(float *)(lVar10 + 0x30);
        }
        else {
          bVar14 = fVar1 == fStack_50;
          bVar13 = fVar1 < fStack_50;
LAB_1801704c6:
          bVar14 = !bVar13 && !bVar14;
        }
        if (bVar14) goto LAB_18017050d;
      }
      if (uVar8 <= uVar2) {
        fVar1 = *(float *)(lVar10 + 0x28);
        if (fVar1 == fStack_50) {
          fVar1 = *(float *)(lVar10 + 0x2c);
          if (fVar1 == fStack_4c) {
            bVar14 = local_48 == *(float *)(lVar10 + 0x30);
            bVar13 = local_48 < *(float *)(lVar10 + 0x30);
          }
          else {
            bVar14 = fStack_4c == fVar1;
            bVar13 = fStack_4c < fVar1;
          }
        }
        else {
          bVar14 = fStack_50 == fVar1;
          bVar13 = fStack_50 < fVar1;
        }
        if ((bVar13 || bVar14) && ((byte)uStack_40 < *(byte *)(lVar10 + 0x38))) goto LAB_18017050d;
      }
      uVar12 = 1;
      goto LAB_180170510;
    }
  }
LAB_18017050d:
  uVar12 = 0;
LAB_180170510:
  FUN_1807727b0(lVar11,lVar10,lVar9,uVar12);
  *(longlong *)(lVar9 + 0x20) = *(longlong *)(lVar9 + 0x20) + 1;
  return;
}




/* dump_entries_flush @ 0x180170540 */

void dump_entries_flush(void)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 in_R9;
  int local_res10 [2];
  int **local_res18;
  undefined8 uVar7;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *local_98 [2];
  code *local_88;
  undefined1 *local_80;
  int *local_78 [2];
  undefined1 *local_68;
  undefined1 *local_60;
  int *local_58 [2];
  undefined1 *local_48;
  undefined1 *local_40;
  
  lVar3 = DAT_180d95e40;
  uVar7 = 0xfffffffffffffffe;
  local_res10[0] = 0;
  lVar5 = *(longlong *)(DAT_180d95e40 + 8);
  iVar2 = 0;
  while (lVar5 != lVar3) {
    iVar4 = iVar2 + 1;
    uVar1 = *(undefined8 *)(lVar5 + 0x20);
    local_88 = function_manager_simple;
    local_80 = &LAB_180172ab0;
    local_98[0] = local_res10;
    physics_shape_build(uVar1,0,local_98,in_R9,uVar7);
    if (local_88 != (code *)0x0) {
      (*local_88)(local_98,0,0);
    }
    if (*(char *)(lVar5 + 0x38) == '\x01') {
      iVar4 = iVar2 + 3;
      local_a8 = *(undefined4 *)(lVar5 + 0x28);
      uStack_a4 = *(undefined4 *)(lVar5 + 0x2c);
      uStack_a0 = *(undefined4 *)(lVar5 + 0x30);
      uStack_9c = *(undefined4 *)(lVar5 + 0x34);
      local_res18 = local_78;
      local_68 = &LAB_180172a70;
      local_60 = &LAB_180172a60;
      local_78[0] = local_res10;
      physics_scene_add_probe(uVar1,local_78,&local_a8);
      local_res18 = local_58;
      local_48 = &LAB_180172a70;
      local_40 = &LAB_180172a60;
      local_58[0] = local_res10;
      physics_shape_register(uVar1);
    }
    lVar5 = FUN_180772760(lVar5);
    iVar2 = iVar4;
  }
  while (uVar7 = DAT_180d8dce8, iVar2 != local_res10[0]) {
    lVar5 = find_current_thread_context(DAT_180d8dce8);
    if (lVar5 != 0) {
      plVar6 = (longlong *)find_current_thread_context(uVar7);
      (**(code **)(*plVar6 + 0x20))(plVar6,0);
    }
  }
  return;
}




/* dump_block_deserialize @ 0x1801706e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180170bbe) */
/* WARNING: Removing unreachable block (ram,0x000180170bf0) */

undefined1 dump_block_deserialize(longlong *param_1,longlong param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  ulonglong uVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  longlong *plVar12;
  longlong lVar13;
  void *pvVar14;
  longlong lVar15;
  longlong lVar16;
  undefined ***pppuVar17;
  size_t _Size;
  longlong lVar18;
  ulonglong uVar19;
  undefined1 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 auStack_308 [32];
  undefined1 local_2e8;
  longlong *local_2e0;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 local_2c4;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined **local_2b0;
  ulonglong local_2a8;
  undefined4 local_2a0;
  ulonglong local_298;
  undefined ***local_288;
  ulonglong local_280;
  undefined8 local_278;
  undefined **local_268;
  undefined1 *local_260;
  undefined4 local_258;
  undefined1 local_250 [520];
  ulonglong local_48;
  
  local_278 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_308;
  uVar19 = (ulonglong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  plVar12 = param_1 + 4;
  uVar8 = param_1[5] - *plVar12 >> 5;
  local_2e0 = param_1;
  if (uVar8 < uVar19) {
    vector_record32_resize(plVar12,uVar19 - uVar8);
  }
  else {
    param_1[5] = uVar19 * 0x20 + *plVar12;
  }
  lVar15 = 0;
  if (0 < (longlong)uVar19) {
    do {
      local_288 = (undefined ***)&uStack_2c0;
      uStack_2c0 = rglVarString::vftable;
      local_2a8 = 0;
      uStack_2b8 = 0;
      local_2b0 = (undefined **)((ulonglong)local_2b0 & 0xffffffff00000000);
      lVar16 = *(longlong *)(param_2 + 8);
      local_2d8 = *(undefined4 *)(lVar16 + 4);
      local_2d4 = *(undefined4 *)(lVar16 + 8);
      uStack_2d0 = *(undefined4 *)(lVar16 + 0xc);
      uStack_2cc = *(undefined4 *)(lVar16 + 0x10);
      uStack_2c8 = *(undefined4 *)(lVar16 + 0x14);
      *(longlong *)(param_2 + 8) = lVar16 + 0x18;
      FUN_18029fc30(uStack_2c8,param_2,&local_2c4);
      uVar5 = **(uint **)(param_2 + 8);
      puVar1 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar1;
      if (uVar5 != 0) {
        (*(code *)uStack_2c0[3])(&uStack_2c0,puVar1,uVar5);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
      }
      lVar16 = *plVar12;
      *(undefined4 *)(lVar15 + 0x14 + lVar16) = local_2c4;
      puVar2 = (undefined4 *)(lVar15 + 4 + lVar16);
      *puVar2 = local_2d4;
      puVar2[1] = uStack_2d0;
      puVar2[2] = uStack_2cc;
      puVar2[3] = uStack_2c8;
      *(undefined4 *)(lVar15 + lVar16) = local_2d8;
      lVar18 = DAT_180d95e88;
      iVar7 = FUN_1801b66f0(DAT_180d95e88,&uStack_2c0);
      if (iVar7 == -1) {
        lVar18 = 0;
      }
      else if ((iVar7 < 0) || (*(int *)(lVar18 + 0x40) <= iVar7)) {
        lVar18 = *(longlong *)(lVar18 + 0x28);
      }
      else {
        lVar18 = (longlong)iVar7 * 0x68 + *(longlong *)(lVar18 + 0x38);
      }
      *(longlong *)(lVar15 + 0x18 + lVar16) = lVar18;
      local_288 = (undefined ***)&uStack_2c0;
      uStack_2c0 = rglVarString::vftable;
      if (uStack_2b8 != 0) {
        FUN_18074b280();
      }
      uStack_2b8 = 0;
      local_2a8 = local_2a8 & 0xffffffff00000000;
      uStack_2c0 = rglString_base::vftable;
      lVar15 = lVar15 + 0x20;
      uVar19 = uVar19 - 1;
      param_1 = local_2e0;
    } while (uVar19 != 0);
  }
  lVar16 = 0;
  uVar19 = (ulonglong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  lVar15 = param_1[1] - *param_1;
  lVar15 = lVar15 / 6 + (lVar15 >> 0x3f);
  uVar8 = (lVar15 >> 3) - (lVar15 >> 0x3f);
  if (uVar8 < uVar19) {
    vector_record48_resize(param_1,uVar19 - uVar8);
  }
  else {
    param_1[1] = uVar19 * 0x30 + *param_1;
  }
  if (0 < (longlong)uVar19) {
    do {
      local_288 = &local_2b0;
      local_2b0 = rglVarString::vftable;
      local_298 = 0;
      local_2a8 = 0;
      local_2a0 = 0;
      lVar15 = *(longlong *)(param_2 + 8);
      local_2d8 = *(undefined4 *)(lVar15 + 4);
      local_2d4 = *(undefined4 *)(lVar15 + 8);
      uStack_2d0 = *(undefined4 *)(lVar15 + 0xc);
      uStack_2cc = *(undefined4 *)(lVar15 + 0x10);
      uStack_2c8 = *(undefined4 *)(lVar15 + 0x14);
      local_2c4 = *(undefined4 *)(lVar15 + 0x18);
      uStack_2c0 = *(undefined ***)(lVar15 + 0x1c);
      uVar4 = *(undefined4 *)(lVar15 + 0x24);
      uStack_2b8 = CONCAT44(uStack_2b8._4_4_,uVar4);
      *(longlong *)(param_2 + 8) = lVar15 + 0x28;
      FUN_18029fc30(uVar4,param_2,(longlong)&uStack_2b8 + 4);
      uVar5 = **(uint **)(param_2 + 8);
      puVar1 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar1;
      if (uVar5 != 0) {
        (*(code *)local_2b0[3])(&local_2b0,puVar1,uVar5);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
      }
      lVar15 = *param_1;
      puVar3 = (undefined8 *)(lVar16 + 4 + lVar15);
      *puVar3 = CONCAT44(uStack_2d0,local_2d4);
      puVar3[1] = CONCAT44(uStack_2c8,uStack_2cc);
      puVar2 = (undefined4 *)(lVar16 + 0x14 + lVar15);
      *puVar2 = local_2c4;
      puVar2[1] = (undefined4)uStack_2c0;
      puVar2[2] = uStack_2c0._4_4_;
      puVar2[3] = (undefined4)uStack_2b8;
      *(undefined4 *)(lVar16 + lVar15) = local_2d8;
      *(undefined4 *)(lVar16 + 0x24 + lVar15) = uStack_2b8._4_4_;
      lVar18 = DAT_180d95e88;
      iVar7 = FUN_1801b66f0(DAT_180d95e88,&local_2b0);
      if (iVar7 == -1) {
        lVar18 = 0;
      }
      else if ((iVar7 < 0) || (*(int *)(lVar18 + 0x40) <= iVar7)) {
        lVar18 = *(longlong *)(lVar18 + 0x28);
      }
      else {
        lVar18 = (longlong)iVar7 * 0x68 + *(longlong *)(lVar18 + 0x38);
      }
      *(longlong *)(lVar16 + 0x28 + lVar15) = lVar18;
      local_288 = &local_2b0;
      local_2b0 = rglVarString::vftable;
      if (local_2a8 != 0) {
        FUN_18074b280();
      }
      local_2a8 = 0;
      local_298 = local_298 & 0xffffffff00000000;
      local_2b0 = rglString_base::vftable;
      lVar16 = lVar16 + 0x30;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  lVar15 = 0;
  uVar20 = 1;
  local_2e8 = 1;
  plVar12 = (longlong *)(longlong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  pppuVar17 = (undefined ***)(param_1 + 8);
  local_2e0 = plVar12;
  local_288 = pppuVar17;
  vector_record56_resize(pppuVar17,plVar12);
  if (0 < (longlong)plVar12) {
    do {
      lVar16 = (longlong)*pppuVar17;
      uVar5 = **(uint **)(param_2 + 8);
      *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
      *(ulonglong *)(lVar15 + 8 + lVar16) = (ulonglong)uVar5;
      pvVar9 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar5,6);
      *(void **)(lVar15 + lVar16) = pvVar9;
      memcpy(pvVar9,*(void **)(param_2 + 8),(longlong)(int)uVar5);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(int)uVar5;
      *(undefined4 *)(lVar15 + 0x10 + lVar16) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      iVar7 = **(int **)(param_2 + 8);
      uVar8 = (ulonglong)iVar7;
      *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
      pvVar9 = *(void **)(lVar15 + 0x20 + lVar16);
      pvVar14 = *(void **)(lVar15 + 0x18 + lVar16);
      if (iVar7 == 0) {
        if ((longlong)pvVar9 - (longlong)pvVar14 >> 3 == 0) {
          if (*(longlong *)(lVar15 + 0x28 + lVar16) - (longlong)pvVar9 >> 3 != 0) {
            memset(pvVar9,0,8);
            pvVar14 = *(void **)(lVar15 + 0x20 + lVar16);
            plVar12 = local_2e0;
            goto LAB_180170c8f;
          }
          pvVar10 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,8,*(undefined1 *)(lVar15 + 0x30 + lVar16));
          pvVar9 = *(void **)(lVar15 + 0x20 + lVar16);
          pvVar14 = *(void **)(lVar15 + 0x18 + lVar16);
          pvVar11 = pvVar10;
          if (pvVar14 != pvVar9) {
            _Size = (longlong)pvVar9 - (longlong)pvVar14;
            pvVar9 = memmove(pvVar10,pvVar14,_Size);
            pvVar11 = (void *)((longlong)pvVar9 + ((longlong)_Size >> 3) * 8);
          }
          memset(pvVar11,0,8);
          if (*(longlong *)(lVar15 + 0x18 + lVar16) != 0) {
            FUN_18074b280();
          }
          *(void **)(lVar15 + 0x18 + lVar16) = pvVar10;
          *(longlong *)(lVar15 + 0x20 + lVar16) = (longlong)pvVar11 + 8;
          *(longlong *)(lVar15 + 0x28 + lVar16) = (longlong)pvVar10 + 8;
          uVar20 = local_2e8;
        }
        else {
LAB_180170c8f:
          local_2e0 = plVar12;
          *(longlong *)(lVar15 + 0x20 + lVar16) = (longlong)pvVar14 + 8;
        }
        **(undefined8 **)(lVar15 + 0x18 + lVar16) = *(undefined8 *)(DAT_180d95e88 + 0x28);
      }
      else {
        uVar19 = (longlong)pvVar9 - (longlong)pvVar14 >> 3;
        local_280 = uVar8;
        if (uVar19 < uVar8) {
          uVar22 = uVar8 - uVar19;
          if (uVar22 <= (ulonglong)(*(longlong *)(lVar15 + 0x28 + lVar16) - (longlong)pvVar9 >> 3))
          {
            if (uVar22 != 0) {
              memset(pvVar9,0,uVar22 * 8);
              pvVar9 = *(void **)(lVar15 + 0x20 + lVar16);
            }
            pvVar9 = (void *)((longlong)pvVar9 + uVar22 * 8);
            goto LAB_180170dbe;
          }
          uVar21 = uVar19 * 2;
          if (uVar19 == 0) {
            uVar21 = 1;
          }
          if (uVar21 < uVar8) {
            uVar21 = uVar8;
          }
          if (uVar21 == 0) {
            pvVar11 = (void *)0x0;
          }
          else {
            pvVar11 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar21 * 8,
                                            *(undefined1 *)(lVar15 + 0x30 + lVar16));
            pvVar9 = *(void **)(lVar15 + 0x20 + lVar16);
            pvVar14 = *(void **)(lVar15 + 0x18 + lVar16);
          }
          pvVar10 = pvVar11;
          if (pvVar14 != pvVar9) {
            pvVar10 = memmove(pvVar11,pvVar14,(longlong)pvVar9 - (longlong)pvVar14);
            pvVar10 = (void *)((longlong)pvVar10 + ((longlong)pvVar9 - (longlong)pvVar14 >> 3) * 8);
          }
          if (uVar22 != 0) {
            memset(pvVar10,0,uVar22 * 8);
          }
          if (*(longlong *)(lVar15 + 0x18 + lVar16) != 0) {
            FUN_18074b280();
          }
          *(void **)(lVar15 + 0x18 + lVar16) = pvVar11;
          *(void **)(lVar15 + 0x20 + lVar16) = (void *)((longlong)pvVar10 + uVar22 * 8);
          *(void **)(lVar15 + 0x28 + lVar16) = (void *)(uVar21 * 8 + (longlong)pvVar11);
          uVar8 = local_280;
          uVar20 = local_2e8;
        }
        else {
          pvVar9 = (void *)((longlong)pvVar14 + uVar8 * 8);
LAB_180170dbe:
          *(void **)(lVar15 + 0x20 + lVar16) = pvVar9;
        }
        lVar18 = 0;
        local_268 = rglConstString<512>::vftable;
        local_260 = local_250;
        local_258 = 0;
        local_250[0] = 0;
        uVar6 = local_2e8;
        if (0 < (longlong)uVar8) {
          do {
            uVar5 = **(uint **)(param_2 + 8);
            puVar1 = *(uint **)(param_2 + 8) + 1;
            *(uint **)(param_2 + 8) = puVar1;
            if (uVar5 != 0) {
              (*(code *)local_268[3])(&local_268,puVar1,(ulonglong)uVar5);
              *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
            }
            lVar13 = DAT_180d95e88;
            iVar7 = FUN_1801b66f0(DAT_180d95e88,&local_268);
            if (iVar7 == -1) {
              lVar13 = 0;
            }
            else if ((iVar7 < 0) || (*(int *)(lVar13 + 0x40) <= iVar7)) {
              lVar13 = *(longlong *)(lVar13 + 0x28);
            }
            else {
              lVar13 = (longlong)iVar7 * 0x68 + *(longlong *)(lVar13 + 0x38);
            }
            *(longlong *)(*(longlong *)(lVar15 + 0x18 + lVar16) + lVar18 * 8) = lVar13;
            lVar13 = *(longlong *)(lVar15 + 0x18 + lVar16);
            if (*(longlong *)(lVar13 + lVar18 * 8) == 0) {
              *(undefined8 *)(lVar13 + lVar18 * 8) = *(undefined8 *)(DAT_180d95e88 + 0x28);
              uVar20 = 0;
            }
            lVar18 = lVar18 + 1;
            uVar6 = uVar20;
          } while (lVar18 < (longlong)uVar8);
        }
        local_2e8 = uVar6;
        local_268 = rglString_base::vftable;
      }
      lVar15 = lVar15 + 0x38;
      plVar12 = (longlong *)((longlong)local_2e0 + -1);
      pppuVar17 = local_288;
      local_2e0 = plVar12;
    } while (plVar12 != (longlong *)0x0);
  }
  return uVar20;
}




/* rgl_string_field_clear @ 0x180170ef0 */

void rgl_string_field_clear(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  return;
}




/* array_destructor_iterator @ 0x180170f40 */

void * array_destructor_iterator(void *param_1,ulonglong param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_
              (param_1,0x20,*(__uint64 *)((longlong)param_1 + -8),FUN_1807bebf0);
    if ((param_2 & 1) != 0) {
      free((void *)((longlong)param_1 + -8));
    }
    return (void *)((longlong)param_1 + -8);
  }
  FUN_1807bebf0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* record_subfields_destroy @ 0x180170fe0 */

void record_subfields_destroy(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  array_delete_all_and_free(param_1);
  return;
}




/* dump_block_try_deserialize @ 0x180171040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018017160b) */
/* WARNING: Removing unreachable block (ram,0x00018017163a) */

undefined8 dump_block_try_deserialize(longlong *param_1,float *param_2,longlong *param_3)

{
  longlong *plVar1;
  uint *puVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  undefined4 *puVar6;
  longlong lVar7;
  void *pvVar8;
  void *_Src;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  void *pvVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined ***pppuVar18;
  longlong lVar19;
  int iVar20;
  uint uVar21;
  ulonglong uVar22;
  size_t _Size;
  undefined1 auStack_318 [32];
  longlong *local_2f8;
  undefined ***local_2f0;
  void *local_2e8;
  longlong *local_2e0;
  longlong local_2d8;
  float *local_2d0;
  undefined8 local_2c8;
  undefined **local_2b8;
  undefined1 *local_2b0;
  undefined4 local_2a8;
  undefined1 local_2a0 [520];
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined **local_70;
  ulonglong local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  ulonglong local_48;
  
  local_2c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_318;
  pcVar5 = (char *)param_3[1];
  cVar4 = *pcVar5;
  param_3[1] = (longlong)(pcVar5 + 1);
  if (cVar4 == '\0') {
    uVar14 = 0;
  }
  else {
    uVar22 = (ulonglong)*(int *)(pcVar5 + 1);
    param_3[1] = (longlong)(pcVar5 + 5);
    plVar1 = param_1 + 4;
    uVar11 = param_1[5] - *plVar1 >> 5;
    local_2f8 = param_1;
    local_2d0 = param_2;
    if (uVar11 < uVar22) {
      vector_record32_resize(plVar1,uVar22 - uVar11);
    }
    else {
      param_1[5] = uVar22 * 0x20 + *plVar1;
    }
    lVar19 = 0;
    lVar15 = lVar19;
    if (0 < (longlong)uVar22) {
      do {
        local_2f0 = (undefined ***)&uStack_80;
        uStack_80 = rglVarString::vftable;
        local_68 = 0;
        uStack_78 = 0;
        local_70 = (undefined **)((ulonglong)local_70 & 0xffffffff00000000);
        param_3[1] = param_3[1] + 4;
        puVar6 = (undefined4 *)param_3[1];
        local_98._0_4_ = *puVar6;
        param_3[1] = (longlong)(puVar6 + 1);
        local_98._4_4_ = puVar6[1];
        param_3[1] = (longlong)(puVar6 + 2);
        uStack_90 = puVar6[2];
        param_3[1] = (longlong)(puVar6 + 3);
        uStack_8c = puVar6[3];
        param_3[1] = (longlong)(puVar6 + 4);
        uStack_88 = puVar6[4];
        param_3[1] = (longlong)(puVar6 + 5);
        FUN_18029fc30(uStack_88,param_3,&uStack_84);
        uVar21 = *(uint *)param_3[1];
        puVar2 = (uint *)param_3[1] + 1;
        param_3[1] = (longlong)puVar2;
        if (uVar21 != 0) {
          (*(code *)uStack_80[3])(&uStack_80,puVar2,(ulonglong)uVar21);
          param_3[1] = param_3[1] + (ulonglong)uVar21;
        }
        lVar7 = *plVar1;
        *(undefined4 *)(lVar15 + 0x14 + lVar7) = uStack_84;
        puVar6 = (undefined4 *)(lVar15 + 4 + lVar7);
        *puVar6 = local_98._4_4_;
        puVar6[1] = uStack_90;
        puVar6[2] = uStack_8c;
        puVar6[3] = uStack_88;
        *(undefined4 *)(lVar15 + lVar7) = (undefined4)local_98;
        lVar16 = DAT_180d95e88;
        iVar9 = FUN_1801b66f0(DAT_180d95e88,&uStack_80);
        lVar12 = lVar19;
        if (iVar9 != -1) {
          if ((iVar9 < 0) || (*(int *)(lVar16 + 0x40) <= iVar9)) {
            lVar12 = *(longlong *)(lVar16 + 0x28);
          }
          else {
            lVar12 = (longlong)iVar9 * 0x68 + *(longlong *)(lVar16 + 0x38);
          }
        }
        *(longlong *)(lVar15 + 0x18 + lVar7) = lVar12;
        local_2f0 = (undefined ***)&uStack_80;
        uStack_80 = rglVarString::vftable;
        if (uStack_78 != 0) {
          FUN_18074b280();
        }
        uStack_78 = 0;
        local_68 = local_68 & 0xffffffff00000000;
        uStack_80 = rglString_base::vftable;
        uVar22 = uVar22 - 1;
        lVar15 = lVar15 + 0x20;
        param_1 = local_2f8;
      } while (uVar22 != 0);
    }
    uVar22 = (ulonglong)*(int *)param_3[1];
    param_3[1] = (longlong)((int *)param_3[1] + 1);
    lVar15 = param_1[1] - *param_1;
    lVar15 = lVar15 / 6 + (lVar15 >> 0x3f);
    uVar11 = (lVar15 >> 3) - (lVar15 >> 0x3f);
    if (uVar11 < uVar22) {
      vector_record48_resize(param_1,uVar22 - uVar11);
    }
    else {
      param_1[1] = uVar22 * 0x30 + *param_1;
    }
    lVar15 = lVar19;
    if (0 < (longlong)uVar22) {
      do {
        local_2f0 = &local_70;
        local_70 = rglVarString::vftable;
        local_58 = 0;
        local_68 = 0;
        uStack_60 = 0;
        param_3[1] = param_3[1] + 4;
        puVar6 = (undefined4 *)param_3[1];
        local_98._0_4_ = *puVar6;
        param_3[1] = (longlong)(puVar6 + 1);
        local_98._4_4_ = puVar6[1];
        param_3[1] = (longlong)(puVar6 + 2);
        uStack_90 = puVar6[2];
        param_3[1] = (longlong)(puVar6 + 3);
        uStack_8c = puVar6[3];
        param_3[1] = (longlong)(puVar6 + 4);
        uStack_88 = puVar6[4];
        param_3[1] = (longlong)(puVar6 + 5);
        uStack_84 = puVar6[5];
        param_3[1] = (longlong)(puVar6 + 6);
        uVar3 = puVar6[6];
        param_3[1] = (longlong)(puVar6 + 7);
        uStack_80 = (undefined **)CONCAT44(puVar6[7],uVar3);
        param_3[1] = (longlong)(puVar6 + 8);
        uVar3 = puVar6[8];
        uStack_78 = CONCAT44(uStack_78._4_4_,uVar3);
        param_3[1] = (longlong)(puVar6 + 9);
        FUN_18029fc30(uVar3,param_3,(longlong)&uStack_78 + 4);
        uVar21 = *(uint *)param_3[1];
        puVar2 = (uint *)param_3[1] + 1;
        param_3[1] = (longlong)puVar2;
        if (uVar21 != 0) {
          (*(code *)local_70[3])(&local_70,puVar2,(ulonglong)uVar21);
          param_3[1] = param_3[1] + (ulonglong)uVar21;
        }
        lVar7 = *param_1;
        puVar17 = (undefined8 *)(lVar15 + 4 + lVar7);
        *puVar17 = CONCAT44(uStack_90,local_98._4_4_);
        puVar17[1] = CONCAT44(uStack_88,uStack_8c);
        puVar6 = (undefined4 *)(lVar15 + 0x14 + lVar7);
        *puVar6 = uStack_84;
        puVar6[1] = (undefined4)uStack_80;
        puVar6[2] = uStack_80._4_4_;
        puVar6[3] = (undefined4)uStack_78;
        *(undefined4 *)(lVar15 + lVar7) = (undefined4)local_98;
        *(undefined4 *)(lVar15 + 0x24 + lVar7) = uStack_78._4_4_;
        lVar16 = DAT_180d95e88;
        iVar9 = FUN_1801b66f0(DAT_180d95e88,&local_70);
        lVar12 = lVar19;
        if (iVar9 != -1) {
          if ((iVar9 < 0) || (*(int *)(lVar16 + 0x40) <= iVar9)) {
            lVar12 = *(longlong *)(lVar16 + 0x28);
          }
          else {
            lVar12 = (longlong)iVar9 * 0x68 + *(longlong *)(lVar16 + 0x38);
          }
        }
        *(longlong *)(lVar15 + 0x28 + lVar7) = lVar12;
        local_2f0 = &local_70;
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
        local_68 = 0;
        local_58 = local_58 & 0xffffffff00000000;
        local_70 = rglString_base::vftable;
        uVar22 = uVar22 - 1;
        lVar15 = lVar15 + 0x30;
        param_1 = local_2f8;
      } while (uVar22 != 0);
    }
    iVar9 = *(int *)param_3[1];
    pppuVar18 = (undefined ***)(longlong)iVar9;
    param_3[1] = (longlong)((int *)param_3[1] + 1);
    param_1 = param_1 + 8;
    local_2f0 = pppuVar18;
    local_2e0 = param_1;
    vector_record56_resize(param_1,pppuVar18);
    local_2b8 = rglConstString<512>::vftable;
    local_2b0 = local_2a0;
    local_2a8 = 0;
    local_2a0[0] = 0;
    lVar15 = lVar19;
    if (0 < iVar9) {
      do {
        uVar21 = *(uint *)param_3[1];
        puVar2 = (uint *)param_3[1] + 1;
        param_3[1] = (longlong)puVar2;
        local_2d8 = (longlong)pppuVar18;
        if (uVar21 != 0) {
          (*(code *)local_2b8[3])(&local_2b8,puVar2,(ulonglong)uVar21);
          param_3[1] = param_3[1] + (ulonglong)uVar21;
        }
        lVar7 = *param_1;
        pvVar13 = *(void **)(lVar15 + 0x20 + lVar7);
        lVar16 = *(longlong *)(lVar15 + 0x18 + lVar7);
        if ((longlong)pvVar13 - lVar16 >> 3 == 0) {
          if (*(longlong *)(lVar15 + 0x28 + lVar7) - (longlong)pvVar13 >> 3 != 0) {
            memset(pvVar13,0,8);
            lVar16 = *(longlong *)(lVar15 + 0x20 + lVar7);
            param_1 = local_2e0;
            goto LAB_1801716db;
          }
          pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,8,*(undefined1 *)(lVar15 + 0x30 + lVar7));
          pvVar8 = *(void **)(lVar15 + 0x20 + lVar7);
          _Src = *(void **)(lVar15 + 0x18 + lVar7);
          local_2e8 = pvVar13;
          if (_Src != pvVar8) {
            _Size = (longlong)pvVar8 - (longlong)_Src;
            pvVar13 = memmove(pvVar13,_Src,_Size);
            pvVar13 = (void *)((longlong)pvVar13 + ((longlong)_Size >> 3) * 8);
          }
          memset(pvVar13,0,8);
          if (*(longlong *)(lVar15 + 0x18 + lVar7) != 0) {
            FUN_18074b280();
          }
          *(void **)(lVar15 + 0x18 + lVar7) = local_2e8;
          *(longlong *)(lVar15 + 0x20 + lVar7) = (longlong)pvVar13 + 8;
          *(longlong *)(lVar15 + 0x28 + lVar7) = (longlong)local_2e8 + 8;
          param_1 = local_2e0;
          pppuVar18 = (undefined ***)local_2d8;
        }
        else {
LAB_1801716db:
          *(longlong *)(lVar15 + 0x20 + lVar7) = lVar16 + 8;
        }
        lVar7 = DAT_180d95e88;
        iVar9 = FUN_1801b66f0(DAT_180d95e88,&local_2b8);
        if (iVar9 == -1) {
LAB_180171716:
          lVar16 = *(longlong *)(lVar7 + 0x28);
        }
        else {
          if ((iVar9 < 0) || (*(int *)(lVar7 + 0x40) <= iVar9)) {
            lVar16 = *(longlong *)(lVar7 + 0x28);
          }
          else {
            lVar16 = (longlong)iVar9 * 0x68 + *(longlong *)(lVar7 + 0x38);
          }
          if (lVar16 == 0) goto LAB_180171716;
        }
        **(longlong **)(lVar15 + 0x18 + *param_1) = lVar16;
        *(undefined4 *)(lVar15 + 0x10 + *param_1) = 0;
        pppuVar18 = (undefined ***)((longlong)pppuVar18 + -1);
        lVar15 = lVar15 + 0x38;
      } while (pppuVar18 != (undefined ***)0x0);
      iVar9 = (int)local_2f0;
      local_2d8 = 0;
      pppuVar18 = local_2f0;
    }
    iVar10 = 2;
    if (local_2d0[1] <= 0.0 && local_2d0[1] != 0.0) {
      iVar10 = 0;
    }
    iVar20 = 4;
    if (*local_2d0 <= 0.0 && *local_2d0 != 0.0) {
      iVar20 = 0;
    }
    uVar21 = iVar20 + iVar10 + (uint)(0.0 < local_2d0[2] || local_2d0[2] == 0.0);
    puVar17 = (undefined8 *)param_3[1];
    local_98._0_4_ = (undefined4)*puVar17;
    local_98._4_4_ = (undefined4)((ulonglong)*puVar17 >> 0x20);
    uStack_90 = (undefined4)puVar17[1];
    uStack_8c = (undefined4)((ulonglong)puVar17[1] >> 0x20);
    uStack_88 = (undefined4)puVar17[2];
    uStack_84 = (undefined4)((ulonglong)puVar17[2] >> 0x20);
    uStack_80 = (undefined **)puVar17[3];
    uStack_78 = puVar17[4];
    local_70 = (undefined **)puVar17[5];
    local_68 = puVar17[6];
    uStack_60 = *(undefined4 *)(puVar17 + 7);
    uStack_5c = *(undefined4 *)((longlong)puVar17 + 0x3c);
    puVar17 = puVar17 + 8;
    param_3[1] = (longlong)puVar17;
    if (0 < iVar9) {
      uVar11 = (&local_98)[uVar21] + (longlong)(int)(uVar21 * iVar9) * 4;
      if ((ulonglong)((param_3[2] - (longlong)puVar17) + *param_3) <= uVar11) {
        rgl_buffer_allocate(param_3,(longlong)puVar17 + (uVar11 - *param_3));
        puVar17 = (undefined8 *)param_3[1];
      }
      param_3[1] = (longlong)puVar17 + uVar11;
      if (0 < (longlong)pppuVar18) {
        do {
          uVar21 = *(uint *)param_3[1];
          param_3[1] = (longlong)((uint *)param_3[1] + 1);
          *(ulonglong *)(lVar19 + 8 + *param_1) = (ulonglong)uVar21;
          uVar14 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar21,3);
          *(undefined8 *)(lVar19 + *param_1) = uVar14;
          memcpy(*(void **)(lVar19 + *param_1),(void *)param_3[1],(longlong)(int)uVar21);
          param_3[1] = param_3[1] + (longlong)(int)uVar21;
          lVar19 = lVar19 + 0x38;
          pppuVar18 = (undefined ***)((longlong)pppuVar18 + -1);
        } while (pppuVar18 != (undefined ***)0x0);
      }
    }
    uVar14 = 1;
  }
  return uVar14;
}




/* vector_uint32_resize_fill @ 0x1801718a0 */

void vector_uint32_resize_fill(longlong *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)param_1[1];
  puVar4 = (undefined4 *)*param_1;
  uVar3 = (longlong)puVar7 - (longlong)puVar4 >> 2;
  if (param_2 <= uVar3) {
    param_1[1] = (longlong)(puVar4 + param_2);
    return;
  }
  param_2 = param_2 - uVar3;
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar7 >> 2)) {
    if (param_2 != 0) {
      uVar1 = *param_3;
      for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
      }
      puVar7 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar7 + param_2);
    return;
  }
  uVar6 = uVar3 * 2;
  if (uVar3 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < uVar3 + param_2) {
    uVar6 = uVar3 + param_2;
  }
  if (uVar6 == 0) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 4,(char)param_1[3]);
    puVar4 = (undefined4 *)*param_1;
    puVar7 = (undefined4 *)param_1[1];
  }
  puVar5 = _Dst;
  if (puVar4 != puVar7) {
    pvVar2 = memmove(_Dst,puVar4,(longlong)puVar7 - (longlong)puVar4);
    puVar5 = (undefined4 *)((longlong)pvVar2 + ((longlong)puVar7 - (longlong)puVar4 >> 2) * 4);
  }
  if (param_2 != 0) {
    uVar1 = *param_3;
    puVar4 = puVar5;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + uVar6);
  param_1[1] = (longlong)(puVar5 + param_2);
  return;
}




/* vector_record32_assign @ 0x1801719e0 */

longlong * vector_record32_assign(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *_Src_00;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  size_t sVar6;
  
  if (param_1 != param_2) {
    pvVar3 = (void *)*param_1;
    _Src_00 = (void *)*param_2;
    pvVar1 = (void *)param_2[1];
    sVar6 = (longlong)pvVar1 - (longlong)_Src_00;
    uVar4 = (longlong)sVar6 >> 5;
    if ((ulonglong)(param_1[2] - (longlong)pvVar3 >> 5) < uVar4) {
      if (uVar4 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 << 5,(char)param_1[3]);
      }
      if (_Src_00 != pvVar1) {
        memmove(pvVar2,_Src_00,sVar6);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar2;
      pvVar2 = (void *)(uVar4 * 0x20 + (longlong)pvVar2);
      param_1[2] = (longlong)pvVar2;
    }
    else {
      pvVar2 = (void *)param_1[1];
      uVar5 = (longlong)pvVar2 - (longlong)pvVar3 >> 5;
      if (uVar4 <= uVar5) {
        if (_Src_00 != pvVar1) {
          pvVar3 = memmove(pvVar3,_Src_00,sVar6);
          pvVar3 = (void *)((longlong)pvVar3 + uVar4 * 0x20);
        }
        param_1[1] = (longlong)pvVar3;
        return param_1;
      }
      sVar6 = uVar5 * 0x20;
      _Src = (void *)(sVar6 + (longlong)_Src_00);
      if (_Src_00 != _Src) {
        memmove(pvVar3,_Src_00,sVar6);
        pvVar2 = (void *)param_1[1];
      }
      if (_Src != pvVar1) {
        pvVar2 = memmove(pvVar2,_Src,(longlong)pvVar1 - (longlong)_Src);
        pvVar2 = (void *)((longlong)pvVar2 +
                         ((longlong)pvVar1 - (longlong)_Src & 0xffffffffffffffe0U));
      }
    }
    param_1[1] = (longlong)pvVar2;
  }
  return param_1;
}




/* vector_record56_destroy @ 0x180171b20 */

void vector_record56_destroy(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 7) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    *plVar2 = 0;
    if (plVar2[3] != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* vector_record56_resize @ 0x180171bb0 */

void vector_record56_resize(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)param_1[1];
  lVar5 = *param_1;
  uVar2 = ((longlong)plVar1 - lVar5) / 0x38;
  if (uVar2 < param_2) {
    lVar4 = param_2 - uVar2;
    vector_record56_realloc_deepcopy(param_1,lVar4,(longlong)plVar1 - lVar5,lVar4,0xfffffffffffffffe);
  }
  else {
    plVar3 = (longlong *)(param_2 * 0x38 + lVar5);
    if (plVar3 != plVar1) {
      do {
        if (*plVar3 != 0) {
          FUN_18074b280();
        }
        *plVar3 = 0;
        if (plVar3[3] != 0) {
          FUN_18074b280();
        }
        plVar3 = plVar3 + 7;
      } while (plVar3 != plVar1);
      lVar5 = *param_1;
    }
    param_1[1] = param_2 * 0x38 + lVar5;
  }
  return;
}




/* vector_record136_destroy @ 0x180171c80 */

void vector_record136_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x88) {
    composite_record_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* vector_record96_destroy @ 0x180171cf0 */

void vector_record96_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
    record_subfields_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* vector_record72_destroy_strings @ 0x180171d50 */

void vector_record72_destroy_strings(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x48) {
    *(undefined8 *)(lVar2 + 0x28) = rglVarString::vftable;
    if (*(longlong *)(lVar2 + 0x30) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x30) = 0;
    *(undefined4 *)(lVar2 + 0x40) = 0;
    *(undefined8 *)(lVar2 + 0x28) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* vector_record56_destroy_strings @ 0x180171df0 */

void vector_record56_destroy_strings(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x38) {
    *(undefined8 *)(lVar2 + 0x18) = rglVarString::vftable;
    if (*(longlong *)(lVar2 + 0x20) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined4 *)(lVar2 + 0x30) = 0;
    *(undefined8 *)(lVar2 + 0x18) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* record136_container_destroy @ 0x180171e90 */

void record136_container_destroy(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    param_1[0xc] = (longlong)rglString_base::vftable;
    vector_record136_destroy();
    if (param_1[4] != 0) {
      FUN_18074b280();
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(param_1);
  }
  return;
}




/* record56_container_destroy @ 0x180171f10 */

void record56_container_destroy(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    vector_record56_destroy();
    if (param_1[4] != 0) {
      FUN_18074b280();
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(param_1);
  }
  return;
}




/* function_copy_construct @ 0x180171f80 */

undefined8 * function_copy_construct(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_40 [40];
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = FUN_18016e2a0(local_40);
  param_1[2] = function_manager_holder5_b;
  param_1[3] = &LAB_180172df0;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,uVar2);
  FUN_18016e2a0(uVar2,lVar1);
  *param_1 = uVar2;
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0);
  }
  if (*(code **)(param_2 + 0x18) != (code *)0x0) {
    (**(code **)(param_2 + 0x18))(param_2 + 8,0,0);
  }
  return param_1;
}




/* vector_record12_resize @ 0x180172050 */

void vector_record12_resize(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  if ((ulonglong)((param_1[2] - lVar4) / 0xc) < param_2) {
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 0xc,(char)param_1[3]);
      lVar4 = *param_1;
    }
    lVar1 = param_1[1];
    puVar3 = puVar2;
    if (lVar4 != lVar1) {
      lVar4 = lVar4 - (longlong)puVar2;
      do {
        *puVar3 = *(undefined4 *)(lVar4 + (longlong)puVar3);
        puVar3[1] = *(undefined4 *)(lVar4 + 4 + (longlong)puVar3);
        puVar3[2] = *(undefined4 *)(lVar4 + 8 + (longlong)puVar3);
        puVar3 = puVar3 + 3;
      } while (lVar4 + (longlong)puVar3 != lVar1);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = (longlong)puVar2;
    param_1[1] = (longlong)puVar3;
    param_1[2] = (longlong)(puVar2 + param_2 * 3);
  }
  return;
}




/* vector_uint32_resize @ 0x180172130 */

void vector_uint32_resize(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  size_t _Size;
  
  _Src = (void *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)_Src >> 2) < param_2) {
    if (param_2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 4,(char)param_1[3]);
      _Src = (void *)*param_1;
    }
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Size >> 2) * 4);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)((longlong)_Dst + param_2 * 4);
  }
  return;
}




/* callable_struct_move_construct @ 0x1801721e0 */

undefined4 * callable_struct_move_construct(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  *(undefined8 *)(param_1 + 8) = 0;
  *(code **)(param_1 + 10) = _guard_check_icall;
  if (param_1 + 4 != param_2 + 4) {
    callable_move_construct();
  }
  param_1[0xc] = param_2[0xc];
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  return param_1;
}




/* vector_record48_resize @ 0x180172250 */

void vector_record48_resize(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *_Src;
  ulonglong uVar6;
  
  lVar1 = DAT_180d95e88;
  pvVar5 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)pvVar5) / 0x30)) {
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((longlong)pvVar5 + 0x28);
      uVar6 = param_2;
      do {
        *puVar4 = *(undefined8 *)(lVar1 + 0x28);
        puVar4 = puVar4 + 6;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      pvVar5 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0x30 + (longlong)pvVar5);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)pvVar5 - (longlong)_Src) / 0x30;
  uVar6 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < lVar1 + param_2) {
    uVar6 = lVar1 + param_2;
  }
  if (uVar6 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x30,(char)param_1[3]);
    _Src = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != pvVar5) {
    pvVar2 = memmove(_Dst,_Src,(longlong)pvVar5 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + (((longlong)pvVar5 - (longlong)_Src) / 0x30) * 0x30);
  }
  lVar1 = DAT_180d95e88;
  if (param_2 != 0) {
    puVar4 = (undefined8 *)((longlong)pvVar2 + 0x28);
    uVar3 = param_2;
    do {
      *puVar4 = *(undefined8 *)(lVar1 + 0x28);
      puVar4 = puVar4 + 6;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar6 * 0x30 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x30 + (longlong)pvVar2);
  return;
}



