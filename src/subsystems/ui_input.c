/* Subsystem: ui_input — grouped by name-prefix + call-graph affinity. */

/* input_warn_cursor_already_locked @ 0x18009b1d0 */

void input_warn_cursor_already_locked(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = *(char **)(DAT_180d91d58 + 0x2010);
  iVar2 = (int)(*(float *)(DAT_180d91dd0 + 0x1800) * *(float *)(DAT_180d91dd0 + 0x17f4));
  iVar3 = (int)(*(float *)(DAT_180d91dd0 + 0x17fc) * *(float *)(DAT_180d91dd0 + 0x17f0));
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



/* enqueue_pointer_warp @ 0x18009d610 */

void enqueue_pointer_warp(undefined8 param_1,int param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  undefined8 local_res8;
  longlong *local_res20;
  
  lVar1 = *(longlong *)(DAT_180d91cf0 + 8);
  uVar7 = (ulonglong)(*(uint *)(lVar1 + 0x13c) & 1);
  lVar2 = *(longlong *)(DAT_180d91cf0 + 8);
  uVar8 = (ulonglong)(*(uint *)(lVar2 + 0x13c) & 1);
  uVar5 = param_2 - (*(int *)(lVar1 + 0xc0 + uVar7 * 0x48) - *(int *)(lVar2 + 0xec + uVar8 * 0x48));
  uVar10 = (int)uVar5 >> 0x1f;
  uVar6 = param_3 - (*(int *)(lVar1 + 0xc4 + uVar7 * 0x48) - *(int *)(lVar2 + 0xf0 + uVar8 * 0x48));
  uVar11 = (int)uVar6 >> 0x1f;
  if ((0 < (int)((uVar5 ^ uVar10) - uVar10)) || (0 < (int)((uVar6 ^ uVar11) - uVar11))) {
    lVar2 = *(longlong *)(DAT_180d91cf0 + 8);
    local_res8 = CONCAT44(param_3,param_2);
    plVar9 = (longlong *)
             crash_write_dump(DAT_180d9d9a8,0x50,8,CONCAT71((int7)((ulonglong)lVar1 >> 8),3),
                           0xfffffffffffffffe);
    *plVar9 = (longlong)ftlObject::vftable;
    *plVar9 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar9 + 1) = 0;
    *plVar9 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
    plVar9[2] = -1;
    LOCK();
    *(undefined1 *)(plVar9 + 3) = 0;
    UNLOCK();
    plVar9[4] = -1;
    *plVar9 = (longlong)rglMessage_pump_task::vftable;
    *(undefined4 *)(plVar9 + 6) = 5;
    plVar9[5] = lVar2;
    (**(code **)(*plVar9 + 0x28))(plVar9);
    plVar9[7] = local_res8;
    puVar3 = *(undefined8 **)(lVar2 + 0x140);
    pcVar4 = *(code **)*puVar3;
    local_res20 = plVar9;
    (**(code **)(*plVar9 + 0x28))(plVar9);
    (*pcVar4)(puVar3,&local_res20);
    (**(code **)(*plVar9 + 0x38))(plVar9);
  }
  return;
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



/* clear_input_flag @ 0x180193730 */

undefined8 *
clear_input_flag(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  *(undefined1 *)(DAT_180d91cf0 + 0x2b) = 0;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,0,0xfffffffffffffffe);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}



/* static_window_proc @ 0x180194f00 */

void static_window_proc(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LONG_PTR LVar1;
  
  LVar1 = GetWindowLongPtrA(param_1,-0x15);
  if ((LVar1 == 0) || (DAT_180d9d98c != '\0')) {
    DefWindowProcW(param_1,param_2,param_3,param_4);
  }
  else {
    game_window_proc(LVar1,param_1,param_2,param_3,param_4);
  }
  return;
}



/* execute_window_command @ 0x180194fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void execute_window_command(longlong param_1)

{
  longlong lVar1;
  LPCSTR pCVar2;
  undefined1 uVar3;
  BOOL BVar4;
  HWND hWnd;
  HCURSOR pHVar5;
  LPCSTR lpString;
  undefined1 auStackY_68 [32];
  RECT local_28;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_68;
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 0:
    FUN_180197b30(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x38));
    return;
  case 1:
    FUN_180197c90(*(longlong *)(param_1 + 0x28),*(longlong *)(param_1 + 0x28) + 0x148);
    return;
  case 2:
    ShowWindow(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),5);
    return;
  case 3:
    ShowWindow(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),0);
    return;
  case 4:
    SetFocus(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8));
    return;
  case 5:
    local_28.left = *(int *)(param_1 + 0x38);
    local_28.top = *(int *)(param_1 + 0x3c);
    ClientToScreen(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),(LPPOINT)&local_28);
    SetCursorPos(local_28.left,local_28.top);
    return;
  case 6:
    GetCursorPos((LPPOINT)&local_28);
    local_28.left = local_28.left + *(int *)(param_1 + 0x38);
    local_28.top = local_28.top + *(int *)(param_1 + 0x3c);
    SetCursorPos(local_28.left,local_28.top);
    return;
  case 7:
    local_28.left = *(int *)(param_1 + 0x3c);
    local_28.top = *(int *)(param_1 + 0x40);
    local_28.right = *(int *)(param_1 + 0x44);
    local_28.bottom = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x38) == 0) {
      hWnd = *(HWND *)(*(longlong *)(param_1 + 0x28) + 8);
    }
    else {
      if (*(int *)(param_1 + 0x38) != 1) {
        return;
      }
      hWnd = GetConsoleWindow();
    }
    if (hWnd != (HWND)0x0) {
      SetWindowPos(hWnd,(HWND)0x0,local_28.left,local_28.top,local_28.right - local_28.left,
                   local_28.bottom - local_28.top,0x40);
      return;
    }
    break;
  case 8:
    if (*(char *)(param_1 + 0x38) != '\0') {
      local_28.bottom = *(LONG *)(param_1 + 0x48);
      local_28.left = *(LONG *)(param_1 + 0x3c);
      local_28.right = *(LONG *)(param_1 + 0x44);
      local_28.top = *(LONG *)(param_1 + 0x40);
      BVar4 = ClipCursor(&local_28);
      *(bool *)(param_1 + 0x38) = BVar4 != 0;
      return;
    }
    BVar4 = ClipCursor((RECT *)0x0);
    *(bool *)(param_1 + 0x38) = BVar4 != 0;
    return;
  case 9:
    uVar3 = set_cursor(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38));
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x168) = uVar3;
    return;
  case 10:
    FUN_180197dc0(*(undefined8 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x38),
                  *(undefined4 *)(param_1 + 0x3c));
    return;
  case 0xb:
    lVar1 = *(longlong *)(param_1 + 0x28);
    pCVar2 = *(LPCSTR *)(param_1 + 0x40);
    switch(*(undefined4 *)(param_1 + 0x38)) {
    case 1:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x40) = pHVar5;
      break;
    case 2:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x50) = pHVar5;
      break;
    case 3:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x58) = pHVar5;
      break;
    case 4:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x60) = pHVar5;
      break;
    case 5:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x68) = pHVar5;
      break;
    case 6:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x70) = pHVar5;
      break;
    case 7:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x78) = pHVar5;
      break;
    case 8:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x80) = pHVar5;
      break;
    case 9:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x90) = pHVar5;
      break;
    case 10:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x98) = pHVar5;
      break;
    case 0xb:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x48) = pHVar5;
    }
    break;
  case 0xc:
    FUN_180197900(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38),
                  *(undefined4 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x40));
    return;
  case 0xd:
    pCVar2 = *(LPCSTR *)(*(longlong *)(param_1 + 0x28) + 0x150);
    lpString = "";
    if (pCVar2 != (LPCSTR)0x0) {
      lpString = pCVar2;
    }
    SetWindowTextA(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),lpString);
    return;
  }
  return;
}



/* capture_window_input_state @ 0x1801953f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int capture_window_input_state(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  POINT Point;
  HWND pHVar4;
  ulonglong uVar5;
  undefined1 auStack_98 [32];
  tagRECT local_78;
  undefined4 local_68;
  tagPOINT tStack_64;
  undefined4 uStack_5c;
  tagRECT local_58;
  tagRECT local_48;
  undefined8 local_38;
  tagPOINT local_28;
  LONG LStack_20;
  LONG LStack_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_78.left = 0;
  local_78.top = 0;
  local_78.right = 0;
  local_78.bottom = 0;
  local_68 = 0;
  tStack_64.x = 0;
  tStack_64.y = 0;
  uStack_5c = 0;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  local_38 = 0;
  pHVar4 = GetFocus();
  Point.y = tStack_64.y;
  Point.x = tStack_64.x;
  local_68 = CONCAT31(local_68._1_3_,*(HWND *)(param_1 + 8) == pHVar4);
  pHVar4 = WindowFromPoint(Point);
  uStack_5c = CONCAT31(uStack_5c._1_3_,pHVar4 == *(HWND *)(param_1 + 8));
  GetWindowRect(*(HWND *)(param_1 + 8),&local_58);
  pHVar4 = GetConsoleWindow();
  if (pHVar4 != (HWND)0x0) {
    GetWindowRect(pHVar4,&local_48);
  }
  local_28.x = local_78.left;
  local_28.y = local_78.top;
  LStack_20 = local_78.right;
  LStack_1c = local_78.bottom;
  MapWindowPoints(*(HWND *)(param_1 + 8),(HWND)0x0,&local_28,2);
  local_38 = CONCAT44(local_28.y,local_28.x);
  GetClientRect(*(HWND *)(param_1 + 8),&local_78);
  GetCursorPos(&tStack_64);
  uVar5 = (ulonglong)(*(int *)(param_1 + 0x13c) - 1U & 1);
  puVar2 = (undefined8 *)(param_1 + 0xac + uVar5 * 0x48);
  *puVar2 = local_78._0_8_;
  puVar2[1] = local_78._8_8_;
  puVar2 = (undefined8 *)(param_1 + 0xbc + uVar5 * 0x48);
  *puVar2 = CONCAT44(tStack_64.x,local_68);
  puVar2[1] = CONCAT44(uStack_5c,tStack_64.y);
  puVar2 = (undefined8 *)(param_1 + 0xcc + uVar5 * 0x48);
  *puVar2 = local_58._0_8_;
  puVar2[1] = local_58._8_8_;
  puVar2 = (undefined8 *)(param_1 + 0xdc + uVar5 * 0x48);
  *puVar2 = local_48._0_8_;
  puVar2[1] = local_48._8_8_;
  *(undefined8 *)(param_1 + 0xec + uVar5 * 0x48) = local_38;
  LOCK();
  piVar1 = (int *)(param_1 + 0x13c);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar3;
}



/* set_pump_thread_flag @ 0x1801957d0 */

void set_pump_thread_flag(longlong param_1)

{
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x208) = 1;
  return;
}



/* get_client_size @ 0x1801957e0 */

int * get_client_size(longlong param_1,int *param_2)

{
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  *param_2 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xac);
  param_2[1] = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb0);
  return param_2;
}



/* post_window_command @ 0x180195820 */

undefined8 post_window_command(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0;
  plVar3[5] = param_1;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  plVar3[7] = param_2;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return 1;
}



/* get_window_title @ 0x180195930 */

undefined8 get_window_title(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8 [2];
  longlong **local_res18;
  longlong *local_res20;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 1;
  plVar3[5] = param_1;
  local_res18 = (longlong **)plVar3;
  local_res20 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res18 = local_res8;
  local_res8[0] = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  FUN_180722f70(param_2,param_1 + 0x148);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return 1;
}



/* show_window @ 0x180195a40 */

void show_window(longlong param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 2;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* hide_window @ 0x180195b30 */

void hide_window(longlong param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 3;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* focus_window @ 0x180195c20 */

void focus_window(longlong param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 4;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* is_window_focused @ 0x180195d10 */

undefined1 is_window_focused(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0xbc + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48);
}



/* is_cursor_over_window @ 0x180195d30 */

undefined1 is_cursor_over_window(longlong param_1)

{
  return *(undefined1 *)(param_1 + 200 + (ulonglong)*(uint *)(param_1 + 0x13c) * 0x48);
}



/* client_to_screen_point @ 0x180195d50 */

int * client_to_screen_point(longlong param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  iVar1 = *(int *)(param_1 + 0xec);
  param_2[1] = (int)((ulonglong)param_3 >> 0x20) + *(int *)(param_1 + 0xf0);
  *param_2 = iVar1 + (int)param_3;
  return param_2;
}



/* screen_to_client_point @ 0x180195d90 */

int * screen_to_client_point(longlong param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  iVar1 = *(int *)(param_1 + 0xf0);
  *param_2 = (int)param_3 - *(int *)(param_1 + 0xec);
  param_2[1] = (int)((ulonglong)param_3 >> 0x20) - iVar1;
  return param_2;
}



/* get_cursor_position @ 0x180195dd0 */

undefined4 * get_cursor_position(longlong param_1,undefined4 *param_2)

{
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  *param_2 = *(undefined4 *)(param_1 + 0xc0);
  param_2[1] = *(undefined4 *)(param_1 + 0xc4);
  return param_2;
}



/* set_cursor_position @ 0x180195e00 */

void set_cursor_position(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 5;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  plVar3[7] = param_2;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* get_captured_window_rect @ 0x180195ee0 */

undefined8 * get_captured_window_rect(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  uVar2 = *(uint *)(param_1 + 0x13c);
  uVar3 = 0;
  uVar4 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  uVar7 = (ulonglong)(uVar2 & 1);
  if (param_3 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0xcc + uVar7 * 0x48);
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
  }
  else {
    uVar5 = uVar3;
    uVar6 = uVar4;
    if (param_3 == 1) {
      puVar1 = (undefined4 *)(param_1 + 0xdc + uVar7 * 0x48);
      uVar3 = *puVar1;
      uVar4 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
    }
  }
  *(undefined4 *)param_2 = uVar3;
  *(undefined4 *)(param_2 + 1) = uVar5;
  *(undefined4 *)((longlong)param_2 + 4) = uVar4;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar6;
  return param_2;
}



/* set_window_position @ 0x180195f60 */

void set_window_position(longlong param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *local_res8;
  
  plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar6 = (longlong)ftlObject::vftable;
  *plVar6 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar6 + 1) = 0;
  *plVar6 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar6[2] = -1;
  LOCK();
  *(undefined1 *)(plVar6 + 3) = 0;
  UNLOCK();
  plVar6[4] = -1;
  *plVar6 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar6 + 6) = 7;
  plVar6[5] = param_1;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  *(undefined4 *)(plVar6 + 7) = param_2;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)((longlong)plVar6 + 0x3c) = *param_3;
  *(undefined4 *)(plVar6 + 8) = uVar3;
  *(undefined4 *)((longlong)plVar6 + 0x44) = uVar4;
  *(undefined4 *)(plVar6 + 9) = uVar5;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return;
}



/* get_client_rect @ 0x180196060 */

undefined8 * get_client_rect(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x13c);
  *param_2 = 0;
  param_2[1] = 0;
  param_1 = param_1 + (ulonglong)(uVar1 & 1) * 0x48;
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((longlong)param_2 + 0xc) = *(undefined4 *)(param_1 + 0xb8);
  return param_2;
}



/* clip_cursor @ 0x180196150 */

undefined8 clip_cursor(longlong param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar6 = (longlong)ftlObject::vftable;
  *plVar6 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar6 + 1) = 0;
  *plVar6 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar6[2] = -1;
  LOCK();
  *(undefined1 *)(plVar6 + 3) = 0;
  UNLOCK();
  plVar6[4] = -1;
  *plVar6 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar6 + 6) = 8;
  plVar6[5] = param_1;
  local_res10 = (longlong **)plVar6;
  local_res18 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  if (param_2 == (undefined4 *)0x0) {
    *(undefined1 *)(plVar6 + 7) = 0;
  }
  else {
    *(undefined1 *)(plVar6 + 7) = 1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)((longlong)plVar6 + 0x3c) = *param_2;
    *(undefined4 *)(plVar6 + 8) = uVar3;
    *(undefined4 *)((longlong)plVar6 + 0x44) = uVar4;
    *(undefined4 *)(plVar6 + 9) = uVar5;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  (*pcVar2)(puVar1,&local_res8);
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return 1;
}



/* set_cursor @ 0x180196240 */

undefined1 set_cursor(longlong param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  longlong *plVar6;
  tagPOINT local_res8;
  longlong *local_res18;
  tagPOINT local_res20;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x140) + 0x48);
  iVar5 = _Thrd_id();
  if (iVar5 != iVar2) {
    plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,uVar7);
    *plVar6 = (longlong)ftlObject::vftable;
    *plVar6 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar6 + 1) = 0;
    *plVar6 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
    plVar6[2] = -1;
    LOCK();
    *(undefined1 *)(plVar6 + 3) = 0;
    UNLOCK();
    plVar6[4] = -1;
    *plVar6 = (longlong)rglMessage_pump_task::vftable;
    *(undefined4 *)(plVar6 + 6) = 9;
    plVar6[5] = param_1;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    *(undefined4 *)(plVar6 + 7) = param_2;
    puVar3 = *(undefined8 **)(param_1 + 0x140);
    pcVar4 = *(code **)*puVar3;
    local_res8 = (tagPOINT)&local_res18;
    local_res18 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    (*pcVar4)(puVar3,&local_res18);
    uVar1 = *(undefined1 *)(param_1 + 0x168);
    (**(code **)(*plVar6 + 0x38))(plVar6);
    return uVar1;
  }
  GetCursorPos(&local_res20);
  local_res8 = local_res20;
  ScreenToClient(*(HWND *)(param_1 + 8),&local_res8);
  if ((((-1 < local_res8.x) && ((float)local_res8.x < *(float *)(DAT_180d91dd0 + 0x17fc))) &&
      (-1 < (longlong)local_res8)) && ((float)local_res8.y < *(float *)(DAT_180d91dd0 + 0x1800))) {
    switch(param_2) {
    case 0:
      SetCursor(*(HCURSOR *)(param_1 + 0x88));
      return 1;
    case 1:
      SetCursor(*(HCURSOR *)(param_1 + 0x40));
      return 1;
    case 2:
      SetCursor(*(HCURSOR *)(param_1 + 0x50));
      return 1;
    case 3:
      SetCursor(*(HCURSOR *)(param_1 + 0x58));
      return 1;
    case 4:
      SetCursor(*(HCURSOR *)(param_1 + 0x60));
      return 1;
    case 5:
      SetCursor(*(HCURSOR *)(param_1 + 0x68));
      return 1;
    case 6:
      SetCursor(*(HCURSOR *)(param_1 + 0x70));
      return 1;
    case 7:
      SetCursor(*(HCURSOR *)(param_1 + 0x78));
      return 1;
    case 8:
      SetCursor(*(HCURSOR *)(param_1 + 0x80));
      return 1;
    case 9:
      SetCursor(*(HCURSOR *)(param_1 + 0x90));
      return 1;
    case 10:
      SetCursor(*(HCURSOR *)(param_1 + 0x98));
      return 1;
    case 0xb:
      SetCursor(*(HCURSOR *)(param_1 + 0x48));
    }
    return 1;
  }
  return 0;
}



/* set_cursor_visible @ 0x180196550 */

void set_cursor_visible(longlong param_1,char param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *local_res8;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x140) + 0x48);
  iVar3 = _Thrd_id();
  if (iVar3 == iVar4) {
    if (param_2 == '\0') {
      do {
        iVar4 = ShowCursor(0);
      } while (-1 < iVar4);
    }
    else {
      if (**(char **)(DAT_180d91d58 + 0x2010) != '\0') {
        **(char **)(DAT_180d91d58 + 0x2010) = '\0';
      }
      set_cursor(param_1,param_3);
      do {
        iVar4 = ShowCursor(1);
      } while (iVar4 < 0);
    }
  }
  else {
    plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,uVar6);
    *plVar5 = (longlong)ftlObject::vftable;
    *plVar5 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar5 + 1) = 0;
    *plVar5 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
    plVar5[2] = -1;
    LOCK();
    *(undefined1 *)(plVar5 + 3) = 0;
    UNLOCK();
    plVar5[4] = -1;
    *plVar5 = (longlong)rglMessage_pump_task::vftable;
    *(undefined4 *)(plVar5 + 6) = 10;
    plVar5[5] = param_1;
    (**(code **)(*plVar5 + 0x28))(plVar5);
    *(char *)(plVar5 + 7) = param_2;
    *(undefined4 *)((longlong)plVar5 + 0x3c) = param_3;
    puVar1 = *(undefined8 **)(param_1 + 0x140);
    pcVar2 = *(code **)*puVar1;
    local_res8 = plVar5;
    (**(code **)(*plVar5 + 0x28))(plVar5);
    (*pcVar2)(puVar1,&local_res8);
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  return;
}



/* load_cursor_from_file @ 0x1801966b0 */

void load_cursor_from_file(longlong param_1,undefined4 param_2,longlong param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0xb;
  plVar3[5] = param_1;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  *(undefined4 *)(plVar3 + 7) = param_2;
  plVar3[8] = param_3;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* change_window_mode @ 0x1801967b0 */

void change_window_mode(longlong param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0xc;
  plVar3[5] = param_1;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  *(undefined4 *)(plVar3 + 7) = param_2;
  *(undefined4 *)((longlong)plVar3 + 0x3c) = param_3;
  *(undefined1 *)(plVar3 + 8) = param_4;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* set_window_text @ 0x1801968c0 */

void set_window_text(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8 [2];
  longlong **local_res18;
  longlong *local_res20;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0xd;
  plVar3[5] = param_1;
  local_res18 = (longlong **)plVar3;
  local_res20 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  FUN_180722f70(param_1 + 0x148,param_2);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res18 = local_res8;
  local_res8[0] = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,local_res8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* game_window_proc @ 0x1801969b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

LRESULT game_window_proc(longlong param_1,HWND param_2,uint param_3,WPARAM param_4,HRAWINPUT param_5)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  short sVar5;
  UINT UVar6;
  int iVar7;
  uint uVar8;
  LRESULT LVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 extraout_XMM0_Qa;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  undefined1 auStackY_8d8 [32];
  uint local_8a8 [2];
  tagPOINT local_8a0;
  int local_898;
  undefined4 local_894;
  int local_890;
  undefined4 local_88c;
  uint local_888;
  tagPOINT local_880;
  undefined4 local_878;
  char local_874;
  undefined8 local_870;
  undefined4 local_868;
  char local_864;
  undefined8 local_860;
  undefined4 local_858 [2];
  undefined8 local_850;
  int local_848;
  int local_844;
  undefined4 local_838;
  undefined8 local_830;
  int local_828;
  int local_824;
  undefined4 local_818;
  undefined4 local_814;
  undefined8 local_810;
  undefined4 local_7f8;
  undefined4 local_7f4;
  undefined8 local_7f0;
  undefined4 local_7d8;
  undefined4 local_7d4;
  undefined8 local_7d0;
  undefined4 local_7b8;
  undefined4 local_7b4;
  undefined8 local_7b0;
  undefined4 local_798;
  undefined4 local_794;
  undefined8 local_790;
  undefined4 local_778;
  undefined4 local_774;
  undefined8 local_770;
  undefined4 local_758;
  undefined4 local_754;
  undefined8 local_750;
  undefined4 local_738;
  undefined4 local_734;
  undefined8 local_730;
  undefined4 local_718;
  undefined4 local_714;
  undefined8 local_710;
  undefined4 local_6f8;
  int local_6f4;
  undefined8 local_6f0;
  undefined4 local_6d8;
  int local_6d4;
  undefined8 local_6d0;
  undefined4 local_6b8;
  int local_6b4;
  undefined8 local_6b0;
  undefined4 local_698;
  undefined8 local_690;
  int local_680;
  tagMOUSEMOVEPOINT local_678;
  tagMOUSEMOVEPOINT local_658;
  int local_63c [377];
  ulonglong local_58;
  
  lVar3 = DAT_180d91dd0;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStackY_8d8;
  local_888 = param_3;
  if (0x120 < param_3) {
    sVar5 = (short)(param_4 >> 0x10);
    switch(param_3) {
    case 0x200:
      if ((*(char *)(DAT_180d91dd0 + 0x1609) == '\0') || (*(char *)(DAT_180d91d58 + 0x2028) == '\0')
         ) goto switchD_180196c0e_caseD_21;
      local_898 = (int)(short)param_5;
      local_890 = (int)(short)((ulonglong)param_5 >> 0x10);
      if (*(int *)(DAT_180d91d90 + 0x7e0) == 0) {
        iVar17 = 0;
        local_8a8[0] = GetMessageTime();
        local_880 = *(tagPOINT *)(param_1 + 0xa4);
        ClientToScreen(param_2,&local_880);
        local_8a0.x = local_898;
        local_8a0.y = local_890;
        *(ulonglong *)(param_1 + 0xa4) = CONCAT44(local_890,local_898);
        ClientToScreen(param_2,&local_8a0);
        local_678.y = local_8a0.y;
        local_678.time = local_8a8[0];
        local_678.x = local_8a0.x;
        local_678.dwExtraInfo = 0;
        iVar7 = GetMouseMovePointsEx(0x18,&local_678,&local_658,0x40,1);
        if ((1 < iVar7) && (0 < iVar7 + -1)) {
          piVar14 = local_63c;
          iVar15 = iVar17;
          iVar18 = iVar17;
          do {
            if (((uint)piVar14[-5] < *(uint *)(param_1 + 0xa0)) ||
               (((piVar14[-5] == *(uint *)(param_1 + 0xa0) && (piVar14[-7] == local_880.x)) &&
                (piVar14[-6] == local_880.y)))) break;
            iVar15 = iVar15 + 1;
            iVar17 = iVar17 + (piVar14[-7] - piVar14[-1]);
            piVar1 = piVar14 + -6;
            iVar2 = *piVar14;
            piVar14 = piVar14 + 6;
            iVar18 = iVar18 + (*piVar1 - iVar2);
          } while (iVar15 < iVar7 + -1);
          if ((iVar17 != 0) || (iVar18 != 0)) {
            local_850 = 0;
            local_858[0] = 0;
            local_848 = iVar17;
            local_844 = iVar18;
            FUN_180221760(extraout_XMM0_Qa,local_858);
          }
        }
        *(uint *)(param_1 + 0xa0) = local_8a8[0];
        goto switchD_180196c0e_caseD_21;
      }
      uVar12 = (ulonglong)(*(uint *)(param_1 + 0x13c) & 1);
      uVar10 = *(int *)(param_1 + 0xb4 + uVar12 * 0x48) - *(int *)(param_1 + 0xac + uVar12 * 0x48);
      uVar16 = *(int *)(param_1 + 0xb8 + uVar12 * 0x48) - *(int *)(param_1 + 0xb0 + uVar12 * 0x48);
      uVar8 = 1;
      if (1 < uVar10) {
        uVar8 = uVar10;
      }
      fVar25 = (float)(int)uVar8 * *(float *)(DAT_180d91dd0 + 0x17f0);
      iVar7 = (int)fVar25;
      fVar22 = fVar25;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar25)) {
        auVar23._4_4_ = fVar25;
        auVar23._0_4_ = fVar25;
        auVar23._8_8_ = 0;
        uVar8 = movmskps(uVar8,auVar23);
        uVar8 = uVar8 & 1;
        fVar22 = (float)(int)(iVar7 - uVar8);
      }
      uVar10 = 1;
      if (1 < uVar16) {
        uVar10 = uVar16;
      }
      fVar24 = (float)(int)uVar10 * *(float *)(DAT_180d91dd0 + 0x17f4);
      iVar7 = (int)fVar24;
      fVar20 = fVar24;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar24)) {
        auVar21._4_4_ = fVar24;
        auVar21._0_4_ = fVar24;
        auVar21._8_8_ = 0;
        uVar8 = movmskps(uVar8,auVar21);
        fVar20 = (float)(int)(iVar7 - (uVar8 & 1));
      }
      iVar7 = (int)fVar22;
      if (DAT_180b26c6c < fVar25 - fVar22) {
        iVar7 = (int)fVar22 + 1;
      }
      iVar17 = (int)fVar20;
      if (DAT_180b26c6c < fVar24 - fVar20) {
        iVar17 = (int)fVar20 + 1;
      }
      if ((local_898 - iVar7 == 0) && (local_890 - iVar17 == 0)) goto switchD_180196c0e_caseD_21;
      local_830 = 0;
      local_838 = 0;
      local_828 = local_898 - iVar7;
      local_824 = local_890 - iVar17;
      break;
    case 0x201:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_7f0 = 0;
      local_7f8 = 1;
      local_7f4 = 0xe0;
      break;
    case 0x202:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_7d0 = 0;
      local_7d8 = 2;
      local_7d4 = 0xe0;
      break;
    case 0x203:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_810 = 0;
      local_818 = 1;
      local_814 = 0xe0;
      break;
    case 0x204:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_790 = 0;
      local_798 = 1;
      local_794 = 0xe1;
      break;
    case 0x205:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_770 = 0;
      local_778 = 2;
      local_774 = 0xe1;
      break;
    case 0x206:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_7b0 = 0;
      local_7b8 = 1;
      local_7b4 = 0xe1;
      break;
    case 0x207:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_730 = 0;
      local_738 = 1;
      local_734 = 0xe2;
      break;
    case 0x208:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_710 = 0;
      local_718 = 2;
      local_714 = 0xe2;
      break;
    case 0x209:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_750 = 0;
      local_758 = 1;
      local_754 = 0xe2;
      break;
    case 0x20a:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      local_690 = 0;
      local_680 = (int)sVar5;
      local_698 = 3;
      break;
    case 0x20b:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_6d0 = 0;
      local_6d8 = 1;
      local_6d4 = (sVar5 != 1) + 0xe3;
      break;
    case 0x20c:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_6b0 = 0;
      local_6b8 = 2;
      local_6b4 = (sVar5 != 1) + 0xe3;
      break;
    case 0x20d:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_6f0 = 0;
      local_6f8 = 1;
      local_6f4 = (sVar5 != 1) + 0xe3;
      break;
    default:
      goto switchD_180196c0e_caseD_21;
    case 0x219:
      if (*(longlong *)(DAT_180d91d58 + 0x2018) != 0) {
        FUN_18038ddd0();
      }
      goto switchD_180196c0e_caseD_21;
    }
    goto LAB_180197496;
  }
  if (param_3 == 0x120) {
    return 0x10000;
  }
  if (param_3 < 0x11) {
    if (param_3 == 0x10) {
      if (*(char *)(DAT_180d91cf0 + 0x254) == '\0') {
        return 1;
      }
      *(undefined1 *)(DAT_180d91cf0 + 0x255) = 0;
    }
    else {
      if (param_3 == 2) {
        PostQuitMessage(0);
        return 1;
      }
      if (param_3 == 6) {
        if ((DAT_180d91cf0 != 0) && (DAT_180d91dd0 != 0)) {
          if (param_4 - 1 < 2) {
            if (*(char *)(param_1 + 0x3c) == '\0') {
              return 0;
            }
            uVar19 = option_set_invalid_value_default_2(DAT_180d91da8,2);
            engine_set_resize_event(uVar19,(int)*(float *)(DAT_180d91dd0 + 0x17fc),
                          (int)*(float *)(DAT_180d91dd0 + 0x1800));
            *(undefined1 *)(param_1 + 0x3c) = 0;
            return 0;
          }
          if (*(int *)(param_1 + 0x38) != 2) {
            return 0;
          }
          ShowWindow(param_2,7);
          ChangeDisplaySettingsA((DEVMODEA *)0x0,0);
          uVar19 = option_set_invalid_value_default_2(DAT_180d91da8,0);
          engine_set_resize_event(uVar19,(int)*(float *)(DAT_180d91dd0 + 0x17fc),
                        (int)*(float *)(DAT_180d91dd0 + 0x1800));
          *(undefined1 *)(param_1 + 0x3c) = 1;
          return 0;
        }
      }
      else if (param_3 == 7) {
        if (DAT_180d91dd0 != 0) {
          render_set_fullscreen_flag(DAT_180d91dd0,*(undefined1 *)(DAT_180d91dd0 + 0x160a));
          compute_viewport_aspect(DAT_180d91dd0);
        }
      }
      else if (param_3 == 8) {
        if ((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
          set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0'
                        ,*(undefined4 *)(DAT_180d91dd0 + 0x160c));
          *(undefined1 *)(lVar3 + 0x1609) = 1;
        }
        lVar3 = DAT_180d91d58;
        lVar13 = 0x100;
        *(undefined8 *)(DAT_180d91d58 + 0x2038) = *(undefined8 *)(DAT_180d91d58 + 0x2030);
        puVar11 = (undefined8 *)(lVar3 + 0x1804);
        do {
          *puVar11 = PTR_180ae1378;
          puVar11 = puVar11 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
    }
    goto switchD_180196c0e_caseD_21;
  }
  cVar4 = (char)((ulonglong)param_5 >> 0x10);
  switch(param_3) {
  case 0x20:
    if (((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\0')) &&
       (cVar4 = set_cursor(param_1,*(undefined4 *)(DAT_180d91dd0 + 0x160c)), cVar4 != '\0')) {
      return 1;
    }
    break;
  case 0x24:
    param_5[6].unused = 0x140;
    param_5[7].unused = 0xf0;
    break;
  case 0xff:
    UVar6 = GetRawInputData(param_5,0x10000003,(LPVOID)0x0,local_8a8,0x18);
    if (UVar6 == 0) {
      GetRawInputData(param_5,0x10000003,&DAT_180e58290,local_8a8,0x18);
      if (*(char *)(param_1 + 0x3d) != '\0') {
        DAT_180e582ac =
             DAT_180e582ac >> 2 & 3 | (DAT_180e582ac & 3) << 2 | DAT_180e582ac & 0xfffffff0;
      }
      if (DAT_180e58290 == 0) {
        *(undefined1 *)(DAT_180d91d58 + 0x2028) = 1;
      }
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') {
        handle_raw_mouse_input(param_1);
      }
    }
    break;
  case 0x100:
  case 0x104:
    if (((short)param_5 != 1) || (((ulonglong)param_5 >> 0x1e & 1) != 0)) break;
    local_870 = 0;
    local_878 = 4;
    local_874 = cVar4 + -0x80;
    if (((ulonglong)param_5 & 0x1000000) == 0) {
      local_874 = cVar4;
    }
    goto LAB_180197496;
  case 0x101:
  case 0x105:
    local_860 = 0;
    local_868 = 5;
    local_864 = cVar4 + -0x80;
    if (((ulonglong)param_5 & 0x1000000) == 0) {
      local_864 = cVar4;
    }
    goto LAB_180197496;
  case 0x102:
    local_890 = 6;
    local_88c = (undefined4)param_4;
    goto LAB_180197496;
  case 0x109:
    if (param_4 == 0xffff) {
      return 0;
    }
    local_898 = 6;
    local_894 = (int)param_5;
LAB_180197496:
    FUN_180221760();
    break;
  case 0x112:
    if (param_4 == 0xf100) {
      if ((longlong)((ulonglong)param_5 & 0xffffffffffff0000) < 1) {
        return 0;
      }
    }
    else {
      if (param_4 == 0xf140) {
        return 0;
      }
      if (param_4 == 0xf170) {
        return 0;
      }
    }
  }
switchD_180196c0e_caseD_21:
  LVar9 = DefWindowProcW(param_2,local_888,param_4,(LPARAM)param_5);
  return LVar9;
}



/* handle_raw_mouse_input @ 0x180197650 */

void handle_raw_mouse_input(float param_1,tagPOINT param_2)

{
  ushort uVar1;
  longlong in_RCX;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  tagPOINT local_res10;
  tagPOINT local_res18 [2];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  int local_28;
  int local_24;
  int local_20;
  
  if (DAT_180e58290 != 0) {
    return;
  }
  local_res10 = param_2;
  if ((DAT_180e582a8 & 1) == 0) {
    fVar3 = (float)DAT_180e582b4;
    fVar4 = (float)DAT_180e582b8;
LAB_180197722:
    if ((fVar3 != 0.0) || (fVar4 != 0.0)) {
      local_28 = (int)fVar3;
      local_30 = 0;
      local_38 = 0;
      local_24 = (int)fVar4;
      FUN_180221760(param_1,&local_38);
    }
  }
  else {
    if (**(char **)(DAT_180d91d58 + 0x2010) != '\0') {
      **(char **)(DAT_180d91d58 + 0x2010) = '\0';
    }
    if (DAT_180d91dd0 != 0) {
      GetCursorPos(local_res18);
      local_res10 = local_res18[0];
      ScreenToClient(*(HWND *)(in_RCX + 8),&local_res10);
      fVar3 = (float)local_res10.x -
              *(float *)(DAT_180d91dd0 + 0x17f0) * *(float *)(DAT_180d91dd0 + 0x17fc);
      param_1 = *(float *)(DAT_180d91dd0 + 0x17f4) * *(float *)(DAT_180d91dd0 + 0x1800);
      fVar4 = (float)local_res10.y - param_1;
      goto LAB_180197722;
    }
  }
  uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  uVar1 = (ushort)DAT_180e582ac & 2;
  if (((ushort)DAT_180e582ac & 1) != 0) {
    local_30 = 0;
    local_38 = 1;
    local_34 = 0xe0;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if (uVar1 != 0) {
    local_30 = 0;
    local_38 = 2;
    local_34 = 0xe0;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 2 & 1) == 0) {
    if ((uVar2 >> 3 & 1) != 0) {
      local_38 = 2;
      goto LAB_1801977dc;
    }
  }
  else {
    local_38 = 1;
LAB_1801977dc:
    local_30 = 0;
    local_34 = 0xe1;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 4 & 1) == 0) {
    if ((uVar2 >> 5 & 1) != 0) {
      local_38 = 2;
      goto LAB_18019781d;
    }
  }
  else {
    local_38 = 1;
LAB_18019781d:
    local_30 = 0;
    local_34 = 0xe2;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 6 & 1) == 0) {
    if ((uVar2 >> 7 & 1) != 0) {
      local_38 = 2;
      goto LAB_18019785e;
    }
  }
  else {
    local_38 = 1;
LAB_18019785e:
    local_30 = 0;
    local_34 = 0xe3;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 8 & 1) == 0) {
    if ((uVar2 >> 9 & 1) == 0) goto LAB_1801978be;
    local_38 = 2;
  }
  else {
    local_38 = 1;
  }
  local_30 = 0;
  local_34 = 0xe4;
  FUN_180221760(uVar2,&local_38);
  uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
LAB_1801978be:
  if ((uVar2 & 0x400) != 0) {
    local_20 = (int)DAT_180e582ac._2_2_;
    local_30 = 0;
    local_38 = 3;
    FUN_180221760(uVar2,&local_38);
  }
  return;
}



/* FUN_180220dc0 @ 0x180220dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180220dc0(undefined8 param_1,float param_2)

{
  float fVar1;
  ulonglong *puVar2;
  char *pcVar3;
  longlong *plVar4;
  undefined4 uVar7;
  longlong lVar5;
  undefined4 *puVar6;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  ulonglong *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res8;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  ulonglong local_c8;
  ulonglong uStack_c0;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined1 local_a8 [16];
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  int local_80;
  
  pcVar3 = DAT_180d91d58;
  fVar1 = DAT_180b26e1c;
  fVar18 = DAT_180b26cec;
  if (*(int *)(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x68) < 1) {
    if (*(int *)(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x68) < 0) {
      local_res8 = (ulonglong)(uint)DAT_180b26e1c;
    }
    else {
      pcVar3[0x1f2c] = '\0';
      pcVar3[0x1f2d] = '\0';
      pcVar3[0x1f2e] = '\0';
      pcVar3[0x1f2f] = '\0';
      pcVar3[0x1f30] = '\0';
      pcVar3[0x1f31] = '\0';
      pcVar3[0x1f32] = '\0';
      pcVar3[0x1f33] = '\0';
      pcVar3[0x1590] = '\0';
      local_res8 = 0;
      *(ushort *)(pcVar3 + 0x158c) = *(ushort *)(pcVar3 + 0x158c) | (0.0 <= fVar18) + 1;
    }
    *(ulonglong *)(pcVar3 + 0x1f34) = local_res8;
    pcVar3[0x15a8] = '\0';
    *(ushort *)(pcVar3 + 0x15a4) = *(ushort *)(pcVar3 + 0x15a4) | ((float)local_res8 <= fVar18) + 1;
  }
  else {
    local_res8 = (ulonglong)(uint)DAT_180b26e1c;
    *(ulonglong *)(DAT_180d91d58 + 0x1f2c) = local_res8;
    pcVar3[0x1590] = '\0';
    *(ushort *)(pcVar3 + 0x158c) = *(ushort *)(pcVar3 + 0x158c) | (fVar1 <= fVar18) + 1;
  }
  pcVar11 = *(char **)(pcVar3 + 0x2010);
  if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') {
    if (*pcVar11 == '\0') {
      input_cursor_lock(pcVar11,(int)(*(float *)(DAT_180d91dd0 + 0x17fc) * DAT_180b26c6c),
                    (int)(*(float *)(DAT_180d91dd0 + 0x1800) * DAT_180b26c6c));
    }
  }
  else if (*pcVar11 != '\0') {
    *pcVar11 = '\0';
  }
  *(undefined4 *)(pcVar11 + 0x6c) = *(undefined4 *)(pcVar11 + 0x60);
  *(undefined4 *)(pcVar11 + 0x70) = *(undefined4 *)(pcVar11 + 100);
  *(undefined4 *)(pcVar11 + 0x74) = *(undefined4 *)(pcVar11 + 0x68);
  pcVar11[0x68] = '\0';
  pcVar11[0x69] = '\0';
  pcVar11[0x6a] = '\0';
  pcVar11[0x6b] = '\0';
  pcVar11[0x60] = '\0';
  pcVar11[0x61] = '\0';
  pcVar11[0x62] = '\0';
  pcVar11[99] = '\0';
  pcVar11[100] = '\0';
  pcVar11[0x65] = '\0';
  pcVar11[0x66] = '\0';
  pcVar11[0x67] = '\0';
  FUN_18038dea0(*(undefined8 *)(pcVar3 + 0x2018));
  if ((*pcVar3 != '\0') &&
     (*(char *)(*(longlong *)(DAT_180d91cf0 + 8) + 0xbc +
               (ulonglong)(*(uint *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x13c) & 1) * 0x48) == '\0')
     ) {
    FUN_180220a00(pcVar3);
  }
  lVar15 = *(longlong *)(pcVar3 + 0x2018);
  lVar9 = *(longlong *)(lVar15 + 0x10);
  if (lVar9 != *(longlong *)(lVar15 + 0x30)) {
    do {
      uVar8 = (ulonglong)*(byte *)(lVar9 + 4);
      local_res8._0_4_ = (float)*(undefined8 *)(lVar9 + 8);
      *(undefined8 *)(pcVar3 + uVar8 * 8 + 0x1804) = *(undefined8 *)(lVar9 + 8);
      pcVar3[uVar8 * 0x18 + 0x18] = '\0';
      *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) =
           *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) | ((float)local_res8 <= fVar18) + 1;
      lVar9 = *(longlong *)(lVar15 + 0x10) + 0x10;
      if (lVar9 == *(longlong *)(lVar15 + 0x20)) {
        if (*(longlong *)(lVar15 + 0x18) != 0) {
          FUN_18074b280();
        }
        plVar4 = (longlong *)(*(longlong *)(lVar15 + 0x28) + 8);
        *(longlong **)(lVar15 + 0x28) = plVar4;
        lVar9 = *plVar4;
        *(longlong *)(lVar15 + 0x18) = lVar9;
        *(longlong *)(lVar15 + 0x20) = lVar9 + 0x100;
      }
      *(longlong *)(lVar15 + 0x10) = lVar9;
    } while (lVar9 != *(longlong *)(lVar15 + 0x30));
  }
  plVar4 = *(longlong **)(pcVar3 + 0x2008);
  uStack_c0 = 0;
  do {
    puVar12 = (ulonglong *)*plVar4;
    uVar8 = *puVar12;
    if ((uVar8 == puVar12[1]) && (puVar12[1] = puVar12[8], uVar8 == puVar12[8])) {
      if (puVar12 == (ulonglong *)plVar4[8]) break;
      puVar12 = (ulonglong *)*plVar4;
      puVar12[1] = puVar12[8];
      uVar8 = *puVar12;
      if (uVar8 != puVar12[8]) goto LAB_1802210b9;
      puVar2 = (ulonglong *)puVar12[0x10];
      uVar8 = *puVar2;
      puVar2[1] = puVar2[8];
      *plVar4 = (longlong)puVar2;
      puVar12 = (ulonglong *)(puVar2[0x11] + uVar8 * 0x10);
      local_c8 = *puVar12;
      uStack_c0 = puVar12[1];
      *puVar2 = puVar2[0x12] & uVar8 + 1;
    }
    else {
LAB_1802210b9:
      puVar2 = (ulonglong *)(puVar12[0x11] + uVar8 * 0x10);
      local_c8 = *puVar2;
      uStack_c0 = puVar2[1];
      *puVar12 = puVar12[0x12] & uVar8 + 1;
    }
    local_res8._0_4_ = (float)uStack_c0;
    uVar8 = local_c8 >> 0x20 & 0xff;
    *(ulonglong *)(pcVar3 + uVar8 * 8 + 0x1804) = uStack_c0;
    pcVar3[uVar8 * 0x18 + 0x18] = '\0';
    *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) =
         *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) | ((float)local_res8 <= fVar18) + 1;
  } while( true );
LAB_180221140:
  puVar12 = (ulonglong *)plVar4[10];
  uVar8 = *puVar12;
  if ((uVar8 == puVar12[1]) && (puVar12[1] = puVar12[8], uVar8 == puVar12[8])) {
    if (puVar12 == (ulonglong *)plVar4[0x12]) goto LAB_180221286;
    puVar12 = (ulonglong *)plVar4[10];
    puVar12[1] = puVar12[8];
    uVar8 = *puVar12;
    if (uVar8 != puVar12[8]) goto LAB_1802211ab;
    puVar12 = (ulonglong *)puVar12[0x10];
    uVar8 = *puVar12;
    puVar12[1] = puVar12[8];
    plVar4[10] = (longlong)puVar12;
    uVar10 = puVar12[0x12];
    uVar7 = (undefined4)((ulonglong)*(undefined8 *)(puVar12[0x11] + uVar8 * 8) >> 0x20);
  }
  else {
LAB_1802211ab:
    uVar10 = puVar12[0x12];
    uVar7 = (undefined4)((ulonglong)*(undefined8 *)(puVar12[0x11] + uVar8 * 8) >> 0x20);
  }
  *puVar12 = uVar10 & uVar8 + 1;
  puVar6 = *(undefined4 **)(pcVar3 + 0x2038);
  if (puVar6 < *(undefined4 **)(pcVar3 + 0x2040)) {
    *(undefined4 **)(pcVar3 + 0x2038) = puVar6 + 1;
    *puVar6 = uVar7;
  }
  else {
    lVar15 = *(longlong *)(pcVar3 + 0x2030);
    lVar9 = (longlong)puVar6 - lVar15 >> 2;
    if (lVar9 == 0) {
      lVar9 = 1;
LAB_180221219:
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 4,pcVar3[0x2048]);
      puVar6 = *(undefined4 **)(pcVar3 + 0x2038);
      lVar15 = *(longlong *)(pcVar3 + 0x2030);
    }
    else {
      lVar9 = lVar9 * 2;
      if (lVar9 != 0) goto LAB_180221219;
      lVar5 = 0;
    }
    puVar6 = (undefined4 *)copy_int_elements(lVar15,puVar6,lVar5);
    *puVar6 = uVar7;
    if (*(longlong *)(pcVar3 + 0x2030) != 0) {
      FUN_18074b280();
    }
    *(longlong *)(pcVar3 + 0x2030) = lVar5;
    *(longlong *)(pcVar3 + 0x2040) = lVar5 + lVar9 * 4;
    *(undefined4 **)(pcVar3 + 0x2038) = puVar6 + 1;
  }
  goto LAB_180221140;
LAB_180221286:
  lVar15 = *(longlong *)(pcVar3 + 0x2010);
  uStack_90 = 0;
LAB_1802212b0:
  puVar12 = *(ulonglong **)(lVar15 + 0x10);
  uVar8 = *puVar12;
  if ((uVar8 == puVar12[1]) && (puVar12[1] = puVar12[8], uVar8 == puVar12[8])) {
    if (puVar12 == *(ulonglong **)(lVar15 + 0x50)) goto LAB_1802213f1;
    puVar12 = *(ulonglong **)(lVar15 + 0x10);
    puVar12[1] = puVar12[8];
    uVar8 = *puVar12;
    if (uVar8 != puVar12[8]) goto LAB_18022133e;
    puVar12 = (ulonglong *)puVar12[0x10];
    uVar8 = *puVar12;
    puVar12[1] = puVar12[8];
    *(ulonglong **)(lVar15 + 0x10) = puVar12;
    uVar10 = puVar12[0x11];
    lVar9 = uVar8 * 0x1c;
    local_98 = *(ulonglong *)(uVar10 + lVar9);
    uStack_90 = ((ulonglong *)(uVar10 + lVar9))[1];
    local_80 = *(int *)(uVar10 + 0x18 + lVar9);
    local_88 = *(undefined8 *)(uVar10 + 0x10 + lVar9);
    *puVar12 = puVar12[0x12] & uVar8 + 1;
  }
  else {
LAB_18022133e:
    uVar10 = puVar12[0x11];
    lVar9 = uVar8 * 0x1c;
    local_98 = *(ulonglong *)(lVar9 + uVar10);
    uStack_90 = ((ulonglong *)(lVar9 + uVar10))[1];
    local_80 = *(int *)(lVar9 + 0x18 + uVar10);
    local_88 = *(undefined8 *)(lVar9 + 0x10 + uVar10);
    *puVar12 = uVar8 + 1 & puVar12[0x12];
  }
  if ((int)local_98 == 0) {
    *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x60) =
         *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x60) + (int)local_88;
    *(int *)(*(longlong *)(pcVar3 + 0x2010) + 100) =
         *(int *)(*(longlong *)(pcVar3 + 0x2010) + 100) + (int)((ulonglong)local_88 >> 0x20);
  }
  else if ((int)local_98 == 3) {
    *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x68) =
         *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x68) + local_80;
  }
  else {
    local_res8._0_4_ = (float)uStack_90;
    uVar8 = local_98 >> 0x20 & 0xff;
    *(ulonglong *)(pcVar3 + uVar8 * 8 + 0x1804) = uStack_90;
    pcVar3[uVar8 * 0x18 + 0x18] = '\0';
    *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) =
         *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) | ((float)local_res8 <= fVar18) + 1;
  }
  goto LAB_1802212b0;
LAB_1802213f1:
  *(undefined **)(pcVar3 + 0x2020) = PTR_180ae1378;
  lVar15 = DAT_180d91dd0;
  if (((-1 < *(int *)(*(longlong *)(pcVar3 + 0x2018) + 0x330)) &&
      (*(char *)(DAT_180d91dd0 + 0x1609) != '\0')) && (pcVar3[0x2028] == '\0')) {
    local_res8._4_4_ = (float)((ulonglong)*(undefined8 *)(pcVar3 + 0x14d4) >> 0x20);
    local_res8._0_4_ = (float)*(undefined8 *)(pcVar3 + 0x14d4);
    fVar18 = SQRT(local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8);
    if (fVar18 != 0.0) {
      fVar1 = *(float *)(DAT_180d91dd0 + 0x1800);
      fVar16 = expf(*(float *)(DAT_180d91da8 + 0x16c0) * DAT_180b2716c);
      fVar16 = fVar16 * _DAT_180b273d0;
      fVar17 = *(float *)(pcVar3 + 0x202c);
      fVar18 = powf(fVar18,DAT_180b270d4);
      lVar9 = DAT_180d91cf0;
      param_2 = fVar16 * fVar17 * fVar18 * param_2;
      fVar17 = (float)local_res8 * param_2 * *(float *)(lVar15 + 0x17fc) * _DAT_180b26884;
      fVar18 = local_res8._4_4_ * param_2 * fVar1 * _DAT_180b275c8;
      *(float *)(pcVar3 + 0x2020) = fVar17;
      *(float *)(pcVar3 + 0x2024) = fVar18;
      local_res8 = CONCAT44((int)fVar18,(int)fVar17);
      FUN_180198300(*(undefined8 *)(lVar9 + 8),local_res8);
      lVar15 = *(longlong *)(DAT_180d91cf0 + 8);
      uVar8 = (ulonglong)(*(uint *)(lVar15 + 0x13c) & 1);
      lVar9 = *(longlong *)(DAT_180d91cf0 + 8);
      uVar10 = (ulonglong)(*(uint *)(lVar9 + 0x13c) & 1);
      local_d4 = *(int *)(lVar9 + 0xf0 + uVar10 * 0x48) + *(int *)(lVar15 + 0xb0 + uVar8 * 0x48);
      local_d8 = *(int *)(lVar9 + 0xec + uVar10 * 0x48) + *(int *)(lVar15 + 0xac + uVar8 * 0x48);
      local_cc = *(int *)(lVar15 + 0xb8 + uVar8 * 0x48) + local_d4;
      local_d0 = *(int *)(lVar15 + 0xb4 + uVar8 * 0x48) + local_d8;
      clip_cursor(*(undefined8 *)(DAT_180d91cf0 + 8),&local_d8);
    }
  }
  if (pcVar3[0x2029] == '\0') {
    if (pcVar3[0x2028] == '\0') goto LAB_180221700;
    get_captured_window_rect(*(undefined8 *)(DAT_180d91cf0 + 8),&local_b8,0);
    fVar18 = (float)(local_b0 - local_b8) * *(float *)(DAT_180d91dd0 + 0x17f0);
    enqueue_pointer_warp(fVar18,(int)fVar18 + local_b8,
                  (int)((float)(local_ac - local_b4) * *(float *)(DAT_180d91dd0 + 0x17f4)) +
                  local_b4);
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(undefined1 *)(DAT_180d91dd0 + 0x160a),
                  *(undefined4 *)(DAT_180d91dd0 + 0x160c));
    puVar13 = (undefined1 *)0x0;
  }
  else {
    if (pcVar3[0x2028] != '\0') goto LAB_180221700;
    get_captured_window_rect(*(undefined8 *)(DAT_180d91cf0 + 8),local_a8,0);
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),0,1);
    puVar13 = local_a8;
  }
  clip_cursor(*(undefined8 *)(DAT_180d91cf0 + 8),puVar13);
LAB_180221700:
  lVar15 = 0x100;
  pcVar11 = pcVar3 + 0x16;
  pcVar14 = pcVar3 + 0x1804;
  do {
    *(undefined2 *)pcVar11 = *(undefined2 *)(pcVar11 + -2);
    *(undefined8 *)(pcVar11 + -10) = *(undefined8 *)(pcVar11 + -0x12);
    *(undefined8 *)(pcVar11 + -0x12) = *(undefined8 *)pcVar14;
    pcVar11[2] = '\0';
    lVar15 = lVar15 + -1;
    pcVar11 = pcVar11 + 0x18;
    pcVar14 = pcVar14 + 8;
  } while (lVar15 != 0);
  pcVar3[0x2029] = pcVar3[0x2028];
  return;
}



/* input_cursor_lock @ 0x1802c9a80 */

void input_cursor_lock(char *param_1,int param_2,int param_3)

{
  if (*param_1 == '\0') {
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_3;
    *param_1 = '\x01';
    return;
  }
  if ((*(int *)(param_1 + 4) != param_2) || (*(int *)(param_1 + 8) != param_3)) {
    log_message_default(DAT_180d91db0,
                  "Cursor already locked to different position! Old %d-%d, new %d-%d\n",
                  *(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2,param_3);
  }
  return;
}



/* HidD_GetAttributes @ 0x1809dfe3b */

void HidD_GetAttributes(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_GetAttributes();
  return;
}



/* HidD_GetHidGuid @ 0x1809dfe41 */

void HidD_GetHidGuid(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe41. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_GetHidGuid();
  return;
}



/* HidD_GetPreparsedData @ 0x1809dfe47 */

void HidD_GetPreparsedData(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_GetPreparsedData();
  return;
}



/* HidD_FreePreparsedData @ 0x1809dfe4d */

void HidD_FreePreparsedData(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_FreePreparsedData();
  return;
}



/* HidD_GetFeature @ 0x1809dfe53 */

void HidD_GetFeature(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_GetFeature();
  return;
}



/* HidD_SetFeature @ 0x1809dfe59 */

void HidD_SetFeature(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_SetFeature();
  return;
}



/* HidD_GetManufacturerString @ 0x1809dfe5f */

void HidD_GetManufacturerString(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_GetManufacturerString();
  return;
}



/* HidD_GetProductString @ 0x1809dfe65 */

void HidD_GetProductString(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_GetProductString();
  return;
}



/* HidD_GetSerialNumberString @ 0x1809dfe6b */

void HidD_GetSerialNumberString(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfe6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HidD_GetSerialNumberString();
  return;
}



