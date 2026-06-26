/* Subsystem: interpolator_def — grouped by name-prefix + call-graph affinity. */

/* interpolator_base_definition_destructor @ 0x180113670 */

undefined8 * interpolator_base_definition_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* interpolator_base_definition_construct @ 0x180113f40 */

undefined8 *
interpolator_base_definition_construct(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  *param_1 = rglInterpolator_base_definition::vftable;
  lVar6 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 5;
  uVar2 = *(uint *)(param_2 + 0x20);
  *(uint *)(param_1 + 4) = uVar2;
  if (lVar6 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,uVar2 & 0xff,param_4,0xfffffffffffffffe);
  }
  param_1[1] = lVar4;
  param_1[2] = lVar4;
  param_1[3] = lVar6 * 0x20 + lVar4;
  puVar5 = (undefined8 *)param_1[1];
  lVar6 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 5;
  if (0 < lVar6) {
    lVar4 = *(longlong *)(param_2 + 8) - (longlong)puVar5;
    do {
      puVar1 = (undefined8 *)(lVar4 + (longlong)puVar5);
      uVar3 = puVar1[1];
      *puVar5 = *puVar1;
      puVar5[1] = uVar3;
      puVar1 = (undefined8 *)(lVar4 + 0x10 + (longlong)puVar5);
      uVar3 = puVar1[1];
      puVar5[2] = *puVar1;
      puVar5[3] = uVar3;
      lVar6 = lVar6 + -1;
      puVar5 = puVar5 + 4;
    } while (0 < lVar6);
  }
  param_1[2] = puVar5;
  return param_1;
}



/* FUN_180114010 @ 0x180114010 */

undefined8 * FUN_180114010(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_180114090 @ 0x180114090 */

undefined8 * FUN_180114090(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* interpolator_recompute @ 0x180114110 */

void interpolator_recompute(longlong *param_1)

{
  FUN_180372290();
                    /* WARNING: Could not recover jumptable at 0x000180114132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))(param_1);
  return;
}



/* interpolator_recompute_2 @ 0x180114140 */

void interpolator_recompute_2(longlong *param_1)

{
  FUN_180372ab0();
                    /* WARNING: Could not recover jumptable at 0x000180114159. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))(param_1);
  return;
}



/* interpolator_set_keyframe @ 0x180114160 */

void interpolator_set_keyframe(longlong *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  undefined8 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((longlong)param_2 * 0x20 + param_1[1]);
  if (param_3 != 0) {
    puVar1 = puVar1 + 4;
  }
  puVar1[1] = param_5;
  *puVar1 = param_4;
  *(undefined8 *)(puVar1 + 2) = param_6;
                    /* WARNING: Could not recover jumptable at 0x000180114191. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))();
  return;
}



/* interpolator_set_interp_mode @ 0x1801141a0 */

void interpolator_set_interp_mode(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* interpolator_set_interp_mode_notify @ 0x1801141b0 */

void interpolator_set_interp_mode_notify(longlong *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 5) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001801141b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))();
  return;
}



/* interpolator_set_wrap_mode @ 0x1801141c0 */

void interpolator_set_wrap_mode(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



/* interpolator_set_wrap_mode_notify @ 0x1801141d0 */

void interpolator_set_wrap_mode_notify(longlong *param_1,undefined4 param_2)

{
  *(undefined4 *)((longlong)param_1 + 0x2c) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001801141d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))();
  return;
}



/* interpolator_get_wrap_mode @ 0x1801141e0 */

undefined4 interpolator_get_wrap_mode(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



/* interpolator_get_interp_mode @ 0x1801141f0 */

undefined4 interpolator_get_interp_mode(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



/* FUN_180114200 @ 0x180114200 */

void FUN_180114200(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* interpolator_resample_curves @ 0x180114c60 */

void interpolator_resample_curves(longlong param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_78;
  float fStack_70;
  
  pfVar7 = *(float **)(param_1 + 800);
  pfVar10 = *(float **)(param_1 + 0x328);
  if (pfVar7 != pfVar10) {
    lVar6 = ((longlong)pfVar10 - (longlong)pfVar7) / 0x14;
    for (lVar5 = lVar6; lVar5 != 0; lVar5 = lVar5 >> 1) {
    }
    introsort_5float(pfVar7,pfVar10);
    if (lVar6 < 0x1d) {
      insertion_sort_5float(pfVar7);
    }
    else {
      insertion_sort_5float(pfVar7);
      for (pfVar7 = pfVar7 + 0x8c; pfVar7 != pfVar10; pfVar7 = pfVar7 + 5) {
        fVar16 = *pfVar7;
        fVar15 = pfVar7[1];
        fVar3 = pfVar7[2];
        fVar4 = pfVar7[3];
        fVar17 = pfVar7[4];
        fVar1 = pfVar7[-5];
        pfVar9 = pfVar7 + -5;
        pfVar8 = pfVar7;
        while (fVar16 < fVar1) {
          uVar2 = *(undefined8 *)(pfVar9 + 2);
          *(undefined8 *)pfVar8 = *(undefined8 *)pfVar9;
          *(undefined8 *)(pfVar8 + 2) = uVar2;
          pfVar8[4] = pfVar9[4];
          pfVar8 = pfVar8 + -5;
          fVar1 = pfVar9[-5];
          pfVar9 = pfVar9 + -5;
        }
        *pfVar8 = fVar16;
        pfVar8[1] = fVar15;
        pfVar8[2] = fVar3;
        pfVar8[3] = fVar4;
        pfVar8[4] = fVar17;
      }
    }
  }
  pfVar7 = *(float **)(param_1 + 0x348);
  pfVar10 = *(float **)(param_1 + 0x340);
  if (pfVar10 != pfVar7) {
    lVar5 = (longlong)pfVar7 - (longlong)pfVar10 >> 3;
    for (lVar6 = lVar5; lVar6 != 0; lVar6 = lVar6 >> 1) {
    }
    introsort_2float(pfVar10,pfVar7);
    if (lVar5 < 0x1d) {
      insertion_sort_2float(pfVar10,pfVar7);
    }
    else {
      pfVar9 = pfVar10 + 0x38;
      insertion_sort_2float(pfVar10);
      for (; pfVar9 != pfVar7; pfVar9 = pfVar9 + 2) {
        fVar1 = *pfVar9;
        pfVar10 = pfVar9 + -2;
        fVar17 = pfVar9[1];
        fVar16 = *pfVar10;
        pfVar8 = pfVar9;
        while (fVar1 < fVar16) {
          uVar2 = *(undefined8 *)pfVar10;
          pfVar10 = pfVar10 + -2;
          *(undefined8 *)pfVar8 = uVar2;
          pfVar8 = pfVar8 + -2;
          fVar16 = *pfVar10;
        }
        *pfVar8 = fVar1;
        pfVar8[1] = fVar17;
      }
    }
  }
  fVar1 = DAT_180b26e1c;
  iVar14 = 0;
  if (0 < param_3) {
    fVar17 = DAT_180b26e1c / (float)(param_3 + -1);
    do {
      pfVar7 = *(float **)(param_1 + 800);
      fVar16 = (float)iVar14 * fVar17;
      if (pfVar7 == *(float **)(param_1 + 0x328)) {
        local_78 = &DAT_3f8000003f800000;
        fStack_70 = 1.0;
      }
      else {
        lVar5 = (longlong)*(float **)(param_1 + 0x328) - (longlong)pfVar7;
        iVar11 = 0;
        lVar12 = 0;
        lVar6 = lVar5 >> 0x3f;
        lVar5 = lVar5 / 0x14 + lVar6;
        pfVar10 = pfVar7;
        if (lVar5 != lVar6) {
          do {
            if (fVar16 < *pfVar7) {
              if (lVar12 != -1) {
                if (lVar12 == 0) {
                  local_78 = *(undefined1 **)(pfVar10 + 1);
                  fStack_70 = (float)*(undefined8 *)(pfVar10 + 3);
                }
                else {
                  pfVar7 = pfVar10 + lVar12 * 5 + -5;
                  pfVar10 = pfVar10 + lVar12 * 5;
                  fVar15 = (fVar16 - *pfVar7) / (*pfVar10 - *pfVar7);
                  fStack_70 = (pfVar10[3] - pfVar7[3]) * fVar15 + pfVar7[3];
                  local_78 = (undefined1 *)
                             CONCAT44((pfVar10[2] - pfVar7[2]) * fVar15 + pfVar7[2],
                                      (pfVar10[1] - pfVar7[1]) * fVar15 + pfVar7[1]);
                }
                goto LAB_180114efe;
              }
              break;
            }
            iVar11 = iVar11 + 1;
            lVar12 = lVar12 + 1;
            pfVar7 = pfVar7 + 5;
            pfVar10 = *(float **)(param_1 + 800);
          } while ((ulonglong)(longlong)iVar11 < (ulonglong)(lVar5 - lVar6));
        }
        local_78 = *(undefined1 **)(*(longlong *)(param_1 + 0x328) + -0x10);
        fStack_70 = (float)*(undefined8 *)(*(longlong *)(param_1 + 0x328) + -8);
      }
LAB_180114efe:
      pfVar7 = *(float **)(param_1 + 0x340);
      fVar15 = fVar1;
      if (pfVar7 != *(float **)(param_1 + 0x348)) {
        iVar11 = 0;
        uVar13 = (longlong)*(float **)(param_1 + 0x348) - (longlong)pfVar7 >> 3;
        lVar6 = 0;
        pfVar10 = pfVar7;
        if (uVar13 != 0) {
          do {
            if (fVar16 < *pfVar10) {
              if (lVar6 != -1) {
                if (lVar6 == 0) {
                  fVar15 = pfVar7[1];
                }
                else {
                  fVar15 = ((fVar16 - pfVar7[lVar6 * 2 + -2]) /
                           (pfVar7[lVar6 * 2] - pfVar7[lVar6 * 2 + -2])) *
                           (pfVar7[lVar6 * 2 + 1] - pfVar7[lVar6 * 2 + -1]) + pfVar7[lVar6 * 2 + -1]
                  ;
                }
                goto LAB_180114fe7;
              }
              break;
            }
            iVar11 = iVar11 + 1;
            lVar6 = lVar6 + 1;
            pfVar10 = pfVar10 + 2;
          } while ((ulonglong)(longlong)iVar11 < uVar13);
        }
        fVar15 = *(float *)(*(longlong *)(param_1 + 0x348) + -4);
      }
LAB_180114fe7:
      iVar14 = iVar14 + 1;
      *param_2 = (undefined4)local_78;
      param_2[1] = local_78._4_4_;
      param_2[2] = fStack_70;
      param_2[3] = fVar15;
      param_2 = param_2 + 4;
    } while (iVar14 < param_3);
  }
  return;
}



/* FUN_180115080 @ 0x180115080 */

undefined8 * FUN_180115080(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* interpolator_buffer_clear @ 0x180115100 */

void interpolator_buffer_clear(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
    return;
  }
  return;
}



/* FUN_180115170 @ 0x180115170 */

void FUN_180115170(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* FUN_1801151c0 @ 0x1801151c0 */

void FUN_1801151c0(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



