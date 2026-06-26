/*
 * Module: mod_0017
 * Purpose: Dear ImGui window/selectable formatting, memory helpers, and
 *          miscellaneous UI/layout utilities.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Covers address range 0x18013b170 .. 0x18014c430 (171 functions).
 *
 * Notes: Remaining FUN_<hex> definitions have been renamed to descriptive
 *        snake_case names. External call sites in other modules were left
 *        untouched per the task constraints.
 */
#include "../TaleWorlds.Native.h"

/* imgui_selectable_fmt_va @ 0x18013b170 */

void imgui_selectable_fmt_va(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  imgui_selectable_fmt_core(param_1,0,param_2,&local_res18);
  return;
}




/* imgui_selectable @ 0x18013b1a0 */

ulonglong imgui_selectable(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  
  lVar1 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  uVar3 = *(ulonglong *)(lVar1 + 0x1af8);
  if (*(char *)(uVar3 + 0xb4) != '\0') {
    return uVar3 & 0xffffffffffffff00;
  }
  iVar2 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(uVar3 + 0x220) + -4 + (longlong)*(int *)(uVar3 + 0x218) * 4)
                       );
  if (*(int *)(lVar1 + 0x1b2c) == iVar2) {
    *(int *)(lVar1 + 0x1b34) = iVar2;
  }
  if (*(int *)(lVar1 + 0x1b30) == iVar2) {
    *(undefined1 *)(lVar1 + 0x1b3f) = 1;
  }
  uVar3 = imgui_selectable_render(iVar2,0,param_1,0);
  return uVar3;
}




/* imgui_selectable_va @ 0x18013b240 */

void imgui_selectable_va(void)

{
  imgui_selectable_fmt_core();
  return;
}




/* imgui_selectable_fmt_core @ 0x18013b260 */

ulonglong imgui_selectable_fmt_core(undefined8 param_1,undefined4 param_2,char *param_3,va_list param_4)

{
  char *_DstBuf;
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  lVar2 = DAT_180d95e30;
  uVar5 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar5 + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x1af8);
  if (*(char *)(lVar1 + 0xb4) == '\0') {
    _DstBuf = (char *)(lVar2 + 0x3054);
    iVar3 = vsnprintf(_DstBuf,0xc01,param_3,param_4);
    if (_DstBuf != (char *)0x0) {
      if ((iVar3 == -1) || (0xc00 < iVar3)) {
        iVar3 = 0xc00;
      }
      _DstBuf[iVar3] = '\0';
    }
    iVar4 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar1 + 0x220) + -4 +
                           (longlong)*(int *)(lVar1 + 0x218) * 4));
    lVar1 = DAT_180d95e30;
    if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar4) {
      *(int *)(DAT_180d95e30 + 0x1b34) = iVar4;
    }
    if (*(int *)(lVar1 + 0x1b30) == iVar4) {
      *(undefined1 *)(lVar1 + 0x1b3f) = 1;
    }
    uVar5 = imgui_selectable_render(iVar4,param_2,_DstBuf,lVar2 + iVar3 + 0x3054);
  }
  else {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}




/* imgui_selectable_render @ 0x18013b360 */

ulonglong imgui_selectable_render(uint param_1,uint param_2,char *param_3,char *param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  char cVar14;
  ulonglong uVar15;
  char *pcVar16;
  byte bVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 in_stack_fffffffffffffec8;
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar29;
  float local_118;
  float fStack_114;
  char local_110;
  char local_10f [7];
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  lVar3 = DAT_180d95e30;
  uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  uVar18 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar18 + 0xb1) = 1;
  local_e0 = *(longlong *)(lVar3 + 0x1af8);
  if (*(char *)(local_e0 + 0xb4) != '\0') {
    return uVar18 & 0xffffffffffffff00;
  }
  local_100 = param_2 >> 1 & 0x7fffff01;
  if (((param_2 >> 1 & 1) == 0) && ((param_2 >> 10 & 1) == 0)) {
    pfVar9 = &local_e8;
    local_e8 = *(float *)(lVar3 + 0x165c);
    local_e4 = 0.0;
  }
  else {
    pfVar9 = (float *)&local_108;
    local_108 = *(longlong *)(lVar3 + 0x165c);
  }
  fVar1 = *pfVar9;
  fVar25 = pfVar9[1];
  if ((param_4 == (char *)0x0) && (param_4 = param_3, param_3 != (char *)0xffffffffffffffff)) {
    while (*param_4 != '\0') {
      if (((*param_4 == '#') && (param_4[1] == '#')) ||
         (param_4 = param_4 + 1, param_4 == (char *)0xffffffffffffffff)) break;
    }
  }
  pfVar9 = *(float **)(lVar3 + 0x19f0);
  fVar24 = *(float *)(lVar3 + 0x19f8);
  if (param_3 == param_4) {
    local_e8 = 0.0;
    fStack_114 = fVar24;
  }
  else {
    uVar13 = CONCAT44(uVar8,DAT_180b27698);
    pcVar16 = param_3;
    FUN_1802d90d0(pfVar9,&local_118,fVar24,local_e0,uVar13,param_3,param_4,0);
    uVar29 = (undefined4)((ulonglong)pcVar16 >> 0x20);
    uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if (0.0 < local_118) {
      local_118 = local_118 - fVar24 / *pfVar9;
    }
    fVar24 = *(float *)(lVar3 + 0x19f8);
    local_e8 = (float)(int)(local_118 + DAT_180b26db4);
  }
  uVar18 = (ulonglong)param_1;
  cVar14 = (char)local_100;
  lVar10 = *(longlong *)(lVar3 + 0x1af8);
  fVar28 = *(float *)(local_e0 + 0x128);
  if (*(float *)(local_e0 + 0x128) <= fVar25) {
    fVar28 = fVar25;
  }
  lVar19 = *(longlong *)(lVar10 + 0x210);
  fVar23 = *(float *)(lVar3 + 0x1660) + *(float *)(lVar3 + 0x1660) + fVar24;
  fVar27 = *(float *)(lVar10 + 0x278) - *(float *)(lVar10 + 0x40);
  fVar25 = fVar25 + fVar25 + fStack_114;
  if (*(float *)(local_e0 + 0x124) <= fVar23) {
    fVar23 = *(float *)(local_e0 + 0x124);
  }
  if (fVar23 <= fVar25) {
    fVar23 = fVar25;
  }
  fVar25 = fVar23 + *(float *)(local_e0 + 0x104);
  if (lVar19 != 0) {
    iVar7 = *(int *)(lVar19 + 0xc) + 1;
    iVar11 = *(int *)(lVar19 + 0xc);
    if (-1 < iVar7) {
      iVar11 = iVar7;
    }
    fVar27 = ((*(float *)(lVar19 + 0x18) - *(float *)(lVar19 + 0x14)) *
              *(float *)((longlong)iVar11 * 0x1c + *(longlong *)(lVar19 + 0x38)) +
             *(float *)(lVar19 + 0x14)) - *(float *)(lVar10 + 0x70);
  }
  fVar26 = *(float *)(local_e0 + 0x100);
  fVar2 = *(float *)(local_e0 + 0x104);
  fVar27 = fVar27 + *(float *)(local_e0 + 0x40);
  fVar21 = fVar1 + fVar1;
  if (cVar14 != '\0') {
    fVar21 = (float)(int)(*(float *)(local_e0 + 0x70) * DAT_180b26c6c) - DAT_180b26e1c;
    fVar26 = fVar26 - fVar21;
    fVar27 = fVar21 + fVar27;
    fVar21 = fVar1 * DAT_180b270fc;
  }
  fVar21 = fVar24 + fVar21;
  if (local_e8 <= 0.0) {
    fVar22 = 0.0;
  }
  else {
    fVar22 = fVar1 + fVar1 + local_e8;
  }
  fVar24 = fVar24 + fVar22;
  lVar10 = local_e0;
  local_118 = fVar24;
  local_e4 = fStack_114;
  fStack_114 = fVar23;
  local_d8 = fVar26;
  fStack_d4 = fVar2;
  fStack_d0 = fVar27;
  fStack_cc = fVar25;
  update_window_scroll(&local_118);
  fStack_f0 = fVar27;
  if (cVar14 == '\0') {
    fStack_f0 = *(float *)(lVar3 + 0x166c) + *(float *)(lVar3 + 0x166c) + fVar26 + fVar24;
  }
  lVar19 = lVar3;
  local_f8 = fVar26;
  fStack_f4 = fVar2;
  fStack_ec = fVar25;
  if ((param_2 >> 8 & 1) == 0) {
    local_108 = *(longlong *)(lVar3 + 0x1af8);
    uVar13 = *(undefined8 *)(local_108 + 0x198);
    if (*(uint *)(lVar3 + 0x1c64) == 0) {
      iVar7 = map_find_u32(uVar13,uVar18 & 0xffffffff,param_2 >> 5 & 1);
      uVar15 = (ulonglong)(iVar7 != 0);
    }
    else if ((*(uint *)(lVar3 + 0x1c64) & 1) == 0) {
      iVar11 = -1;
      iVar7 = map_find_u32(uVar13,uVar18 & 0xffffffff);
      if (iVar7 == iVar11) {
        uVar15 = (ulonglong)*(byte *)(lVar3 + 0x1c60);
        map_set_u32(uVar13,param_1,*(byte *)(lVar3 + 0x1c60));
        lVar19 = DAT_180d95e30;
        *(undefined4 *)(lVar3 + 0x1c64) = 0;
      }
      else {
        *(undefined4 *)(lVar3 + 0x1c64) = 0;
        uVar15 = (ulonglong)(iVar7 != 0);
      }
    }
    else {
      uVar15 = (ulonglong)*(byte *)(lVar3 + 0x1c60);
      map_set_u32(uVar13,uVar18 & 0xffffffff,*(byte *)(lVar3 + 0x1c60));
      lVar19 = DAT_180d95e30;
      *(undefined4 *)(lVar3 + 0x1c64) = 0;
    }
    lVar10 = local_e0;
    if (((*(char *)(lVar3 + 0x2e38) != '\0') && ((param_2 & 0x10) == 0)) &&
       (*(int *)(local_108 + 0x13c) < *(int *)(lVar3 + 0x2e5c))) {
      uVar15 = 1;
    }
  }
  else {
    uVar15 = 1;
  }
  uVar20 = param_2 >> 8 & 0xffff01;
  cVar14 = (char)uVar15;
  if (((cVar14 != '\0') && (*(char *)(lVar3 + 0x1d04) == '\0')) && ((param_2 & 0x2008) == 0x2000)) {
    *(uint *)(lVar10 + 0x140) =
         *(uint *)(lVar10 + 0x140) | 1 << ((byte)*(undefined4 *)(lVar10 + 0x13c) & 0x1f);
  }
  local_fc = uVar20;
  cVar4 = update_widget_hit_test(&local_f8,param_1,0);
  *(uint *)(local_e0 + 0x148) = *(uint *)(local_e0 + 0x148) | 2;
  *(float *)(local_e0 + 0x15c) = local_d8;
  *(float *)(local_e0 + 0x160) = fStack_d4;
  *(float *)(local_e0 + 0x164) = fStack_d0;
  *(float *)(local_e0 + 0x168) = fStack_cc;
  if (cVar4 == '\0') goto joined_r0x00018013be08;
  local_118 = (float)(param_2 & 4);
  uVar12 = ((uint)local_118 | 0x40) << 4;
  if ((char)uVar20 == '\0') {
    uVar12 = uVar12 | 0x1000;
  }
  if ((param_2 & 0x40) != 0) {
    uVar12 = uVar12 | (param_2 & 0x80 | 0x400) >> 6;
  }
  uVar13 = CONCAT44(uVar8,uVar12);
  cVar4 = FUN_1801317a0(&local_f8,param_1,&local_110,local_10f,uVar13);
  uVar20 = (uint)((ulonglong)uVar13 >> 0x20);
  if ((char)local_fc == '\0') {
    bVar17 = 0;
    if (cVar4 != '\0') {
      if (((param_2 & 0xc0) == 0) || (*(uint *)(lVar3 + 0x1ca4) == param_1)) {
        bVar17 = 1;
      }
      if ((char)param_2 < '\0') {
        bVar5 = 1;
        local_108 = CONCAT44(fStack_ec,local_f8 + fVar21);
        cVar4 = imgui_is_rect_visible(&local_f8,&local_108);
        if ((cVar4 == '\0') || (*(char *)(lVar3 + 0x1d07) != '\0')) {
          bVar5 = 0;
        }
        bVar17 = bVar17 | bVar5;
      }
      if ((param_2 & 0x40) != 0) {
        bVar17 = bVar17 | *(byte *)(lVar3 + 0x415);
      }
      if ((*(char *)(lVar3 + 0x1dd0) != '\0') && (cVar14 != '\0')) {
        bVar17 = 0;
      }
    }
    uVar12 = *(uint *)(lVar3 + 0x1ca0);
    if ((((uVar12 == param_1) && (*(char *)(lVar3 + 0x1d21) != '\0')) &&
        (*(int *)(lVar3 + 0x1d2c) == 0)) && (cVar14 != '\0')) {
      *(undefined1 *)(lVar19 + 0x1d21) = 0;
      bVar17 = 1;
      if ((*(char *)(lVar19 + 0x1d21) == '\0') && (*(char *)(lVar19 + 0x1d09) == '\0')) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      *(undefined1 *)(lVar19 + 0x1d08) = uVar6;
      uVar12 = *(uint *)(lVar3 + 0x1ca0);
    }
    if (((uVar12 == param_1) && (*(char *)(lVar3 + 0x1d21) != '\0')) &&
       ((*(int *)(lVar3 + 0x1d2c) == 1 && (cVar14 == '\0')))) {
      *(undefined1 *)(lVar19 + 0x1d21) = 0;
      if (*(char *)(lVar19 + 0x1d09) == '\0') {
        *(undefined1 *)(lVar19 + 0x1d08) = 0;
      }
      else {
        *(undefined1 *)(lVar19 + 0x1d08) = 1;
      }
    }
    else if (bVar17 == 0) goto LAB_18013ba39;
    uVar15 = (ulonglong)(cVar14 == '\0');
    map_set_u32(*(undefined8 *)(local_e0 + 0x198),param_1,cVar14 == '\0');
    lVar19 = DAT_180d95e30;
  }
LAB_18013ba39:
  if (local_118 != 0.0) {
    imgui_update_active_id_state();
  }
  if ((local_10f[0] == '\0') || (local_110 == '\0')) {
    lVar10 = (ulonglong)(local_110 != '\0') + 0x18;
  }
  else {
    lVar10 = 0x1a;
  }
  pfVar9 = (float *)(lVar19 + 0x1628 + (lVar10 + 10) * 0x10);
  local_f8 = *pfVar9;
  fStack_f4 = pfVar9[1];
  fStack_f0 = pfVar9[2];
  fStack_ec = pfVar9[3] * *(float *)(lVar19 + 0x1628);
  uVar8 = color_pack_u32(&local_f8);
  local_118 = fVar21 + fVar26;
  fVar24 = fVar2 + fVar28;
  cVar14 = (char)uVar15;
  fStack_114 = fVar24;
  if ((char)local_100 == '\0') {
    if ((local_110 != '\0') || ((param_2 & 1) != 0)) {
      local_108 = CONCAT44(fVar25,fVar27);
      local_e0 = CONCAT44(fVar2,fVar26);
      FUN_1802d5cf0(*(undefined8 *)(*(longlong *)(lVar19 + 0x1af8) + 0x2e8),&local_e0,&local_108,
                    uVar8,(ulonglong)uVar20 << 0x20,CONCAT44(uVar29,0xf));
      if (param_1 == *(uint *)(DAT_180d95e30 + 0x1ca0)) {
        imgui_render_frame_ex(&local_d8,2);
      }
    }
    if ((param_2 >> 9 & 1) == 0) {
      if ((char)local_fc == '\0') {
        uVar13 = 1;
        if (cVar14 != '\0') {
          uVar13 = 3;
        }
        imgui_render_quad(CONCAT44(*(float *)(lVar3 + 0x19f8) * DAT_180b26a90 + fVar28 + fVar2,
                               fVar1 + fVar26),uVar13,DAT_180b26cec);
      }
    }
    else {
      imgui_render_point(CONCAT44(*(float *)(lVar3 + 0x19f8) * DAT_180b26c6c + fVar28 + fVar2,
                             fVar21 * DAT_180b26c6c + fVar26));
    }
    if (*(char *)(lVar3 + 0x2e38) != '\0') {
      imgui_format_indented_text(&local_118,&DAT_180ae916c,0);
    }
    imgui_render_text(CONCAT44(fStack_114,local_118),param_3,param_4,0);
  }
  else {
    imgui_render_frame(CONCAT44(fStack_d4,local_d8),CONCAT44(fStack_cc,fStack_d0),uVar8,1,
                  CONCAT44(uVar20,*(undefined4 *)(lVar3 + 0x1664)));
    if (param_1 == *(uint *)(DAT_180d95e30 + 0x1ca0)) {
      imgui_render_frame_ex(&local_d8,2);
    }
    uVar13 = 1;
    if (cVar14 != '\0') {
      uVar13 = 3;
    }
    imgui_render_quad(CONCAT44(fVar24,fVar1 + fVar26),uVar13,DAT_180b26e1c);
    lVar10 = DAT_180d95e30;
    if (*(char *)(lVar3 + 0x2e38) == '\0') {
      local_108 = 0;
      if (param_4 == (char *)0x0) {
        param_4 = (char *)0xffffffffffffffff;
      }
      pcVar16 = param_3;
      if (param_3 < param_4) {
        while (*pcVar16 != '\0') {
          if (((*pcVar16 == '#') && (pcVar16[1] == '#')) ||
             (pcVar16 = pcVar16 + 1, param_4 <= pcVar16)) break;
        }
      }
      if (((int)pcVar16 != (int)param_3) &&
         (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_118,
                        &fStack_d0,param_3,pcVar16,&local_e8,&local_108,0),
         *(char *)(lVar10 + 0x2e38) != '\0')) {
        imgui_format_indented_text(&local_118,param_3,pcVar16);
      }
    }
    else {
      local_100._0_3_ = CONCAT12(DAT_180ae3886,DAT_180ae3884);
      local_fc = 0x23230a;
      imgui_format_indented_text(&local_118,&local_fc,(longlong)&local_fc + 3);
      lVar3 = DAT_180d95e30;
      local_108 = 0;
      pcVar16 = param_3;
      if (param_4 == (char *)0x0) {
        param_4 = (char *)0xffffffffffffffff;
      }
      for (; ((pcVar16 < param_4 && (*pcVar16 != '\0')) &&
             ((*pcVar16 != '#' || (pcVar16[1] != '#')))); pcVar16 = pcVar16 + 1) {
      }
      if (((int)pcVar16 != (int)param_3) &&
         (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_118,
                        &fStack_d0,param_3,pcVar16,&local_e8,&local_108,0),
         *(char *)(lVar3 + 0x2e38) != '\0')) {
        imgui_format_indented_text(&local_118,param_3,pcVar16);
      }
      imgui_format_indented_text(&local_118,(longlong)&local_100 + 1,(longlong)&local_100 + 3);
    }
  }
joined_r0x00018013be08:
  if ((cVar14 != '\0') && ((param_2 & 8) == 0)) {
    imgui_begin_menu(param_1);
  }
  return uVar15;
}




/* imgui_begin_menu @ 0x18013be90 */

void imgui_begin_menu(undefined4 param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  
  lVar4 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar4 + 0x1af8);
  *(undefined1 *)(lVar2 + 0xb1) = 1;
  piVar1 = (int *)(lVar2 + 0x218);
  lVar3 = *(longlong *)(lVar4 + 0x1af8);
  fVar8 = *(float *)(lVar4 + 0x1684) + *(float *)(lVar3 + 0x204);
  *(float *)(lVar3 + 0x204) = fVar8;
  *(float *)(lVar3 + 0x100) = fVar8 + *(float *)(lVar3 + 0x40) + *(float *)(lVar3 + 0x20c);
  *(int *)(lVar2 + 0x13c) = *(int *)(lVar2 + 0x13c) + 1;
  iVar6 = *piVar1;
  iVar5 = *(int *)(lVar2 + 0x21c);
  if (iVar6 == iVar5) {
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar5 / 2 + iVar5;
    }
    iVar7 = iVar6 + 1;
    if (iVar6 + 1 < iVar5) {
      iVar7 = iVar5;
    }
    vector_reserve_dword(piVar1,iVar7);
    iVar6 = *piVar1;
  }
  *(undefined4 *)(*(longlong *)(lVar2 + 0x220) + (longlong)iVar6 * 4) = param_1;
  *piVar1 = *piVar1 + 1;
  return;
}




/* imgui_end_menu @ 0x18013bf50 */

void imgui_end_menu(void)

{
  int *piVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  uint uVar7;
  float fVar8;
  
  lVar5 = DAT_180d95e30;
  lVar3 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(lVar3 + 0xb1) = 1;
  lVar4 = *(longlong *)(lVar5 + 0x1af8);
  fVar8 = *(float *)(lVar4 + 0x204) - *(float *)(lVar5 + 0x1684);
  *(float *)(lVar4 + 0x204) = fVar8;
  *(float *)(lVar4 + 0x100) = fVar8 + *(float *)(lVar4 + 0x40) + *(float *)(lVar4 + 0x20c);
  uVar7 = *(int *)(lVar3 + 0x13c) - 1;
  *(uint *)(lVar3 + 0x13c) = uVar7;
  if (((((*(int *)(lVar5 + 0x1d2c) == 0) && (*(longlong *)(lVar5 + 0x1c98) == lVar3)) &&
       (*(char *)(lVar5 + 0x1d21) != '\0')) &&
      ((*(int *)(lVar5 + 0x1d38) == 0 && (*(int *)(lVar5 + 0x1d98) == 0)))) &&
     ((*(char *)(lVar5 + 0x1d04) != '\0' && ((*(uint *)(lVar3 + 0x140) >> (uVar7 & 0x1f) & 1) != 0))
     )) {
    uVar2 = *(undefined4 *)
             (*(longlong *)(lVar3 + 0x220) + -4 + (longlong)*(int *)(lVar3 + 0x218) * 4);
    *(undefined4 *)(lVar5 + 0x1ca0) = uVar2;
    *(undefined4 *)(*(longlong *)(lVar5 + 0x1c98) + 0x3c8 + (longlong)*(int *)(lVar5 + 0x1cfc) * 4)
         = uVar2;
    *(undefined1 *)(lVar5 + 0x1d21) = 0;
    if ((*(char *)(lVar5 + 0x1d21) == '\0') && (*(char *)(lVar5 + 0x1d09) == '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined1 *)(lVar5 + 0x1d08) = uVar6;
    uVar7 = *(uint *)(lVar3 + 0x13c);
  }
  *(uint *)(lVar3 + 0x140) = *(uint *)(lVar3 + 0x140) & (1 << ((byte)uVar7 & 0x1f)) - 1U;
  piVar1 = (int *)(*(longlong *)(lVar5 + 0x1af8) + 0x218);
  *piVar1 = *piVar1 + -1;
  return;
}




/* imgui_menu_item @ 0x18013c080 */

ulonglong imgui_menu_item(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  
  lVar1 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  uVar3 = *(ulonglong *)(lVar1 + 0x1af8);
  if (*(char *)(uVar3 + 0xb4) != '\0') {
    return uVar3 & 0xffffffffffffff00;
  }
  iVar2 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(uVar3 + 0x220) + -4 + (longlong)*(int *)(uVar3 + 0x218) * 4)
                       );
  if (*(int *)(lVar1 + 0x1b2c) == iVar2) {
    *(int *)(lVar1 + 0x1b34) = iVar2;
  }
  if (*(int *)(lVar1 + 0x1b30) == iVar2) {
    *(undefined1 *)(lVar1 + 0x1b3f) = 1;
  }
  uVar3 = imgui_selectable_render(iVar2,0x1a,param_1);
  return uVar3;
}




/* imgui_selectable_ex @ 0x18013c120 */

ulonglong imgui_selectable_ex(char *param_1,char param_2,uint param_3,float *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  float *pfVar11;
  longlong *plVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  longlong lVar16;
  longlong lVar17;
  char cVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar26;
  char local_f8;
  char local_f7 [7];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined8 local_d8;
  float local_d0;
  float local_cc;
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
  
  lVar17 = DAT_180d95e30;
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar9 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar9 + 0xb1) = 1;
  lVar16 = *(longlong *)(lVar17 + 0x1af8);
  if (*(char *)(lVar16 + 0xb4) != '\0') {
LAB_18013c4c1:
    return uVar9 & 0xffffffffffffff00;
  }
  lVar19 = lVar17;
  if (((param_3 & 2) != 0) && (*(longlong *)(lVar16 + 0x210) != 0)) {
    end_overlay_draw();
    lVar19 = DAT_180d95e30;
  }
  iVar7 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar16 + 0x220) + -4 +
                         (longlong)*(int *)(lVar16 + 0x218) * 4));
  if (*(int *)(lVar19 + 0x1b2c) == iVar7) {
    *(int *)(lVar19 + 0x1b34) = iVar7;
  }
  if (*(int *)(lVar19 + 0x1b30) == iVar7) {
    *(undefined1 *)(lVar19 + 0x1b3f) = 1;
  }
  pcVar15 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar15 != '\0') {
      if (((*pcVar15 == '#') && (pcVar15[1] == '#')) ||
         (pcVar15 = pcVar15 + 1, pcVar15 == (char *)0xffffffffffffffff)) break;
    }
  }
  pfVar11 = *(float **)(lVar19 + 0x19f0);
  fVar21 = *(float *)(lVar19 + 0x19f8);
  if (param_1 == pcVar15) {
    fVar23 = 0.0;
    local_ec = fVar21;
  }
  else {
    pcVar15 = param_1;
    FUN_1802d90d0(pfVar11,&local_f0);
    uVar26 = (undefined4)((ulonglong)pcVar15 >> 0x20);
    if (0.0 < local_f0) {
      local_f0 = local_f0 - fVar21 / *pfVar11;
    }
    fVar23 = (float)(int)(local_f0 + DAT_180b26db4);
  }
  fVar21 = param_4[1];
  if (param_4[1] == 0.0) {
    fVar21 = local_ec;
  }
  local_b8 = *param_4;
  if (*param_4 == 0.0) {
    local_b8 = fVar23;
  }
  fVar3 = *(float *)(lVar16 + 0x100);
  fVar25 = *(float *)(lVar16 + 0x104) + *(float *)(lVar16 + 0x128);
  local_b8 = fVar3 + local_b8;
  local_b4 = fVar25 + fVar21;
  local_f0 = local_b8 - fVar3;
  local_cc = local_ec;
  local_ec = local_b4 - fVar25;
  local_d0 = fVar23;
  local_c0 = fVar3;
  local_bc = fVar25;
  update_window_scroll(&local_f0,0);
  if ((param_3 & 2) == 0) {
    lVar10 = *(longlong *)(lVar19 + 0x1af8);
    lVar20 = *(longlong *)(lVar10 + 0x210);
    fVar24 = *(float *)(lVar10 + 0x278) - *(float *)(lVar10 + 0x40);
    if (lVar20 != 0) {
      iVar4 = *(int *)(lVar20 + 0xc) + 1;
      iVar13 = *(int *)(lVar20 + 0xc);
      if (-1 < iVar4) {
        iVar13 = iVar4;
      }
      fVar24 = ((*(float *)(lVar20 + 0x18) - *(float *)(lVar20 + 0x14)) *
                *(float *)((longlong)iVar13 * 0x1c + *(longlong *)(lVar20 + 0x38)) +
               *(float *)(lVar20 + 0x14)) - *(float *)(lVar10 + 0x70);
    }
  }
  else {
    fVar24 = *(float *)(*(longlong *)(lVar19 + 0x1af8) + 0x278) -
             *(float *)(*(longlong *)(lVar19 + 0x1af8) + 0x40);
  }
  local_e0 = ((fVar24 + *(float *)(lVar16 + 0x40)) - *(float *)(lVar16 + 0x70)) -
             *(float *)(lVar16 + 0x100);
  if (local_e0 <= fVar23) {
    local_e0 = fVar23;
  }
  fVar23 = param_4[1];
  if (param_4[1] == 0.0) {
    fVar23 = fVar21;
  }
  fVar21 = *param_4;
  if ((fVar21 != 0.0) && ((param_3 & 0x2000) == 0)) {
    local_e0 = fVar21;
  }
  local_e0 = fVar3 + local_e0;
  if ((fVar21 == 0.0) || ((param_3 & 0x2000) != 0)) {
    local_e0 = *(float *)(lVar16 + 0x70) + local_e0;
  }
  fVar22 = (float)(int)(*(float *)(lVar17 + 0x166c) * DAT_180b26c6c);
  local_e8 = fVar3 - fVar22;
  fVar21 = (float)(int)(*(float *)(lVar17 + 0x1670) * DAT_180b26c6c);
  local_e0 = local_e0 + (*(float *)(lVar17 + 0x166c) - fVar22);
  local_e4 = fVar25 - fVar21;
  local_dc = (*(float *)(lVar17 + 0x1670) - fVar21) + fVar25 + fVar23;
  uVar9 = update_widget_hit_test(&local_e8,iVar7,0);
  if ((char)uVar9 == '\0') {
    if (((param_3 & 2) != 0) && (*(longlong *)(lVar16 + 0x210) != 0)) {
      uVar9 = imgui_columns_update_clip_rect();
    }
    goto LAB_18013c4c1;
  }
  uVar14 = (param_3 & 0x400) * 2;
  uVar5 = uVar14 | 4;
  if ((param_3 & 0x800) == 0) {
    uVar5 = uVar14;
  }
  uVar14 = uVar5 | 8;
  if ((param_3 & 0x1000) == 0) {
    uVar14 = uVar5;
  }
  local_f0 = (float)(param_3 & 8);
  uVar5 = uVar14 | 0x100;
  if ((param_3 & 8) == 0) {
    uVar5 = uVar14;
  }
  uVar14 = uVar5 | 0x12;
  if ((param_3 & 4) == 0) {
    uVar14 = uVar5;
  }
  uVar9 = CONCAT44(uVar8,uVar14);
  bVar6 = FUN_1801317a0(&local_e8,iVar7,&local_f8,local_f7,uVar9);
  fVar21 = local_e0;
  cVar18 = '\0';
  if (local_f0 == 0.0) {
    cVar18 = param_2;
  }
  if ((bVar6 == 0) && (local_f8 == '\0')) {
LAB_18013c5df:
    if (cVar18 == '\0') goto LAB_18013c6ad;
  }
  else {
    if ((*(char *)(lVar17 + 0x1d07) == '\0') &&
       ((*(longlong *)(lVar17 + 0x1c98) == lVar16 &&
        (*(int *)(lVar17 + 0x1cfc) == *(int *)(lVar16 + 0x16c))))) {
      *(undefined1 *)(lVar17 + 0x1d06) = 1;
      iVar4 = *(int *)(lVar16 + 0x16c);
      *(int *)(lVar19 + 0x1ca0) = iVar7;
      *(int *)(*(longlong *)(lVar19 + 0x1c98) + 0x3c8 + (longlong)iVar4 * 4) = iVar7;
    }
    if (bVar6 != 0) {
      *(undefined1 *)(lVar19 + 0x1b3e) = 1;
      puVar1 = (uint *)(*(longlong *)(lVar19 + 0x1af8) + 0x148);
      *puVar1 = *puVar1 | 4;
    }
    if (local_f8 == '\0') goto LAB_18013c5df;
  }
  if ((local_f7[0] == '\0') || (local_f8 == '\0')) {
    lVar10 = (ulonglong)(local_f8 != '\0') + 0x18;
  }
  else {
    lVar10 = 0x1a;
  }
  lVar20 = *(longlong *)(lVar19 + 0x1af8);
  local_c8 = local_e0;
  puVar2 = (undefined4 *)(lVar19 + 0x1628 + (lVar10 + 10) * 0x10);
  local_b0 = *puVar2;
  uStack_ac = puVar2[1];
  uStack_a8 = puVar2[2];
  fStack_a4 = (float)puVar2[3] * *(float *)(lVar19 + 0x1628);
  local_c4 = local_dc;
  local_d8 = CONCAT44(local_e4,local_e8);
  uVar8 = color_pack_u32(&local_b0);
  FUN_1802d5cf0(*(undefined8 *)(lVar20 + 0x2e8),&local_d8,&local_c8,uVar8,uVar9 & 0xffffffff00000000
                ,CONCAT44(uVar26,0xf));
  lVar19 = DAT_180d95e30;
  if (iVar7 == *(int *)(DAT_180d95e30 + 0x1ca0)) {
    imgui_render_frame_ex(&local_e8,10,DAT_180d95e30);
    lVar19 = DAT_180d95e30;
  }
LAB_18013c6ad:
  if (((param_3 & 2) != 0) && (*(longlong *)(lVar16 + 0x210) != 0)) {
    imgui_columns_update_clip_rect();
    pfVar11 = (float *)imgui_get_content_region_max(&local_c8);
    local_e0 = fVar21 - (*pfVar11 - fVar24);
    lVar19 = DAT_180d95e30;
  }
  fVar21 = local_f0;
  if (local_f0 != 0.0) {
    imgui_push_style_color(0,lVar17 + 0x16d8);
    lVar19 = DAT_180d95e30;
  }
  local_d8 = 0;
  pcVar15 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar15 != '\0') {
      if (((*pcVar15 == '#') && (pcVar15[1] == '#')) ||
         (pcVar15 = pcVar15 + 1, pcVar15 == (char *)0xffffffffffffffff)) break;
    }
  }
  lVar17 = lVar19;
  if (((int)pcVar15 != (int)param_1) &&
     (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(lVar19 + 0x1af8) + 0x2e8),&local_c0,&local_e0,
                    param_1,pcVar15,&local_d0,&local_d8,0), lVar17 = DAT_180d95e30,
     *(char *)(lVar19 + 0x2e38) != '\0')) {
    imgui_format_indented_text(&local_c0,param_1,pcVar15);
    lVar17 = DAT_180d95e30;
  }
  if (fVar21 != 0.0) {
    imgui_pop_style_colors(1);
  }
  if (((bVar6 != 0) && ((*(uint *)(lVar16 + 0xc) & 0x4000000) != 0)) &&
     (((param_3 & 1) == 0 &&
      ((((*(byte *)(lVar16 + 0x1a8) & 0x20) == 0 &&
        (iVar7 = *(int *)(lVar17 + 0x1bc0) + -1, -1 < iVar7)) && (iVar7 < *(int *)(lVar17 + 0x1bb0))
       ))))) {
    lVar16 = (longlong)iVar7;
    lVar19 = lVar16 * 0x30;
    if (*(int *)(lVar19 + *(longlong *)(lVar17 + 0x1bc8)) ==
        *(int *)(*(longlong *)(lVar17 + 0x1bb8) + lVar19)) {
      if (0 < iVar7) {
        plVar12 = (longlong *)(lVar19 + 8 + *(longlong *)(lVar17 + 0x1bb8));
        do {
          if ((*plVar12 == 0) || ((*(uint *)(*plVar12 + 0xc) & 0x10000000) == 0)) break;
          iVar7 = iVar7 + -1;
          lVar16 = lVar16 + -1;
          plVar12 = plVar12 + -6;
        } while (0 < lVar16);
      }
      imgui_close_popup_to_index(iVar7,CONCAT71((int7)((ulonglong)lVar16 >> 8),1));
      if (*(longlong *)(lVar17 + 0x1c98) != 0) {
        *(undefined1 *)(*(longlong *)(lVar17 + 0x1c98) + 0x17c) = 1;
      }
    }
  }
  return (ulonglong)bVar6;
}




/* imgui_format_range @ 0x18013c860 */

void imgui_format_range(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                  int param_5,int param_6,char *param_7,float param_8,float param_9,
                  undefined8 param_10)

{
  float *pfVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 in_stack_fffffffffffffe88;
  undefined4 uVar26;
  double dVar25;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float local_144;
  int local_140;
  float local_13c;
  float local_138;
  float local_134;
  longlong local_130;
  float local_128;
  float local_124;
  undefined8 local_120;
  longlong local_118;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined1 local_f8 [16];
  
  lVar12 = DAT_180d95e30;
  local_130 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  fVar21 = DAT_180b27598;
  local_118 = *(longlong *)(lVar12 + 0x1af8);
  if (*(char *)(local_118 + 0xb4) == '\0') {
    pcVar8 = param_2;
    if (param_2 != (char *)0xffffffffffffffff) {
      while (*pcVar8 != '\0') {
        if (((*pcVar8 == '#') && (pcVar8[1] == '#')) ||
           (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar1 = *(float **)(lVar12 + 0x19f0);
    iVar9 = 0;
    fVar18 = *(float *)(lVar12 + 0x19f8);
    local_res18 = param_3;
    local_res20 = param_4;
    if (param_2 == pcVar8) {
      fVar16 = 0.0;
    }
    else {
      in_stack_fffffffffffffe88 =
           CONCAT44((int)((ulonglong)in_stack_fffffffffffffe88 >> 0x20),DAT_180b27698);
      FUN_1802d90d0(pfVar1,&local_res18,fVar18,DAT_180b27598,in_stack_fffffffffffffe88,param_2,
                    pcVar8,0);
      fVar16 = (float)local_res18;
      if (0.0 < (float)local_res18) {
        fVar16 = (float)local_res18 - fVar18 / *pfVar1;
      }
      fVar16 = (float)(int)(fVar16 + DAT_180b26db4);
      fVar18 = local_res18._4_4_;
    }
    lVar15 = local_118;
    local_134 = fVar16;
    if ((float)param_10 == 0.0) {
      param_10._0_4_ = (float)FUN_180150120();
    }
    if (param_10._4_4_ == 0.0) {
      param_10._4_4_ = *(float *)(lVar12 + 0x1660) + *(float *)(lVar12 + 0x1660) + fVar18;
    }
    pfVar1 = (float *)(lVar15 + 0x100);
    fVar18 = *pfVar1;
    fVar19 = *(float *)(lVar15 + 0x104);
    fVar23 = *pfVar1;
    uVar26 = *(undefined4 *)(lVar15 + 0x104);
    uVar3 = *(undefined8 *)pfVar1;
    uVar11 = *(undefined8 *)pfVar1;
    local_108 = fVar18 + (float)param_10;
    param_10._4_4_ = fVar19 + param_10._4_4_;
    local_f8 = ZEXT416((uint)fVar18);
    fVar22 = fVar18 + *(float *)(lVar12 + 0x165c);
    fVar24 = local_108 - *(float *)(lVar12 + 0x165c);
    local_144 = fVar19 + *(float *)(lVar12 + 0x1660);
    local_148 = param_10._4_4_ - *(float *)(lVar12 + 0x1660);
    local_res18 = CONCAT44(local_res18._4_4_,fVar24);
    local_120 = CONCAT44(local_148,fVar24);
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    else {
      fVar16 = fVar16 + *(float *)(lVar12 + 0x1674);
    }
    fVar16 = local_108 + fVar16;
    fStack_154 = param_10._4_4_ - fVar19;
    local_158 = fVar16 - fVar18;
    local_138 = fVar19;
    local_128 = fVar22;
    local_124 = local_144;
    fStack_104 = param_10._4_4_;
    update_window_scroll(&local_158,*(undefined4 *)(lVar12 + 0x1660));
    lVar15 = *(longlong *)(lVar12 + 0x1af8);
    *(undefined8 *)(lVar15 + 0x144) = 0;
    *(float *)(lVar15 + 0x14c) = fVar23;
    *(undefined4 *)(lVar15 + 0x150) = uVar26;
    *(float *)(lVar15 + 0x154) = fVar16;
    *(float *)(lVar15 + 0x158) = param_10._4_4_;
    lVar2 = *(longlong *)(lVar12 + 0x1af8);
    if ((((*(float *)(lVar2 + 0x22c) <= param_10._4_4_ &&
           param_10._4_4_ != *(float *)(lVar2 + 0x22c)) && (fVar19 < *(float *)(lVar2 + 0x234))) &&
        ((*(float *)(lVar2 + 0x228) <= fVar16 && fVar16 != *(float *)(lVar2 + 0x228) &&
         (fVar18 < *(float *)(lVar2 + 0x230))))) || (*(char *)(lVar12 + 0x2e38) != '\0')) {
      local_158 = fVar23;
      fStack_154 = (float)uVar26;
      fStack_150 = fVar16;
      fStack_14c = param_10._4_4_;
      cVar6 = imgui_is_rect_visible(&local_158,&fStack_150,1);
      if (cVar6 != '\0') {
        *(uint *)(lVar15 + 0x148) = *(uint *)(lVar15 + 0x148) | 1;
      }
      if (((*(int *)(lVar12 + 0x1b18) == 0) || (*(char *)(lVar12 + 0x1b1c) != '\0')) &&
         (((lVar15 = *(longlong *)(lVar12 + 0x1af8), *(longlong *)(lVar12 + 0x1b00) == lVar15 &&
           ((((*(int *)(lVar12 + 0x1b2c) == 0 || (*(char *)(lVar12 + 0x1b3d) != '\0')) &&
             (cVar6 = imgui_is_rect_visible(&local_128,&local_120), cVar6 != '\0')) &&
            ((*(char *)(lVar12 + 0x1d07) == '\0' && (cVar6 = is_window_hovered(lVar15,0), cVar6 != '\0')
             ))))) && ((*(byte *)(lVar15 + 0x1a8) & 4) == 0)))) {
        *(undefined4 *)(lVar12 + 0x1b18) = 0;
        bVar4 = true;
        *(undefined1 *)(lVar12 + 0x1b1c) = 0;
      }
      else {
        bVar4 = false;
      }
      uVar5 = local_res20;
      uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
      lVar15 = lVar12;
      if ((param_8 == fVar21) || (param_9 == fVar21)) {
        fVar16 = DAT_180b277e8;
        fVar23 = fVar21;
        if (0 < param_5) {
          do {
            fVar17 = (float)imgui_plot_get_value(uVar5,iVar9);
            uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
            if (fVar17 <= fVar23) {
              fVar23 = fVar17;
            }
            if (fVar16 < fVar17) {
              fVar16 = fVar17;
            }
            iVar9 = iVar9 + 1;
            lVar12 = DAT_180d95e30;
            lVar15 = local_130;
          } while (iVar9 < param_5);
        }
        if (param_8 == fVar21) {
          param_8 = fVar23;
        }
        if (param_9 == fVar21) {
          param_9 = fVar16;
        }
      }
      local_158 = *(float *)(lVar12 + 0x1738);
      fStack_154 = *(float *)(lVar12 + 0x173c);
      fStack_150 = *(float *)(lVar12 + 0x1740);
      fStack_14c = *(float *)(lVar12 + 0x1744) * *(float *)(lVar12 + 0x1628);
      uVar7 = color_pack_u32(&local_158);
      dVar25 = (double)CONCAT44(uVar26,*(undefined4 *)(lVar15 + 0x1664));
      local_110 = uVar3;
      imgui_render_frame(uVar11,CONCAT44(fStack_104,local_108),uVar7,1,dVar25);
      lVar12 = DAT_180d95e30;
      if (0 < param_5) {
        local_140 = -1;
        iVar9 = param_5;
        if ((int)(float)param_10 < param_5) {
          iVar9 = (int)(float)param_10;
        }
        uVar13 = iVar9 - 1;
        uVar14 = (ulonglong)uVar13;
        uVar11 = local_res20;
        if (bVar4) {
          fVar21 = (*(float *)(lVar15 + 0x118) - fVar22) / (fVar24 - fVar22);
          if (0.0 <= fVar21) {
            if (DAT_180b26e04 <= fVar21) {
              fVar21 = DAT_180b26e04;
            }
          }
          else {
            fVar21 = 0.0;
          }
          iVar9 = (int)((float)(param_5 + -1) * fVar21);
          local_140 = iVar9;
          fVar21 = (float)imgui_plot_get_value(local_res20,
                                        (longlong)(iVar9 + param_6) % (longlong)param_5 & 0xffffffff
                                       );
          uVar11 = local_res20;
          fVar18 = (float)imgui_plot_get_value(local_res20,
                                        (longlong)(iVar9 + param_6 + 1) % (longlong)param_5 &
                                        0xffffffff);
          dVar25 = (double)fVar18;
          imgui_set_tooltip_v("%d: %8.4g\n%d: %8.4g",iVar9,(double)fVar21,iVar9 + 1,dVar25);
        }
        fVar21 = DAT_180b26e1c;
        fVar18 = DAT_180b26e1c / (float)(int)uVar13;
        if (param_8 == param_9) {
          fVar16 = 0.0;
        }
        else {
          fVar16 = DAT_180b26e1c / (param_9 - param_8);
        }
        fVar23 = 0.0;
        fVar19 = (float)imgui_plot_get_value(uVar11,(longlong)param_6 % (longlong)param_5 & 0xffffffff);
        lVar12 = DAT_180d95e30;
        fVar19 = (fVar19 - param_8) * fVar16;
        if (0.0 <= fVar19) {
          if (fVar21 <= fVar19) {
            fVar19 = fVar21;
          }
        }
        else {
          fVar19 = 0.0;
        }
        local_13c = 0.0;
        fVar19 = fVar21 - fVar19;
        local_158 = *(float *)(DAT_180d95e30 + 0x1948);
        fStack_154 = *(float *)(DAT_180d95e30 + 0x194c);
        fStack_150 = *(float *)(DAT_180d95e30 + 0x1950);
        fVar24 = *(float *)(DAT_180d95e30 + 0x1628);
        fStack_14c = *(float *)(DAT_180d95e30 + 0x1954) * fVar24;
        local_128 = (float)color_pack_u32(&local_158);
        local_158 = *(float *)(lVar12 + 0x1958);
        fStack_154 = *(float *)(lVar12 + 0x195c);
        fStack_150 = *(float *)(lVar12 + 0x1960);
        fStack_14c = *(float *)(lVar12 + 0x1964) * fVar24;
        fVar17 = (float)color_pack_u32(&local_158);
        fVar24 = local_128;
        iVar9 = local_140;
        if (0 < (int)uVar13) {
          local_148 = local_148 - local_144;
          local_res18 = CONCAT44(local_res18._4_4_,(float)local_res18 - fVar22);
          do {
            uVar26 = (undefined4)((ulonglong)dVar25 >> 0x20);
            fVar20 = (float)(param_5 + -1) * fVar23;
            fVar23 = fVar23 + fVar18;
            iVar10 = (int)(fVar20 + DAT_180b26c6c);
            fVar20 = (float)imgui_plot_get_value(local_res20,
                                          (longlong)(iVar10 + param_6 + 1) % (longlong)param_5 &
                                          0xffffffff);
            fVar20 = (fVar20 - param_8) * fVar16;
            if (0.0 <= fVar20) {
              if (fVar21 <= fVar20) {
                fVar20 = fVar21;
              }
            }
            else {
              fVar20 = 0.0;
            }
            local_124 = local_148 * fVar19;
            dVar25 = (double)CONCAT44(uVar26,fVar21);
            fVar19 = fVar21 - fVar20;
            local_124 = local_124 + local_144;
            fVar20 = fVar24;
            if (iVar9 == iVar10) {
              fVar20 = fVar17;
            }
            local_128 = (float)local_res18 * local_13c + fVar22;
            fStack_154 = local_148 * fVar19 + local_144;
            local_158 = (float)local_res18 * fVar23 + fVar22;
            FUN_1802d5ac0(*(undefined8 *)(local_118 + 0x2e8),&local_128,&local_158,fVar20,dVar25);
            uVar14 = uVar14 - 1;
            lVar12 = DAT_180d95e30;
            lVar15 = local_130;
            local_13c = fVar23;
          } while (uVar14 != 0);
        }
        fVar19 = local_138;
        fVar18 = (float)local_f8._0_4_;
      }
      if (param_7 != (char *)0x0) {
        local_130 = 0x3f000000;
        local_res18 = CONCAT44(fVar19 + *(float *)(lVar15 + 0x1660),fVar18);
        pcVar8 = param_7;
        if (param_7 != (char *)0xffffffffffffffff) {
          while (*pcVar8 != '\0') {
            if (((*pcVar8 == '#') && (pcVar8[1] == '#')) ||
               (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0xffffffffffffffff)) break;
          }
        }
        if (((int)pcVar8 != (int)param_7) &&
           (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(lVar12 + 0x1af8) + 0x2e8),&local_res18,
                          &local_108,param_7,pcVar8,0,&local_130,0),
           *(char *)(lVar12 + 0x2e38) != '\0')) {
          imgui_format_indented_text(&local_res18,param_7,pcVar8);
        }
      }
      if (0.0 < local_134) {
        imgui_render_text(CONCAT44(local_144,local_108 + *(float *)(lVar15 + 0x1674)),param_2,0,1);
      }
    }
  }
  return;
}




/* imgui_plot_get_value @ 0x18013d170 */

undefined4 imgui_plot_get_value(longlong *param_1,int param_2)

{
  return *(undefined4 *)((longlong)(int)param_1[1] * (longlong)param_2 + *param_1);
}




/* imgui_plot_init @ 0x18013d190 */

void imgui_plot_init(int *param_1,undefined8 param_2,int param_3,char param_4)

{
  int iVar1;
  float *pfVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar3 = 0;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = 3;
  *param_1 = 3;
  pfVar2 = (float *)(param_1 + 8);
  if (param_4 != '\0') {
    pfVar2[0] = 0.0;
    pfVar2[1] = 0.0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    iVar1 = *param_1;
  }
  uVar5 = uVar3;
  if (0 < iVar1) {
    do {
      if ((0 < (longlong)uVar3) && (0.0 < *pfVar2)) {
        param_1[2] = (int)((float)param_1[2] + (float)param_1[1]);
      }
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 1;
      pfVar2[-4] = (float)(int)(float)param_1[2];
      param_1[2] = (int)((float)param_1[2] + *pfVar2);
      *pfVar2 = 0.0;
      pfVar2 = pfVar2 + 1;
      uVar5 = (ulonglong)uVar4;
    } while ((int)uVar4 < *param_1);
  }
  return;
}




/* imgui_layout_accumulate @ 0x18013d210 */

float imgui_layout_accumulate(longlong param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  fVar1 = *(float *)(param_1 + 0x24);
  if (*(float *)(param_1 + 0x24) <= param_3) {
    fVar1 = param_3;
  }
  if (param_4 <= *(float *)(param_1 + 0x28)) {
    param_4 = *(float *)(param_1 + 0x28);
  }
  fVar3 = *(float *)(param_1 + 0x20);
  if (*(float *)(param_1 + 0x20) <= param_2) {
    fVar3 = param_2;
  }
  fVar2 = 0.0;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x28) = param_4;
  *(float *)(param_1 + 0x20) = fVar3;
  fVar3 = fVar3 + *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0xc) = fVar3;
  if (*(float *)(param_1 + 0x24) <= 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(param_1 + 4);
  }
  fVar3 = *(float *)(param_1 + 0x24) + fVar1 + fVar3;
  *(float *)(param_1 + 0xc) = fVar3;
  if (0.0 < param_4) {
    fVar2 = *(float *)(param_1 + 4);
  }
  fVar3 = param_4 + fVar2 + fVar3;
  *(float *)(param_1 + 0xc) = fVar3;
  fVar1 = *(float *)(param_1 + 8);
  if (*(float *)(param_1 + 8) <= fVar3) {
    fVar1 = fVar3;
  }
  return fVar1;
}




/* imgui_arrow_selectable @ 0x18013d290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong imgui_arrow_selectable(char *param_1,ulonglong param_2,char param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  char *pcVar9;
  float *pfVar10;
  float extraout_XMM0_Da;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulonglong local_res10;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  
  lVar5 = DAT_180d95e30;
  uVar8 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar8 + 0xb1) = 1;
  lVar4 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar4 + 0xb4) == '\0') {
    fVar1 = *(float *)(lVar4 + 0x100);
    fVar2 = *(float *)(lVar4 + 0x104);
    pcVar9 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar9 != '\0') {
        if (((*pcVar9 == '#') && (pcVar9[1] == '#')) ||
           (pcVar9 = pcVar9 + 1, pcVar9 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar10 = *(float **)(lVar5 + 0x19f0);
    fVar14 = *(float *)(lVar5 + 0x19f8);
    local_res10 = param_2;
    if (param_1 == pcVar9) {
      fVar14 = 0.0;
    }
    else {
      FUN_1802d90d0(pfVar10,&local_res10,fVar14,param_4,DAT_180b27698,param_1,pcVar9,0);
      fVar13 = (float)local_res10;
      if (0.0 < (float)local_res10) {
        fVar13 = (float)local_res10 - fVar14 / *pfVar10;
      }
      fVar14 = (float)(int)(fVar13 + DAT_180b26db4);
    }
    if (*(int *)(lVar4 + 0x1a0) == 0) {
      local_88 = 0xd;
      *(float *)(lVar4 + 0x100) =
           (float)(int)(*(float *)(lVar5 + 0x166c) * DAT_180b26c6c) + *(float *)(lVar4 + 0x100);
      fVar1 = *(float *)(lVar5 + 0x166c);
      fVar2 = *(float *)(lVar5 + 0x1670);
      uStack_84 = *(undefined4 *)(lVar5 + 0x166c);
      uStack_80 = *(undefined4 *)(lVar5 + 0x1670);
      vector_push_back_12(lVar5 + 0x1b90,&local_88);
      *(float *)(lVar5 + 0x166c) = fVar1 + fVar1;
      *(float *)(lVar5 + 0x1670) = fVar2 + fVar2;
      local_res10 = (ulonglong)(uint)fVar14;
      bVar6 = imgui_selectable_ex(param_1,0,0x1000,&local_res10);
      imgui_pop_style_vars(1);
      *(float *)(lVar4 + 0x100) =
           *(float *)(lVar4 + 0x100) - (float)(int)(*(float *)(lVar5 + 0x166c) * DAT_180b26c6c);
    }
    else {
      imgui_layout_accumulate(lVar4 + 0x288);
      pfVar10 = (float *)imgui_get_content_region_min(&local_res10);
      fVar14 = *pfVar10 - extraout_XMM0_Da;
      local_res10 = (ulonglong)(uint)extraout_XMM0_Da;
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      bVar6 = imgui_selectable_ex(param_1,0,0x3000,&local_res10);
      if (param_3 != '\0') {
        fVar13 = *(float *)(lVar5 + 0x19f8);
        fVar3 = *(float *)(lVar4 + 0x2a0);
        local_88 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
        uStack_84 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
        uStack_80 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
        fVar12 = fVar13 * _DAT_180b269f4;
        fStack_7c = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
        fVar11 = fVar13 * DAT_180b26c00;
        fVar13 = fVar13 * _DAT_180b26d6c;
        uVar7 = color_pack_u32(&local_88);
        imgui_render_triangle(CONCAT44(fVar12 + fVar2,fVar14 + fVar3 + fVar11 + fVar1),uVar7,fVar13);
      }
    }
    uVar8 = (ulonglong)bVar6;
  }
  else {
    uVar8 = uVar8 & 0xffffffffffffff00;
  }
  return uVar8;
}




/* imgui_begin_listbox @ 0x18013d660 */

undefined8 imgui_begin_listbox(int *param_1,undefined8 *param_2,uint param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  void *_Dst;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  float local_58;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  lVar4 = DAT_180d95e30;
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (*(char *)(lVar1 + 0xb4) == '\0') {
    if ((param_3 >> 0x14 & 1) == 0) {
      vector_push_dword(lVar1 + 0x218,param_1 + 4);
    }
    iVar8 = *(int *)(lVar4 + 0x1e8c);
    if (*(int *)(lVar4 + 0x1e88) == iVar8) {
      iVar10 = *(int *)(lVar4 + 0x1e88) + 1;
      if (iVar8 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar8 / 2 + iVar8;
      }
      if (iVar10 < iVar5) {
        iVar10 = iVar5;
      }
      if (iVar8 < iVar10) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
        }
        _Dst = (void *)mem_alloc((longlong)iVar10 << 3,DAT_180d95e38);
        if (*(void **)(lVar4 + 0x1e90) != (void *)0x0) {
          memcpy(_Dst,*(void **)(lVar4 + 0x1e90),(longlong)*(int *)(lVar4 + 0x1e88) << 3);
          lVar2 = *(longlong *)(lVar4 + 0x1e90);
          if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(lVar2,DAT_180d95e38);
        }
        *(void **)(lVar4 + 0x1e90) = _Dst;
        *(int *)(lVar4 + 0x1e8c) = iVar10;
      }
    }
    *(int **)(*(longlong *)(lVar4 + 0x1e90) + (longlong)*(int *)(lVar4 + 0x1e88) * 8) = param_1;
    *(int *)(lVar4 + 0x1e88) = *(int *)(lVar4 + 0x1e88) + 1;
    iVar8 = param_1[8];
    if (iVar8 != *(int *)(lVar4 + 0x1a90)) {
      if (((((param_3 & 1) != 0) && ((*(byte *)(param_1 + 0x13) & 1) == 0)) && (1 < *param_1)) &&
         (param_1[9] != -1)) {
        qsort(*(void **)(param_1 + 2),(longlong)*param_1,0x28,(_PtFuncCompare *)&LAB_18013d630);
        iVar8 = param_1[8];
      }
      fVar13 = 0.0;
      uVar12 = param_3 | 0x40;
      if ((param_3 & 0xc0) != 0) {
        uVar12 = param_3;
      }
      param_1[0x13] = uVar12;
      uVar7 = *param_2;
      uVar3 = param_2[1];
      *(undefined1 *)(param_1 + 0x16) = 1;
      param_1[9] = iVar8;
      *(undefined8 *)(param_1 + 10) = uVar7;
      *(undefined8 *)(param_1 + 0xc) = uVar3;
      local_58 = (float)param_1[0xf];
      param_1[8] = *(int *)(lVar4 + 0x1a90);
      local_54 = (float)param_1[0xd] - (float)param_1[0xb];
      update_window_scroll(&local_58);
      lVar4 = DAT_180d95e30;
      *(int *)(lVar1 + 0x100) = param_1[10];
      pfVar11 = (float *)(lVar4 + 0x1628 +
                         ((((ulonglong)(uVar12 & 0x400000) | 0x4200000) >> 0x15) + 10) * 0x10);
      local_50 = *pfVar11;
      fStack_4c = pfVar11[1];
      fStack_48 = pfVar11[2];
      fStack_44 = pfVar11[3] * *(float *)(lVar4 + 0x1628);
      uVar6 = color_pack_u32(&local_50);
      local_54 = (float)param_1[0xd] - DAT_180b26e1c;
      if (param_4 == 0) {
        if ((uVar12 & 0x200000) == 0) {
          local_58 = *(float *)(lVar1 + 0x70);
        }
        else {
          local_58 = 0.0;
        }
        local_58 = (float)param_1[10] - local_58;
        if ((uVar12 & 0x200000) == 0) {
          fVar13 = *(float *)(lVar1 + 0x70);
        }
        local_50 = fVar13 + (float)param_1[0xc];
        pfVar11 = &local_50;
        pfVar9 = &local_58;
      }
      else {
        local_50 = *(float *)(param_4 + 0x38);
        pfVar11 = &local_58;
        local_58 = local_50 + *(float *)(param_4 + 0x40);
        pfVar9 = &local_50;
      }
      fStack_4c = local_54;
      FUN_1802d5ac0(*(undefined8 *)(lVar1 + 0x2e8),pfVar9,pfVar11,uVar6,DAT_180b26e1c);
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}




/* imgui_end_listbox @ 0x18013d950 */

void imgui_end_listbox(void)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (*(char *)(lVar2 + 0xb4) == '\0') {
    lVar3 = *(longlong *)
             (*(longlong *)(DAT_180d95e30 + 0x1e90) + -8 +
             (longlong)*(int *)(DAT_180d95e30 + 0x1e88) * 8);
    if (*(char *)(lVar3 + 0x58) != '\0') {
      imgui_listbox_update_layout(lVar3);
    }
    lVar5 = DAT_180d95e30;
    if (((*(char *)(lVar3 + 0x59) == '\0') && (*(int *)(lVar3 + 0x1c) != 0)) &&
       (*(int *)(lVar4 + 0x1a90) <= *(int *)(lVar3 + 0x24) + 1)) {
      *(float *)(lVar2 + 0x104) = *(float *)(lVar3 + 0x38) + *(float *)(lVar3 + 0x34);
    }
    else {
      fVar6 = *(float *)(lVar2 + 0x104) - *(float *)(lVar3 + 0x34);
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      *(float *)(lVar3 + 0x38) = fVar6;
    }
    if ((*(uint *)(lVar3 + 0x4c) & 0x100000) == 0) {
      piVar1 = (int *)(*(longlong *)(lVar5 + 0x1af8) + 0x218);
      *piVar1 = *piVar1 + -1;
    }
    piVar1 = (int *)(lVar4 + 0x1e88);
    *piVar1 = *piVar1 + -1;
  }
  return;
}




/* imgui_listbox_update_layout @ 0x18013da20 */

void imgui_listbox_update_layout(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  void *_Dst;
  int *piVar17;
  float *pfVar18;
  int *piVar19;
  ulonglong uVar20;
  longlong lVar21;
  int *piVar22;
  ulonglong uVar23;
  int iVar24;
  int *piVar25;
  ulonglong uVar26;
  uint uVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  uint local_res8;
  longlong local_res20;
  undefined1 local_88 [72];
  
  lVar14 = DAT_180d95e30;
  iVar15 = *param_1;
  piVar22 = (int *)0x0;
  iVar24 = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  piVar19 = piVar22;
  piVar25 = piVar22;
  piVar31 = piVar22;
  piVar17 = piVar22;
  piVar28 = piVar22;
  piVar30 = piVar22;
  if (0 < iVar15) {
    do {
      lVar21 = *(longlong *)(param_1 + 2);
      if (*(int *)((longlong)piVar19 + lVar21 + 0x10) < param_1[9]) {
        if (*(int *)((longlong)piVar19 + lVar21) == param_1[5]) {
          param_1[5] = 0;
        }
      }
      else {
        if (piVar31 != piVar17) {
          puVar1 = (undefined4 *)((longlong)piVar19 + lVar21);
          uVar5 = puVar1[1];
          uVar6 = puVar1[2];
          uVar7 = puVar1[3];
          puVar4 = (undefined8 *)((longlong)piVar19 + lVar21 + 0x10);
          uVar8 = *puVar4;
          uVar9 = puVar4[1];
          uVar3 = *(undefined8 *)((longlong)piVar19 + lVar21 + 0x20);
          puVar2 = (undefined4 *)((longlong)piVar25 + lVar21);
          *puVar2 = *puVar1;
          puVar2[1] = uVar5;
          puVar2[2] = uVar6;
          puVar2[3] = uVar7;
          puVar4 = (undefined8 *)((longlong)piVar25 + lVar21 + 0x10);
          *puVar4 = uVar8;
          puVar4[1] = uVar9;
          *(undefined8 *)((longlong)piVar25 + lVar21 + 0x20) = uVar3;
        }
        piVar30 = (int *)(ulonglong)((int)piVar30 + 1);
        piVar31 = (int *)((longlong)piVar31 + 1);
        piVar25 = piVar25 + 10;
      }
      iVar24 = (int)piVar30;
      iVar15 = *param_1;
      uVar27 = (int)piVar28 + 1;
      piVar19 = piVar19 + 10;
      piVar17 = (int *)((longlong)piVar17 + 1);
      piVar28 = (int *)(ulonglong)uVar27;
    } while ((int)uVar27 < iVar15);
  }
  if (iVar15 != iVar24) {
    iVar15 = param_1[1];
    if (iVar15 < iVar24) {
      if (iVar15 == 0) {
        iVar15 = 8;
      }
      else {
        iVar15 = iVar15 / 2 + iVar15;
      }
      iVar16 = iVar24;
      if (iVar24 < iVar15) {
        iVar16 = iVar15;
      }
      vector_reserve_struct40(param_1,iVar16);
    }
    *param_1 = iVar24;
    iVar15 = iVar24;
  }
  uVar27 = param_1[6];
  local_res8 = 0;
  piVar19 = piVar22;
  if (uVar27 != 0) {
    iVar15 = *param_1;
    piVar19 = (int *)(ulonglong)uVar27;
    param_1[5] = uVar27;
    param_1[6] = 0;
    local_res8 = uVar27;
  }
  if (param_1[0x14] != 0) {
    if (0 < iVar15) {
      piVar25 = *(int **)(param_1 + 2);
      piVar31 = piVar22;
      piVar17 = piVar25;
      do {
        if (*piVar17 == param_1[0x14]) {
          piVar31 = piVar25 + (longlong)(int)piVar31 * 10;
          if (piVar31 != (int *)0x0) {
            iVar24 = (int)(((longlong)piVar31 - (longlong)piVar25) / 0x28) + param_1[0x15];
            if ((-1 < iVar24) && (iVar24 < iVar15)) {
              uVar8 = *(undefined8 *)piVar31;
              uVar9 = *(undefined8 *)(piVar31 + 2);
              lVar21 = (longlong)iVar24;
              uVar10 = *(undefined8 *)(piVar31 + 4);
              uVar11 = *(undefined8 *)(piVar31 + 6);
              uVar3 = *(undefined8 *)(piVar31 + 8);
              uVar12 = *(undefined8 *)(piVar25 + lVar21 * 10 + 2);
              *(undefined8 *)piVar31 = *(undefined8 *)(piVar25 + lVar21 * 10);
              *(undefined8 *)(piVar31 + 2) = uVar12;
              uVar12 = *(undefined8 *)(piVar25 + lVar21 * 10 + 4 + 2);
              *(undefined8 *)(piVar31 + 4) = *(undefined8 *)(piVar25 + lVar21 * 10 + 4);
              *(undefined8 *)(piVar31 + 6) = uVar12;
              *(undefined8 *)(piVar31 + 8) = *(undefined8 *)(piVar25 + lVar21 * 10 + 8);
              *(undefined8 *)(piVar25 + lVar21 * 10) = uVar8;
              *(undefined8 *)(piVar25 + lVar21 * 10 + 2) = uVar9;
              *(undefined8 *)(piVar25 + lVar21 * 10 + 4) = uVar10;
              *(undefined8 *)(piVar25 + lVar21 * 10 + 4 + 2) = uVar11;
              *(undefined8 *)(piVar25 + lVar21 * 10 + 8) = uVar3;
              if (piVar25[lVar21 * 10] == param_1[5]) {
                piVar19 = (int *)(ulonglong)(uint)piVar25[lVar21 * 10];
              }
              local_res8 = (uint)piVar19;
            }
            if (((param_1[0x13] & 0x800000U) != 0) && (*(float *)(DAT_180d95e30 + 0x2e04) <= 0.0)) {
              *(undefined4 *)(DAT_180d95e30 + 0x2e04) = *(undefined4 *)(DAT_180d95e30 + 0x1c);
            }
          }
          break;
        }
        iVar15 = *param_1;
        uVar27 = (int)piVar31 + 1;
        piVar31 = (int *)(ulonglong)uVar27;
        piVar17 = piVar17 + 10;
      } while ((int)uVar27 < iVar15);
    }
    iVar15 = *param_1;
    param_1[0x14] = 0;
  }
  iVar24 = *(int *)(lVar14 + 0x1e9c);
  if (iVar24 < iVar15) {
    if (iVar24 == 0) {
      iVar16 = 8;
    }
    else {
      iVar16 = iVar24 / 2 + iVar24;
    }
    iVar29 = iVar15;
    if (iVar15 < iVar16) {
      iVar29 = iVar16;
    }
    if (iVar24 < iVar29) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar29 << 3,DAT_180d95e38);
      if (*(void **)(lVar14 + 0x1ea0) != (void *)0x0) {
        memcpy(_Dst,*(void **)(lVar14 + 0x1ea0),(longlong)*(int *)(lVar14 + 0x1e98) << 3);
        lVar21 = *(longlong *)(lVar14 + 0x1ea0);
        if ((lVar21 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar21,DAT_180d95e38);
      }
      *(void **)(lVar14 + 0x1ea0) = _Dst;
      *(int *)(lVar14 + 0x1e9c) = iVar29;
    }
  }
  *(int *)(lVar14 + 0x1e98) = iVar15;
  bVar13 = false;
  iVar15 = *param_1;
  fVar35 = 0.0;
  iVar24 = 1;
  if (0 < iVar15) {
    local_res20 = 0;
    piVar19 = piVar22;
    piVar25 = piVar22;
    bVar13 = false;
    do {
      piVar31 = (int *)(*(longlong *)(param_1 + 2) + local_res20);
      if ((piVar22 == (int *)0x0) || (piVar22[5] < piVar31[5])) {
        piVar22 = piVar31;
      }
      puVar4 = *(undefined8 **)(piVar31 + 2);
      if (*piVar31 == param_1[5]) {
        bVar13 = true;
      }
      if (puVar4 != (undefined8 *)0x0) {
        piVar17 = (int *)imgui_calc_label_size(local_88,*puVar4,*(undefined1 *)((longlong)puVar4 + 0xb7));
        piVar31[8] = *piVar17;
      }
      iVar16 = (int)piVar19;
      if (iVar16 < 1) {
        fVar34 = 0.0;
      }
      else {
        fVar34 = *(float *)(lVar14 + 0x1674);
      }
      local_res20 = local_res20 + 0x28;
      fVar32 = (float)piVar31[8];
      *(int *)(*(longlong *)(lVar14 + 0x1ea0) + (longlong)piVar25) = iVar16;
      piVar19 = (int *)(ulonglong)(iVar16 + 1U);
      fVar35 = fVar35 + fVar34 + fVar32;
      *(int *)(*(longlong *)(lVar14 + 0x1ea0) + 4 + (longlong)piVar25) = piVar31[8];
      piVar25 = piVar25 + 2;
      iVar15 = *param_1;
    } while ((int)(iVar16 + 1U) < iVar15);
    piVar19 = (int *)(ulonglong)local_res8;
  }
  fVar34 = DAT_180b26e1c;
  iVar16 = (int)piVar19;
  uVar23 = 0;
  if (fVar35 <= (float)param_1[0xc] - (float)param_1[10]) {
    fVar35 = 0.0;
  }
  else {
    fVar35 = fVar35 - ((float)param_1[0xc] - (float)param_1[10]);
  }
  if ((fVar35 <= 0.0) || ((*(byte *)(param_1 + 0x13) & 0x40) == 0)) {
    fVar35 = *(float *)(DAT_180d95e30 + 0x19f8) * DAT_180b272bc;
    if (0 < iVar15) {
      pfVar18 = (float *)(*(longlong *)(param_1 + 2) + 0x1c);
      uVar20 = uVar23;
      do {
        fVar32 = pfVar18[1];
        if (fVar35 <= pfVar18[1]) {
          fVar32 = fVar35;
        }
        uVar27 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar27;
        *pfVar18 = fVar32;
        iVar15 = *param_1;
        pfVar18 = pfVar18 + 10;
      } while ((int)uVar27 < iVar15);
    }
  }
  else {
    if (1 < iVar15) {
      qsort(*(void **)(lVar14 + 0x1ea0),(longlong)*(int *)(lVar14 + 0x1e98),8,
            (_PtFuncCompare *)&LAB_18013d640);
    }
    lVar21 = 1;
    do {
      iVar15 = *param_1;
      if (iVar15 <= iVar24) goto LAB_18013df3c;
      fVar32 = *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 4);
      do {
        fVar33 = *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 4 + lVar21 * 8);
        if (fVar32 != fVar33) {
          if (iVar24 < iVar15) goto LAB_18013de7d;
          break;
        }
        iVar24 = iVar24 + 1;
        lVar21 = lVar21 + 1;
      } while (iVar24 < iVar15);
      fVar33 = fVar34;
LAB_18013de7d:
      fVar32 = fVar32 - fVar33;
      fVar33 = fVar35 / (float)iVar24;
      if (fVar32 <= fVar33) {
        fVar33 = fVar32;
      }
      uVar20 = uVar23;
      if (3 < lVar21) {
        do {
          *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 4 + uVar20 * 8) =
               *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 4 + uVar20 * 8) - fVar33;
          *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 0xc + uVar20 * 8) =
               *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 0xc + uVar20 * 8) - fVar33;
          *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 0x14 + uVar20 * 8) =
               *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 0x14 + uVar20 * 8) - fVar33;
          *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 0x1c + uVar20 * 8) =
               *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 0x1c + uVar20 * 8) - fVar33;
          uVar20 = uVar20 + 4;
        } while ((longlong)uVar20 < lVar21 + -3);
      }
      for (; (longlong)uVar20 < lVar21; uVar20 = uVar20 + 1) {
        *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 4 + uVar20 * 8) =
             *(float *)(*(longlong *)(lVar14 + 0x1ea0) + 4 + uVar20 * 8) - fVar33;
      }
      fVar35 = fVar35 - (float)iVar24 * fVar33;
    } while (0.0 < fVar35);
    iVar15 = *param_1;
LAB_18013df3c:
    uVar20 = uVar23;
    uVar26 = uVar23;
    if (0 < iVar15) {
      do {
        uVar27 = (int)uVar26 + 1;
        *(float *)(*(longlong *)(param_1 + 2) + 0x1c +
                  (longlong)*(int *)(uVar20 + *(longlong *)(lVar14 + 0x1ea0)) * 0x28) =
             (float)(int)*(float *)(uVar20 + 4 + *(longlong *)(lVar14 + 0x1ea0));
        iVar15 = *param_1;
        uVar20 = uVar20 + 8;
        uVar26 = (ulonglong)uVar27;
      } while ((int)uVar27 < iVar15);
    }
  }
  fVar35 = 0.0;
  uVar20 = uVar23;
  uVar26 = uVar23;
  if (0 < iVar15) {
    do {
      lVar21 = *(longlong *)(param_1 + 2);
      *(float *)(uVar20 + 0x18 + lVar21) = fVar35;
      if (((int)piVar19 == 0) && (*(uint *)(lVar14 + 0x1cb8) == *(uint *)(uVar20 + lVar21))) {
        piVar19 = (int *)(ulonglong)*(uint *)(uVar20 + lVar21);
      }
      iVar16 = (int)piVar19;
      uVar27 = (int)uVar26 + 1;
      fVar35 = fVar35 + *(float *)(uVar20 + 0x1c + lVar21) + *(float *)(lVar14 + 0x1674);
      uVar20 = uVar20 + 0x28;
      uVar26 = (ulonglong)uVar27;
    } while ((int)uVar27 < *param_1);
  }
  fVar35 = fVar35 - *(float *)(lVar14 + 0x1674);
  param_1[0x10] = 0;
  if (fVar35 <= 0.0) {
    fVar35 = 0.0;
  }
  param_1[0xf] = (int)fVar35;
  if (((param_1[0x13] & 0x100008U) == 0x100000) &&
     (piVar19 = (int *)imgui_listbox_nav_render(param_1), piVar19 != (int *)0x0)) {
    iVar16 = *piVar19;
    param_1[5] = iVar16;
  }
  if (((((float)param_1[0xc] - (float)param_1[10] < (float)param_1[0xf]) && (1 < *param_1)) &&
      ((param_1[0x13] & 0x10U) == 0)) &&
     (((char)param_1[0x13] < '\0' &&
      (piVar19 = (int *)imgui_listbox_nav_find(param_1), piVar19 != (int *)0x0)))) {
    iVar16 = *piVar19;
    param_1[5] = iVar16;
  }
  if (bVar13) {
    iVar15 = param_1[5];
  }
  else {
    param_1[5] = 0;
    iVar15 = 0;
  }
  if (((iVar15 == 0) && (iVar15 = 0, param_1[6] == 0)) && (piVar22 != (int *)0x0)) {
    iVar15 = *piVar22;
    param_1[5] = iVar15;
    iVar16 = iVar15;
  }
  param_1[7] = iVar15;
  *(undefined1 *)((longlong)param_1 + 0x59) = 0;
  lVar21 = *(longlong *)(lVar14 + 0x1cd8);
  if (((lVar21 != 0) && (*(longlong *)(lVar21 + 0x408) != 0)) &&
     (*(int **)(*(longlong *)(lVar21 + 0x408) + 0x30) == param_1)) {
    iVar16 = *(int *)(lVar21 + 8);
    param_1[7] = iVar16;
  }
  if ((iVar16 != 0) && (iVar15 = *param_1, 0 < iVar15)) {
    piVar19 = *(int **)(param_1 + 2);
    do {
      iVar24 = (int)uVar23;
      if (*piVar19 == iVar16) {
        piVar19 = *(int **)(param_1 + 2) + (longlong)iVar24 * 10;
        if (piVar19 != (int *)0x0) {
          iVar24 = (int)(((longlong)iVar24 * 0x28) / 0x28);
          if (iVar24 < 1) {
            fVar35 = 0.0;
          }
          else {
            fVar35 = (float)((uint)*(float *)(DAT_180d95e30 + 0x19f8) ^ DAT_180b28980);
          }
          fVar35 = (float)piVar19[6] + fVar35;
          fVar32 = *(float *)(DAT_180d95e30 + 0x19f8);
          if (iVar15 <= iVar24 + 1) {
            fVar32 = fVar34;
          }
          fVar32 = (float)piVar19[6] + (float)piVar19[7] + fVar32;
          fVar34 = (float)param_1[0x12];
          if (fVar35 < (float)param_1[0x12]) {
            param_1[0x12] = (int)fVar35;
            fVar34 = fVar35;
          }
          if (((float)param_1[0xc] - (float)param_1[10]) + fVar34 < fVar32) {
            param_1[0x12] = (int)(fVar32 - ((float)param_1[0xc] - (float)param_1[10]));
          }
        }
        break;
      }
      uVar23 = (ulonglong)(iVar24 + 1U);
      piVar19 = piVar19 + 10;
    } while ((int)(iVar24 + 1U) < iVar15);
  }
  fVar35 = (float)param_1[0xf] - ((float)param_1[0xc] - (float)param_1[10]);
  if ((float)param_1[0x11] <= fVar35) {
    fVar35 = (float)param_1[0x11];
  }
  if (fVar35 <= 0.0) {
    fVar35 = 0.0;
  }
  param_1[0x11] = (int)fVar35;
  fVar34 = (float)param_1[0xf] - ((float)param_1[0xc] - (float)param_1[10]);
  if ((float)param_1[0x12] <= fVar34) {
    fVar34 = (float)param_1[0x12];
  }
  if (fVar34 <= 0.0) {
    fVar34 = 0.0;
  }
  param_1[0x12] = (int)fVar34;
  fVar32 = DAT_180b27598;
  if (*(int *)(lVar14 + 0x1a90) <= param_1[9] + 1) {
    fVar32 = *(float *)(lVar14 + 0x19f8) * *(float *)(lVar14 + 0x18) * DAT_180b27370;
  }
  if (fVar35 != fVar34) {
    if (fVar34 <= fVar35) {
      fVar33 = fVar35;
      if ((fVar34 < fVar35) && (fVar33 = fVar35 - fVar32, fVar35 - fVar32 <= fVar34)) {
        fVar33 = fVar34;
      }
    }
    else {
      fVar33 = fVar35 + fVar32;
      if (fVar34 <= fVar35 + fVar32) {
        fVar33 = fVar34;
      }
    }
    param_1[0x11] = (int)fVar33;
  }
  return;
}




/* imgui_get_id @ 0x18013e280 */

void imgui_get_id(longlong param_1,byte *param_2)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  lVar2 = DAT_180d95e30;
  if ((*(uint *)(param_1 + 0x4c) & 0x100000) == 0) {
    iVar4 = imgui_hash_str(param_2,0,
                          *(undefined4 *)
                           (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                           (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
    if (*(int *)(lVar2 + 0x1b2c) == iVar4) {
      *(int *)(lVar2 + 0x1b34) = iVar4;
    }
    if (*(int *)(lVar2 + 0x1b30) == iVar4) {
      *(undefined1 *)(lVar2 + 0x1b3f) = 1;
    }
  }
  else {
    uVar3 = 0xffffffff;
    bVar1 = *param_2;
    while (bVar1 != 0) {
      pbVar5 = param_2 + 1;
      if (((bVar1 == 0x23) && (*pbVar5 == 0x23)) && (param_2[2] == 0x23)) {
        uVar3 = 0xffffffff;
      }
      uVar3 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar3 & 0xff) ^ (ulonglong)bVar1) * 4) ^
              uVar3 >> 8;
      param_2 = pbVar5;
      bVar1 = *pbVar5;
    }
    uVar3 = ~uVar3;
    if (*(uint *)(DAT_180d95e30 + 0x1b2c) == uVar3) {
      *(uint *)(DAT_180d95e30 + 0x1b34) = uVar3;
    }
    if (*(uint *)(lVar2 + 0x1b30) == uVar3) {
      *(undefined1 *)(lVar2 + 0x1b3f) = 1;
      return;
    }
  }
  return;
}




/* imgui_listbox_add_item @ 0x18013e370 */

void imgui_listbox_add_item(int *param_1,undefined4 param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int local_28;
  uint uStack_14;
  
  uVar2 = *(undefined4 *)(param_3 + 8);
  local_28 = param_1[8];
  if (local_28 == -1) {
    local_28 = *(int *)(DAT_180d95e30 + 0x1a90) + -1;
  }
  iVar6 = *param_1;
  iVar5 = param_1[1];
  if (iVar6 == iVar5) {
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar5 / 2 + iVar5;
    }
    iVar4 = iVar6 + 1;
    if (iVar6 + 1 < iVar5) {
      iVar4 = iVar5;
    }
    vector_reserve_struct40(param_1,iVar4);
    iVar6 = *param_1;
  }
  lVar7 = (longlong)iVar6;
  lVar3 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)(lVar3 + lVar7 * 0x28);
  *puVar1 = CONCAT44(param_2,uVar2);
  puVar1[1] = param_3;
  puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar7 * 0x28);
  *puVar1 = CONCAT44(0xffffffff,local_28);
  puVar1[1] = 0;
  *(ulonglong *)(lVar3 + 0x20 + lVar7 * 0x28) = (ulonglong)uStack_14 << 0x20;
  *param_1 = *param_1 + 1;
  return;
}




/* imgui_listbox_remove_item @ 0x18013e430 */

void imgui_listbox_remove_item(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    iVar1 = *param_1;
    iVar4 = 0;
    if (0 < iVar1) {
      piVar2 = *(int **)(param_1 + 2);
      piVar5 = piVar2;
      do {
        if (*piVar5 == param_2) {
          if (piVar2 + (longlong)iVar4 * 10 != (int *)0x0) {
            lVar3 = ((longlong)iVar4 * 0x28) / 0x28;
            memmove(piVar2 + lVar3 * 10,piVar2 + lVar3 * 10 + 10,(iVar1 - lVar3) * 0x28 - 0x28);
            *param_1 = *param_1 + -1;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 10;
      } while (iVar4 < iVar1);
    }
  }
  if (param_1[7] == param_2) {
    param_1[7] = 0;
  }
  if (param_1[5] == param_2) {
    param_1[5] = 0;
  }
  if (param_1[6] == param_2) {
    param_1[6] = 0;
  }
  return;
}




/* imgui_listbox_nav_find @ 0x18013e4f0 */

int * imgui_listbox_nav_find(int *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  bool bVar21;
  longlong lVar22;
  char cVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  
  lVar22 = DAT_180d95e30;
  fVar6 = *(float *)(DAT_180d95e30 + 0x1660);
  lVar14 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  fVar7 = *(float *)(DAT_180d95e30 + 0x19f8);
  fVar31 = fVar7 - DAT_180b2704c;
  fVar8 = *(float *)(lVar14 + 0x104);
  fVar9 = *(float *)(lVar14 + 0x100);
  fVar30 = (fVar7 + fVar31) - DAT_180b2704c;
  if ((((fVar9 < (float)param_1[10]) || (fVar8 < (float)param_1[0xb])) ||
      ((float)param_1[0xc] < fVar9 + fVar30)) || ((float)param_1[0xd] < fVar8)) {
    fVar29 = *(float *)(DAT_180d95e30 + 0x1674);
    bVar21 = true;
    fVar10 = (float)param_1[0xc];
    iVar25 = param_1[0xd];
    *(undefined1 *)(lVar14 + 0xb1) = 1;
    lVar15 = *(longlong *)(lVar22 + 0x1af8);
    FUN_1802d3920(*(undefined8 *)(lVar15 + 0x2e8),*(undefined8 *)(param_1 + 10),
                  CONCAT44(iVar25,fVar29 + fVar10),1);
    puVar2 = (undefined8 *)
             (*(longlong *)(*(longlong *)(lVar15 + 0x2e8) + 0x68) + -0x10 +
             (longlong)*(int *)(*(longlong *)(lVar15 + 0x2e8) + 0x60) * 0x10);
    uVar20 = puVar2[1];
    *(undefined8 *)(lVar15 + 0x228) = *puVar2;
    *(undefined8 *)(lVar15 + 0x230) = uVar20;
  }
  else {
    bVar21 = false;
  }
  lVar15 = DAT_180d95e30;
  uVar11 = *(undefined4 *)(lVar22 + 0x16c8);
  uVar12 = *(undefined4 *)(lVar22 + 0x16cc);
  uVar17 = *(undefined4 *)(lVar22 + 0x16d0);
  piVar26 = (int *)0x0;
  iVar25 = 0;
  local_b8 = 0;
  fVar29 = *(float *)(lVar22 + 0x16d4) * DAT_180b26c6c;
  local_b4 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
  uStack_b0 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
  uStack_ac = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
  uStack_a8 = *(undefined4 *)(DAT_180d95e30 + 0x16d4);
  vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_b8);
  local_b8 = 0x15;
  *(undefined4 *)(lVar15 + 0x16c8) = uVar11;
  *(undefined4 *)(lVar15 + 0x16cc) = uVar12;
  *(undefined4 *)(lVar15 + 0x16d0) = uVar17;
  *(float *)(lVar15 + 0x16d4) = fVar29;
  lVar15 = DAT_180d95e30;
  local_b4 = *(undefined4 *)(DAT_180d95e30 + 0x1818);
  uStack_b0 = *(undefined4 *)(DAT_180d95e30 + 0x181c);
  uStack_ac = *(undefined4 *)(DAT_180d95e30 + 0x1820);
  uStack_a8 = *(undefined4 *)(DAT_180d95e30 + 0x1824);
  vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_b8);
  *(undefined8 *)(lVar15 + 0x1818) = 0;
  *(undefined8 *)(lVar15 + 0x1820) = 0;
  uVar11 = *(undefined4 *)(lVar22 + 0x90);
  uVar12 = *(undefined4 *)(lVar22 + 0x94);
  uVar20 = CONCAT44(fVar6 + fVar6 + fVar7,fVar31);
  *(undefined4 *)(lVar22 + 0x90) = 0x3e800000;
  *(undefined4 *)(lVar22 + 0x94) = 0x3e4ccccd;
  fVar6 = (float)param_1[0xc];
  *(int *)(lVar14 + 0x104) = param_1[0xb];
  *(float *)(lVar14 + 0x100) = fVar6 - fVar30;
  cVar23 = FUN_180132100(&DAT_180ae9198,0,uVar20);
  fVar6 = (float)param_1[0xc];
  *(int *)(lVar14 + 0x104) = param_1[0xb];
  if (cVar23 != '\0') {
    iVar25 = -1;
  }
  *(float *)(lVar14 + 0x100) = (fVar6 - fVar30) + fVar31;
  cVar23 = FUN_180132100(&DAT_180ae91ac,1,uVar20);
  lVar15 = DAT_180d95e30;
  if (cVar23 != '\0') {
    iVar25 = 1;
  }
  puVar2 = (undefined8 *)
           (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
           (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
  uVar20 = puVar2[1];
  puVar4 = (undefined8 *)
           (DAT_180d95e30 + 0x16c8 +
           (longlong)
           *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                   (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
  *puVar4 = *puVar2;
  puVar4[1] = uVar20;
  iVar13 = *(int *)(lVar15 + 0x1b80);
  *(int *)(lVar15 + 0x1b80) = iVar13 + -1;
  lVar1 = (longlong)iVar13 + -2;
  puVar3 = (undefined4 *)(*(longlong *)(lVar15 + 0x1b88) + 4 + lVar1 * 0x14);
  uVar17 = puVar3[1];
  uVar18 = puVar3[2];
  uVar19 = puVar3[3];
  puVar5 = (undefined4 *)
           (lVar15 + 0x16c8 +
           (longlong)*(int *)(*(longlong *)(lVar15 + 0x1b88) + lVar1 * 0x14) * 0x10);
  *puVar5 = *puVar3;
  puVar5[1] = uVar17;
  puVar5[2] = uVar18;
  puVar5[3] = uVar19;
  *(int *)(lVar15 + 0x1b80) = *(int *)(lVar15 + 0x1b80) + -1;
  *(undefined4 *)(lVar22 + 0x94) = uVar12;
  *(undefined4 *)(lVar22 + 0x90) = uVar11;
  if (bVar21) {
    end_overlay_draw();
  }
  piVar28 = piVar26;
  if (((iVar25 != 0) && (param_1[5] != 0)) && (iVar13 = *param_1, 0 < iVar13)) {
    piVar16 = *(int **)(param_1 + 2);
    piVar27 = piVar16;
    do {
      iVar24 = (int)piVar26;
      piVar28 = (int *)0x0;
      if (*piVar27 == param_1[5]) {
        if (piVar16 + (longlong)iVar24 * 10 != (int *)0x0) {
          iVar24 = (int)(((longlong)iVar24 * 0x28) / 0x28);
          iVar25 = iVar24 + iVar25;
          if ((iVar25 < 0) || (iVar13 <= iVar25)) {
            iVar25 = iVar24;
          }
          piVar28 = piVar16 + (longlong)iVar25 * 10;
        }
        break;
      }
      piVar26 = (int *)(ulonglong)(iVar24 + 1U);
      piVar27 = piVar27 + 10;
    } while ((int)(iVar24 + 1U) < iVar13);
  }
  fVar30 = fVar30 + DAT_180b26e1c;
  *(float *)(lVar14 + 0x100) = fVar9;
  *(float *)(lVar14 + 0x104) = fVar8;
  param_1[0xc] = (int)((float)param_1[0xc] - fVar30);
  return piVar28;
}




/* imgui_listbox_nav_render @ 0x18013e8e0 */

ulonglong imgui_listbox_nav_render(int *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  char cVar15;
  uint uVar16;
  ulonglong uVar18;
  ulonglong uVar19;
  float fVar20;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  ulonglong uVar17;
  
  lVar1 = DAT_180d95e30;
  lVar9 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  uVar6 = *(undefined4 *)(lVar9 + 0x100);
  uVar7 = *(undefined4 *)(lVar9 + 0x104);
  fVar20 = (float)param_1[0xc] -
           (*(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660) +
           *(float *)(DAT_180d95e30 + 0x19f8));
  param_1[0xc] = (int)fVar20;
  if (*(char *)(lVar9 + 0xb7) != '\0') {
    fVar20 = fVar20 + *(float *)(lVar1 + 0x1674);
    param_1[0xc] = (int)fVar20;
  }
  *(int *)(lVar9 + 0x104) = param_1[0xb];
  *(float *)(lVar9 + 0x100) = fVar20;
  uVar17 = 0;
  uVar10 = *(undefined4 *)(lVar1 + 0x16c8);
  uVar11 = *(undefined4 *)(lVar1 + 0x16cc);
  uVar12 = *(undefined4 *)(lVar1 + 0x16d0);
  local_68 = 0;
  fVar20 = *(float *)(lVar1 + 0x16d4) * DAT_180b26c6c;
  local_64 = *(undefined4 *)(lVar1 + 0x16c8);
  uStack_60 = *(undefined4 *)(lVar1 + 0x16cc);
  uStack_5c = *(undefined4 *)(lVar1 + 0x16d0);
  uStack_58 = *(undefined4 *)(lVar1 + 0x16d4);
  vector_push_back_20(lVar1 + 0x1b80,&local_68);
  local_68 = 0x15;
  *(undefined4 *)(lVar1 + 0x16c8) = uVar10;
  *(undefined4 *)(lVar1 + 0x16cc) = uVar11;
  *(undefined4 *)(lVar1 + 0x16d0) = uVar12;
  *(float *)(lVar1 + 0x16d4) = fVar20;
  lVar1 = DAT_180d95e30;
  local_64 = *(undefined4 *)(DAT_180d95e30 + 0x1818);
  uStack_60 = *(undefined4 *)(DAT_180d95e30 + 0x181c);
  uStack_5c = *(undefined4 *)(DAT_180d95e30 + 0x1820);
  uStack_58 = *(undefined4 *)(DAT_180d95e30 + 0x1824);
  vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_68);
  *(undefined8 *)(lVar1 + 0x1818) = 0;
  *(undefined8 *)(lVar1 + 0x1820) = 0;
  cVar15 = imgui_combo(&DAT_180ae9148,0,0x41);
  lVar14 = DAT_180d95e30;
  puVar2 = (undefined8 *)
           (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
           (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
  uVar13 = puVar2[1];
  puVar4 = (undefined8 *)
           (DAT_180d95e30 + 0x16c8 +
           (longlong)
           *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                   (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
  *puVar4 = *puVar2;
  puVar4[1] = uVar13;
  iVar8 = *(int *)(lVar14 + 0x1b80);
  *(int *)(lVar14 + 0x1b80) = iVar8 + -1;
  lVar1 = (longlong)iVar8 + -2;
  puVar3 = (undefined4 *)(*(longlong *)(lVar14 + 0x1b88) + 4 + lVar1 * 0x14);
  uVar10 = puVar3[1];
  uVar11 = puVar3[2];
  uVar12 = puVar3[3];
  puVar5 = (undefined4 *)
           (lVar14 + 0x16c8 +
           (longlong)*(int *)(*(longlong *)(lVar14 + 0x1b88) + lVar1 * 0x14) * 0x10);
  *puVar5 = *puVar3;
  puVar5[1] = uVar10;
  puVar5[2] = uVar11;
  puVar5[3] = uVar12;
  *(int *)(lVar14 + 0x1b80) = *(int *)(lVar14 + 0x1b80) + -1;
  uVar18 = uVar17;
  if (cVar15 != '\0') {
    uVar19 = uVar17;
    if (0 < *param_1) {
      do {
        lVar1 = *(longlong *)(param_1 + 2);
        cVar15 = imgui_arrow_selectable(**(undefined8 **)(lVar1 + uVar19 + 8));
        if (cVar15 != '\0') {
          uVar18 = lVar1 + uVar19;
        }
        uVar16 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar16;
        uVar19 = uVar19 + 0x28;
      } while ((int)uVar16 < *param_1);
    }
    FUN_180151b40();
  }
  *(undefined4 *)(lVar9 + 0x100) = uVar6;
  *(undefined4 *)(lVar9 + 0x104) = uVar7;
  return uVar18;
}




/* imgui_selectable_list_render @ 0x18013eb20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong imgui_selectable_list_render(int *param_1,char *param_2,char *param_3,uint param_4,longlong param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  uint *puVar21;
  longlong lVar22;
  byte bVar23;
  char *pcVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  longlong lVar28;
  ulonglong uVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float local_res8;
  float local_resc;
  char *local_res10;
  char *local_res18;
  uint local_res20;
  char local_138;
  char local_137;
  uint local_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  uint local_120;
  ulonglong local_118;
  int local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  longlong local_c8;
  longlong lStack_c0;
  uint *puVar17;
  
  pcVar24 = param_3;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((char)param_1[0x16] != '\0') {
    imgui_listbox_update_layout();
  }
  lVar8 = DAT_180d95e30;
  local_118 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  if (*(char *)(local_118 + 0xb4) != '\0') {
    return local_118 & 0xffffffffffffff00;
  }
  uVar12 = imgui_get_id(param_1,param_2);
  if ((param_3 != (char *)0x0) && (*param_3 == '\0')) {
    *(undefined1 *)(*(longlong *)(lVar8 + 0x1af8) + 0xb1) = 1;
    lVar8 = *(longlong *)(lVar8 + 0x1af8);
    puVar26 = (uint *)(lVar8 + 0x1a8);
    *puVar26 = *puVar26 | 0x18;
    vector_push_dword(lVar8 + 0x1b8);
    local_130 = _DAT_180b28b50;
    fStack_12c = (float)_UNK_180b28b54;
    fStack_128 = (float)_UNK_180b28b58;
    fStack_124 = (float)_UNK_180b28b5c;
    update_widget_hit_test(&local_130,(ulonglong)uVar12,0);
    uVar16 = imgui_pop_style_var();
    return uVar16 & 0xffffffffffffff00;
  }
  puVar25 = (uint *)((ulonglong)pcVar24 & 0xffffffffffffff00);
  imgui_calc_label_size(&local_res8,param_2);
  puVar26 = (uint *)0x0;
  if ((uVar12 != 0) && (0 < *param_1)) {
    puVar25 = *(uint **)(param_1 + 2);
    puVar17 = puVar26;
    puVar21 = puVar25;
    do {
      if (*puVar21 == uVar12) {
        puVar26 = puVar25 + (longlong)(int)puVar17 * 10;
        break;
      }
      uVar13 = (int)puVar17 + 1;
      puVar17 = (uint *)(ulonglong)uVar13;
      puVar21 = puVar21 + 10;
    } while ((int)uVar13 < *param_1);
  }
  uVar16 = (ulonglong)puVar25 & 0xffffffffffffff00;
  lVar28 = lVar8;
  if (puVar26 == (uint *)0x0) {
    iVar20 = *param_1;
    iVar14 = param_1[1];
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0xffffffffffffffff;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    if (iVar20 == iVar14) {
      if (iVar14 == 0) {
        uVar13 = 8;
      }
      else {
        uVar13 = iVar14 / 2 + iVar14;
      }
      uVar27 = iVar20 + 1U;
      if ((int)(iVar20 + 1U) < (int)uVar13) {
        uVar27 = uVar13;
      }
      uVar16 = (ulonglong)uVar27;
      vector_reserve_struct40(param_1,uVar16);
      iVar20 = *param_1;
      lVar28 = DAT_180d95e30;
    }
    lVar18 = (longlong)iVar20;
    uVar16 = CONCAT71((int7)(uVar16 >> 8),1);
    lVar19 = *(longlong *)(param_1 + 2);
    puVar1 = (undefined8 *)(lVar19 + lVar18 * 0x28);
    *puVar1 = local_f8;
    puVar1[1] = uStack_f0;
    puVar1 = (undefined8 *)(lVar19 + 0x10 + lVar18 * 0x28);
    *puVar1 = local_e8;
    puVar1[1] = CONCAT44(uStack_dc,uStack_e0);
    *(ulonglong *)(lVar19 + 0x20 + lVar18 * 0x28) = CONCAT44(uStack_d4,uStack_d8);
    lVar18 = (longlong)*param_1;
    *param_1 = *param_1 + 1;
    lVar19 = *(longlong *)(param_1 + 2);
    *(float *)(lVar19 + 0x1c + lVar18 * 0x28) = local_res8;
    *(uint *)(lVar19 + lVar18 * 0x28) = uVar12;
    puVar26 = (uint *)(lVar19 + lVar18 * 0x28);
  }
  *(short *)((longlong)param_1 + 0x5a) =
       (short)(((longlong)puVar26 - *(longlong *)(param_1 + 2)) / 0x28);
  puVar26[8] = (uint)local_res8;
  local_110 = puVar26[4] + 1;
  uVar13 = *(uint *)(lVar8 + 0x1a90);
  iVar20 = param_1[9] + 1;
  local_120 = (uint)param_1[0x13] >> 0x16 & 0xffffff01;
  puVar26[4] = uVar13;
  puVar26[1] = local_res20;
  *(longlong *)(puVar26 + 2) = param_5;
  if (local_110 < (int)uVar13) {
    if ((((param_1[0x13] & 2U) != 0) && (param_1[6] == 0)) &&
       (((int)uVar13 <= iVar20 || (param_1[5] == 0)))) {
      param_1[6] = uVar12;
    }
  }
  else if ((param_1[0x13] & 1U) == 0) {
    puVar26[6] = param_1[0x10];
    param_1[0x10] = (int)(*(float *)(lVar8 + 0x1674) + (float)puVar26[7] + (float)param_1[0x10]);
  }
  uVar29 = CONCAT71((int7)((ulonglong)param_2 >> 8),param_1[7] == uVar12);
  local_134 = (uint)uVar29;
  if (param_1[7] == uVar12) {
    *(undefined1 *)((longlong)param_1 + 0x59) = 1;
  }
  else if ((((param_1[5] == 0) && (iVar20 < (int)uVar13)) && (param_5 == 0)) && (*param_1 == 1)) {
    bVar30 = (*(byte *)(param_1 + 0x13) & 2) == 0;
    uVar29 = (ulonglong)bVar30;
    local_134 = (uint)bVar30;
  }
  if ((local_110 < (int)uVar13) && (((int)uVar13 <= iVar20 || ((char)uVar16 != '\0')))) {
    *(undefined1 *)(*(longlong *)(lVar28 + 0x1af8) + 0xb1) = 1;
    lVar8 = *(longlong *)(lVar28 + 0x1af8);
    puVar26 = (uint *)(lVar8 + 0x1a8);
    *puVar26 = *puVar26 | 0x18;
    vector_push_dword(lVar8 + 0x1b8);
    local_130 = _DAT_180b28b50;
    fStack_12c = (float)_UNK_180b28b54;
    fStack_128 = (float)_UNK_180b28b58;
    fStack_124 = (float)_UNK_180b28b5c;
    update_widget_hit_test(&local_130,uVar12,0);
    imgui_pop_style_var();
    return uVar29 & 0xff;
  }
  if (param_1[5] == uVar12) {
    puVar26[5] = *(uint *)(lVar8 + 0x1a90);
  }
  fVar4 = (float)param_1[0xb];
  fVar35 = (float)puVar26[7];
  fVar36 = fVar4 + local_resc;
  uVar5 = *(undefined4 *)(local_118 + 0x100);
  uVar6 = *(undefined4 *)(local_118 + 0x104);
  fVar34 = ((float)(int)(float)puVar26[6] - (float)param_1[0x11]) + (float)param_1[10];
  *(float *)(local_118 + 0x104) = fVar4;
  *(float *)(local_118 + 0x100) = fVar34;
  fVar7 = (float)param_1[10];
  fVar35 = fVar34 + fVar35;
  local_130 = fVar34;
  fStack_12c = fVar4;
  fStack_128 = fVar35;
  fStack_124 = fVar36;
  if ((fVar34 < fVar7) || ((float)param_1[0xc] <= fVar35)) {
    local_res8 = (float)param_1[0xc];
    fStack_104 = fVar4 - DAT_180b26e1c;
    local_137 = '\x01';
    local_108 = fVar34;
    if (fVar34 <= fVar7) {
      local_108 = fVar7;
    }
    local_resc = fVar36;
    begin_overlay_draw(&local_108,&local_res8,CONCAT71((int7)(uVar16 >> 8),1));
    lVar28 = DAT_180d95e30;
  }
  else {
    local_137 = '\0';
  }
  local_res8 = fVar35 - fVar34;
  local_resc = fVar36 - fVar4;
  update_window_scroll(&local_res8,*(undefined4 *)(lVar8 + 0x1660));
  cVar11 = update_widget_hit_test(&local_130,uVar12,0);
  if (cVar11 == '\0') {
    if (local_137 != '\0') {
      end_overlay_draw();
    }
    *(undefined4 *)(local_118 + 0x100) = uVar5;
    *(undefined4 *)(local_118 + 0x104) = uVar6;
    return uVar29 & 0xff;
  }
  uVar15 = 0x44;
  if (*(char *)(lVar8 + 0x1dd0) != '\0') {
    cVar11 = imgui_window(lVar8 + 0x1de0);
    uVar15 = 0x44;
    if (cVar11 == '\0') {
      uVar15 = 0x1044;
    }
  }
  cVar11 = FUN_1801317a0(&local_130,uVar12,&local_res8,&local_138,uVar15);
  bVar23 = local_res8._0_1_ | *(uint *)(lVar8 + 0x1b18) == uVar12;
  local_res8 = (float)CONCAT31(local_res8._1_3_,bVar23);
  if ((cVar11 != '\0') || (((local_res20 & 2) != 0 && ((byte)local_134 == '\0')))) {
    param_1[6] = uVar12;
  }
  uVar27 = local_res20;
  if (local_138 == '\0') {
    imgui_update_active_id_state();
  }
  fVar7 = fStack_12c;
  fVar35 = local_130;
  fVar4 = DAT_180b26c6c;
  if (((((param_5 == 0) || (lVar19 = *(longlong *)(param_5 + 0x408), lVar19 == 0)) ||
       (*(longlong *)(lVar19 + 8) != 0)) ||
      (((*(byte *)(lVar19 + 0xa0) & 0x10) != 0 || (*(int *)(lVar19 + 0x20) != 1)))) ||
     (*(char *)(lVar8 + 0xc2) == '\0')) {
    bVar30 = false;
  }
  else {
    bVar30 = true;
  }
  if (local_138 == '\0') goto LAB_18013f3ab;
  if (((!bVar30) || (*(char *)(lVar28 + 0x120) == '\0')) ||
     (*(float *)(lVar28 + 0x474) <= 0.0 && *(float *)(lVar28 + 0x474) != 0.0)) {
    if (((local_110 < (int)uVar13) || (*(char *)(lVar28 + 0x120) == '\0')) ||
       (fVar34 = *(float *)(lVar28 + 0x38) * *(float *)(lVar28 + 0x38),
       *(float *)(lVar28 + 0x474) <= fVar34 && fVar34 != *(float *)(lVar28 + 0x474)))
    goto LAB_18013f3ab;
    fVar34 = 0.0;
    if (*(char *)(lVar8 + 0x1dd0) != '\0') goto LAB_18013f199;
    uVar13 = param_1[0x13] & 1;
    if ((uVar13 == 0) && ((uVar27 >> 0x14 & 1) == 0)) goto LAB_18013f3ab;
    if ((0.0 <= *(float *)(lVar8 + 0x3ac)) || (local_130 <= *(float *)(lVar8 + 0x118))) {
      if (((0.0 < *(float *)(lVar8 + 0x3ac)) && (fStack_128 < *(float *)(lVar8 + 0x118))) &&
         (fVar34 = *(float *)(lVar8 + 0x118) - fStack_128, uVar13 != 0)) {
        uVar13 = *puVar26;
        param_1[0x15] = 1;
        goto LAB_18013f196;
      }
    }
    else {
      fVar34 = local_130 - *(float *)(lVar8 + 0x118);
      if (uVar13 != 0) {
        uVar13 = *puVar26;
        param_1[0x15] = -1;
LAB_18013f196:
        param_1[0x14] = uVar13;
      }
    }
LAB_18013f199:
    if ((uVar27 >> 0x14 & 1) == 0) goto LAB_18013f3ab;
    if ((*(char *)(lVar8 + 0x1dd0) == '\0') || (*(uint *)(lVar8 + 0x1dec) != uVar12)) {
      fVar36 = *(float *)(lVar8 + 0x19f8);
      fVar32 = ((float)(*(uint *)(lVar8 + 0x44c) & DAT_180b28950) - (fVar36 + fVar36)) *
               DAT_180b26ad8;
      if (0.0 <= fVar32) {
        fVar33 = fVar36 * DAT_180b2716c;
        if (fVar32 <= fVar36 * DAT_180b2716c) {
          fVar33 = fVar32;
        }
      }
      else {
        fVar33 = 0.0;
      }
      fVar32 = fStack_12c - *(float *)(lVar8 + 0x11c);
      fVar31 = *(float *)(lVar8 + 0x11c) - fStack_124;
      if (fVar32 <= fVar31) {
        fVar32 = fVar31;
      }
      if (fVar32 < fVar36 * DAT_180b26f2c + fVar33) {
        if (fVar34 <= fVar36 * DAT_180b27088) goto LAB_18013f3ab;
        if (((-1 < param_1[0x15]) ||
            (iVar20 = (int)((longlong)puVar26 - *(longlong *)(param_1 + 2) >> 0x3f),
            (int)(((longlong)puVar26 - *(longlong *)(param_1 + 2)) / 0x28) + iVar20 != iVar20)) &&
           ((param_1[0x15] < 1 ||
            ((int)(((longlong)puVar26 - *(longlong *)(param_1 + 2)) / 0x28) != *param_1 + -1))))
        goto LAB_18013f3a6;
      }
    }
    lVar19 = *(longlong *)(lVar8 + 0x2df8);
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_f0 = 0;
    lStack_c0 = 0;
    iVar20 = *(int *)(lVar19 + 0x14);
    local_e8 = 0;
    uStack_d0 = 0;
    iVar14 = *(int *)(lVar19 + 0x10);
    uStack_d8 = 0xffffffff;
    uStack_d4 = 0x3f000000;
    local_f8 = CONCAT44(local_f8._4_4_,2);
    local_c8 = param_5;
    if (iVar14 == iVar20) {
      if (iVar20 == 0) {
        iVar20 = 8;
      }
      else {
        iVar20 = iVar20 / 2 + iVar20;
      }
      iVar10 = iVar14 + 1;
      if (iVar14 + 1 < iVar20) {
        iVar10 = iVar20;
      }
      vector_reserve_64(lVar19 + 0x10,iVar10);
      iVar14 = *(int *)(lVar19 + 0x10);
      lVar28 = DAT_180d95e30;
    }
    lVar18 = *(longlong *)(lVar19 + 0x18);
    lVar22 = (longlong)iVar14 * 0x40;
    *(undefined8 *)(lVar22 + lVar18) = local_f8;
    ((undefined8 *)(lVar22 + lVar18))[1] = uStack_f0;
    puVar1 = (undefined8 *)(lVar22 + 0x10 + lVar18);
    *puVar1 = local_e8;
    puVar1[1] = CONCAT44(uStack_dc,uStack_e0);
    puVar1 = (undefined8 *)(lVar22 + 0x20 + lVar18);
    *puVar1 = CONCAT44(uStack_d4,uStack_d8);
    puVar1[1] = CONCAT71(uStack_cf,uStack_d0);
    plVar2 = (longlong *)(lVar22 + 0x30 + lVar18);
    *plVar2 = local_c8;
    plVar2[1] = lStack_c0;
    *(int *)(lVar19 + 0x10) = *(int *)(lVar19 + 0x10) + 1;
    *(longlong *)(lVar8 + 0x1b78) = param_5;
    *(undefined4 *)(lVar8 + 0x1b2c) = *(undefined4 *)(param_5 + 0x84);
    fVar34 = *(float *)(param_5 + 0x44);
    *(float *)(lVar8 + 0x1b48) = *(float *)(lVar8 + 0x1b48) - (*(float *)(param_5 + 0x40) - fVar35);
    *(float *)(lVar8 + 0x1b4c) = *(float *)(lVar8 + 0x1b4c) - (fVar34 - fVar7);
  }
  else {
    focus_window_180195c20(param_5);
  }
LAB_18013f3a6:
  bVar23 = local_res8._0_1_;
LAB_18013f3ab:
  uVar9 = *(undefined8 *)(local_118 + 0x2e8);
  if ((local_138 == '\0') && (bVar23 == 0)) {
    if ((byte)local_134 == '\0') {
      lVar19 = 0x24;
      if ((byte)local_120 != 0) {
        lVar19 = 0x21;
      }
    }
    else {
      lVar19 = ((ulonglong)(byte)local_120 ^ 1) * 2 + 0x23;
    }
  }
  else {
    lVar19 = 0x22;
  }
  pfVar3 = (float *)(lVar28 + 0x1628 + (lVar19 + 10) * 0x10);
  local_108 = *pfVar3;
  fStack_104 = pfVar3[1];
  fStack_100 = pfVar3[2];
  fStack_fc = pfVar3[3] * *(float *)(lVar28 + 0x1628);
  uVar15 = color_pack_u32(&local_108);
  uVar13 = local_res20;
  imgui_draw_widget_frame(uVar9,&local_130,local_res20,uVar15);
  if (uVar12 == *(uint *)(DAT_180d95e30 + 0x1ca0)) {
    imgui_render_frame_ex(&local_130,1,DAT_180d95e30);
  }
  lVar28 = DAT_180d95e30;
  cVar11 = is_item_hovered(8);
  uVar16 = local_118;
  if ((cVar11 != '\0') &&
     ((*(float *)(lVar28 + 0x428) == 0.0 || (*(char *)(lVar28 + 0x41b) != '\0')))) {
    param_1[6] = uVar12;
  }
  uVar27 = uVar13 | 4;
  if ((param_1[0x13] & 4U) == 0) {
    uVar27 = uVar13;
  }
  if (local_res18 == (char *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = update_item_id_state_crc(local_118,(ulonglong)uVar12 + 1);
  }
  cVar11 = imgui_render_text_selectable(uVar9,&local_130,uVar27,local_res10,uVar12,uVar15);
  if (cVar11 != '\0') {
    *local_res18 = '\0';
    if (param_1[7] == *puVar26) {
      if ((puVar26[1] & 1) == 0) {
        puVar26[4] = 0xffffffff;
        param_1[5] = 0;
        param_1[6] = 0;
      }
    }
    else if ((puVar26[1] & 1) != 0) {
      param_1[6] = *puVar26;
    }
  }
  if (local_137 != '\0') {
    end_overlay_draw();
  }
  *(undefined4 *)(uVar16 + 0x100) = uVar5;
  *(undefined4 *)(uVar16 + 0x104) = uVar6;
  if ((((*(uint *)(lVar8 + 0x1b18) == uVar12) && (local_138 == '\0')) &&
      (fVar4 < *(float *)(lVar8 + 0x1b28))) &&
     (pcVar24 = local_res10, (*(byte *)(param_1 + 0x13) & 0x20) == 0)) {
    for (; ((pcVar24 != (char *)0xffffffffffffffff && (*pcVar24 != '\0')) &&
           ((*pcVar24 != '#' || (pcVar24[1] != '#')))); pcVar24 = pcVar24 + 1) {
    }
    imgui_set_tooltip_v(&DAT_180ae91b0,(int)pcVar24 - (int)local_res10,local_res10);
  }
  return (ulonglong)(byte)local_134;
}




/* imgui_calc_label_size @ 0x18013f5f0 */

float * imgui_calc_label_size(float *param_1,char *param_2,char param_3)

{
  float *pfVar1;
  longlong lVar2;
  char *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_res8;
  float local_resc;
  
  lVar2 = DAT_180d95e30;
  pcVar3 = param_2;
  if (param_2 != (char *)0xffffffffffffffff) {
    while (*pcVar3 != '\0') {
      if (((*pcVar3 == '#') && (pcVar3[1] == '#')) ||
         (pcVar3 = pcVar3 + 1, pcVar3 == (char *)0xffffffffffffffff)) break;
    }
  }
  pfVar1 = *(float **)(DAT_180d95e30 + 0x19f0);
  fVar6 = *(float *)(DAT_180d95e30 + 0x19f8);
  if (param_2 == pcVar3) {
    fVar4 = 0.0;
    local_resc = fVar6;
  }
  else {
    FUN_1802d90d0(pfVar1,&local_res8,fVar6,DAT_180b27598,DAT_180b27698,param_2,pcVar3,0);
    if (0.0 < local_res8) {
      local_res8 = local_res8 - fVar6 / *pfVar1;
    }
    fVar4 = (float)(int)(local_res8 + DAT_180b26db4);
  }
  fVar6 = DAT_180b26e1c;
  if (param_3 != '\0') {
    fVar6 = *(float *)(lVar2 + 0x1674) + *(float *)(lVar2 + 0x19f8);
  }
  fVar5 = *(float *)(lVar2 + 0x19f8) * DAT_180b272bc;
  fVar6 = *(float *)(lVar2 + 0x165c) + fVar6 + *(float *)(lVar2 + 0x165c) + fVar4;
  param_1[1] = *(float *)(lVar2 + 0x1660) + *(float *)(lVar2 + 0x1660) + local_resc;
  if (fVar5 <= fVar6) {
    fVar6 = fVar5;
  }
  *param_1 = fVar6;
  return param_1;
}




/* imgui_draw_widget_frame @ 0x18013f740 */

void imgui_draw_widget_frame(longlong param_1,float *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_res8;
  float fStackX_c;
  uint uVar11;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  lVar3 = DAT_180d95e30;
  local_res8 = *param_2;
  fVar10 = param_2[1] + DAT_180b26e1c;
  fVar8 = (param_2[2] - local_res8) * DAT_180b26c6c - DAT_180b26e1c;
  if (*(float *)(DAT_180d95e30 + 0x169c) <= fVar8) {
    fVar8 = *(float *)(DAT_180d95e30 + 0x169c);
  }
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  fVar9 = DAT_180b27698;
  if ((param_3 >> 0x15 & 1) != 0) {
    fVar9 = 0.0;
  }
  fVar9 = fVar9 + param_2[3];
  piVar1 = (int *)(param_1 + 0x80);
  iVar5 = *piVar1;
  iVar7 = 8;
  iVar4 = *(int *)(param_1 + 0x84);
  fStackX_c = fVar9;
  if (iVar5 == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar2 = iVar5 + 1;
    if (iVar5 + 1 < iVar4) {
      iVar2 = iVar4;
    }
    vector_reserve_qword(piVar1,iVar2);
    iVar5 = *piVar1;
  }
  fVar10 = fVar10 + fVar8;
  *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar5 * 8) =
       CONCAT44(fStackX_c,local_res8);
  *piVar1 = *piVar1 + 1;
  local_res8 = fVar8 + *param_2;
  fStackX_c = fVar10;
  FUN_1802d54d0(param_1,&local_res8,fVar8,6,9);
  local_res8 = param_2[2] - fVar8;
  uVar11 = 0;
  fStackX_c = fVar10;
  FUN_1802d54d0(param_1,&local_res8,fVar8,9,0xc);
  local_res8 = param_2[2];
  iVar5 = *piVar1;
  iVar4 = *(int *)(param_1 + 0x84);
  fStackX_c = fVar9;
  if (iVar5 == iVar4) {
    if (iVar4 != 0) {
      iVar7 = iVar4 + iVar4 / 2;
    }
    iVar4 = iVar5 + 1;
    if (iVar5 + 1 < iVar7) {
      iVar4 = iVar7;
    }
    vector_reserve_qword(piVar1,iVar4);
    iVar5 = *piVar1;
  }
  *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar5 * 8) =
       CONCAT44(fStackX_c,local_res8);
  *piVar1 = *piVar1 + 1;
  FUN_1802d4f30(param_1,*(undefined8 *)(param_1 + 0x88),*piVar1,param_4);
  fVar8 = *(float *)(lVar3 + 0x16a0);
  if (0.0 < fVar8) {
    local_68 = *(undefined4 *)(DAT_180d95e30 + 0x1718);
    uStack_64 = *(undefined4 *)(DAT_180d95e30 + 0x171c);
    uStack_60 = *(undefined4 *)(DAT_180d95e30 + 0x1720);
    fStack_5c = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
    uVar6 = color_pack_u32(&local_68);
    FUN_1802d41c0(param_1,*(undefined8 *)(param_1 + 0x88),*piVar1,uVar6,uVar11 & 0xffffff00,fVar8);
  }
  *piVar1 = 0;
  return;
}




/* imgui_render_text_selectable @ 0x18013f9c0 */

ulonglong imgui_render_text_selectable(longlong param_1,float *param_2,uint param_3,char *param_4,int param_5,
                       int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  ulonglong uVar13;
  float *pfVar14;
  char *pcVar15;
  int iVar16;
  longlong lVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 local_res10;
  uint local_res18;
  float local_res20;
  float local_res24;
  ulonglong in_stack_fffffffffffffee8;
  undefined8 local_f8;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  
  lVar4 = DAT_180d95e30;
  uVar1 = DAT_180b27698;
  uVar11 = DAT_180b27598;
  pcVar12 = param_4;
  if (param_4 != (char *)0xffffffffffffffff) {
    while (*pcVar12 != '\0') {
      if (((*pcVar12 == '#') && (pcVar12[1] == '#')) ||
         (pcVar12 = pcVar12 + 1, pcVar12 == (char *)0xffffffffffffffff)) break;
    }
  }
  pfVar14 = *(float **)(DAT_180d95e30 + 0x19f0);
  iVar16 = 0;
  fVar21 = *(float *)(DAT_180d95e30 + 0x19f8);
  local_res18 = param_3;
  if (param_4 == pcVar12) {
    fVar19 = 0.0;
    local_ec = fVar21;
  }
  else {
    in_stack_fffffffffffffee8 = CONCAT44((int)(in_stack_fffffffffffffee8 >> 0x20),DAT_180b27698);
    FUN_1802d90d0(pfVar14,&local_res10,fVar21,DAT_180b27598,in_stack_fffffffffffffee8,param_4,
                  pcVar12,0);
    fVar19 = (float)local_res10;
    if (0.0 < (float)local_res10) {
      fVar19 = (float)local_res10 - fVar21 / *pfVar14;
    }
    pcVar12 = (char *)(ulonglong)(uint)(int)(fVar19 + DAT_180b26db4);
    local_ec = local_res10._4_4_;
    fVar19 = (float)(int)(fVar19 + DAT_180b26db4);
  }
  if (DAT_180b26e1c < param_2[2] - *param_2) {
    fVar21 = param_2[2] - *(float *)(lVar4 + 0x165c);
    fVar22 = *param_2 + *(float *)(lVar4 + 0x165c);
    local_d4 = param_2[1] + *(float *)(lVar4 + 0x1660);
    local_cc = param_2[3];
    lVar17 = lVar4;
    local_f0 = fVar19;
    local_d8 = fVar22;
    local_d0 = fVar21;
    if ((local_res18 & 1) != 0) {
      pfVar14 = *(float **)(lVar4 + 0x19f0);
      fVar20 = *(float *)(lVar4 + 0x19f8);
      FUN_1802d90d0(pfVar14,&local_res10,fVar20,uVar11,uVar1,&DAT_180ae0188,0,0);
      if (0.0 < (float)local_res10) {
        local_res10._0_4_ = (float)local_res10 - fVar20 / *pfVar14;
      }
      fVar20 = (float)local_res10 + DAT_180b26db4;
      local_res10 = 0;
      fVar21 = fVar21 - (float)(int)fVar20;
      fVar20 = *(float *)(lVar4 + 0x165c) + *param_2 + fVar19 + DAT_180b2704c;
      if (fVar21 <= fVar20) {
        fVar20 = fVar21;
      }
      in_stack_fffffffffffffee8 = 0;
      local_res20 = param_2[2] - *(float *)(lVar4 + 0x165c);
      local_f8 = (char *)CONCAT44((param_2[1] + *(float *)(lVar4 + 0x1660)) -
                                  (float)(int)(*(float *)(lVar4 + 0x19f8) * DAT_180b26b00),fVar20);
      local_res24 = param_2[3] - *(float *)(lVar4 + 0x1660);
      local_d0 = fVar21;
      imgui_render_text_clipped(param_1,&local_f8,&local_res20,&DAT_180ae0188,0,0,&local_res10,0);
      lVar17 = DAT_180d95e30;
    }
    local_res20 = (float)((uint)local_res20 & 0xffffff00);
    uVar13 = local_res10 >> 8;
    local_res10 = local_res10 & 0xffffffffffffff00;
    if ((param_6 != 0) &&
       (((*(int *)(lVar4 + 0x1b18) == param_5 || (*(int *)(lVar4 + 0x1b18) == param_6)) ||
        (*(int *)(lVar4 + 0x1b2c) == param_6)))) {
      lVar17 = *(longlong *)(lVar17 + 0x1af8);
      fVar20 = *(float *)(lVar4 + 0x19f8) * DAT_180b26c6c;
      local_res10 = CONCAT71((int7)uVar13,1);
      uVar1 = *(undefined4 *)(lVar17 + 0x144);
      uVar2 = *(undefined4 *)(lVar17 + 0x148);
      uVar5 = *(undefined8 *)(lVar17 + 0x14c);
      uVar6 = *(undefined8 *)(lVar17 + 0x154);
      uVar7 = *(undefined8 *)(lVar17 + 0x15c);
      uVar8 = *(undefined8 *)(lVar17 + 0x164);
      local_f8 = (char *)CONCAT44(param_2[1] + *(float *)(lVar4 + 0x1660) + fVar20,
                                  (param_2[2] - *(float *)(lVar4 + 0x165c)) - fVar20);
      cVar9 = FUN_180132370(param_6,&local_f8,fVar20);
      lVar17 = DAT_180d95e30;
      local_res20 = (float)((uint)local_res20 & 0xff);
      if (cVar9 != '\0') {
        local_res20 = 1.4013e-45;
      }
      lVar3 = *(longlong *)(DAT_180d95e30 + 0x1af8);
      *(undefined4 *)(lVar3 + 0x144) = uVar1;
      *(undefined4 *)(lVar3 + 0x148) = uVar2;
      *(undefined8 *)(lVar3 + 0x14c) = uVar5;
      *(undefined8 *)(lVar3 + 0x154) = uVar6;
      *(undefined8 *)(lVar3 + 0x15c) = uVar7;
      *(undefined8 *)(lVar3 + 0x164) = uVar8;
      if (((local_res18 & 4) == 0) && (*(float *)(lVar17 + 0x42c) == 0.0)) {
        local_res20 = 1.4013e-45;
      }
      local_d0 = fVar21 - (fVar20 + fVar20);
    }
    pcVar12 = param_4;
    if (param_4 != (char *)0xffffffffffffffff) {
      while (*pcVar12 != '\0') {
        if (((*pcVar12 == '#') && (pcVar12[1] == '#')) ||
           (pcVar12 = pcVar12 + 1, pcVar12 == (char *)0xffffffffffffffff)) break;
      }
    }
    if (fVar19 <= fVar21 - fVar22) {
      local_res10 = 0;
      imgui_render_text_clipped(param_1,&local_d8,&local_d0,param_4,pcVar12,&local_f0,&local_res10,0);
    }
    else {
      uVar13 = in_stack_fffffffffffffee8 & 0xffffffff00000000;
      local_f8 = (char *)0x0;
      pfVar14 = (float *)FUN_1802d90d0(*(undefined8 *)(lVar4 + 0x19f0),&local_e8,
                                       *(undefined4 *)(lVar4 + 0x19f8),
                                       (fVar21 - fVar22) - DAT_180b2716c,uVar13,param_4,pcVar12,
                                       &local_f8);
      fVar21 = *pfVar14;
      bVar18 = false;
      pcVar15 = local_f8;
      if (local_f8 == param_4) {
        if (local_f8 < pcVar12) {
          iVar10 = utf8_decode_char(&local_f8,param_4,pcVar12);
          pcVar15 = param_4 + iVar10;
          uVar13 = uVar13 & 0xffffffff00000000;
          pfVar14 = (float *)FUN_1802d90d0(*(undefined8 *)(lVar4 + 0x19f0),&local_e8,
                                           *(undefined4 *)(lVar4 + 0x19f8),uVar11,uVar13,param_4,
                                           pcVar15,0);
          fVar21 = *pfVar14;
        }
        bVar18 = pcVar15 == param_4;
      }
      pcVar12 = pcVar15;
      if (param_4 <= pcVar15 && !bVar18) {
        do {
          if ((pcVar15[-1] != ' ') && (pcVar12 = pcVar15, pcVar15[-1] != '\t')) break;
          pcVar12 = pcVar15 + -1;
          uVar13 = uVar13 & 0xffffffff00000000;
          pfVar14 = (float *)FUN_1802d90d0(*(undefined8 *)(lVar4 + 0x19f0),&local_e8,
                                           *(undefined4 *)(lVar4 + 0x19f8),uVar11,uVar13,pcVar12,
                                           pcVar15,0);
          fVar21 = fVar21 - *pfVar14;
          pcVar15 = pcVar12;
        } while (param_4 < pcVar12);
      }
      local_f8 = (char *)0x0;
      imgui_render_text_clipped(param_1,&local_d8,&local_d0,param_4,pcVar12,&local_f0,&local_f8,0);
      fVar19 = DAT_180b26e1c;
      fVar21 = local_d8 + fVar21 + DAT_180b26e1c;
      if (((char)local_res10 == '\0') &&
         (fVar21 + DAT_180b271b8 < param_2[2] || fVar21 + DAT_180b271b8 == param_2[2])) {
        local_e8 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
        uStack_e4 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
        uStack_e0 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
        fStack_dc = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar11 = color_pack_u32(&local_e8);
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 8);
        local_ec = (float)(int)((*(float *)(lVar4 + 0x60) + *(float *)(lVar4 + 0xc)) - DAT_180b26c6c
                               ) + local_d4;
        local_res10 = (ulonglong)(uint)(local_ec + fVar19) << 0x20;
        do {
          pcVar12 = (char *)((ulonglong)pcVar12 & 0xffffffff00000000);
          fVar22 = (float)iVar16 + (float)iVar16;
          local_f0 = fVar22 + fVar21;
          local_res10 = CONCAT44(local_res10._4_4_,fVar21 + fVar19 + fVar22);
          FUN_1802d5cf0(param_1,&local_f0,&local_res10,uVar11,pcVar12,0xf);
          iVar16 = iVar16 + 1;
        } while (iVar16 < 3);
      }
    }
    uVar13 = (ulonglong)local_res20._0_1_;
  }
  else {
    uVar13 = (ulonglong)pcVar12 & 0xffffffffffffff00;
  }
  return uVar13;
}




/* vector_element_dtor @ 0x1801400c0 */

void vector_element_dtor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}




/* vector_push_qword @ 0x180140100 */

void vector_push_qword(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = param_1[1];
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
    vector_reserve_qword(param_1,iVar1);
    iVar3 = *param_1;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 2) + (longlong)iVar3 * 8) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}




/* vector_push_dword @ 0x180140160 */

void vector_push_dword(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = param_1[1];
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
    vector_reserve_dword(param_1,iVar1);
    iVar3 = *param_1;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 2) + (longlong)iVar3 * 4) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}




/* vector_reserve_bytes @ 0x1801401c0 */

void vector_reserve_bytes(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1);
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




/* vector_resize_bytes @ 0x180140250 */

void vector_resize_bytes(int *param_1,int param_2)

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
    vector_reserve_bytes(param_1,iVar1);
  }
  *param_1 = param_2;
  return;
}




/* vector_reserve_struct40 @ 0x1801402a0 */

void vector_reserve_struct40(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 0x28,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x28);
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




/* vector_reserve_qword @ 0x180140340 */

void vector_reserve_qword(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 3,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 3);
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




/* vector_reserve_dword @ 0x1801403e0 */

void vector_reserve_dword(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 2,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 2);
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




/* vector_reserve_word @ 0x180140480 */

void vector_reserve_word(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 2,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 2);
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




/* imgui_slider_int @ 0x180140520 */

undefined1
imgui_slider_int(float *param_1,int param_2,undefined8 param_3,int *param_4,int param_5,int param_6,
             undefined8 param_7,undefined8 param_8,undefined8 param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  float fVar7;
  float extraout_XMM0_Da;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res20 [2];
  
  lVar3 = DAT_180d95e30;
  fVar2 = DAT_180b2704c;
  fVar10 = 0.0;
  iVar4 = *(int *)(DAT_180d95e30 + 0x1b2c);
  fVar7 = (param_1[2] - *param_1) - DAT_180b2716c;
  iVar5 = param_6 - param_5;
  if (param_6 <= param_5) {
    iVar5 = param_5 - param_6;
  }
  uVar6 = 0;
  fVar11 = param_1[2] - DAT_180b2704c;
  if (*(float *)(DAT_180d95e30 + 0x1694) <= fVar7) {
    fVar7 = *(float *)(DAT_180d95e30 + 0x1694);
  }
  fVar7 = fVar7 * DAT_180b26c6c;
  fVar12 = *param_1 + DAT_180b2704c + fVar7;
  if (iVar4 != param_2) goto LAB_1801407fc;
  if (*(int *)(DAT_180d95e30 + 0x1b60) == 1) {
    if (*(char *)(DAT_180d95e30 + 0x120) == '\0') {
      *(bool *)(DAT_180d95e30 + 0x1b3c) = iVar4 != 0;
      if (iVar4 != 0) {
        *(undefined4 *)(lVar3 + 0x1b38) = 0;
        *(undefined1 *)(lVar3 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar3 + 0x1b2c) = 0;
      *(undefined4 *)(lVar3 + 0x1b44) = 0;
      *(undefined1 *)(lVar3 + 0x1b3d) = 0;
      *(undefined8 *)(lVar3 + 0x1b50) = 0;
      goto LAB_1801407fc;
    }
  }
  else {
    if (*(int *)(DAT_180d95e30 + 0x1b60) != 2) goto LAB_1801407fc;
    uVar8 = imgui_get_nav_axis_delta(local_res20,3,5,0,0);
    if ((*(int *)(lVar3 + 0x1cac) == param_2) && (*(char *)(lVar3 + 0x1b3c) == '\0')) {
      *(bool *)(lVar3 + 0x1b3c) = *(int *)(lVar3 + 0x1b2c) != 0;
      if (*(int *)(lVar3 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar3 + 0x1b38) = 0;
        *(undefined1 *)(lVar3 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar3 + 0x1b2c) = 0;
      *(undefined4 *)(lVar3 + 0x1b44) = 0;
      *(undefined1 *)(lVar3 + 0x1b3d) = 0;
      *(undefined8 *)(lVar3 + 0x1b50) = 0;
      goto LAB_1801407fc;
    }
    if (local_res20[0] == 0.0) goto LAB_1801407fc;
    linear_ratio_int(uVar8,*param_4,param_5,param_6);
    iVar4 = FUN_180136710(param_7);
    if (iVar4 < 1) {
      fVar9 = (float)iVar5;
      if (((DAT_180b27760 <= fVar9) && (fVar9 <= DAT_180b273b0)) ||
         (0.0 < *(float *)(lVar3 + 0x370))) {
        if (0.0 <= local_res20[0]) {
          fVar9 = DAT_180b26e1c / fVar9;
        }
        else {
          fVar9 = DAT_180b27698 / fVar9;
        }
      }
      else {
        fVar9 = local_res20[0] * DAT_180b26924;
      }
    }
    else {
      fVar9 = local_res20[0] * DAT_180b26924;
      if (0.0 < *(float *)(lVar3 + 0x370)) {
        fVar9 = fVar9 * DAT_180b26a2c;
      }
    }
    if (0.0 < *(float *)(lVar3 + 0x374)) {
      fVar9 = fVar9 * DAT_180b27244;
    }
    if (((DAT_180b26e1c <= extraout_XMM0_Da) && (0.0 < fVar9)) ||
       ((extraout_XMM0_Da <= 0.0 && (fVar9 < 0.0)))) goto LAB_1801407fc;
  }
  iVar4 = slider_format_parse_int(param_7);
  if (*param_4 != iVar4) {
    *param_4 = iVar4;
    uVar6 = 1;
  }
LAB_1801407fc:
  iVar4 = *param_4;
  if (param_5 != param_6) {
    if (param_5 < param_6) {
      iVar5 = param_5;
      if ((param_5 <= iVar4) && (iVar5 = iVar4, param_6 < iVar4)) {
        iVar5 = param_6;
      }
    }
    else {
      iVar5 = param_6;
      if ((param_6 <= iVar4) && (iVar5 = iVar4, param_5 < iVar4)) {
        iVar5 = param_5;
      }
    }
    fVar10 = (float)(iVar5 - param_5) / (float)(param_6 - param_5);
  }
  fVar9 = param_1[1];
  fVar1 = param_1[3];
  fVar12 = ((fVar11 - fVar7) - fVar12) * fVar10 + fVar12;
  *param_10 = fVar12 - fVar7;
  param_10[1] = fVar9 + fVar2;
  param_10[2] = fVar12 + fVar7;
  param_10[3] = fVar1 - fVar2;
  return uVar6;
}




/* imgui_slider_uint @ 0x1801408d0 */

undefined1
imgui_slider_uint(float *param_1,int param_2,undefined8 param_3,uint *param_4,uint param_5,uint param_6,
             undefined8 param_7,undefined8 param_8,undefined8 param_9,float *param_10)

{
  float fVar1;
  int iVar2;
  float fVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  float fVar9;
  undefined4 uVar10;
  float extraout_XMM0_Da;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res20 [2];
  
  lVar4 = DAT_180d95e30;
  fVar3 = DAT_180b2704c;
  fVar12 = 0.0;
  iVar5 = *(int *)(DAT_180d95e30 + 0x1b2c);
  fVar9 = (param_1[2] - *param_1) - DAT_180b2716c;
  iVar2 = param_6 - param_5;
  if (param_6 <= param_5) {
    iVar2 = param_5 - param_6;
  }
  fVar13 = param_1[2] - DAT_180b2704c;
  uVar8 = 0;
  if (*(float *)(DAT_180d95e30 + 0x1694) <= fVar9) {
    fVar9 = *(float *)(DAT_180d95e30 + 0x1694);
  }
  fVar9 = fVar9 * DAT_180b26c6c;
  fVar14 = *param_1 + DAT_180b2704c + fVar9;
  if (iVar5 != param_2) goto LAB_180140bad;
  if (*(int *)(DAT_180d95e30 + 0x1b60) == 1) {
    if (*(char *)(DAT_180d95e30 + 0x120) == '\0') {
      *(bool *)(DAT_180d95e30 + 0x1b3c) = iVar5 != 0;
      if (iVar5 != 0) {
        *(undefined4 *)(lVar4 + 0x1b38) = 0;
        *(undefined1 *)(lVar4 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1b2c) = 0;
      *(undefined4 *)(lVar4 + 0x1b44) = 0;
      *(undefined1 *)(lVar4 + 0x1b3d) = 0;
      *(undefined8 *)(lVar4 + 0x1b50) = 0;
      goto LAB_180140bad;
    }
  }
  else {
    if (*(int *)(DAT_180d95e30 + 0x1b60) != 2) goto LAB_180140bad;
    uVar10 = imgui_get_nav_axis_delta(local_res20,3,5,0,0);
    if ((*(int *)(lVar4 + 0x1cac) == param_2) && (*(char *)(lVar4 + 0x1b3c) == '\0')) {
      *(bool *)(lVar4 + 0x1b3c) = *(int *)(lVar4 + 0x1b2c) != 0;
      if (*(int *)(lVar4 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar4 + 0x1b38) = 0;
        *(undefined1 *)(lVar4 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1b2c) = 0;
      *(undefined4 *)(lVar4 + 0x1b44) = 0;
      *(undefined1 *)(lVar4 + 0x1b3d) = 0;
      *(undefined8 *)(lVar4 + 0x1b50) = 0;
      goto LAB_180140bad;
    }
    if (local_res20[0] == 0.0) goto LAB_180140bad;
    linear_ratio_uint(uVar10,*param_4,param_5,param_6);
    iVar5 = FUN_180136710(param_7);
    if (iVar5 < 1) {
      fVar11 = (float)iVar2;
      if (((DAT_180b27760 <= fVar11) && (fVar11 <= DAT_180b273b0)) ||
         (0.0 < *(float *)(lVar4 + 0x370))) {
        if (0.0 <= local_res20[0]) {
          fVar11 = DAT_180b26e1c / fVar11;
        }
        else {
          fVar11 = DAT_180b27698 / fVar11;
        }
      }
      else {
        fVar11 = local_res20[0] * DAT_180b26924;
      }
    }
    else {
      fVar11 = local_res20[0] * DAT_180b26924;
      if (0.0 < *(float *)(lVar4 + 0x370)) {
        fVar11 = fVar11 * DAT_180b26a2c;
      }
    }
    if (0.0 < *(float *)(lVar4 + 0x374)) {
      fVar11 = fVar11 * DAT_180b27244;
    }
    if (((DAT_180b26e1c <= extraout_XMM0_Da) && (0.0 < fVar11)) ||
       ((extraout_XMM0_Da <= 0.0 && (fVar11 < 0.0)))) goto LAB_180140bad;
  }
  uVar6 = slider_format_parse_uint(param_7);
  if (*param_4 != uVar6) {
    *param_4 = uVar6;
    uVar8 = 1;
  }
LAB_180140bad:
  uVar6 = *param_4;
  if (param_5 != param_6) {
    if (param_5 < param_6) {
      uVar7 = param_5;
      if ((param_5 <= uVar6) && (uVar7 = uVar6, param_6 < uVar6)) {
        uVar7 = param_6;
      }
    }
    else {
      uVar7 = param_6;
      if ((param_6 <= uVar6) && (uVar7 = uVar6, param_5 < uVar6)) {
        uVar7 = param_5;
      }
    }
    fVar12 = (float)(uVar7 - param_5) / (float)(param_6 - param_5);
  }
  fVar11 = param_1[1];
  fVar1 = param_1[3];
  fVar14 = ((fVar13 - fVar9) - fVar14) * fVar12 + fVar14;
  *param_10 = fVar14 - fVar9;
  param_10[1] = fVar11 + fVar3;
  param_10[2] = fVar9 + fVar14;
  param_10[3] = fVar1 - fVar3;
  return uVar8;
}




/* imgui_slider_long @ 0x180140c90 */

undefined1
imgui_slider_long(float *param_1,int param_2,undefined8 param_3,longlong *param_4,longlong param_5,
             longlong param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
             float *param_10)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  float fVar7;
  float extraout_XMM0_Da;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar2 = param_6;
  lVar4 = DAT_180d95e30;
  fVar1 = DAT_180b2704c;
  fVar11 = 0.0;
  iVar3 = *(int *)(DAT_180d95e30 + 0x1b2c);
  fVar7 = (param_1[2] - *param_1) - DAT_180b2716c;
  lVar5 = param_6 - param_5;
  if (param_6 <= param_5) {
    lVar5 = param_5 - param_6;
  }
  fVar12 = param_1[2] - DAT_180b2704c;
  uVar6 = 0;
  if (*(float *)(DAT_180d95e30 + 0x1694) <= fVar7) {
    fVar7 = *(float *)(DAT_180d95e30 + 0x1694);
  }
  fVar7 = fVar7 * DAT_180b26c6c;
  fVar13 = *param_1 + DAT_180b2704c + fVar7;
  if (iVar3 != param_2) goto LAB_180140f78;
  if (*(int *)(DAT_180d95e30 + 0x1b60) == 1) {
    if (*(char *)(DAT_180d95e30 + 0x120) == '\0') {
      *(bool *)(DAT_180d95e30 + 0x1b3c) = iVar3 != 0;
      if (iVar3 != 0) {
        *(undefined4 *)(lVar4 + 0x1b38) = 0;
        *(undefined1 *)(lVar4 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1b2c) = 0;
      *(undefined4 *)(lVar4 + 0x1b44) = 0;
      *(undefined1 *)(lVar4 + 0x1b3d) = 0;
      *(undefined8 *)(lVar4 + 0x1b50) = 0;
      goto LAB_180140f78;
    }
  }
  else {
    if (*(int *)(DAT_180d95e30 + 0x1b60) != 2) goto LAB_180140f78;
    uVar8 = imgui_get_nav_axis_delta(&param_6,3,5,0,0);
    if ((*(int *)(lVar4 + 0x1cac) == param_2) && (*(char *)(lVar4 + 0x1b3c) == '\0')) {
      *(bool *)(lVar4 + 0x1b3c) = *(int *)(lVar4 + 0x1b2c) != 0;
      if (*(int *)(lVar4 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar4 + 0x1b38) = 0;
        *(undefined1 *)(lVar4 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1b2c) = 0;
      *(undefined4 *)(lVar4 + 0x1b44) = 0;
      *(undefined1 *)(lVar4 + 0x1b3d) = 0;
      *(undefined8 *)(lVar4 + 0x1b50) = 0;
      goto LAB_180140f78;
    }
    if ((float)param_6 == 0.0) goto LAB_180140f78;
    fVar10 = (float)param_6;
    linear_ratio_long(uVar8,*param_4,param_5,lVar2);
    iVar3 = FUN_180136710(param_7);
    if (iVar3 < 1) {
      fVar9 = (float)lVar5;
      if (((DAT_180b27760 <= fVar9) && (fVar9 <= DAT_180b273b0)) ||
         (0.0 < *(float *)(lVar4 + 0x370))) {
        if (0.0 <= fVar10) {
          fVar9 = DAT_180b26e1c / fVar9;
        }
        else {
          fVar9 = DAT_180b27698 / fVar9;
        }
      }
      else {
        fVar9 = fVar10 * DAT_180b26924;
      }
    }
    else {
      fVar9 = fVar10 * DAT_180b26924;
      if (0.0 < *(float *)(lVar4 + 0x370)) {
        fVar9 = fVar9 * DAT_180b26a2c;
      }
    }
    if (0.0 < *(float *)(lVar4 + 0x374)) {
      fVar9 = fVar9 * DAT_180b27244;
    }
    if (((DAT_180b26e1c <= extraout_XMM0_Da) && (0.0 < fVar9)) ||
       ((extraout_XMM0_Da <= 0.0 && (fVar9 < 0.0)))) goto LAB_180140f78;
  }
  lVar4 = slider_format_parse_long(param_7);
  if (*param_4 != lVar4) {
    *param_4 = lVar4;
    uVar6 = 1;
  }
LAB_180140f78:
  lVar4 = *param_4;
  if (param_5 != lVar2) {
    if (param_5 < lVar2) {
      lVar5 = param_5;
      if ((param_5 <= lVar4) && (lVar5 = lVar4, lVar2 < lVar4)) {
        lVar5 = lVar2;
      }
    }
    else {
      lVar5 = lVar2;
      if ((lVar2 <= lVar4) && (lVar5 = lVar4, param_5 < lVar4)) {
        lVar5 = param_5;
      }
    }
    fVar11 = (float)((double)(lVar5 - param_5) / (double)(lVar2 - param_5));
  }
  fVar10 = param_1[1];
  fVar9 = param_1[3];
  fVar13 = ((fVar12 - fVar7) - fVar13) * fVar11 + fVar13;
  *param_10 = fVar13 - fVar7;
  param_10[1] = fVar10 + fVar1;
  param_10[2] = fVar7 + fVar13;
  param_10[3] = fVar9 - fVar1;
  return uVar6;
}




/* imgui_slider_ulong @ 0x180141060 */

undefined1
imgui_slider_ulong(float *param_1,int param_2,undefined8 param_3,ulonglong *param_4,ulonglong param_5,
             ulonglong param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
             float *param_10)

{
  float fVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  longlong lVar8;
  float fVar9;
  float extraout_XMM0_Da;
  float fVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  uVar2 = param_6;
  lVar4 = DAT_180d95e30;
  fVar1 = DAT_180b2704c;
  fVar15 = param_1[2] - DAT_180b2704c;
  lVar8 = param_6 - param_5;
  if (param_6 <= param_5) {
    lVar8 = param_5 - param_6;
  }
  fVar17 = (float)(longlong)param_5;
  fVar9 = (param_1[2] - *param_1) - DAT_180b2716c;
  fVar10 = fVar9;
  if (*(float *)(DAT_180d95e30 + 0x1694) <= fVar9) {
    fVar10 = *(float *)(DAT_180d95e30 + 0x1694);
  }
  fVar16 = fVar10 * DAT_180b26c6c;
  fVar18 = *param_1 + DAT_180b2704c + fVar16;
  if ((longlong)param_5 < 0) {
    fVar17 = fVar17 + DAT_180b2757c;
  }
  iVar3 = *(int *)(DAT_180d95e30 + 0x1b2c);
  uVar7 = 0;
  fVar14 = 0.0;
  if (iVar3 != param_2) goto LAB_180141389;
  if (*(int *)(DAT_180d95e30 + 0x1b60) == 1) {
    if (*(char *)(DAT_180d95e30 + 0x120) == '\0') {
      *(bool *)(DAT_180d95e30 + 0x1b3c) = iVar3 != 0;
      if (iVar3 != 0) {
        *(undefined4 *)(lVar4 + 0x1b38) = 0;
        *(undefined1 *)(lVar4 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1b2c) = 0;
      *(undefined4 *)(lVar4 + 0x1b44) = 0;
      *(undefined1 *)(lVar4 + 0x1b3d) = 0;
      *(undefined8 *)(lVar4 + 0x1b50) = 0;
      goto LAB_180141389;
    }
    if (fVar9 - fVar10 <= 0.0) {
LAB_180141312:
      fVar9 = 0.0;
    }
    else {
      fVar9 = (*(float *)(DAT_180d95e30 + 0x118) - fVar18) / (fVar9 - fVar10);
      if (0.0 <= fVar9) {
        if (DAT_180b26e1c <= fVar9) {
          fVar9 = DAT_180b26e1c;
        }
      }
      else {
        fVar9 = 0.0;
      }
    }
  }
  else {
    if (*(int *)(DAT_180d95e30 + 0x1b60) != 2) goto LAB_180141389;
    uVar11 = imgui_get_nav_axis_delta(&param_6,3,5,0,0);
    if ((*(int *)(lVar4 + 0x1cac) == param_2) && (*(char *)(lVar4 + 0x1b3c) == '\0')) {
      *(bool *)(lVar4 + 0x1b3c) = *(int *)(lVar4 + 0x1b2c) != 0;
      if (*(int *)(lVar4 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar4 + 0x1b38) = 0;
        *(undefined1 *)(lVar4 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1b2c) = 0;
      *(undefined4 *)(lVar4 + 0x1b44) = 0;
      *(undefined1 *)(lVar4 + 0x1b3d) = 0;
      *(undefined8 *)(lVar4 + 0x1b50) = 0;
      goto LAB_180141389;
    }
    if ((float)param_6 == 0.0) goto LAB_180141389;
    fVar10 = (float)param_6;
    linear_ratio_ulong(uVar11,*param_4,param_5,uVar2);
    iVar3 = FUN_180136710(param_7);
    if (iVar3 < 1) {
      fVar9 = (float)lVar8;
      if (((DAT_180b27760 <= fVar9) && (fVar9 <= DAT_180b273b0)) ||
         (0.0 < *(float *)(lVar4 + 0x370))) {
        if (0.0 <= fVar10) {
          fVar9 = DAT_180b26e1c / fVar9;
        }
        else {
          fVar9 = DAT_180b27698 / fVar9;
        }
      }
      else {
        fVar9 = fVar10 * DAT_180b26924;
      }
    }
    else {
      fVar9 = fVar10 * DAT_180b26924;
      if (0.0 < *(float *)(lVar4 + 0x370)) {
        fVar9 = fVar9 * DAT_180b26a2c;
      }
    }
    if (0.0 < *(float *)(lVar4 + 0x374)) {
      fVar9 = fVar9 * DAT_180b27244;
    }
    if (((DAT_180b26e1c <= extraout_XMM0_Da) && (0.0 < fVar9)) ||
       ((extraout_XMM0_Da <= 0.0 && (fVar9 < 0.0)))) goto LAB_180141389;
    fVar9 = fVar9 + extraout_XMM0_Da;
    if (fVar9 < 0.0) goto LAB_180141312;
    if (DAT_180b26e1c <= fVar9) {
      fVar9 = DAT_180b26e1c;
    }
  }
  fVar10 = (float)(longlong)(uVar2 - param_5);
  if ((longlong)(uVar2 - param_5) < 0) {
    fVar10 = fVar10 + DAT_180b2757c;
  }
  lVar4 = 0;
  fVar17 = fVar10 * fVar9 + fVar17;
  if ((DAT_180b27578 <= fVar17) && (fVar17 = fVar17 - DAT_180b27578, fVar17 < DAT_180b27578)) {
    lVar4 = -0x8000000000000000;
  }
  uVar5 = slider_format_parse_ulong(param_7,DAT_180b27578,(longlong)fVar17 + lVar4);
  if (*param_4 != uVar5) {
    *param_4 = uVar5;
    uVar7 = 1;
  }
LAB_180141389:
  uVar5 = *param_4;
  if (param_5 != uVar2) {
    if (param_5 < uVar2) {
      uVar6 = param_5;
      if ((param_5 <= uVar5) && (uVar6 = uVar5, uVar2 < uVar5)) {
        uVar6 = uVar2;
      }
    }
    else {
      uVar6 = uVar2;
      if ((uVar2 <= uVar5) && (uVar6 = uVar5, param_5 < uVar5)) {
        uVar6 = param_5;
      }
    }
    dVar12 = (double)(longlong)(uVar6 - param_5);
    if ((longlong)(uVar6 - param_5) < 0) {
      dVar12 = dVar12 + DAT_180b27448;
    }
    dVar13 = (double)(longlong)(uVar2 - param_5);
    if ((longlong)(uVar2 - param_5) < 0) {
      dVar13 = dVar13 + DAT_180b27448;
    }
    fVar14 = (float)(dVar12 / dVar13);
  }
  fVar10 = param_1[1];
  fVar9 = param_1[3];
  fVar18 = ((fVar15 - fVar16) - fVar18) * fVar14 + fVar18;
  *param_10 = fVar18 - fVar16;
  param_10[1] = fVar10 + fVar1;
  param_10[2] = fVar16 + fVar18;
  param_10[3] = fVar9 - fVar1;
  return uVar7;
}




/* imgui_slider_float @ 0x180141480 */

undefined1
imgui_slider_float(float param_1,int param_2,undefined8 param_3,float *param_4,float param_5,
             float param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,float *param_10)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  float *in_RCX;
  undefined1 uVar4;
  float extraout_XMM0_Da;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_res8 [2];
  
  lVar2 = DAT_180d95e30;
  fVar1 = DAT_180b2704c;
  fVar6 = (in_RCX[2] - *in_RCX) - DAT_180b2716c;
  if (param_6 <= param_5) {
    fVar7 = param_5 - param_6;
  }
  else {
    fVar7 = param_6 - param_5;
  }
  fVar10 = fVar6;
  if (*(float *)(DAT_180d95e30 + 0x1694) <= fVar6) {
    fVar10 = *(float *)(DAT_180d95e30 + 0x1694);
  }
  iVar3 = *(int *)(DAT_180d95e30 + 0x1b2c);
  fVar8 = in_RCX[2] - DAT_180b2704c;
  uVar4 = 0;
  fVar6 = fVar6 - fVar10;
  fVar10 = fVar10 * DAT_180b26c6c;
  fVar9 = *in_RCX + DAT_180b2704c + fVar10;
  if (iVar3 != param_2) goto LAB_180141728;
  if (*(int *)(DAT_180d95e30 + 0x1b60) == 1) {
    if (*(char *)(DAT_180d95e30 + 0x120) == '\0') {
LAB_1801415ef:
      *(bool *)(lVar2 + 0x1b3c) = iVar3 != 0;
      if (iVar3 != 0) {
        *(undefined4 *)(lVar2 + 0x1b38) = 0;
        *(undefined1 *)(lVar2 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar2 + 0x1b2c) = 0;
      *(undefined4 *)(lVar2 + 0x1b44) = 0;
      *(undefined1 *)(lVar2 + 0x1b3d) = 0;
      *(undefined8 *)(lVar2 + 0x1b50) = 0;
      goto LAB_180141728;
    }
    fVar5 = 0.0;
    if (((0.0 < fVar6) &&
        (fVar7 = (*(float *)(DAT_180d95e30 + 0x118) - fVar9) / fVar6, 0.0 <= fVar7)) &&
       (fVar5 = fVar7, DAT_180b26e1c <= fVar7)) {
      fVar5 = DAT_180b26e1c;
    }
  }
  else {
    if (*(int *)(DAT_180d95e30 + 0x1b60) != 2) goto LAB_180141728;
    param_1 = (float)imgui_get_nav_axis_delta(local_res8,3,5,0,0);
    if ((*(int *)(lVar2 + 0x1cac) == param_2) && (*(char *)(lVar2 + 0x1b3c) == '\0')) {
      iVar3 = *(int *)(lVar2 + 0x1b2c);
      goto LAB_1801415ef;
    }
    if (local_res8[0] == 0.0) goto LAB_180141728;
    linear_ratio_float(param_1,*param_4,param_5,param_6);
    iVar3 = FUN_180136710(param_7);
    if (iVar3 < 1) {
      if (((DAT_180b27760 <= fVar7) && (fVar7 <= DAT_180b273b0)) ||
         (0.0 < *(float *)(lVar2 + 0x370))) {
        if (0.0 <= local_res8[0]) {
          fVar7 = DAT_180b26e1c / fVar7;
        }
        else {
          fVar7 = DAT_180b27698 / fVar7;
        }
      }
      else {
        fVar7 = local_res8[0] * DAT_180b26924;
      }
    }
    else {
      fVar7 = local_res8[0] * DAT_180b26924;
      if (0.0 < *(float *)(lVar2 + 0x370)) {
        fVar7 = fVar7 * DAT_180b26a2c;
      }
    }
    if (0.0 < *(float *)(lVar2 + 0x374)) {
      fVar7 = fVar7 * DAT_180b27244;
    }
    param_1 = extraout_XMM0_Da;
    if (((DAT_180b26e1c <= extraout_XMM0_Da) && (0.0 < fVar7)) ||
       ((extraout_XMM0_Da <= 0.0 && (fVar7 < 0.0)))) goto LAB_180141728;
    fVar7 = fVar7 + extraout_XMM0_Da;
    fVar6 = DAT_180b26e1c;
    fVar5 = 0.0;
    if ((0.0 <= fVar7) && (fVar5 = fVar7, DAT_180b26e1c <= fVar7)) {
      fVar5 = DAT_180b26e1c;
    }
  }
  param_1 = (float)slider_format_parse_float(param_7,fVar6,(param_6 - param_5) * fVar5 + param_5);
  if (param_1 != *param_4) {
    *param_4 = param_1;
    uVar4 = 1;
  }
LAB_180141728:
  fVar5 = (float)linear_ratio_float(param_1,*param_4,param_5,param_6);
  fVar6 = in_RCX[3];
  fVar7 = in_RCX[1];
  fVar9 = ((fVar8 - fVar10) - fVar9) * fVar5 + fVar9;
  *param_10 = fVar9 - fVar10;
  param_10[1] = fVar7 + fVar1;
  param_10[2] = fVar9 + fVar10;
  param_10[3] = fVar6 - fVar1;
  return uVar4;
}




/* imgui_slider_double @ 0x1801417e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
imgui_slider_double(double param_1,int param_2,undefined8 param_3,double *param_4,double param_5,
             double param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,float *param_10
             )

{
  float fVar1;
  double dVar2;
  float fVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  float *in_RCX;
  undefined1 uVar8;
  float fVar9;
  double extraout_XMM0_Qa;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  
  dVar6 = param_6;
  dVar5 = param_5;
  lVar4 = DAT_180d95e30;
  fVar3 = DAT_180b2704c;
  fVar1 = param_5._0_4_;
  uVar13 = SUB84(param_6,0);
  fVar10 = (in_RCX[2] - *in_RCX) - DAT_180b2716c;
  if (param_6 <= param_5) {
    dVar2 = param_5 - param_6;
  }
  else {
    dVar2 = param_6 - param_5;
  }
  fVar15 = fVar10;
  if (*(float *)(DAT_180d95e30 + 0x1694) <= fVar10) {
    fVar15 = *(float *)(DAT_180d95e30 + 0x1694);
  }
  iVar7 = *(int *)(DAT_180d95e30 + 0x1b2c);
  fVar12 = in_RCX[2] - DAT_180b2704c;
  uVar8 = 0;
  fVar10 = fVar10 - fVar15;
  fVar15 = fVar15 * DAT_180b26c6c;
  fVar14 = *in_RCX + DAT_180b2704c + fVar15;
  if (iVar7 != param_2) goto LAB_180141a9e;
  if (*(int *)(DAT_180d95e30 + 0x1b60) == 1) {
    if (*(char *)(DAT_180d95e30 + 0x120) == '\0') {
LAB_180141954:
      *(bool *)(lVar4 + 0x1b3c) = iVar7 != 0;
      if (iVar7 != 0) {
        *(undefined4 *)(lVar4 + 0x1b38) = 0;
        *(undefined1 *)(lVar4 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1b2c) = 0;
      *(undefined4 *)(lVar4 + 0x1b44) = 0;
      *(undefined1 *)(lVar4 + 0x1b3d) = 0;
      *(undefined8 *)(lVar4 + 0x1b50) = 0;
      goto LAB_180141a9e;
    }
    fVar11 = 0.0;
    if (((0.0 < fVar10) &&
        (fVar9 = (*(float *)(DAT_180d95e30 + 0x118) - fVar14) / fVar10, 0.0 <= fVar9)) &&
       (fVar11 = fVar9, DAT_180b26e1c <= fVar9)) {
      fVar11 = DAT_180b26e1c;
    }
  }
  else {
    if (*(int *)(DAT_180d95e30 + 0x1b60) != 2) goto LAB_180141a9e;
    param_1 = (double)imgui_get_nav_axis_delta(&param_5,3,5,0,0);
    if ((*(int *)(lVar4 + 0x1cac) == param_2) && (*(char *)(lVar4 + 0x1b3c) == '\0')) {
      iVar7 = *(int *)(lVar4 + 0x1b2c);
      goto LAB_180141954;
    }
    if (param_5._0_4_ == 0.0) goto LAB_180141a9e;
    fVar9 = param_5._0_4_;
    fVar10 = (float)linear_ratio_double(param_1,*param_4,fVar1,uVar13);
    iVar7 = FUN_180136710(param_7);
    param_1 = extraout_XMM0_Qa;
    if (iVar7 < 1) {
      if (((DAT_180b27710 <= dVar2) && (dVar2 <= _DAT_180b27130)) ||
         (0.0 < *(float *)(lVar4 + 0x370))) {
        if (0.0 <= fVar9) {
          param_1 = (double)(ulonglong)(uint)(float)dVar2;
          fVar9 = DAT_180b26e1c / (float)dVar2;
        }
        else {
          param_1 = (double)(ulonglong)(uint)(float)dVar2;
          fVar9 = DAT_180b27698 / (float)dVar2;
        }
      }
      else {
        fVar9 = fVar9 * DAT_180b26924;
      }
    }
    else {
      fVar9 = fVar9 * DAT_180b26924;
      if (0.0 < *(float *)(lVar4 + 0x370)) {
        fVar9 = fVar9 * DAT_180b26a2c;
      }
    }
    if (0.0 < *(float *)(lVar4 + 0x374)) {
      fVar9 = fVar9 * DAT_180b27244;
    }
    if (((DAT_180b26e1c <= fVar10) && (0.0 < fVar9)) || ((fVar10 <= 0.0 && (fVar9 < 0.0))))
    goto LAB_180141a9e;
    fVar9 = fVar9 + fVar10;
    fVar11 = 0.0;
    fVar10 = DAT_180b26e1c;
    if ((0.0 <= fVar9) && (fVar11 = fVar9, DAT_180b26e1c <= fVar9)) {
      fVar11 = DAT_180b26e1c;
    }
  }
  param_1 = (double)slider_format_parse_double(param_7,fVar10,SUB84((dVar6 - dVar5) * (double)fVar11 + dVar5,0));
  if (param_1 != *param_4) {
    *param_4 = param_1;
    uVar8 = 1;
  }
LAB_180141a9e:
  fVar9 = (float)linear_ratio_double(param_1,*param_4,fVar1,uVar13);
  fVar1 = in_RCX[3];
  fVar10 = in_RCX[1];
  fVar14 = ((fVar12 - fVar15) - fVar14) * fVar9 + fVar14;
  *param_10 = fVar14 - fVar15;
  param_10[1] = fVar10 + fVar3;
  param_10[2] = fVar14 + fVar15;
  param_10[3] = fVar1 - fVar3;
  return uVar8;
}




/* slider_format_parse_int @ 0x180141b50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int slider_format_parse_int(char *param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  double dVar4;
  undefined1 auStack_78 [32];
  char local_58;
  char local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180141b85:
      if ((cVar1 == '%') && (param_1[1] != '%')) {
        str_format_v(&local_58,0x40,param_1,param_3);
        pcVar2 = &local_58;
        while (local_58 == ' ') {
          pcVar2 = pcVar2 + 1;
          local_58 = *pcVar2;
        }
        dVar4 = atof(pcVar2);
        return (int)dVar4;
      }
      return param_3;
    }
    bVar3 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180141b85;
      }
      bVar3 = true;
    }
    pcVar2 = param_1 + 1;
    if (!bVar3) {
      pcVar2 = param_1;
    }
    param_1 = pcVar2 + 1;
  } while( true );
}




/* slider_format_parse_uint @ 0x180141bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong slider_format_parse_uint(char *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  double dVar4;
  undefined1 auStack_78 [32];
  char local_58;
  char local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180141c25:
      if ((cVar1 == '%') && (param_1[1] != '%')) {
        str_format_v(&local_58,0x40,param_1,param_3);
        pcVar2 = &local_58;
        while (local_58 == ' ') {
          pcVar2 = pcVar2 + 1;
          local_58 = *pcVar2;
        }
        dVar4 = atof(pcVar2);
        return (longlong)dVar4;
      }
      return (ulonglong)param_3;
    }
    bVar3 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180141c25;
      }
      bVar3 = true;
    }
    pcVar2 = param_1 + 1;
    if (!bVar3) {
      pcVar2 = param_1;
    }
    param_1 = pcVar2 + 1;
  } while( true );
}




/* slider_format_parse_long @ 0x180141c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong slider_format_parse_long(char *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  double dVar4;
  undefined1 auStack_78 [32];
  char local_58;
  char local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180141cc5:
      if ((cVar1 == '%') && (param_1[1] != '%')) {
        str_format_v(&local_58,0x40,param_1,param_3);
        pcVar2 = &local_58;
        while (local_58 == ' ') {
          pcVar2 = pcVar2 + 1;
          local_58 = *pcVar2;
        }
        dVar4 = atof(pcVar2);
        return (longlong)dVar4;
      }
      return param_3;
    }
    bVar3 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180141cc5;
      }
      bVar3 = true;
    }
    pcVar2 = param_1 + 1;
    if (!bVar3) {
      pcVar2 = param_1;
    }
    param_1 = pcVar2 + 1;
  } while( true );
}




/* slider_format_parse_ulong @ 0x180141d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong slider_format_parse_ulong(char *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  bool bVar4;
  double dVar5;
  undefined1 auStack_78 [32];
  char local_58;
  char local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180141d65:
      if ((cVar1 == '%') && (param_1[1] != '%')) {
        str_format_v(&local_58,0x40,param_1,param_3);
        pcVar2 = &local_58;
        while (local_58 == ' ') {
          pcVar2 = pcVar2 + 1;
          local_58 = *pcVar2;
        }
        dVar5 = atof(pcVar2);
        lVar3 = 0;
        if ((DAT_180b27438 <= dVar5) && (dVar5 = dVar5 - DAT_180b27438, dVar5 < DAT_180b27438)) {
          lVar3 = -0x8000000000000000;
        }
        return (longlong)dVar5 + lVar3;
      }
      return param_3;
    }
    bVar4 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180141d65;
      }
      bVar4 = true;
    }
    pcVar2 = param_1 + 1;
    if (!bVar4) {
      pcVar2 = param_1;
    }
    param_1 = pcVar2 + 1;
  } while( true );
}




/* slider_format_parse_float @ 0x180141e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float slider_format_parse_float(char *param_1,undefined8 param_2,float param_3)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  double dVar4;
  undefined1 auStack_78 [32];
  char local_58;
  char local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180141e35:
      if ((cVar1 == '%') && (param_1[1] != '%')) {
        str_format_v(&local_58,0x40,param_1,(double)param_3);
        pcVar2 = &local_58;
        while (local_58 == ' ') {
          pcVar2 = pcVar2 + 1;
          local_58 = *pcVar2;
        }
        dVar4 = atof(pcVar2);
        return (float)dVar4;
      }
      return param_3;
    }
    bVar3 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180141e35;
      }
      bVar3 = true;
    }
    pcVar2 = param_1 + 1;
    if (!bVar3) {
      pcVar2 = param_1;
    }
    param_1 = pcVar2 + 1;
  } while( true );
}




/* slider_format_parse_double @ 0x180141eb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 slider_format_parse_double(char *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  double dVar4;
  undefined1 auStack_78 [32];
  char local_58;
  char local_57 [63];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180141ee5:
      if ((cVar1 == '%') && (param_1[1] != '%')) {
        str_format_v(&local_58,0x40,param_1,param_3);
        pcVar2 = &local_58;
        while (local_58 == ' ') {
          pcVar2 = pcVar2 + 1;
          local_58 = *pcVar2;
        }
        dVar4 = atof(pcVar2);
        return SUB84(dVar4,0);
      }
      return (int)param_3;
    }
    bVar3 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180141ee5;
      }
      bVar3 = true;
    }
    pcVar2 = param_1 + 1;
    if (!bVar3) {
      pcVar2 = param_1;
    }
    param_1 = pcVar2 + 1;
  } while( true );
}




/* linear_ratio_int @ 0x180141f50 */

float linear_ratio_int(undefined8 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      iVar1 = param_3;
      if ((param_3 <= param_2) && (iVar1 = param_2, param_4 < param_2)) {
        iVar1 = param_4;
      }
    }
    else {
      iVar1 = param_4;
      if ((param_4 <= param_2) && (iVar1 = param_2, param_3 < param_2)) {
        iVar1 = param_3;
      }
    }
    return (float)(iVar1 - param_3) / (float)(param_4 - param_3);
  }
  return 0.0;
}




/* linear_ratio_uint @ 0x180141fa0 */

float linear_ratio_uint(undefined8 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      uVar1 = param_3;
      if ((param_3 <= param_2) && (uVar1 = param_2, param_4 < param_2)) {
        uVar1 = param_4;
      }
    }
    else {
      uVar1 = param_4;
      if ((param_4 <= param_2) && (uVar1 = param_2, param_3 < param_2)) {
        uVar1 = param_3;
      }
    }
    return (float)(uVar1 - param_3) / (float)(param_4 - param_3);
  }
  return 0.0;
}




/* linear_ratio_long @ 0x180141ff0 */

float linear_ratio_long(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      lVar1 = param_3;
      if ((param_3 <= param_2) && (lVar1 = param_2, param_4 < param_2)) {
        lVar1 = param_4;
      }
    }
    else {
      lVar1 = param_4;
      if ((param_4 <= param_2) && (lVar1 = param_2, param_3 < param_2)) {
        lVar1 = param_3;
      }
    }
    return (float)((double)(lVar1 - param_3) / (double)(param_4 - param_3));
  }
  return 0.0;
}




/* linear_ratio_ulong @ 0x180142040 */

float linear_ratio_ulong(undefined8 param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  
  if (param_3 != param_4) {
    if (param_3 < param_4) {
      uVar1 = param_3;
      if ((param_3 <= param_2) && (uVar1 = param_2, param_4 < param_2)) {
        uVar1 = param_4;
      }
    }
    else {
      uVar1 = param_4;
      if ((param_4 <= param_2) && (uVar1 = param_2, param_3 < param_2)) {
        uVar1 = param_3;
      }
    }
    dVar2 = (double)(longlong)(uVar1 - param_3);
    if ((longlong)(uVar1 - param_3) < 0) {
      dVar2 = dVar2 + DAT_180b27448;
    }
    dVar3 = (double)(longlong)(param_4 - param_3);
    if ((longlong)(param_4 - param_3) < 0) {
      dVar3 = dVar3 + DAT_180b27448;
    }
    return (float)(dVar2 / dVar3);
  }
  return 0.0;
}




/* linear_ratio_float @ 0x1801420b0 */

float linear_ratio_float(undefined8 param_1,float param_2,float param_3,float param_4)

{
  if (param_3 == param_4) {
    return 0.0;
  }
  if (param_3 < param_4) {
    if (param_2 < param_3) {
      return (param_3 - param_3) / (param_4 - param_3);
    }
    if (param_4 <= param_2) {
      param_2 = param_4;
    }
    return (param_2 - param_3) / (param_4 - param_3);
  }
  if (param_2 < param_4) {
    return (param_4 - param_3) / (param_4 - param_3);
  }
  if (param_3 <= param_2) {
    param_2 = param_3;
  }
  return (param_2 - param_3) / (param_4 - param_3);
}




/* linear_ratio_double @ 0x180142120 */

float linear_ratio_double(undefined8 param_1,double param_2,double param_3,double param_4)

{
  if (param_3 == param_4) {
    return 0.0;
  }
  if (param_3 < param_4) {
    if (param_2 < param_3) {
      return (float)((param_3 - param_3) / (param_4 - param_3));
    }
    if (param_4 <= param_2) {
      param_2 = param_4;
    }
    return (float)((param_2 - param_3) / (param_4 - param_3));
  }
  if (param_2 < param_4) {
    return (float)((param_4 - param_3) / (param_4 - param_3));
  }
  if (param_3 <= param_2) {
    param_2 = param_3;
  }
  return (float)((param_2 - param_3) / (param_4 - param_3));
}




/* imgui_widget_state_init @ 0x1801421a0 */

undefined8 * imgui_widget_state_init(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[7] = param_2;
  param_1[8] = 0;
  FUN_1802d32e0();
  return param_1;
}




/* imgui_widget_state_destroy @ 0x180142220 */

void imgui_widget_state_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_1802d33f0();
  lVar1 = *(longlong *)(param_1 + 0xa0);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x88);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x78);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x68);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38);
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38);
  }
  return;
}




/* vec2_add @ 0x180142360 */

float * vec2_add(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar1 + fVar2;
  return param_1;
}




/* vec2_min @ 0x180142390 */

float * vec2_min(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_3 <= *param_2) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_3[1] <= param_2[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  return param_1;
}




/* vec2_max @ 0x1801423c0 */

float * vec2_max(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_2 <= *param_3) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_2[1] <= param_3[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  return param_1;
}




/* vec2_clamp @ 0x1801423f0 */

float * vec2_clamp(float *param_1,float *param_2,float *param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_18;
  float fStack_14;
  
  fVar1 = param_2[1];
  fVar3 = param_3[1];
  if ((param_3[1] <= fVar1) &&
     (fStack_14 = (float)((ulonglong)param_4 >> 0x20), fVar3 = fVar1, fStack_14 <= fVar1)) {
    fVar3 = fStack_14;
  }
  fVar1 = *param_2;
  fVar2 = *param_3;
  if ((*param_3 <= fVar1) && (local_18 = (float)param_4, fVar2 = fVar1, local_18 <= fVar1)) {
    fVar2 = local_18;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  return param_1;
}




/* vec2_lerp @ 0x180142440 */

float * vec2_lerp(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_4[1];
  fVar4 = param_2[1];
  *param_1 = (*param_3 - *param_2) * *param_4 + *param_2;
  param_1[1] = (fVar1 - fVar2) * fVar3 + fVar4;
  return param_1;
}




/* rect_intersect @ 0x180142480 */

void rect_intersect(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_1[1];
  fVar2 = param_2[1];
  if ((param_2[1] <= fVar3) && (fVar2 = fVar3, param_2[3] <= fVar3)) {
    fVar2 = param_2[3];
  }
  fVar3 = *param_1;
  fVar1 = *param_2;
  if ((*param_2 <= fVar3) && (fVar1 = fVar3, param_2[2] <= fVar3)) {
    fVar1 = param_2[2];
  }
  *(ulonglong *)param_1 = CONCAT44(fVar2,fVar1);
  fVar3 = param_1[3];
  fVar2 = param_2[1];
  if ((param_2[1] <= fVar3) && (fVar2 = fVar3, param_2[3] <= fVar3)) {
    fVar2 = param_2[3];
  }
  fVar3 = param_1[2];
  if (fVar3 < *param_2) {
    param_1[2] = *param_2;
    param_1[3] = fVar2;
    return;
  }
  if (param_2[2] <= fVar3) {
    fVar3 = param_2[2];
  }
  param_1[3] = fVar2;
  param_1[2] = fVar3;
  return;
}




/* imgui_struct_init @ 0x180142500 */

undefined8 * imgui_struct_init(undefined8 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined2 *)((longlong)param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined8 *)((longlong)param_1 + 0xac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x17,0x10,2,vector_init,vector_element_dtor);
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xffff;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1b) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0x7f7fffff;
  return param_1;
}




/* rect_from_pos_size @ 0x180142620 */

float * rect_from_pos_size(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0xc);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x10);
  *param_2 = fVar2;
  param_2[1] = fVar1;
  param_2[3] = fVar1 + fVar3;
  param_2[2] = fVar2 + fVar4;
  return param_2;
}




/* array2_destructor @ 0x180142660 */

void array2_destructor(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x10,2,vector_element_dtor);
  return;
}




/* imgui_struct_init_small @ 0x180142690 */

void imgui_struct_init_small(undefined4 *param_1)

{
  undefined4 local_18;
  
  local_18 = CONCAT31(local_18._1_3_,1);
  *(undefined8 *)(param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 3) = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = local_18;
  return;
}




/* imgui_context_init @ 0x1801426d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * imgui_context_init(undefined4 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 *local_res10;
  undefined8 *local_res18;
  undefined8 **local_res20;
  undefined1 *puVar7;
  
  local_res10 = param_2;
  imgui_get_ini_filename(param_1 + 2);
  local_res10 = (undefined8 *)(param_1 + 0x550);
  puVar3 = (undefined1 *)0x0;
  *(undefined8 *)(param_1 + 0x580) = 0;
  *(undefined8 *)(param_1 + 0x582) = 0;
  *(undefined8 *)(param_1 + 0x586) = 0;
  *(undefined8 *)(param_1 + 0x588) = 0;
  memset(local_res10,0,0xe8);
  imgui_style_init(param_1 + 0x58a);
  *(undefined8 *)(param_1 + 0x680) = 0;
  *(undefined8 *)(param_1 + 0x688) = 0;
  *(undefined8 *)(param_1 + 0x686) = 0;
  puVar8 = param_1 + 0x68a;
  lVar4 = 0xc;
  puVar6 = puVar8;
  do {
    pointer_init_null(puVar6);
    puVar6 = puVar6 + 2;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined8 *)(param_1 + 0x682) = 0;
  *(undefined8 *)(param_1 + 0x684) = 0;
  uVar9 = _UNK_180b285e8;
  *(undefined8 *)(param_1 + 0x686) = _DAT_180b285e0;
  *(undefined8 *)(param_1 + 0x688) = uVar9;
  fVar1 = DAT_180b26c74;
  puVar7 = puVar3;
  do {
    uVar9 = FUN_1809dd4e0((float)(int)puVar7 * fVar1);
    *puVar8 = (int)((ulonglong)uVar9 >> 0x20);
    puVar8[1] = (int)uVar9;
    uVar5 = (int)puVar7 + 1;
    puVar7 = (undefined1 *)(ulonglong)uVar5;
    puVar8 = puVar8 + 2;
  } while ((int)uVar5 < 0xc);
  *(undefined8 *)(param_1 + 0x6a8) = 0;
  *(undefined8 *)(param_1 + 0x6aa) = 0;
  *(undefined8 *)(param_1 + 0x6ac) = 0;
  *(undefined8 *)(param_1 + 0x6ae) = 0;
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  *(undefined8 *)(param_1 + 0x6b2) = 0;
  *(undefined8 *)(param_1 + 0x6b4) = 0;
  *(undefined8 *)(param_1 + 0x6b6) = 0;
  *(undefined8 *)(param_1 + 0x6b8) = 0;
  *(undefined8 *)(param_1 + 0x6ba) = 0;
  *(undefined8 *)(param_1 + 0x6d2) = 0;
  *(undefined8 *)(param_1 + 0x6db) = 0;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x6e2) = 0;
  *(undefined8 *)(param_1 + 0x6e4) = 0;
  *(undefined8 *)(param_1 + 0x6e6) = 0;
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x6ea) = 0;
  *(undefined8 *)(param_1 + 0x6ec) = 0;
  *(undefined8 *)(param_1 + 0x6ee) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  *(undefined8 *)(param_1 + 0x6f2) = 0;
  param_1[0x707] = 0x7f7fffff;
  param_1[0x708] = 0xff7fffff;
  param_1[0x709] = 0xff7fffff;
  *(undefined8 *)(param_1 + 0x711) = 0;
  *(undefined8 *)(param_1 + 0x713) = 0;
  *(undefined1 *)(param_1 + 0x715) = 1;
  *(undefined8 *)(param_1 + 0x6fb) = 0;
  *(undefined8 *)(param_1 + 0x6f9) = 0;
  *(undefined8 *)(param_1 + 0x6f7) = 0;
  *(undefined8 *)(param_1 + 0x6f5) = 0;
  param_1[0x6f4] = 0;
  *(undefined8 *)(param_1 + 0x701) = 0;
  *(undefined8 *)(param_1 + 0x6ff) = 0;
  *(undefined8 *)(param_1 + 0x6fd) = 0;
  *(undefined8 *)(param_1 + 0x703) = 0;
  *(undefined2 *)(param_1 + 0x705) = 0;
  uVar2 = _UNK_180b28b58;
  uVar9 = _DAT_180b28b50;
  *(undefined8 *)(param_1 + 0x706) = _DAT_180b28b50;
  *(undefined8 *)(param_1 + 0x708) = uVar2;
  *(undefined8 *)(param_1 + 0x70a) = 0;
  *(undefined8 *)(param_1 + 0x70c) = 0;
  *(undefined8 *)(param_1 + 0x70e) = 0x7f7fffff;
  param_1[0x710] = 0;
  *(undefined8 *)(param_1 + 0x716) = 0;
  *(undefined8 *)(param_1 + 0x71a) = 0;
  *(undefined8 *)(param_1 + 0x71c) = 0;
  param_1[0x731] = 0x7f7fffff;
  param_1[0x732] = 0x7f7fffff;
  param_1[0x733] = 0xff7fffff;
  param_1[0x734] = 0xff7fffff;
  param_1[0x744] = 0x7f7fffff;
  param_1[0x745] = 0x7f7fffff;
  param_1[0x746] = 0xff7fffff;
  param_1[0x747] = 0xff7fffff;
  param_1[0x756] = 0x7f7fffff;
  param_1[0x757] = 0xff7fffff;
  param_1[0x758] = 0xff7fffff;
  param_1[0x74e] = 0;
  *(undefined8 *)(param_1 + 0x750) = 0;
  param_1[0x754] = 0x7f7fffff;
  param_1[0x753] = 0x7f7fffff;
  param_1[0x752] = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0x755) = uVar9;
  *(undefined8 *)(param_1 + 0x757) = uVar2;
  param_1[0x762] = 0x7f7fffff;
  param_1[0x763] = 0xff7fffff;
  param_1[0x764] = 0xff7fffff;
  param_1[0x75a] = 0;
  *(undefined8 *)(param_1 + 0x75c) = 0;
  param_1[0x760] = 0x7f7fffff;
  param_1[0x75f] = 0x7f7fffff;
  param_1[0x75e] = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0x761) = uVar9;
  *(undefined8 *)(param_1 + 0x763) = uVar2;
  param_1[0x76e] = 0x7f7fffff;
  param_1[0x76f] = 0xff7fffff;
  param_1[0x770] = 0xff7fffff;
  param_1[0x766] = 0;
  *(undefined8 *)(param_1 + 0x768) = 0;
  param_1[0x76c] = 0x7f7fffff;
  param_1[0x76b] = 0x7f7fffff;
  param_1[0x76a] = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0x76d) = uVar9;
  *(undefined8 *)(param_1 + 0x76f) = uVar2;
  *(undefined8 *)(param_1 + 0x77b) = 0;
  *(undefined8 *)(param_1 + 0x778) = 0;
  param_1[0x77a] = 0;
  *(undefined8 *)(param_1 + 0x77e) = 0;
  *(undefined8 *)(param_1 + 0x780) = 0;
  *(undefined8 *)(param_1 + 0x782) = 0;
  *(undefined8 *)(param_1 + 0x784) = 0;
  *(undefined2 *)(param_1 + 0x786) = 0;
  param_1[0x77d] = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x1e1a) = 0;
  param_1[0x788] = 0x7f7fffff;
  param_1[0x789] = 0x7f7fffff;
  param_1[0x78a] = 0xff7fffff;
  param_1[0x78b] = 0xff7fffff;
  *(undefined8 *)(param_1 + 0x792) = 0;
  *(undefined8 *)(param_1 + 0x794) = 0;
  *(undefined8 *)(param_1 + 0x798) = 0;
  *(undefined8 *)(param_1 + 0x79a) = 0;
  local_res18 = (undefined8 *)(param_1 + 0x79c);
  *local_res18 = 0;
  *(undefined8 *)(param_1 + 0x79e) = 0;
  param_1[0x7a0] = 0;
  *(undefined8 *)(param_1 + 0x7a2) = 0;
  *(undefined8 *)(param_1 + 0x7a4) = 0;
  *(undefined8 *)(param_1 + 0x7a6) = 0;
  *(undefined8 *)(param_1 + 0x7a8) = 0;
  local_res10 = (undefined8 *)(param_1 + 0x7aa);
  *(undefined8 *)(param_1 + 0x7ac) = 0;
  *(undefined8 *)(param_1 + 0x7ae) = 0;
  *(undefined8 *)(param_1 + 0x7b0) = 0;
  *(undefined8 *)(param_1 + 0x7b2) = 0;
  *(undefined8 *)(param_1 + 0x7b4) = 0;
  *(undefined8 *)(param_1 + 0x7b6) = 0;
  memset(local_res10,0,0xe88);
  FUN_1802d8800(param_1 + 0xb4c);
  *(undefined8 *)(param_1 + 0xb6c) = 0;
  *(undefined8 *)(param_1 + 0xb6a) = 0;
  *(undefined8 *)(param_1 + 0xb71) = 0;
  *(undefined8 *)(param_1 + 0xb74) = 0;
  *(undefined8 *)(param_1 + 0xb76) = 0;
  *(undefined8 *)(param_1 + 0xb78) = 0;
  *(undefined8 *)(param_1 + 0xb7a) = 0;
  *(undefined8 *)(param_1 + 0xb82) = 0;
  *(undefined8 *)(param_1 + 0xb84) = 0;
  *(undefined8 *)(param_1 + 0xb86) = 0;
  *(undefined8 *)(param_1 + 0xb88) = 0;
  *(undefined8 *)(param_1 + 0xb8a) = 0;
  *(undefined8 *)(param_1 + 0xb8c) = 0;
  local_res10 = (undefined8 *)(param_1 + 0xb92);
  *local_res10 = 0;
  *(undefined8 *)(param_1 + 0xb94) = 0;
  *param_1 = 0x1000000;
  param_1[0x67a] = 0;
  *(undefined8 *)(param_1 + 0x67c) = 0;
  *(undefined8 *)(param_1 + 0x67e) = 0;
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_res18 = (undefined8 *)mem_alloc(0x78);
  local_res20 = &local_res10;
  if (local_res18 != (undefined8 *)0x0) {
    *(undefined8 *)((longlong)local_res18 + 0x30) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x38) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x40) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x48) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x50) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x58) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x60) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x68) = 0;
    *(undefined1 *)local_res18 = 0;
    *(undefined4 *)((longlong)local_res18 + 4) = 0;
    *(undefined8 *)((longlong)local_res18 + 8) = 0;
    *(undefined4 *)((longlong)local_res18 + 0x10) = 0;
    *(undefined4 *)((longlong)local_res18 + 0x14) = 1;
    *(undefined8 *)((longlong)local_res18 + 0x18) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x20) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x28) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x30) = 0;
    *(undefined8 *)((longlong)local_res18 + 0x38) = 0;
    *(undefined4 *)((longlong)local_res18 + 0x70) = 0xffffffff;
    puVar3 = (undefined1 *)local_res18;
  }
  *(undefined1 **)(param_1 + 0x28) = puVar3;
  *(undefined8 *)(param_1 + 0x6a2) = 0;
  param_1[0x6a4] = 0;
  *(undefined8 *)(param_1 + 0x6a6) = 0xffffffffffffffff;
  param_1[0x6a5] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x6bc) = 0;
  *(undefined8 *)(param_1 + 0x6be) = 0;
  *(undefined8 *)(param_1 + 0x6c0) = 0;
  *(undefined8 *)(param_1 + 0x6c2) = 0;
  *(undefined8 *)(param_1 + 0x6c4) = 0;
  param_1[0x6c6] = 0;
  *(undefined1 *)(param_1 + 0x6c7) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x6ca) = 0;
  *(undefined8 *)(param_1 + 0x6cc) = 0;
  *(undefined8 *)(param_1 + 0x6ce) = 0;
  *(undefined1 *)(param_1 + 0x6d0) = 0;
  param_1[0x6d1] = 0;
  param_1[0x6d2] = 0xbf800000;
  param_1[0x6d3] = 0xbf800000;
  *(undefined8 *)(param_1 + 0x6d6) = 0;
  *(undefined8 *)(param_1 + 0x6d4) = 0;
  *(undefined8 *)(param_1 + 0x6d8) = 0;
  *(undefined8 *)(param_1 + 0x6da) = 0;
  param_1[0x6dc] = 0;
  *(undefined8 *)(param_1 + 0x6de) = 0;
  *(undefined1 *)(param_1 + 0x718) = 0;
  param_1[0x719] = 0;
  *(undefined8 *)(param_1 + 0x71e) = 0;
  *(undefined8 *)(param_1 + 0x722) = 0;
  *(undefined8 *)(param_1 + 0x720) = 0;
  param_1[0x724] = 0;
  *(undefined8 *)(param_1 + 0x726) = 0;
  *(undefined8 *)(param_1 + 0x72b) = 0;
  *(undefined8 *)(param_1 + 0x729) = 0;
  param_1[0x728] = 0;
  *(undefined8 *)(param_1 + 0x72e) = 0;
  param_1[0x72d] = 0;
  param_1[0x730] = 0;
  uVar9 = _UNK_180b28b58;
  *(undefined8 *)(param_1 + 0x731) = _DAT_180b28b50;
  *(undefined8 *)(param_1 + 0x733) = uVar9;
  param_1[0x735] = 0;
  *(undefined8 *)(param_1 + 0x73a) = 0;
  *(undefined8 *)(param_1 + 0x738) = 0;
  *(undefined8 *)(param_1 + 0x736) = 0;
  *(undefined8 *)(param_1 + 0x73c) = 0;
  *(undefined1 *)(param_1 + 0x73e) = 0;
  param_1[0x73f] = 0;
  param_1[0x740] = 0x7fffffff;
  param_1[0x741] = 0x10000;
  *(undefined2 *)(param_1 + 0x742) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d0a) = 0;
  param_1[0x743] = 0;
  *(undefined2 *)(param_1 + 0x748) = 0;
  *(undefined8 *)(param_1 + 0x749) = 0;
  *(undefined8 *)(param_1 + 0x74c) = 0xffffffffffffffff;
  param_1[0x74b] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x772) = 0;
  *(undefined2 *)(param_1 + 0x774) = 0;
  param_1[0x775] = 0;
  *(undefined8 *)(param_1 + 0x776) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x78c) = 0;
  *(undefined8 *)(param_1 + 0x78e) = 0;
  param_1[0x790] = 0;
  param_1[0x791] = 0xffffffff;
  *(undefined8 *)(param_1 + 0x796) = 0;
  param_1[0xb68] = 0;
  param_1[0xb69] = 0x2900000;
  *(undefined1 *)(param_1 + 0xb6e) = 0;
  param_1[0xb6f] = 0;
  *(undefined8 *)(param_1 + 0xb70) = 0x3c23d70a;
  *(undefined8 *)(param_1 + 0xb72) = 0;
  param_1[0xb7a] = 0x7f7fffff;
  param_1[0xb7b] = 0x7f7fffff;
  param_1[0xb78] = 0x7f7fffff;
  param_1[0xb79] = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0xb7c) = 0;
  *(undefined8 *)(param_1 + 0xb7e) = 0;
  *(undefined1 *)(param_1 + 0xb80) = 0;
  param_1[0xb81] = 0;
  *(undefined1 *)(param_1 + 0xb8e) = 0;
  *(undefined8 *)(param_1 + 0xb90) = 0;
  param_1[0xb96] = 0;
  param_1[0xb97] = 2;
  memset(param_1 + 0xb98,0,0x1e0);
  *(undefined8 *)(param_1 + 0xc10) = 0;
  *(undefined8 *)(param_1 + 0xc13) = 0xffffffffffffffff;
  param_1[0xc12] = 0xffffffff;
  memset(param_1 + 0xc15,0,0xc01);
  return param_1;
}




/* dtor_free_member_1530 @ 0x180142f80 */

void dtor_free_member_1530(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x1530);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}




/* dtor_free_members_e0_c8 @ 0x180142fd0 */

void dtor_free_members_e0_c8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0xe0);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* dtor_free_member_8 @ 0x180143050 */

void dtor_free_member_8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}




/* dtor_free_members_30_20_10 @ 0x180143090 */

void dtor_free_members_30_20_10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* FUN_180143130 @ 0x180143130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180143130(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 10) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0xb) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xc) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 100) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0xd) = 0xff7fffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)((longlong)param_1 + 0x104) = 0;
  param_1[0x21] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  param_1[4] = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0xbf800000;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0;
  uVar2 = _UNK_180b28b58;
  uVar1 = _DAT_180b28b50;
  *(undefined8 *)((longlong)param_1 + 0x5c) = _DAT_180b28b50;
  *(undefined8 *)((longlong)param_1 + 100) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x54) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0xe) = 1;
  *(undefined2 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7e) = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 1;
  *(undefined4 *)(param_1 + 0x14) = 1;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0xbf800000;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)((longlong)param_1 + 0x10c) = 0;
  param_1[0x22] = 0;
  return param_1;
}




/* imgui_window_calc_rect @ 0x1801432a0 */

undefined8 * imgui_window_calc_rect(longlong param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    fVar4 = *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
            *(float *)(param_1 + 0x2dc) +
            *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
  }
  else {
    fVar4 = 0.0;
  }
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x40);
  fVar3 = *(float *)(param_1 + 0x44);
  *param_2 = *(undefined8 *)(param_1 + 0x40);
  *(float *)(param_2 + 1) = fVar1 + fVar2;
  *(float *)((longlong)param_2 + 0xc) = fVar4 + fVar3;
  return param_2;
}




/* mem_alloc @ 0x180143300 */

void mem_alloc(undefined8 param_1)

{
  crash_write_memory_dump_core(DAT_180d9d9a8,param_1,3);
  return;
}




/* imgui_style_init @ 0x180143320 */

undefined4 * imgui_style_init(undefined4 *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 0x28;
  *(undefined8 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 0xd) = 0;
  lVar1 = 0x32;
  *(undefined8 *)(param_1 + 0x11) = 0;
  *(undefined8 *)(param_1 + 0x13) = 0;
  *(undefined8 *)(param_1 + 0x15) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x23) = 0;
  do {
    init_pair_zero(puVar2);
    puVar2 = puVar2 + 4;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *param_1 = 0x3f800000;
  param_1[1] = 0x41000000;
  param_1[2] = 0x41000000;
  param_1[3] = 0x40e00000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x42000000;
  *(undefined8 *)(param_1 + 6) = 0x42000000;
  *(undefined8 *)(param_1 + 8) = 0x3f000000;
  *(undefined8 *)(param_1 + 10) = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x40800000;
  *(undefined8 *)(param_1 + 0xe) = 0x40400000;
  param_1[0x10] = 0;
  param_1[0x11] = 0x41000000;
  param_1[0x12] = 0x40800000;
  param_1[0x13] = 0x40800000;
  *(undefined8 *)(param_1 + 0x14) = 0x40800000;
  param_1[0x16] = 0;
  param_1[0x17] = 0x41a80000;
  param_1[0x18] = 0x40c00000;
  param_1[0x19] = 0x41800000;
  param_1[0x1a] = 0x41100000;
  *(undefined8 *)(param_1 + 0x1b) = 0x41200000;
  *(undefined8 *)(param_1 + 0x1d) = 0x40800000;
  param_1[0x1f] = 0x3f000000;
  param_1[0x20] = 0x3f000000;
  param_1[0x21] = 0x41980000;
  param_1[0x22] = 0x41980000;
  param_1[0x23] = 0x40400000;
  param_1[0x24] = 0x40400000;
  param_1[0x25] = 0x3f800000;
  *(undefined2 *)(param_1 + 0x26) = 0x101;
  param_1[0x27] = 0x3fa00000;
  FUN_1802d2db0(param_1);
  return param_1;
}




/* imgui_style_scale @ 0x1801434a0 */

void imgui_style_scale(longlong param_1,float param_2)

{
  *(float *)(param_1 + 8) = (float)(int)(param_2 * *(float *)(param_1 + 8));
  *(float *)(param_1 + 4) = (float)(int)(param_2 * *(float *)(param_1 + 4));
  *(float *)(param_1 + 0xc) = (float)(int)(param_2 * *(float *)(param_1 + 0xc));
  *(float *)(param_1 + 0x18) = (float)(int)(param_2 * *(float *)(param_1 + 0x18));
  *(float *)(param_1 + 0x14) = (float)(int)(param_2 * *(float *)(param_1 + 0x14));
  *(float *)(param_1 + 0x24) = (float)(int)(param_2 * *(float *)(param_1 + 0x24));
  *(float *)(param_1 + 0x2c) = (float)(int)(param_2 * *(float *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x38) = (float)(int)(param_2 * *(float *)(param_1 + 0x38));
  *(float *)(param_1 + 0x34) = (float)(int)(param_2 * *(float *)(param_1 + 0x34));
  *(float *)(param_1 + 0x3c) = (float)(int)(param_2 * *(float *)(param_1 + 0x3c));
  *(float *)(param_1 + 0x74) = (float)(int)(param_2 * *(float *)(param_1 + 0x74));
  *(float *)(param_1 + 0x44) = (float)(int)(param_2 * *(float *)(param_1 + 0x44));
  *(float *)(param_1 + 0x48) = (float)(int)(param_2 * *(float *)(param_1 + 0x48));
  *(float *)(param_1 + 0x4c) = (float)(int)(param_2 * *(float *)(param_1 + 0x4c));
  *(float *)(param_1 + 0x50) = (float)(int)(param_2 * *(float *)(param_1 + 0x50));
  *(float *)(param_1 + 0x58) = (float)(int)(param_2 * *(float *)(param_1 + 0x58));
  *(float *)(param_1 + 0x54) = (float)(int)(param_2 * *(float *)(param_1 + 0x54));
  *(float *)(param_1 + 0x5c) = (float)(int)(param_2 * *(float *)(param_1 + 0x5c));
  *(float *)(param_1 + 0x60) = (float)(int)(param_2 * *(float *)(param_1 + 0x60));
  *(float *)(param_1 + 100) = (float)(int)(param_2 * *(float *)(param_1 + 100));
  *(float *)(param_1 + 0x68) = (float)(int)(param_2 * *(float *)(param_1 + 0x68));
  *(float *)(param_1 + 0x6c) = (float)(int)(param_2 * *(float *)(param_1 + 0x6c));
  *(float *)(param_1 + 0x70) = (float)(int)(param_2 * *(float *)(param_1 + 0x70));
  *(float *)(param_1 + 0x84) = (float)(int)(param_2 * *(float *)(param_1 + 0x84));
  *(float *)(param_1 + 0x88) = (float)(int)(param_2 * *(float *)(param_1 + 0x88));
  *(float *)(param_1 + 0x8c) = (float)(int)(param_2 * *(float *)(param_1 + 0x8c));
  *(float *)(param_1 + 0x90) = (float)(int)(param_2 * *(float *)(param_1 + 0x90));
  *(float *)(param_1 + 0x94) = (float)(int)(param_2 * *(float *)(param_1 + 0x94));
  return;
}




/* imgui_get_ini_filename @ 0x180143760 */

undefined8 * imgui_get_ini_filename(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  param_1[1] = 0;
  param_1[0x16] = 0;
  param_1[0x22] = 0;
  *(undefined8 *)((longlong)param_1 + 0x3a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3ac) = 0;
  lVar4 = (longlong)param_1 + 0x3b4;
  lVar3 = 5;
  lVar2 = 5;
  do {
    pointer_init_null(lVar4);
    lVar4 = lVar4 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar4 = (longlong)param_1 + 0x444;
  do {
    pointer_init_null(lVar4);
    lVar4 = lVar4 + 8;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  param_1[0x2a5] = 0;
  param_1[0x2a6] = 0;
  memset(param_1,0,0x1538);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xbf800000;
  *(undefined4 *)(param_1 + 2) = 0x3c888889;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0x40a00000;
  param_1[3] = "imgui.ini";
  param_1[4] = "imgui_log.txt";
  *(undefined4 *)(param_1 + 5) = 0x3e99999a;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x40c00000;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 100) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11) = 0x3e800000;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x3d4ccccd;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  param_1[0x15] = 0;
  *(undefined1 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0x10000;
  *(undefined4 *)(param_1 + 0x18) = 0x1010000;
  *(undefined1 *)((longlong)param_1 + 0xc4) = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = imgui_clipboard_get_text;
  param_1[0x1f] = imgui_clipboard_set_text;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x3ac) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x76) = 0xff7fffff;
  *(undefined4 *)(param_1 + 6) = 0x40c00000;
  *(undefined4 *)(param_1 + 0x86) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x41c) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x434) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x84) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x87) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x424) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x43c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x85) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x42c) = 0xbf800000;
  puVar1 = param_1 + 0x90;
  lVar4 = 0x200;
  do {
    *(undefined4 *)(puVar1 + 0x100) = 0xbf800000;
    *(undefined4 *)puVar1 = 0xbf800000;
    puVar1 = (undefined8 *)((longlong)puVar1 + 4);
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(param_1 + 0x290) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1484) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x291) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x148c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x292) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1494) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x293) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x149c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x294) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14a4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x295) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14ac) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x296) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14b4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x297) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14bc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x298) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14c4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x299) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14cc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x29a) = 0xbf800000;
  return param_1;
}




/* str_dup @ 0x180143b10 */

void * str_dup(void *param_1)

{
  longlong lVar1;
  longlong lVar2;
  void *_Dst;
  
  lVar1 = -1;
  do {
    lVar2 = lVar1;
    lVar1 = lVar2 + 1;
  } while (*(char *)((longlong)param_1 + lVar2 + 1) != '\0');
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  _Dst = (void *)mem_alloc(lVar2 + 2U,DAT_180d95e38);
  memcpy(_Dst,param_1,lVar2 + 2U);
  return _Dst;
}




/* str_assign @ 0x180143b90 */

void * str_assign(void *param_1,ulonglong *param_2,void *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong _Size;
  
  if (param_2 == (ulonglong *)0x0) {
    lVar3 = -1;
    do {
      lVar1 = lVar3;
      lVar3 = lVar1 + 1;
    } while (*(char *)((longlong)param_1 + lVar3) != '\0');
    uVar2 = lVar1 + 2;
    lVar3 = -1;
  }
  else {
    uVar2 = *param_2;
    lVar3 = -1;
  }
  do {
    lVar1 = lVar3;
    lVar3 = lVar1 + 1;
  } while (*(char *)(lVar3 + (longlong)param_3) != '\0');
  _Size = lVar1 + 2;
  if (uVar2 < _Size) {
    if ((param_1 != (void *)0x0) && (DAT_180d95e30 != 0)) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(param_1,DAT_180d95e38);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    param_1 = (void *)mem_alloc(_Size,DAT_180d95e38);
    if (param_2 != (ulonglong *)0x0) {
      *param_2 = _Size;
    }
  }
  memcpy(param_1,param_3,_Size);
  return param_1;
}




/* str_format_v @ 0x180143c60 */

int str_format_v(char *param_1,size_t param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res20;
  
  local_res20 = param_4;
  iVar1 = vsnprintf(param_1,param_2,param_3,(va_list)&local_res20);
  if (param_1 != (char *)0x0) {
    if ((iVar1 == -1) || ((int)param_2 <= iVar1)) {
      iVar1 = (int)param_2 + -1;
    }
    param_1[iVar1] = '\0';
  }
  return iVar1;
}




/* imgui_hash_str @ 0x180143cb0 */

uint imgui_hash_str(byte *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  param_3 = ~param_3;
  uVar2 = param_3;
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      if (((*param_1 == 0x23) && (param_1[1] == 0x23)) && (param_1[2] == 0x23)) {
        uVar2 = param_3;
      }
      uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ (ulonglong)*param_1) * 4) ^
              uVar2 >> 8;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
    return ~uVar2;
  }
  bVar1 = *param_1;
  while (bVar1 != 0) {
    pbVar3 = param_1 + 1;
    if (((bVar1 == 0x23) && (*pbVar3 == 0x23)) && (param_1[2] == 0x23)) {
      uVar2 = param_3;
    }
    uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ (ulonglong)bVar1) * 4) ^
            uVar2 >> 8;
    param_1 = pbVar3;
    bVar1 = *pbVar3;
  }
  return ~uVar2;
}




/* file_open_utf8 @ 0x180143d60 */

FILE * file_open_utf8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  wchar_t *_Filename;
  FILE *pFVar3;
  int iVar4;
  
  iVar1 = utf8_count_chars(param_1,0);
  iVar1 = iVar1 + 1;
  iVar2 = utf8_count_chars(param_2,0);
  iVar4 = iVar2 + 1 + iVar1;
  _Filename = (wchar_t *)0x0;
  if (0 < iVar4) {
    if (iVar4 < 8) {
      iVar4 = 8;
    }
    _Filename = (wchar_t *)0x0;
    if (0 < iVar4) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Filename = (wchar_t *)mem_alloc((longlong)iVar4 * 2,DAT_180d95e38);
    }
  }
  utf8_to_utf16(_Filename,iVar1,param_1,param_4,0);
  utf8_to_utf16(_Filename + iVar1,iVar2 + 1,param_2,param_4,0);
  pFVar3 = _wfopen(_Filename,_Filename + iVar1);
  if (_Filename != (wchar_t *)0x0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(_Filename,DAT_180d95e38);
  }
  return pFVar3;
}




/* file_read_all @ 0x180143e80 */

void * file_read_all(undefined8 param_1,undefined8 param_2,size_t *param_3)

{
  int iVar1;
  long lVar2;
  FILE *_File;
  void *_DstBuf;
  size_t sVar3;
  size_t _Count;
  
  if (param_3 != (size_t *)0x0) {
    *param_3 = 0;
  }
  _File = (FILE *)file_open_utf8(param_1,&DAT_180ae4190);
  if (_File == (FILE *)0x0) {
    return (void *)0x0;
  }
  iVar1 = fseek(_File,0,2);
  if (iVar1 == 0) {
    lVar2 = ftell(_File);
    _Count = (size_t)lVar2;
    if ((lVar2 != -1) && (iVar1 = fseek(_File,0,0), iVar1 == 0)) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _DstBuf = (void *)mem_alloc(_Count,DAT_180d95e38);
      if (_DstBuf != (void *)0x0) {
        sVar3 = fread(_DstBuf,1,_Count,_File);
        if (sVar3 != _Count) {
          fclose(_File);
          if (DAT_180d95e30 != 0) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(_DstBuf,DAT_180d95e38);
          return (void *)0x0;
        }
        fclose(_File);
        if (param_3 != (size_t *)0x0) {
          *param_3 = _Count;
          return _DstBuf;
        }
        return _DstBuf;
      }
    }
  }
  fclose(_File);
  return (void *)0x0;
}




/* utf8_decode_char @ 0x180143fb0 */

undefined8 utf8_decode_char(uint *param_1,byte *param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_2;
  if (-1 < (char)bVar1) {
    *param_1 = (uint)bVar1;
    return 1;
  }
  if ((bVar1 & 0xe0) == 0xc0) {
    *param_1 = 0xfffd;
    if ((param_3 != 0) && (param_3 - (longlong)param_2 < 2)) {
      return 1;
    }
    if ((0xc1 < bVar1) && ((param_2[1] & 0xc0) == 0x80)) {
      *param_1 = (bVar1 & 0x1f) * 0x40 + (param_2[1] & 0x3f);
    }
    return 2;
  }
  if ((bVar1 & 0xf0) == 0xe0) {
    *param_1 = 0xfffd;
    if ((param_3 != 0) && (param_3 - (longlong)param_2 < 3)) {
      return 1;
    }
    if (bVar1 == 0xe0) {
      if (0x1f < (byte)(param_2[1] + 0x60)) {
        return 3;
      }
    }
    else if ((bVar1 == 0xed) && (0x9f < param_2[1])) {
      return 3;
    }
    if (((param_2[1] & 0xc0) == 0x80) && ((param_2[2] & 0xc0) == 0x80)) {
      *param_1 = (bVar1 & 0xf) * 0x1000 + (param_2[1] & 0x3f) * 0x40 + (param_2[2] & 0x3f);
    }
    return 3;
  }
  if ((bVar1 & 0xf8) != 0xf0) {
    *param_1 = 0x3f;
    return 1;
  }
  *param_1 = 0xfffd;
  if ((param_3 != 0) && (param_3 - (longlong)param_2 < 4)) {
    return 1;
  }
  if (bVar1 < 0xf5) {
    if (bVar1 == 0xf0) {
      if (0x2f < (byte)(param_2[1] + 0x70)) {
        return 4;
      }
    }
    else if ((bVar1 == 0xf4) && (0x8f < param_2[1])) {
      return 4;
    }
    if (((((param_2[1] & 0xc0) == 0x80) && ((param_2[2] & 0xc0) == 0x80)) &&
        ((param_2[3] & 0xc0) == 0x80)) &&
       (uVar2 = (bVar1 & 7) * 0x40000 + (param_2[2] & 0x3f) * 0x40 + (param_2[1] & 0x3f) * 0x1000 +
                (param_2[3] & 0x3f), (uVar2 & 0xfffff800) != 0xd800)) {
      *param_1 = uVar2;
    }
  }
  return 4;
}




/* utf8_to_utf16 @ 0x1801441a0 */

ulonglong utf8_to_utf16(undefined2 *param_1,int param_2,byte *param_3,undefined8 param_4,
                       undefined8 *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  puVar5 = param_1;
  while (puVar5 < param_1 + (longlong)param_2 + -1) {
    bVar1 = *param_3;
    if (bVar1 == 0) break;
    if ((char)bVar1 < '\0') {
      if ((bVar1 & 0xe0) == 0xc0) {
        uVar3 = 0xfffd;
        if (bVar1 < 0xc2) {
          iVar2 = 2;
        }
        else if ((param_3[1] & 0xc0) == 0x80) {
          iVar2 = 2;
          uVar3 = (bVar1 & 0x1f) * 0x40 + (param_3[1] & 0x3f);
        }
        else {
          iVar2 = 2;
        }
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        uVar3 = 0xfffd;
        if (bVar1 == 0xe0) {
          if ((byte)(param_3[1] + 0x60) < 0x20) {
LAB_180144279:
            if ((param_3[1] & 0xc0) == 0x80) {
              if ((param_3[2] & 0xc0) == 0x80) {
                iVar2 = 3;
                uVar3 = (param_3[1] & 0x3f) * 0x40 + (bVar1 & 0xf) * 0x1000 + (param_3[2] & 0x3f);
              }
              else {
                iVar2 = 3;
              }
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          if ((bVar1 != 0xed) || (param_3[1] < 0xa0)) goto LAB_180144279;
          iVar2 = 3;
        }
      }
      else {
        if ((bVar1 & 0xf8) != 0xf0) {
          uVar3 = 0x3f;
          goto LAB_1801443bc;
        }
        uVar3 = 0xfffd;
        if (bVar1 < 0xf5) {
          if (bVar1 == 0xf0) {
            if ((byte)(param_3[1] + 0x70) < 0x30) {
LAB_180144324:
              if ((param_3[1] & 0xc0) == 0x80) {
                if ((param_3[2] & 0xc0) == 0x80) {
                  if ((param_3[3] & 0xc0) == 0x80) {
                    uVar4 = (param_3[2] & 0x3f) * 0x40 + (bVar1 & 7) * 0x40000 +
                            (param_3[1] & 0x3f) * 0x1000 + (param_3[3] & 0x3f);
                    iVar2 = 4;
                    if ((uVar4 & 0xfffff800) != 0xd800) {
                      uVar3 = uVar4;
                    }
                  }
                  else {
                    iVar2 = 4;
                  }
                }
                else {
                  iVar2 = 4;
                }
              }
              else {
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 4;
            }
          }
          else {
            if ((bVar1 != 0xf4) || (param_3[1] < 0x90)) goto LAB_180144324;
            iVar2 = 4;
          }
        }
        else {
          iVar2 = 4;
        }
      }
    }
    else {
      uVar3 = (uint)bVar1;
LAB_1801443bc:
      iVar2 = 1;
    }
    param_3 = param_3 + iVar2;
    if (uVar3 == 0) break;
    if (uVar3 < 0x10000) {
      *puVar5 = (short)uVar3;
      puVar5 = puVar5 + 1;
    }
  }
  *puVar5 = 0;
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = param_3;
  }
  return (longlong)puVar5 - (longlong)param_1 >> 1 & 0xffffffff;
}




/* utf8_count_chars @ 0x180144420 */

int utf8_count_chars(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = 0;
  do {
    iVar4 = iVar2;
    if ((param_2 != (byte *)0x0) && (param_2 <= param_1)) {
      return iVar4;
    }
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return iVar4;
    }
    if ((char)bVar1 < '\0') {
      if ((bVar1 & 0xe0) == 0xc0) {
        uVar3 = 0xfffd;
        if ((param_2 == (byte *)0x0) || (1 < (longlong)param_2 - (longlong)param_1)) {
          if (bVar1 < 0xc2) {
            iVar2 = 2;
          }
          else if ((param_1[1] & 0xc0) == 0x80) {
            iVar2 = 2;
            uVar3 = (bVar1 & 0x1f) * 0x40 + (param_1[1] & 0x3f);
          }
          else {
            iVar2 = 2;
          }
          goto LAB_180144673;
        }
        goto LAB_18014466e;
      }
      if ((bVar1 & 0xf0) != 0xe0) {
        if ((bVar1 & 0xf8) == 0xf0) {
          uVar3 = 0xfffd;
          if ((param_2 == (byte *)0x0) || (3 < (longlong)param_2 - (longlong)param_1)) {
            if (bVar1 < 0xf5) {
              if (bVar1 == 0xf0) {
                if ((byte)(param_1[1] + 0x70) < 0x30) {
LAB_1801445d6:
                  if ((param_1[1] & 0xc0) == 0x80) {
                    if ((param_1[2] & 0xc0) == 0x80) {
                      if ((param_1[3] & 0xc0) == 0x80) {
                        uVar5 = (param_1[2] & 0x3f) * 0x40 + (bVar1 & 7) * 0x40000 +
                                (param_1[1] & 0x3f) * 0x1000 + (param_1[3] & 0x3f);
                        iVar2 = 4;
                        if ((uVar5 & 0xfffff800) != 0xd800) {
                          uVar3 = uVar5;
                        }
                      }
                      else {
                        iVar2 = 4;
                      }
                    }
                    else {
                      iVar2 = 4;
                    }
                  }
                  else {
                    iVar2 = 4;
                  }
                }
                else {
                  iVar2 = 4;
                }
              }
              else {
                if ((bVar1 != 0xf4) || (param_1[1] < 0x90)) goto LAB_1801445d6;
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 4;
            }
            goto LAB_180144673;
          }
        }
        else {
          uVar3 = 0x3f;
        }
        goto LAB_18014466e;
      }
      uVar3 = 0xfffd;
      if ((param_2 != (byte *)0x0) && ((longlong)param_2 - (longlong)param_1 < 3))
      goto LAB_18014466e;
      if (bVar1 == 0xe0) {
        if ((byte)(param_1[1] + 0x60) < 0x20) {
LAB_180144516:
          if ((param_1[1] & 0xc0) == 0x80) {
            if ((param_1[2] & 0xc0) == 0x80) {
              iVar2 = 3;
              uVar3 = (param_1[1] & 0x3f) * 0x40 + (bVar1 & 0xf) * 0x1000 + (param_1[2] & 0x3f);
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 3;
        }
      }
      else {
        if ((bVar1 != 0xed) || (param_1[1] < 0xa0)) goto LAB_180144516;
        iVar2 = 3;
      }
    }
    else {
      uVar3 = (uint)bVar1;
LAB_18014466e:
      iVar2 = 1;
    }
LAB_180144673:
    param_1 = param_1 + iVar2;
    if (uVar3 == 0) {
      return iVar4;
    }
    iVar2 = iVar4 + 1;
    if (0xffff < uVar3) {
      iVar2 = iVar4;
    }
  } while( true );
}




/* utf16_to_utf8 @ 0x1801446a0 */

int utf16_to_utf8(byte *param_1,int param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  byte *pbVar6;
  
  pbVar6 = param_1;
  while ((pbVar6 < param_1 + param_2 + -1 &&
         (((param_4 == (ushort *)0x0 || (param_3 < param_4)) && (uVar1 = *param_3, uVar1 != 0))))) {
    param_3 = param_3 + 1;
    bVar3 = (byte)uVar1;
    if (uVar1 < 0x80) {
      *pbVar6 = bVar3;
      lVar4 = 1;
    }
    else {
      iVar5 = ((int)(param_1 + param_2) - (int)pbVar6) + -1;
      if (uVar1 < 0x800) {
        if (iVar5 < 2) {
          lVar4 = 0;
        }
        else {
          *pbVar6 = (char)(uVar1 >> 6) - 0x40;
          pbVar6[1] = (bVar3 & 0x3f) + 0x80;
          lVar4 = 2;
        }
      }
      else if (uVar1 - 0xdc00 < 0x400) {
        lVar4 = 0;
      }
      else {
        bVar2 = (byte)(uVar1 >> 8);
        if (uVar1 - 0xd800 < 0x400) {
          if (iVar5 < 4) {
            lVar4 = 0;
          }
          else {
            *pbVar6 = 0xf0;
            pbVar6[1] = (bVar2 >> 4) + 0x80;
            pbVar6[2] = ((byte)(uVar1 >> 6) & 0x3f) + 0x80;
            pbVar6[3] = (bVar3 & 0x3f) + 0x80;
            lVar4 = 4;
          }
        }
        else if (iVar5 < 3) {
          lVar4 = 0;
        }
        else {
          *pbVar6 = (bVar2 >> 4) - 0x20;
          pbVar6[1] = ((byte)(uVar1 >> 6) & 0x3f) + 0x80;
          pbVar6[2] = (bVar3 & 0x3f) + 0x80;
          lVar4 = 3;
        }
      }
    }
    pbVar6 = pbVar6 + lVar4;
  }
  *pbVar6 = 0;
  return (int)pbVar6 - (int)param_1;
}




/* utf16_count_utf8_bytes @ 0x1801447e0 */

int utf16_count_utf8_bytes(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  while (((param_2 == (ushort *)0x0 || (param_1 < param_2)) && (uVar1 = *param_1, uVar1 != 0))) {
    param_1 = param_1 + 1;
    if (uVar1 < 0x80) {
      iVar2 = iVar2 + 1;
    }
    else if (uVar1 < 0x800) {
      iVar2 = iVar2 + 2;
    }
    else if (0x3ff < (ushort)(uVar1 + 0x2400)) {
      iVar2 = iVar2 + ((ushort)(uVar1 + 0x2800) < 0x400) + 3;
    }
  }
  return iVar2;
}




/* color_pack_u32 @ 0x180144880 */

uint color_pack_u32(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *param_1;
  if (0.0 <= fVar3) {
    if (DAT_180b26e1c <= fVar3) {
      fVar3 = DAT_180b26e1c;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar5 = param_1[1];
  if (0.0 <= fVar5) {
    if (DAT_180b26e1c <= fVar5) {
      fVar5 = DAT_180b26e1c;
    }
  }
  else {
    fVar5 = 0.0;
  }
  fVar4 = param_1[2];
  if (0.0 <= fVar4) {
    if (DAT_180b26e1c <= fVar4) {
      fVar4 = DAT_180b26e1c;
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar1 = param_1[3];
  fVar2 = 0.0;
  if ((0.0 <= fVar1) && (fVar2 = fVar1, DAT_180b26e1c <= fVar1)) {
    fVar2 = DAT_180b26e1c;
  }
  return (int)(fVar2 * DAT_180b27410 + DAT_180b26c6c) << 0x18 |
         (int)(fVar3 * DAT_180b27410 + DAT_180b26c6c) |
         (int)(fVar5 * DAT_180b27410 + DAT_180b26c6c) << 8 |
         (int)(fVar4 * DAT_180b27410 + DAT_180b26c6c) << 0x10;
}




/* imgui_get_color_u32 @ 0x180144930 */

void imgui_get_color_u32(int param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  puVar1 = (undefined4 *)(DAT_180d95e30 + 0x1628 + ((longlong)param_1 + 10) * 0x10);
  local_18 = *puVar1;
  uStack_14 = puVar1[1];
  uStack_10 = puVar1[2];
  fStack_c = (float)puVar1[3] * param_2 * *(float *)(DAT_180d95e30 + 0x1628);
  color_pack_u32(&local_18);
  return;
}




/* map_find_u32 @ 0x180144980 */

uint map_find_u32(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  uVar3 = (longlong)iVar1;
  puVar5 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar4 = uVar3 >> 1;
      if (puVar5[uVar4 * 4] < param_2) {
        puVar5 = puVar5 + uVar4 * 4 + 4;
        uVar4 = uVar3 + (-1 - uVar4);
      }
      uVar3 = uVar4;
    } while (uVar4 != 0);
  }
  if ((puVar5 != puVar2 + (longlong)iVar1 * 4) && (*puVar5 == param_2)) {
    return puVar5[2];
  }
  return param_3;
}




/* map_find_u64 @ 0x180144a00 */

undefined8 map_find_u64(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  uVar3 = (longlong)iVar1;
  puVar5 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar4 = uVar3 >> 1;
      if (puVar5[uVar4 * 4] < param_2) {
        puVar5 = puVar5 + uVar4 * 4 + 4;
        uVar4 = uVar3 + (-1 - uVar4);
      }
      uVar3 = uVar4;
    } while (uVar4 != 0);
  }
  if ((puVar5 != puVar2 + (longlong)iVar1 * 4) && (*puVar5 == param_2)) {
    return *(undefined8 *)(puVar5 + 2);
  }
  return 0;
}




/* map_find_or_insert @ 0x180144a80 */

uint * map_find_or_insert(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint local_18 [2];
  undefined4 local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  uVar5 = (longlong)iVar1;
  puVar6 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar4 = uVar5 >> 1;
      if (puVar6[uVar4 * 4] < param_2) {
        puVar6 = puVar6 + uVar4 * 4 + 4;
        uVar4 = uVar5 + (-1 - uVar4);
      }
      uVar5 = uVar4;
    } while (uVar4 != 0);
  }
  if ((puVar6 != puVar2 + (longlong)iVar1 * 4) && (*puVar6 == param_2)) {
    return puVar6 + 2;
  }
  local_10 = 0xffffffff;
  local_18[0] = param_2;
  lVar3 = vector_insert_16(param_1,puVar6,local_18);
  return (uint *)(lVar3 + 8);
}




/* map_set_u32 @ 0x180144b10 */

void map_set_u32(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint local_18 [2];
  uint local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  puVar4 = puVar2;
  uVar5 = (longlong)iVar1;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar5 >> 1;
      if (puVar4[uVar3 * 4] < param_2) {
        puVar4 = puVar4 + uVar3 * 4 + 4;
        uVar3 = uVar5 + (-1 - uVar3);
      }
      uVar5 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar4 != puVar2 + (longlong)iVar1 * 4) && (*puVar4 == param_2)) {
    puVar4[2] = param_3;
    return;
  }
  local_18[0] = param_2;
  local_10 = param_3;
  vector_insert_16(param_1,puVar4,local_18);
  return;
}




/* map_set_u64 @ 0x180144bc0 */

void map_set_u64(int *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint local_18 [2];
  undefined8 local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  puVar4 = puVar2;
  uVar5 = (longlong)iVar1;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar5 >> 1;
      if (puVar4[uVar3 * 4] < param_2) {
        puVar4 = puVar4 + uVar3 * 4 + 4;
        uVar3 = uVar5 + (-1 - uVar3);
      }
      uVar5 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar4 != puVar2 + (longlong)iVar1 * 4) && (*puVar4 == param_2)) {
    *(undefined8 *)(puVar4 + 2) = param_3;
    return;
  }
  local_18[0] = param_2;
  local_10 = param_3;
  vector_insert_16(param_1,puVar4,local_18);
  return;
}




/* str_append_fmt @ 0x180144c70 */

void str_append_fmt(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  str_append_fmt_v(param_1,param_2,&local_res18);
  return;
}




/* str_append_fmt_v @ 0x180144ca0 */

void str_append_fmt_v(int *param_1,char *param_2,va_list param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *_DstBuf;
  
  iVar2 = vsnprintf((char *)0x0,0,param_2,param_3);
  if (0 < iVar2) {
    iVar4 = 1;
    if (*param_1 != 0) {
      iVar4 = *param_1;
    }
    iVar5 = iVar4 + iVar2;
    if (param_1[1] <= iVar5) {
      iVar3 = param_1[1] * 2;
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      vector_reserve_bytes(param_1,iVar3);
      iVar3 = param_1[1];
      if (iVar3 < iVar5) {
        if (iVar3 == 0) {
          iVar3 = 8;
        }
        else {
          iVar3 = iVar3 / 2 + iVar3;
        }
        iVar1 = iVar5;
        if (iVar5 < iVar3) {
          iVar1 = iVar3;
        }
        vector_reserve_bytes(param_1,iVar1);
      }
    }
    *param_1 = iVar5;
    _DstBuf = (char *)((longlong)(iVar4 + -1) + *(longlong *)(param_1 + 2));
    iVar4 = vsnprintf(_DstBuf,(longlong)iVar2 + 1U,param_2,param_3);
    if (_DstBuf != (char *)0x0) {
      iVar2 = (int)((longlong)iVar2 + 1U);
      if ((iVar4 == -1) || (iVar2 <= iVar4)) {
        iVar4 = iVar2 + -1;
      }
      _DstBuf[iVar4] = '\0';
    }
  }
  return;
}




/* imgui_render_text @ 0x180144d80 */

void imgui_render_text(undefined8 param_1,char *param_2,char *param_3,char param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  lVar2 = DAT_180d95e30;
  if (param_4 == '\0') {
    if (param_3 == (char *)0x0) {
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (param_2[lVar6] != '\0');
      param_3 = param_2 + lVar6;
    }
  }
  else {
    pcVar5 = (char *)0xffffffffffffffff;
    if (param_3 != (char *)0x0) {
      pcVar5 = param_3;
    }
    param_3 = param_2;
    if (param_2 < pcVar5) {
      while (*param_3 != '\0') {
        if (((*param_3 == '#') && (param_3[1] == '#')) || (param_3 = param_3 + 1, pcVar5 <= param_3)
           ) break;
      }
    }
  }
  if (param_2 != param_3) {
    local_30 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
    uStack_2c = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
    uStack_28 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
    lVar6 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8);
    fStack_24 = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
    local_38 = param_1;
    uVar3 = color_pack_u32(&local_30);
    fVar8 = *(float *)(lVar2 + 0x19f8);
    lVar7 = *(longlong *)(lVar2 + 0x19f0);
    if ((uVar3 & 0xff000000) != 0) {
      pcVar5 = param_3;
      if (param_3 == (char *)0x0) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (param_2[lVar4] != '\0');
        pcVar5 = param_2 + lVar4;
      }
      if (param_2 != pcVar5) {
        if (lVar7 == 0) {
          lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x38) + 8);
        }
        if (fVar8 == 0.0) {
          fVar8 = *(float *)(*(longlong *)(lVar6 + 0x38) + 0x10);
        }
        puVar1 = (undefined4 *)
                 (*(longlong *)(lVar6 + 0x68) + -0x10 + (longlong)*(int *)(lVar6 + 0x60) * 0x10);
        local_30 = *puVar1;
        uStack_2c = puVar1[1];
        uStack_28 = puVar1[2];
        fStack_24 = (float)puVar1[3];
        FUN_1802d9320(lVar7,lVar6,fVar8,param_1,uVar3,&local_30,param_2,pcVar5,0,0);
      }
    }
    if (*(char *)(lVar2 + 0x2e38) != '\0') {
      imgui_format_indented_text(&local_38,param_2,param_3);
    }
  }
  return;
}




/* imgui_render_text_clipped @ 0x180144f20 */

void imgui_render_text_clipped(longlong param_1,float *param_2,float *param_3,longlong param_4,longlong param_5,
                  longlong *param_6,float *param_7,float *param_8)

{
  float *pfVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  byte bVar7;
  longlong lVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_res10;
  undefined8 local_98;
  undefined8 uStack_90;
  
  lVar8 = DAT_180d95e30;
  local_res10 = *(undefined8 *)param_2;
  fVar11 = (float)local_res10;
  fVar13 = (float)((ulonglong)local_res10 >> 0x20);
  if (param_6 == (longlong *)0x0) {
    fVar3 = *(float *)(DAT_180d95e30 + 0x19f8);
    pfVar1 = *(float **)(DAT_180d95e30 + 0x19f0);
    if (param_4 == param_5) {
      param_6 = (longlong *)((ulonglong)(uint)fVar3 << 0x20);
    }
    else {
      FUN_1802d90d0(pfVar1,&local_98,fVar3,DAT_180b27598,0,param_4,param_5,0);
      fVar12 = (float)local_98;
      if (0.0 < (float)local_98) {
        fVar12 = (float)local_98 - fVar3 / *pfVar1;
      }
      param_6 = (longlong *)
                CONCAT44((int)((ulonglong)local_98 >> 0x20),(float)(int)(fVar12 + DAT_180b26db4));
    }
  }
  else {
    param_6 = (longlong *)*param_6;
  }
  pfVar10 = param_8 + 2;
  pfVar1 = param_8;
  if (param_8 == (float *)0x0) {
    pfVar10 = param_3;
    pfVar1 = param_2;
  }
  fVar3 = *pfVar10;
  if ((fVar3 <= param_6._0_4_ + fVar11) || (pfVar10[1] <= param_6._4_4_ + fVar13)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (param_8 != (float *)0x0) {
    if ((fVar11 < *pfVar1) || (fVar13 < pfVar1[1])) {
      bVar7 = 1;
    }
    else {
      bVar7 = 0;
    }
    bVar6 = (bool)(bVar6 | bVar7);
  }
  if ((0.0 < *param_7) &&
     (fVar12 = ((*param_3 - fVar11) - param_6._0_4_) * *param_7 + fVar11, fVar11 < fVar12)) {
    local_res10 = CONCAT44(fVar13,fVar12);
    fVar11 = fVar12;
  }
  if ((0.0 < param_7[1]) &&
     (fVar12 = ((param_3[1] - fVar13) - param_6._4_4_) * param_7[1] + fVar13, fVar13 < fVar12)) {
    fVar11 = (float)local_res10;
    fVar13 = fVar12;
  }
  local_98 = *(undefined8 *)(lVar8 + 0x16c8);
  uStack_90 = CONCAT44(*(float *)(lVar8 + 0x16d4) * *(float *)(lVar8 + 0x1628),
                       *(undefined4 *)(lVar8 + 0x16d0));
  if (bVar6) {
    fVar12 = pfVar1[1];
    fVar4 = pfVar10[1];
    fVar5 = *pfVar1;
    uVar9 = color_pack_u32(&local_98);
    if ((uVar9 & 0xff000000) != 0) {
      if (param_5 == 0) {
        param_5 = -1;
        do {
          param_5 = param_5 + 1;
        } while (*(char *)(param_4 + param_5) != '\0');
        param_5 = param_5 + param_4;
      }
      if (param_4 != param_5) {
        pfVar1 = (float *)(*(longlong *)(param_1 + 0x68) + -0x10 +
                          (longlong)*(int *)(param_1 + 0x60) * 0x10);
        local_98._0_4_ = *pfVar1;
        if (*pfVar1 < fVar5) {
          local_98._0_4_ = fVar5;
        }
        local_98._4_4_ = pfVar1[1];
        if (pfVar1[1] < fVar12) {
          local_98._4_4_ = fVar12;
        }
        uStack_90._0_4_ = pfVar1[2];
        if (fVar3 <= pfVar1[2]) {
          uStack_90._0_4_ = fVar3;
        }
        uStack_90._4_4_ = pfVar1[3];
        if (fVar4 <= pfVar1[3]) {
          uStack_90._4_4_ = fVar4;
        }
        FUN_1802d9320(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8),param_1,
                      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x10),CONCAT44(fVar13,fVar11),
                      uVar9,&local_98,param_4,param_5,0,1);
      }
    }
  }
  else {
    uVar9 = color_pack_u32(&local_98);
    if ((uVar9 & 0xff000000) != 0) {
      if (param_5 == 0) {
        param_5 = -1;
        do {
          param_5 = param_5 + 1;
        } while (*(char *)(param_4 + param_5) != '\0');
        param_5 = param_5 + param_4;
      }
      if (param_4 != param_5) {
        puVar2 = (undefined8 *)
                 (*(longlong *)(param_1 + 0x68) + -0x10 + (longlong)*(int *)(param_1 + 0x60) * 0x10)
        ;
        local_98 = *puVar2;
        uStack_90 = puVar2[1];
        FUN_1802d9320(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8),param_1,
                      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x10),CONCAT44(fVar13,fVar11),
                      uVar9,&local_98,param_4,param_5,0,0);
      }
    }
  }
  return;
}




/* imgui_render_text_ex @ 0x1801452f0 */

void imgui_render_text_ex(undefined8 param_1,undefined8 param_2,char *param_3,char *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  
  lVar1 = DAT_180d95e30;
  pcVar3 = (char *)0xffffffffffffffff;
  if (param_4 != (char *)0x0) {
    pcVar3 = param_4;
  }
  pcVar2 = param_3;
  if (param_3 < pcVar3) {
    while (*pcVar2 != '\0') {
      if (((*pcVar2 == '#') && (pcVar2[1] == '#')) || (pcVar2 = pcVar2 + 1, pcVar3 <= pcVar2))
      break;
    }
  }
  if (((int)pcVar2 != (int)param_3) &&
     (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),param_1,param_2,
                    param_3,pcVar2,param_5,param_6,param_7), *(char *)(lVar1 + 0x2e38) != '\0')) {
    imgui_format_indented_text(param_1,param_3,pcVar2);
  }
  return;
}




/* imgui_render_frame @ 0x1801453c0 */

void imgui_render_frame(undefined8 param_1,undefined8 param_2,undefined4 param_3,char param_4,
                  undefined4 param_5)

{
  float fVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  local_58 = param_2;
  local_50 = param_1;
  FUN_1802d5cf0(*(undefined8 *)(lVar2 + 0x2e8),&local_50,&local_58,param_3,param_5,0xf);
  fVar1 = *(float *)(lVar4 + 0x1668);
  if ((param_4 != '\0') && (0.0 < fVar1)) {
    local_40 = *(float *)(DAT_180d95e30 + 0x1728);
    fStack_3c = *(float *)(DAT_180d95e30 + 0x172c);
    uStack_38 = *(undefined4 *)(DAT_180d95e30 + 0x1730);
    fStack_34 = *(float *)(DAT_180d95e30 + 0x1734) * *(float *)(DAT_180d95e30 + 0x1628);
    lVar4 = DAT_180d95e30;
    uVar3 = color_pack_u32(&local_40);
    local_48 = (float)local_58 + DAT_180b26e1c;
    local_40 = (float)local_50 + DAT_180b26e1c;
    local_44 = local_58._4_4_ + DAT_180b26e1c;
    fStack_3c = local_50._4_4_ + DAT_180b26e1c;
    if ((uVar3 & 0xff000000) != 0) {
      FUN_1802d5c20(*(undefined8 *)(lVar2 + 0x2e8),&local_40,&local_48,uVar3,param_5,0xf,fVar1);
      lVar4 = DAT_180d95e30;
    }
    local_40 = *(float *)(lVar4 + 0x1718);
    fStack_3c = *(float *)(lVar4 + 0x171c);
    uStack_38 = *(undefined4 *)(lVar4 + 0x1720);
    fStack_34 = *(float *)(lVar4 + 0x1724) * *(float *)(lVar4 + 0x1628);
    uVar3 = color_pack_u32(&local_40);
    if ((uVar3 & 0xff000000) != 0) {
      FUN_1802d5c20(*(undefined8 *)(lVar2 + 0x2e8),&local_50,&local_58,uVar3,param_5,0xf,fVar1);
    }
  }
  return;
}




/* imgui_render_frame_border @ 0x180145570 */

void imgui_render_frame_border(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  float fVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  float local_res20;
  float local_res24;
  undefined8 local_48;
  undefined8 local_40;
  float local_38;
  float fStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  fVar1 = *(float *)(DAT_180d95e30 + 0x1668);
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (0.0 < fVar1) {
    local_38 = *(float *)(DAT_180d95e30 + 0x1728);
    fStack_34 = *(float *)(DAT_180d95e30 + 0x172c);
    uStack_30 = *(undefined4 *)(DAT_180d95e30 + 0x1730);
    fStack_2c = *(float *)(DAT_180d95e30 + 0x1734) * *(float *)(DAT_180d95e30 + 0x1628);
    lVar4 = DAT_180d95e30;
    local_48 = param_2;
    local_40 = param_1;
    uVar3 = color_pack_u32(&local_38);
    local_res20 = (float)local_48 + DAT_180b26e1c;
    local_38 = (float)local_40 + DAT_180b26e1c;
    local_res24 = local_48._4_4_ + DAT_180b26e1c;
    fStack_34 = local_40._4_4_ + DAT_180b26e1c;
    if ((uVar3 & 0xff000000) != 0) {
      FUN_1802d5c20(*(undefined8 *)(lVar2 + 0x2e8),&local_38,&local_res20,uVar3,param_3,0xf,fVar1);
      lVar4 = DAT_180d95e30;
    }
    local_38 = *(float *)(lVar4 + 0x1718);
    fStack_34 = *(float *)(lVar4 + 0x171c);
    uStack_30 = *(undefined4 *)(lVar4 + 0x1720);
    fStack_2c = *(float *)(lVar4 + 0x1724) * *(float *)(lVar4 + 0x1628);
    uVar3 = color_pack_u32(&local_38);
    if ((uVar3 & 0xff000000) != 0) {
      FUN_1802d5c20(*(undefined8 *)(lVar2 + 0x2e8),&local_40,&local_48,uVar3,param_3,0xf,fVar1);
    }
  }
  return;
}




/* imgui_render_quad @ 0x1801456e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_render_quad(undefined8 param_1,int param_2,float param_3)

{
  float fVar1;
  undefined4 uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_res20;
  float fStackX_24;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  fVar7 = 0.0;
  local_74 = 0.0;
  fVar6 = 0.0;
  fVar1 = *(float *)(DAT_180d95e30 + 0x19f8);
  fVar5 = 0.0;
  fVar4 = fVar1 * DAT_180b26c00 * param_3;
  fStackX_24 = (float)((ulonglong)param_1 >> 0x20);
  local_6c = fVar1 * DAT_180b26c6c * param_3 + fStackX_24;
  local_res20 = (float)param_1;
  local_70 = fVar1 * DAT_180b26c6c + local_res20;
  local_78 = 0.0;
  fVar8 = 0.0;
  if (-1 < param_2) {
    if (param_2 < 2) {
      if (param_2 == 0) {
        fVar4 = fVar1 * DAT_180b2763c * param_3;
      }
      fVar5 = fVar4 * DAT_180b27664;
      fVar7 = fVar4 * DAT_180b26d1c;
      local_74 = fVar4 * _DAT_180b26d6c;
      fVar8 = fVar4 * _DAT_180b27670;
      local_78 = fVar5;
    }
    else if (param_2 < 4) {
      if (param_2 == 2) {
        fVar4 = fVar1 * DAT_180b2763c * param_3;
      }
      local_74 = fVar4 * DAT_180b27664;
      fVar6 = fVar4 * DAT_180b26d1c;
      fVar5 = fVar4 * _DAT_180b26d6c;
      local_78 = fVar4 * _DAT_180b27670;
      fVar8 = local_74;
    }
  }
  local_68 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
  uStack_64 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
  uStack_60 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
  fStack_5c = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
  _local_res20 = CONCAT44(local_6c + fVar8,local_70 + fVar5);
  local_78 = local_70 + local_78;
  local_70 = local_70 + fVar7;
  local_74 = local_6c + local_74;
  local_6c = local_6c + fVar6;
  lVar3 = DAT_180d95e30;
  uVar2 = color_pack_u32(&local_68);
  FUN_1802d5e80(*(undefined8 *)(*(longlong *)(lVar3 + 0x1af8) + 0x2e8),&local_70,&local_78,
                &local_res20,uVar2);
  return;
}




/* imgui_render_point @ 0x1801458e0 */

void imgui_render_point(undefined8 param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  
  local_20 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
  uStack_1c = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
  uStack_18 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
  lVar1 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8);
  fStack_14 = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
  lVar3 = DAT_180d95e30;
  local_28 = param_1;
  uVar2 = color_pack_u32(&local_20);
  if ((uVar2 & 0xff000000) != 0) {
    FUN_1802d5600(lVar1,&local_28,*(float *)(lVar3 + 0x19f8) * DAT_180b26ad8,0,DAT_180b271cc,7);
    FUN_1802d4f30(lVar1,*(undefined8 *)(lVar1 + 0x88),*(undefined4 *)(lVar1 + 0x80),uVar2);
    *(undefined4 *)(lVar1 + 0x80) = 0;
  }
  return;
}




/* imgui_render_triangle @ 0x1801459a0 */

void imgui_render_triangle(undefined8 param_1,undefined4 param_2,float param_3)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_res20;
  float fStackX_24;
  
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  fVar5 = param_3 * DAT_180b26ad8;
  if (param_3 * DAT_180b26ad8 <= DAT_180b26e1c) {
    fVar5 = DAT_180b26e1c;
  }
  param_3 = param_3 + fVar5 * DAT_180b27648;
  fStackX_24 = (float)((ulonglong)param_1 >> 0x20);
  local_res20 = (float)param_1;
  fVar3 = param_3 * DAT_180b26bb0;
  fVar2 = fVar5 * DAT_180b26b00 + local_res20 + fVar3;
  fVar4 = (fVar5 * DAT_180b26b00 + fStackX_24 + param_3) - fVar3 * DAT_180b26c6c;
  _local_res20 = CONCAT44(fVar4 - fVar3,fVar2 - fVar3);
  vector_push_qword(*(longlong *)(lVar1 + 0x2e8) + 0x80,&local_res20);
  _local_res20 = CONCAT44(fVar4,fVar2);
  vector_push_qword(*(longlong *)(lVar1 + 0x2e8) + 0x80,&local_res20);
  _local_res20 = CONCAT44(fVar4 - (fVar3 + fVar3),fVar3 + fVar3 + fVar2);
  vector_push_qword(*(longlong *)(lVar1 + 0x2e8) + 0x80,&local_res20);
  lVar1 = *(longlong *)(lVar1 + 0x2e8);
  FUN_1802d41c0(lVar1,*(undefined8 *)(lVar1 + 0x88),*(undefined4 *)(lVar1 + 0x80),param_2,0,fVar5);
  *(undefined4 *)(lVar1 + 0x80) = 0;
  return;
}




/* imgui_render_frame_ex @ 0x180145b40 */

void imgui_render_frame_ex(float *param_1,uint param_2,longlong param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  bool bVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  fVar7 = DAT_180b26e1c;
  if (((*(char *)(param_3 + 0x1d06) == '\0') || ((param_2 & 4) != 0)) &&
     (lVar5 = *(longlong *)(param_3 + 0x1af8), *(char *)(lVar5 + 0x17c) == '\0')) {
    if ((param_2 & 8) == 0) {
      uVar16 = *(undefined4 *)(param_3 + 0x1664);
    }
    else {
      uVar16 = 0;
    }
    fVar2 = *(float *)(lVar5 + 0x228);
    fVar3 = *(float *)(lVar5 + 0x22c);
    local_b8 = *param_1;
    fStack_b4 = param_1[1];
    fStack_b0 = param_1[2];
    fStack_ac = param_1[3];
    fVar15 = fVar2;
    if (fVar2 <= local_b8) {
      fVar15 = local_b8;
    }
    fVar13 = fVar3;
    if (fVar3 <= fStack_b4) {
      fVar13 = fStack_b4;
    }
    fVar4 = *(float *)(lVar5 + 0x230);
    fVar11 = fVar4;
    if (fStack_b0 <= fVar4) {
      fVar11 = fStack_b0;
    }
    fVar9 = *(float *)(lVar5 + 0x234);
    if (fStack_ac <= *(float *)(lVar5 + 0x234)) {
      fVar9 = fStack_ac;
    }
    fVar10 = fVar9;
    fVar12 = fVar11;
    fVar14 = fVar13;
    if ((param_2 & 1) != 0) {
      fVar15 = fVar15 - DAT_180b2716c;
      fVar12 = fVar11 + DAT_180b2716c;
      fVar10 = fVar9 + DAT_180b2716c;
      fVar14 = fVar13 - DAT_180b2716c;
      if (((fVar15 < fVar2) || (fVar14 < fVar3)) ||
         ((fVar4 < fVar12 ||
          (*(float *)(lVar5 + 0x234) <= fVar10 && fVar10 != *(float *)(lVar5 + 0x234))))) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (!bVar6) {
        FUN_1802d3920(*(undefined8 *)(lVar5 + 0x2e8),CONCAT44(fVar14,fVar15),CONCAT44(fVar10,fVar12)
                      ,0);
      }
      local_b8 = *(float *)(DAT_180d95e30 + 0x19a8);
      fStack_b4 = *(float *)(DAT_180d95e30 + 0x19ac);
      fStack_b0 = *(float *)(DAT_180d95e30 + 0x19b0);
      fStack_ac = *(float *)(DAT_180d95e30 + 0x19b4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar8 = color_pack_u32(&local_b8);
      local_res18 = fVar11 + DAT_180b270fc;
      local_res1c = fVar9 + DAT_180b270fc;
      local_res24 = fVar13 - DAT_180b270fc;
      local_res20 = fVar15 + fVar7;
      if ((uVar8 & 0xff000000) != 0) {
        FUN_1802d5c20(*(undefined8 *)(lVar5 + 0x2e8),&local_res20,&local_res18,uVar8,uVar16,0xf,
                      DAT_180b2704c);
      }
      if (!bVar6) {
        piVar1 = (int *)(*(longlong *)(lVar5 + 0x2e8) + 0x60);
        *piVar1 = *piVar1 + -1;
        FUN_1802d3730();
      }
    }
    if ((param_2 & 2) != 0) {
      lVar5 = *(longlong *)(lVar5 + 0x2e8);
      local_b8 = *(float *)(DAT_180d95e30 + 0x19a8);
      fStack_b4 = *(float *)(DAT_180d95e30 + 0x19ac);
      fStack_b0 = *(float *)(DAT_180d95e30 + 0x19b0);
      fStack_ac = *(float *)(DAT_180d95e30 + 0x19b4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar8 = color_pack_u32(&local_b8);
      if ((uVar8 & 0xff000000) != 0) {
        local_res1c = DAT_180b26c64;
        if ((*(byte *)(lVar5 + 0x30) & 1) != 0) {
          local_res1c = DAT_180b26c6c;
        }
        local_res20 = fVar15 + DAT_180b26c6c;
        local_res24 = fVar14 + DAT_180b26c6c;
        local_res18 = fVar12 - local_res1c;
        local_res1c = fVar10 - local_res1c;
        FUN_1802d5780(lVar5,&local_res20,&local_res18,uVar16,0xffffffff);
        FUN_1802d41c0(lVar5,*(undefined8 *)(lVar5 + 0x88),*(undefined4 *)(lVar5 + 0x80),uVar8,1,
                      fVar7);
        *(undefined4 *)(lVar5 + 0x80) = 0;
      }
    }
  }
  return;
}




/* imgui_handle_move @ 0x180145ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * imgui_handle_move(undefined8 *param_1,longlong param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint uVar9;
  
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x24) = 1;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_180143130(param_1 + 0x20,param_2,param_3,param_2,0xfffffffffffffffe);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x22c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x46) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x234) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x47) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x23c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x48) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x244) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x49) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x24c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4a) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x254) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x4b) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x25c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x264) = 0xff7fffff;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x274) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4f) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x27c) = 0xff7fffff;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  imgui_widget_state_init(param_1 + 0x5e,param_2 + 0x1a00);
  puVar8 = param_1 + 0x7a;
  lVar7 = 2;
  do {
    FUN_180130b50(puVar8);
    puVar8 = puVar8 + 2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined4 *)(param_1 + 0x84) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x424) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x85) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x42c) = 0xff7fffff;
  uVar5 = str_dup(param_3);
  *param_1 = uVar5;
  uVar9 = 0xffffffff;
  bVar1 = *param_3;
  pbVar2 = param_3;
  while (bVar1 != 0) {
    pbVar6 = pbVar2 + 1;
    if (((bVar1 == 0x23) && (*pbVar6 == 0x23)) && (pbVar2[2] == 0x23)) {
      uVar9 = 0xffffffff;
    }
    uVar9 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar9 & 0xff) ^ (ulonglong)bVar1) * 4) ^
            uVar9 >> 8;
    pbVar2 = pbVar6;
    bVar1 = *pbVar6;
  }
  *(uint *)(param_1 + 1) = ~uVar9;
  vector_push_dword(param_1 + 0x43);
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 7) = 0x7f7fffff;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (param_3[lVar7] != 0);
  *(int *)(param_1 + 0x10) = (int)lVar7 + 1;
  iVar4 = imgui_hash_str("#MOVE",0,
                        *(undefined4 *)(param_1[0x44] + -4 + (longlong)*(int *)(param_1 + 0x43) * 4)
                       );
  lVar7 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar4) {
    *(int *)(DAT_180d95e30 + 0x1b34) = iVar4;
  }
  if (*(int *)(lVar7 + 0x1b30) == iVar4) {
    *(undefined1 *)(lVar7 + 0x1b3f) = 1;
  }
  *(int *)((longlong)param_1 + 0x84) = iVar4;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x13) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3f000000;
  param_1[0x14] = 0x3f000000;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined4 *)((longlong)param_1 + 0xb6) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc4) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0xffffffff;
  param_1[0x1b] = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0xf;
  *(undefined4 *)(param_1 + 0x1d) = 0xf;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x1f) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1e) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x284) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2dc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5b) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  param_1[0x5d] = param_1 + 0x5e;
  param_1[0x66] = *param_1;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  uVar3 = _UNK_180b28b58;
  uVar5 = _DAT_180b28b50;
  param_1[0x7c] = _DAT_180b28b50;
  param_1[0x7d] = uVar3;
  param_1[0x7a] = uVar5;
  param_1[0x7b] = uVar3;
  param_1[0x78] = 0;
  param_1[0x7e] = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3fc) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x7f) = 0x7fffffff;
  *(undefined4 *)((longlong)param_1 + 0x404) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x80) = 0x7fffffff;
  param_1[0x82] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  *(undefined2 *)(param_1 + 0x86) = 0xffff;
  *(byte *)((longlong)param_1 + 0x432) = *(byte *)((longlong)param_1 + 0x432) & 0xf8;
  return param_1;
}




/* free_window_pool_allocs @ 0x1801463c0 */

void free_window_pool_allocs(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0xf0);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(param_1 + 0xe0);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0xd0);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0xc0);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x90);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}




/* destroy_window_object @ 0x1801464c0 */

void destroy_window_object(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  iVar3 = 0;
  if ((int)param_1[0x59] != 0) {
    lVar2 = 0;
    do {
      lVar1 = *(longlong *)(param_1[0x5a] + lVar2 + 0x38);
      if (lVar1 != 0) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar4);
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x40;
    } while (iVar3 != (int)param_1[0x59]);
  }
  imgui_widget_state_destroy(param_1 + 0x5e);
  lVar2 = param_1[0x5a];
  if (lVar2 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38,param_3,param_4,uVar4);
  }
  lVar2 = param_1[0x58];
  if (lVar2 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38,param_3,param_4,uVar4);
  }
  lVar2 = param_1[0x44];
  if (lVar2 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
  }
  free_window_pool_allocs(param_1 + 0x20);
  return;
}




/* free_single_pool_alloc @ 0x180146620 */

void free_single_pool_alloc(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}




/* update_item_id_state_hash @ 0x180146660 */

void update_item_id_state_hash(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = imgui_hash_str(param_2,0,
                        *(undefined4 *)
                         (*(longlong *)(param_1 + 0x220) + -4 +
                         (longlong)*(int *)(param_1 + 0x218) * 4));
  lVar1 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar2) {
    *(int *)(DAT_180d95e30 + 0x1b34) = iVar2;
  }
  if (*(int *)(lVar1 + 0x1b30) == iVar2) {
    *(undefined1 *)(lVar1 + 0x1b3f) = 1;
  }
  return;
}




/* update_item_id_state_crc @ 0x1801466b0 */

void update_item_id_state_crc(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = DAT_180d95e30;
  uVar2 = ~*(uint *)(*(longlong *)(param_1 + 0x220) + -4 + (longlong)*(int *)(param_1 + 0x218) * 4);
  uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 & 0xff) * 4) ^ uVar2 >> 8;
  uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 >> 8 & 0xff) * 4) ^
          uVar2 >> 8;
  uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 >> 0x10 & 0xff) * 4) ^
          uVar2 >> 8;
  uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 >> 0x18 & 0xff) * 4) ^
          uVar2 >> 8;
  uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 >> 0x20 & 0xff) * 4) ^
          uVar2 >> 8;
  uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 >> 0x28 & 0xff) * 4) ^
          uVar2 >> 8;
  uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 >> 0x30 & 0xff) * 4) ^
          uVar2 >> 8;
  uVar2 = ~(*(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ param_2 >> 0x38) * 4) ^
           uVar2 >> 8);
  if (*(uint *)(DAT_180d95e30 + 0x1b2c) == uVar2) {
    *(uint *)(DAT_180d95e30 + 0x1b34) = uVar2;
  }
  if (*(uint *)(lVar1 + 0x1b30) == uVar2) {
    *(undefined1 *)(lVar1 + 0x1b3f) = 1;
  }
  return;
}




/* push_id_hash @ 0x1801467b0 */

void push_id_hash(longlong param_1,undefined8 param_2)

{
  imgui_hash_str(param_2,0,
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x220) + -4 + (longlong)*(int *)(param_1 + 0x218) * 4));
  return;
}




/* get_id_crc64 @ 0x1801467d0 */

uint get_id_crc64(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  
  uVar1 = ~*(uint *)(*(longlong *)(param_1 + 0x220) + -4 + (longlong)*(int *)(param_1 + 0x218) * 4);
  uVar1 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 & 0xff) * 4) ^ uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 >> 8 & 0xff) * 4) ^
          uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 >> 0x10 & 0xff) * 4) ^
          uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 >> 0x18 & 0xff) * 4) ^
          uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 >> 0x20 & 0xff) * 4) ^
          uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 >> 0x28 & 0xff) * 4) ^
          uVar1 >> 8;
  uVar1 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 >> 0x30 & 0xff) * 4) ^
          uVar1 >> 8;
  return ~(*(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar1 & 0xff) ^ param_2 >> 0x38) * 4) ^
          uVar1 >> 8);
}




/* set_current_window @ 0x1801468b0 */

void set_current_window(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = DAT_180d95e30;
  *(longlong *)(DAT_180d95e30 + 0x1af8) = param_1;
  if (param_1 != 0) {
    fVar2 = *(float *)(lVar1 + 0x19fc) * *(float *)(param_1 + 0x2d8) * *(float *)(param_1 + 0x2dc);
    *(float *)(lVar1 + 0x1a10) = fVar2;
    *(float *)(lVar1 + 0x19f8) = fVar2;
  }
  return;
}




/* set_active_id @ 0x1801468f0 */

void set_active_id(int param_1,undefined8 param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar2 = DAT_180d95e30;
  piVar1 = (int *)(DAT_180d95e30 + 0x1b2c);
  *(bool *)(DAT_180d95e30 + 0x1b3c) = *piVar1 != param_1;
  if (*piVar1 != param_1) {
    *(undefined4 *)(lVar2 + 0x1b38) = 0;
    *(undefined1 *)(lVar2 + 0x1b3e) = 0;
    if (param_1 != 0) {
      *(int *)(lVar2 + 0x1b64) = param_1;
      *(undefined4 *)(lVar2 + 0x1b68) = 0;
    }
  }
  *(int *)(lVar2 + 0x1b2c) = param_1;
  *(undefined4 *)(lVar2 + 0x1b44) = 0;
  *(undefined1 *)(lVar2 + 0x1b3d) = 0;
  *(undefined8 *)(lVar2 + 0x1b50) = param_2;
  if (param_1 != 0) {
    *(int *)(lVar2 + 0x1b34) = param_1;
    if ((((*(int *)(lVar2 + 0x1ca4) == param_1) || (*(int *)(lVar2 + 0x1cb0) == param_1)) ||
        (*(int *)(lVar2 + 0x1cb4) == param_1)) || (uVar3 = 1, *(int *)(lVar2 + 0x1cb8) == param_1))
    {
      uVar3 = 2;
    }
    *(undefined4 *)(lVar2 + 0x1b60) = uVar3;
  }
  return;
}




/* set_hovered_window @ 0x180146990 */

void set_hovered_window(int param_1,longlong param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  longlong lVar9;
  
  lVar9 = DAT_180d95e30;
  iVar8 = *(int *)(param_2 + 0x16c);
  if (*(longlong *)(DAT_180d95e30 + 0x1c98) != param_2) {
    *(undefined1 *)(DAT_180d95e30 + 0x1d09) = 0;
  }
  *(int *)(lVar9 + 0x1ca0) = param_1;
  *(longlong *)(lVar9 + 0x1c98) = param_2;
  *(int *)(lVar9 + 0x1cfc) = iVar8;
  *(int *)(param_2 + 0x3c8 + (longlong)iVar8 * 4) = param_1;
  if (*(int *)(param_2 + 0x144) == param_1) {
    fVar2 = *(float *)(param_2 + 0x150);
    fVar3 = *(float *)(param_2 + 0x44);
    fVar4 = *(float *)(param_2 + 0x154);
    fVar5 = *(float *)(param_2 + 0x40);
    fVar6 = *(float *)(param_2 + 0x158);
    fVar7 = *(float *)(param_2 + 0x44);
    pfVar1 = (float *)(param_2 + ((longlong)iVar8 + 0x3d) * 0x10);
    *pfVar1 = *(float *)(param_2 + 0x14c) - *(float *)(param_2 + 0x40);
    pfVar1[1] = fVar2 - fVar3;
    pfVar1[2] = fVar4 - fVar5;
    pfVar1[3] = fVar6 - fVar7;
  }
  if (*(int *)(lVar9 + 0x1b60) == 2) {
    *(undefined1 *)(lVar9 + 0x1d07) = 1;
    return;
  }
  *(undefined1 *)(lVar9 + 0x1d06) = 1;
  return;
}




/* is_window_hovered @ 0x180146a60 */

ulonglong is_window_hovered(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  
  if ((((((*(longlong *)(DAT_180d95e30 + 0x1c98) == 0) ||
         (uVar1 = *(ulonglong *)(*(longlong *)(DAT_180d95e30 + 0x1c98) + 0x3a0), uVar1 == 0)) ||
        (*(char *)(uVar1 + 0xb0) == '\0')) || (uVar1 == *(ulonglong *)(param_1 + 0x3a0))) ||
      (((*(uint *)(uVar1 + 0xc) >> 0x1b & 1) == 0 &&
       (((*(uint *)(uVar1 + 0xc) >> 0x1a & 1) == 0 || ((param_2 & 8) != 0)))))) &&
     ((uVar1 = *(ulonglong *)(DAT_180d95e30 + 0x1c80), *(ulonglong *)(param_1 + 0x28) == uVar1 ||
      ((uVar1 = 0, *(longlong *)(DAT_180d95e30 + 0x1b78) != 0 &&
       (uVar1 = *(ulonglong *)(*(longlong *)(DAT_180d95e30 + 0x1b78) + 0x3a0),
       *(ulonglong *)(param_1 + 0x3a0) == uVar1)))))) {
    return CONCAT71((int7)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffffffffffff00;
}




/* update_window_scroll @ 0x180146ae0 */

void update_window_scroll(float *param_1,float param_2)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  lVar3 = DAT_180d95e30;
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (*(char *)(lVar1 + 0xb4) == '\0') {
    fVar6 = param_1[1];
    if (param_1[1] <= *(float *)(lVar1 + 0x124)) {
      fVar6 = *(float *)(lVar1 + 0x124);
    }
    fVar5 = *param_1 + *(float *)(lVar1 + 0x100);
    *(float *)(lVar1 + 0x10c) = *(float *)(lVar1 + 0x104);
    *(float *)(lVar1 + 0x108) = fVar5;
    *(float *)(lVar1 + 0x100) =
         (float)(int)(*(float *)(lVar1 + 0x204) + *(float *)(lVar1 + 0x40) +
                     *(float *)(lVar1 + 0x20c));
    fVar4 = *(float *)(lVar3 + 0x1670);
    fVar2 = *(float *)(lVar1 + 0x118);
    if (*(float *)(lVar1 + 0x118) <= fVar5) {
      fVar2 = fVar5;
    }
    *(float *)(lVar1 + 0x118) = fVar2;
    fVar2 = *(float *)(lVar1 + 0x128);
    if (*(float *)(lVar1 + 0x128) <= param_2) {
      fVar2 = param_2;
    }
    fVar4 = (float)(int)(*(float *)(lVar1 + 0x104) + fVar6 + fVar4);
    *(float *)(lVar1 + 0x104) = fVar4;
    fVar4 = fVar4 - *(float *)(lVar3 + 0x1670);
    *(float *)(lVar1 + 0x130) = fVar6;
    *(float *)(lVar1 + 0x134) = fVar2;
    *(undefined8 *)(lVar1 + 0x124) = 0;
    if (fVar4 <= *(float *)(lVar1 + 0x11c)) {
      fVar4 = *(float *)(lVar1 + 0x11c);
    }
    *(float *)(lVar1 + 0x11c) = fVar4;
    if (*(int *)(lVar1 + 0x1a0) == 0) {
      imgui_set_window_scroll_target();
      return;
    }
  }
  return;
}




/* update_widget_hit_test @ 0x180146bf0 */

ulonglong update_widget_hit_test(float *param_1,int param_2,float *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  char cVar6;
  float *pfVar7;
  ulonglong uVar8;
  
  lVar5 = DAT_180d95e30;
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (((param_2 != 0) &&
      (((*(uint *)(lVar1 + 0x178) = *(uint *)(lVar1 + 0x178) | *(uint *)(lVar1 + 0x170),
        *(int *)(lVar5 + 0x1ca0) == param_2 || (*(char *)(lVar5 + 0x1d08) != '\0')) &&
       (lVar2 = *(longlong *)(lVar5 + 0x1c98),
       *(longlong *)(lVar2 + 0x3b8) == *(longlong *)(lVar1 + 0x3b8))))) &&
     ((lVar1 == lVar2 || (((*(uint *)(lVar2 + 0xc) | *(uint *)(lVar1 + 0xc)) >> 0x17 & 1) != 0)))) {
    pfVar7 = param_1;
    if (param_3 != (float *)0x0) {
      pfVar7 = param_3;
    }
    imgui_update_menu_nav_state(lVar1,pfVar7,param_2);
  }
  *(int *)(lVar1 + 0x144) = param_2;
  uVar3 = *(undefined8 *)param_1;
  uVar4 = *(undefined8 *)(param_1 + 2);
  *(undefined4 *)(lVar1 + 0x148) = 0;
  *(undefined8 *)(lVar1 + 0x14c) = uVar3;
  *(undefined8 *)(lVar1 + 0x154) = uVar4;
  lVar2 = *(longlong *)(lVar5 + 0x1af8);
  pfVar7 = (float *)(lVar2 + 0x228);
  if ((((*(float *)(lVar2 + 0x22c) <= param_1[3] && param_1[3] != *(float *)(lVar2 + 0x22c)) &&
       (param_1[1] < *(float *)(lVar2 + 0x234))) &&
      ((*pfVar7 <= param_1[2] && param_1[2] != *pfVar7 && (*param_1 < *(float *)(lVar2 + 0x230)))))
     || (((param_2 != 0 && (param_2 == *(int *)(lVar5 + 0x1b2c))) ||
         (*(char *)(lVar5 + 0x2e38) != '\0')))) {
    uVar8 = 1;
    cVar6 = imgui_is_rect_visible(param_1,param_1 + 2,1);
    if (cVar6 != '\0') {
      *(uint *)(lVar1 + 0x148) = *(uint *)(lVar1 + 0x148) | 1;
    }
    uVar8 = uVar8 & 0xff;
  }
  else {
    uVar8 = (ulonglong)pfVar7 & 0xffffffffffffff00;
  }
  return uVar8;
}




/* is_item_hovered @ 0x180146d20 */

ulonglong is_item_hovered(uint param_1)

{
  uint uVar1;
  ulonglong in_RAX;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  
  uVar3 = (ulonglong)param_1;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if ((*(char *)(DAT_180d95e30 + 0x1d07) == '\0') || (*(char *)(DAT_180d95e30 + 0x1d06) != '\0')) {
    if (((*(byte *)(lVar2 + 0x148) & 1) == 0) ||
       ((in_RAX = *(ulonglong *)(lVar2 + 0x3a0), *(ulonglong *)(DAT_180d95e30 + 0x1b08) != in_RAX &&
        ((param_1 & 0x40) == 0)))) goto LAB_180146df0;
    if ((param_1 & 0x20) == 0) {
      uVar1 = *(uint *)(DAT_180d95e30 + 0x1b2c);
      in_RAX = (ulonglong)uVar1;
      if ((((uVar1 != 0) && (uVar1 != *(uint *)(lVar2 + 0x144))) &&
          (*(char *)(DAT_180d95e30 + 0x1b3d) == '\0')) && (uVar1 != *(uint *)(lVar2 + 0x84)))
      goto LAB_180146df0;
    }
    in_RAX = is_window_hovered(lVar2,uVar3);
    if (((char)in_RAX == '\0') || (((*(byte *)(lVar2 + 0x1a8) & 4) != 0 && (-1 < (char)uVar3))))
    goto LAB_180146df0;
    uVar1 = *(uint *)(lVar2 + 0x144);
    in_RAX = (ulonglong)uVar1;
    if (uVar1 != *(uint *)(lVar2 + 8)) {
      bVar4 = uVar1 == *(uint *)(lVar2 + 0x84);
      goto LAB_180146dde;
    }
  }
  else {
    if (*(uint *)(DAT_180d95e30 + 0x1ca0) == 0) goto LAB_180146df0;
    uVar1 = *(uint *)(lVar2 + 0x144);
    in_RAX = (ulonglong)uVar1;
    if (*(uint *)(DAT_180d95e30 + 0x1ca0) != uVar1) goto LAB_180146df0;
    bVar4 = uVar1 == *(uint *)(lVar2 + 8);
LAB_180146dde:
    if (!bVar4) goto LAB_180146de9;
  }
  if (*(char *)(lVar2 + 0xb1) != '\0') {
LAB_180146df0:
    return in_RAX & 0xffffffffffffff00;
  }
LAB_180146de9:
  return CONCAT71((int7)(in_RAX >> 8),1);
}




/* request_item_focus @ 0x180146e00 */

undefined8 request_item_focus(longlong param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  
  if ((((*(int *)(DAT_180d95e30 + 0x1b18) == 0) || (*(int *)(DAT_180d95e30 + 0x1b18) == param_2)) ||
      (*(char *)(DAT_180d95e30 + 0x1b1c) != '\0')) &&
     (lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8), *(longlong *)(DAT_180d95e30 + 0x1b00) == lVar1)
     ) {
    if (((*(int *)(DAT_180d95e30 + 0x1b2c) == 0) || (*(int *)(DAT_180d95e30 + 0x1b2c) == param_2))
       || (*(char *)(DAT_180d95e30 + 0x1b3d) != '\0')) {
      lVar3 = DAT_180d95e30;
      cVar2 = imgui_is_rect_visible(param_1,param_1 + 8,1);
      if ((cVar2 != '\0') && (*(char *)(lVar3 + 0x1d07) == '\0')) {
        cVar2 = is_window_hovered(lVar1,0);
        if ((cVar2 != '\0') && ((*(byte *)(lVar1 + 0x1a8) & 4) == 0)) {
          *(int *)(lVar3 + 0x1b18) = param_2;
          *(undefined1 *)(lVar3 + 0x1b1c) = 0;
          if ((param_2 != 0) && (*(int *)(lVar3 + 0x1b20) != param_2)) {
            *(undefined8 *)(lVar3 + 0x1b24) = 0;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}




/* register_focusable_item @ 0x180146ec0 */

undefined8 register_focusable_item(longlong param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  
  lVar4 = DAT_180d95e30;
  iVar3 = *(int *)(param_1 + 0x3f0) + 1;
  *(int *)(param_1 + 0x3f0) = iVar3;
  uVar5 = *(uint *)(param_1 + 0x1a8) & 5;
  if (uVar5 == 0) {
    *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
  }
  if (((((param_3 != '\0') && (*(int *)(lVar4 + 0x1b2c) == param_2)) &&
       (*(int *)(param_1 + 0x400) == 0x7fffffff)) &&
      ((*(int *)(param_1 + 0x404) == 0x7fffffff && (*(char *)(lVar4 + 0x134) == '\0')))) &&
     (-1 < *(int *)(lVar4 + 0x3c))) {
    cVar1 = imgui_column_needs_scroll(*(int *)(lVar4 + 0x3c),1);
    if (cVar1 != '\0') {
      if (*(char *)(lVar4 + 0x135) == '\0') {
        iVar2 = 1;
      }
      else {
        iVar2 = (uVar5 != 0) - 1;
      }
      *(int *)(param_1 + 0x404) = iVar2 + *(int *)(param_1 + 0x3f4);
    }
  }
  if (iVar3 != *(int *)(param_1 + 0x3f8)) {
    if ((uVar5 != 0) || (*(int *)(param_1 + 0x3f4) != *(int *)(param_1 + 0x3fc))) {
      return 0;
    }
    *(int *)(lVar4 + 0x1cb4) = param_2;
  }
  return 1;
}




/* resolve_cursor_pos @ 0x180146fb0 */

undefined8 *
resolve_cursor_pos(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  undefined8 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res8;
  
  fVar8 = 0.0;
  local_res8._4_4_ = (float)((ulonglong)param_2 >> 0x20);
  fVar4 = local_res8._4_4_;
  fVar7 = 0.0;
  local_res8._0_4_ = (float)param_2;
  if (((float)local_res8 < 0.0) || (local_res8._4_4_ < 0.0)) {
    lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
    lVar3 = *(longlong *)(lVar2 + 0x210);
    fVar7 = *(float *)(lVar2 + 0x278) - *(float *)(lVar2 + 0x40);
    if (lVar3 != 0) {
      iVar1 = *(int *)(lVar3 + 0xc) + 1;
      iVar6 = *(int *)(lVar3 + 0xc);
      if (-1 < iVar1) {
        iVar6 = iVar1;
      }
      fVar7 = ((*(float *)(lVar3 + 0x18) - *(float *)(lVar3 + 0x14)) *
               *(float *)((longlong)iVar6 * 0x1c + *(longlong *)(lVar3 + 0x38)) +
              *(float *)(lVar3 + 0x14)) - *(float *)(lVar2 + 0x70);
    }
    fVar7 = fVar7 + *(float *)(lVar2 + 0x40);
    fVar8 = (*(float *)(lVar2 + 0x27c) - *(float *)(lVar2 + 0x44)) + *(float *)(lVar2 + 0x44);
  }
  uVar5 = param_2;
  if ((float)local_res8 <= 0.0) {
    if ((float)local_res8 == 0.0) {
      local_res8 = CONCAT44(local_res8._4_4_,param_3);
      uVar5 = local_res8;
    }
    else {
      fVar7 = fVar7 - *(float *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x100);
      if (fVar7 <= DAT_180b2716c) {
        fVar7 = DAT_180b2716c;
      }
      local_res8 = CONCAT44(local_res8._4_4_,(float)local_res8 + fVar7);
      uVar5 = local_res8;
    }
  }
  local_res8 = uVar5;
  if (fVar4 <= 0.0) {
    if (fVar4 != 0.0) {
      fVar8 = fVar8 - *(float *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x104);
      if (fVar8 <= DAT_180b2716c) {
        fVar8 = DAT_180b2716c;
      }
      *param_1 = CONCAT44(fVar4 + fVar8,(int)local_res8);
      return param_1;
    }
    local_res8 = CONCAT44(param_4,(int)local_res8);
  }
  *param_1 = local_res8;
  return param_1;
}




/* pool_alloc_refcounted @ 0x180147110 */

void pool_alloc_refcounted(undefined8 param_1)

{
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  mem_alloc(param_1,DAT_180d95e38);
  return;
}




/* pool_free_refcounted @ 0x180147130 */

void pool_free_refcounted(longlong param_1)

{
  if ((param_1 != 0) && (DAT_180d95e30 != 0)) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
  }
  pool_allocator_free(param_1,DAT_180d95e38);
  return;
}




/* get_clipboard_text @ 0x180147160 */

undefined1 * get_clipboard_text(void)

{
  undefined1 *puVar1;
  
  if (*(code **)(DAT_180d95e30 + 0xf8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018014717a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar1 = (undefined1 *)
             (**(code **)(DAT_180d95e30 + 0xf8))(*(undefined8 *)(DAT_180d95e30 + 0x108));
    return puVar1;
  }
  return &DAT_180a6d643;
}




/* imgui_create_context @ 0x180147190 */

longlong imgui_create_context(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 local_res8;
  longlong local_res10;
  undefined8 *local_res18;
  longlong local_res20;
  
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_res8 = param_1;
  local_res10 = mem_alloc(0x3c58,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  local_res18 = &local_res8;
  local_res20 = local_res10;
  if (local_res10 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = imgui_context_init(local_res10);
  }
  if (DAT_180d95e30 == 0) {
    DAT_180d95e30 = lVar1;
  }
  imgui_render_window_docking(lVar1);
  return lVar1;
}




/* imgui_render_overlay @ 0x180147220 */

undefined8 imgui_render_overlay(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 local_res8 [8];
  longlong local_res10;
  undefined1 *local_res18;
  longlong local_res20;
  
  lVar1 = DAT_180d95e30;
  lVar2 = 0;
  if (*(longlong *)(param_1 + 0x80) == 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    local_res10 = mem_alloc(0xa8,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
    local_res18 = local_res8;
    local_res20 = local_res10;
    if (local_res10 != 0) {
      lVar2 = imgui_widget_state_init(local_res10,lVar1 + 0x1a00);
    }
    *(longlong *)(param_1 + 0x80) = lVar2;
    *(char **)(lVar2 + 0x40) = "##Overlay";
  }
  if (*(int *)(param_1 + 0x58) != *(int *)(lVar1 + 0x1a90)) {
    FUN_1802d32e0(*(undefined8 *)(param_1 + 0x80));
    FUN_1802d3a50(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(*(longlong *)(lVar1 + 0xa0) + 8));
    FUN_1802d3920(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 8),
                  CONCAT44(*(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x14),
                           *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10)),0);
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x30) =
         -(uint)(*(char *)(lVar1 + 0x16c1) != '\0') & 2 | (uint)(*(char *)(lVar1 + 0x16c0) != '\0');
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(lVar1 + 0x1a90);
  }
  return *(undefined8 *)(param_1 + 0x80);
}




/* focus_window_180195c20 @ 0x180147350 */

void focus_window_180195c20(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  
  lVar2 = DAT_180d95e30;
  imgui_focus_window();
  set_active_id(*(undefined4 *)(param_1 + 0x84),param_1);
  *(undefined1 *)(lVar2 + 0x1d06) = 1;
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x3a0) + 0x44);
  *(float *)(lVar2 + 0x1b48) =
       *(float *)(lVar2 + 0x118) - *(float *)(*(longlong *)(param_1 + 0x3a0) + 0x40);
  *(float *)(lVar2 + 0x1b4c) = *(float *)(lVar2 + 0x11c) - fVar1;
  if (((*(byte *)(param_1 + 0xc) & 4) == 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0x3a0) + 0xc) & 4) == 0)) {
    *(longlong *)(lVar2 + 0x1b78) = param_1;
  }
  return;
}




/* update_moving_window @ 0x1801473e0 */

void update_moving_window(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  float local_res8;
  float fStackX_c;
  
  lVar5 = DAT_180d95e30;
  lVar4 = *(longlong *)(DAT_180d95e30 + 0x1b78);
  if (lVar4 == 0) {
    if ((*(longlong *)(DAT_180d95e30 + 0x1b50) != 0) &&
       (iVar3 = *(int *)(DAT_180d95e30 + 0x1b2c),
       *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b50) + 0x84) == iVar3)) {
      *(int *)(DAT_180d95e30 + 0x1b34) = iVar3;
      if (*(int *)(lVar5 + 0x1b30) == iVar3) {
        *(undefined1 *)(lVar5 + 0x1b3f) = 1;
      }
      if (*(char *)(lVar5 + 0x120) == '\0') {
        *(bool *)(lVar5 + 0x1b3c) = iVar3 != 0;
        if (iVar3 != 0) {
          *(undefined4 *)(lVar5 + 0x1b38) = 0;
          *(undefined1 *)(lVar5 + 0x1b3e) = 0;
        }
        *(undefined4 *)(lVar5 + 0x1b2c) = 0;
        *(undefined4 *)(lVar5 + 0x1b44) = 0;
        *(undefined1 *)(lVar5 + 0x1b3d) = 0;
        *(undefined8 *)(lVar5 + 0x1b50) = 0;
      }
    }
    return;
  }
  piVar2 = (int *)(DAT_180d95e30 + 0x1b2c);
  *(int *)(DAT_180d95e30 + 0x1b34) = *piVar2;
  if (*(int *)(lVar5 + 0x1b30) == *piVar2) {
    *(undefined1 *)(lVar5 + 0x1b3f) = 1;
  }
  lVar4 = *(longlong *)(lVar4 + 0x3a0);
  if (*(char *)(lVar5 + 0x120) != '\0') {
    if (DAT_180b277a4 <= *(float *)(lVar5 + 0x118)) {
      if (DAT_180b277a4 <= *(float *)(lVar5 + 0x11c)) {
        local_res8 = *(float *)(lVar5 + 0x118) - *(float *)(lVar5 + 0x1b48);
        fStackX_c = *(float *)(lVar5 + 0x11c) - *(float *)(lVar5 + 0x1b4c);
        if ((local_res8 != *(float *)(lVar4 + 0x40)) || (fStackX_c != *(float *)(lVar4 + 0x44))) {
          if ((*(uint *)(lVar4 + 0xc) & 0x100) == 0) {
            if (*(float *)(lVar5 + 0x2e04) <= 0.0) {
              *(undefined4 *)(lVar5 + 0x2e04) = *(undefined4 *)(lVar5 + 0x1c);
            }
          }
          imgui_set_window_pos(lVar4,&local_res8,1);
          if (*(char *)(lVar4 + 0xae) != '\0') {
            *(ulonglong *)(*(longlong *)(lVar4 + 0x28) + 8) = CONCAT44(fStackX_c,local_res8);
          }
        }
        imgui_focus_window(*(undefined8 *)(lVar5 + 0x1b78));
        return;
      }
    }
  }
  if ((*(uint *)(lVar5 + 0x19e8) & 0x400) != 0) {
    imgui_assign_window_host(lVar4,*(undefined8 *)(lVar5 + 0x1c80));
  }
  if ((*(char *)(lVar5 + 0x1dd0) == '\0') || (*(int *)(lVar5 + 0x1e40) == 0)) {
    *(undefined8 *)(lVar5 + 0x1c80) = *(undefined8 *)(lVar4 + 0x28);
  }
  puVar1 = (uint *)(*(longlong *)(lVar4 + 0x28) + 4);
  *puVar1 = *puVar1 & 0xfffffff7;
  *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
  if (*(int *)(lVar5 + 0x1b2c) != 0) {
    *(undefined4 *)(lVar5 + 0x1b38) = 0;
    *(undefined1 *)(lVar5 + 0x1b3e) = 0;
  }
  *(undefined4 *)(lVar5 + 0x1b2c) = 0;
  *(undefined4 *)(lVar5 + 0x1b44) = 0;
  *(undefined1 *)(lVar5 + 0x1b3d) = 0;
  *(undefined8 *)(lVar5 + 0x1b50) = 0;
  *(undefined8 *)(lVar5 + 0x1b78) = 0;
  return;
}




/* update_hovered_window @ 0x1801475f0 */

void update_hovered_window(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  bool bVar7;
  float fVar8;
  
  lVar2 = DAT_180d95e30;
  if (((*(int *)(DAT_180d95e30 + 0x1b2c) == 0) && (*(int *)(DAT_180d95e30 + 0x1b18) == 0)) &&
     ((lVar4 = *(longlong *)(DAT_180d95e30 + 0x1c98), lVar4 == 0 ||
      (*(char *)(lVar4 + 0xb5) == '\0')))) {
    if (*(char *)(DAT_180d95e30 + 0x410) != '\0') {
      if (*(longlong *)(DAT_180d95e30 + 0x1b08) == 0) {
        if (lVar4 != 0) {
          lVar4 = imgui_find_topmost_modal_popup();
          if (lVar4 == 0) {
            *(undefined8 *)(lVar2 + 0x1c98) = 0;
            *(undefined1 *)(lVar2 + 0x1d09) = 0;
            *(undefined4 *)(lVar2 + 0x1ca0) = 0;
            *(undefined1 *)(lVar2 + 0x1d04) = 0;
            *(undefined4 *)(lVar2 + 0x1cfc) = 0;
          }
        }
      }
      else {
        focus_window_180195c20(*(undefined8 *)(DAT_180d95e30 + 0x1b00));
        if (*(char *)(lVar2 + 0xcc) != '\0') {
          lVar4 = *(longlong *)(lVar2 + 0x1b08);
          uVar5 = *(uint *)(lVar4 + 0xc) & 1;
          if ((uVar5 == 0) ||
             ((*(byte *)(*(longlong *)(*(longlong *)(lVar2 + 0x1b00) + 0x3a8) + 0x432) & 1) != 0)) {
            if (uVar5 == 0) {
              fVar8 = *(float *)(lVar2 + 0x19fc) * *(float *)(lVar4 + 0x2d8) *
                      *(float *)(lVar4 + 0x2dc) +
                      *(float *)(lVar2 + 0x1660) + *(float *)(lVar2 + 0x1660);
            }
            else {
              fVar8 = 0.0;
            }
            if ((((*(float *)(lVar2 + 0x3bc) < *(float *)(lVar4 + 0x40)) ||
                 (*(float *)(lVar2 + 0x3c0) < *(float *)(lVar4 + 0x44))) ||
                (*(float *)(lVar4 + 0x40) + *(float *)(lVar4 + 0x50) <= *(float *)(lVar2 + 0x3bc)))
               || (fVar8 + *(float *)(lVar4 + 0x44) <= *(float *)(lVar2 + 0x3c0))) {
              *(undefined8 *)(lVar2 + 0x1b78) = 0;
            }
          }
        }
      }
    }
    if (*(char *)(lVar2 + 0x411) != '\0') {
      lVar4 = imgui_find_topmost_modal_popup();
      bVar7 = lVar4 == 0;
      iVar3 = *(int *)(lVar2 + 0x1aa0) + -1;
      if (-1 < iVar3) {
        lVar6 = (longlong)iVar3;
        do {
          if (bVar7) goto LAB_18014778b;
          lVar1 = *(longlong *)(*(longlong *)(lVar2 + 0x1aa8) + lVar6 * 8);
          if (lVar1 == lVar4) goto LAB_180147792;
          if (lVar1 == *(longlong *)(lVar2 + 0x1b00)) {
            bVar7 = true;
          }
          lVar6 = lVar6 + -1;
        } while (-1 < lVar6);
      }
      if (bVar7) {
LAB_18014778b:
        lVar4 = *(longlong *)(lVar2 + 0x1b00);
      }
LAB_180147792:
      imgui_close_popups_to_owner(lVar4);
      return;
    }
  }
  return;
}




/* scale_window_rect @ 0x1801477b0 */

void scale_window_rect(longlong param_1,float param_2)

{
  float fVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x28);
  fVar1 = *(float *)(lVar2 + 0xc);
  *(float *)(param_1 + 0x40) =
       (float)(int)((*(float *)(param_1 + 0x40) - *(float *)(lVar2 + 8)) * param_2 +
                   *(float *)(lVar2 + 8));
  *(float *)(param_1 + 0x44) = (float)(int)((*(float *)(param_1 + 0x44) - fVar1) * param_2 + fVar1);
  *(float *)(param_1 + 0x48) = (float)(int)(param_2 * *(float *)(param_1 + 0x48));
  *(float *)(param_1 + 0x4c) = (float)(int)(param_2 * *(float *)(param_1 + 0x4c));
  *(float *)(param_1 + 0x50) = (float)(int)(param_2 * *(float *)(param_1 + 0x50));
  *(float *)(param_1 + 0x54) = (float)(int)(param_2 * *(float *)(param_1 + 0x54));
  *(float *)(param_1 + 0x60) = (float)(int)(param_2 * *(float *)(param_1 + 0x60));
  *(float *)(param_1 + 100) = (float)(int)(param_2 * *(float *)(param_1 + 100));
  return;
}




/* update_input_smoothing @ 0x180147890 */

void update_input_smoothing(void)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  uint uVar5;
  longlong lVar6;
  char cVar7;
  float *pfVar8;
  float *pfVar9;
  char *pcVar10;
  longlong lVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float local_resc;
  float local_res10 [3];
  float local_res1c;
  float local_res20 [2];
  
  lVar6 = DAT_180d95e30;
  fVar4 = DAT_180b277a4;
  pfVar1 = (float *)(DAT_180d95e30 + 0x118);
  if ((DAT_180b277a4 <= *pfVar1) &&
     (pfVar12 = (float *)(DAT_180d95e30 + 0x11c), DAT_180b277a4 <= *pfVar12)) {
    fVar14 = (float)(int)*pfVar1;
    *(float *)(DAT_180d95e30 + 0x1b6c) = fVar14;
    *pfVar1 = fVar14;
    fVar14 = (float)(int)*pfVar12;
    *(float *)(lVar6 + 0x1b70) = fVar14;
    *(float *)(lVar6 + 0x11c) = fVar14;
  }
  if ((fVar4 < *(float *)(lVar6 + 0x118) || fVar4 == *(float *)(lVar6 + 0x118)) &&
     (fVar4 < *(float *)(lVar6 + 0x11c) || fVar4 == *(float *)(lVar6 + 0x11c))) {
    pfVar12 = (float *)(lVar6 + 0x3b4);
    pfVar8 = pfVar12;
    if (pfVar12 == (float *)0x0) {
      pfVar8 = (float *)(lVar6 + 0x118);
    }
    if ((fVar4 < *pfVar8 || fVar4 == *pfVar8) && (fVar4 < pfVar8[1] || fVar4 == pfVar8[1])) {
      fVar14 = *pfVar1 - *pfVar12;
      fVar15 = *(float *)(lVar6 + 0x11c) - *(float *)(lVar6 + 0x3b8);
      goto LAB_18014795f;
    }
  }
  fVar14 = 0.0;
  fVar15 = 0.0;
LAB_18014795f:
  *(float *)(lVar6 + 0x3ac) = fVar14;
  *(float *)(lVar6 + 0x3b0) = fVar15;
  if ((*(float *)(lVar6 + 0x3ac) != 0.0) || (fVar15 != 0.0)) {
    *(undefined1 *)(lVar6 + 0x1d07) = 0;
  }
  uVar5 = DAT_180b28950;
  dVar3 = DAT_180b27790;
  fVar14 = DAT_180b27698;
  pcVar10 = (char *)(lVar6 + 0x120);
  pfVar12 = (float *)(lVar6 + 0x424);
  pfVar8 = (float *)(lVar6 + 0x3c0);
  lVar11 = 5;
  *(undefined8 *)(lVar6 + 0x3b4) = *(undefined8 *)pfVar1;
  do {
    cVar7 = '\x01';
    if ((*pcVar10 == '\0') || (0.0 < *pfVar12 || *pfVar12 == 0.0)) {
      cVar7 = '\0';
    }
    pcVar10[0x2f0] = cVar7;
    if ((*pcVar10 != '\0') || (*pfVar12 <= 0.0 && *pfVar12 != 0.0)) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
    pcVar10[0x2fa] = cVar7;
    fVar15 = *pfVar12;
    pfVar12[5] = fVar15;
    fVar13 = fVar14;
    if (*pcVar10 != '\0') {
      if (0.0 <= fVar15) {
        fVar13 = fVar15 + *(float *)(lVar6 + 0x18);
      }
      else {
        fVar13 = 0.0;
      }
    }
    *pfVar12 = fVar13;
    pcVar10[0x2f5] = '\0';
    if (pcVar10[0x2f0] == '\0') {
      if (*pcVar10 != '\0') {
        if ((*(float *)(lVar6 + 0x118) <= fVar4 && fVar4 != *(float *)(lVar6 + 0x118)) ||
           (*(float *)(lVar6 + 0x11c) <= fVar4 && fVar4 != *(float *)(lVar6 + 0x11c))) {
          local_res20[0] = 0.0;
          local_res20[1] = 0.0;
          pfVar9 = local_res20;
        }
        else {
          pfVar9 = local_res10 + 2;
          local_res10[2] = *pfVar1 - pfVar8[-1];
          local_res1c = *(float *)(lVar6 + 0x11c) - *pfVar8;
        }
        fVar15 = *pfVar9;
        fVar13 = pfVar9[1];
        fVar16 = (float)((uint)fVar15 & uVar5);
        fVar17 = (float)((uint)fVar13 & uVar5);
        fVar15 = fVar13 * fVar13 + fVar15 * fVar15;
        if (fVar15 <= pfVar12[0x14]) {
          fVar15 = pfVar12[0x14];
        }
        pfVar12[0x14] = fVar15;
        if (fVar16 <= pfVar8[0x23]) {
          fVar16 = pfVar8[0x23];
        }
        if (fVar17 <= pfVar8[0x24]) {
          fVar17 = pfVar8[0x24];
        }
        pfVar8[0x23] = fVar16;
        pfVar8[0x24] = fVar17;
      }
    }
    else {
      dVar2 = *(double *)(lVar6 + 0x1a88);
      if ((float)(*(double *)(lVar6 + 0x1a88) - *(double *)(pfVar8 + 10)) < *(float *)(lVar6 + 0x30)
         ) {
        if ((*(float *)(lVar6 + 0x118) <= fVar4 && fVar4 != *(float *)(lVar6 + 0x118)) ||
           (*(float *)(lVar6 + 0x11c) <= fVar4 && fVar4 != *(float *)(lVar6 + 0x11c))) {
          local_res10[0] = 0.0;
          local_res10[1] = 0.0;
          pfVar9 = local_res10;
        }
        else {
          pfVar9 = &local_res8;
          local_res8 = *pfVar1 - pfVar8[-1];
          local_resc = *(float *)(lVar6 + 0x11c) - *pfVar8;
        }
        cVar7 = pcVar10[0x2f5];
        if (pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9 <
            *(float *)(lVar6 + 0x34) * *(float *)(lVar6 + 0x34)) {
          cVar7 = '\x01';
        }
        pcVar10[0x2f5] = cVar7;
        dVar2 = dVar3;
      }
      *(double *)(pfVar8 + 10) = dVar2;
      *(undefined8 *)(pfVar8 + -1) = *(undefined8 *)pfVar1;
      pfVar8[0x23] = 0.0;
      pfVar8[0x24] = 0.0;
      pfVar12[0x14] = 0.0;
    }
    if (pcVar10[0x2f0] != '\0') {
      *(undefined1 *)(lVar6 + 0x1d07) = 0;
    }
    pfVar12 = pfVar12 + 1;
    pcVar10 = pcVar10 + 1;
    pfVar8 = pfVar8 + 2;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  return;
}




/* update_window_scroll_zoom @ 0x180147be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_window_scroll_zoom(void)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar5 = DAT_180d95e30;
  fVar1 = DAT_180b26e1c;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1b00);
  if (((lVar2 != 0) && (*(char *)(lVar2 + 0xb2) == '\0')) &&
     ((fVar9 = *(float *)(DAT_180d95e30 + 0x128), fVar9 != 0.0 ||
      (*(float *)(DAT_180d95e30 + 300) != 0.0)))) {
    uVar6 = *(uint *)(lVar2 + 0xc);
    lVar4 = lVar2;
    while ((((uVar6 >> 0x18 & 1) != 0 && ((uVar6 & 0x218) == 0x10)) &&
           (lVar3 = *(longlong *)(lVar4 + 0x398), lVar3 != 0))) {
      uVar6 = *(uint *)(lVar3 + 0xc);
      lVar4 = lVar3;
    }
    uVar6 = *(uint *)(lVar4 + 0xc) & 0x210;
    if (fVar9 != 0.0) {
      if (*(char *)(DAT_180d95e30 + 0x134) == '\0') {
        if (uVar6 == 0) {
          fVar8 = *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(lVar4 + 0x2d8) *
                  *(float *)(lVar4 + 0x2dc) * DAT_180b271b8;
          fVar1 = *(float *)(lVar4 + 0x90);
          fVar7 = (*(float *)(lVar4 + 0x27c) - *(float *)(lVar4 + 0x274)) * _DAT_180b26cdc +
                  *(float *)(lVar4 + 0x74) * DAT_180b26ef0;
          if (fVar8 <= fVar7) {
            fVar7 = fVar8;
          }
          fVar9 = fVar1 - (float)(int)fVar7 * fVar9;
          *(float *)(lVar4 + 0x90) = fVar9;
          *(float *)(lVar4 + 0x11c) = (fVar1 + *(float *)(lVar4 + 0x11c)) - fVar9;
        }
      }
      else if (*(char *)(DAT_180d95e30 + 0xac) != '\0') {
        fVar7 = *(float *)(lVar2 + 0x2d8);
        fVar8 = fVar9 * DAT_180b26a2c + fVar7;
        fVar9 = DAT_180b26c6c;
        if ((DAT_180b26c6c <= fVar8) && (fVar9 = fVar8, DAT_180b270b0 <= fVar8)) {
          fVar9 = DAT_180b270b0;
        }
        *(float *)(lVar2 + 0x2d8) = fVar9;
        fVar8 = *(float *)(lVar5 + 0x11c);
        fVar9 = fVar9 / fVar7;
        *(float *)(lVar2 + 0x40) =
             ((*(float *)(lVar5 + 0x118) - *(float *)(lVar2 + 0x40)) *
             *(float *)(lVar2 + 0x48) * (fVar1 - fVar9)) / *(float *)(lVar2 + 0x48) +
             *(float *)(lVar2 + 0x40);
        *(float *)(lVar2 + 0x44) =
             (*(float *)(lVar2 + 0x4c) * (fVar1 - fVar9) * (fVar8 - *(float *)(lVar2 + 0x44))) /
             *(float *)(lVar2 + 0x4c) + *(float *)(lVar2 + 0x44);
        *(float *)(lVar2 + 0x48) = fVar9 * *(float *)(lVar2 + 0x48);
        *(float *)(lVar2 + 0x4c) = fVar9 * *(float *)(lVar2 + 0x4c);
        *(float *)(lVar2 + 0x54) = fVar9 * *(float *)(lVar2 + 0x54);
        *(float *)(lVar2 + 0x50) = fVar9 * *(float *)(lVar2 + 0x50);
      }
    }
    if (((*(float *)(lVar5 + 300) != 0.0) && (uVar6 == 0)) && (*(char *)(lVar5 + 0x134) == '\0')) {
      fVar1 = *(float *)(lVar4 + 0x8c);
      fVar9 = fVar1 - *(float *)(lVar5 + 0x19fc) * *(float *)(lVar4 + 0x2d8) *
                      *(float *)(lVar4 + 0x2dc) * *(float *)(lVar5 + 300);
      *(float *)(lVar4 + 0x8c) = fVar9;
      *(float *)(lVar4 + 0x118) = (fVar1 + *(float *)(lVar4 + 0x118)) - fVar9;
    }
  }
  return;
}




/* update_modal_windows @ 0x180147ea0 */

void update_modal_windows(void)

{
  double dVar1;
  char cVar2;
  bool bVar3;
  longlong lVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  int iVar11;
  bool bVar12;
  
  lVar4 = DAT_180d95e30;
  imgui_find_hovered_window();
  uVar10 = 0;
  uVar7 = uVar10;
  if (0 < *(int *)(lVar4 + 0x1bb0)) {
    lVar8 = (longlong)*(int *)(lVar4 + 0x1bb0) + -1;
    puVar9 = (ulonglong *)(*(longlong *)(lVar4 + 0x1bb8) + 8 + lVar8 * 0x30);
    do {
      uVar7 = *puVar9;
      if ((uVar7 != 0) && ((*(uint *)(uVar7 + 0xc) & 0x8000000) != 0)) {
        uVar6 = *(ulonglong *)(lVar4 + 0x1b08);
        if ((uVar6 != 0) && (*(ulonglong *)(uVar6 + 0x3a0) != uVar7)) goto LAB_180147f50;
        break;
      }
      puVar9 = puVar9 + -6;
      lVar8 = lVar8 + -1;
      uVar7 = uVar10;
    } while (-1 < lVar8);
  }
  goto LAB_180147efe;
  while (uVar6 = *(ulonglong *)(uVar6 + 0x398), uVar6 != 0) {
LAB_180147f50:
    if (uVar6 == uVar7) goto LAB_180147efe;
  }
  *(undefined8 *)(lVar4 + 0x1b10) = 0;
  *(undefined8 *)(lVar4 + 0x1b08) = 0;
  *(undefined8 *)(lVar4 + 0x1b00) = 0;
LAB_180147efe:
  if ((*(byte *)(lVar4 + 8) & 0x10) != 0) {
    *(undefined8 *)(lVar4 + 0x1b10) = 0;
    *(undefined8 *)(lVar4 + 0x1b08) = 0;
    *(undefined8 *)(lVar4 + 0x1b00) = 0;
  }
  if (*(char *)(lVar4 + 0x410) != '\0') {
    if ((*(longlong *)(lVar4 + 0x1b00) == 0) && (*(int *)(lVar4 + 0x1bb0) == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(lVar4 + 0x41f) = uVar5;
  }
  cVar2 = *(char *)(lVar4 + 0x120);
  iVar11 = (cVar2 != '\0') - 1;
  if (*(char *)(lVar4 + 0x411) != '\0') {
    if ((*(longlong *)(lVar4 + 0x1b00) == 0) && (*(int *)(lVar4 + 0x1bb0) == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(lVar4 + 0x420) = uVar5;
  }
  if ((*(char *)(lVar4 + 0x121) != '\0') &&
     ((cVar2 == '\0' ||
      (dVar1 = *(double *)(lVar4 + 1000 + (longlong)iVar11 * 8),
      *(double *)(lVar4 + 0x3f0) <= dVar1 && dVar1 != *(double *)(lVar4 + 0x3f0))))) {
    iVar11 = 1;
  }
  if (*(char *)(lVar4 + 0x412) != '\0') {
    if ((*(longlong *)(lVar4 + 0x1b00) == 0) && (*(int *)(lVar4 + 0x1bb0) == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(lVar4 + 0x421) = uVar5;
  }
  if ((*(char *)(lVar4 + 0x122) != '\0') &&
     ((iVar11 == -1 ||
      (dVar1 = *(double *)(lVar4 + 1000 + (longlong)iVar11 * 8),
      *(double *)(lVar4 + 0x3f8) <= dVar1 && dVar1 != *(double *)(lVar4 + 0x3f8))))) {
    iVar11 = 2;
  }
  if (*(char *)(lVar4 + 0x413) != '\0') {
    if ((*(longlong *)(lVar4 + 0x1b00) == 0) && (*(int *)(lVar4 + 0x1bb0) == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(lVar4 + 0x422) = uVar5;
  }
  if ((*(char *)(lVar4 + 0x123) != '\0') &&
     ((iVar11 == -1 ||
      (dVar1 = *(double *)(lVar4 + 1000 + (longlong)iVar11 * 8),
      *(double *)(lVar4 + 0x400) <= dVar1 && dVar1 != *(double *)(lVar4 + 0x400))))) {
    iVar11 = 3;
  }
  if (*(char *)(lVar4 + 0x414) != '\0') {
    if ((*(longlong *)(lVar4 + 0x1b00) == 0) && (*(int *)(lVar4 + 0x1bb0) == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(lVar4 + 0x423) = uVar5;
  }
  if ((*(char *)(lVar4 + 0x124) == '\0') ||
     ((iVar11 != -1 &&
      (dVar1 = *(double *)(lVar4 + 1000 + (longlong)iVar11 * 8),
      dVar1 < *(double *)(lVar4 + 0x408) || dVar1 == *(double *)(lVar4 + 0x408))))) {
    if (iVar11 != -1) goto LAB_1801480f9;
  }
  else {
    iVar11 = 4;
LAB_1801480f9:
    if (*(char *)((longlong)iVar11 + 0x41f + lVar4) == '\0') {
      bVar12 = false;
      goto LAB_18014810c;
    }
  }
  bVar12 = true;
LAB_18014810c:
  if ((*(char *)(lVar4 + 0x1dd0) == '\0') || ((*(byte *)(lVar4 + 0x1dd4) & 0x10) == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((!bVar12) && (!bVar3)) {
    *(undefined8 *)(lVar4 + 0x1b10) = 0;
    *(undefined8 *)(lVar4 + 0x1b08) = 0;
    *(undefined8 *)(lVar4 + 0x1b00) = 0;
  }
  if (*(int *)(lVar4 + 0x3048) == -1) {
    if (((bVar12) &&
        ((*(longlong *)(lVar4 + 0x1b00) != 0 ||
         ((((cVar2 != '\0' || *(char *)(lVar4 + 0x121) != '\0') || *(char *)(lVar4 + 0x122) != '\0')
          || *(char *)(lVar4 + 0x123) != '\0') || *(char *)(lVar4 + 0x124) != '\0')))) ||
       (*(int *)(lVar4 + 0x1bb0) != 0)) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
  }
  else {
    bVar12 = *(int *)(lVar4 + 0x3048) != 0;
  }
  *(bool *)(lVar4 + 0x38c) = bVar12;
  if (*(int *)(lVar4 + 0x304c) == -1) {
    if ((*(int *)(lVar4 + 0x1b2c) == 0) && (uVar7 == 0)) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
  }
  else {
    bVar12 = *(int *)(lVar4 + 0x304c) != 0;
  }
  *(bool *)(lVar4 + 0x38d) = bVar12;
  if ((*(char *)(lVar4 + 0x391) != '\0') && (((byte)*(undefined4 *)(lVar4 + 8) & 9) == 1)) {
    *(undefined1 *)(lVar4 + 0x38d) = 1;
  }
  if (*(int *)(lVar4 + 0x3050) != -1) {
    uVar10 = (ulonglong)(*(int *)(lVar4 + 0x3050) != 0);
  }
  *(char *)(lVar4 + 0x38e) = (char)uVar10;
  return;
}




/* imgui_show_debug_window @ 0x1801481e0 */

void imgui_show_debug_window(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_res8;
  
  lVar2 = DAT_180d95e30;
  if ((*(char *)(DAT_180d95e30 + 0xcb) != '\0') && ((*(byte *)(DAT_180d95e30 + 0xc) & 2) == 0)) {
    *(undefined1 *)(DAT_180d95e30 + 0xcb) = 0;
  }
  if (((*(uint *)(lVar2 + 8) >> 10 & 1) != 0) && ((*(uint *)(lVar2 + 0xc) & 0x1400) != 0x1400)) {
    *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & 0xfffffbff;
  }
  uVar9 = 0;
  if (*(char *)(lVar2 + 0x2e00) == '\0') {
    if (*(longlong *)(lVar2 + 0x20) != 0) {
      local_res8 = 0;
      lVar4 = file_read_all(*(longlong *)(lVar2 + 0x20),param_2,&local_res8);
      if (lVar4 != 0) {
        imgui_window_get_label(lVar4,local_res8);
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar4,DAT_180d95e38);
      }
    }
    *(undefined1 *)(lVar2 + 0x2e00) = 1;
  }
  if ((0.0 < *(float *)(lVar2 + 0x2e04)) &&
     (fVar14 = *(float *)(lVar2 + 0x2e04) - *(float *)(lVar2 + 0x18),
     *(float *)(lVar2 + 0x2e04) = fVar14, fVar14 <= 0.0)) {
    if (*(longlong *)(lVar2 + 0x20) == 0) {
      *(undefined1 *)(lVar2 + 0x390) = 1;
    }
    else {
      imgui_save_settings_to_file();
    }
    *(undefined4 *)(lVar2 + 0x2e04) = 0;
  }
  *(int *)(lVar2 + 0x1a90) = *(int *)(lVar2 + 0x1a90) + 1;
  *(undefined1 *)(lVar2 + 1) = 1;
  *(undefined4 *)(lVar2 + 0x2dcc) = 0;
  *(undefined4 *)(lVar2 + 0x1af0) = 0;
  *(undefined4 *)(lVar2 + 0x19e8) = *(undefined4 *)(lVar2 + 8);
  *(double *)(lVar2 + 0x1a88) = (double)*(float *)(lVar2 + 0x18) + *(double *)(lVar2 + 0x1a88);
  imgui_update_window_list();
  lVar4 = DAT_180d95e30;
  **(undefined1 **)(lVar2 + 0xa0) = 1;
  pfVar5 = *(float **)(lVar4 + 0xb0);
  if (pfVar5 == (float *)0x0) {
    pfVar5 = (float *)**(undefined8 **)(*(longlong *)(lVar4 + 0xa0) + 0x48);
  }
  lVar8 = *(longlong *)(lVar4 + 0x1af8);
  *(float **)(lVar4 + 0x19f0) = pfVar5;
  fVar14 = *(float *)(lVar4 + 0xa8) * *pfVar5 * pfVar5[1];
  *(float *)(lVar4 + 0x19fc) = fVar14;
  if (lVar8 == 0) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = fVar14 * *(float *)(lVar8 + 0x2d8) * *(float *)(lVar8 + 0x2dc);
  }
  *(float *)(lVar4 + 0x19f8) = fVar14;
  fVar15 = 0.0;
  fVar16 = 0.0;
  *(undefined8 *)(lVar4 + 0x1a00) = *(undefined8 *)(*(longlong *)(pfVar5 + 0x16) + 0x38);
  *(float *)(lVar4 + 0x1a10) = fVar14;
  *(float **)(lVar4 + 0x1a08) = pfVar5;
  uVar13 = *(uint *)(lVar2 + 0x1c68);
  if (0 < (int)uVar13) {
    plVar11 = *(longlong **)(lVar2 + 0x1c70);
    uVar10 = (ulonglong)uVar13;
    fVar14 = fVar15;
    fVar17 = fVar16;
    do {
      lVar8 = *plVar11;
      plVar11 = plVar11 + 1;
      fVar15 = *(float *)(lVar8 + 0x10) + *(float *)(lVar8 + 8);
      fVar16 = *(float *)(lVar8 + 0x14) + *(float *)(lVar8 + 0xc);
      if (fVar15 <= fVar14) {
        fVar15 = fVar14;
      }
      if (fVar16 <= fVar17) {
        fVar16 = fVar17;
      }
      uVar10 = uVar10 - 1;
      fVar14 = fVar15;
      fVar17 = fVar16;
    } while (uVar10 != 0);
  }
  *(undefined4 *)(lVar2 + 0x1a14) = *(undefined4 *)(lVar2 + 0x16c4);
  *(undefined4 *)(lVar2 + 0x1a18) = 0;
  *(undefined4 *)(lVar2 + 0x1a1c) = 0;
  *(float *)(lVar2 + 0x1a20) = fVar15;
  *(float *)(lVar2 + 0x1a24) = fVar16;
  uVar10 = uVar9;
  uVar12 = uVar9;
  if (0 < (int)uVar13) {
    do {
      uVar13 = (int)uVar12 + 1;
      lVar8 = *(longlong *)(uVar10 + *(longlong *)(lVar2 + 0x1c70));
      *(undefined8 *)(lVar8 + 0x20) = 0;
      *(undefined8 *)(lVar8 + 0xac) = 0;
      *(undefined8 *)(lVar8 + 0xa4) = *(undefined8 *)(lVar8 + 0xac);
      *(undefined1 *)(lVar8 + 0x88) = 0;
      *(undefined8 *)(lVar8 + 0x90) = 0;
      *(undefined8 *)(lVar8 + 0x9c) = 0;
      *(undefined4 *)(lVar8 + 0x98) = 0;
      uVar10 = uVar10 + 8;
      uVar12 = (ulonglong)uVar13;
    } while ((int)uVar13 < *(int *)(lVar2 + 0x1c68));
  }
  if ((*(char *)(lVar2 + 0x1dd0) != '\0') &&
     (iVar3 = *(int *)(lVar2 + 0x1dec), iVar3 == *(int *)(lVar2 + 0x1b2c))) {
    if (*(int *)(lVar4 + 0x1b2c) == iVar3) {
      *(int *)(lVar4 + 0x1b34) = iVar3;
    }
    if (*(int *)(lVar4 + 0x1b30) == iVar3) {
      *(undefined1 *)(lVar4 + 0x1b3f) = 1;
    }
  }
  iVar3 = *(int *)(lVar2 + 0x1b18);
  if (*(int *)(lVar2 + 0x1b20) == 0) {
    *(undefined4 *)(lVar2 + 0x1b24) = 0;
  }
  else if ((iVar3 == 0) || (*(int *)(lVar2 + 0x1b2c) != iVar3)) goto LAB_1801484e2;
  *(undefined4 *)(lVar2 + 0x1b28) = 0;
LAB_1801484e2:
  fVar14 = *(float *)(lVar2 + 0x18);
  iVar6 = *(int *)(lVar2 + 0x1b2c);
  if ((iVar3 != 0) &&
     (*(float *)(lVar2 + 0x1b24) = fVar14 + *(float *)(lVar2 + 0x1b24), iVar6 != iVar3)) {
    *(float *)(lVar2 + 0x1b28) = fVar14 + *(float *)(lVar2 + 0x1b28);
  }
  *(int *)(lVar2 + 0x1b20) = iVar3;
  *(undefined4 *)(lVar2 + 0x1b18) = 0;
  *(undefined1 *)(lVar2 + 0x1b1c) = 0;
  if (((*(int *)(lVar2 + 0x1b34) != iVar6) && (*(int *)(lVar2 + 0x1b30) == iVar6)) && (iVar6 != 0))
  {
    *(bool *)(lVar4 + 0x1b3c) = *(int *)(lVar4 + 0x1b2c) != 0;
    if (*(int *)(lVar4 + 0x1b2c) != 0) {
      *(undefined4 *)(lVar4 + 0x1b38) = 0;
      *(undefined1 *)(lVar4 + 0x1b3e) = 0;
    }
    *(undefined4 *)(lVar4 + 0x1b2c) = 0;
    *(undefined4 *)(lVar4 + 0x1b44) = 0;
    *(undefined1 *)(lVar4 + 0x1b3d) = 0;
    *(undefined8 *)(lVar4 + 0x1b50) = 0;
    iVar6 = *(int *)(lVar2 + 0x1b2c);
    fVar14 = *(float *)(lVar2 + 0x18);
  }
  if (iVar6 != 0) {
    *(float *)(lVar2 + 0x1b38) = fVar14 + *(float *)(lVar2 + 0x1b38);
  }
  *(undefined8 *)(lVar2 + 7000) = *(undefined8 *)(lVar2 + 0x1b50);
  *(undefined1 *)(lVar2 + 0x1b40) = *(undefined1 *)(lVar2 + 0x1b3e);
  *(float *)(lVar2 + 0x1b68) = fVar14 + *(float *)(lVar2 + 0x1b68);
  *(int *)(lVar2 + 0x1b30) = iVar6;
  *(undefined4 *)(lVar2 + 0x1b34) = 0;
  *(undefined1 *)(lVar2 + 0x1b3f) = 0;
  *(undefined1 *)(lVar2 + 0x1b3c) = 0;
  if ((*(int *)(lVar2 + 0x2da0) != 0) && (iVar6 != *(int *)(lVar2 + 0x2da0))) {
    *(undefined4 *)(lVar2 + 0x2da0) = 0;
  }
  *(undefined4 *)(lVar2 + 0x1e40) = *(undefined4 *)(lVar2 + 0x1e3c);
  *(undefined8 *)(lVar2 + 0x1e38) = 0x7f7fffff;
  *(undefined1 *)(lVar2 + 0x1dd1) = 0;
  memcpy((void *)(lVar2 + 0xc88),(void *)(lVar2 + 0x488),0x800);
  fVar14 = DAT_180b27698;
  pcVar7 = (char *)(lVar2 + 0x139);
  pfVar5 = (float *)(lVar2 + 0x48c);
  lVar4 = 0x80;
  do {
    fVar15 = fVar14;
    if (pcVar7[-1] != '\0') {
      if (0.0 <= pfVar5[-1]) {
        fVar15 = pfVar5[-1] + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    pfVar5[-1] = fVar15;
    fVar15 = fVar14;
    if (*pcVar7 != '\0') {
      if (0.0 <= *pfVar5) {
        fVar15 = *pfVar5 + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    *pfVar5 = fVar15;
    fVar15 = fVar14;
    if (pcVar7[1] != '\0') {
      if (0.0 <= pfVar5[1]) {
        fVar15 = pfVar5[1] + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    pfVar5[1] = fVar15;
    fVar15 = fVar14;
    if (pcVar7[2] != '\0') {
      if (0.0 <= pfVar5[2]) {
        fVar15 = pfVar5[2] + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    pfVar5[2] = fVar15;
    pcVar7 = pcVar7 + 4;
    pfVar5 = pfVar5 + 4;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  imgui_update_nav_and_input();
  update_input_smoothing();
  *(float *)(lVar2 + 0x3044) =
       (*(float *)(lVar2 + 0x18) -
       *(float *)(lVar2 + 0x2e60 + (longlong)*(int *)(lVar2 + 0x3040) * 4)) +
       *(float *)(lVar2 + 0x3044);
  *(float *)(lVar2 + 0x2e60 + (longlong)*(int *)(lVar2 + 0x3040) * 4) = *(float *)(lVar2 + 0x18);
  *(int *)(lVar2 + 0x3040) = (*(int *)(lVar2 + 0x3040) + 1) % 0x78;
  fVar14 = DAT_180b27598;
  if (0.0 < *(float *)(lVar2 + 0x3044)) {
    fVar14 = DAT_180b273c8 / *(float *)(lVar2 + 0x3044);
  }
  *(float *)(lVar2 + 0x394) = fVar14;
  imgui_dock_node_update();
  update_modal_windows();
  update_moving_window();
  lVar4 = DAT_180d95e30;
  if (0 < *(int *)(DAT_180d95e30 + 0x1bb0)) {
    lVar8 = (longlong)*(int *)(DAT_180d95e30 + 0x1bb0) + -1;
    plVar11 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + 8 + lVar8 * 0x30);
    do {
      if ((*plVar11 != 0) && ((*(uint *)(*plVar11 + 0xc) & 0x8000000) != 0)) goto LAB_1801487ed;
      plVar11 = plVar11 + -6;
      lVar8 = lVar8 + -1;
    } while (-1 < lVar8);
  }
  if ((*(longlong *)(lVar2 + 0x1cd8) == 0) || (*(float *)(lVar2 + 0x1cf4) <= 0.0)) {
    fVar14 = *(float *)(lVar2 + 0x1dc8) - *(float *)(lVar2 + 0x18) * DAT_180b27244;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
  }
  else {
LAB_1801487ed:
    fVar14 = *(float *)(lVar2 + 0x18) * DAT_180b271e0 + *(float *)(lVar2 + 0x1dc8);
    if (DAT_180b26e1c <= fVar14) {
      fVar14 = DAT_180b26e1c;
    }
  }
  *(float *)(lVar2 + 0x1dc8) = fVar14;
  *(undefined4 *)(lVar2 + 0x1dcc) = 0;
  *(undefined8 *)(lVar2 + 0x304c) = 0xffffffffffffffff;
  *(undefined4 *)(lVar2 + 0x3048) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0x2de0) = 0x3f800000;
  *(undefined4 *)(lVar2 + 0x2de4) = 0x3f800000;
  *(undefined8 *)(lVar2 + 0x2df0) = 0;
  update_window_scroll_zoom();
  if (((((*(int *)(lVar2 + 0x1b2c) == 0) && (lVar8 = *(longlong *)(lVar2 + 0x1c98), lVar8 != 0)) &&
       (*(char *)(lVar8 + 0xaf) != '\0')) &&
      (((*(uint *)(lVar8 + 0xc) & 0x40000) == 0 && (*(char *)(lVar2 + 0x134) == '\0')))) &&
     ((-1 < *(int *)(lVar4 + 0x3c) &&
      (*(float *)(lVar4 + 0x488 + (longlong)*(int *)(lVar4 + 0x3c) * 4) == 0.0)))) {
    if ((*(int *)(lVar2 + 0x1ca0) == 0) || (*(int *)(lVar2 + 0x1d00) == 0x7fffffff)) {
      *(uint *)(lVar8 + 0x404) = -(uint)(*(char *)(lVar2 + 0x135) != '\0');
    }
    else {
      iVar3 = 2;
      if (*(char *)(lVar2 + 0x135) != '\0') {
        iVar3 = 0;
      }
      *(int *)(lVar8 + 0x404) = iVar3 + *(int *)(lVar2 + 0x1d00);
    }
  }
  *(undefined4 *)(lVar2 + 0x1d00) = 0x7fffffff;
  uVar10 = uVar9;
  uVar12 = uVar9;
  if (*(int *)(lVar2 + 0x1aa0) != 0) {
    do {
      uVar13 = (int)uVar10 + 1;
      lVar8 = *(longlong *)(uVar12 + *(longlong *)(lVar2 + 0x1aa8));
      *(undefined1 *)(lVar8 + 0xb0) = *(undefined1 *)(lVar8 + 0xaf);
      *(undefined2 *)(lVar8 + 0xb8) = 0;
      *(undefined1 *)(lVar8 + 0xaf) = 0;
      *(undefined1 *)(lVar8 + 0xb1) = 0;
      uVar10 = (ulonglong)uVar13;
      uVar12 = uVar12 + 8;
    } while (uVar13 != *(uint *)(lVar2 + 0x1aa0));
  }
  if (((*(longlong *)(lVar2 + 0x1c98) != 0) &&
      (*(char *)(*(longlong *)(lVar2 + 0x1c98) + 0xb0) == '\0')) && (0 < *(int *)(lVar4 + 0x1ab0)))
  {
    lVar8 = (longlong)*(int *)(lVar4 + 0x1ab0) + -1;
    plVar11 = (longlong *)(*(longlong *)(lVar4 + 0x1ab8) + lVar8 * 8);
    do {
      lVar4 = *plVar11;
      if (((lVar4 != 0) && (*(char *)(lVar4 + 0xb0) != '\0')) &&
         ((*(uint *)(lVar4 + 0xc) >> 0x18 & 1) == 0 && (*(uint *)(lVar4 + 0xc) & 0x40200) != 0x40200
         )) {
        if (*(longlong *)(lVar4 + 0x3c0) != 0) {
          lVar4 = *(longlong *)(lVar4 + 0x3c0);
        }
        imgui_focus_window(lVar4);
        break;
      }
      plVar11 = plVar11 + -1;
      lVar8 = lVar8 + -1;
    } while (-1 < lVar8);
  }
  iVar3 = *(int *)(lVar2 + 0x1ad4);
  if (iVar3 < 0) {
    uVar13 = iVar3 / 2 + iVar3;
    uVar10 = uVar9;
    if (0 < (int)uVar13) {
      uVar10 = (ulonglong)uVar13;
    }
    vector_reserve_qword(lVar2 + 0x1ad0,uVar10);
  }
  *(undefined4 *)(lVar2 + 0x1ad0) = 0;
  iVar3 = *(int *)(lVar2 + 0x1bc4);
  if (iVar3 < 0) {
    uVar13 = iVar3 / 2 + iVar3;
    uVar10 = uVar9;
    if (0 < (int)uVar13) {
      uVar10 = (ulonglong)uVar13;
    }
    vector_reserve_48(lVar2 + 0x1bc0,uVar10);
  }
  *(undefined4 *)(lVar2 + 0x1bc0) = 0;
  imgui_close_popups_to_owner(*(undefined8 *)(lVar2 + 0x1c98));
  piVar1 = *(int **)(lVar2 + 0x2df8);
  if ((*(byte *)(lVar2 + 8) & 0x40) != 0) {
    uVar10 = uVar9;
    uVar12 = uVar9;
    if (0 < piVar1[4]) {
      do {
        if (*(int *)(uVar12 + *(longlong *)(piVar1 + 6)) == 1) {
          imgui_dock_process_request(lVar2,(longlong)(int)uVar10 * 0x40 + *(longlong *)(piVar1 + 6));
        }
        uVar13 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar13;
        uVar12 = uVar12 + 0x40;
      } while ((int)uVar13 < piVar1[4]);
    }
    iVar3 = piVar1[5];
    if (iVar3 < 0) {
      uVar13 = iVar3 / 2 + iVar3;
      uVar10 = uVar9;
      if (0 < (int)uVar13) {
        uVar10 = (ulonglong)uVar13;
      }
      vector_reserve_64(piVar1 + 4,uVar10);
    }
    piVar1[4] = 0;
    uVar10 = uVar9;
    if (0 < *piVar1) {
      do {
        lVar4 = *(longlong *)(uVar9 + 8 + *(longlong *)(piVar1 + 2));
        if (((lVar4 != 0) && ((*(byte *)(lVar4 + 0xa0) & 0x10) == 0)) &&
           (*(longlong *)(lVar4 + 8) == 0)) {
          imgui_dock_node_render();
        }
        uVar13 = (int)uVar10 + 1;
        uVar9 = uVar9 + 0x10;
        uVar10 = (ulonglong)uVar13;
      } while ((int)uVar13 < *piVar1);
    }
  }
  lVar4 = DAT_180d95e30;
  *(undefined4 *)(DAT_180d95e30 + 0x1c04) = 0x43c80000;
  *(undefined4 *)(lVar4 + 0x1c08) = 0x43c80000;
  *(undefined4 *)(lVar4 + 0x1bd4) = 4;
  imgui_render_window_buttons("Debug##Default",0,0);
  *(undefined1 *)(lVar2 + 2) = 1;
  return;
}




/* imgui_render_window_docking @ 0x180148b50 */

void imgui_render_window_docking(undefined1 *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined8 *local_res8;
  undefined8 *local_res10;
  undefined8 **local_res18;
  undefined8 *local_res20;
  char *local_78;
  ulonglong local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  undefined8 local_50;
  
  puVar6 = (undefined8 *)0x0;
  local_50 = 0;
  local_78 = "Window";
  uVar8 = 0xffffffff;
  pbVar9 = (byte *)0x180ae9221;
  uVar11 = 0x57;
  do {
    if ((((char)uVar11 == '#') && (*pbVar9 == 0x23)) && (pbVar9[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = *(uint *)(&DAT_180a6ecb0 + (uVar8 & 0xff ^ uVar11) * 4) ^ uVar8 >> 8;
    bVar2 = *pbVar9;
    uVar11 = (ulonglong)bVar2;
    pbVar9 = pbVar9 + 1;
  } while (bVar2 != 0);
  local_70 = (ulonglong)~uVar8;
  local_68 = imgui_settings_find_or_add;
  local_60 = imgui_format_window_settings;
  local_58 = imgui_save_window_settings;
  vector_push_back_48(param_1 + 0x2e18,&local_78,pbVar9,0,0xfffffffffffffffe);
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_res10 = (undefined8 *)mem_alloc(0xf0,DAT_180d95e38);
  local_res18 = &local_res8;
  local_res8 = puVar6;
  local_res20 = local_res10;
  if (local_res10 != (undefined8 *)0x0) {
    local_res8 = (undefined8 *)imgui_struct_init(local_res10);
  }
  *(undefined4 *)local_res8 = 0x11111111;
  *(undefined4 *)(local_res8 + 10) = 0;
  vector_push_back_qword(param_1 + 0x1c68,&local_res8);
  *(undefined8 *)(param_1 + 0x1610) = **(undefined8 **)(param_1 + 0x1c70);
  piVar1 = (int *)(param_1 + 0x1618);
  uVar3 = **(undefined8 **)(param_1 + 0x1c70);
  iVar4 = *(int *)(param_1 + 0x161c);
  iVar5 = *piVar1;
  if (iVar5 == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar7 = iVar5 + 1;
    if (iVar5 + 1 < iVar4) {
      iVar7 = iVar4;
    }
    vector_reserve_qword(piVar1,iVar7);
    iVar5 = *piVar1;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x1620) + (longlong)iVar5 * 8) = uVar3;
  *piVar1 = *piVar1 + 1;
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_res10 = (undefined8 *)mem_alloc(0x38,DAT_180d95e38);
  local_res18 = &local_res8;
  if (local_res10 != (undefined8 *)0x0) {
    *local_res10 = 0;
    local_res10[1] = 0;
    local_res10[2] = 0;
    local_res10[3] = 0;
    local_res10[4] = 0;
    local_res10[5] = 0;
    *(undefined1 *)(local_res10 + 6) = 0;
    puVar6 = local_res10;
  }
  *(undefined8 **)(param_1 + 0x2df8) = puVar6;
  local_50 = 0;
  local_78 = "Docking";
  uVar8 = 0xffffffff;
  pcVar10 = "Docking";
  uVar11 = 0x44;
  do {
    pcVar10 = pcVar10 + 1;
    if ((((char)uVar11 == '#') && (*pcVar10 == 0x23)) && (pcVar10[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = *(uint *)(&DAT_180a6ecb0 + (uVar8 & 0xff ^ uVar11) * 4) ^ uVar8 >> 8;
    uVar11 = (ulonglong)(byte)*pcVar10;
  } while (*pcVar10 != 0);
  local_70 = (ulonglong)~uVar8;
  local_68 = (code *)&LAB_18015eb00;
  local_60 = imgui_debug_dump_dock_node;
  local_58 = imgui_debug_print_dock_node;
  local_res20 = local_res10;
  vector_push_back_48(param_1 + 0x2e18,&local_78);
  *param_1 = 1;
  return;
}




/* imgui_destroy_context @ 0x180148de0 */

void imgui_destroy_context(char *param_1)

{
  longlong lVar1;
  longlong lVar2;
  FILE *_File;
  char *pcVar3;
  FILE *pFVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  if ((*(undefined1 **)(param_1 + 0xa0) != (undefined1 *)0x0) && (param_1[3] != '\0')) {
    **(undefined1 **)(param_1 + 0xa0) = 0;
    lVar1 = *(longlong *)(param_1 + 0xa0);
    if (lVar1 != 0) {
      FUN_1802d61c0(lVar1);
      lVar2 = *(longlong *)(lVar1 + 0x68);
      if (lVar2 != 0) {
        if (DAT_180d95e30 != (char *)0x0) {
          *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1
          ;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      lVar2 = *(longlong *)(lVar1 + 0x58);
      if (lVar2 != 0) {
        if (DAT_180d95e30 != (char *)0x0) {
          *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1
          ;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      lVar2 = *(longlong *)(lVar1 + 0x48);
      if (lVar2 != 0) {
        if (DAT_180d95e30 != (char *)0x0) {
          *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1
          ;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
  }
  uVar7 = 0;
  param_1[0xa0] = '\0';
  lVar1 = (longlong)DAT_180d95e30;
  param_1[0xa1] = '\0';
  param_1[0xa2] = '\0';
  param_1[0xa3] = '\0';
  param_1[0xa4] = '\0';
  param_1[0xa5] = '\0';
  param_1[0xa6] = '\0';
  param_1[0xa7] = '\0';
  if (*param_1 != '\0') {
    if ((param_1[0x2e00] != '\0') && (*(longlong *)(param_1 + 0x20) != 0)) {
      DAT_180d95e30 = param_1;
      imgui_save_settings_to_file();
    }
    uVar6 = uVar7;
    uVar8 = uVar7;
    DAT_180d95e30 = param_1;
    if (0 < *(int *)(param_1 + 0x1c68)) {
      do {
        pcVar3 = DAT_180d95e30;
        lVar2 = *(longlong *)(uVar8 + *(longlong *)(param_1 + 0x1c70));
        if (*(code **)(DAT_180d95e30 + 0x15e0) != (code *)0x0) {
          (**(code **)(DAT_180d95e30 + 0x15e0))(lVar2);
        }
        if (*(code **)(pcVar3 + 0x1548) != (code *)0x0) {
          (**(code **)(pcVar3 + 0x1548))(lVar2);
        }
        *(undefined8 *)(lVar2 + 0x40) = 0;
        *(undefined8 *)(lVar2 + 0x30) = 0;
        *(undefined1 *)(lVar2 + 0x76) = 0;
        *(undefined2 *)(lVar2 + 0x49) = 0;
        *(undefined1 *)(lVar2 + 0x48) = 0;
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        uVar8 = uVar8 + 8;
      } while ((int)uVar5 < *(int *)(param_1 + 0x1c68));
    }
    DAT_180d95e30 = (char *)lVar1;
    imgui_dock_node_destroy(param_1);
    uVar6 = uVar7;
    uVar8 = uVar7;
    if (0 < *(int *)(param_1 + 0x1aa0)) {
      do {
        lVar1 = *(longlong *)(uVar8 + *(longlong *)(param_1 + 0x1aa8));
        if (lVar1 != 0) {
          destroy_window_object(lVar1);
          if (DAT_180d95e30 != (char *)0x0) {
            *(int *)((longlong)DAT_180d95e30 + 0x3a8) =
                 *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(lVar1,DAT_180d95e38);
        }
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        uVar8 = uVar8 + 8;
      } while ((int)uVar5 < *(int *)(param_1 + 0x1aa0));
    }
    lVar1 = *(longlong *)(param_1 + 0x1aa8);
    if (lVar1 != 0) {
      param_1[0x1aa0] = '\0';
      param_1[0x1aa1] = '\0';
      param_1[0x1aa2] = '\0';
      param_1[0x1aa3] = '\0';
      param_1[0x1aa4] = '\0';
      param_1[0x1aa5] = '\0';
      param_1[0x1aa6] = '\0';
      param_1[0x1aa7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1aa8] = '\0';
      param_1[0x1aa9] = '\0';
      param_1[0x1aaa] = '\0';
      param_1[0x1aab] = '\0';
      param_1[0x1aac] = '\0';
      param_1[0x1aad] = '\0';
      param_1[0x1aae] = '\0';
      param_1[0x1aaf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1ab8);
    if (lVar1 != 0) {
      param_1[0x1ab0] = '\0';
      param_1[0x1ab1] = '\0';
      param_1[0x1ab2] = '\0';
      param_1[0x1ab3] = '\0';
      param_1[0x1ab4] = '\0';
      param_1[0x1ab5] = '\0';
      param_1[0x1ab6] = '\0';
      param_1[0x1ab7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1ab8] = '\0';
      param_1[0x1ab9] = '\0';
      param_1[0x1aba] = '\0';
      param_1[0x1abb] = '\0';
      param_1[0x1abc] = '\0';
      param_1[0x1abd] = '\0';
      param_1[0x1abe] = '\0';
      param_1[0x1abf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1ac8);
    if (lVar1 != 0) {
      param_1[0x1ac0] = '\0';
      param_1[0x1ac1] = '\0';
      param_1[0x1ac2] = '\0';
      param_1[0x1ac3] = '\0';
      param_1[0x1ac4] = '\0';
      param_1[0x1ac5] = '\0';
      param_1[0x1ac6] = '\0';
      param_1[0x1ac7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1ac8] = '\0';
      param_1[0x1ac9] = '\0';
      param_1[0x1aca] = '\0';
      param_1[0x1acb] = '\0';
      param_1[0x1acc] = '\0';
      param_1[0x1acd] = '\0';
      param_1[0x1ace] = '\0';
      param_1[0x1acf] = '\0';
    }
    param_1[0x1af8] = '\0';
    param_1[0x1af9] = '\0';
    param_1[0x1afa] = '\0';
    param_1[0x1afb] = '\0';
    param_1[0x1afc] = '\0';
    param_1[0x1afd] = '\0';
    param_1[0x1afe] = '\0';
    param_1[0x1aff] = '\0';
    lVar1 = *(longlong *)(param_1 + 0x1ad8);
    if (lVar1 != 0) {
      param_1[0x1ad0] = '\0';
      param_1[0x1ad1] = '\0';
      param_1[0x1ad2] = '\0';
      param_1[0x1ad3] = '\0';
      param_1[0x1ad4] = '\0';
      param_1[0x1ad5] = '\0';
      param_1[0x1ad6] = '\0';
      param_1[0x1ad7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1ad8] = '\0';
      param_1[0x1ad9] = '\0';
      param_1[0x1ada] = '\0';
      param_1[0x1adb] = '\0';
      param_1[0x1adc] = '\0';
      param_1[0x1add] = '\0';
      param_1[0x1ade] = '\0';
      param_1[0x1adf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1ae8);
    if (lVar1 != 0) {
      param_1[0x1ae0] = '\0';
      param_1[0x1ae1] = '\0';
      param_1[0x1ae2] = '\0';
      param_1[0x1ae3] = '\0';
      param_1[0x1ae4] = '\0';
      param_1[0x1ae5] = '\0';
      param_1[0x1ae6] = '\0';
      param_1[0x1ae7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1ae8] = '\0';
      param_1[0x1ae9] = '\0';
      param_1[0x1aea] = '\0';
      param_1[0x1aeb] = '\0';
      param_1[0x1aec] = '\0';
      param_1[0x1aed] = '\0';
      param_1[0x1aee] = '\0';
      param_1[0x1aef] = '\0';
    }
    param_1[0x1c98] = '\0';
    param_1[0x1c99] = '\0';
    param_1[0x1c9a] = '\0';
    param_1[0x1c9b] = '\0';
    param_1[0x1c9c] = '\0';
    param_1[0x1c9d] = '\0';
    param_1[0x1c9e] = '\0';
    param_1[0x1c9f] = '\0';
    param_1[0x1b10] = '\0';
    param_1[0x1b11] = '\0';
    param_1[0x1b12] = '\0';
    param_1[0x1b13] = '\0';
    param_1[0x1b14] = '\0';
    param_1[0x1b15] = '\0';
    param_1[0x1b16] = '\0';
    param_1[0x1b17] = '\0';
    param_1[0x1b08] = '\0';
    param_1[0x1b09] = '\0';
    param_1[0x1b0a] = '\0';
    param_1[0x1b0b] = '\0';
    param_1[0x1b0c] = '\0';
    param_1[0x1b0d] = '\0';
    param_1[0x1b0e] = '\0';
    param_1[0x1b0f] = '\0';
    param_1[0x1b00] = '\0';
    param_1[0x1b01] = '\0';
    param_1[0x1b02] = '\0';
    param_1[0x1b03] = '\0';
    param_1[0x1b04] = '\0';
    param_1[0x1b05] = '\0';
    param_1[0x1b06] = '\0';
    param_1[0x1b07] = '\0';
    param_1[7000] = '\0';
    param_1[0x1b59] = '\0';
    param_1[0x1b5a] = '\0';
    param_1[0x1b5b] = '\0';
    param_1[0x1b5c] = '\0';
    param_1[0x1b5d] = '\0';
    param_1[0x1b5e] = '\0';
    param_1[0x1b5f] = '\0';
    param_1[0x1b50] = '\0';
    param_1[0x1b51] = '\0';
    param_1[0x1b52] = '\0';
    param_1[0x1b53] = '\0';
    param_1[0x1b54] = '\0';
    param_1[0x1b55] = '\0';
    param_1[0x1b56] = '\0';
    param_1[6999] = '\0';
    param_1[0x1b78] = '\0';
    param_1[0x1b79] = '\0';
    param_1[0x1b7a] = '\0';
    param_1[0x1b7b] = '\0';
    param_1[0x1b7c] = '\0';
    param_1[0x1b7d] = '\0';
    param_1[0x1b7e] = '\0';
    param_1[0x1b7f] = '\0';
    lVar1 = *(longlong *)(param_1 + 0x1b88);
    if (lVar1 != 0) {
      param_1[0x1b80] = '\0';
      param_1[0x1b81] = '\0';
      param_1[0x1b82] = '\0';
      param_1[0x1b83] = '\0';
      param_1[0x1b84] = '\0';
      param_1[0x1b85] = '\0';
      param_1[0x1b86] = '\0';
      param_1[0x1b87] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1b88] = '\0';
      param_1[0x1b89] = '\0';
      param_1[0x1b8a] = '\0';
      param_1[0x1b8b] = '\0';
      param_1[0x1b8c] = '\0';
      param_1[0x1b8d] = '\0';
      param_1[0x1b8e] = '\0';
      param_1[0x1b8f] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1b98);
    if (lVar1 != 0) {
      param_1[0x1b90] = '\0';
      param_1[0x1b91] = '\0';
      param_1[0x1b92] = '\0';
      param_1[0x1b93] = '\0';
      param_1[0x1b94] = '\0';
      param_1[0x1b95] = '\0';
      param_1[0x1b96] = '\0';
      param_1[0x1b97] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1b98] = '\0';
      param_1[0x1b99] = '\0';
      param_1[0x1b9a] = '\0';
      param_1[0x1b9b] = '\0';
      param_1[0x1b9c] = '\0';
      param_1[0x1b9d] = '\0';
      param_1[0x1b9e] = '\0';
      param_1[0x1b9f] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1ba8);
    if (lVar1 != 0) {
      param_1[0x1ba0] = '\0';
      param_1[0x1ba1] = '\0';
      param_1[0x1ba2] = '\0';
      param_1[0x1ba3] = '\0';
      param_1[0x1ba4] = '\0';
      param_1[0x1ba5] = '\0';
      param_1[0x1ba6] = '\0';
      param_1[0x1ba7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1ba8] = '\0';
      param_1[0x1ba9] = '\0';
      param_1[0x1baa] = '\0';
      param_1[0x1bab] = '\0';
      param_1[0x1bac] = '\0';
      param_1[0x1bad] = '\0';
      param_1[0x1bae] = '\0';
      param_1[0x1baf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1bb8);
    if (lVar1 != 0) {
      param_1[0x1bb0] = '\0';
      param_1[0x1bb1] = '\0';
      param_1[0x1bb2] = '\0';
      param_1[0x1bb3] = '\0';
      param_1[0x1bb4] = '\0';
      param_1[0x1bb5] = '\0';
      param_1[0x1bb6] = '\0';
      param_1[0x1bb7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1bb8] = '\0';
      param_1[0x1bb9] = '\0';
      param_1[0x1bba] = '\0';
      param_1[0x1bbb] = '\0';
      param_1[0x1bbc] = '\0';
      param_1[0x1bbd] = '\0';
      param_1[0x1bbe] = '\0';
      param_1[0x1bbf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1bc8);
    if (lVar1 != 0) {
      param_1[0x1bc0] = '\0';
      param_1[0x1bc1] = '\0';
      param_1[0x1bc2] = '\0';
      param_1[0x1bc3] = '\0';
      param_1[0x1bc4] = '\0';
      param_1[0x1bc5] = '\0';
      param_1[0x1bc6] = '\0';
      param_1[0x1bc7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1bc8] = '\0';
      param_1[0x1bc9] = '\0';
      param_1[0x1bca] = '\0';
      param_1[0x1bcb] = '\0';
      param_1[0x1bcc] = '\0';
      param_1[0x1bcd] = '\0';
      param_1[0x1bce] = '\0';
      param_1[0x1bcf] = '\0';
    }
    param_1[0x1c88] = '\0';
    param_1[0x1c89] = '\0';
    param_1[0x1c8a] = '\0';
    param_1[0x1c8b] = '\0';
    param_1[0x1c8c] = '\0';
    param_1[0x1c8d] = '\0';
    param_1[0x1c8e] = '\0';
    param_1[0x1c8f] = '\0';
    param_1[0x1c80] = '\0';
    param_1[0x1c81] = '\0';
    param_1[0x1c82] = '\0';
    param_1[0x1c83] = '\0';
    param_1[0x1c84] = '\0';
    param_1[0x1c85] = '\0';
    param_1[0x1c86] = '\0';
    param_1[0x1c87] = '\0';
    param_1[0x1c78] = '\0';
    param_1[0x1c79] = '\0';
    param_1[0x1c7a] = '\0';
    param_1[0x1c7b] = '\0';
    param_1[0x1c7c] = '\0';
    param_1[0x1c7d] = '\0';
    param_1[0x1c7e] = '\0';
    param_1[0x1c7f] = '\0';
    uVar6 = uVar7;
    uVar8 = uVar7;
    if (0 < *(int *)(param_1 + 0x1c68)) {
      do {
        composite_struct_destroy(*(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x1c70)));
        uVar5 = (int)uVar8 + 1;
        uVar6 = uVar6 + 8;
        uVar8 = (ulonglong)uVar5;
      } while ((int)uVar5 < *(int *)(param_1 + 0x1c68));
    }
    lVar1 = *(longlong *)(param_1 + 0x1c70);
    if (lVar1 != 0) {
      param_1[0x1c68] = '\0';
      param_1[0x1c69] = '\0';
      param_1[0x1c6a] = '\0';
      param_1[0x1c6b] = '\0';
      param_1[0x1c6c] = '\0';
      param_1[0x1c6d] = '\0';
      param_1[0x1c6e] = '\0';
      param_1[0x1c6f] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1c70] = '\0';
      param_1[0x1c71] = '\0';
      param_1[0x1c72] = '\0';
      param_1[0x1c73] = '\0';
      param_1[0x1c74] = '\0';
      param_1[0x1c75] = '\0';
      param_1[0x1c76] = '\0';
      param_1[0x1c77] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x2dd8);
    if (lVar1 != 0) {
      param_1[0x2dd0] = '\0';
      param_1[0x2dd1] = '\0';
      param_1[0x2dd2] = '\0';
      param_1[0x2dd3] = '\0';
      param_1[0x2dd4] = '\0';
      param_1[0x2dd5] = '\0';
      param_1[0x2dd6] = '\0';
      param_1[0x2dd7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x2dd8] = '\0';
      param_1[0x2dd9] = '\0';
      param_1[0x2dda] = '\0';
      param_1[0x2ddb] = '\0';
      param_1[0x2ddc] = '\0';
      param_1[0x2ddd] = '\0';
      param_1[0x2dde] = '\0';
      param_1[0x2ddf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1eb8);
    if (lVar1 != 0) {
      param_1[0x1eb0] = '\0';
      param_1[0x1eb1] = '\0';
      param_1[0x1eb2] = '\0';
      param_1[0x1eb3] = '\0';
      param_1[0x1eb4] = '\0';
      param_1[0x1eb5] = '\0';
      param_1[0x1eb6] = '\0';
      param_1[0x1eb7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1eb8] = '\0';
      param_1[0x1eb9] = '\0';
      param_1[0x1eba] = '\0';
      param_1[0x1ebb] = '\0';
      param_1[0x1ebc] = '\0';
      param_1[0x1ebd] = '\0';
      param_1[0x1ebe] = '\0';
      param_1[0x1ebf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1ec8);
    if (lVar1 != 0) {
      param_1[0x1ec0] = '\0';
      param_1[0x1ec1] = '\0';
      param_1[0x1ec2] = '\0';
      param_1[0x1ec3] = '\0';
      param_1[0x1ec4] = '\0';
      param_1[0x1ec5] = '\0';
      param_1[0x1ec6] = '\0';
      param_1[0x1ec7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1ec8] = '\0';
      param_1[0x1ec9] = '\0';
      param_1[0x1eca] = '\0';
      param_1[0x1ecb] = '\0';
      param_1[0x1ecc] = '\0';
      param_1[0x1ecd] = '\0';
      param_1[0x1ece] = '\0';
      param_1[0x1ecf] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x1ed8);
    if (lVar1 != 0) {
      param_1[0x1ed0] = '\0';
      param_1[0x1ed1] = '\0';
      param_1[0x1ed2] = '\0';
      param_1[0x1ed3] = '\0';
      param_1[0x1ed4] = '\0';
      param_1[0x1ed5] = '\0';
      param_1[0x1ed6] = '\0';
      param_1[0x1ed7] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x1ed8] = '\0';
      param_1[0x1ed9] = '\0';
      param_1[0x1eda] = '\0';
      param_1[0x1edb] = '\0';
      param_1[0x1edc] = '\0';
      param_1[0x1edd] = '\0';
      param_1[0x1ede] = '\0';
      param_1[0x1edf] = '\0';
    }
    uVar6 = uVar7;
    if (0 < *(int *)(param_1 + 0x2e28)) {
      do {
        lVar1 = *(longlong *)(uVar7 + *(longlong *)(param_1 + 0x2e30));
        if (lVar1 != 0) {
          if (DAT_180d95e30 != (char *)0x0) {
            *(int *)((longlong)DAT_180d95e30 + 0x3a8) =
                 *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(lVar1,DAT_180d95e38);
        }
        uVar5 = (int)uVar6 + 1;
        uVar7 = uVar7 + 0x38;
        uVar6 = (ulonglong)uVar5;
      } while ((int)uVar5 < *(int *)(param_1 + 0x2e28));
    }
    lVar1 = *(longlong *)(param_1 + 0x2e30);
    if (lVar1 != 0) {
      param_1[0x2e28] = '\0';
      param_1[0x2e29] = '\0';
      param_1[0x2e2a] = '\0';
      param_1[0x2e2b] = '\0';
      param_1[0x2e2c] = '\0';
      param_1[0x2e2d] = '\0';
      param_1[0x2e2e] = '\0';
      param_1[0x2e2f] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x2e30] = '\0';
      param_1[0x2e31] = '\0';
      param_1[0x2e32] = '\0';
      param_1[0x2e33] = '\0';
      param_1[0x2e34] = '\0';
      param_1[0x2e35] = '\0';
      param_1[0x2e36] = '\0';
      param_1[0x2e37] = '\0';
    }
    lVar1 = *(longlong *)(param_1 + 0x2e20);
    if (lVar1 != 0) {
      param_1[0x2e18] = '\0';
      param_1[0x2e19] = '\0';
      param_1[0x2e1a] = '\0';
      param_1[0x2e1b] = '\0';
      param_1[0x2e1c] = '\0';
      param_1[0x2e1d] = '\0';
      param_1[0x2e1e] = '\0';
      param_1[0x2e1f] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x2e20] = '\0';
      param_1[0x2e21] = '\0';
      param_1[0x2e22] = '\0';
      param_1[0x2e23] = '\0';
      param_1[0x2e24] = '\0';
      param_1[0x2e25] = '\0';
      param_1[0x2e26] = '\0';
      param_1[0x2e27] = '\0';
    }
    if (*(longlong *)(param_1 + 0x2e40) != 0) {
      _File = *(FILE **)(param_1 + 0x2e40);
      pFVar4 = (FILE *)__acrt_iob_func(1);
      if (_File != pFVar4) {
        fclose(_File);
        param_1[0x2e40] = '\0';
        param_1[0x2e41] = '\0';
        param_1[0x2e42] = '\0';
        param_1[0x2e43] = '\0';
        param_1[0x2e44] = '\0';
        param_1[0x2e45] = '\0';
        param_1[0x2e46] = '\0';
        param_1[0x2e47] = '\0';
      }
    }
    lVar1 = *(longlong *)(param_1 + 0x2e50);
    if (lVar1 != 0) {
      param_1[0x2e48] = '\0';
      param_1[0x2e49] = '\0';
      param_1[0x2e4a] = '\0';
      param_1[0x2e4b] = '\0';
      param_1[0x2e4c] = '\0';
      param_1[0x2e4d] = '\0';
      param_1[0x2e4e] = '\0';
      param_1[0x2e4f] = '\0';
      if (DAT_180d95e30 != (char *)0x0) {
        *(int *)((longlong)DAT_180d95e30 + 0x3a8) = *(int *)((longlong)DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
      param_1[0x2e50] = '\0';
      param_1[0x2e51] = '\0';
      param_1[0x2e52] = '\0';
      param_1[0x2e53] = '\0';
      param_1[0x2e54] = '\0';
      param_1[0x2e55] = '\0';
      param_1[0x2e56] = '\0';
      param_1[0x2e57] = '\0';
    }
    *param_1 = '\0';
  }
  return;
}




/* add_window_sorted @ 0x180149560 */

void add_window_sorted(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = *param_1;
  iVar2 = param_1[1];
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
    vector_reserve_qword(param_1,iVar1);
    iVar3 = *param_1;
  }
  *(longlong *)(*(longlong *)(param_1 + 2) + (longlong)iVar3 * 8) = param_2;
  *param_1 = *param_1 + 1;
  if (*(char *)(param_2 + 0xaf) != '\0') {
    iVar3 = *(int *)(param_2 + 0x188);
    if (1 < iVar3) {
      qsort(*(void **)(param_2 + 400),(longlong)iVar3,8,(_PtFuncCompare *)&LAB_180149510);
    }
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        if (*(char *)(*(longlong *)(*(longlong *)(param_2 + 400) + lVar4 * 8) + 0xaf) != '\0') {
          add_window_sorted(param_1);
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar3);
    }
  }
  return;
}




/* append_window_if_active @ 0x180149640 */

void append_window_if_active(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (iVar3 != 0) {
    if (((*(int *)(*(longlong *)(param_2 + 2) + -0x30 + (longlong)iVar3 * 0x30) != 0) ||
        (*(longlong *)(*(longlong *)(param_2 + 2) + -0x10 + (longlong)iVar3 * 0x30) != 0)) ||
       (*param_2 = iVar3 + -1, iVar3 + -1 != 0)) {
      iVar3 = *param_1;
      iVar2 = param_1[1];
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
        vector_reserve_qword(param_1,iVar1);
        iVar3 = *param_1;
      }
      *(int **)(*(longlong *)(param_1 + 2) + (longlong)iVar3 * 8) = param_2;
      *param_1 = *param_1 + 1;
    }
  }
  return;
}




/* collect_windows_dfs @ 0x1801496d0 */

void collect_windows_dfs(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  *(int *)(DAT_180d95e30 + 0x3a0) = *(int *)(DAT_180d95e30 + 0x3a0) + 1;
  append_window_if_active(*(longlong *)(param_1 + 0x28) + 0xb8 + (longlong)param_2 * 0x10,
                *(undefined8 *)(param_1 + 0x2e8));
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x188)) {
    lVar3 = 0;
    do {
      lVar1 = *(longlong *)(lVar3 + *(longlong *)(param_1 + 400));
      if ((*(char *)(lVar1 + 0xaf) != '\0') && (*(char *)(lVar1 + 0xb6) == '\0')) {
        collect_windows_dfs(lVar1,param_2);
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar2 < *(int *)(param_1 + 0x188));
  }
  return;
}




/* begin_overlay_draw @ 0x180149770 */

void begin_overlay_draw(undefined8 *param_1,undefined8 *param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x1af8);
  FUN_1802d3920(*(undefined8 *)(lVar2 + 0x2e8),*param_1,*param_2,param_3);
  puVar1 = (undefined8 *)
           (*(longlong *)(*(longlong *)(lVar2 + 0x2e8) + 0x68) + -0x10 +
           (longlong)*(int *)(*(longlong *)(lVar2 + 0x2e8) + 0x60) * 0x10);
  uVar3 = puVar1[1];
  *(undefined8 *)(lVar2 + 0x228) = *puVar1;
  *(undefined8 *)(lVar2 + 0x230) = uVar3;
  return;
}




/* end_overlay_draw @ 0x1801497e0 */

void end_overlay_draw(void)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar3 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar3 = *(longlong *)(lVar3 + 0x1af8);
  piVar1 = (int *)(*(longlong *)(lVar3 + 0x2e8) + 0x60);
  *piVar1 = *piVar1 + -1;
  FUN_1802d3730();
  puVar2 = (undefined8 *)
           (*(longlong *)(*(longlong *)(lVar3 + 0x2e8) + 0x68) + -0x10 +
           (longlong)*(int *)(*(longlong *)(lVar3 + 0x2e8) + 0x60) * 0x10);
  uVar4 = puVar2[1];
  *(undefined8 *)(lVar3 + 0x228) = *puVar2;
  *(undefined8 *)(lVar3 + 0x230) = uVar4;
  return;
}




/* find_last_active_child @ 0x180149840 */

longlong find_last_active_child(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  do {
    iVar3 = *(int *)(param_1 + 0x188) + -1;
    lVar2 = (longlong)iVar3;
    while( true ) {
      if (lVar2 < 0) {
        return param_1;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 400) + lVar2 * 8);
      if ((*(char *)(lVar1 + 0xaf) != '\0') && (*(char *)(lVar1 + 0xb6) == '\0')) break;
      iVar3 = iVar3 + -1;
      lVar2 = lVar2 + -1;
    }
    param_1 = *(longlong *)(*(longlong *)(param_1 + 400) + (longlong)iVar3 * 8);
  } while( true );
}




/* render_debug_overlay @ 0x1801498a0 */

void render_debug_overlay(void)

{
  float *pfVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  longlong *plVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  
  lVar4 = DAT_180d95e30;
  if (0 < *(int *)(DAT_180d95e30 + 0x1bb0)) {
    lVar10 = (longlong)*(int *)(DAT_180d95e30 + 0x1bb0) + -1;
    plVar12 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + 8 + lVar10 * 0x30);
    do {
      lVar8 = *plVar12;
      if ((lVar8 != 0) && ((*(uint *)(lVar8 + 0xc) & 0x8000000) != 0)) goto LAB_1801498fd;
      plVar12 = plVar12 + -6;
      lVar10 = lVar10 + -1;
    } while (-1 < lVar10);
  }
  lVar8 = 0;
LAB_1801498fd:
  lVar10 = *(longlong *)(DAT_180d95e30 + 0x1ce0);
  if ((lVar8 != 0) || (lVar10 != 0)) {
    iVar13 = 0;
    if (0 < *(int *)(DAT_180d95e30 + 0x1c68)) {
      lVar14 = 0;
      do {
        lVar2 = *(longlong *)(lVar14 + *(longlong *)(lVar4 + 0x1c70));
        if ((((lVar8 == 0) || (lVar2 != *(longlong *)(lVar8 + 0x28))) &&
            ((*(longlong *)(lVar4 + 0x1ce8) == 0 ||
             (lVar2 != *(longlong *)(*(longlong *)(lVar4 + 0x1ce8) + 0x28))))) &&
           ((*(longlong *)(lVar4 + 0x1ce0) == 0 ||
            (lVar2 != *(longlong *)(*(longlong *)(lVar4 + 0x1ce0) + 0x28))))) {
          uVar7 = imgui_render_overlay(lVar2);
          lVar9 = 0x3a0;
          if (lVar8 != 0) {
            lVar9 = 0x3b0;
          }
          pfVar1 = (float *)(lVar9 + 0x1628 + DAT_180d95e30);
          local_c8 = *pfVar1;
          fStack_c4 = pfVar1[1];
          fStack_c0 = pfVar1[2];
          fStack_bc = pfVar1[3] * *(float *)(lVar4 + 0x1dc8) * *(float *)(DAT_180d95e30 + 0x1628);
          local_res8 = *(float *)(lVar2 + 0x10) + *(float *)(lVar2 + 8);
          local_resc = *(float *)(lVar2 + 0xc) + *(float *)(lVar2 + 0x14);
          uVar5 = color_pack_u32(&local_c8);
          FUN_1802d5cf0(uVar7,lVar2 + 8,&local_res8,uVar5,0,0xf);
        }
        iVar13 = iVar13 + 1;
        lVar14 = lVar14 + 8;
      } while (iVar13 < *(int *)(lVar4 + 0x1c68));
    }
    if (lVar10 != 0) {
      lVar10 = *(longlong *)(lVar4 + 0x1ce0);
      lVar8 = *(longlong *)(lVar10 + 0x3a0);
      iVar13 = *(int *)(lVar8 + 0x188) + -1;
      if (-1 < iVar13) {
        plVar12 = (longlong *)(*(longlong *)(lVar8 + 400) + (longlong)iVar13 * 8);
        lVar14 = (longlong)iVar13;
        do {
          if ((*(char *)(*plVar12 + 0xaf) != '\0') && (*(char *)(*plVar12 + 0xb6) == '\0')) {
            lVar8 = find_last_active_child(*(undefined8 *)(*(longlong *)(lVar8 + 400) + (longlong)iVar13 * 8)
                                 );
            break;
          }
          iVar13 = iVar13 + -1;
          plVar12 = plVar12 + -1;
          bVar3 = 0 < lVar14;
          lVar14 = lVar14 + -1;
        } while (bVar3);
      }
      lVar8 = *(longlong *)(lVar8 + 0x2e8);
      FUN_1802d3920(lVar8,*(undefined8 *)(*(longlong *)(lVar8 + 0x38) + 0x18),
                    *(undefined8 *)(*(longlong *)(lVar8 + 0x38) + 0x20),0);
      lVar14 = *(longlong *)(lVar10 + 0x3a8);
      if (((*(byte *)(lVar14 + 0x432) & 1) != 0) &&
         (lVar2 = *(longlong *)(lVar10 + 0x3a0), lVar2 != lVar14)) {
        local_a8 = *(float *)(lVar14 + 0x40);
        local_c8 = *(float *)(lVar2 + 0x40);
        fStack_c4 = *(float *)(lVar2 + 0x44);
        local_b8 = *(float *)(DAT_180d95e30 + 0x19c8);
        fStack_b4 = *(float *)(DAT_180d95e30 + 0x19cc);
        fStack_b0 = *(float *)(DAT_180d95e30 + 0x19d0);
        fStack_c0 = *(float *)(lVar2 + 0x40) + *(float *)(lVar2 + 0x48);
        fStack_bc = *(float *)(lVar2 + 0x44) + *(float *)(lVar2 + 0x4c);
        fStack_ac = *(float *)(DAT_180d95e30 + 0x19d4) *
                    *(float *)(lVar4 + 0x1dc8) * *(float *)(DAT_180d95e30 + 0x1628);
        fStack_a4 = *(float *)(lVar14 + 0x44);
        fStack_9c = fStack_a4 + *(float *)(lVar14 + 0x4c);
        fStack_a0 = local_a8 + *(float *)(lVar14 + 0x48);
        uVar5 = color_pack_u32(&local_b8);
        FUN_1802da630(lVar8,&local_c8,&local_a8,uVar5,*(undefined4 *)(lVar4 + 0x1634));
      }
      fVar19 = *(float *)(lVar4 + 0x19f8);
      lVar14 = *(longlong *)(lVar10 + 0x28);
      fVar22 = *(float *)(lVar10 + 0x40) - fVar19;
      fVar21 = *(float *)(lVar10 + 0x44) - fVar19;
      fVar23 = *(float *)(lVar4 + 0x1634);
      if (*(float *)(lVar4 + 0x1634) <= *(float *)(lVar10 + 0x78)) {
        fVar23 = *(float *)(lVar10 + 0x78);
      }
      fVar20 = *(float *)(lVar10 + 0x40) + *(float *)(lVar10 + 0x48) + fVar19;
      fVar18 = *(float *)(lVar10 + 0x44) + *(float *)(lVar10 + 0x4c) + fVar19;
      if ((((fVar22 <= *(float *)(lVar14 + 8)) && (fVar21 <= *(float *)(lVar14 + 0xc))) &&
          (*(float *)(lVar14 + 8) + *(float *)(lVar14 + 0x10) <= fVar20)) &&
         (*(float *)(lVar14 + 0xc) + *(float *)(lVar14 + 0x14) <= fVar18)) {
        fVar23 = *(float *)(lVar10 + 0x78);
        fVar19 = (float)((uint)fVar19 ^ DAT_180b28980) - DAT_180b26e1c;
        fVar22 = fVar22 - fVar19;
        fVar21 = fVar21 - fVar19;
        fVar20 = fVar19 + fVar20;
        fVar18 = fVar19 + fVar18;
      }
      local_b8 = *(float *)(DAT_180d95e30 + 0x19b8);
      fStack_b4 = *(float *)(DAT_180d95e30 + 0x19bc);
      fStack_b0 = *(float *)(DAT_180d95e30 + 0x19c0);
      fStack_ac = *(float *)(DAT_180d95e30 + 0x19c4);
      fVar19 = *(float *)(lVar4 + 0x1cf4) * *(float *)(DAT_180d95e30 + 0x1628) * fStack_ac;
      if (0.0 <= local_b8) {
        fVar17 = local_b8;
        if (DAT_180b26e1c <= local_b8) {
          fVar17 = DAT_180b26e1c;
        }
      }
      else {
        fVar17 = 0.0;
      }
      if (0.0 <= fStack_b4) {
        fVar15 = fStack_b4;
        if (DAT_180b26e1c <= fStack_b4) {
          fVar15 = DAT_180b26e1c;
        }
      }
      else {
        fVar15 = 0.0;
      }
      if (0.0 <= fStack_b0) {
        fVar16 = fStack_b0;
        if (DAT_180b26e1c <= fStack_b0) {
          fVar16 = DAT_180b26e1c;
        }
      }
      else {
        fVar16 = 0.0;
      }
      uVar11 = (int)(fVar17 * DAT_180b27410 + DAT_180b26c6c) |
               (int)(fVar15 * DAT_180b27410 + DAT_180b26c6c) << 8 |
               (int)(fVar16 * DAT_180b27410 + DAT_180b26c6c) << 0x10;
      fVar17 = 0.0;
      if ((0.0 <= fVar19) && (fVar17 = fVar19, DAT_180b26e1c <= fVar19)) {
        fVar17 = DAT_180b26e1c;
      }
      uVar6 = (int)(fVar17 * DAT_180b27410 + DAT_180b26c6c) << 0x18;
      if ((uVar11 & 0xff000000) != 0 || uVar6 != 0) {
        local_res10 = fVar22 + DAT_180b26c6c;
        local_res14 = fVar21 + DAT_180b26c6c;
        local_resc = DAT_180b26c64;
        if ((*(byte *)(lVar8 + 0x30) & 1) != 0) {
          local_resc = DAT_180b26c6c;
        }
        local_res8 = fVar20 - local_resc;
        local_resc = fVar18 - local_resc;
        FUN_1802d5780(lVar8,&local_res10,&local_res8,fVar23,0xffffffff);
        FUN_1802d41c0(lVar8,*(undefined8 *)(lVar8 + 0x88),*(undefined4 *)(lVar8 + 0x80),
                      uVar11 | uVar6,1,DAT_180b270fc);
        *(undefined4 *)(lVar8 + 0x80) = 0;
      }
      *(int *)(lVar8 + 0x60) = *(int *)(lVar8 + 0x60) + -1;
      FUN_1802d3730(lVar8);
    }
  }
  return;
}




/* imgui_end_frame_finalize @ 0x180149ea0 */

void imgui_end_frame_finalize(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  ulonglong uVar17;
  
  lVar10 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1a94) != *(int *)(DAT_180d95e30 + 0x1a90)) {
    uVar17 = 0;
    if ((*(code **)(DAT_180d95e30 + 0x15c8) != (code *)0x0) &&
       ((((*(float *)(DAT_180d95e30 + 0x2de8) == DAT_180b27598 ||
          (fVar20 = *(float *)(DAT_180d95e30 + 0x2de0) - *(float *)(DAT_180d95e30 + 0x2de8),
          fVar19 = *(float *)(DAT_180d95e30 + 0x2de4) - *(float *)(DAT_180d95e30 + 0x2dec),
          DAT_180b26854 < fVar19 * fVar19 + fVar20 * fVar20)) &&
         (lVar4 = *(longlong *)(DAT_180d95e30 + 0x2df0), lVar4 != 0)) &&
        (*(char *)(lVar4 + 0x76) != '\0')))) {
      (**(code **)(DAT_180d95e30 + 0x15c8))(lVar4,*(undefined8 *)(DAT_180d95e30 + 0x2de0));
      *(undefined8 *)(lVar10 + 0x2de8) = *(undefined8 *)(lVar10 + 0x2de0);
      *(undefined8 *)(lVar10 + 0x2df0) = 0;
    }
    iVar13 = *(int *)(lVar10 + 0x1ad0);
    while (1 < iVar13) {
      imgui_end_window();
      iVar13 = *(int *)(lVar10 + 0x1ad0);
    }
    lVar4 = *(longlong *)(lVar10 + 0x1af8);
    *(undefined1 *)(lVar10 + 2) = 0;
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0xb1) == '\0')) {
      *(undefined1 *)(lVar4 + 0xaf) = 0;
    }
    imgui_end_window();
    render_debug_overlay();
    if (*(longlong *)(lVar10 + 0x1cd8) != 0) {
      imgui_render_window_list();
    }
    lVar4 = DAT_180d95e30;
    if (*(longlong *)(DAT_180d95e30 + 0x1c78) != 0) {
      *(undefined8 *)(DAT_180d95e30 + 0x1c78) = 0;
    }
    cVar14 = *(char *)(lVar10 + 0x1dd0);
    if (cVar14 != '\0') {
      if ((*(int *)(lVar10 + 0x1df4) + 1 < *(int *)(lVar10 + 0x1a90)) &&
         (((*(byte *)(lVar10 + 0x1dd4) & 0x20) != 0 ||
          (*(char *)((longlong)*(int *)(lVar10 + 0x1ddc) + 0x120 + lVar4) == '\0')))) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      if ((*(char *)(lVar10 + 0x1e1a) != '\0') || (bVar9)) {
        imgui_drag_preview_window_reset();
        cVar14 = *(char *)(lVar10 + 0x1dd0);
      }
      if ((cVar14 != '\0') && (*(int *)(lVar10 + 0x1dd8) < *(int *)(lVar10 + 0x1a90))) {
        *(undefined1 *)(lVar10 + 0x1dd1) = 1;
        imgui_set_tooltip_v(&DAT_180ae921c);
        *(undefined1 *)(lVar10 + 0x1dd1) = 0;
      }
    }
    *(undefined4 *)(lVar10 + 0x1a94) = *(undefined4 *)(lVar10 + 0x1a90);
    *(undefined1 *)(lVar10 + 1) = 0;
    update_hovered_window();
    lVar4 = DAT_180d95e30;
    piVar1 = (int *)(DAT_180d95e30 + 0x1618);
    *(undefined8 *)(DAT_180d95e30 + 0x1610) = **(undefined8 **)(DAT_180d95e30 + 0x1c70);
    iVar13 = *(int *)(lVar4 + 0x161c);
    if (iVar13 < 0) {
      uVar11 = iVar13 / 2 + iVar13;
      uVar15 = uVar17;
      if (0 < (int)uVar11) {
        uVar15 = (ulonglong)uVar11;
      }
      vector_reserve_qword(piVar1,uVar15);
    }
    *piVar1 = 0;
    uVar15 = uVar17;
    uVar18 = uVar17;
    if (0 < *(int *)(lVar4 + 0x1c68)) {
      do {
        lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0x1c70) + uVar15 * 8);
        *(undefined8 *)(lVar5 + 100) = *(undefined8 *)(lVar5 + 8);
        if (((((*(int *)(lVar4 + 0x1a90) <= *(int *)(lVar5 + 0x54)) &&
              (0.0 < *(float *)(lVar5 + 0x10))) && (0.0 < *(float *)(lVar5 + 0x14))) ||
            ((longlong)uVar15 < 1)) &&
           ((lVar6 = *(longlong *)(lVar5 + 0x78), lVar6 == 0 ||
            ((*(char *)(lVar6 + 0xaf) != '\0' && (*(char *)(lVar6 + 0xb6) == '\0')))))) {
          iVar13 = *piVar1;
          iVar12 = *(int *)(lVar4 + 0x161c);
          if (iVar13 == iVar12) {
            if (iVar12 == 0) {
              iVar12 = 8;
            }
            else {
              iVar12 = iVar12 / 2 + iVar12;
            }
            iVar8 = iVar13 + 1;
            if (iVar13 + 1 < iVar12) {
              iVar8 = iVar12;
            }
            vector_reserve_qword(piVar1,iVar8);
            iVar13 = *piVar1;
          }
          *(longlong *)(*(longlong *)(lVar4 + 0x1620) + (longlong)iVar13 * 8) = lVar5;
          *piVar1 = *piVar1 + 1;
        }
        uVar11 = (int)uVar18 + 1;
        uVar15 = uVar15 + 1;
        uVar18 = (ulonglong)uVar11;
      } while ((int)uVar11 < *(int *)(lVar4 + 0x1c68));
    }
    puVar2 = (uint *)(lVar10 + 0x1ac0);
    lVar4 = **(longlong **)(lVar4 + 0x1c70);
    *(undefined2 *)(lVar4 + 0x49) = 0;
    *(undefined1 *)(lVar4 + 0x48) = 0;
    iVar13 = *(int *)(lVar10 + 0x1ac4);
    if (iVar13 < 0) {
      uVar11 = iVar13 / 2 + iVar13;
      uVar15 = uVar17;
      if (0 < (int)uVar11) {
        uVar15 = (ulonglong)uVar11;
      }
      vector_reserve_qword(puVar2,uVar15);
    }
    *puVar2 = 0;
    vector_reserve_qword(puVar2);
    uVar11 = 0;
    uVar15 = uVar17;
    if (*(int *)(lVar10 + 0x1aa0) != 0) {
      do {
        lVar4 = *(longlong *)(uVar15 + *(longlong *)(lVar10 + 0x1aa8));
        if ((*(char *)(lVar4 + 0xaf) == '\0') || ((*(uint *)(lVar4 + 0xc) & 0x1000000) == 0)) {
          add_window_sorted(puVar2);
        }
        uVar11 = *(uint *)(lVar10 + 0x1aa0);
        uVar16 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar16;
        uVar15 = uVar15 + 8;
      } while (uVar16 != uVar11);
    }
    uVar16 = *puVar2;
    *puVar2 = uVar11;
    *(uint *)(lVar10 + 0x1aa0) = uVar16;
    uVar3 = *(undefined4 *)(lVar10 + 0x1ac4);
    *(undefined4 *)(lVar10 + 0x1ac4) = *(undefined4 *)(lVar10 + 0x1aa4);
    *(undefined4 *)(lVar10 + 0x1aa4) = uVar3;
    uVar7 = *(undefined8 *)(lVar10 + 0x1ac8);
    *(undefined8 *)(lVar10 + 0x1ac8) = *(undefined8 *)(lVar10 + 0x1aa8);
    *(undefined8 *)(lVar10 + 0x1aa8) = uVar7;
    *(undefined4 *)(lVar10 + 0x3a4) = *(undefined4 *)(lVar10 + 0x1af0);
    **(undefined1 **)(lVar10 + 0xa0) = 0;
    *(undefined8 *)(lVar10 + 0x128) = 0;
    if (*(int *)(lVar10 + 0x1534) < 0) {
      vector_reserve_word(lVar10 + 0x1530);
    }
    *(undefined4 *)(lVar10 + 0x1530) = 0;
    memset((void *)(lVar10 + 0x338),0,0x54);
  }
  return;
}




/* imgui_collect_viewport_drawdata @ 0x18014a2c0 */

void imgui_collect_viewport_drawdata(void)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  ulonglong *puVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong local_38 [2];
  
  lVar4 = DAT_180d95e30;
  iVar7 = *(int *)(DAT_180d95e30 + 0x1a90);
  if (*(int *)(DAT_180d95e30 + 0x1a94) != iVar7) {
    imgui_end_frame_finalize();
    iVar7 = *(int *)(lVar4 + 0x1a90);
  }
  uVar17 = 0;
  *(int *)(lVar4 + 0x1a9c) = iVar7;
  *(undefined8 *)(lVar4 + 0x39c) = 0;
  *(undefined4 *)(lVar4 + 0x398) = 0;
  lVar19 = 2;
  uVar18 = uVar17;
  uVar14 = uVar17;
  if (*(int *)(lVar4 + 0x1c68) != 0) {
    do {
      puVar11 = (undefined4 *)(*(longlong *)(uVar14 + *(longlong *)(lVar4 + 0x1c70)) + 0xb8);
      lVar15 = lVar19;
      do {
        iVar7 = puVar11[1];
        if (iVar7 < 0) {
          uVar5 = iVar7 / 2 + iVar7;
          uVar10 = uVar17;
          if (0 < (int)uVar5) {
            uVar10 = (ulonglong)uVar5;
          }
          vector_reserve_qword(puVar11,uVar10);
        }
        *puVar11 = 0;
        puVar11 = puVar11 + 4;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
      uVar5 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar5;
      uVar14 = uVar14 + 8;
    } while (uVar5 != *(uint *)(lVar4 + 0x1c68));
  }
  lVar15 = *(longlong *)(lVar4 + 0x1cd8);
  uVar18 = uVar17;
  if ((lVar15 != 0) && ((*(uint *)(lVar15 + 0xc) & 0x2000) == 0)) {
    uVar18 = *(ulonglong *)(lVar15 + 0x3a0);
  }
  local_38[0] = uVar18;
  uVar14 = uVar17;
  if (lVar15 != 0) {
    uVar14 = *(ulonglong *)(lVar4 + 0x1ce8);
  }
  local_38[1] = uVar14;
  uVar10 = uVar17;
  uVar16 = uVar17;
  if (*(int *)(lVar4 + 0x1aa0) != 0) {
    do {
      uVar2 = *(ulonglong *)(uVar16 + *(longlong *)(lVar4 + 0x1aa8));
      if ((((*(char *)(uVar2 + 0xaf) != '\0') && (*(char *)(uVar2 + 0xb6) == '\0')) &&
          ((*(uint *)(uVar2 + 0xc) >> 0x18 & 1) == 0)) && ((uVar2 != uVar18 && (uVar2 != uVar14))))
      {
        collect_windows_dfs(uVar2,*(uint *)(uVar2 + 0xc) >> 0x19 & 1);
      }
      uVar5 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar5;
      uVar16 = uVar16 + 8;
    } while (uVar5 != *(uint *)(lVar4 + 0x1aa0));
  }
  puVar12 = local_38;
  do {
    uVar18 = *puVar12;
    if (((uVar18 != 0) && (*(char *)(uVar18 + 0xaf) != '\0')) && (*(char *)(uVar18 + 0xb6) == '\0'))
    {
      collect_windows_dfs(uVar18,*(uint *)(uVar18 + 0xc) >> 0x19 & 1);
    }
    puVar12 = puVar12 + 1;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  if (*(char *)(lVar4 + 200) != '\0') {
    FUN_1802d9a00(*(undefined8 *)(lVar4 + 0x118),*(undefined4 *)(lVar4 + 0x16bc));
  }
  *(undefined8 *)(lVar4 + 0x398) = 0;
  uVar18 = uVar17;
  if (0 < *(int *)(lVar4 + 0x1c68)) {
    do {
      lVar19 = *(longlong *)(*(longlong *)(lVar4 + 0x1c70) + uVar18);
      piVar1 = (int *)(lVar19 + 0xb8);
      iVar7 = *piVar1;
      iVar6 = *(int *)(lVar19 + 0xbc);
      iVar13 = *(int *)(lVar19 + 200) + iVar7;
      if (iVar6 < iVar13) {
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar6 / 2 + iVar6;
        }
        iVar3 = iVar13;
        if (iVar13 < iVar6) {
          iVar3 = iVar6;
        }
        vector_reserve_qword(piVar1,iVar3);
      }
      *piVar1 = iVar13;
      if (*(int *)(lVar19 + 200) != 0) {
        memcpy((void *)(*(longlong *)(lVar19 + 0xc0) + (longlong)iVar7 * 8),
               *(void **)(lVar19 + 0xd0),(longlong)*(int *)(lVar19 + 200) << 3);
        iVar7 = *(int *)(lVar19 + 0xcc);
        if (iVar7 < 0) {
          iVar7 = iVar7 / 2 + iVar7;
          iVar6 = 0;
          if (0 < iVar7) {
            iVar6 = iVar7;
          }
          vector_reserve_qword(lVar19 + 200,iVar6);
        }
        *(undefined4 *)(lVar19 + 200) = 0;
      }
      if (*(longlong *)(lVar19 + 0x80) != 0) {
        piVar8 = (int *)imgui_render_overlay(lVar19);
        iVar7 = *piVar8;
        if (iVar7 != 0) {
          if (((*(int *)(*(longlong *)(piVar8 + 2) + -0x30 + (longlong)iVar7 * 0x30) != 0) ||
              (*(longlong *)(*(longlong *)(piVar8 + 2) + -0x10 + (longlong)iVar7 * 0x30) != 0)) ||
             (*piVar8 = iVar7 + -1, iVar7 + -1 != 0)) {
            iVar7 = *(int *)(lVar19 + 0xbc);
            iVar6 = *piVar1;
            if (iVar6 == iVar7) {
              if (iVar7 == 0) {
                iVar7 = 8;
              }
              else {
                iVar7 = iVar7 / 2 + iVar7;
              }
              iVar13 = iVar6 + 1;
              if (iVar6 + 1 < iVar7) {
                iVar13 = iVar7;
              }
              vector_reserve_qword(piVar1,iVar13);
              iVar6 = *piVar1;
            }
            *(int **)(*(longlong *)(lVar19 + 0xc0) + (longlong)iVar6 * 8) = piVar8;
            *piVar1 = *piVar1 + 1;
          }
        }
      }
      *(undefined1 **)(lVar19 + 0x20) = (undefined1 *)(lVar19 + 0x88);
      *(undefined1 *)(lVar19 + 0x88) = 1;
      if (*piVar1 < 1) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined8 *)(lVar19 + 0xc0);
      }
      *(undefined8 *)(lVar19 + 0x90) = uVar9;
      iVar7 = 0;
      *(int *)(lVar19 + 0x98) = *piVar1;
      *(undefined8 *)(lVar19 + 0x9c) = 0;
      *(undefined8 *)(lVar19 + 0xa4) = *(undefined8 *)(lVar19 + 8);
      *(undefined8 *)(lVar19 + 0xac) = *(undefined8 *)(lVar19 + 0x10);
      if (0 < *piVar1) {
        iVar6 = 0;
        iVar13 = 0;
        lVar15 = 0;
        do {
          iVar7 = iVar7 + 1;
          iVar13 = iVar13 + *(int *)(*(longlong *)(lVar15 + *(longlong *)(lVar19 + 0xc0)) + 0x20);
          *(int *)(lVar19 + 0xa0) = iVar13;
          iVar6 = iVar6 + *(int *)(*(longlong *)(lVar15 + *(longlong *)(lVar19 + 0xc0)) + 0x10);
          *(int *)(lVar19 + 0x9c) = iVar6;
          lVar15 = lVar15 + 8;
        } while (iVar7 < *piVar1);
      }
      uVar5 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar5;
      uVar18 = uVar18 + 8;
      *(int *)(lVar4 + 0x398) =
           *(int *)(lVar4 + 0x398) + *(int *)(*(longlong *)(lVar19 + 0x20) + 0x18);
      *(int *)(lVar4 + 0x39c) =
           *(int *)(lVar4 + 0x39c) + *(int *)(*(longlong *)(lVar19 + 0x20) + 0x14);
    } while ((int)uVar5 < *(int *)(lVar4 + 0x1c68));
  }
  if ((0 < *(int *)(*(longlong *)(**(longlong **)(lVar4 + 0x1c70) + 0x20) + 0x10)) &&
     (*(code **)(lVar4 + 0x110) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018014a6b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar4 + 0x110))();
    return;
  }
  return;
}




/* imgui_calc_text_pixel_width @ 0x18014a6c0 */

undefined8 *
imgui_calc_text_pixel_width(undefined8 *param_1,char *param_2,char *param_3,char param_4,undefined4 param_5)

{
  float fVar1;
  float *pfVar2;
  char *pcVar3;
  float local_res10;
  undefined4 uStackX_14;
  
  if (param_4 != '\0') {
    pcVar3 = (char *)0xffffffffffffffff;
    if (param_3 != (char *)0x0) {
      pcVar3 = param_3;
    }
    param_3 = param_2;
    if (param_2 < pcVar3) {
      while (*param_3 != '\0') {
        if (((*param_3 == '#') && (param_3[1] == '#')) || (param_3 = param_3 + 1, pcVar3 <= param_3)
           ) break;
      }
    }
  }
  pfVar2 = *(float **)(DAT_180d95e30 + 0x19f0);
  fVar1 = *(float *)(DAT_180d95e30 + 0x19f8);
  if (param_2 != param_3) {
    FUN_1802d90d0(pfVar2,&local_res10,fVar1,DAT_180b27598,param_5,param_2,param_3,0);
    if (0.0 < local_res10) {
      local_res10 = local_res10 - fVar1 / *pfVar2;
    }
    *param_1 = CONCAT44(uStackX_14,(float)(int)(local_res10 + DAT_180b26db4));
    return param_1;
  }
  *(float *)((longlong)param_1 + 4) = fVar1;
  *(undefined4 *)param_1 = 0;
  return param_1;
}




/* imgui_find_hovered_window @ 0x18014a7d0 */

void imgui_find_hovered_window(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  undefined8 local_res8;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fVar4;
  
  lVar7 = DAT_180d95e30;
  lVar10 = 0;
  lVar14 = *(longlong *)(DAT_180d95e30 + 0x1b78);
  if (lVar14 == 0) {
    lVar14 = 0;
    lVar5 = lVar10;
  }
  else {
    lVar5 = *(longlong *)(lVar14 + 0x28);
    *(undefined8 *)(lVar14 + 0x28) = *(undefined8 *)(DAT_180d95e30 + 0x1c80);
    lVar14 = *(longlong *)(lVar7 + 0x1b78);
  }
  lVar8 = lVar10;
  if ((lVar14 != 0) && ((*(uint *)(lVar14 + 0xc) & 0x200) == 0)) {
    lVar8 = lVar14;
  }
  fVar1 = *(float *)(lVar7 + 0x167c);
  fVar2 = *(float *)(lVar7 + 0x1680);
  local_res8 = *(undefined8 *)(lVar7 + 0x167c);
  if (*(char *)(lVar7 + 0xcb) != '\0') {
    fVar3 = fVar1;
    if (fVar1 <= DAT_180b2716c) {
      fVar3 = DAT_180b2716c;
    }
    fVar4 = fVar2;
    if (fVar2 <= DAT_180b2716c) {
      fVar4 = DAT_180b2716c;
    }
    local_res8 = CONCAT44(fVar4,fVar3);
  }
  lVar12 = lVar10;
  if (0 < *(int *)(lVar7 + 0x1aa0)) {
    lVar9 = (longlong)*(int *)(lVar7 + 0x1aa0) + -1;
    plVar11 = (longlong *)(*(longlong *)(lVar7 + 0x1aa8) + lVar9 * 8);
    lVar13 = lVar8;
    do {
      lVar6 = *plVar11;
      lVar8 = lVar13;
      if ((((*(char *)(lVar6 + 0xaf) != '\0') && (*(char *)(lVar6 + 0xb6) == '\0')) &&
          ((*(uint *)(lVar6 + 0xc) >> 9 & 1) == 0)) &&
         (*(longlong *)(lVar6 + 0x28) == *(longlong *)(lVar7 + 0x1c80))) {
        local_68 = (float)*(undefined8 *)(lVar6 + 0x238);
        fStack_64 = (float)((ulonglong)*(undefined8 *)(lVar6 + 0x238) >> 0x20);
        fStack_60 = (float)*(undefined8 *)(lVar6 + 0x240);
        fStack_5c = (float)((ulonglong)*(undefined8 *)(lVar6 + 0x240) >> 0x20);
        fVar3 = fVar1;
        fVar4 = fVar2;
        if ((*(uint *)(lVar6 + 0xc) & 0x1000002) == 0) {
          fVar3 = (float)local_res8;
          fVar4 = local_res8._4_4_;
        }
        fVar16 = *(float *)(lVar7 + 0x118);
        if (((local_68 - fVar3 <= fVar16) &&
            (fVar15 = *(float *)(lVar7 + 0x11c), fStack_64 - fVar4 <= fVar15)) &&
           ((fVar16 < fStack_60 + fVar3 && (fVar15 < fStack_5c + fVar4)))) {
          if (*(short *)(lVar6 + 0x268) != 0) {
            fVar16 = fVar16 - *(float *)(lVar6 + 0x40);
            fVar15 = fVar15 - *(float *)(lVar6 + 0x44);
            if ((((float)(int)*(short *)(lVar6 + 0x26c) <= fVar16) &&
                ((float)(int)*(short *)(lVar6 + 0x26e) <= fVar15)) &&
               ((fVar16 < (float)((int)*(short *)(lVar6 + 0x268) + (int)*(short *)(lVar6 + 0x26c))
                && (fVar15 < (float)((int)*(short *)(lVar6 + 0x26a) + (int)*(short *)(lVar6 + 0x26e)
                                    ))))) goto LAB_18014aa30;
          }
          lVar8 = lVar6;
          if (lVar13 != 0) {
            lVar8 = lVar13;
          }
          if ((lVar12 == 0) &&
             ((lVar14 == 0 || (*(longlong *)(lVar6 + 0x3a0) != *(longlong *)(lVar14 + 0x3a0))))) {
            lVar12 = lVar6;
          }
          if ((lVar8 != 0) && (lVar12 != 0)) break;
        }
      }
LAB_18014aa30:
      plVar11 = plVar11 + -1;
      lVar9 = lVar9 + -1;
      lVar13 = lVar8;
    } while (-1 < lVar9);
  }
  *(longlong *)(lVar7 + 0x1b00) = lVar8;
  if (lVar8 != 0) {
    lVar10 = *(longlong *)(lVar8 + 0x3a0);
  }
  *(longlong *)(lVar7 + 0x1b08) = lVar10;
  *(longlong *)(lVar7 + 0x1b10) = lVar12;
  if (lVar14 != 0) {
    *(longlong *)(lVar14 + 0x28) = lVar5;
  }
  return;
}




/* imgui_is_rect_visible @ 0x18014aaa0 */

ulonglong imgui_is_rect_visible(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  longlong lVar1;
  float *in_RAX;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  
  local_50 = (float)*param_2;
  fStack_4c = (float)((ulonglong)*param_2 >> 0x20);
  local_58 = (float)*param_1;
  fStack_54 = (float)((ulonglong)*param_1 >> 0x20);
  fVar2 = local_58;
  fVar3 = fStack_4c;
  fVar4 = fStack_54;
  if (param_3 != '\0') {
    lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
    in_RAX = (float *)(lVar1 + 0x228);
    fVar2 = *in_RAX;
    if (*in_RAX <= local_58) {
      fVar2 = local_58;
    }
    fVar4 = *(float *)(lVar1 + 0x22c);
    if (*(float *)(lVar1 + 0x22c) <= fStack_54) {
      fVar4 = fStack_54;
    }
    fVar3 = *(float *)(lVar1 + 0x234);
    if (fStack_4c <= *(float *)(lVar1 + 0x234)) {
      fVar3 = fStack_4c;
    }
    if (*(float *)(lVar1 + 0x230) <= local_50) {
      local_50 = *(float *)(lVar1 + 0x230);
    }
  }
  if ((((fVar2 - *(float *)(DAT_180d95e30 + 0x167c) <= *(float *)(DAT_180d95e30 + 0x118)) &&
       (fVar4 - *(float *)(DAT_180d95e30 + 0x1680) <= *(float *)(DAT_180d95e30 + 0x11c))) &&
      (*(float *)(DAT_180d95e30 + 0x118) < *(float *)(DAT_180d95e30 + 0x167c) + local_50)) &&
     (*(float *)(DAT_180d95e30 + 0x11c) < *(float *)(DAT_180d95e30 + 0x1680) + fVar3)) {
    in_RAX = *(float **)(DAT_180d95e30 + 0x1c80);
    if (((fVar4 < in_RAX[3] + in_RAX[5]) && (in_RAX[3] < fVar3)) &&
       ((fVar2 < in_RAX[2] + in_RAX[4] && (in_RAX[2] < local_50)))) {
      return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




/* imgui_calc_scroll_lines @ 0x18014abe0 */

int imgui_calc_scroll_lines(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0.0) {
    return 1;
  }
  if ((param_3 < param_1) && (0.0 < param_4)) {
    iVar2 = (int)((param_1 - param_3) * (DAT_180b26e1c / param_4)) -
            (int)((param_2 - param_3) * (DAT_180b26e1c / param_4));
    iVar1 = 0;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    return iVar1;
  }
  return 0;
}




/* imgui_column_needs_scroll @ 0x18014ac30 */

ulonglong imgui_column_needs_scroll(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  ulonglong in_RAX;
  int iVar4;
  float fVar5;
  
  if (-1 < param_1) {
    in_RAX = (ulonglong)param_1;
    fVar1 = *(float *)(DAT_180d95e30 + 0x488 + in_RAX * 4);
    if (fVar1 == 0.0) {
      return CONCAT71((int7)(int3)((uint)param_1 >> 8),1);
    }
    if ((param_2 != '\0') && (fVar2 = *(float *)(DAT_180d95e30 + 0x90), fVar2 < fVar1)) {
      if (fVar1 == 0.0) {
        return 1;
      }
      if ((fVar2 < fVar1) && (0.0 < *(float *)(DAT_180d95e30 + 0x94))) {
        fVar5 = DAT_180b26e1c / *(float *)(DAT_180d95e30 + 0x94);
        iVar4 = (int)((fVar1 - fVar2) * fVar5) -
                (int)(((fVar1 - *(float *)(DAT_180d95e30 + 0x18)) - fVar2) * fVar5);
        iVar3 = 0;
        if (0 < iVar4) {
          iVar3 = iVar4;
        }
        return (ulonglong)CONCAT31((int3)((uint)iVar3 >> 8),0 < iVar3);
      }
      return 0;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* imgui_item_in_scroll_view @ 0x18014ace0 */

undefined8 imgui_item_in_scroll_view(int param_1,char param_2)

{
  float _Y;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(DAT_180d95e30 + 0x424 + (longlong)param_1 * 4);
  if (fVar3 == 0.0) {
    return 1;
  }
  if ((param_2 != '\0') && (*(float *)(DAT_180d95e30 + 0x90) < fVar3)) {
    fVar3 = fVar3 - *(float *)(DAT_180d95e30 + 0x90);
    _Y = *(float *)(DAT_180d95e30 + 0x94);
    fVar2 = _Y * DAT_180b26c6c;
    fVar1 = fmodf(fVar3 - *(float *)(DAT_180d95e30 + 0x18),_Y);
    fVar3 = fmodf(fVar3,_Y);
    if (fVar2 < fVar3 != fVar2 < fVar1) {
      return 1;
    }
  }
  return 0;
}




/* imgui_is_inner_rect_visible @ 0x18014adb0 */

longlong imgui_is_inner_rect_visible(void)

{
  longlong lVar1;
  uint7 uVar2;
  
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  uVar2 = (uint7)((ulonglong)DAT_180d95e30 >> 8);
  if ((((*(float *)(lVar1 + 0x150) <= *(float *)(lVar1 + 0x234) &&
         *(float *)(lVar1 + 0x234) != *(float *)(lVar1 + 0x150)) &&
       (*(float *)(lVar1 + 0x22c) < *(float *)(lVar1 + 0x158))) &&
      (*(float *)(lVar1 + 0x14c) <= *(float *)(lVar1 + 0x230) &&
       *(float *)(lVar1 + 0x230) != *(float *)(lVar1 + 0x14c))) &&
     (*(float *)(lVar1 + 0x228) < *(float *)(lVar1 + 0x154))) {
    return CONCAT71(uVar2,1);
  }
  return (ulonglong)uVar2 << 8;
}




/* imgui_update_active_id_state @ 0x18014ae10 */

void imgui_update_active_id_state(void)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = DAT_180d95e30;
  plVar1 = (longlong *)(DAT_180d95e30 + 0x1af8);
  iVar3 = *(int *)(*plVar1 + 0x144);
  if (*(int *)(DAT_180d95e30 + 0x1b18) == iVar3) {
    *(undefined1 *)(DAT_180d95e30 + 0x1b1c) = 1;
    iVar3 = *(int *)(*plVar1 + 0x144);
  }
  if (*(int *)(lVar2 + 0x1b2c) == iVar3) {
    *(undefined1 *)(lVar2 + 0x1b3d) = 1;
  }
  return;
}




/* imgui_format_window_id @ 0x18014ae50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 imgui_format_window_id(longlong param_1,int param_2,float *param_3,char param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_188 [32];
  longlong local_168;
  int local_160;
  float local_158;
  float local_154;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  lVar5 = DAT_180d95e30;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  puVar3 = *(undefined8 **)(DAT_180d95e30 + 0x1af8);
  uVar2 = *(uint *)((longlong)puVar3 + 0xc);
  imgui_get_content_region_min(&local_158);
  fVar10 = (float)(int)*param_3;
  fVar8 = (float)(int)param_3[1];
  if (fVar8 == 0.0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  fVar11 = fVar10;
  if ((fVar10 <= 0.0) && (fVar11 = fVar10 + local_158, fVar10 + local_158 <= DAT_180b2716c)) {
    fVar11 = DAT_180b2716c;
  }
  fVar9 = fVar8;
  if ((fVar8 <= 0.0) && (fVar9 = fVar8 + local_154, fVar8 + local_154 <= DAT_180b2716c)) {
    fVar9 = DAT_180b2716c;
  }
  *(float *)(lVar5 + 0x1c04) = fVar11;
  *(float *)(lVar5 + 0x1c08) = fVar9;
  *(undefined4 *)(lVar5 + 0x1bd4) = 1;
  if (param_1 == 0) {
    local_168 = CONCAT44(local_168._4_4_,param_2);
    str_format_v(local_148,0x100,"%s/%08X",*puVar3);
  }
  else {
    local_168 = param_1;
    local_160 = param_2;
    str_format_v(local_148,0x100,"%s/%s_%08X",*puVar3);
  }
  uVar1 = *(undefined4 *)(lVar5 + 0x1650);
  if (param_4 == '\0') {
    *(undefined4 *)(lVar5 + 0x1650) = 0;
  }
  uVar6 = imgui_render_window_buttons(local_148,0,param_5 | uVar2 & 4 | 0x1200103);
  lVar4 = *(longlong *)(lVar5 + 0x1af8);
  *(undefined4 *)(lVar5 + 0x1650) = uVar1;
  *(int *)(lVar4 + 0x88) = param_2;
  *(uint *)(lVar4 + 0xd0) = uVar7 | fVar10 == 0.0;
  if (*(short *)(lVar4 + 0xb8) == 1) {
    puVar3[0x20] = *(undefined8 *)(lVar4 + 0x40);
  }
  if (((*(int *)(lVar5 + 0x1ca4) == param_2) && ((param_5 & 0x800000) == 0)) &&
     ((*(int *)(lVar4 + 0x174) != 0 || (*(char *)(lVar4 + 0x17d) != '\0')))) {
    imgui_focus_window(lVar4);
    imgui_close_menu_sub(lVar4,0);
    set_active_id(param_2 + 1,lVar4);
    *(undefined4 *)(lVar5 + 0x1b60) = 2;
  }
  return uVar6;
}




/* imgui_finalize_child_window_size @ 0x18014b060 */

void imgui_finalize_child_window_size(void)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res8;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  lVar3 = DAT_180d95e30;
  lVar6 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (1 < *(short *)(lVar6 + 0xb8)) {
    imgui_end_window();
    return;
  }
  local_res8 = *(undefined8 *)(lVar6 + 0x48);
  fVar7 = (float)local_res8;
  if (((*(uint *)(lVar6 + 0xd0) & 1) != 0) && ((float)local_res8 <= DAT_180b2716c)) {
    local_res8._4_4_ = (float)((ulonglong)local_res8 >> 0x20);
    local_res8 = CONCAT44(local_res8._4_4_,DAT_180b2716c);
    fVar7 = DAT_180b2716c;
  }
  fVar8 = local_res8._4_4_;
  if (((*(uint *)(lVar6 + 0xd0) & 2) != 0) && (local_res8._4_4_ <= DAT_180b2716c)) {
    local_res8 = CONCAT44(DAT_180b2716c,(float)local_res8);
    fVar8 = DAT_180b2716c;
  }
  imgui_end_window();
  fVar1 = *(float *)(*(longlong *)(lVar3 + 0x1af8) + 0x100);
  fVar7 = fVar1 + fVar7;
  fVar2 = *(float *)(*(longlong *)(lVar3 + 0x1af8) + 0x104);
  fVar8 = fVar2 + fVar8;
  local_58 = fVar1;
  fStack_54 = fVar2;
  fStack_50 = fVar7;
  fStack_4c = fVar8;
  update_window_scroll(&local_res8,0);
  lVar4 = DAT_180d95e30;
  if (((*(int *)(lVar6 + 0x174) == 0) && (*(char *)(lVar6 + 0x17d) == '\0')) ||
     ((*(uint *)(lVar6 + 0xc) & 0x800000) != 0)) {
    lVar6 = *(longlong *)(DAT_180d95e30 + 0x1af8);
    *(undefined8 *)(lVar6 + 0x144) = 0;
    *(float *)(lVar6 + 0x14c) = local_58;
    *(float *)(lVar6 + 0x150) = fStack_54;
    *(float *)(lVar6 + 0x154) = fStack_50;
    *(float *)(lVar6 + 0x158) = fStack_4c;
    lVar3 = *(longlong *)(lVar4 + 0x1af8);
    if ((((*(float *)(lVar3 + 0x22c) <= fVar8 && fVar8 != *(float *)(lVar3 + 0x22c)) &&
         (fVar2 < *(float *)(lVar3 + 0x234))) &&
        ((*(float *)(lVar3 + 0x228) <= fVar7 && fVar7 != *(float *)(lVar3 + 0x228) &&
         (fVar1 < *(float *)(lVar3 + 0x230))))) || (*(char *)(lVar4 + 0x2e38) != '\0')) {
      cVar5 = imgui_is_rect_visible(&local_58,&fStack_50,1);
      if (cVar5 != '\0') {
        *(uint *)(lVar6 + 0x148) = *(uint *)(lVar6 + 0x148) | 1;
      }
    }
  }
  else {
    update_widget_hit_test(&local_58,*(undefined4 *)(lVar6 + 0x88),0);
    if (*(int *)(lVar6 + 0x88) == *(int *)(DAT_180d95e30 + 0x1ca0)) {
      imgui_render_frame_ex(&local_58,1);
    }
    if ((*(int *)(lVar6 + 0x174) == 0) && (lVar6 == *(longlong *)(lVar3 + 0x1c98))) {
      fStack_50 = fStack_50 + DAT_180b2704c;
      fStack_4c = fStack_4c + DAT_180b2704c;
      local_58 = local_58 - DAT_180b2704c;
      fStack_54 = fStack_54 - DAT_180b2704c;
      if (*(int *)(lVar3 + 0x1ca0) == *(int *)(DAT_180d95e30 + 0x1ca0)) {
        imgui_render_frame_ex(&local_58,2);
      }
    }
  }
  return;
}




/* imgui_begin_styled_window @ 0x18014b2d0 */

undefined1 imgui_begin_styled_window(undefined4 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  lVar4 = DAT_180d95e30;
  local_28 = 3;
  local_24 = *(undefined4 *)(DAT_180d95e30 + 0x16f8);
  uStack_20 = *(undefined4 *)(DAT_180d95e30 + 0x16fc);
  uStack_1c = *(undefined4 *)(DAT_180d95e30 + 0x1700);
  uStack_18 = *(undefined4 *)(DAT_180d95e30 + 0x1704);
  vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_28);
  *(undefined4 *)(lVar4 + 0x16f8) = *(undefined4 *)(lVar4 + 0x1738);
  *(undefined4 *)(lVar4 + 0x16fc) = *(undefined4 *)(lVar4 + 0x173c);
  *(undefined4 *)(lVar4 + 0x1700) = *(undefined4 *)(lVar4 + 0x1740);
  *(undefined4 *)(lVar4 + 0x1704) = *(undefined4 *)(lVar4 + 0x1744);
  imgui_push_style_var(6,*(undefined4 *)(lVar4 + 0x1664));
  imgui_push_style_var(7,*(undefined4 *)(lVar4 + 0x1668));
  imgui_push_style_var_vec2(1,lVar4 + 0x165c);
  uVar7 = imgui_format_window_id(0,param_1,param_2,1,0x10004);
  lVar6 = DAT_180d95e30;
  lVar8 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
  lVar4 = *(longlong *)(DAT_180d95e30 + 0x1b98);
  lVar9 = (longlong)*(int *)(lVar4 + -0xc + lVar8 * 0xc);
  uVar10 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar9 * 0xc);
  if (*(int *)(&DAT_180a6eba0 + lVar9 * 0xc) == 4) {
    if (*(int *)(&DAT_180a6eba4 + lVar9 * 0xc) == 1) {
      *(undefined4 *)(uVar10 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar4 + -8 + lVar8 * 0xc);
    }
    else if (*(int *)(&DAT_180a6eba4 + lVar9 * 0xc) == 2) {
      *(undefined4 *)(uVar10 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar4 + -8 + lVar8 * 0xc);
      *(undefined4 *)(uVar10 + 0x162c + lVar6) = *(undefined4 *)(lVar4 + -4 + lVar8 * 0xc);
    }
  }
  iVar3 = *(int *)(lVar6 + 0x1b90);
  *(int *)(lVar6 + 0x1b90) = iVar3 + -1;
  lVar4 = (longlong)iVar3 + -2;
  lVar8 = *(longlong *)(lVar6 + 0x1b98);
  lVar9 = (longlong)*(int *)(lVar8 + lVar4 * 0xc);
  uVar10 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar9 * 0xc);
  if (*(int *)(&DAT_180a6eba0 + lVar9 * 0xc) == 4) {
    if (*(int *)(&DAT_180a6eba4 + lVar9 * 0xc) == 1) {
      *(undefined4 *)(uVar10 + 0x1628 + lVar6) = *(undefined4 *)(lVar8 + 4 + lVar4 * 0xc);
    }
    else if (*(int *)(&DAT_180a6eba4 + lVar9 * 0xc) == 2) {
      *(undefined4 *)(uVar10 + 0x1628 + lVar6) = *(undefined4 *)(lVar8 + 4 + lVar4 * 0xc);
      *(undefined4 *)(uVar10 + 0x162c + lVar6) = *(undefined4 *)(lVar8 + 8 + lVar4 * 0xc);
    }
  }
  iVar3 = *(int *)(lVar6 + 0x1b90);
  *(int *)(lVar6 + 0x1b90) = iVar3 + -1;
  lVar4 = (longlong)iVar3 + -2;
  lVar8 = *(longlong *)(lVar6 + 0x1b98);
  lVar9 = (longlong)*(int *)(lVar8 + lVar4 * 0xc);
  uVar10 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar9 * 0xc);
  if (*(int *)(&DAT_180a6eba0 + lVar9 * 0xc) == 4) {
    if (*(int *)(&DAT_180a6eba4 + lVar9 * 0xc) == 1) {
      *(undefined4 *)(uVar10 + 0x1628 + lVar6) = *(undefined4 *)(lVar8 + 4 + lVar4 * 0xc);
    }
    else if (*(int *)(&DAT_180a6eba4 + lVar9 * 0xc) == 2) {
      *(undefined4 *)(uVar10 + 0x1628 + lVar6) = *(undefined4 *)(lVar8 + 4 + lVar4 * 0xc);
      *(undefined4 *)(uVar10 + 0x162c + lVar6) = *(undefined4 *)(lVar8 + 8 + lVar4 * 0xc);
    }
  }
  *(int *)(lVar6 + 0x1b90) = *(int *)(lVar6 + 0x1b90) + -1;
  puVar1 = (undefined8 *)
           (*(longlong *)(lVar6 + 0x1b88) + -0x10 + (longlong)*(int *)(lVar6 + 0x1b80) * 0x14);
  uVar5 = puVar1[1];
  puVar2 = (undefined8 *)
           (lVar6 + 0x16c8 +
           (longlong)
           *(int *)(*(longlong *)(lVar6 + 0x1b88) + -0x14 +
                   (longlong)*(int *)(lVar6 + 0x1b80) * 0x14) * 0x10);
  *puVar2 = *puVar1;
  puVar2[1] = uVar5;
  *(int *)(lVar6 + 0x1b80) = *(int *)(lVar6 + 0x1b80) + -1;
  return uVar7;
}




/* imgui_save_window_state_sizes @ 0x18014b500 */

void imgui_save_window_state_sizes(longlong param_1,char param_2)

{
  longlong lVar1;
  
  lVar1 = DAT_180d95e30;
  if (param_2 != '\0') {
    *(undefined2 *)(param_1 + 0x1f8) = *(undefined2 *)(param_1 + 0x218);
    *(undefined2 *)(param_1 + 0x1fa) = *(undefined2 *)(param_1 + 0x1e8);
    *(undefined2 *)(param_1 + 0x1fc) = *(undefined2 *)(lVar1 + 0x1bc0);
    *(undefined2 *)(param_1 + 0x1fe) = *(undefined2 *)(lVar1 + 0x1b80);
    *(undefined2 *)(param_1 + 0x200) = *(undefined2 *)(lVar1 + 0x1b90);
    *(undefined2 *)(param_1 + 0x202) = *(undefined2 *)(lVar1 + 0x1ba0);
  }
  return;
}




/* imgui_set_window_flag_bits @ 0x18014b560 */

void imgui_set_window_flag_bits(longlong param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = ~param_2;
  uVar1 = *(uint *)(param_1 + 0xe0) | param_2;
  if (param_3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0xe0) & uVar2;
  }
  *(uint *)(param_1 + 0xe0) = uVar1;
  uVar1 = *(uint *)(param_1 + 0xe4) | param_2;
  if (param_3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0xe4) & uVar2;
  }
  *(uint *)(param_1 + 0xe4) = uVar1;
  uVar1 = *(uint *)(param_1 + 0xe8) | param_2;
  if (param_3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0xe8) & uVar2;
  }
  *(uint *)(param_1 + 0xe8) = uVar1;
  uVar1 = *(uint *)(param_1 + 0xec) | param_2;
  if (param_3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0xec) & uVar2;
  }
  *(uint *)(param_1 + 0xec) = uVar1;
  return;
}




/* imgui_compute_window_id @ 0x18014b5e0 */

void imgui_compute_window_id(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  uVar2 = 0xffffffff;
  bVar1 = *param_1;
  while (bVar1 != 0) {
    pbVar3 = param_1 + 1;
    if (((bVar1 == 0x23) && (*pbVar3 == 0x23)) && (param_1[2] == 0x23)) {
      uVar2 = 0xffffffff;
    }
    uVar2 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar2 & 0xff) ^ (ulonglong)bVar1) * 4) ^
            uVar2 >> 8;
    param_1 = pbVar3;
    bVar1 = *pbVar3;
  }
  map_find_u64(DAT_180d95e30 + 0x1ae0,~uVar2);
  return;
}




/* imgui_create_window @ 0x18014b650 */

ulonglong imgui_create_window(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  longlong lVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined8 local_res20;
  
  lVar3 = DAT_180d95e30;
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  lVar7 = mem_alloc(0x438,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  uVar9 = 0;
  iVar11 = 0;
  uVar8 = uVar9;
  if (lVar7 != 0) {
    uVar8 = imgui_handle_move(lVar7,lVar3,param_1);
  }
  uVar15 = (uint)param_3;
  *(uint *)(uVar8 + 0xc) = uVar15;
  map_set_u64(lVar3 + 0x1ae0,*(undefined4 *)(uVar8 + 8),uVar8);
  lVar14 = DAT_180d95e30;
  lVar7 = **(longlong **)(DAT_180d95e30 + 0x1c70);
  fVar16 = *(float *)(lVar7 + 0xc) + DAT_180b27354;
  *(float *)(uVar8 + 0x40) = *(float *)(lVar7 + 8) + DAT_180b27354;
  *(float *)(uVar8 + 0x44) = fVar16;
  local_res20 = param_2;
  if (((uVar15 >> 8 & 1) == 0) && (iVar12 = *(int *)(lVar14 + 0x2e28), iVar12 != 0)) {
    lVar14 = *(longlong *)(lVar14 + 0x2e30);
    piVar13 = (int *)(lVar14 + 8);
    uVar10 = uVar9;
    do {
      if (*piVar13 == *(int *)(uVar8 + 8)) {
        lVar14 = (longlong)(int)uVar10 * 0x38 + lVar14;
        if (lVar14 != 0) {
          *(int *)(uVar8 + 0x2e0) = (int)((lVar14 - *(longlong *)(lVar3 + 0x2e30)) / 0x38);
          *(uint *)(uVar8 + 0xe0) = *(uint *)(uVar8 + 0xe0) & 0xfffffffb;
          *(uint *)(uVar8 + 0xe4) = *(uint *)(uVar8 + 0xe4) & 0xfffffffb;
          *(uint *)(uVar8 + 0xe8) = *(uint *)(uVar8 + 0xe8) & 0xfffffffb;
          *(uint *)(uVar8 + 0xec) = *(uint *)(uVar8 + 0xec) & 0xfffffffb;
          if (*(int *)(lVar14 + 0x24) == 0) {
            uVar1 = *(undefined8 *)(lVar7 + 8);
          }
          else {
            *(int *)(uVar8 + 0x30) = *(int *)(lVar14 + 0x24);
            uVar1 = *(undefined8 *)(lVar14 + 0x1c);
          }
          *(undefined8 *)(uVar8 + 0x34) = uVar1;
          fVar16 = *(float *)(lVar14 + 0x10);
          *(float *)(uVar8 + 0x40) =
               (float)(int)(*(float *)(uVar8 + 0x34) + *(float *)(lVar14 + 0xc));
          *(float *)(uVar8 + 0x44) = (float)(int)(*(float *)(uVar8 + 0x38) + fVar16);
          *(undefined1 *)(uVar8 + 0xb2) = *(undefined1 *)(lVar14 + 0x32);
          fVar16 = *(float *)(lVar14 + 0x18);
          fVar17 = *(float *)(lVar14 + 0x14);
          if (DAT_180b26804 < fVar17 * fVar17 + fVar16 * fVar16) {
            local_res20 = CONCAT44((float)(int)fVar16,(float)(int)fVar17);
          }
          *(undefined4 *)(uVar8 + 0x418) = *(undefined4 *)(lVar14 + 0x28);
          *(undefined2 *)(uVar8 + 0x430) = *(undefined2 *)(lVar14 + 0x30);
        }
        break;
      }
      uVar10 = (ulonglong)((int)uVar10 + 1);
      uVar9 = uVar9 + 1;
      piVar13 = piVar13 + 0xe;
    } while (uVar9 != (longlong)iVar12);
  }
  fVar17 = (float)(int)(float)local_res20;
  fVar16 = (float)(int)local_res20._4_4_;
  *(float *)(uVar8 + 0x58) = fVar17;
  *(float *)(uVar8 + 0x5c) = fVar16;
  *(float *)(uVar8 + 0x50) = fVar17;
  *(float *)(uVar8 + 0x54) = fVar16;
  *(float *)(uVar8 + 0x48) = fVar17;
  *(float *)(uVar8 + 0x4c) = fVar16;
  *(undefined8 *)(uVar8 + 0x118) = *(undefined8 *)(uVar8 + 0x40);
  if ((param_3 & 0x40) == 0) {
    if (fVar17 <= 0.0) {
      *(undefined4 *)(uVar8 + 0xc4) = 2;
    }
    if (*(float *)(uVar8 + 0x4c) <= 0.0) {
      *(undefined4 *)(uVar8 + 200) = 2;
    }
    if ((*(int *)(uVar8 + 0xc4) < 1) && (*(int *)(uVar8 + 200) < 1)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    *(undefined1 *)(uVar8 + 0xcc) = uVar4;
  }
  else {
    *(undefined4 *)(uVar8 + 200) = 2;
    *(undefined4 *)(uVar8 + 0xc4) = 2;
    *(undefined1 *)(uVar8 + 0xcc) = 0;
  }
  piVar13 = (int *)(lVar3 + 0x1ab0);
  iVar6 = *piVar13;
  iVar2 = *(int *)(lVar3 + 0x1ab4);
  iVar12 = 8;
  if (iVar6 == iVar2) {
    iVar5 = iVar12;
    if (iVar2 != 0) {
      iVar5 = iVar2 / 2 + iVar2;
    }
    iVar2 = iVar6 + 1;
    if (iVar6 + 1 < iVar5) {
      iVar2 = iVar5;
    }
    vector_reserve_qword(piVar13,iVar2);
    iVar6 = *piVar13;
  }
  *(ulonglong *)(*(longlong *)(lVar3 + 0x1ab8) + (longlong)iVar6 * 8) = uVar8;
  *piVar13 = *piVar13 + 1;
  piVar13 = (int *)(lVar3 + 0x1aa0);
  iVar6 = *piVar13;
  if ((uVar15 >> 0xd & 1) == 0) {
    iVar2 = *(int *)(lVar3 + 0x1aa4);
    iVar11 = iVar6;
    if (iVar6 == iVar2) {
      if (iVar2 != 0) {
        iVar12 = iVar2 + iVar2 / 2;
      }
      iVar11 = iVar6 + 1;
      if (iVar6 + 1 < iVar12) {
        iVar11 = iVar12;
      }
      vector_reserve_qword(piVar13,iVar11);
      iVar11 = *piVar13;
    }
  }
  else {
    if (iVar6 != 0) {
      iVar11 = *(int *)(lVar3 + 0x1aa4);
      if (iVar6 == iVar11) {
        if (iVar11 != 0) {
          iVar12 = iVar11 + iVar11 / 2;
        }
        iVar11 = iVar6 + 1;
        if (iVar6 + 1 < iVar12) {
          iVar11 = iVar12;
        }
        vector_reserve_qword(piVar13,iVar11);
        iVar6 = *piVar13;
      }
      if (0 < iVar6) {
        memmove((void *)((longlong)*(void **)(lVar3 + 0x1aa8) + 8),*(void **)(lVar3 + 0x1aa8),
                (longlong)iVar6 << 3);
      }
      **(ulonglong **)(lVar3 + 0x1aa8) = uVar8;
      goto LAB_18014ba2f;
    }
    if (*(int *)(lVar3 + 0x1aa4) == 0) {
      vector_reserve_qword(piVar13,8);
      iVar11 = *piVar13;
    }
  }
  *(ulonglong *)(*(longlong *)(lVar3 + 0x1aa8) + (longlong)iVar11 * 8) = uVar8;
LAB_18014ba2f:
  *piVar13 = *piVar13 + 1;
  return uVar8;
}




/* imgui_calc_window_content_size @ 0x18014ba50 */

undefined8 * imgui_calc_window_content_size(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res8;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  
  lVar1 = DAT_180d95e30;
  local_res8._0_4_ = (float)param_3;
  local_res8._4_4_ = (float)((ulonglong)param_3 >> 0x20);
  local_30._4_4_ = local_res8._4_4_;
  local_30._0_4_ = (float)local_res8;
  uVar2 = param_3;
  if (*(int *)(DAT_180d95e30 + 0x1be0) != 0) {
    local_30._0_4_ = *(float *)(DAT_180d95e30 + 0x1c18);
    local_30._4_4_ = *(float *)(DAT_180d95e30 + 0x1c1c);
    fVar4 = *(float *)(DAT_180d95e30 + 0x1c20);
    fVar5 = *(float *)(DAT_180d95e30 + 0x1c24);
    if (((float)local_30 < 0.0) || (fVar4 < 0.0)) {
      local_30._0_4_ = *(float *)(param_2 + 0x50);
      local_res8 = CONCAT44(local_res8._4_4_,(float)local_30);
      uVar2 = local_res8;
    }
    else if ((float)local_30 <= (float)local_res8) {
      local_30._0_4_ = (float)local_res8;
      uVar2 = param_3;
      if (fVar4 < (float)local_res8) {
        local_res8 = CONCAT44(local_res8._4_4_,fVar4);
        local_30._0_4_ = fVar4;
        uVar2 = local_res8;
      }
    }
    else {
      local_res8 = CONCAT44(local_res8._4_4_,(float)local_30);
      uVar2 = local_res8;
    }
    local_res8 = uVar2;
    if ((local_30._4_4_ < 0.0) || (fVar5 < 0.0)) {
      local_30._4_4_ = *(float *)(param_2 + 0x54);
      local_res8 = CONCAT44(local_30._4_4_,(float)local_res8);
    }
    else if (local_30._4_4_ <= local_res8._4_4_) {
      local_30._4_4_ = local_res8._4_4_;
      if (fVar5 < local_res8._4_4_) {
        local_res8 = CONCAT44(fVar5,(float)local_res8);
        local_30._4_4_ = fVar5;
      }
    }
    else {
      local_res8 = CONCAT44(local_30._4_4_,(float)local_res8);
    }
    uVar2 = local_res8;
    if (*(code **)(DAT_180d95e30 + 0x1c28) != (code *)0x0) {
      uStack_40 = *(undefined4 *)(param_2 + 0x40);
      uStack_3c = *(undefined4 *)(param_2 + 0x44);
      local_48 = *(undefined8 *)(DAT_180d95e30 + 0x1c30);
      local_38 = *(undefined4 *)(param_2 + 0x50);
      local_34 = *(undefined4 *)(param_2 + 0x54);
      local_30 = local_res8;
      (**(code **)(DAT_180d95e30 + 0x1c28))(&local_48);
      uVar2 = local_30;
    }
  }
  local_res8 = uVar2;
  if ((*(uint *)(param_2 + 0xc) & 0x1000040) == 0) {
    if ((*(longlong *)(param_2 + 0x410) == 0) ||
       (lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x410) + 0x70), lVar3 == 0)) {
      lVar3 = param_2;
    }
    fVar5 = *(float *)(lVar1 + 0x1640);
    if (*(float *)(lVar1 + 0x1640) <= local_30._4_4_) {
      fVar5 = local_30._4_4_;
    }
    fVar4 = *(float *)(lVar1 + 0x163c);
    if (*(float *)(lVar1 + 0x163c) <= (float)local_30) {
      fVar4 = (float)local_30;
    }
    if ((*(uint *)(lVar3 + 0xc) & 1) == 0) {
      fVar8 = *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(lVar3 + 0x2d8) *
              *(float *)(lVar3 + 0x2dc) +
              *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
    }
    else {
      fVar8 = 0.0;
    }
    if ((*(uint *)(lVar3 + 0xc) >> 10 & 1) == 0) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(lVar3 + 0x2d8) *
              *(float *)(lVar3 + 0x2dc) + *(float *)(lVar3 + 0x184) +
              *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
    }
    fVar7 = *(float *)(lVar1 + 0x1634) - DAT_180b26e1c;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    fVar7 = fVar7 + fVar6 + fVar8;
    if (fVar5 < fVar7) {
      fVar5 = fVar7;
    }
  }
  else {
    fVar4 = (float)local_res8;
    fVar5 = (float)((ulonglong)local_res8 >> 0x20);
  }
  *param_1 = CONCAT44(fVar5,fVar4);
  return param_1;
}




/* imgui_calc_window_size @ 0x18014bca0 */

undefined8 * imgui_calc_window_size(undefined8 *param_1,longlong param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStackX_c;
  float local_res10;
  float local_res14;
  
  lVar3 = DAT_180d95e30;
  fVar6 = *(float *)(DAT_180d95e30 + 0x163c);
  fStackX_c = *(float *)(DAT_180d95e30 + 0x1640);
  if ((*(uint *)(param_2 + 0xc) & 0x14000000) != 0) {
    if (DAT_180b2716c <= fVar6) {
      fVar6 = DAT_180b2716c;
    }
    if (DAT_180b2716c <= fStackX_c) {
      fStackX_c = DAT_180b2716c;
    }
  }
  fVar4 = *(float *)(*(longlong *)(param_2 + 0x28) + 0x10);
  fVar5 = *(float *)(*(longlong *)(param_2 + 0x28) + 0x14);
  if (*(char *)(param_2 + 0xae) != '\0') {
    fVar4 = DAT_180b27598;
    fVar5 = DAT_180b27598;
  }
  iVar2 = *(int *)(param_2 + 0x3c);
  if ((-1 < iVar2) && (iVar2 < *(int *)(DAT_180d95e30 + 0x1600))) {
    fVar4 = *(float *)(*(longlong *)(DAT_180d95e30 + 0x1608) + 0x18 + (longlong)iVar2 * 0x24);
    fVar5 = *(float *)(*(longlong *)(DAT_180d95e30 + 0x1608) + 0x1c + (longlong)iVar2 * 0x24);
  }
  fVar4 = fVar4 - (*(float *)(DAT_180d95e30 + 0x16b4) + *(float *)(DAT_180d95e30 + 0x16b4));
  fVar1 = param_3[1];
  if (fVar4 <= fVar6) {
    fVar4 = fVar6;
  }
  if (fStackX_c <= fVar1) {
    fVar5 = fVar5 - (*(float *)(DAT_180d95e30 + 0x16b8) + *(float *)(DAT_180d95e30 + 0x16b8));
    if (fVar5 <= fStackX_c) {
      fVar5 = fStackX_c;
    }
    fStackX_c = fVar5;
    if (fVar1 <= fVar5) {
      fStackX_c = fVar1;
    }
  }
  fVar5 = *param_3;
  if ((fVar6 <= fVar5) && (fVar6 = fVar4, fVar5 <= fVar4)) {
    fVar6 = fVar5;
  }
  imgui_calc_window_content_size(&local_res10,fVar4,CONCAT44(fStackX_c,fVar6));
  if (((local_res10 < *param_3) && ((*(uint *)(param_2 + 0xc) & 8) == 0)) &&
     ((*(uint *)(param_2 + 0xc) >> 0xb & 1) != 0)) {
    fStackX_c = fStackX_c + *(float *)(lVar3 + 0x168c);
  }
  if ((param_3[1] <= local_res14) || ((*(byte *)(param_2 + 0xc) & 8) != 0)) {
    *param_1 = CONCAT44(fStackX_c,fVar6);
  }
  else {
    *param_1 = CONCAT44(fStackX_c,fVar6 + *(float *)(lVar3 + 0x168c));
  }
  return param_1;
}




/* imgui_get_window_scroll_max_y @ 0x18014be40 */

float imgui_get_window_scroll_max_y(longlong param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 100) - (*(float *)(param_1 + 0x54) - *(float *)(param_1 + 0xa8));
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1;
}




/* imgui_calc_inner_visible_rect @ 0x18014be60 */

float * imgui_calc_inner_visible_rect(float *param_1,longlong param_2,char param_3)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar3 = DAT_180d95e30;
  fVar8 = DAT_180b27598;
  fVar6 = *(float *)(param_2 + 0x94);
  bVar2 = fVar6 < DAT_180b27598;
  *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0x8c);
  if (bVar2) {
    *param_1 = fVar6 - (*(float *)(param_2 + 0x50) - *(float *)(param_2 + 0xa4)) *
                       *(float *)(param_2 + 0x9c);
  }
  fVar6 = *(float *)(param_2 + 0x98);
  if (fVar8 <= fVar6) {
    fVar6 = param_1[1];
  }
  else {
    fVar8 = *(float *)(param_2 + 0xa0);
    if (param_3 != '\0') {
      if ((fVar8 <= 0.0) &&
         (fVar6 < *(float *)(param_2 + 0x74) || fVar6 == *(float *)(param_2 + 0x74))) {
        fVar6 = 0.0;
      }
      if ((DAT_180b26e1c <= fVar8) &&
         ((*(float *)(param_2 + 100) - *(float *)(param_2 + 0x74)) + *(float *)(lVar3 + 0x1670) <=
          fVar6)) {
        fVar6 = *(float *)(param_2 + 100);
      }
    }
    if ((*(uint *)(param_2 + 0xc) & 1) == 0) {
      fVar7 = *(float *)(lVar3 + 0x19fc) * *(float *)(param_2 + 0x2d8) * *(float *)(param_2 + 0x2dc)
              + *(float *)(lVar3 + 0x1660) + *(float *)(lVar3 + 0x1660);
    }
    else {
      fVar7 = 0.0;
    }
    if ((*(uint *)(param_2 + 0xc) >> 10 & 1) == 0) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = *(float *)(lVar3 + 0x19fc) * *(float *)(param_2 + 0x2d8) * *(float *)(param_2 + 0x2dc)
              + *(float *)(param_2 + 0x184) +
              *(float *)(lVar3 + 0x1660) + *(float *)(lVar3 + 0x1660);
    }
    fVar6 = (fVar6 - (fVar4 + fVar7) * (DAT_180b26e1c - fVar8)) -
            (*(float *)(param_2 + 0x54) - *(float *)(param_2 + 0xa8)) * fVar8;
    param_1[1] = fVar6;
  }
  cVar1 = *(char *)(param_2 + 0xb2);
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  fVar8 = *param_1;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  param_1[1] = fVar6;
  *param_1 = fVar8;
  if ((cVar1 == '\0') && (*(char *)(param_2 + 0xb4) == '\0')) {
    fVar5 = *(float *)(param_2 + 0x60) - (*(float *)(param_2 + 0x50) - *(float *)(param_2 + 0xa4));
    fVar7 = *(float *)(param_2 + 0x54);
    fVar4 = *(float *)(param_2 + 0xa8);
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (fVar8 <= fVar5) {
      fVar5 = fVar8;
    }
    *param_1 = fVar5;
    fVar8 = *(float *)(param_2 + 100) - (fVar7 - fVar4);
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    if (fVar6 <= fVar8) {
      fVar8 = fVar6;
    }
    param_1[1] = fVar8;
  }
  return param_1;
}




/* imgui_calc_resize_handle_rect @ 0x18014c030 */

void imgui_calc_resize_handle_rect(longlong param_1,float *param_2,float *param_3,float *param_4,undefined8 *param_5
                  )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_res8;
  float fStackX_c;
  
  fVar2 = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x4c);
  fVar1 = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x48);
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar4 = (*(float *)(param_1 + 0x40) - fVar5) * *param_3 + fVar5;
  fVar3 = (*(float *)(param_1 + 0x44) - fVar6) * param_3[1] + fVar6;
  fVar5 = ((fVar5 - fVar1) * *param_3 + fVar1) - fVar4;
  fVar6 = ((fVar6 - fVar2) * param_3[1] + fVar2) - fVar3;
  imgui_calc_window_content_size(&local_res8,param_1,CONCAT44(fVar6,fVar5));
  *(ulonglong *)param_4 = CONCAT44(fVar3,fVar4);
  if (*param_3 == 0.0) {
    *param_4 = *param_4 - (local_res8 - fVar5);
  }
  if (param_3[1] == 0.0) {
    param_4[1] = param_4[1] - (fStackX_c - fVar6);
  }
  *param_5 = CONCAT44(fStackX_c,local_res8);
  return;
}




/* imgui_get_resize_border_rect @ 0x18014c160 */

float * imgui_get_resize_border_rect(float *param_1,longlong param_2,int param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_2 + 0x40);
  fVar2 = *(float *)(param_2 + 0x44);
  fVar3 = fVar1 + *(float *)(param_2 + 0x48);
  fVar4 = fVar2 + *(float *)(param_2 + 0x4c);
  if (param_5 == 0.0) {
    fVar3 = fVar3 - DAT_180b26e1c;
    fVar4 = fVar4 - DAT_180b26e1c;
  }
  if (param_3 == 0) {
    *param_1 = fVar1 + param_4;
    param_1[1] = fVar2 - param_5;
    param_1[2] = fVar3 - param_4;
    param_1[3] = fVar2 + param_5;
    return param_1;
  }
  if (param_3 == 1) {
    param_1[1] = fVar2 + param_4;
    *param_1 = fVar3 - param_5;
    param_1[2] = fVar3 + param_5;
    param_1[3] = fVar4 - param_4;
    return param_1;
  }
  if (param_3 == 2) {
    *param_1 = fVar1 + param_4;
    param_1[1] = fVar4 - param_5;
    param_1[2] = fVar3 - param_4;
    param_1[3] = fVar4 + param_5;
    return param_1;
  }
  if (param_3 == 3) {
    param_1[1] = fVar2 + param_4;
    *param_1 = fVar1 - param_5;
    param_1[2] = fVar1 + param_5;
    param_1[3] = fVar4 - param_4;
    return param_1;
  }
  *param_1 = 3.4028235e+38;
  param_1[1] = 3.4028235e+38;
  param_1[2] = -3.4028235e+38;
  param_1[3] = -3.4028235e+38;
  return param_1;
}




/* imgui_clamp_window_to_rect @ 0x18014c2b0 */

void imgui_clamp_window_to_rect(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  
  if ((*(char *)(DAT_180d95e30 + 0xcc) == '\0') || ((*(byte *)(param_1 + 0xc) & 1) != 0)) {
    local_res8 = *(undefined8 *)(param_1 + 0x48);
  }
  else {
    local_res8 = CONCAT44(*(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
                          *(float *)(param_1 + 0x2dc) +
                          *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660),
                          *(undefined4 *)(param_1 + 0x48));
  }
  fVar3 = *param_3 + *param_2;
  fVar1 = (float)local_res8 + *(float *)(param_1 + 0x40);
  if (fVar3 <= fVar1) {
    fVar3 = fVar1;
  }
  fVar2 = param_2[2] - *param_3;
  fVar1 = param_3[1] + param_2[1];
  fVar4 = fVar3 - (float)local_res8;
  if (fVar2 <= fVar3 - (float)local_res8) {
    fVar4 = fVar2;
  }
  fVar3 = local_res8._4_4_ + *(float *)(param_1 + 0x44);
  if (fVar1 <= fVar3) {
    fVar1 = fVar3;
  }
  fVar2 = param_2[3] - param_3[1];
  *(float *)(param_1 + 0x40) = fVar4;
  fVar3 = fVar1 - local_res8._4_4_;
  if (fVar2 <= fVar1 - local_res8._4_4_) {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 0x44) = fVar3;
  return;
}




/* imgui_link_window_parent @ 0x18014c380 */

void imgui_link_window_parent(longlong param_1,uint param_2,longlong param_3)

{
  longlong *plVar1;
  uint uVar2;
  
  *(longlong *)(param_1 + 0x398) = param_3;
  plVar1 = (longlong *)(param_1 + 0x3b8);
  *plVar1 = param_1;
  *(longlong *)(param_1 + 0x3b0) = param_1;
  *(longlong *)(param_1 + 0x3a8) = param_1;
  *(longlong *)(param_1 + 0x3a0) = param_1;
  if (param_3 != 0) {
    if ((((param_2 & 0x3000000) == 0x1000000) &&
        (*(undefined8 *)(param_1 + 0x3a0) = *(undefined8 *)(param_3 + 0x3a0),
        (*(byte *)(param_1 + 0x432) & 1) == 0)) && ((*(uint *)(param_3 + 0xc) & 0x20000000) == 0)) {
      *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_3 + 0x3a8);
    }
    if (((param_2 >> 0x1b & 1) == 0) && ((param_2 & 0x5000000) != 0)) {
      *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_3 + 0x3b0);
    }
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  while ((uVar2 & 0x800000) != 0) {
    param_1 = *(longlong *)(param_1 + 0x398);
    *plVar1 = param_1;
    uVar2 = *(uint *)(param_1 + 0xc);
  }
  return;
}




/* imgui_render_window_buttons @ 0x18014c430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool imgui_render_window_buttons(char *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong *plVar14;
  float *pfVar15;
  float *pfVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined1 uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  undefined8 *puVar25;
  int iVar26;
  undefined4 *puVar27;
  byte bVar28;
  uint uVar29;
  longlong lVar30;
  bool bVar31;
  ulonglong uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auStack_278 [32];
  float *local_258;
  float *local_250;
  float *local_248;
  longlong *local_238;
  char local_230;
  char local_22f;
  char local_22e;
  undefined8 local_228;
  char local_220;
  char local_21f [7];
  float local_218;
  float fStack_214;
  uint local_210;
  undefined8 local_208;
  int local_200;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined8 local_1d8;
  float local_1d0;
  float local_1cc;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  float fStack_1bc;
  int local_1b8;
  undefined8 local_1b0;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined8 local_1a0;
  float local_198;
  float local_194;
  float local_190;
  float fStack_18c;
  float local_188;
  float local_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  longlong local_158;
  undefined1 *local_150;
  uint local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  uint local_120;
  float local_118;
  float fStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float local_108;
  float local_104;
  char *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  lVar4 = DAT_180d95e30;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  local_150 = param_2;
  local_100 = param_1;
  local_238 = (longlong *)imgui_compute_window_id();
  iVar23 = *(int *)(lVar4 + 0x1ad0);
  local_22f = local_238 == (longlong *)0x0;
  if (local_238 == (longlong *)0x0) {
    if (*(int *)(lVar4 + 0x1bd4) == 0) {
      local_228 = 0;
      puVar18 = &local_228;
    }
    else {
      puVar18 = &local_1b0;
      local_1b0 = *(longlong *)(lVar4 + 0x1c04);
    }
    local_238 = (longlong *)imgui_create_window(param_1,*puVar18,param_3);
  }
  local_200 = (int)local_238[0x50];
  uVar8 = *(uint *)((longlong)local_238 + 0xdc);
  uVar29 = param_3 | 6;
  if ((param_3 & 0xc0200) != 0xc0200) {
    uVar29 = param_3;
  }
  iVar26 = *(int *)(lVar4 + 0x1a90);
  local_22e = local_200 < iVar26 + -1;
  if ((uVar29 >> 0x1a & 1) != 0) {
    piVar24 = (int *)((longlong)*(int *)(lVar4 + 0x1bc0) * 0x30 + *(longlong *)(lVar4 + 0x1bb8));
    local_22e = (bool)local_22e ||
                (local_238 != *(longlong **)(piVar24 + 2) || (int)local_238[0x18] != *piVar24);
  }
  if (((bool)local_22e) || (0 < (int)uVar8)) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  *(char *)((longlong)local_238 + 0xb5) = cVar6;
  local_210 = uVar8;
  local_1b8 = iVar26;
  if (cVar6 != '\0') {
    imgui_set_window_flag_bits(local_238,8,1);
  }
  if (local_200 == iVar26) {
    uVar29 = *(uint *)((longlong)local_238 + 0xc);
  }
  else {
    *(undefined4 *)(local_238 + 2) = *(undefined4 *)((longlong)local_238 + 0xc);
    *(uint *)((longlong)local_238 + 0xc) = uVar29;
    *(int *)(local_238 + 0x50) = iVar26;
    *(undefined2 *)((longlong)local_238 + 0xba) = 0;
    uVar2 = *(undefined2 *)(lVar4 + 0x1af0);
    *(int *)(lVar4 + 0x1af0) = *(int *)(lVar4 + 0x1af0) + 1;
    *(undefined2 *)((longlong)local_238 + 0xbc) = uVar2;
  }
  if (*(int *)(lVar4 + 0x1bf0) != 0) {
    imgui_window_set_dock_id(local_238,*(undefined4 *)(lVar4 + 0x1c40));
  }
  if ((local_200 != iVar26) &&
     ((((int)local_238[0x83] != 0 || (local_238[0x81] != 0)) ||
      ((*(char *)(lVar4 + 0xc2) != '\0' && (((uVar29 & 0x1200001) == 0 && (iVar23 != 0)))))))) {
    imgui_window_dock_into(local_238,param_2);
    uVar29 = *(uint *)((longlong)local_238 + 0xc);
  }
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) {
    if (*(int *)(lVar4 + 0x1ad0) == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *(longlong *)
                (*(longlong *)(lVar4 + 0x1ad8) + -8 + (longlong)*(int *)(lVar4 + 0x1ad0) * 8);
    }
  }
  else {
    lVar12 = *(longlong *)(local_238[0x81] + 0x68);
  }
  if (local_200 == iVar26) {
    local_158 = local_238[0x73];
  }
  else {
    local_158 = 0;
    if ((uVar29 & 0x5000000) != 0) {
      local_158 = lVar12;
    }
  }
  vector_push_qword(lVar4 + 0x1ad0,&local_238);
  *(undefined8 *)(lVar4 + 0x1af8) = 0;
  imgui_save_window_state_sizes(local_238,1);
  if ((uVar29 >> 0x1a & 1) != 0) {
    puVar27 = (undefined4 *)
              ((longlong)*(int *)(lVar4 + 0x1bc0) * 0x30 + *(longlong *)(lVar4 + 0x1bb8));
    *(longlong **)(puVar27 + 2) = local_238;
    vector_push_back_48_v2((int *)(lVar4 + 0x1bc0),puVar27);
    *(undefined4 *)(local_238 + 0x18) = *puVar27;
  }
  if ((0 < (int)uVar8) && ((uVar29 >> 0x18 & 1) == 0)) {
    *(undefined4 *)(local_238 + 0x79) = 0;
  }
  bVar31 = false;
  bVar3 = false;
  local_230 = '\0';
  if (*(uint *)(lVar4 + 0x1bd0) != 0) {
    uVar8 = *(uint *)(local_238 + 0x1c) & *(uint *)(lVar4 + 0x1bd0);
    local_230 = uVar8 != 0;
    if ((uVar8 == 0) ||
       (*(float *)(lVar4 + 0x1bfc) * *(float *)(lVar4 + 0x1bfc) +
        *(float *)(lVar4 + 0x1c00) * *(float *)(lVar4 + 0x1c00) <= DAT_180b26804)) {
      imgui_set_window_pos(local_238,lVar4 + 0x1bf4);
    }
    else {
      local_238[0x1e] = *(longlong *)(lVar4 + 0x1bf4);
      local_238[0x1f] = *(longlong *)(lVar4 + 0x1bfc);
      *(uint *)(local_238 + 0x1c) = *(uint *)(local_238 + 0x1c) & 0xfffffff1;
    }
  }
  if (*(uint *)(lVar4 + 0x1bd4) != 0) {
    uVar8 = *(uint *)((longlong)local_238 + 0xe4) & *(uint *)(lVar4 + 0x1bd4);
    if ((uVar8 == 0) || (*(float *)(lVar4 + 0x1c04) <= 0.0)) {
      bVar31 = false;
    }
    else {
      bVar31 = true;
    }
    if ((uVar8 == 0) || (*(float *)(lVar4 + 0x1c08) <= 0.0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    imgui_set_window_size();
  }
  if (*(int *)(lVar4 + 0x1bd8) == 0) {
    if (local_200 != local_1b8) {
      local_238[0xd] = 0;
    }
  }
  else {
    local_238[0xd] = *(longlong *)(lVar4 + 0x1c0c);
    if (*(float *)((longlong)local_238 + 0x6c) != 0.0) {
      fVar33 = (float)FUN_180130dd0();
      fVar34 = (float)FUN_180130d90(local_238);
      *(float *)((longlong)local_238 + 0x6c) =
           fVar33 + fVar34 + *(float *)((longlong)local_238 + 0x6c);
    }
  }
  iVar26 = local_1b8;
  iVar23 = local_200;
  uVar13 = *(undefined8 *)(lVar4 + 0x1c4c);
  *(undefined8 *)((longlong)local_238 + 0x14) = *(undefined8 *)(lVar4 + 0x1c44);
  *(undefined8 *)((longlong)local_238 + 0x1c) = uVar13;
  *(undefined4 *)((longlong)local_238 + 0x24) = *(undefined4 *)(lVar4 + 0x1c54);
  if (*(uint *)(lVar4 + 0x1bdc) != 0) {
    if ((*(uint *)(lVar4 + 0x1bdc) & *(uint *)(local_238 + 0x1d)) != 0) {
      *(undefined1 *)((longlong)local_238 + 0xb2) = *(undefined1 *)(lVar4 + 0x1c15);
      *(uint *)(local_238 + 0x1d) = *(uint *)(local_238 + 0x1d) & 0xfffffff1;
    }
  }
  if (*(int *)(lVar4 + 0x1be4) != 0) {
    imgui_focus_window();
  }
  if (*(char *)((longlong)local_238 + 0xb5) != '\0') {
    imgui_set_window_flag_bits(local_238,8);
  }
  if (iVar23 == iVar26) {
    imgui_set_nav_window(local_238,local_238[5]);
    set_current_window(local_238);
    lVar12 = local_158;
    goto LAB_18014f88f;
  }
  local_188 = (float)(uVar29 & 0x3000000);
  imgui_link_window_parent(local_238,uVar29,local_158);
  local_f8 = _DAT_180b28890;
  uStack_f0 = _UNK_180b28898;
  *(undefined1 *)((longlong)local_238 + 0xaf) = 1;
  *(bool *)((longlong)local_238 + 0xb7) = local_150 != (undefined1 *)0x0;
  FUN_180130b70(&local_1f8,&local_f8);
  local_238[0x45] = CONCAT44(fStack_1f4,local_1f8);
  local_238[0x46] = CONCAT44(fStack_1ec,fStack_1f0);
  vector_resize(local_238 + 0x43,1);
  cVar6 = local_22f;
  if (((((local_238[5] != 0) && (*(longlong **)(local_238[5] + 0x78) == local_238)) ||
       ((*(byte *)((longlong)local_238 + 0x432) & 1) != 0)) ||
      ((*(longlong *)(lVar4 + 0x1ce8) != 0 &&
       ((*(uint *)((longlong)local_238 + 0xc) & 0x80000) == 0)))) && (local_22f == '\0')) {
    pcVar11 = local_100;
    do {
      cVar1 = *pcVar11;
      cVar7 = pcVar11[*local_238 - (longlong)local_100];
      if (cVar1 != cVar7) break;
      pcVar11 = pcVar11 + 1;
    } while (cVar7 != '\0');
    if (cVar1 != cVar7) {
      local_228 = (longlong)(int)local_238[0x10];
      lVar12 = str_assign(*local_238,&local_228,local_100);
      *local_238 = lVar12;
      *(float *)(local_238 + 0x10) = (float)local_228;
    }
  }
  if (*(char *)((longlong)local_238 + 0xb2) == '\0') {
    if (((*(char *)((longlong)local_238 + 0xb6) == '\0') ||
        (*(int *)((longlong)local_238 + 0xdc) != 0)) || ((int)local_238[0x1b] < 1)) {
      fVar33 = *(float *)(local_238 + 0xd);
      if (fVar33 == 0.0) {
        fVar33 = (*(float *)(local_238 + 0x23) - *(float *)(local_238 + 8)) +
                 *(float *)((longlong)local_238 + 0x8c);
      }
      fVar34 = *(float *)((longlong)local_238 + 0x6c);
      if (fVar34 == 0.0) {
        fVar34 = (*(float *)((longlong)local_238 + 0x11c) - *(float *)((longlong)local_238 + 0x44))
                 + *(float *)(local_238 + 0x12);
      }
      fVar33 = (float)(int)fVar33 + *(float *)(local_238 + 0xe);
      fVar34 = (float)(int)fVar34 + *(float *)((longlong)local_238 + 0x74);
    }
    else {
      fVar33 = *(float *)(local_238 + 0xc);
      fVar34 = *(float *)((longlong)local_238 + 100);
    }
  }
  else {
    fVar33 = *(float *)(local_238 + 0xc);
    fVar34 = *(float *)((longlong)local_238 + 100);
  }
  *(float *)(local_238 + 0xc) = fVar33;
  *(float *)((longlong)local_238 + 100) = fVar34;
  if (0 < (int)local_238[0x1b]) {
    *(int *)(local_238 + 0x1b) = (int)local_238[0x1b] + -1;
  }
  if (0 < *(int *)((longlong)local_238 + 0xdc)) {
    *(int *)((longlong)local_238 + 0xdc) = *(int *)((longlong)local_238 + 0xdc) + -1;
  }
  if ((cVar6 != '\0') && ((!bVar31 || (!bVar3)))) {
    *(undefined4 *)((longlong)local_238 + 0xdc) = 1;
  }
  if (((local_22e != '\0') && ((uVar29 & 0x6000000) != 0)) &&
     (*(undefined4 *)((longlong)local_238 + 0xdc) = 1, (uVar29 & 0x40) != 0)) {
    if (!bVar31) {
      *(undefined4 *)(local_238 + 10) = 0;
      *(undefined4 *)(local_238 + 9) = 0;
    }
    if (!bVar3) {
      *(undefined4 *)((longlong)local_238 + 0x54) = 0;
      *(undefined4 *)((longlong)local_238 + 0x4c) = 0;
    }
    local_238[0xc] = 0;
  }
  imgui_update_window_host(local_238);
  imgui_set_nav_window(local_238,local_238[5]);
  fVar33 = DAT_180b26e1c;
  fVar34 = DAT_180b26e1c;
  if ((*(uint *)(lVar4 + 8) & 0x8000) != 0) {
    fVar34 = *(float *)(local_238[5] + 0x18);
  }
  *(float *)((longlong)local_238 + 0x2dc) = fVar34;
  set_current_window(local_238);
  uVar8 = *(uint *)((longlong)local_238 + 0xc);
  uVar32 = (ulonglong)uVar8;
  local_1a0 = CONCAT44(local_1a0._4_4_,uVar8);
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) {
    if ((uVar8 >> 0x18 & 1) == 0) {
      if (((uVar8 & 0x6000000) == 0) || ((uVar8 >> 0x1b & 1) != 0)) {
        uVar9 = *(undefined4 *)(lVar4 + 0x1638);
      }
      else {
        uVar9 = *(undefined4 *)(lVar4 + 0x1658);
      }
      *(undefined4 *)((longlong)local_238 + 0x7c) = uVar9;
    }
    else {
      *(undefined4 *)((longlong)local_238 + 0x7c) = *(undefined4 *)(lVar4 + 0x1650);
    }
  }
  else {
    *(undefined4 *)((longlong)local_238 + 0x7c) = 0;
  }
  if ((((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) && ((uVar8 & 0x5010000) == 0x1000000)) &&
     (*(float *)((longlong)local_238 + 0x7c) == 0.0)) {
    if ((uVar8 >> 10 & 1) == 0) {
      *(undefined4 *)(local_238 + 0xe) = 0;
      *(undefined4 *)((longlong)local_238 + 0x74) = 0;
    }
    else {
      uVar9 = *(undefined4 *)(lVar4 + 0x1630);
      *(undefined4 *)(local_238 + 0xe) = 0;
      *(undefined4 *)((longlong)local_238 + 0x74) = uVar9;
    }
  }
  else {
    local_238[0xe] = *(longlong *)(lVar4 + 0x162c);
  }
  fVar34 = *(float *)(local_238 + 0xe);
  if (*(float *)(local_238 + 0xe) <= *(float *)(lVar4 + 0x166c)) {
    fVar34 = *(float *)(lVar4 + 0x166c);
  }
  if (fVar34 <= *(float *)(lVar4 + 0x1c58)) {
    fVar34 = *(float *)(lVar4 + 0x1c58);
  }
  *(float *)(local_238 + 0x30) = fVar34;
  *(undefined4 *)((longlong)local_238 + 0x184) = *(undefined4 *)(lVar4 + 0x1c5c);
  if (((uVar8 & 0x21) == 0) && ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
    imgui_window_calc_rect(local_238,&local_f8);
    if ((((*(longlong **)(lVar4 + 0x1b00) == local_238) && (*(int *)(lVar4 + 0x1b18) == 0)) &&
        (*(int *)(lVar4 + 0x1b20) == 0)) &&
       ((cVar6 = imgui_is_rect_visible(&local_f8,&uStack_f0,1), cVar6 != '\0' &&
        (*(char *)(lVar4 + 0x415) != '\0')))) {
      *(undefined1 *)((longlong)local_238 + 0xb3) = 1;
    }
    if (*(char *)((longlong)local_238 + 0xb3) != '\0') {
      *(bool *)((longlong)local_238 + 0xb2) = *(char *)((longlong)local_238 + 0xb2) == '\0';
      if (((*(uint *)((longlong)local_238 + 0xc) & 0x100) == 0) &&
         (*(float *)(DAT_180d95e30 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(DAT_180d95e30 + 0x2e04) = *(undefined4 *)(DAT_180d95e30 + 0x1c);
      }
      imgui_focus_window(local_238);
    }
  }
  else {
    *(undefined1 *)((longlong)local_238 + 0xb2) = 0;
  }
  plVar14 = local_238;
  lVar12 = DAT_180d95e30;
  fVar40 = DAT_180b27598;
  fVar34 = DAT_180b2716c;
  *(undefined1 *)((longlong)local_238 + 0xb3) = 0;
  if ((*(uint *)((longlong)local_238 + 0xc) >> 0x19 & 1) == 0) {
    local_208 = *(undefined8 *)(lVar12 + 0x163c);
    if ((*(uint *)((longlong)local_238 + 0xc) & 0x14000000) != 0) {
      local_228 = 0x4080000040800000;
      puVar18 = (undefined8 *)vec2_min(&local_1d8,&local_208,&local_228);
      local_208 = *puVar18;
    }
    fVar37 = *(float *)(plVar14[5] + 0x14);
    fVar36 = *(float *)(plVar14[5] + 0x10);
    if (*(char *)((longlong)plVar14 + 0xae) != '\0') {
      fVar37 = fVar40;
      fVar36 = fVar40;
    }
    iVar23 = *(int *)((longlong)plVar14 + 0x3c);
    if ((-1 < iVar23) && (iVar23 < *(int *)(lVar12 + 0x1600))) {
      fVar36 = *(float *)(*(longlong *)(lVar12 + 0x1608) + 0x18 + (longlong)iVar23 * 0x24);
      fVar37 = *(float *)(*(longlong *)(lVar12 + 0x1608) + 0x1c + (longlong)iVar23 * 0x24);
    }
    local_228 = CONCAT44(fVar37 - (*(float *)(lVar12 + 0x16b8) + *(float *)(lVar12 + 0x16b8)),
                         fVar36 - (*(float *)(lVar12 + 0x16b4) + *(float *)(lVar12 + 0x16b4)));
    puVar18 = (undefined8 *)vec2_max(&local_1d8,&local_208,&local_228);
    vec2_clamp(&local_218,plVar14 + 0xc,&local_208,*puVar18);
    imgui_calc_window_content_size(&local_170,plVar14,CONCAT44(fStack_214,local_218));
    if (((local_170 < *(float *)(plVar14 + 0xc)) && ((*(uint *)((longlong)plVar14 + 0xc) & 8) == 0))
       && ((*(uint *)((longlong)plVar14 + 0xc) >> 0xb & 1) != 0)) {
      fStack_214 = fStack_214 + *(float *)(lVar12 + 0x168c);
    }
    lVar17 = DAT_180d95e30;
    fVar37 = local_218;
    fVar36 = fStack_214;
    if ((local_16c < *(float *)((longlong)plVar14 + 100)) &&
       ((*(byte *)((longlong)plVar14 + 0xc) & 8) == 0)) {
      local_218 = local_218 + *(float *)(lVar12 + 0x168c);
      fVar37 = local_218;
    }
  }
  else {
    lVar17 = lVar12;
    fVar37 = *(float *)(local_238 + 0xc);
    fVar36 = *(float *)((longlong)local_238 + 100);
  }
  local_228 = CONCAT44(fVar36,fVar37);
  fVar38 = fVar40;
  fVar35 = fVar40;
  if (((uVar8 & 0x40) == 0) || (*(char *)((longlong)local_238 + 0xb2) != '\0')) {
    if ((0 < *(int *)((longlong)local_238 + 0xc4)) || (0 < (int)local_238[0x19])) {
      if ((!bVar31) && (0 < *(int *)((longlong)local_238 + 0xc4))) {
        fVar35 = fVar37;
        if ((*(char *)((longlong)local_238 + 0xcc) != '\0') &&
           (fVar35 = *(float *)(local_238 + 10), *(float *)(local_238 + 10) <= fVar37)) {
          fVar35 = fVar37;
        }
        *(float *)(local_238 + 10) = fVar35;
      }
      if ((!bVar3) && (0 < (int)local_238[0x19])) {
        fVar38 = fVar36;
        if ((*(char *)((longlong)local_238 + 0xcc) != '\0') &&
           (fVar38 = *(float *)((longlong)local_238 + 0x54),
           *(float *)((longlong)local_238 + 0x54) <= fVar36)) {
          fVar38 = fVar36;
        }
        *(float *)((longlong)local_238 + 0x54) = fVar38;
      }
      if (((*(char *)((longlong)local_238 + 0xb2) == '\0') &&
          ((*(uint *)((longlong)local_238 + 0xc) & 0x100) == 0)) &&
         (*(float *)(lVar17 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(lVar17 + 0x2e04) = *(undefined4 *)(lVar17 + 0x1c);
      }
    }
  }
  else {
    if (!bVar31) {
      *(float *)(local_238 + 10) = fVar37;
      fVar35 = fVar37;
    }
    if (!bVar3) {
      *(float *)((longlong)local_238 + 0x54) = fVar36;
      fVar38 = fVar36;
    }
  }
  puVar27 = (undefined4 *)imgui_calc_window_content_size(&local_1d8,local_238,local_238[10]);
  uVar9 = puVar27[1];
  *(undefined4 *)(local_238 + 10) = *puVar27;
  *(undefined4 *)((longlong)local_238 + 0x54) = uVar9;
  if ((*(char *)((longlong)local_238 + 0xb2) == '\0') || ((uVar8 >> 0x18 & 1) != 0)) {
    plVar14 = &local_1b0;
    local_1b0 = local_238[10];
  }
  else {
    uVar13 = imgui_window_calc_rect(local_238,&local_f8);
    plVar14 = (longlong *)FUN_180130ba0(uVar13,&local_1d8);
  }
  lVar12 = local_158;
  cVar1 = local_22e;
  cVar6 = local_230;
  local_238[9] = *plVar14;
  if (*(char *)((longlong)local_238 + 0xb2) == '\0') {
    if (fVar35 == fVar40) {
      fVar36 = *(float *)(local_238 + 0xb);
    }
    else {
      fVar36 = *(float *)(local_238 + 10);
    }
    if (fVar38 == fVar40) {
      fVar37 = *(float *)((longlong)local_238 + 0x5c);
    }
    else {
      fVar37 = *(float *)((longlong)local_238 + 0x54);
    }
    if (((uVar8 >> 0xe & 1) != 0) ||
       ((fVar37 < *(float *)((longlong)local_238 + 100) && ((uVar8 & 8) == 0)))) {
      cVar7 = '\x01';
    }
    else {
      cVar7 = '\0';
    }
    *(char *)((longlong)local_238 + 0xad) = cVar7;
    if ((uVar8 >> 0xf & 1) == 0) {
      if (cVar7 == '\0') {
        fVar35 = 0.0;
      }
      else {
        fVar35 = *(float *)(lVar4 + 0x168c);
      }
      if ((fVar36 - fVar35 < *(float *)(local_238 + 0xc)) && ((uVar8 & 0x808) == 0x800))
      goto LAB_18014d18f;
      cVar7 = '\0';
    }
    else {
LAB_18014d18f:
      cVar7 = '\x01';
    }
    *(char *)((longlong)local_238 + 0xac) = cVar7;
    if ((cVar7 != '\0') && (*(char *)((longlong)local_238 + 0xad) == '\0')) {
      if ((*(float *)((longlong)local_238 + 100) <= fVar37 - *(float *)(lVar4 + 0x168c)) ||
         ((uVar8 & 8) != 0)) {
        uVar20 = 0;
      }
      else {
        uVar20 = 1;
      }
      *(undefined1 *)((longlong)local_238 + 0xad) = uVar20;
    }
    if (*(char *)((longlong)local_238 + 0xac) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(lVar4 + 0x168c);
    }
    if (*(char *)((longlong)local_238 + 0xad) == '\0') {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(lVar4 + 0x168c);
    }
    *(undefined4 *)((longlong)local_238 + 0xa4) = uVar10;
    *(undefined4 *)(local_238 + 0x15) = uVar9;
  }
  local_148 = 0xffffffff;
  if (((local_22e != '\0') &&
      (*(undefined4 *)((longlong)local_238 + 0xd4) = 0xffffffff, (uVar8 >> 0x1a & 1) != 0)) &&
     (local_230 == '\0')) {
    uVar9 = *(undefined4 *)
             (*(longlong *)(lVar4 + 0x1bc8) + -0xc + (longlong)*(int *)(lVar4 + 0x1bc0) * 0x30);
    *(undefined4 *)(local_238 + 8) =
         *(undefined4 *)
          (*(longlong *)(lVar4 + 0x1bc8) + -0x10 + (longlong)*(int *)(lVar4 + 0x1bc0) * 0x30);
    *(undefined4 *)((longlong)local_238 + 0x44) = uVar9;
  }
  uVar29 = uVar8 & 0x1000000;
  local_120 = uVar29;
  if (uVar29 != 0) {
    *(undefined2 *)((longlong)local_238 + 0xba) = *(undefined2 *)(local_158 + 0x188);
    vector_push_qword((undefined2 *)(local_158 + 0x188),&local_238);
    if ((((uVar8 >> 0x1a & 1) == 0) && (cVar6 == '\0')) && (local_188 != 3.761582e-37)) {
      local_238[8] = *(longlong *)(lVar12 + 0x100);
    }
  }
  if ((*(float *)(local_238 + 0x1e) == fVar40) || (*(int *)((longlong)local_238 + 0xdc) != 0)) {
    if ((uVar8 >> 0x1c & 1) == 0) {
      if (((((uVar8 >> 0x1a & 1) != 0) && (local_230 == '\0')) && (0 < (int)local_210)) ||
         (((cVar6 = local_230, (uVar8 >> 0x19 & 1) != 0 && (local_230 == '\0')) &&
          (local_188 != 3.761582e-37)))) {
        puVar27 = (undefined4 *)imgui_compute_auto_fit_rect(&local_1d8,local_238);
        uVar9 = puVar27[1];
        *(undefined4 *)(local_238 + 8) = *puVar27;
        *(undefined4 *)((longlong)local_238 + 0x44) = uVar9;
        cVar6 = local_230;
      }
    }
    else {
      puVar27 = (undefined4 *)imgui_compute_auto_fit_rect(&local_1d8,local_238);
      uVar9 = puVar27[1];
      *(undefined4 *)(local_238 + 8) = *puVar27;
      *(undefined4 *)((longlong)local_238 + 0x44) = uVar9;
    }
  }
  else {
    fVar37 = *(float *)(local_238 + 0x1e) -
             *(float *)(local_238 + 0x1f) * *(float *)(local_238 + 10);
    fVar36 = *(float *)((longlong)local_238 + 0xf4) -
             *(float *)((longlong)local_238 + 0x54) * *(float *)((longlong)local_238 + 0xfc);
    if (fVar37 <= *(float *)(lVar4 + 0x16b4)) {
      fVar37 = *(float *)(lVar4 + 0x16b4);
    }
    if (fVar36 <= *(float *)(lVar4 + 0x16b8)) {
      fVar36 = *(float *)(lVar4 + 0x16b8);
    }
    local_208 = CONCAT44(fVar36,fVar37);
    imgui_set_window_pos(local_238,&local_208,0);
  }
  if (*(int *)((longlong)local_238 + 0x3c) < 0) {
LAB_18014d4b7:
    if (*(char *)((longlong)local_238 + 0xae) != '\0') goto LAB_18014d4c5;
  }
  else {
    if (*(char *)((longlong)local_238 + 0xae) == '\0') {
      if (*(char *)(local_238[5] + 0x77) == '\0') {
        pfVar15 = (float *)rect_from_pos_size(local_238[5],&local_f8);
        pfVar16 = (float *)FUN_180130d50(local_238,&local_1f8);
        if (((*pfVar16 <= *pfVar15 && *pfVar15 != *pfVar16) ||
            (pfVar16[1] <= pfVar15[1] && pfVar15[1] != pfVar16[1])) ||
           ((pfVar15[2] < pfVar16[2] || (pfVar15[3] < pfVar16[3])))) {
          local_258 = (float *)CONCAT44(local_258._4_4_,4);
          lVar12 = imgui_get_or_create_window(local_238,(int)local_238[1],local_238 + 8,local_238 + 9);
          local_238[5] = lVar12;
          imgui_set_nav_window(local_238,lVar12);
          fVar36 = fVar33;
          if ((*(uint *)(lVar4 + 8) & 0x8000) != 0) {
            fVar36 = *(float *)(local_238[5] + 0x18);
          }
          *(float *)((longlong)local_238 + 0x2dc) = fVar36;
          set_current_window(local_238);
        }
      }
      goto LAB_18014d4b7;
    }
LAB_18014d4c5:
    if (*(char *)(local_238[5] + 0x49) != '\0') {
      local_238[8] = *(longlong *)(local_238[5] + 8);
    }
    if (*(char *)(local_238[5] + 0x4a) != '\0') {
      lVar12 = *(longlong *)(local_238[5] + 0x10);
      local_238[10] = lVar12;
      local_238[9] = lVar12;
    }
    uVar21 = *(uint *)(local_238[5] + 4) & 0xffffffdc;
    uVar22 = uVar21 | 0x20;
    if ((uVar8 & 0x2000000) == 0) {
      uVar22 = uVar21;
    }
    if ((*(char *)(lVar4 + 0xc5) != '\0') || ((uVar8 & 0x16000000) != 0)) {
      uVar22 = uVar22 | 2;
    }
    if ((*(char *)(lVar4 + 0xc6) != '\0') || ((uVar8 & 0x16000000) != 0)) {
      uVar22 = uVar22 | 1;
    }
    iVar23 = (int)local_238[3];
    if ((iVar23 == 0) && (iVar23 = 0x11111111, *(char *)(lVar4 + 199) != '\0')) {
      iVar23 = 0;
    }
    *(int *)(local_238[5] + 0x28) = iVar23;
    uVar21 = *(uint *)((longlong)local_238 + 0x1c);
    if (uVar21 != 0) {
      uVar22 = uVar22 & ~uVar21 | *(uint *)(local_238 + 4) & uVar21;
    }
    *(uint *)(local_238[5] + 4) = uVar22 | 0x10;
  }
  rect_from_pos_size(local_238[5],&local_168);
  if ((((cVar6 == '\0') && (uVar29 == 0)) && (*(int *)((longlong)local_238 + 0xc4) < 1)) &&
     ((int)local_238[0x19] < 1)) {
    vec2_max(&local_218,lVar4 + 0x16ac,lVar4 + 0x16b4);
    if (*(char *)((longlong)local_238 + 0xae) == '\0') {
      if (0.0 < (float)uStack_160 - (float)local_168) {
        if (0.0 < uStack_160._4_4_ - local_168._4_4_) {
          pfVar15 = (float *)&local_168;
          goto LAB_18014d6d7;
        }
      }
    }
    else if (0 < *(int *)(lVar4 + 0x1600)) {
      if (*(short *)(local_238[5] + 0x74) == -1) {
        local_208 = CONCAT44(*(float *)(lVar4 + 0x16b0) +
                             *(float *)(**(longlong **)(lVar4 + 0x1c70) + 0xc),
                             *(float *)(**(longlong **)(lVar4 + 0x1c70) + 8) +
                             *(float *)(lVar4 + 0x16ac));
        imgui_set_window_pos(local_238,&local_208,1);
      }
      else {
        lVar17 = (longlong)*(short *)(local_238[5] + 0x74);
        pfVar15 = &local_198;
        lVar12 = *(longlong *)(lVar4 + 0x1608);
        local_198 = *(float *)(lVar12 + 0x10 + lVar17 * 0x24);
        local_194 = *(float *)(lVar12 + 0x14 + lVar17 * 0x24);
        local_190 = local_198 + *(float *)(lVar12 + 0x18 + lVar17 * 0x24);
        fStack_18c = local_194 + *(float *)(lVar12 + 0x1c + lVar17 * 0x24);
LAB_18014d6d7:
        imgui_clamp_window_to_rect(local_238,pfVar15,&local_218);
      }
    }
  }
  *(float *)(local_238 + 8) = (float)(int)*(float *)(local_238 + 8);
  *(float *)((longlong)local_238 + 0x44) = (float)(int)*(float *)((longlong)local_238 + 0x44);
  if (uVar29 == 0) {
    if ((uVar8 & 0xc000000) == 0x4000000) {
      uVar9 = *(undefined4 *)(lVar4 + 0x1654);
    }
    else {
      uVar9 = *(undefined4 *)(lVar4 + 0x1634);
    }
  }
  else {
    uVar9 = *(undefined4 *)(lVar4 + 0x164c);
  }
  uVar22 = 0;
  *(undefined4 *)(local_238 + 0xf) = uVar9;
  if (*(char *)((longlong)local_238 + 0xae) != '\0') {
    *(undefined4 *)(local_238 + 0xf) = 0;
  }
  if (((int)local_238[0x80] == 0x7fffffff) || (iVar23 = (int)local_238[0x7e], iVar23 == -1)) {
    iVar23 = 0x7fffffff;
  }
  else {
    iVar23 = ((int)local_238[0x80] + 1 + iVar23) % (iVar23 + 1);
  }
  *(int *)(local_238 + 0x7f) = iVar23;
  if ((*(int *)((longlong)local_238 + 0x404) == 0x7fffffff) ||
     (iVar23 = *(int *)((longlong)local_238 + 0x3f4), iVar23 == -1)) {
    iVar23 = 0x7fffffff;
  }
  else {
    iVar23 = (*(int *)((longlong)local_238 + 0x404) + 1 + iVar23) % (iVar23 + 1);
  }
  *(int *)((longlong)local_238 + 0x3fc) = iVar23;
  puVar18 = &local_1d8;
  *(undefined4 *)((longlong)local_238 + 0x3f4) = 0xffffffff;
  *(undefined4 *)(local_238 + 0x7e) = 0xffffffff;
  *(undefined4 *)((longlong)local_238 + 0x404) = 0x7fffffff;
  *(undefined4 *)(local_238 + 0x80) = 0x7fffffff;
  puVar27 = (undefined4 *)imgui_calc_inner_visible_rect(puVar18,local_238,1);
  plVar14 = local_238;
  local_210 = (uint)puVar18 & 0xffffff00;
  uVar9 = puVar27[1];
  *(undefined4 *)((longlong)local_238 + 0x8c) = *puVar27;
  *(undefined4 *)(local_238 + 0x12) = uVar9;
  *(undefined4 *)((longlong)local_238 + 0x94) = 0x7f7fffff;
  *(undefined4 *)(local_238 + 0x13) = 0x7f7fffff;
  lVar12 = DAT_180d95e30;
  if ((cVar1 != '\0') && ((uVar8 >> 0xc & 1) == 0)) {
    if ((uVar8 >> 0x1a & 1) == 0) {
      if (((*(byte *)((longlong)local_238 + 0x432) & 1) != 0) || (uVar29 == 0)) {
        local_210 = (uint)((uVar8 >> 0x19 & 1) == 0);
      }
    }
    else {
      uVar8 = local_210 >> 8;
      local_210 = CONCAT31((int3)uVar8,1);
    }
  }
  local_f8 = 0;
  uStack_f0 = 0;
  fVar37 = *(float *)(lVar4 + 0x19f8) * DAT_180b26ef4;
  fVar36 = *(float *)(lVar4 + 0x19f8) * DAT_180b26ad8 + *(float *)(local_238 + 0xf) + fVar33;
  if (fVar36 <= fVar37) {
    fVar36 = fVar37;
  }
  local_1b0 = (ulonglong)(*(char *)(lVar4 + 0xcb) != '\0') + 1;
  fVar36 = (float)(int)fVar36;
  if ((((*(char *)((longlong)local_238 + 0xb2) == '\0') &&
       ((*(byte *)((longlong)local_238 + 0xc) & 0x42) == 0)) &&
      (*(int *)((longlong)local_238 + 0xc4) < 1)) &&
     (((int)local_238[0x19] < 1 && ((char)local_238[0x16] != '\0')))) {
    fVar35 = *(float *)(DAT_180d95e30 + 0x19f8) * DAT_180b26ef4;
    fVar37 = *(float *)(local_238 + 0xf) + fVar33 +
             *(float *)(DAT_180d95e30 + 0x19f8) * DAT_180b26ad8;
    local_170 = (float)(-(uint)(*(char *)(DAT_180d95e30 + 0xcb) != '\0') & 4);
    if (fVar37 <= fVar35) {
      fVar37 = fVar35;
    }
    fVar35 = (float)(int)((float)(int)fVar37 * DAT_180b26d1c);
    fVar37 = fVar34;
    if (*(char *)(DAT_180d95e30 + 0xcb) == '\0') {
      fVar37 = 0.0;
    }
    local_208 = 0x7f7fffff7f7fffff;
    local_218 = 3.4028235e+38;
    fStack_214 = 3.4028235e+38;
    imgui_push_id("#RESIZE");
    lVar17 = local_228;
    uVar8 = DAT_180b28980;
    lVar30 = 0;
    pfVar15 = (float *)&DAT_180d009d8;
    do {
      local_228 = CONCAT44(*(float *)((longlong)plVar14 + 0x4c) +
                           *(float *)((longlong)plVar14 + 0x44),
                           *(float *)(plVar14 + 8) + *(float *)(plVar14 + 9));
      vec2_lerp(&local_140,plVar14 + 8,&local_228,pfVar15 + -2);
      local_1e0 = fVar35 * *pfVar15 + local_140;
      local_1dc = fVar35 * pfVar15[1] + local_13c;
      fVar39 = local_140 - fVar37 * *pfVar15;
      fVar38 = local_13c - fVar37 * pfVar15[1];
      local_1e8 = fVar39;
      if (local_1e0 < fVar39) {
        local_1e8 = local_1e0;
        local_1e0 = fVar39;
      }
      local_1e4 = fVar38;
      if (local_1dc < fVar38) {
        local_1e4 = local_1dc;
        local_1dc = fVar38;
      }
      uVar9 = update_item_id_state_crc(plVar14,(longlong)(int)uVar22);
      local_258 = (float *)CONCAT44(local_258._4_4_,0x2020);
      FUN_1801317a0(&local_1e8,uVar9,&local_230,&local_22f);
      if (((local_230 == '\0') && (local_22f == '\0')) ||
         (*(uint *)(lVar12 + 0x1dcc) = (~uVar22 & 1) + 5, local_22f == '\0')) {
LAB_18014dc0f:
        if (uVar22 == 0) goto LAB_18014db48;
        if (local_22f != '\0') goto LAB_18014db50;
        if (local_230 != '\0') goto LAB_18014dc23;
      }
      else {
        if ((*(char *)(lVar12 + 0x415) == '\0') || (uVar22 != 0)) {
          local_138 = *pfVar15 * (float)((uint)fVar35 ^ uVar8);
          local_134 = pfVar15[1] * (float)((uint)fVar35 ^ uVar8);
          local_130 = fVar37 * *pfVar15;
          local_12c = fVar37 * pfVar15[1];
          pfVar16 = (float *)vec2_lerp(&local_108,&local_130,&local_138,pfVar15 + -2);
          local_124 = (*(float *)(lVar12 + 0x11c) - *(float *)(lVar12 + 0x1b4c)) + pfVar16[1];
          local_128 = (*(float *)(lVar12 + 0x118) - *(float *)(lVar12 + 0x1b48)) + *pfVar16;
          local_258 = &local_218;
          imgui_calc_resize_handle_rect(plVar14,&local_128,pfVar15 + -2,&local_208);
          goto LAB_18014dc0f;
        }
        pfVar16 = (float *)imgui_calc_window_content_size(&local_1c8,plVar14,lVar17);
        local_218 = *pfVar16;
        fStack_214 = pfVar16[1];
        set_active_id(0,0);
LAB_18014db48:
        if (local_22f == '\0') {
LAB_18014dc23:
          cVar6 = (local_230 != '\0') + '\x1e';
        }
        else {
LAB_18014db50:
          cVar6 = ' ';
        }
        uVar9 = imgui_get_color_u32(cVar6);
        *(undefined4 *)((longlong)&local_f8 + lVar30 * 4) = uVar9;
      }
      fVar39 = local_170;
      fVar38 = DAT_180b269b0;
      uVar22 = uVar22 + 1;
      lVar30 = lVar30 + 1;
      pfVar15 = pfVar15 + 6;
    } while (lVar30 < local_1b0);
    uVar32 = local_1a0 & 0xffffffff;
    uVar8 = 0;
    if (local_170 != 0.0) {
      do {
        local_258._0_4_ = fVar34;
        imgui_get_resize_border_rect(&local_1f8,plVar14,uVar8,fVar35);
        uVar9 = update_item_id_state_crc(plVar14,(longlong)(int)(uVar8 + 4));
        local_258 = (float *)CONCAT44(local_258._4_4_,0x20);
        FUN_1801317a0(&local_1f8,uVar9,local_21f,&local_220);
        if ((((local_21f[0] != '\0') && (fVar38 < *(float *)(lVar12 + 0x1b24))) ||
            (local_220 != '\0')) &&
           (*(uint *)(lVar12 + 0x1dcc) = (uVar8 & 1) + 3, local_220 != '\0')) {
          local_1a0 = plVar14[8];
          local_228 = 0;
          if (uVar8 == 0) {
LAB_18014dd13:
            local_1a0 = CONCAT44((*(float *)(lVar12 + 0x11c) - *(float *)(lVar12 + 0x1b4c)) + fVar34
                                 ,(int)local_1a0);
          }
          else if (uVar8 == 1) {
            local_228 = 0x3f800000;
LAB_18014dd52:
            local_1a0._4_4_ = (undefined4)(local_1a0 >> 0x20);
            local_1a0 = CONCAT44(local_1a0._4_4_,
                                 (*(float *)(lVar12 + 0x118) - *(float *)(lVar12 + 0x1b48)) + fVar34
                                );
          }
          else {
            if (uVar8 == 2) {
              local_228 = 0x3f80000000000000;
              goto LAB_18014dd13;
            }
            if (uVar8 == 3) goto LAB_18014dd52;
          }
          local_258 = &local_218;
          local_148 = uVar8;
          imgui_calc_resize_handle_rect(plVar14,&local_1a0,&local_228,&local_208);
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)fVar39);
    }
    piVar24 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
    *piVar24 = *piVar24 + -1;
    if ((*(longlong *)(lVar12 + 0x1cd8) != 0) &&
       (*(longlong **)(*(longlong *)(lVar12 + 0x1cd8) + 0x3a0) == plVar14)) {
      iVar23 = *(int *)(lVar12 + 0x1cc0);
      fVar37 = 0.0;
      fVar34 = 0.0;
      if (iVar23 == 3) {
        if (*(char *)(lVar12 + 0x135) == '\0') goto LAB_18014dee5;
        local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
        pfVar15 = (float *)imgui_get_nav_axis_delta(&local_1c8,1,0,0);
        fVar34 = *pfVar15;
        fVar37 = pfVar15[1];
        iVar23 = *(int *)(lVar12 + 0x1cc0);
      }
      if (iVar23 == 4) {
        local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
        pfVar15 = (float *)imgui_get_nav_axis_delta(&local_118,2,0,0);
        fVar34 = *pfVar15;
        fVar37 = pfVar15[1];
      }
      if ((fVar34 != 0.0) || (fVar37 != 0.0)) {
        fVar35 = *(float *)(lVar12 + 0xbc);
        if (*(float *)(lVar12 + 0xb8) <= *(float *)(lVar12 + 0xbc)) {
          fVar35 = *(float *)(lVar12 + 0xb8);
        }
        *(undefined1 *)(lVar12 + 0x1cf8) = 0;
        *(undefined1 *)(lVar12 + 0x1d07) = 1;
        fVar35 = (float)(int)(fVar35 * *(float *)(lVar12 + 0x18) * _DAT_180b2745c);
        uVar9 = imgui_get_color_u32(0x20);
        local_f8 = CONCAT44(local_f8._4_4_,uVar9);
        pfVar15 = (float *)imgui_calc_window_content_size(&local_1d8,plVar14,
                                         CONCAT44(fVar37 * fVar35 +
                                                  *(float *)((longlong)plVar14 + 0x54),
                                                  fVar34 * fVar35 + *(float *)(plVar14 + 10)));
        local_218 = *pfVar15;
        fStack_214 = pfVar15[1];
      }
    }
LAB_18014dee5:
    lVar12 = DAT_180d95e30;
    if ((local_218 != fVar40) &&
       ((local_218 != *(float *)(plVar14 + 10) ||
        (fStack_214 != *(float *)((longlong)plVar14 + 0x54))))) {
      *(float *)(plVar14 + 10) = local_218;
      *(float *)((longlong)plVar14 + 0x54) = fStack_214;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0x100) == 0) &&
         (*(float *)(lVar12 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(lVar12 + 0x2e04) = *(undefined4 *)(lVar12 + 0x1c);
      }
    }
    lVar12 = DAT_180d95e30;
    if ((float)local_208 != fVar40) {
      *(float *)(plVar14 + 8) = (float)(int)(float)local_208;
      *(float *)((longlong)plVar14 + 0x44) = (float)(int)local_208._4_4_;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0x100) == 0) &&
         (*(float *)(lVar12 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(lVar12 + 0x2e04) = *(undefined4 *)(lVar12 + 0x1c);
      }
    }
    plVar14[9] = plVar14[10];
  }
  uVar29 = (uint)uVar32;
  pfVar15 = (float *)&DAT_180d009d8;
  if (*(char *)((longlong)local_238 + 0xae) != '\0') {
    if (*(char *)(local_238[5] + 0x49) == '\0') {
      *(longlong *)(local_238[5] + 8) = local_238[8];
    }
    if (*(char *)(local_238[5] + 0x4a) == '\0') {
      *(longlong *)(local_238[5] + 0x10) = local_238[9];
    }
    puVar18 = (undefined8 *)rect_from_pos_size(local_238[5]);
    local_168 = *puVar18;
    uStack_160 = puVar18[1];
  }
  *(undefined8 *)((longlong)local_238 + 0x34) = *(undefined8 *)(local_238[5] + 8);
  if ((*(float *)(local_238 + 9) <= 0.0) || ((uVar32 & 0x2000040) != 0)) {
    fVar34 = *(float *)(lVar4 + 0x19f8) * DAT_180b27294;
  }
  else {
    fVar34 = *(float *)(local_238 + 9) * DAT_180b26cc8;
  }
  *(float *)((longlong)local_238 + 0x284) = (float)(int)fVar34;
  FUN_1802d32e0(local_238[0x5d]);
  *(uint *)(local_238[0x5d] + 0x30) =
       -(uint)(*(char *)(lVar4 + 0x16c1) != '\0') & 2 | (uint)(*(char *)(lVar4 + 0x16c0) != '\0');
  lVar12 = local_238[0x5d];
  local_1c8 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar4 + 0x19f0) + 0x58) + 8);
  vector_push_qword(lVar12 + 0x70,&local_1c8);
  FUN_1802d3830(lVar12);
  if (((uVar29 & 0x5000000) == 0x1000000) && (local_188 != 3.761582e-37)) {
    puVar18 = (undefined8 *)(local_158 + 0x228);
    puVar25 = (undefined8 *)(local_158 + 0x230);
  }
  else {
    puVar18 = &local_168;
    puVar25 = &uStack_160;
  }
  begin_overlay_draw(puVar18,puVar25);
  if ((((uVar29 >> 0x1b & 1) == 0) || (plVar14 = (longlong *)imgui_find_topmost_modal_popup(), local_238 != plVar14))
     || (0 < *(int *)((longlong)local_238 + 0xdc))) {
    bVar28 = 0;
  }
  else {
    bVar28 = 1;
  }
  lVar12 = *(longlong *)(lVar4 + 0x1ce0);
  if ((lVar12 == 0) ||
     ((local_238 != *(longlong **)(lVar12 + 0x3a0) &&
      (((plVar14 = *(longlong **)(lVar4 + 0x1ce8), plVar14 == (longlong *)0x0 ||
        (local_238 != plVar14)) || (plVar14[5] == *(longlong *)(lVar12 + 0x28))))))) {
    bVar31 = false;
  }
  else {
    bVar31 = true;
  }
  if ((bVar28 != 0) || (bVar31)) {
    pfVar16 = (float *)(DAT_180d95e30 + 0x1628 + ((ulonglong)bVar28 + 0x3a) * 0x10);
    local_1f8 = *pfVar16;
    fStack_1f4 = pfVar16[1];
    fStack_1f0 = pfVar16[2];
    fStack_1ec = pfVar16[3] * *(float *)(lVar4 + 0x1dc8) * *(float *)(DAT_180d95e30 + 0x1628);
    uVar9 = color_pack_u32(&local_1f8);
    local_250 = (float *)CONCAT44(local_250._4_4_,0xf);
    local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
    FUN_1802d5cf0(local_238[0x5d],&local_168,&uStack_160,uVar9);
    if ((bVar31) && (local_238 == *(longlong **)(lVar4 + 0x1ce0))) {
      FUN_180130d50(local_238,&local_1d8);
      FUN_180130c40(&local_1d8);
      if ((float)local_1d8 <= (float)local_168) {
        if (((local_1d8._4_4_ <= local_168._4_4_) && ((float)uStack_160 <= local_1d0)) &&
           (uStack_160._4_4_ <= local_1cc)) goto LAB_18014e2ad;
      }
      lVar12 = local_238[0x5d];
      uVar9 = *(undefined4 *)(lVar4 + 0x1634);
      local_1f8 = *(float *)(DAT_180d95e30 + 0x19b8);
      fStack_1f4 = *(float *)(DAT_180d95e30 + 0x19bc);
      fStack_1f0 = *(float *)(DAT_180d95e30 + 0x19c0);
      fStack_1ec = *(float *)(DAT_180d95e30 + 0x19c4) *
                   *(float *)(lVar4 + 0x1cf4) * DAT_180b26b00 * *(float *)(DAT_180d95e30 + 0x1628);
      uVar10 = color_pack_u32(&local_1f8);
      local_250 = (float *)CONCAT44(local_250._4_4_,0xf);
      local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
      FUN_1802d5cf0(lVar12,&local_1d8,&local_1d0,uVar10);
    }
  }
LAB_18014e2ad:
  uVar8 = local_210;
  lVar12 = *(longlong *)(lVar4 + 0x1cd8);
  fVar34 = *(float *)(local_238 + 0xf);
  fVar40 = *(float *)((longlong)local_238 + 0x7c);
  if (lVar12 == 0) {
    lVar12 = *(longlong *)(lVar4 + 0x1c98);
  }
  if (((char)local_210 == '\0') &&
     ((lVar12 == 0 ||
      ((local_238[0x76] != *(longlong *)(lVar12 + 0x3b0) &&
       ((local_238[0x81] == 0 || (local_238[0x81] != *(longlong *)(lVar12 + 0x408))))))))) {
    bVar28 = 0;
  }
  else {
    bVar28 = 1;
  }
  imgui_window_calc_rect(local_238,&local_180);
  plVar14 = local_238;
  fVar37 = DAT_180b26c6c;
  if (*(char *)((longlong)local_238 + 0xb2) == '\0') {
    local_1a0 = CONCAT44(local_1a0._4_4_,uVar29) & 0xffffffff00000080;
    if ((uVar32 & 0x80) == 0) {
      bVar31 = false;
      if (((*(char *)(lVar4 + 0x1dd0) != '\0') &&
          (*(int *)(lVar4 + 0x1a90) - *(int *)(lVar4 + 0x1e44) < 2)) &&
         ((*(char *)(lVar4 + 0xc3) != '\0' &&
          (((*(int *)(lVar4 + 0x1df4) != -1 &&
            (iVar23 = strcmp("_IMWINDOW",(char *)(lVar4 + 0x1df8)), iVar23 == 0)) &&
           (bVar31 = false, (longlong *)**(undefined8 **)(lVar4 + 0x1de0) == plVar14)))))) {
        bVar31 = true;
      }
      if ((uVar32 & 0x6000000) == 0) {
        lVar12 = 0xc0;
        if (local_120 != 0) {
          lVar12 = 0xd0;
        }
      }
      else {
        lVar12 = 0xe0;
      }
      pfVar16 = (float *)(lVar12 + 0x1628 + DAT_180d95e30);
      local_1f8 = *pfVar16;
      fStack_1f4 = pfVar16[1];
      fStack_1f0 = pfVar16[2];
      fStack_1ec = pfVar16[3] * *(float *)(DAT_180d95e30 + 0x1628);
      uVar8 = color_pack_u32(&local_1f8);
      if (*(char *)((longlong)local_238 + 0xae) == '\0') {
        fVar35 = fVar33;
        if (*(int *)(lVar4 + 0x1be8) != 0) {
          fVar35 = *(float *)(lVar4 + 0x1c38);
        }
        if (bVar31) {
          fVar35 = fVar35 * fVar37;
        }
        if (fVar35 != fVar33) {
          if (0.0 <= fVar35) {
            if (fVar33 <= fVar35) {
              fVar35 = fVar33;
            }
          }
          else {
            fVar35 = 0.0;
          }
          uVar8 = (int)(fVar35 * DAT_180b27410 + fVar37) << 0x18 | uVar8 & 0xffffff;
        }
      }
      else {
        uVar8 = uVar8 | 0xff000000;
        if (bVar31) {
          *(float *)(local_238[5] + 0x6c) = *(float *)(local_238[5] + 0x6c) * fVar37;
        }
      }
      local_124 = *(float *)((longlong)local_238 + 0x4c) + *(float *)((longlong)local_238 + 0x44);
      local_128 = *(float *)(local_238 + 9) + *(float *)(local_238 + 8);
      lVar12 = local_238[0x5d];
      local_12c = (float)FUN_180130d90(local_238);
      local_12c = local_12c + *(float *)((longlong)local_238 + 0x44);
      local_130 = *(float *)(local_238 + 8);
      uVar9 = 0xc;
      if ((uVar32 & 1) != 0) {
        uVar9 = 0xf;
      }
      local_250 = (float *)CONCAT44(local_250._4_4_,uVar9);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
      FUN_1802d5cf0(lVar12,&local_130,&local_128,uVar8);
    }
    bVar31 = false;
    *(undefined4 *)(lVar4 + 0x1be8) = 0;
    if (((uVar32 & 1) == 0) && ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
      pfVar16 = (float *)(DAT_180d95e30 + 0x1628 + ((ulonglong)bVar28 + 0x14) * 0x10);
      local_1f8 = *pfVar16;
      fStack_1f4 = pfVar16[1];
      fStack_1f0 = pfVar16[2];
      fStack_1ec = pfVar16[3] * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1f8);
      local_250 = (float *)CONCAT44(local_250._4_4_,3);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
      FUN_1802d5cf0(local_238[0x5d],&local_180,&fStack_178,uVar9);
    }
    if ((uVar29 >> 10 & 1) != 0) {
      FUN_180130e20(local_238,&local_198);
      uVar13 = FUN_180130d50(local_238,&local_1d8);
      FUN_180130cc0(&local_198,uVar13);
      lVar12 = local_238[0x5d];
      fVar35 = fVar34;
      if ((uVar32 & 1) == 0) {
        fVar35 = 0.0;
      }
      local_1f8 = *(float *)(DAT_180d95e30 + 0x1798);
      fStack_1f4 = *(float *)(DAT_180d95e30 + 0x179c);
      fStack_1f0 = *(float *)(DAT_180d95e30 + 0x17a0);
      fStack_1ec = *(float *)(DAT_180d95e30 + 0x17a4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1f8);
      local_250 = (float *)CONCAT44(local_250._4_4_,3);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar35);
      FUN_1802d5cf0(lVar12,&local_198,&local_190,uVar9);
      fVar35 = *(float *)(lVar4 + 0x1668);
      if ((0.0 < fVar35) &&
         (fStack_18c <
          *(float *)((longlong)local_238 + 0x4c) + *(float *)((longlong)local_238 + 0x44))) {
        lVar12 = local_238[0x5d];
        local_1f8 = *(float *)(DAT_180d95e30 + 0x1718);
        fStack_1f4 = *(float *)(DAT_180d95e30 + 0x171c);
        fStack_1f0 = *(float *)(DAT_180d95e30 + 0x1720);
        fStack_1ec = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar9 = color_pack_u32(&local_1f8);
        local_1d8 = CONCAT44(fStack_18c,local_190);
        local_134 = fStack_18c;
        local_138 = local_198;
        local_258 = (float *)CONCAT44(local_258._4_4_,fVar35);
        FUN_1802d5ac0(lVar12,&local_138,&local_1d8,uVar9);
      }
    }
    lVar12 = local_238[0x81];
    if ((lVar12 != 0) && ((*(byte *)(lVar12 + 0xa0) & 0x40) != 0)) {
      local_1f8 = *(float *)(lVar12 + 0x38);
      fStack_1f4 = *(float *)(lVar12 + 0x3c);
      local_228 = *(longlong *)(lVar12 + 0x38);
      fVar35 = (float)(int)(*(float *)(lVar4 + 0x19f8) * DAT_180b26cec);
      fStack_1ec = (float)(int)(*(float *)(lVar4 + 0x19f8) * DAT_180b26c84);
      fStack_1f0 = local_1f8 + fStack_1ec;
      fStack_1ec = fStack_1f4 + fStack_1ec;
      uVar9 = update_item_id_state_hash(local_238,"#UNHIDE",0);
      local_258._0_4_ = 4.48416e-44;
      cVar6 = FUN_1801317a0(&local_1f8,uVar9,local_21f,&local_220);
      if (cVar6 != '\0') {
        *(byte *)(local_238[0x81] + 0xa1) = *(byte *)(local_238[0x81] + 0xa1) | 0x10;
      }
      if (((local_220 == '\0') || (local_21f[0] == '\0')) &&
         (((*(byte *)(local_238[0x81] + 0xa0) & 8) == 0 || (local_21f[0] != '\0')))) {
        lVar12 = (ulonglong)(local_21f[0] != '\0') + 0x15;
      }
      else {
        lVar12 = 0x17;
      }
      puVar18 = (undefined8 *)(DAT_180d95e30 + 0x1628 + (lVar12 + 10) * 0x10);
      local_1c8 = *puVar18;
      uStack_1c0 = *(undefined4 *)(puVar18 + 1);
      fStack_1bc = *(float *)((longlong)puVar18 + 0xc) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1c8);
      local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
      local_13c = local_228._4_4_ + fVar35;
      local_140 = (float)local_228;
      local_208 = CONCAT44(local_228._4_4_,(float)local_228 + fVar35);
      FUN_1802d5e80(local_238[0x5d],&local_228,&local_208,&local_140);
    }
    if (*(char *)((longlong)local_238 + 0xac) != '\0') {
      imgui_scrollbar(0);
    }
    if (*(char *)((longlong)local_238 + 0xad) != '\0') {
      imgui_scrollbar(1);
    }
    if ((uVar32 & 2) == 0) {
      lVar12 = 0;
      do {
        fVar35 = *(float *)(local_238 + 8);
        fVar38 = *(float *)((longlong)local_238 + 0x44);
        fVar35 = ((fVar35 + *(float *)(local_238 + 9)) - fVar35) * pfVar15[-2] + fVar35;
        fVar38 = ((fVar38 + *(float *)((longlong)local_238 + 0x4c)) - fVar38) * pfVar15[-1] + fVar38
        ;
        if (bVar31) {
          local_170 = fVar40;
          local_16c = fVar36;
          fVar39 = fVar40;
        }
        else {
          local_218 = fVar36;
          fStack_214 = fVar40;
          fVar39 = fVar36;
        }
        pfVar16 = &fStack_214;
        if (bVar31) {
          pfVar16 = &local_16c;
        }
        local_188 = fVar39 * *pfVar15 + fVar35;
        local_184 = *pfVar16 * pfVar15[1] + fVar38;
        vector_push_qword(local_238[0x5d] + 0x80,&local_188);
        if (bVar31) {
          local_108 = fVar36;
          local_104 = fVar40;
          fVar39 = fVar36;
        }
        else {
          local_1e8 = fVar40;
          local_1e4 = fVar36;
          fVar39 = fVar40;
        }
        pfVar16 = &local_1e4;
        if (bVar31) {
          pfVar16 = &local_104;
        }
        local_118 = fVar39 * *pfVar15 + fVar35;
        fStack_114 = *pfVar16 * pfVar15[1] + fVar38;
        vector_push_qword(local_238[0x5d] + 0x80,&local_118);
        local_258 = (float *)CONCAT44(local_258._4_4_,pfVar15[3]);
        local_1c8 = CONCAT44((fVar40 + fVar34) * pfVar15[1] + fVar38,
                             (fVar40 + fVar34) * *pfVar15 + fVar35);
        FUN_1802d54d0(local_238[0x5d],&local_1c8);
        lVar17 = local_238[0x5d];
        FUN_1802d4f30(lVar17,*(undefined8 *)(lVar17 + 0x88),*(undefined4 *)(lVar17 + 0x80),
                      *(undefined4 *)((longlong)&local_f8 + lVar12 * 4));
        bVar31 = (bool)(bVar31 ^ 1);
        *(undefined4 *)(lVar17 + 0x80) = 0;
        lVar12 = lVar12 + 1;
        pfVar15 = pfVar15 + 6;
      } while (lVar12 < local_1b0);
    }
    if ((0.0 < fVar40) && ((int)local_1a0 == 0)) {
      lVar12 = local_238[0x5d];
      local_f8 = *(undefined8 *)(DAT_180d95e30 + 0x1718);
      uStack_f0 = CONCAT44(*(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628),
                           *(undefined4 *)(DAT_180d95e30 + 0x1720));
      uVar8 = color_pack_u32(&local_f8);
      if ((uVar8 & 0xff000000) != 0) {
        local_258 = (float *)CONCAT44(local_258._4_4_,0xf);
        local_1c8 = CONCAT44(*(float *)((longlong)local_238 + 0x44) + fVar37,
                             *(float *)(local_238 + 8) + fVar37);
        fVar35 = DAT_180b26c64;
        if ((*(byte *)(lVar12 + 0x30) & 1) != 0) {
          fVar35 = fVar37;
        }
        local_1b0 = CONCAT44((*(float *)((longlong)local_238 + 0x44) +
                             *(float *)((longlong)local_238 + 0x4c)) - fVar35,
                             (*(float *)(local_238 + 8) + *(float *)(local_238 + 9)) - fVar35);
        FUN_1802d5780(lVar12,&local_1c8,&local_1b0,fVar34);
        FUN_180130b10(lVar12,uVar8,1,fVar40);
      }
    }
    if (local_148 != 0xffffffff) {
      local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
      imgui_get_resize_border_rect(&local_1c8,local_238,local_148,fVar36);
      lVar12 = local_238[0x5d];
      local_1b0 = *(longlong *)(DAT_180d95e30 + 0x1898);
      uStack_1a8 = *(undefined4 *)(DAT_180d95e30 + 0x18a0);
      fStack_1a4 = *(float *)(DAT_180d95e30 + 0x18a4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1b0);
      if (fVar40 <= fVar33) {
        fVar40 = fVar33;
      }
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar40);
      FUN_1802d5ac0(lVar12,&local_1c8,&uStack_1c0,uVar9);
    }
    fVar34 = *(float *)(lVar4 + 0x1668);
    uVar8 = local_210;
    if (((0.0 < fVar34) && ((uVar32 & 1) == 0)) &&
       ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
      lVar12 = local_238[0x5d];
      local_118 = *(float *)(DAT_180d95e30 + 0x1718);
      fStack_114 = *(float *)(DAT_180d95e30 + 0x171c);
      uStack_110 = *(undefined4 *)(DAT_180d95e30 + 0x1720);
      fStack_10c = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_118);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
      local_1b0 = CONCAT44(fStack_174 - fVar33,fStack_178 - *(float *)(lVar4 + 0x1638));
      local_1c8 = CONCAT44(fStack_174 - fVar33,local_180 + *(float *)(lVar4 + 0x1638));
      FUN_1802d5ac0(lVar12,&local_1c8,&local_1b0,uVar9);
      uVar8 = local_210;
    }
  }
  else {
    uVar9 = *(undefined4 *)(lVar4 + 0x1668);
    *(undefined4 *)(lVar4 + 0x1668) = *(undefined4 *)((longlong)local_238 + 0x7c);
    if ((bVar28 == 0) || (lVar12 = 0x150, *(char *)(lVar4 + 0x1d06) != '\0')) {
      lVar12 = 0x160;
    }
    puVar18 = (undefined8 *)(lVar12 + 0x1628 + DAT_180d95e30);
    local_f8 = *puVar18;
    uStack_f0 = CONCAT44(*(float *)((longlong)puVar18 + 0xc) * *(float *)(DAT_180d95e30 + 0x1628),
                         *(undefined4 *)(puVar18 + 1));
    uVar10 = color_pack_u32(&local_f8);
    local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
    imgui_render_frame(CONCAT44(fStack_17c,local_180),CONCAT44(fStack_174,fStack_178),uVar10,1);
    *(undefined4 *)(lVar4 + 0x1668) = uVar9;
  }
  pfVar15 = (float *)(lVar4 + 0x1668);
  local_238[0xb] = local_238[10];
  *(float *)(local_238 + 0x4e) =
       (*(float *)(local_238 + 8) - *(float *)((longlong)local_238 + 0x8c)) +
       *(float *)(local_238 + 0xe);
  fVar36 = (float)FUN_180130d90(local_238);
  fVar33 = *(float *)((longlong)local_238 + 0x44);
  fVar34 = *(float *)(local_238 + 0x12);
  fVar40 = *(float *)((longlong)local_238 + 0x74);
  fVar35 = (float)FUN_180130dd0();
  *(float *)((longlong)local_238 + 0x274) = fVar35 + fVar36 + (fVar33 - fVar34) + fVar40;
  fVar33 = *(float *)(local_238 + 0xd);
  if (fVar33 == 0.0) {
    fVar33 = *(float *)(local_238 + 9) - *(float *)((longlong)local_238 + 0xa4);
  }
  *(float *)(local_238 + 0x4f) =
       ((*(float *)(local_238 + 8) - *(float *)((longlong)local_238 + 0x8c)) -
       *(float *)(local_238 + 0xe)) + fVar33;
  fVar33 = *(float *)((longlong)local_238 + 0x6c);
  if (fVar33 == 0.0) {
    fVar33 = *(float *)((longlong)local_238 + 0x4c) - *(float *)(local_238 + 0x15);
  }
  *(float *)((longlong)local_238 + 0x27c) =
       ((*(float *)((longlong)local_238 + 0x44) - *(float *)(local_238 + 0x12)) -
       *(float *)((longlong)local_238 + 0x74)) + fVar33;
  *(float *)((longlong)local_238 + 0x204) =
       *(float *)(local_238 + 0xe) - *(float *)((longlong)local_238 + 0x8c);
  uVar10 = 0;
  *(undefined4 *)(local_238 + 0x41) = 0;
  *(undefined4 *)((longlong)local_238 + 0x20c) = 0;
  FUN_180130dd0(local_238);
  FUN_180130d90(local_238);
  uVar13 = set_int_pair(&local_1d8,
                         *(float *)((longlong)local_238 + 0x20c) +
                         *(float *)((longlong)local_238 + 0x204));
  puVar27 = (undefined4 *)vec2_add(&local_1b0,local_238 + 8,uVar13);
  uVar9 = puVar27[1];
  *(undefined4 *)(local_238 + 0x22) = *puVar27;
  *(undefined4 *)((longlong)local_238 + 0x114) = uVar9;
  local_238[0x20] = local_238[0x22];
  local_238[0x21] = local_238[0x22];
  local_238[0x23] = local_238[0x22];
  puVar27 = (undefined4 *)set_int_pair(&local_1d8);
  uVar9 = puVar27[1];
  *(undefined4 *)((longlong)local_238 + 300) = *puVar27;
  *(undefined4 *)(local_238 + 0x26) = uVar9;
  local_238[0x24] = *(longlong *)((longlong)local_238 + 300);
  *(undefined4 *)((longlong)local_238 + 0x134) = 0;
  *(undefined4 *)(local_238 + 0x25) = 0;
  *(undefined1 *)((longlong)local_238 + 0x17c) = 0;
  fVar33 = (float)imgui_get_window_scroll_max_y(local_238);
  *(bool *)((longlong)local_238 + 0x17d) = 0.0 < fVar33;
  *(int *)((longlong)local_238 + 0x174) = (int)local_238[0x2f];
  *(undefined4 *)(local_238 + 0x2f) = 0;
  *(undefined1 *)((longlong)local_238 + 0x17e) = 0;
  *(float *)(local_238 + 0x27) = *(float *)((longlong)local_238 + 0x104) - DAT_180b274e4;
  vector_clear_180160cb0(local_238 + 0x31,0);
  lVar12 = local_158;
  *(undefined4 *)(local_238 + 0x34) = 1;
  if (local_158 == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = *(undefined4 *)(local_158 + 0x1a0);
  }
  *(undefined4 *)((longlong)local_238 + 0x1a4) = uVar9;
  if (local_158 != 0) {
    uVar10 = *(undefined4 *)(local_158 + 0x1a8);
  }
  *(undefined4 *)(local_238 + 0x35) = uVar10;
  *(undefined4 *)((longlong)local_238 + 0x1ac) = *(undefined4 *)((longlong)local_238 + 0x284);
  *(undefined4 *)(local_238 + 0x36) = 0xbf800000;
  vector_resize(local_238 + 0x37,0);
  vector_clear_v2(local_238 + 0x39,0);
  vector_clear_v2(local_238 + 0x3b,0);
  local_238[0x42] = 0;
  *(undefined4 *)((longlong)local_238 + 0x13c) = 0;
  *(undefined4 *)(local_238 + 0x28) = 0;
  local_238[0x33] = (longlong)(local_238 + 0x57);
  vector_resize_48(local_238 + 0x3d,0);
  imgui_plot_init(local_238 + 0x51,3);
  if ((local_120 != 0) && ((int)local_238[0x35] != *(int *)(lVar12 + 0x1a8))) {
    *(int *)(local_238 + 0x35) = *(int *)(lVar12 + 0x1a8);
    vector_push_dword(local_238 + 0x37,local_238 + 0x35);
  }
  if (0 < *(int *)((longlong)local_238 + 0xc4)) {
    *(int *)((longlong)local_238 + 0xc4) = *(int *)((longlong)local_238 + 0xc4) + -1;
  }
  if (0 < (int)local_238[0x19]) {
    *(int *)(local_238 + 0x19) = (int)local_238[0x19] + -1;
  }
  if ((char)uVar8 != '\0') {
    imgui_focus_window(local_238);
    imgui_close_menu_sub(local_238,0);
  }
  puVar5 = local_150;
  if ((((local_150 != (undefined1 *)0x0) &&
       (lVar17 = local_238[5], *(char *)(lVar17 + 0x48) != '\0')) &&
      (lVar30 = imgui_get_first_window_id(), lVar17 != lVar30)) &&
     (((*(byte *)((longlong)local_238 + 0x432) & 1) == 0 ||
      ((*(byte *)((longlong)local_238 + 0x432) & 2) != 0)))) {
    *(undefined1 *)(lVar17 + 0x48) = 0;
    *(undefined1 *)(lVar4 + 0x1cf8) = 0;
    *puVar5 = 0;
  }
  if (((uVar32 & 1) == 0) && ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
    uVar8 = *(uint *)(local_238 + 0x35);
    *(uint *)(local_238 + 0x35) = uVar8 | 0x10;
    *(undefined4 *)((longlong)local_238 + 0x16c) = 1;
    *(undefined4 *)(local_238 + 0x2e) = 2;
    if ((uVar32 & 0x20) == 0) {
      plVar14 = local_238 + 8;
      uVar9 = update_item_id_state_hash(local_238,"#COLLAPSE",0);
      cVar6 = FUN_180132630(uVar9,plVar14,0);
      if (cVar6 != '\0') {
        *(undefined1 *)((longlong)local_238 + 0xb3) = 1;
      }
    }
    if (local_150 != (undefined1 *)0x0) {
      fVar33 = *(float *)(lVar4 + 0x19f8) * fVar37;
      uVar13 = set_int_pair(&local_1d8,
                             ((*(float *)(local_238 + 9) + *(float *)(local_238 + 8)) -
                             *(float *)(lVar4 + 0x165c)) - fVar33,
                             *(float *)((longlong)local_238 + 0x44) + *(float *)(lVar4 + 0x1660) +
                             fVar33);
      uVar9 = update_item_id_state_hash(local_238,"#CLOSE",0);
      cVar6 = FUN_180132370(uVar9,uVar13);
      if (cVar6 != '\0') {
        *local_150 = 0;
      }
    }
    uVar9 = DAT_180b27698;
    *(undefined4 *)((longlong)local_238 + 0x16c) = 0;
    *(undefined4 *)(local_238 + 0x2e) = 1;
    *(uint *)(local_238 + 0x35) = uVar8;
    if ((uVar32 & 0x100000) == 0) {
      fVar33 = 0.0;
    }
    else {
      local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
      pfVar16 = (float *)imgui_calc_text_pixel_width(&local_1d8,&DAT_180ae0188,0,0);
      fVar33 = *pfVar16;
    }
    uVar13 = set_int_pair(&local_1d8);
    local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
    uVar19 = imgui_calc_text_pixel_width(&local_1b0,local_100,0,1);
    vec2_add(&local_228,uVar19,uVar13);
    puVar5 = local_150;
    local_1e8 = local_180;
    local_1e4 = fStack_17c;
    local_1e0 = fStack_178;
    local_1dc = fStack_174;
    if ((uVar32 & 0x20) == 0) {
      fVar34 = *(float *)(lVar4 + 0x165c);
      fVar40 = fVar34 + *(float *)(lVar4 + 0x19f8) + *(float *)(lVar4 + 0x1674);
    }
    else {
      fVar34 = *(float *)(lVar4 + 0x165c);
      fVar40 = fVar34;
    }
    if (local_150 != (undefined1 *)0x0) {
      fVar34 = fVar34 + *(float *)(lVar4 + 0x19f8) + *(float *)(lVar4 + 0x1674);
    }
    if (0.0 < *(float *)(lVar4 + 0x1644)) {
      fVar34 = (float)math_lerp_f();
    }
    local_1e8 = local_1e8 + fVar40;
    local_1e0 = local_1e0 - fVar34;
    local_198 = local_1e8;
    local_194 = local_1e4;
    fStack_18c = local_1dc;
    if (puVar5 == (undefined1 *)0x0) {
      local_190 = *(float *)(lVar4 + 0x165c);
    }
    else {
      local_190 = local_1e0;
      local_190 = (float)FUN_180130bd0(&local_180);
      local_190 = local_190 - DAT_180b270fc;
    }
    local_248 = &local_198;
    local_258 = (float *)&local_228;
    local_190 = (*(float *)(local_238 + 9) + *(float *)(local_238 + 8)) - local_190;
    local_250 = (float *)(lVar4 + 0x1644);
    imgui_render_text_ex(&local_1e8,&local_1e0,local_100,0);
    if ((uVar32 & 0x100000) != 0) {
      uVar13 = set_int_pair(&local_1c8,DAT_180b2704c - fVar33);
      FUN_180130bc0(&local_1e8);
      math_max_f();
      uVar19 = set_int_pair(&local_118);
      vec2_add(&local_1d8,uVar19,uVar13);
      set_int_pair(&local_1b0);
      pfVar16 = (float *)set_int_pair(&local_1c8);
      uVar13 = vec2_add(&local_118,&local_1e0,&local_1b0);
      uVar19 = vec2_add(&local_108,&local_1d8,&local_1b0);
      local_248 = &local_198;
      local_258 = (float *)0x0;
      local_250 = pfVar16;
      imgui_render_text_ex(uVar19,uVar13,&DAT_180ae0188,0);
    }
  }
  *(undefined2 *)((longlong)local_238 + 0x26a) = 0;
  *(undefined2 *)(local_238 + 0x4d) = 0;
  plVar14 = (longlong *)FUN_180130d50(local_238,&local_f8);
  lVar17 = plVar14[1];
  local_238[0x47] = *plVar14;
  local_238[0x48] = lVar17;
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) != 0) {
    fVar33 = (float)FUN_180130d90();
    *(float *)((longlong)local_238 + 0x23c) = fVar33 + *(float *)((longlong)local_238 + 0x23c);
  }
  FUN_180130cc0(local_238 + 0x47,local_238 + 0x45);
  *(float *)(local_238 + 0x49) = local_180 + *(float *)((longlong)local_238 + 0x7c);
  if ((uVar29 & 0x401) == 1) {
    pfVar15 = (float *)((longlong)local_238 + 0x7c);
  }
  fVar33 = *pfVar15;
  fVar34 = (float)FUN_180130dd0();
  *(float *)((longlong)local_238 + 0x24c) = fVar34 + fStack_174 + fVar33;
  *(float *)(local_238 + 0x4a) =
       ((*(float *)(local_238 + 9) + *(float *)(local_238 + 8)) -
       *(float *)((longlong)local_238 + 0xa4)) - *(float *)((longlong)local_238 + 0x7c);
  *(float *)((longlong)local_238 + 0x254) =
       ((*(float *)((longlong)local_238 + 0x4c) + *(float *)((longlong)local_238 + 0x44)) -
       *(float *)(local_238 + 0x15)) - *(float *)((longlong)local_238 + 0x7c);
  fVar33 = (float)math_max_f();
  *(float *)(local_238 + 0x4b) = (float)(int)(fVar33 + *(float *)(local_238 + 0x49) + fVar37);
  *(float *)((longlong)local_238 + 0x25c) =
       (float)(int)(*(float *)((longlong)local_238 + 0x24c) + fVar37);
  fVar33 = *(float *)(local_238 + 0x4a);
  fVar34 = (float)math_max_f();
  *(float *)(local_238 + 0x4c) = (float)(int)((fVar33 + fVar37) - fVar34);
  *(float *)((longlong)local_238 + 0x264) =
       (float)(int)(*(float *)((longlong)local_238 + 0x254) + fVar37);
  if ((*(byte *)(lVar4 + 8) & 0x40) != 0) {
    if ((*(int *)(lVar4 + 0x1b2c) == *(int *)((longlong)local_238 + 0x84)) &&
       (((*(char *)(lVar4 + 0xc1) == '\0' || (*(char *)(lVar4 + 0x135) != '\0')) &&
        ((*(uint *)(local_238[0x74] + 0xc) & 0x200004) == 0)))) {
      imgui_window_update_viewport();
    }
    if ((((*(char *)(lVar4 + 0x1dd0) != '\0') && ((uVar29 >> 0x15 & 1) == 0)) &&
        ((*(longlong *)(lVar4 + 0x1b78) == 0 ||
         (*(longlong **)(*(longlong *)(lVar4 + 0x1b78) + 0x3a0) != local_238)))) &&
       ((local_238 == (longlong *)local_238[0x74] &&
        ((*(uint *)((longlong)local_238 + 0xc) & 0x20000000) == 0)))) {
      imgui_window_show();
    }
  }
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) {
    *(undefined4 *)((longlong)local_238 + 0x144) = *(undefined4 *)((longlong)local_238 + 0x84);
    cVar6 = imgui_is_rect_visible(&local_180,&fStack_178,0);
    *(uint *)(local_238 + 0x29) = (uint)(cVar6 != '\0');
    *(ulonglong *)((longlong)local_238 + 0x14c) = CONCAT44(fStack_17c,local_180);
    *(ulonglong *)((longlong)local_238 + 0x154) = CONCAT44(fStack_174,fStack_178);
    iVar23 = local_200;
    iVar26 = local_1b8;
  }
  else {
    *(int *)((longlong)local_238 + 0x144) = (int)local_238[1];
    *(undefined4 *)(local_238 + 0x29) = *(undefined4 *)((longlong)local_238 + 0x41c);
    *(longlong *)((longlong)local_238 + 0x14c) = local_238[0x84];
    *(longlong *)((longlong)local_238 + 0x154) = local_238[0x85];
    iVar23 = local_200;
    iVar26 = local_1b8;
  }
LAB_18014f88f:
  if ((uVar29 >> 0x1d & 1) == 0) {
    begin_overlay_draw(local_238 + 0x4b,local_238 + 0x4c,1);
  }
  if (iVar23 != iVar26) {
    *(undefined1 *)((longlong)local_238 + 0xb1) = 0;
  }
  *(short *)(local_238 + 0x17) = (short)local_238[0x17] + 1;
  imgui_struct_init_small(lVar4 + 0x1bd0);
  if (((*(byte *)((longlong)local_238 + 0x432) & 1) != 0) &&
     ((*(byte *)((longlong)local_238 + 0x432) & 2) == 0)) {
    *(undefined4 *)(local_238 + 0x1b) = 1;
  }
  if ((uVar29 >> 0x18 & 1) != 0) {
    if (((((uVar29 & 0x40) == 0) && (*(int *)((longlong)local_238 + 0xc4) < 1)) &&
        ((int)local_238[0x19] < 1)) &&
       ((*(float *)(local_238 + 0x48) < *(float *)(local_238 + 0x47) ||
         *(float *)(local_238 + 0x48) == *(float *)(local_238 + 0x47) ||
        (*(float *)((longlong)local_238 + 0x244) < *(float *)((longlong)local_238 + 0x23c) ||
         *(float *)((longlong)local_238 + 0x244) == *(float *)((longlong)local_238 + 0x23c))))) {
      *(undefined4 *)(local_238 + 0x1b) = 1;
    }
    if ((lVar12 != 0) && ((*(char *)(lVar12 + 0xb2) != '\0' || (*(char *)(lVar12 + 0xb6) != '\0'))))
    {
      *(undefined4 *)(local_238 + 0x1b) = 1;
    }
  }
  if (*(float *)(lVar4 + 0x1628) <= 0.0) {
    *(undefined4 *)(local_238 + 0x1b) = 1;
  }
  if (((int)local_238[0x1b] < 1) && (*(int *)((longlong)local_238 + 0xdc) < 1)) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(char *)((longlong)local_238 + 0xb6) = cVar6;
  if (((((*(char *)((longlong)local_238 + 0xb2) == '\0') &&
        (*(char *)((longlong)local_238 + 0xaf) != '\0')) && (cVar6 == '\0')) ||
      ((0 < *(int *)((longlong)local_238 + 0xc4) || (0 < (int)local_238[0x19])))) ||
     (0 < *(int *)((longlong)local_238 + 0xdc))) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(char *)((longlong)local_238 + 0xb4) = cVar6;
  return cVar6 == '\0';
}



