/* Subsystem: imgui_docking — grouped by name-prefix + call-graph affinity. */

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



/* focus_window @ 0x180147350 */

void focus_window(longlong param_1)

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
        focus_window(*(undefined8 *)(DAT_180d95e30 + 0x1b00));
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



/* imgui_dock_node_init @ 0x180157ea0 */

undefined8 * imgui_dock_node_init(undefined8 *param_1)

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
              FUN_1801592d0(param_1);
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
    puVar1 = (undefined4 *)imgui_dock_node_init(local_res20,param_2);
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



/* FUN_1801592d0 @ 0x1801592d0 */

void FUN_1801592d0(longlong param_1,undefined4 *param_2)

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
      puVar5 = (undefined4 *)imgui_dock_node_init(local_res18,uVar3);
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



/* imgui_dock_node_init @ 0x180159490 */

undefined4 * imgui_dock_node_init(undefined4 *param_1,undefined4 param_2)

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



/* FUN_180159530 @ 0x180159530 */

void FUN_180159530(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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



/* FUN_180159b90 @ 0x180159b90 */

void FUN_180159b90(undefined4 *param_1)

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
    FUN_180159b90();
  }
  if (*(longlong *)(param_1 + 6) != 0) {
    FUN_180159b90();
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
  focus_window(param_2);
  *(undefined8 *)(lVar3 + 0x1b78) = param_2;
  *(byte *)(param_1 + 0xa1) = *(byte *)(param_1 + 0xa1) & 0xf7;
  *(undefined4 *)(lVar3 + 0x1b48) = uVar1;
  *(undefined4 *)(lVar3 + 0x1b4c) = uVar2;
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
      puVar3 = (undefined4 *)imgui_dock_node_init(lVar4,uVar2);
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
      param_6 = (undefined4 *)imgui_dock_node_init(lVar4,uVar2);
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
    FUN_180159530(puVar5);
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(puVar5,DAT_180d95e38);
  }
  if (puVar6 != (undefined4 *)0x0) {
    map_set_u64(*(undefined8 *)(param_1 + 0x2df8),*puVar6,0);
    FUN_180159530(puVar6);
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



/* imgui_dock_payload_destroy @ 0x18015ea50 */

void imgui_dock_payload_destroy(void)

{
  FUN_180159530();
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



