/* Subsystem: ui_font — grouped by name-prefix + call-graph affinity. */

/* font_render_glyph_quad @ 0x1801a5b20 */

void font_render_glyph_quad(longlong param_1,int param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,longlong *param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong *plVar4;
  int *piVar5;
  longlong lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_res18;
  float local_res1c;
  undefined8 uVar12;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float fStack_7c;
  undefined8 uStack_78;
  longlong *local_70;
  longlong *local_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  longlong *local_48;
  char local_40;
  char local_3f;
  char local_3e;
  
  plVar4 = param_7;
  uVar12 = 0xfffffffffffffffe;
  if (param_2 < 0x200) {
    pfVar7 = (float *)(((longlong)param_2 + 4U) * 0x1c + param_1);
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x48);
    for (piVar5 = *(int **)(lVar3 + ((ulonglong)(longlong)param_2 %
                                    (ulonglong)*(uint *)(param_1 + 0x50)) * 8); piVar5 != (int *)0x0
        ; piVar5 = *(int **)(piVar5 + 8)) {
      if (param_2 == *piVar5) {
        lVar6 = *(longlong *)(param_1 + 0x50);
        goto LAB_1801a5b99;
      }
    }
    lVar6 = *(longlong *)(param_1 + 0x50);
    piVar5 = *(int **)(lVar3 + lVar6 * 8);
LAB_1801a5b99:
    if (piVar5 == *(int **)(lVar3 + lVar6 * 8)) {
      pfVar7 = (float *)(param_1 + 0x20);
    }
    else {
      pfVar7 = (float *)(piVar5 + 1);
    }
  }
  fVar9 = *param_3;
  local_88 = param_3[2];
  uStack_78 = *(undefined8 *)(param_3 + 2);
  local_8c = (pfVar7[3] - pfVar7[1]) * param_6[1];
  fVar10 = pfVar7[2];
  fVar11 = *pfVar7;
  fVar8 = param_3[1] + (param_6[1] * pfVar7[5] - local_8c);
  local_8c = fVar8 + local_8c;
  local_90 = fVar9 + (fVar10 - fVar11) * *param_6;
  local_84 = DAT_180b27598;
  fVar1 = *param_4;
  if ((fVar1 < local_90) && (fVar2 = *param_5, fVar9 < fVar2)) {
    if (fVar9 < fVar1) {
      fVar11 = fVar10 - ((local_90 - fVar1) * (fVar10 - fVar11)) / (local_90 - fVar9);
      fVar9 = fVar1;
    }
    _local_80 = CONCAT44(fVar8,fVar9);
    if (fVar2 < local_90) {
      fVar10 = ((fVar2 - fVar9) * (fVar10 - fVar11)) / (local_90 - fVar9) + fVar11;
      local_90 = fVar2;
    }
    param_6 = (float *)param_7;
    if (param_7 != (longlong *)0x0) {
      (**(code **)(*param_7 + 0x28))(param_7);
    }
    local_70 = (longlong *)0x0;
    local_68 = (longlong *)0x0;
    param_6 = (float *)local_60;
    local_48 = (longlong *)0x0;
    local_58 = 0;
    local_60[0] = 0;
    FUN_18026b7e0(&local_70,plVar4,0);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
    param_6 = (float *)CONCAT44(pfVar7[3],fVar10);
    local_res1c = pfVar7[1];
    local_res18 = fVar11;
    FUN_180272180(&local_70,&local_80,&local_90,&local_res18,&param_6,param_8,uVar12);
    if ((local_70 != (longlong *)0x0) && (local_68 != (longlong *)0x0)) {
      if (local_3e != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_60);
      if (local_40 != '\0') {
        mesh_wait_and_clear_edits(local_70);
      }
      if (local_3f != '\0') {
        mesh_wait_and_clear_edits(local_70);
      }
      plVar4 = local_68;
      param_6 = (float *)local_68;
      local_68 = (longlong *)0x0;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))();
      }
    }
    param_6 = (float *)local_60;
    mesh_end_static_edit_operation(local_60);
    if (local_48 != (longlong *)0x0) {
      (**(code **)(*local_48 + 0x38))();
    }
    if (local_68 != (longlong *)0x0) {
      (**(code **)(*local_68 + 0x38))();
    }
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x38))();
    }
  }
  return;
}



/* font_get_glyph_advance @ 0x1801a5e20 */

float font_get_glyph_advance(longlong param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  
  if (param_2 < 0x200) {
    param_1 = ((longlong)param_2 + 4U) * 0x1c + param_1;
    return *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x10);
  }
  lVar1 = *(longlong *)(param_1 + 0x48);
  for (piVar2 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 %
                                  (ulonglong)*(uint *)(param_1 + 0x50)) * 8); piVar2 != (int *)0x0;
      piVar2 = *(int **)(piVar2 + 8)) {
    if (param_2 == *piVar2) goto LAB_1801a5e62;
  }
  piVar2 = (int *)0x0;
LAB_1801a5e62:
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(lVar1 + *(longlong *)(param_1 + 0x50) * 8);
  }
  if (piVar2 == *(int **)(lVar1 + *(longlong *)(param_1 + 0x50) * 8)) {
    return *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x30);
  }
  return (float)piVar2[7] + (float)piVar2[5];
}



