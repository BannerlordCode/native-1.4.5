/* Subsystem: imgui_widgets — grouped by name-prefix + call-graph affinity. */

/* imgui_draw_list_init @ 0x18009f2a0 */

undefined8 * imgui_draw_list_init(undefined8 *param_1,undefined8 param_2)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x1060101;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xff000000;
  *(undefined4 *)(param_1 + 0xf) = 0x40300ff;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0x30503;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
  param_1[0x14] = 0x900;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0x1060101;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0xff000000;
  *(undefined4 *)(param_1 + 0x17) = 0x40300ff;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0x30503;
  *(undefined8 *)((longlong)param_1 + 0xc4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = 0;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0;
  param_1[0x1c] = 0x900;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* imgui_render_draw_lists @ 0x1800a3430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800a3be3) */
/* WARNING: Removing unreachable block (ram,0x0001800a3ab6) */

void imgui_render_draw_lists(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong *plVar19;
  undefined4 uVar20;
  longlong *plVar21;
  undefined4 *puVar22;
  longlong lVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  undefined4 *puVar27;
  longlong lVar28;
  undefined4 *puVar29;
  uint uVar30;
  longlong lVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint *puVar35;
  uint uVar36;
  undefined8 uVar37;
  undefined1 auStackY_2f8 [32];
  int local_2c8;
  int local_2c4;
  int local_2c0;
  longlong local_2b8;
  longlong *local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  longlong *local_288;
  undefined8 local_280;
  longlong *local_278;
  undefined4 local_270;
  undefined2 local_26c;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  longlong local_238 [16];
  undefined1 local_1b8 [336];
  ulonglong local_68;
  
  if (param_2 != 0) {
    local_280 = 0xfffffffffffffffe;
    local_68 = DAT_180cfa388 ^ (ulonglong)auStackY_2f8;
    lVar17 = (longlong)*(int *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) != 0) {
      lVar31 = 0;
      lVar23 = lVar31;
      lVar26 = lVar31;
      lVar28 = lVar31;
      if (1 < lVar17) {
        plVar19 = *(longlong **)(param_2 + 8);
        lVar25 = (lVar17 - 2U >> 1) + 1;
        lVar23 = lVar25 * 2;
        do {
          lVar26 = lVar26 + *(int *)(*plVar19 + 0x20);
          lVar28 = lVar28 + *(int *)(plVar19[1] + 0x20);
          plVar19 = plVar19 + 2;
          lVar25 = lVar25 + -1;
        } while (lVar25 != 0);
      }
      if (lVar23 < lVar17) {
        lVar31 = (longlong)*(int *)(*(longlong *)(*(longlong *)(param_2 + 8) + lVar23 * 8) + 0x20);
      }
      if (lVar31 + lVar28 + lVar26 != 0) {
        local_2a8 = param_2;
        local_298 = param_1;
        imgui_set_show_flags(param_1);
        lVar17 = DAT_180d91cf8;
        uVar1 = *(undefined4 *)(DAT_180d91dd0 + 0x17fc);
        uVar2 = *(undefined4 *)(DAT_180d91dd0 + 0x1800);
        plVar19 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
        plVar21 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x1d8);
        if (plVar21 == (longlong *)0x0) {
          plVar21 = (longlong *)0x0;
        }
        else {
          if (DAT_180d91cf0 != 0) {
            *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x340) =
                 (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
          }
          if (*plVar21 != 0) {
            (**(code **)(*plVar19 + 0x70))(plVar19,*plVar21,1);
            lVar17 = DAT_180d91cf8;
          }
        }
        plVar19[0x107b] = (longlong)plVar21;
        FUN_1802e0a80(*(undefined8 *)(lVar17 + 0x1cd8),1);
        *(undefined4 *)(param_1 + 0x84) =
             *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x324);
        *(undefined4 *)(param_1 + 0xa4) = 1;
        local_270 = 0;
        local_26c = 0;
        local_278 = (longlong *)0x10000010001;
        _eh_vector_constructor_iterator_(local_238,8,0x10,ptr_holder_init_null,refcounted_release);
        local_2b0 = (longlong *)0x0;
        FUN_18023b060(local_1b8,*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18),&local_278,
                      local_238);
        FUN_18023b570(&local_268,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x18));
        plVar19 = local_2b0;
        puVar27 = *(undefined4 **)(local_238[*(int *)(DAT_180d91cf8 + 0x8c)] + 0x10);
        puVar29 = *(undefined4 **)(local_238[*(int *)(DAT_180d91cf8 + 0x80)] + 0x10);
        local_2b8 = local_238[*(int *)(DAT_180d91cf8 + 0x78)];
        puVar22 = *(undefined4 **)(local_2b8 + 0x10);
        local_2a0 = local_2b0[2];
        iVar32 = 0;
        local_2c8 = 0;
        if (0 < *(int *)(param_2 + 0x10)) {
          lVar17 = 0;
          local_2b8 = 0;
          do {
            lVar23 = *(longlong *)(local_2b8 + *(longlong *)(local_2a8 + 8));
            uVar34 = *(uint *)(lVar23 + 0x20);
            uVar30 = 0;
            if (3 < uVar34) {
              do {
                lVar28 = (longlong)(int)uVar30;
                lVar26 = *(longlong *)(lVar23 + 0x28);
                *puVar27 = *(undefined4 *)(lVar26 + lVar28 * 0x14);
                puVar27[1] = *(undefined4 *)(lVar26 + 4 + lVar28 * 0x14);
                puVar27[2] = 0;
                *puVar29 = *(undefined4 *)(lVar26 + 8 + lVar28 * 0x14);
                puVar29[1] = *(undefined4 *)(lVar26 + 0xc + lVar28 * 0x14);
                *puVar22 = *(undefined4 *)(lVar26 + 0x10 + lVar28 * 0x14);
                lVar26 = *(longlong *)(lVar23 + 0x28);
                puVar27[3] = *(undefined4 *)(lVar26 + 0x14 + lVar28 * 0x14);
                puVar27[4] = *(undefined4 *)(lVar26 + 0x18 + lVar28 * 0x14);
                puVar27[5] = 0;
                puVar29[2] = *(undefined4 *)(lVar26 + 0x1c + lVar28 * 0x14);
                puVar29[3] = *(undefined4 *)(lVar26 + 0x20 + lVar28 * 0x14);
                puVar22[1] = *(undefined4 *)(lVar26 + 0x24 + lVar28 * 0x14);
                lVar26 = *(longlong *)(lVar23 + 0x28);
                puVar27[6] = *(undefined4 *)(lVar26 + 0x28 + lVar28 * 0x14);
                puVar27[7] = *(undefined4 *)(lVar26 + 0x2c + lVar28 * 0x14);
                puVar27[8] = 0;
                puVar29[4] = *(undefined4 *)(lVar26 + 0x30 + lVar28 * 0x14);
                puVar29[5] = *(undefined4 *)(lVar26 + 0x34 + lVar28 * 0x14);
                puVar22[2] = *(undefined4 *)(lVar26 + 0x38 + lVar28 * 0x14);
                lVar26 = *(longlong *)(lVar23 + 0x28);
                puVar27[9] = *(undefined4 *)(lVar26 + 0x3c + lVar28 * 0x14);
                puVar27[10] = *(undefined4 *)(lVar26 + 0x40 + lVar28 * 0x14);
                puVar27[0xb] = 0;
                puVar29[6] = *(undefined4 *)(lVar26 + 0x44 + lVar28 * 0x14);
                puVar29[7] = *(undefined4 *)(lVar26 + 0x48 + lVar28 * 0x14);
                puVar22[3] = *(undefined4 *)(lVar26 + 0x4c + lVar28 * 0x14);
                puVar22 = puVar22 + 4;
                puVar29 = puVar29 + 8;
                puVar27 = puVar27 + 0xc;
                uVar30 = uVar30 + 4;
              } while (uVar30 < uVar34 - 3);
            }
            iVar24 = 0;
            for (; uVar30 < uVar34; uVar30 = uVar30 + 1) {
              lVar28 = (longlong)(int)uVar30;
              lVar26 = *(longlong *)(lVar23 + 0x28);
              *puVar27 = *(undefined4 *)(lVar26 + lVar28 * 0x14);
              puVar27[1] = *(undefined4 *)(lVar26 + 4 + lVar28 * 0x14);
              puVar27[2] = 0;
              *puVar29 = *(undefined4 *)(lVar26 + 8 + lVar28 * 0x14);
              puVar29[1] = *(undefined4 *)(lVar26 + 0xc + lVar28 * 0x14);
              *puVar22 = *(undefined4 *)(lVar26 + 0x10 + lVar28 * 0x14);
              puVar22 = puVar22 + 1;
              puVar29 = puVar29 + 2;
              puVar27 = puVar27 + 3;
            }
            if (0 < *(int *)(lVar23 + 0x10)) {
              lVar26 = 0;
              do {
                *(int *)(local_2a0 + lVar17 * 4) =
                     *(int *)(lVar26 + *(longlong *)(lVar23 + 0x18)) + iVar32;
                lVar17 = lVar17 + 1;
                iVar24 = iVar24 + 1;
                lVar26 = lVar26 + 4;
              } while (iVar24 < *(int *)(lVar23 + 0x10));
            }
            iVar32 = iVar32 + *(int *)(lVar23 + 0x20);
            local_2c8 = local_2c8 + 1;
            local_2b8 = local_2b8 + 8;
            param_1 = local_298;
          } while (local_2c8 < *(int *)(local_2a8 + 0x10));
        }
        uVar37 = FUN_18023b3d0(local_2b8,*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18),
                               local_238);
        FUN_18023b6c0(uVar37,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x18),&local_2b0);
        lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar23 = *(longlong *)(DAT_180d91cf8 + 0x1ca8);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x38);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x1f0);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x210);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x80);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        plVar21 = *(longlong **)(lVar17 + 0x8420);
        pcVar4 = *(code **)(*plVar21 + 0x238);
        *(undefined4 *)(lVar23 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
        (*pcVar4)(plVar21,7,1,lVar23 + 0x10);
        lVar23 = DAT_180d91cf8;
        uVar37 = *(undefined8 *)(param_1 + 0x28);
        uVar20 = *(undefined4 *)(param_1 + 0x30);
        uVar6 = *(undefined4 *)(param_1 + 0x34);
        uVar7 = *(undefined4 *)(param_1 + 0x38);
        uVar8 = *(undefined4 *)(param_1 + 0x3c);
        uVar9 = *(undefined4 *)(param_1 + 0x40);
        uVar10 = *(undefined4 *)(param_1 + 0x44);
        uVar11 = *(undefined4 *)(param_1 + 0x48);
        uVar12 = *(undefined4 *)(param_1 + 0x4c);
        uVar13 = *(undefined4 *)(param_1 + 0x50);
        uVar14 = *(undefined4 *)(param_1 + 0x54);
        uVar15 = *(undefined4 *)(param_1 + 0x58);
        uVar16 = *(undefined4 *)(param_1 + 0x5c);
        lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        *(undefined8 *)(lVar17 + 0x80) = *(undefined8 *)(param_1 + 0x20);
        *(undefined8 *)(lVar17 + 0x88) = uVar37;
        *(undefined4 *)(lVar17 + 0x90) = uVar20;
        *(undefined4 *)(lVar17 + 0x94) = uVar6;
        *(undefined4 *)(lVar17 + 0x98) = uVar7;
        *(undefined4 *)(lVar17 + 0x9c) = uVar8;
        *(undefined4 *)(lVar17 + 0xa0) = uVar9;
        *(undefined4 *)(lVar17 + 0xa4) = uVar10;
        *(undefined4 *)(lVar17 + 0xa8) = uVar11;
        *(undefined4 *)(lVar17 + 0xac) = uVar12;
        *(undefined4 *)(lVar17 + 0xb0) = uVar13;
        *(undefined4 *)(lVar17 + 0xb4) = uVar14;
        *(undefined4 *)(lVar17 + 0xb8) = uVar15;
        *(undefined4 *)(lVar17 + 0xbc) = uVar16;
        lVar17 = *(longlong *)(lVar23 + 0x1cd8);
        gpu_device_lock_buffer_4(lVar17,*(undefined8 *)(lVar23 + 0x1ca8),lVar17 + 0x80,0x80);
        iVar32 = 0;
        local_2c8 = 0;
        local_2c4 = 0;
        if (0 < *(int *)(local_2a8 + 0x10)) {
          local_2a0 = 0;
          iVar24 = iVar32;
          do {
            piVar5 = *(int **)(local_2a0 + *(longlong *)(local_2a8 + 8));
            local_2c0 = 0;
            if (0 < *piVar5) {
              local_290 = 0;
              do {
                plVar19 = (longlong *)0x0;
                puVar35 = (uint *)(*(longlong *)(piVar5 + 2) + local_290);
                if ((*(uint *)(*(longlong *)(puVar35 + 6) + 0x328) >> 0xd & 1) == 0) {
                  FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  plVar18 = (longlong *)FUN_1802777c0();
                  plVar21 = plVar19;
                  if (((plVar18 != (longlong *)0x0) && (plVar21 = plVar18, plVar18[1] == 0)) &&
                     (plVar18[2] == 0)) {
                    plVar21 = (longlong *)0x0;
                  }
                  if ((((*(longlong **)(lVar17 + 0x8458) != plVar21) ||
                       (*(int *)(lVar17 + 0x8858) != -1)) || (*(int *)(lVar17 + 0x8a58) != 0x10)) &&
                     (((plVar21 == (longlong *)0x0 || (plVar21[1] != 0)) || (plVar21[2] != 0)))) {
                    if (plVar21 != (longlong *)0x0) {
                      plVar19 = (longlong *)plVar21[2];
                    }
                    local_278 = plVar19;
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x40))
                              (*(longlong **)(lVar17 + 0x8420),0,1,&local_278);
                    *(longlong **)(lVar17 + 0x8458) = plVar21;
                    *(undefined4 *)(lVar17 + 0x8858) = 0xffffffff;
                    *(undefined4 *)(lVar17 + 0x8a58) = 0x10;
                    *(int *)(lVar17 + 0x82d4) = *(int *)(lVar17 + 0x82d4) + 1;
                  }
                }
                else {
                  FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0xa8);
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  plVar18 = (longlong *)FUN_1802777c0();
                  plVar21 = plVar19;
                  if (((plVar18 != (longlong *)0x0) && (plVar21 = plVar18, plVar18[1] == 0)) &&
                     (plVar18[2] == 0)) {
                    plVar21 = (longlong *)0x0;
                  }
                  if ((((*(longlong **)(lVar17 + 0x8550) != plVar21) ||
                       (*(int *)(lVar17 + 0x88d4) != -1)) || (*(int *)(lVar17 + 0x8ad4) != 0x10)) &&
                     (((plVar21 == (longlong *)0x0 || (plVar21[1] != 0)) || (plVar21[2] != 0)))) {
                    if (plVar21 != (longlong *)0x0) {
                      plVar19 = (longlong *)plVar21[2];
                    }
                    local_288 = plVar19;
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x40))
                              (*(longlong **)(lVar17 + 0x8420),0x1f,1,&local_288);
                    *(longlong **)(lVar17 + 0x8550) = plVar21;
                    *(undefined4 *)(lVar17 + 0x88d4) = 0xffffffff;
                    *(undefined4 *)(lVar17 + 0x8ad4) = 0x10;
                    *(int *)(lVar17 + 0x82d4) = *(int *)(lVar17 + 0x82d4) + 1;
                  }
                  lVar23 = DAT_180d91cf8;
                  local_2c4 = iVar24 + 1;
                  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0xc0) =
                       (float)(iVar24 + (iVar24 / 6 + (iVar24 >> 0x1f) +
                                        (int)(((longlong)iVar24 / 6 + ((longlong)iVar24 >> 0x3f) &
                                              0xffffffffU) >> 0x1f)) * -6);
                  lVar17 = *(longlong *)(lVar23 + 0x1cd8);
                  gpu_device_lock_buffer_4(lVar17,*(undefined8 *)(lVar23 + 0x1ca8),lVar17 + 0x80,0x80);
                  iVar24 = local_2c4;
                }
                if (*(code **)(puVar35 + 8) == (code *)0x0) {
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x18);
                  if (*(longlong *)(lVar17 + 0x8260) != lVar23) {
                    *(longlong *)(lVar17 + 0x8260) = lVar23;
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x90))
                              (*(longlong **)(lVar17 + 0x8420),0,*(undefined4 *)(lVar23 + 0x188),
                               lVar23 + 0x1a0);
                  }
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  lVar23 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x18);
                  if (*(longlong *)(lVar17 + 0x8258) != lVar23) {
                    *(longlong *)(lVar17 + 0x8258) = lVar23;
                    lVar26 = *(longlong *)(lVar23 + 0x18);
                    *(undefined4 *)(lVar26 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
                    if ((*(byte *)(lVar23 + 4) & 1) == 0) {
                      uVar20 = 0x39;
                      iVar24 = *(int *)(lVar23 + 8) * 2;
                    }
                    else {
                      uVar20 = 0x2a;
                      iVar24 = *(int *)(lVar23 + 8) * 4;
                    }
                    (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x98))
                              (*(longlong **)(lVar17 + 0x8420),*(undefined8 *)(lVar26 + 0x10),uVar20
                               ,iVar24);
                  }
                  uVar34 = (uint)(float)puVar35[1];
                  uVar36 = (uint)(float)puVar35[2];
                  uVar33 = (uint)(float)puVar35[3];
                  uVar30 = (uint)(float)puVar35[4];
                  uVar3 = *(ushort *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32c);
                  if ((int)uVar34 < 0) {
                    uVar34 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar34) {
                    uVar34 = (uint)uVar3;
                  }
                  if ((int)uVar33 < 0) {
                    uVar33 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar33) {
                    uVar33 = (uint)uVar3;
                  }
                  uVar3 = *(ushort *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32e);
                  if ((int)uVar36 < 0) {
                    uVar36 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar36) {
                    uVar36 = (uint)uVar3;
                  }
                  if ((int)uVar30 < 0) {
                    uVar30 = 0;
                  }
                  else if ((int)(uint)uVar3 < (int)uVar30) {
                    uVar30 = (uint)uVar3;
                  }
                  lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
                  local_268 = 0;
                  local_258 = 0;
                  local_254 = 0x3f800000;
                  plVar19 = *(longlong **)(lVar17 + 0x8420);
                  local_260 = uVar1;
                  local_25c = uVar2;
                  (**(code **)(*plVar19 + 0x160))(plVar19,1,&local_268);
                  plVar19 = *(longlong **)(lVar17 + 0x8420);
                  local_250 = uVar34;
                  local_24c = uVar36;
                  local_248 = uVar33;
                  local_244 = uVar30;
                  (**(code **)(*plVar19 + 0x168))(plVar19,1,&local_250);
                  param_1 = local_298;
                  iVar24 = local_2c4;
                  if (DAT_180d8dcd0 == '\0') {
                    plVar19 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
                    (**(code **)(*plVar19 + 0x60))(plVar19,(*puVar35 / 3) * 3,local_2c8,0);
                    param_1 = local_298;
                  }
                }
                else {
                  (**(code **)(puVar35 + 8))(piVar5,puVar35);
                }
                local_2c8 = local_2c8 + *puVar35;
                local_2c0 = local_2c0 + 1;
                local_290 = local_290 + 0x30;
              } while (local_2c0 < *piVar5);
            }
            iVar32 = iVar32 + 1;
            local_2a0 = local_2a0 + 8;
            plVar19 = local_2b0;
          } while (iVar32 < *(int *)(local_2a8 + 0x10));
        }
        local_278 = *(longlong **)(DAT_180d91de0 + 0x10);
        *(undefined8 *)(DAT_180d91de0 + 0x10) = 0;
        if (local_278 != (longlong *)0x0) {
          (**(code **)(*local_278 + 0x38))();
        }
        (**(code **)(*plVar19 + 0x38))(plVar19);
        _eh_vector_destructor_iterator_(local_238,8,0x10,refcounted_release);
      }
    }
  }
  return;
}



/* imgui_get_resource_path @ 0x1800a41b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
imgui_get_resource_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e58080) {
    _Init_thread_header(&DAT_180e58080);
    if (DAT_180e58080 == -1) {
      _DAT_180e58088 = rglVarString::vftable;
      _DAT_180e580a0 = 0;
      DAT_180e58090 = (undefined1 *)0x0;
      _DAT_180e58098 = 0;
      atexit(FUN_180a272a0);
      _Init_thread_footer(&DAT_180e58080);
    }
  }
  get_window_title(*(undefined8 *)(DAT_180d91cf0 + 8),&DAT_180e58088,param_3,param_4,uVar2);
  puVar1 = &DAT_180a6d643;
  if (DAT_180e58090 != (undefined1 *)0x0) {
    puVar1 = DAT_180e58090;
  }
  return puVar1;
}



/* imgui_texture_preview_widget @ 0x1800a42a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
imgui_texture_preview_widget(undefined8 param_1,longlong param_2,undefined1 *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined8 local_res8;
  undefined4 local_res10;
  float local_res14;
  undefined1 *local_res18;
  undefined8 *local_res20;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_res8 = param_1;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar2 = render_texture_format_name(*(undefined4 *)(param_2 + 0x324));
  imgui_push_window_state();
  puVar3 = &DAT_180a6d643;
  if ((undefined1 *)param_4[1] != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)param_4[1];
  }
  uVar4 = (uint)*(ushort *)(param_2 + 0x32e);
  FUN_180131640("%s %s %dx%d",puVar3,uVar2,*(undefined2 *)(param_2 + 0x32c),uVar4);
  local_40 = _DAT_180b283f0;
  uStack_38 = _DAT_180b283f8;
  local_30 = 0;
  uStack_28 = 0;
  local_res18 = &DAT_3f8000003f800000;
  local_res8 = 0;
  local_res14 = ((float)*(ushort *)(param_2 + 0x32e) * DAT_180b27418) /
                (float)*(ushort *)(param_2 + 0x32c);
  local_res10 = 0x43800000;
  uVar1 = imgui_image(param_2,&local_res10,&local_res8,&local_res18,uVar4,&local_30,&local_40);
  imgui_pop_window_state();
  *param_4 = rglVarString::vftable;
  if (param_4[1] != 0) {
    FUN_18074b280();
  }
  param_4[1] = 0;
  *(undefined4 *)(param_4 + 3) = 0;
  *param_4 = rglString_base::vftable;
  return uVar1;
}



/* textedit_undo_discard @ 0x1801386e0 */

void textedit_undo_discard(void *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  
  sVar3 = *(short *)((longlong)param_1 + 0xdfe);
  if (0 < sVar3) {
    piVar4 = (int *)((longlong)param_1 + 0xc);
    if (-1 < *(int *)((longlong)param_1 + 0xc)) {
      iVar1 = *(int *)((longlong)param_1 + 4);
      *(int *)((longlong)param_1 + 0xe04) = *(int *)((longlong)param_1 + 0xe04) - iVar1;
      memmove((void *)((longlong)param_1 + 0x630),
              (void *)((longlong)param_1 + (longlong)iVar1 * 2 + 0x630),
              (longlong)*(int *)((longlong)param_1 + 0xe04) * 2);
      sVar3 = *(short *)((longlong)param_1 + 0xdfe);
      iVar2 = 0;
      if (0 < sVar3) {
        do {
          if (-1 < *piVar4) {
            *piVar4 = *piVar4 - iVar1;
          }
          sVar3 = *(short *)((longlong)param_1 + 0xdfe);
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 4;
        } while (iVar2 < sVar3);
      }
    }
    *(short *)((longlong)param_1 + 0xdfe) = sVar3 + -1;
    memmove(param_1,(void *)((longlong)param_1 + 0x10),(longlong)(short)(sVar3 + -1) << 4);
  }
  return;
}



/* textedit_undo_create @ 0x180138790 */

longlong textedit_undo_create(longlong param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0xe08) = 999;
  *(undefined2 *)(param_1 + 0xe00) = 99;
  if (*(short *)(param_1 + 0xdfe) == 99) {
    textedit_undo_discard();
  }
  if (param_3 < 1000) {
    iVar2 = *(int *)(param_1 + 0xe04);
    while (999 < iVar2 + param_3) {
      textedit_undo_discard(param_1);
      iVar2 = *(int *)(param_1 + 0xe04);
    }
    sVar1 = *(short *)(param_1 + 0xdfe);
    *(short *)(param_1 + 0xdfe) = sVar1 + 1;
    puVar3 = (undefined4 *)((longlong)sVar1 * 0x10 + param_1);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_2;
      puVar3[1] = param_3;
      puVar3[2] = param_4;
      if (param_3 != 0) {
        puVar3[3] = *(undefined4 *)(param_1 + 0xe04);
        *(int *)(param_1 + 0xe04) = *(int *)(param_1 + 0xe04) + param_3;
        return param_1 + ((longlong)(int)puVar3[3] + 0x318) * 2;
      }
      puVar3[3] = 0xffffffff;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0xdfe) = 0;
    *(undefined4 *)(param_1 + 0xe04) = 0;
  }
  return 0;
}



/* textedit_record_apply @ 0x180138880 */

void textedit_record_apply(longlong param_1,int *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  longlong lVar10;
  int iStack_c;
  
  if (*(short *)((longlong)param_2 + 0xe16) != 0) {
    sVar8 = (short)param_2[0x386];
    auVar1 = *(undefined1 (*) [16])
              (param_2 + (longlong)*(short *)((longlong)param_2 + 0xe16) * 4 + 2);
    iVar3 = auVar1._0_4_;
    param_2[(longlong)sVar8 * 4 + 5] = -1;
    param_2[(longlong)sVar8 * 4 + 2] = iVar3;
    iVar7 = auVar1._8_4_;
    param_2[(longlong)sVar8 * 4 + 3] = iVar7;
    iVar4 = auVar1._4_4_;
    param_2[(longlong)sVar8 * 4 + 4] = iVar4;
    if (iVar7 != 0) {
      if (param_2[0x387] + iVar7 < 999) {
        iVar6 = param_2[0x388];
        if (iVar6 < param_2[0x387] + iVar7) {
          sVar8 = (short)param_2[0x386];
          do {
            if (sVar8 == 99) {
              return;
            }
            if (sVar8 < 99) {
              if (-1 < param_2[0x191]) {
                iVar2 = param_2[399];
                iVar6 = iVar6 + iVar2;
                param_2[0x388] = iVar6;
                memmove((void *)((longlong)param_2 + ((longlong)iVar6 + 0x324) * 2),
                        (void *)((longlong)param_2 +
                                (((longlong)iVar6 - (longlong)iVar2) + 0x324) * 2),
                        (longlong)(999 - iVar6) * 2);
                sVar8 = (short)param_2[0x386];
                lVar10 = (longlong)sVar8;
                if (lVar10 < 0x62) {
                  piVar5 = param_2 + lVar10 * 4 + 9;
                  lVar10 = 0x62 - lVar10;
                  do {
                    if (-1 < *piVar5) {
                      *piVar5 = *piVar5 + iVar2;
                    }
                    piVar5 = piVar5 + 4;
                    lVar10 = lVar10 + -1;
                  } while (lVar10 != 0);
                  sVar8 = (short)param_2[0x386];
                }
              }
              memmove(param_2 + (longlong)sVar8 * 4 + 6 + 4,param_2 + (longlong)sVar8 * 4 + 6,
                      (longlong)(99 - sVar8) << 4);
              *(short *)(param_2 + 0x386) = (short)param_2[0x386] + 1;
              sVar8 = (short)param_2[0x386];
              iVar6 = param_2[0x388];
            }
          } while (iVar6 < param_2[0x387] + iVar7);
        }
        iVar2 = param_2[0x386];
        iVar9 = 0;
        param_2[(longlong)(short)iVar2 * 4 + 5] = iVar6 - iVar7;
        param_2[0x388] = param_2[0x388] - iVar7;
        if (0 < iVar7) {
          lVar10 = (longlong)iVar3 * 2;
          do {
            iVar6 = param_2[(longlong)(short)iVar2 * 4 + 5] + iVar9;
            iVar9 = iVar9 + 1;
            *(undefined2 *)((longlong)param_2 + (longlong)iVar6 * 2 + 0x648) =
                 *(undefined2 *)(lVar10 + *(longlong *)(param_1 + 0x10));
            lVar10 = lVar10 + 2;
          } while (iVar9 < iVar7);
        }
      }
      else {
        param_2[(longlong)sVar8 * 4 + 3] = 0;
      }
      FUN_180137480(param_1,iVar3,iVar7);
    }
    if (iVar4 != 0) {
      iStack_c = auVar1._12_4_;
      FUN_180137510(param_1,iVar3,(longlong)param_2 + ((longlong)iStack_c + 0x324) * 2,iVar4);
      param_2[0x387] = param_2[0x387] - iVar4;
    }
    *param_2 = iVar3 + iVar4;
    *(short *)((longlong)param_2 + 0xe16) = *(short *)((longlong)param_2 + 0xe16) + -1;
    *(short *)(param_2 + 0x386) = (short)param_2[0x386] + -1;
  }
  return;
}



/* textedit_redo_create @ 0x180138af0 */

void textedit_redo_create(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  
  lVar1 = param_1 + 0x18;
  *(undefined2 *)(param_1 + 0xe18) = 99;
  *(undefined4 *)(param_1 + 0xe20) = 999;
  if (*(short *)(param_1 + 0xe16) == 99) {
    textedit_undo_discard(lVar1);
  }
  iVar3 = *(int *)(param_1 + 0xe1c);
  while (999 < iVar3) {
    textedit_undo_discard(lVar1);
    iVar3 = *(int *)(param_1 + 0xe1c);
  }
  sVar2 = *(short *)(param_1 + 0xe16);
  *(short *)(param_1 + 0xe16) = sVar2 + 1;
  puVar4 = (undefined4 *)((longlong)sVar2 * 0x10 + lVar1);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = param_2;
    puVar4[1] = 0;
    puVar4[2] = param_3;
    puVar4[3] = 0xffffffff;
  }
  return;
}



/* textedit_state_init @ 0x180138ba0 */

void textedit_state_init(undefined4 *param_1,undefined1 param_2)

{
  *(undefined4 *)((longlong)param_1 + 0xe16) = 0x630000;
  param_1[0x387] = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[0x388] = 999;
  param_1[3] = 0x10000;
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



/* input_text_filter_char @ 0x180138be0 */

ulonglong input_text_filter_char(uint *param_1,uint param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  uint uVar3;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  ushort local_38;
  undefined8 local_36;
  undefined8 uStack_2e;
  undefined8 local_26;
  undefined8 uStack_1e;
  undefined4 local_16;
  undefined2 local_12;
  
  uVar3 = *param_1;
  if (((uVar3 & 0xffffff80) == 0) && (uVar3 != 0x20)) {
    iVar1 = isprint(uVar3 & 0xff);
    uVar2 = CONCAT44(extraout_var,iVar1);
    if (iVar1 == 0) {
      if (((uVar3 == 10) && ((param_2 >> 0x14 & 1) != 0)) ||
         ((uVar2 = uVar2 & 0xffffffffffffff00, uVar3 == 9 && ((param_2 >> 10 & 1) != 0)))) {
        uVar2 = CONCAT71((int7)(uVar2 >> 8),1);
      }
      if ((char)uVar2 == '\0') goto LAB_180138d4b;
    }
  }
  uVar2 = (ulonglong)(uVar3 - 0xe000);
  if (uVar3 - 0xe000 < 0x1900) goto LAB_180138d4b;
  if ((param_2 & 0x2000f) != 0) {
    if (((((param_2 & 1) != 0) &&
         ((uVar2 = (ulonglong)(uVar3 - 0x2a), (uVar3 - 0x2a & 0xfffffff0) != 0 || (uVar3 == 0x2c))))
        || (((param_2 >> 0x11 & 1) != 0 &&
            ((uVar2 = (ulonglong)(uVar3 - 0x2a), 0x3b < uVar3 - 0x2a ||
             ((0x80000000800fffbU >> (uVar2 & 0x3f) & 1) == 0)))))) ||
       (((param_2 & 2) != 0 &&
        ((uVar2 = (ulonglong)(uVar3 - 0x30), 0x36 < uVar3 - 0x30 ||
         ((0x7e0000007e03ffU >> (uVar2 & 0x3f) & 1) == 0)))))) goto LAB_180138d4b;
    if (((param_2 & 4) != 0) && (uVar2 = (ulonglong)(uVar3 - 0x61), uVar3 - 0x61 < 0x1a)) {
      uVar3 = uVar3 - 0x20;
      *param_1 = uVar3;
    }
    if (((param_2 & 8) != 0) && (((uVar3 == 0x20 || (uVar3 == 9)) || (uVar3 == 0x3000))))
    goto LAB_180138d4b;
  }
  if ((param_2 >> 9 & 1) != 0) {
    local_48 = 0x200;
    local_16 = 0;
    local_12 = 0;
    local_38 = (ushort)uVar3;
    local_36 = 0;
    uStack_2e = 0;
    local_26 = 0;
    uStack_1e = 0;
    local_44 = param_2;
    local_40 = param_4;
    uVar2 = (*param_3)(&local_48);
    if ((int)uVar2 == 0) {
      *param_1 = (uint)local_38;
      uVar2 = (ulonglong)(uint)local_38;
      if (local_38 != 0) goto LAB_180138d47;
    }
LAB_180138d4b:
    return uVar2 & 0xffffffffffffff00;
  }
LAB_180138d47:
  return CONCAT71((int7)(uVar2 >> 8),1);
}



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
    focus_window(param_5);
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
  fVar9 = (float)FUN_180150120();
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



/* FUN_180150120 @ 0x180150120 */

void FUN_180150120(void)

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



/* FUN_180150d50 @ 0x180150d50 */

void FUN_180150d50(int param_1)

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



/* FUN_180151b40 @ 0x180151b40 */

void FUN_180151b40(void)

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



/* FUN_180152880 @ 0x180152880 */

longlong FUN_180152880(undefined8 param_1)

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
    uVar11 = FUN_180152880(*(undefined8 *)(lVar7 + 0x118));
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



