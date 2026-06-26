/* Subsystem: debug_draw — grouped by name-prefix + call-graph affinity. */

/* render_state_snapshot_clone @ 0x1800a2970 */

void render_state_snapshot_clone(undefined1 *param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  puVar2 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  uVar7 = 0;
  *(undefined8 *)(puVar2 + 0x14) = 0;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)(puVar2 + 0x24) = 0;
  *(undefined8 *)(puVar2 + 0x1c) = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  *puVar2 = *param_1;
  *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined8 *)(puVar2 + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined8 *)(puVar2 + 0x24) = *(undefined8 *)(param_1 + 0x24);
  uVar3 = uVar7;
  if ((longlong)*(int *)(param_1 + 0x10) != 0) {
    uVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x10) * 8,3);
  }
  *(ulonglong *)(puVar2 + 8) = uVar3;
  uVar3 = uVar7;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      lVar1 = *(longlong *)(uVar3 + *(longlong *)(param_1 + 8));
      uVar4 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
      lVar5 = imgui_widget_state_init(uVar4,0);
      vector_copy_assign_48(lVar5,lVar1);
      vector_copy_assign_dword(lVar5 + 0x10,lVar1 + 0x10);
      vector_copy_assign_20(lVar5 + 0x20,lVar1 + 0x20);
      *(undefined4 *)(lVar5 + 0x30) = *(undefined4 *)(lVar1 + 0x30);
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      *(longlong *)(uVar3 + *(longlong *)(puVar2 + 8)) = lVar5;
      uVar3 = uVar3 + 8;
    } while ((int)uVar6 < *(int *)(param_1 + 0x10));
  }
  *(undefined1 **)(DAT_180d91d18 + 0x1a58 + (longlong)DAT_180d91dd8 * 8) = puVar2;
  return;
}



