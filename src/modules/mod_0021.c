/* Module 21: address range 0x180183430 .. 0x180185950 */
/* 21 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* hashtable_instance_clear @ 0x180183430 */

void hashtable_instance_clear(void)

{
  FUN_180183d00();
  return;
}




/* FUN_180183450 @ 0x180183450 */

void FUN_180183450(void)

{
  FUN_180183d00();
  return;
}




/* render_state_cache_get_or_insert @ 0x180183470 */

void render_state_cache_get_or_insert(longlong param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  longlong *plVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  uint uVar22;
  int *piVar23;
  ulonglong uVar24;
  int local_res18;
  undefined4 uStackX_1c;
  longlong local_res20;
  longlong local_60 [4];
  
  uVar22 = param_3[0xc];
  piVar23 = (int *)(longlong)(int)uVar22;
  uVar11 = uVar22;
  if (1 < (int)uVar22) {
    iVar15 = 0;
    iVar20 = 0;
    piVar13 = param_3;
    if (0 < (int)uVar22) {
      do {
        piVar12 = &DAT_180a6f188;
        iVar14 = 0;
        do {
          if (*piVar13 == *piVar12) goto LAB_1801834e4;
          iVar14 = iVar14 + 1;
          piVar12 = piVar12 + 1;
        } while ((longlong)piVar12 < 0x180a6f194);
        iVar14 = -1;
LAB_1801834e4:
        iVar10 = iVar15 + 1;
        if (iVar14 < 0) {
          iVar10 = iVar15;
        }
        iVar15 = iVar10;
        iVar20 = iVar20 + 1;
        piVar13 = piVar13 + 1;
      } while (iVar20 < (int)uVar22);
    }
    uVar11 = uVar22 - iVar15;
  }
  iVar15 = 0;
  piVar13 = param_3;
  if (0 < (int)uVar22) {
    do {
      if (*piVar13 == 0x38) goto LAB_18018353e;
      iVar15 = iVar15 + 1;
      piVar13 = piVar13 + 1;
    } while (iVar15 < (int)uVar22);
  }
  param_3[(longlong)piVar23] = 0x38;
  param_3[(longlong)piVar23 + 6] = 3;
  uVar22 = uVar22 + 1;
  piVar23 = (int *)((longlong)piVar23 + 1);
LAB_18018353e:
  iVar15 = param_3[0xc];
  bVar9 = false;
  iVar20 = 0;
  piVar13 = param_3;
  if (0 < iVar15) {
    do {
      if (*piVar13 == 0x1d) {
        bVar9 = true;
        break;
      }
      iVar20 = iVar20 + 1;
      piVar13 = piVar13 + 1;
    } while (iVar20 < iVar15);
  }
  if (!bVar9) {
    param_3[(longlong)piVar23] = 0x1d;
    uVar22 = uVar22 + 1;
    param_3[(longlong)piVar23 + 6] = 3;
    piVar23 = (int *)((longlong)piVar23 + 1);
    iVar15 = param_3[0xc];
  }
  iVar20 = 0;
  piVar13 = param_3;
  if (0 < iVar15) {
    do {
      if (*piVar13 == 0x2a) goto LAB_1801835b4;
      iVar20 = iVar20 + 1;
      piVar13 = piVar13 + 1;
    } while (iVar20 < iVar15);
  }
  param_3[(longlong)piVar23] = 0x2a;
  uVar22 = uVar22 + 1;
  param_3[(longlong)piVar23 + 6] = 3;
LAB_1801835b4:
  param_3[0xc] = uVar22;
  plVar2 = *(longlong **)(param_1 + 0x58);
  lVar16 = *plVar2;
  plVar18 = plVar2;
  if (lVar16 == 0) {
    lVar16 = plVar2[1];
    while (plVar18 = plVar18 + 1, lVar16 == 0) {
      lVar16 = plVar18[1];
    }
  }
  local_res20 = plVar2[*(longlong *)(param_1 + 0x60)];
  do {
    if (lVar16 == local_res20) {
      uVar3 = *(undefined8 *)param_3;
      uVar4 = *(undefined8 *)(param_3 + 2);
      _local_res18 = CONCAT44((int)((ulonglong)param_3 >> 0x20),param_2);
      uVar5 = *(undefined8 *)(param_3 + 4);
      uVar6 = *(undefined8 *)(param_3 + 6);
      uVar7 = *(undefined8 *)(param_3 + 8);
      uVar8 = *(undefined8 *)(param_3 + 10);
      uVar1 = *(undefined8 *)(param_3 + 0xc);
      hashtable_insert_large_node(param_1 + 0x50,local_60,piVar23,&local_res18,(longlong)param_2);
      *(undefined8 *)(local_60[0] + 4) = uVar3;
      *(undefined8 *)(local_60[0] + 0xc) = uVar4;
      *(undefined8 *)(local_60[0] + 0x14) = uVar5;
      *(undefined8 *)(local_60[0] + 0x1c) = uVar6;
      *(undefined8 *)(local_60[0] + 0x24) = uVar7;
      *(undefined8 *)(local_60[0] + 0x2c) = uVar8;
      *(undefined8 *)(local_60[0] + 0x34) = uVar1;
      return;
    }
    piVar13 = param_3 + 6;
    uVar17 = 0;
    if (0 < (int)uVar22) {
      lVar21 = (longlong)param_3 - (longlong)piVar13;
      uVar24 = (ulonglong)uVar22;
      do {
        lVar19 = 0;
        if (0 < *(int *)(lVar16 + 0x34)) {
          iVar15 = *(int *)(lVar21 + (longlong)piVar13);
          piVar23 = (int *)(lVar16 + 0x1c);
          do {
            if (iVar15 == piVar23[-6]) {
              if (uVar11 == 1) {
LAB_180183789:
                if (*piVar13 != *piVar23) goto LAB_180183795;
              }
              else {
                iVar20 = 0;
                piVar12 = &DAT_180a6f188;
                while (iVar15 != *piVar12) {
                  iVar20 = iVar20 + 1;
                  piVar12 = piVar12 + 1;
                  if (0x180a6f193 < (longlong)piVar12) goto LAB_180183688;
                }
                if (-1 < iVar20) goto LAB_180183789;
              }
LAB_180183688:
              uVar17 = uVar17 + 1;
              break;
            }
LAB_180183795:
            lVar19 = lVar19 + 1;
            piVar23 = piVar23 + 1;
          } while (lVar19 < *(int *)(lVar16 + 0x34));
        }
        piVar13 = piVar13 + 1;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
    if ((*(uint *)(lVar16 + 0x34) == uVar22) && (uVar17 == *(uint *)(lVar16 + 0x34))) {
      return;
    }
    lVar16 = *(longlong *)(lVar16 + 0x40);
    while (lVar16 == 0) {
      plVar2 = plVar18 + 1;
      plVar18 = plVar18 + 1;
      lVar16 = *plVar2;
    }
  } while( true );
}




/* hashtable_find_test_entry @ 0x1801837b0 */

undefined8 hashtable_find_test_entry(undefined8 param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  
  lVar1 = DAT_180d91d88[0xb];
  piVar3 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 %
                             (ulonglong)*(uint *)(DAT_180d91d88 + 0xc)) * 8);
  do {
    if (piVar3 == (int *)0x0) {
      lVar5 = DAT_180d91d88[0xc];
      piVar3 = *(int **)(lVar1 + lVar5 * 8);
LAB_1801837f6:
      if (piVar3 == *(int **)(lVar1 + lVar5 * 8)) {
        return 0;
      }
      if ((char)piVar3[0xe] != '\0') {
        uVar6 = DAT_180d91d88[1] - *DAT_180d91d88 >> 3;
        iVar7 = 0;
        if (uVar6 != 0) {
          do {
            cVar2 = float_range_predicate_test();
            if (cVar2 != '\0') {
              return 1;
            }
            iVar7 = iVar7 + 1;
          } while ((ulonglong)(longlong)iVar7 < uVar6);
        }
        return 0;
      }
      uVar4 = float_range_predicate_test(lVar5,DAT_180d91d58,piVar3 + 1);
      return uVar4;
    }
    if (param_2 == *piVar3) {
      lVar5 = DAT_180d91d88[0xc];
      goto LAB_1801837f6;
    }
    piVar3 = *(int **)(piVar3 + 0x10);
  } while( true );
}




/* float_range_predicate_test @ 0x1801838a0 */

void float_range_predicate_test(undefined8 param_1,longlong param_2,longlong param_3)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  
  bVar7 = true;
  if (0 < (longlong)*(int *)(param_3 + 0x30)) {
    lVar6 = 0;
    do {
      uVar2 = *(uint *)(param_3 + lVar6 * 4);
      uVar4 = (ulonglong)uVar2;
      lVar5 = 0;
      iVar3 = *(int *)(param_3 + 0x18 + lVar6 * 4);
      do {
        if (uVar2 == (&DAT_180a6f188)[lVar5]) goto LAB_1801838fa;
        lVar5 = lVar5 + 1;
      } while (lVar5 < 3);
      lVar5 = -1;
LAB_1801838fa:
      if (iVar3 == 0) {
        if (lVar5 < 0) {
          if (bVar7) {
LAB_180183939:
            if ((*(char *)(param_2 + 0x18 + uVar4 * 0x18) == '\0') &&
               ((pfVar1 = (float *)(param_2 + 4 + uVar4 * 0x18),
                DAT_180b26cec < *pfVar1 || DAT_180b26cec == *pfVar1 ||
                ((*(byte *)(param_2 + 0x14 + uVar4 * 0x18) & 1) != 0)))) goto LAB_180183a47;
          }
          goto LAB_180183956;
        }
        if (!bVar7) goto LAB_180183956;
        if ((*(char *)(param_2 + 0x18 + uVar4 * 0x18) != '\0') ||
           ((pfVar1 = (float *)(param_2 + 4 + uVar4 * 0x18),
            *pfVar1 <= DAT_180b26cec && DAT_180b26cec != *pfVar1 &&
            ((*(byte *)(param_2 + 0x14 + uVar4 * 0x18) & 1) == 0)))) {
          uVar4 = (ulonglong)(uint)(&DAT_180a6f198)[lVar5];
          goto LAB_180183939;
        }
LAB_180183a47:
        bVar7 = true;
      }
      else {
        if (iVar3 == 1) {
          if ((bVar7) && (*(char *)(param_2 + 0x18 + uVar4 * 0x18) == '\0')) {
            pfVar1 = (float *)(param_2 + 4 + uVar4 * 0x18);
            if ((DAT_180b26cec < *pfVar1 || DAT_180b26cec == *pfVar1) &&
               (pfVar1 = (float *)(param_2 + 0xc + uVar4 * 0x18),
               *pfVar1 <= DAT_180b26cec && DAT_180b26cec != *pfVar1)) goto LAB_180183a47;
LAB_1801839a2:
            bVar7 = (*(byte *)(param_2 + 0x14 + uVar4 * 0x18) & 3) == 3;
LAB_180183a41:
            if (bVar7) goto LAB_180183a47;
          }
        }
        else if (iVar3 == 2) {
          if ((bVar7) && (*(char *)(param_2 + 0x18 + uVar4 * 0x18) == '\0')) {
            pfVar1 = (float *)(param_2 + 4 + uVar4 * 0x18);
            if (DAT_180b26cec < *pfVar1 || DAT_180b26cec == *pfVar1) goto LAB_1801839a2;
            pfVar1 = (float *)(param_2 + 0xc + uVar4 * 0x18);
            if (DAT_180b26cec < *pfVar1 || DAT_180b26cec == *pfVar1) goto LAB_180183a47;
            bVar7 = (*(byte *)(param_2 + 0x14 + uVar4 * 0x18) & 3) == 3;
            goto LAB_180183a41;
          }
        }
        else {
          if (iVar3 != 3) goto LAB_180183958;
          if ((bVar7) &&
             ((*(char *)(param_2 + 0x18 + uVar4 * 0x18) != '\0' ||
              ((pfVar1 = (float *)(param_2 + 4 + uVar4 * 0x18),
               *pfVar1 <= DAT_180b26cec && DAT_180b26cec != *pfVar1 &&
               ((*(byte *)(param_2 + 0x14 + uVar4 * 0x18) & 1) == 0)))))) {
            if ((lVar5 < 0) ||
               (uVar4 = (ulonglong)(uint)(&DAT_180a6f198)[lVar5],
               *(char *)(param_2 + 0x18 + uVar4 * 0x18) != '\0')) goto LAB_180183a47;
            pfVar1 = (float *)(param_2 + 4 + uVar4 * 0x18);
            if (*pfVar1 <= DAT_180b26cec && DAT_180b26cec != *pfVar1) {
              bVar7 = (*(byte *)(param_2 + 0x14 + uVar4 * 0x18) & 1) == 0;
              goto LAB_180183a41;
            }
          }
        }
LAB_180183956:
        bVar7 = false;
      }
LAB_180183958:
      lVar6 = lVar6 + 1;
    } while (lVar6 < *(int *)(param_3 + 0x30));
  }
  return;
}




/* init_descriptor_defaults @ 0x180183a50 */

longlong init_descriptor_defaults(longlong param_1,undefined4 *param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x24) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2c) = *param_2;
  *(undefined8 *)(param_1 + 0x10) = 1;
  *(undefined8 **)(param_1 + 8) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_1;
}




/* FUN_180183ab0 @ 0x180183ab0 */

longlong FUN_180183ab0(longlong param_1,undefined4 *param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x24) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2c) = *param_2;
  *(undefined8 *)(param_1 + 0x10) = 1;
  *(undefined8 **)(param_1 + 8) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_1;
}




/* hashtable_insert_small_node @ 0x180183b10 */

undefined8 *
hashtable_insert_small_node(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8);
  piVar3 = *(int **)(lVar5 + uVar8 * 8);
  if (piVar3 != (int *)0x0) {
    do {
      if (*param_4 == *piVar3) {
        *param_2 = piVar3;
        param_2[1] = lVar5 + uVar8 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar3 = *(int **)(piVar3 + 2);
    } while (piVar3 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  piVar3 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(param_1 + 0x2c));
  uVar7 = 0;
  *piVar3 = *param_4;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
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
        piVar2 = *(int **)(lVar5 + uVar7 * 8);
        while (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(piVar2 + 2);
          *(undefined8 *)(piVar2 + 2) =
               *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8);
          *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8) = piVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          piVar2 = *(int **)(lVar5 + uVar7 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(piVar3 + 2) = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar3;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = piVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_180183d00 @ 0x180183d00 */

void FUN_180183d00(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar6 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x40);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* hashtable_insert_large_node @ 0x180183da0 */

undefined8 *
hashtable_insert_large_node(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8);
  piVar3 = *(int **)(lVar5 + uVar8 * 8);
  if (piVar3 != (int *)0x0) {
    do {
      if (*param_4 == *piVar3) {
        *param_2 = piVar3;
        param_2[1] = lVar5 + uVar8 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar3 = *(int **)(piVar3 + 0x10);
    } while (piVar3 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  piVar3 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x2c));
  uVar7 = 0;
  *piVar3 = *param_4;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = 0;
  piVar3[10] = 0;
  piVar3[0xb] = 0;
  piVar3[0xc] = 0;
  piVar3[0xd] = 0;
  *(undefined1 *)(piVar3 + 0xe) = 0;
  piVar3[0x10] = 0;
  piVar3[0x11] = 0;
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
        piVar2 = *(int **)(lVar5 + uVar7 * 8);
        while (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(piVar2 + 0x10);
          *(undefined8 *)(piVar2 + 0x10) =
               *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8);
          *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8) = piVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          piVar2 = *(int **)(lVar5 + uVar7 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(piVar3 + 0x10) = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar3;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = piVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* options_apply_display_settings @ 0x180183fb0 */

undefined8 *
options_apply_display_settings(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar11;
  undefined **local_68;
  char *local_60;
  int local_58;
  undefined **local_48;
  char *local_40;
  undefined4 local_30;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  uVar11 = 1;
  FUN_180722e70(&local_68,param_2);
  if (param_3[1] - *param_3 >> 5 == 0) {
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"auto_gfx_quality");
    iVar5 = *(int *)(param_1 + 2);
    if (pcVar6 == (char *)0x0) {
      iVar5 = iVar5 + 9;
      FUN_180722b50(param_1,iVar5);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_Value_of_180aeada0._0_8_;
      *(undefined2 *)((char *)((ulonglong)uVar1 + lVar2) + 8) = s_Value_of_180aeada0._8_2_;
      *(int *)(param_1 + 2) = iVar5;
      if (0 < local_58) {
        iVar5 = iVar5 + local_58;
        FUN_180722b50(param_1,iVar5);
        memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_60,
               (longlong)(local_58 + 1));
        *(int *)(param_1 + 2) = iVar5;
      }
      FUN_180722b50(param_1,iVar5 + 4);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined4 *)((ulonglong)uVar1 + lVar2) = DAT_180aead94;
      *(undefined1 *)((undefined4 *)((ulonglong)uVar1 + lVar2) + 1) = DAT_180aead98;
      *(int *)(param_1 + 2) = iVar5 + 4;
      uVar10 = option_get_value_as_string(DAT_180d91da8,&local_48,&local_68);
      FUN_180723750(param_1,uVar10);
      local_48 = rglVarString::vftable;
      if (local_40 != (char *)0x0) {
        FUN_18074b280();
      }
      local_40 = (char *)0x0;
      local_30 = 0;
      local_48 = rglString_base::vftable;
      iVar5 = *(int *)(param_1 + 2) + 1;
      FUN_180722b50(param_1,iVar5);
      *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ade7e8;
    }
    else {
      FUN_180722b50(param_1,iVar5 + 0x26);
      uVar4 = s_Possible_values_of_auto_gfx_qual_180aead08._12_4_;
      uVar3 = s_Possible_values_of_auto_gfx_qual_180aead08._8_4_;
      uVar11 = s_Possible_values_of_auto_gfx_qual_180aead08._4_4_;
      pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
      *(undefined4 *)pcVar6 = s_Possible_values_of_auto_gfx_qual_180aead08._0_4_;
      *(undefined4 *)(pcVar6 + 4) = uVar11;
      *(undefined4 *)(pcVar6 + 8) = uVar3;
      *(undefined4 *)(pcVar6 + 0xc) = uVar4;
      uVar4 = s_Possible_values_of_auto_gfx_qual_180aead08._28_4_;
      uVar3 = s_Possible_values_of_auto_gfx_qual_180aead08._24_4_;
      uVar11 = s_Possible_values_of_auto_gfx_qual_180aead08._20_4_;
      *(undefined4 *)(pcVar6 + 0x10) = s_Possible_values_of_auto_gfx_qual_180aead08._16_4_;
      *(undefined4 *)(pcVar6 + 0x14) = uVar11;
      *(undefined4 *)(pcVar6 + 0x18) = uVar3;
      *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
      *(undefined4 *)(pcVar6 + 0x20) = s_Possible_values_of_auto_gfx_qual_180aead08._32_4_;
      *(undefined2 *)(pcVar6 + 0x24) = s_Possible_values_of_auto_gfx_qual_180aead08._36_2_;
      pcVar6[0x26] = s_Possible_values_of_auto_gfx_qual_180aead08[0x26];
      *(int *)(param_1 + 2) = iVar5 + 0x26;
      FUN_180722b50(param_1,iVar5 + 0x2e);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_0___Low_180aead68._0_8_;
      ((char *)((ulonglong)uVar1 + lVar2))[8] = s_0___Low_180aead68[8];
      *(int *)(param_1 + 2) = iVar5 + 0x2e;
      FUN_180722b50(param_1,iVar5 + 0x39);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_1___Medium_180aead58._0_8_;
      *(undefined4 *)((char *)((ulonglong)uVar1 + lVar2) + 8) = s_1___Medium_180aead58._8_4_;
      *(int *)(param_1 + 2) = iVar5 + 0x39;
      FUN_180722b50(param_1,iVar5 + 0x42);
      uVar1 = *(uint *)(param_1 + 2);
      lVar2 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar2) = s_2___High_180aead88._0_8_;
      *(undefined2 *)((char *)((ulonglong)uVar1 + lVar2) + 8) = s_2___High_180aead88._8_2_;
      *(int *)(param_1 + 2) = iVar5 + 0x42;
      iVar5 = iVar5 + 0x51;
      FUN_180722b50(param_1,iVar5);
      uVar4 = s_3___Very_High_180aead78._12_4_;
      uVar3 = s_3___Very_High_180aead78._8_4_;
      uVar11 = s_3___Very_High_180aead78._4_4_;
      pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
      *(undefined4 *)pcVar6 = s_3___Very_High_180aead78._0_4_;
      *(undefined4 *)(pcVar6 + 4) = uVar11;
      *(undefined4 *)(pcVar6 + 8) = uVar3;
      *(undefined4 *)(pcVar6 + 0xc) = uVar4;
    }
    *(int *)(param_1 + 2) = iVar5;
  }
  else {
    FUN_180722e70(&local_48);
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"auto_gfx_quality");
    if (pcVar6 == (char *)0x0) {
      option_parse_string_value(DAT_180d91da8,&local_68,&local_48,param_4,uVar11);
    }
    else {
      iVar5 = atoi(local_40);
      config_apply_quality_preset(extraout_XMM0_Da,iVar5);
    }
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar7 = strstr(pcVar6,"display_width");
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar8 = strstr(pcVar6,"display_height");
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar9 = strstr(pcVar6,"display_mode");
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"selected_monitor");
    if ((((pcVar7 == (char *)0x0) && (pcVar8 == (char *)0x0)) && (pcVar9 == (char *)0x0)) &&
       (pcVar6 == (char *)0x0)) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    config_dispatch_apply_task(extraout_XMM0_Da_00,uVar10);
    iVar5 = *(int *)(param_1 + 2);
    FUN_180722b50(param_1,iVar5 + 0x23);
    uVar4 = s_Engine_config_changed_successful_180aead30._12_4_;
    uVar3 = s_Engine_config_changed_successful_180aead30._8_4_;
    uVar11 = s_Engine_config_changed_successful_180aead30._4_4_;
    pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined4 *)pcVar6 = s_Engine_config_changed_successful_180aead30._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar11;
    *(undefined4 *)(pcVar6 + 8) = uVar3;
    *(undefined4 *)(pcVar6 + 0xc) = uVar4;
    uVar4 = s_Engine_config_changed_successful_180aead30._28_4_;
    uVar3 = s_Engine_config_changed_successful_180aead30._24_4_;
    uVar11 = s_Engine_config_changed_successful_180aead30._20_4_;
    *(undefined4 *)(pcVar6 + 0x10) = s_Engine_config_changed_successful_180aead30._16_4_;
    *(undefined4 *)(pcVar6 + 0x14) = uVar11;
    *(undefined4 *)(pcVar6 + 0x18) = uVar3;
    *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
    *(undefined4 *)(pcVar6 + 0x20) = s_Engine_config_changed_successful_180aead30._32_4_;
    *(int *)(param_1 + 2) = iVar5 + 0x23;
    local_48 = rglVarString::vftable;
    if (local_40 != (char *)0x0) {
      FUN_18074b280();
    }
    local_40 = (char *)0x0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  local_68 = rglVarString::vftable;
  if (local_60 != (char *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}




/* options_set_screenshot_format @ 0x180184400 */

undefined8 *
options_set_screenshot_format(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined **local_68;
  char *local_60;
  int local_58;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  uVar8 = 1;
  FUN_180722e70(&local_68,param_2);
  if (param_3[1] - *param_3 >> 5 == 0) {
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    pcVar6 = strstr(pcVar6,"screenshot_format");
    iVar7 = *(int *)(param_1 + 2);
    if (pcVar6 != (char *)0x0) {
      FUN_180722b50(param_1,iVar7 + 0x2b);
      uVar2 = s_Possible_values_of_screenshot_fo_180aeadb0._8_8_;
      pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
      *(undefined8 *)pcVar6 = s_Possible_values_of_screenshot_fo_180aeadb0._0_8_;
      *(undefined8 *)(pcVar6 + 8) = uVar2;
      uVar4 = s_Possible_values_of_screenshot_fo_180aeadb0._28_4_;
      uVar3 = s_Possible_values_of_screenshot_fo_180aeadb0._24_4_;
      uVar8 = s_Possible_values_of_screenshot_fo_180aeadb0._20_4_;
      *(undefined4 *)(pcVar6 + 0x10) = s_Possible_values_of_screenshot_fo_180aeadb0._16_4_;
      *(undefined4 *)(pcVar6 + 0x14) = uVar8;
      *(undefined4 *)(pcVar6 + 0x18) = uVar3;
      *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
      *(undefined8 *)(pcVar6 + 0x20) = s_Possible_values_of_screenshot_fo_180aeadb0._32_8_;
      *(undefined4 *)(pcVar6 + 0x28) = s_Possible_values_of_screenshot_fo_180aeadb0._40_4_;
      *(int *)(param_1 + 2) = iVar7 + 0x2b;
      FUN_180722b50(param_1,iVar7 + 0x34);
      uVar1 = *(uint *)(param_1 + 2);
      lVar5 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar5) = DAT_180aeae18;
      *(undefined2 *)((undefined8 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aeae20;
      *(int *)(param_1 + 2) = iVar7 + 0x34;
      FUN_180722b50(param_1,iVar7 + 0x3c);
      uVar1 = *(uint *)(param_1 + 2);
      lVar5 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar5) = DAT_180aeae08;
      *(undefined1 *)((undefined8 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aeae10;
      *(int *)(param_1 + 2) = iVar7 + 0x3c;
      iVar7 = iVar7 + 0x45;
      FUN_180722b50(param_1,iVar7);
      uVar1 = *(uint *)(param_1 + 2);
      lVar5 = param_1[1];
      *(undefined8 *)((ulonglong)uVar1 + lVar5) = DAT_180aeae38;
      *(undefined2 *)((undefined8 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aeae40;
      *(int *)(param_1 + 2) = iVar7;
    }
    iVar7 = iVar7 + 9;
    FUN_180722b50(param_1,iVar7);
    uVar1 = *(uint *)(param_1 + 2);
    lVar5 = param_1[1];
    *(undefined8 *)((ulonglong)uVar1 + lVar5) = s_Value_of_180aeada0._0_8_;
    *(undefined2 *)((char *)((ulonglong)uVar1 + lVar5) + 8) = s_Value_of_180aeada0._8_2_;
    *(int *)(param_1 + 2) = iVar7;
    if (0 < local_58) {
      iVar7 = iVar7 + local_58;
      FUN_180722b50(param_1,iVar7);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_60,
             (longlong)(local_58 + 1));
      *(int *)(param_1 + 2) = iVar7;
    }
    FUN_180722b50(param_1,iVar7 + 4);
    uVar1 = *(uint *)(param_1 + 2);
    lVar5 = param_1[1];
    *(undefined4 *)((ulonglong)uVar1 + lVar5) = DAT_180aead94;
    *(undefined1 *)((undefined4 *)((ulonglong)uVar1 + lVar5) + 1) = DAT_180aead98;
    *(int *)(param_1 + 2) = iVar7 + 4;
    lVar5 = option_get_value_as_string(DAT_180d95e50,&local_48,&local_68);
    if (0 < *(int *)(lVar5 + 0x10)) {
      iVar7 = *(int *)(param_1 + 2) + *(int *)(lVar5 + 0x10);
      FUN_180722b50(param_1,iVar7);
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),*(void **)(lVar5 + 8),
             (longlong)(*(int *)(lVar5 + 0x10) + 1));
      *(int *)(param_1 + 2) = iVar7;
    }
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    iVar7 = *(int *)(param_1 + 2);
    FUN_180722b50(param_1,iVar7 + 1);
    *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ade7e8;
    *(int *)(param_1 + 2) = iVar7 + 1;
  }
  else {
    FUN_180722e70(&local_48);
    option_parse_string_value(DAT_180d95e50,&local_68,&local_48,param_4,uVar8);
    iVar7 = *(int *)(param_1 + 2);
    FUN_180722b50(param_1,iVar7 + 0x23);
    uVar4 = s_Module_option_changed_successful_180aeade0._12_4_;
    uVar3 = s_Module_option_changed_successful_180aeade0._8_4_;
    uVar8 = s_Module_option_changed_successful_180aeade0._4_4_;
    pcVar6 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
    *(undefined4 *)pcVar6 = s_Module_option_changed_successful_180aeade0._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar8;
    *(undefined4 *)(pcVar6 + 8) = uVar3;
    *(undefined4 *)(pcVar6 + 0xc) = uVar4;
    uVar4 = s_Module_option_changed_successful_180aeade0._28_4_;
    uVar3 = s_Module_option_changed_successful_180aeade0._24_4_;
    uVar8 = s_Module_option_changed_successful_180aeade0._20_4_;
    *(undefined4 *)(pcVar6 + 0x10) = s_Module_option_changed_successful_180aeade0._16_4_;
    *(undefined4 *)(pcVar6 + 0x14) = uVar8;
    *(undefined4 *)(pcVar6 + 0x18) = uVar3;
    *(undefined4 *)(pcVar6 + 0x1c) = uVar4;
    *(undefined4 *)(pcVar6 + 0x20) = s_Module_option_changed_successful_180aeade0._32_4_;
    *(int *)(param_1 + 2) = iVar7 + 0x23;
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  local_68 = rglVarString::vftable;
  if (local_60 != (char *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}




/* command_node_construct @ 0x180184760 */

undefined8 *
command_node_construct(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_180722f70();
  *(undefined4 *)(param_1 + 4) = 0;
  if ((code *)param_1[0xc] != (code *)0x0) {
    (*(code *)param_1[0xc])(param_1 + 10,0,0,param_4,uVar1);
  }
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  param_1[9] = 0;
  return param_1;
}




/* command_node_move_construct @ 0x180184830 */

undefined8 *
command_node_move_construct(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  puVar1 = param_1 + 10;
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_180722f70();
  *(undefined4 *)(param_1 + 4) = 1;
  if (puVar1 != param_3) {
    if ((code *)param_1[0xc] != (code *)0x0) {
      (*(code *)param_1[0xc])(puVar1,0,0,param_4,uVar2);
    }
    uVar2 = 0;
    if ((code *)param_3[2] != (code *)0x0) {
      (*(code *)param_3[2])(puVar1,param_3,1);
      uVar2 = param_3[2];
    }
    param_1[0xc] = uVar2;
    param_1[0xd] = param_3[3];
  }
  param_1[9] = 0;
  if ((code *)param_3[2] != (code *)0x0) {
    (*(code *)param_3[2])(param_3,0,0);
  }
  return param_1;
}




/* console_command_execute @ 0x180184940 */

undefined8 * console_command_execute(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined **ppuVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 *puVar13;
  double dVar14;
  uint local_res8;
  ulonglong local_res20;
  undefined **local_c0;
  undefined **local_b8;
  uint local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined **local_a0;
  undefined1 *local_98;
  undefined4 local_88;
  undefined **local_80;
  undefined **local_78;
  undefined4 local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  puVar6 = (undefined1 *)0x0;
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0xf);
    uVar2 = s_Unknown_command_180aeae28._8_8_;
    pcVar1 = (char *)param_2[1];
    *(undefined8 *)pcVar1 = s_Unknown_command_180aeae28._0_8_;
    *(undefined8 *)(pcVar1 + 8) = uVar2;
    *(undefined4 *)(param_2 + 2) = 0xf;
  }
  else {
    if (iVar4 == 1) {
      FUN_180722d50(&local_a0,param_3);
      FUN_18018d9e0(&local_80,&local_a0);
      local_a0 = rglVarString::vftable;
      if (local_98 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_98 = (undefined1 *)0x0;
      local_88 = 0;
      local_a0 = rglString_base::vftable;
      lVar11 = (**(code **)(param_1 + 0x68))(&local_a0,param_1,&local_80);
      *param_2 = rglString_base::vftable;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = rglVarString::vftable;
      param_2[3] = 0;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(lVar11 + 0x10);
      param_2[1] = *(undefined8 *)(lVar11 + 8);
      *(undefined4 *)((longlong)param_2 + 0x1c) = *(undefined4 *)(lVar11 + 0x1c);
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar11 + 0x18);
      *(undefined4 *)(lVar11 + 0x10) = 0;
      *(undefined8 *)(lVar11 + 8) = 0;
      *(undefined8 *)(lVar11 + 0x18) = 0;
      local_a0 = rglVarString::vftable;
      if (local_98 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_98 = (undefined1 *)0x0;
      local_88 = 0;
      local_a0 = rglString_base::vftable;
      local_c0 = local_80;
      for (ppuVar10 = local_80; ppuVar10 != local_78; ppuVar10 = ppuVar10 + 4) {
        local_80 = local_c0;
        (**(code **)*ppuVar10)(ppuVar10,0);
        local_c0 = local_80;
      }
    }
    else {
      if (iVar4 != 2) {
        if (iVar4 != 3) {
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          param_2[3] = 0;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          FUN_180722b50(param_2,0x1a);
          uVar2 = s_unknown_command_line_type__180aeae98._8_8_;
          pcVar1 = (char *)param_2[1];
          *(undefined8 *)pcVar1 = s_unknown_command_line_type__180aeae98._0_8_;
          *(undefined8 *)(pcVar1 + 8) = uVar2;
          *(undefined8 *)(pcVar1 + 0x10) = s_unknown_command_line_type__180aeae98._16_8_;
          *(undefined2 *)(pcVar1 + 0x18) = s_unknown_command_line_type__180aeae98._24_2_;
          pcVar1[0x1a] = s_unknown_command_line_type__180aeae98[0x1a];
          *(undefined4 *)(param_2 + 2) = 0x1a;
          return param_2;
        }
        command_build_full_name(param_1,&local_a0);
        FUN_180722d50(&local_80,param_3);
        FUN_18018d9e0(&local_60);
        local_80 = rglVarString::vftable;
        if (local_78 != (undefined **)0x0) {
          FUN_18074b280();
        }
        local_78 = (undefined **)0x0;
        local_68 = 0;
        local_80 = rglString_base::vftable;
        local_c0 = rglVarString::vftable;
        local_a8 = 0;
        local_b8 = (undefined **)0x0;
        local_b0 = 0;
        local_a4 = 0;
        uVar7 = 0;
        local_res8 = 0;
        puVar5 = puVar6;
        if ((longlong)local_58 - (longlong)local_60 >> 5 != 0) {
          local_res20 = 0;
          lVar11 = 0;
          puVar8 = local_58;
          puVar13 = local_60;
          puVar9 = puVar6;
          do {
            iVar4 = *(int *)((longlong)puVar13 + lVar11 + 0x10);
            if (0 < iVar4) {
              uVar12 = (int)puVar9 + iVar4;
              if (uVar12 != 0) {
                uVar3 = uVar12 + 1;
                if (puVar5 == (undefined1 *)0x0) {
                  if ((int)uVar3 < 0x10) {
                    uVar3 = 0x10;
                  }
                  puVar5 = (undefined1 *)
                           crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,
                                         CONCAT71((int7)(uVar7 >> 8),0x13));
                  *puVar5 = 0;
                  local_b8 = (undefined **)puVar5;
                  uVar7 = FUN_18074b310(puVar5);
                  local_a8 = (uint)uVar7;
                  puVar6 = (undefined1 *)(uVar7 & 0xffffffff);
                }
                else if ((uint)puVar6 < uVar3) {
                  puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10,0x13);
                  local_b8 = (undefined **)puVar5;
                  puVar6 = (undefined1 *)FUN_18074b310(puVar5);
                  local_a8 = (uint)puVar6;
                }
              }
              memcpy(puVar9 + (longlong)puVar5,*(void **)((longlong)puVar13 + lVar11 + 8),
                     (longlong)(*(int *)((longlong)puVar13 + lVar11 + 0x10) + 1));
              puVar9 = (undefined1 *)(ulonglong)uVar12;
              uVar7 = (ulonglong)local_res8;
              puVar8 = local_58;
              puVar13 = local_60;
              local_b0 = uVar12;
            }
            uVar12 = (uint)uVar7;
            if (local_res20 != ((longlong)puVar8 - (longlong)puVar13 >> 5) - 1U) {
              uVar12 = (int)puVar9 + 1;
              if (uVar12 != 0) {
                uVar3 = (int)puVar9 + 2;
                if (puVar5 == (undefined1 *)0x0) {
                  if ((int)uVar3 < 0x10) {
                    uVar3 = 0x10;
                  }
                  puVar5 = (undefined1 *)
                           crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,
                                         CONCAT71((int7)(uVar7 >> 8),0x13));
                  *puVar5 = 0;
                }
                else {
                  if (uVar3 <= (uint)puVar6) goto LAB_180184bea;
                  puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar5,uVar3,0x10,0x13);
                }
                local_b8 = (undefined **)puVar5;
                local_a8 = FUN_18074b310(puVar5);
                puVar6 = (undefined1 *)(ulonglong)local_a8;
              }
LAB_180184bea:
              puVar9[(longlong)puVar5] = 0x20;
              puVar5[uVar12] = 0;
              puVar9 = (undefined1 *)(ulonglong)uVar12;
              puVar8 = local_58;
              puVar13 = local_60;
              local_b0 = uVar12;
              uVar12 = local_res8;
            }
            local_res8 = uVar12 + 1;
            uVar7 = (ulonglong)local_res8;
            lVar11 = lVar11 + 0x20;
            local_res20 = (ulonglong)(int)local_res8;
          } while (local_res20 < (ulonglong)((longlong)puVar8 - (longlong)puVar13 >> 5));
        }
        puVar6 = &DAT_180a6d643;
        if (puVar5 != (undefined1 *)0x0) {
          puVar6 = puVar5;
        }
        puVar9 = &DAT_180a6d643;
        if (local_98 != (undefined1 *)0x0) {
          puVar9 = local_98;
        }
        lVar11 = (**(code **)(DAT_180d9da28 + 0x48))(puVar9,puVar6);
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar11 + 8);
        }
        FUN_180722ca0(param_2,puVar6);
        local_c0 = rglVarString::vftable;
        if (puVar5 != (undefined1 *)0x0) {
          FUN_18074b280(puVar5);
        }
        local_b8 = (undefined **)0x0;
        local_a8 = 0;
        local_c0 = rglString_base::vftable;
        for (puVar8 = local_60; puVar8 != local_58; puVar8 = puVar8 + 4) {
          (**(code **)*puVar8)(puVar8,0);
        }
        if (local_60 != (undefined8 *)0x0) {
          FUN_18074b280();
        }
        local_a0 = rglVarString::vftable;
        if (local_98 == (undefined1 *)0x0) {
          return param_2;
        }
        FUN_18074b280();
        return param_2;
      }
      FUN_180722d50(&local_a0,param_3);
      FUN_18018d9e0(&local_c0,&local_a0);
      local_a0 = rglVarString::vftable;
      if (local_98 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_98 = (undefined1 *)0x0;
      local_88 = 0;
      local_a0 = rglString_base::vftable;
      lVar11 = (longlong)local_b8 - (longlong)local_c0 >> 5;
      if (lVar11 == 0) {
        FUN_18018e630(param_1 + 0x70,param_2);
        for (ppuVar10 = local_c0; ppuVar10 != local_b8; ppuVar10 = ppuVar10 + 4) {
          (**(code **)*ppuVar10)(ppuVar10,0);
        }
      }
      else if (lVar11 == 1) {
        if (*(longlong *)(param_1 + 0x70) == 0) {
          if (*(longlong *)(param_1 + 0x78) == 0) {
            if (*(longlong *)(param_1 + 0x80) != 0) {
              FUN_180722f70();
            }
          }
          else {
            dVar14 = atof(local_c0[1]);
            **(float **)(param_1 + 0x78) = (float)dVar14;
          }
        }
        else {
          iVar4 = atoi(local_c0[1]);
          **(int **)(param_1 + 0x70) = iVar4;
        }
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,10);
        pcVar1 = (char *)param_2[1];
        *(undefined8 *)pcVar1 = s_Value_set__180aeae78._0_8_;
        *(undefined2 *)(pcVar1 + 8) = s_Value_set__180aeae78._8_2_;
        pcVar1[10] = s_Value_set__180aeae78[10];
        *(undefined4 *)(param_2 + 2) = 10;
        for (ppuVar10 = local_c0; ppuVar10 != local_b8; ppuVar10 = ppuVar10 + 4) {
          (**(code **)*ppuVar10)(ppuVar10,0);
        }
      }
      else {
        *param_2 = rglString_base::vftable;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        *param_2 = rglVarString::vftable;
        param_2[3] = 0;
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 2) = 0;
        FUN_180722b50(param_2,0x2d);
        uVar2 = s_Invalid_number_of_arguments__Exp_180aeae48._8_8_;
        pcVar1 = (char *)param_2[1];
        *(undefined8 *)pcVar1 = s_Invalid_number_of_arguments__Exp_180aeae48._0_8_;
        *(undefined8 *)(pcVar1 + 8) = uVar2;
        uVar2 = s_Invalid_number_of_arguments__Exp_180aeae48._24_8_;
        *(undefined8 *)(pcVar1 + 0x10) = s_Invalid_number_of_arguments__Exp_180aeae48._16_8_;
        *(undefined8 *)(pcVar1 + 0x18) = uVar2;
        *(undefined8 *)(pcVar1 + 0x20) = s_Invalid_number_of_arguments__Exp_180aeae48._32_8_;
        *(undefined4 *)(pcVar1 + 0x28) = s_Invalid_number_of_arguments__Exp_180aeae48._40_4_;
        *(undefined2 *)(pcVar1 + 0x2c) = s_Invalid_number_of_arguments__Exp_180aeae48._44_2_;
        *(undefined4 *)(param_2 + 2) = 0x2d;
        for (ppuVar10 = local_c0; ppuVar10 != local_b8; ppuVar10 = ppuVar10 + 4) {
          (**(code **)*ppuVar10)(ppuVar10,0);
        }
      }
    }
    if (local_c0 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  return param_2;
}




/* command_list_find_by_name @ 0x180185090 */

longlong command_list_find_by_name(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 0x28);
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x30) - lVar5 >> 3 != 0) {
    lVar4 = 0;
    do {
      lVar5 = *(longlong *)(lVar4 + lVar5);
      iVar2 = *(int *)(param_2 + 0x10);
      iVar1 = *(int *)(lVar5 + 0x10);
      if (iVar1 == iVar2) {
        if (iVar1 != 0) {
          iVar2 = _stricmp(*(char **)(lVar5 + 8),*(char **)(param_2 + 8));
        }
LAB_1801850fa:
        if (iVar2 == 0) {
          return lVar5;
        }
      }
      else if (iVar1 == 0) goto LAB_1801850fa;
      lVar5 = *(longlong *)(param_1 + 0x28);
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar5 >> 3));
  }
  return 0;
}




/* command_list_add_unique @ 0x180185140 */

void command_list_add_unique(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong local_res10;
  
  *(longlong *)(param_2 + 0x48) = param_1;
  lVar4 = *(longlong *)(param_1 + 0x28);
  bVar5 = false;
  uVar11 = 0;
  uVar8 = *(longlong *)(param_1 + 0x30) - lVar4 >> 3;
  if (uVar8 != 0) {
    iVar2 = *(int *)(param_2 + 0x10);
    uVar12 = uVar11;
    do {
      lVar9 = *(longlong *)(uVar12 + lVar4);
      iVar3 = *(int *)(lVar9 + 0x10);
      iVar7 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = *(byte **)(lVar9 + 8);
          lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar9;
            iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801851be:
        if (iVar7 == 0) {
          bVar5 = true;
        }
      }
      else if (iVar3 == 0) goto LAB_1801851be;
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
      uVar12 = uVar12 + 8;
    } while ((ulonglong)(longlong)(int)uVar10 < uVar8);
    if (bVar5) {
      return;
    }
  }
  local_res10 = param_2;
  vector_push_back((longlong *)(param_1 + 0x28),&local_res10);
  return;
}




/* command_list_filter_by_substring @ 0x180185200 */

longlong * command_list_filter_by_substring(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong *_Dst;
  char *pcVar3;
  longlong lVar4;
  longlong *_Dst_00;
  void *pvVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  longlong *plVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  
  uVar14 = 0xfffffffffffffffe;
  uVar10 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  uVar13 = 1;
  lVar7 = *(longlong *)(param_1 + 0x28);
  uVar12 = uVar10;
  if (*(longlong *)(param_1 + 0x30) - lVar7 >> 3 != 0) {
    do {
      _Dst_00 = (longlong *)0x0;
      lVar7 = *(longlong *)(lVar7 + uVar10);
      uVar11 = 0;
      ppuVar15 = rglVarString::vftable;
      uVar18 = 0;
      plVar16 = (longlong *)0x0;
      uVar17 = 0;
      _Dst = _Dst_00;
      if (*(int *)(lVar7 + 0x10) == 0) {
LAB_180185325:
        if (*(longlong *)(lVar7 + 8) != 0) {
          uVar17 = 0;
          if (_Dst != (longlong *)0x0) {
            *(char *)_Dst = '\0';
          }
          uVar18 = uVar18 & 0xffffffff;
        }
      }
      else {
        iVar1 = *(int *)(lVar7 + 0x10) + 1;
        if (iVar1 < 0x10) {
          iVar1 = 0x10;
        }
        _Dst = (longlong *)
               crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar1,0x13,param_4,uVar13,uVar14,
                             rglVarString::vftable,0,0,0);
        uVar19 = (undefined4)(uVar18 >> 0x20);
        *(char *)_Dst = '\0';
        plVar16 = _Dst;
        uVar2 = FUN_18074b310(_Dst);
        uVar18 = CONCAT44(uVar19,uVar2);
        if (*(int *)(lVar7 + 0x10) == 0) goto LAB_180185325;
        memcpy(_Dst,*(void **)(lVar7 + 8),(ulonglong)(*(int *)(lVar7 + 0x10) + 1));
        uVar11 = *(uint *)(lVar7 + 0x10);
        uVar18 = CONCAT44(*(undefined4 *)(lVar7 + 0x1c),(int)uVar18);
        uVar17 = uVar11;
      }
      if (uVar11 != 0) {
        uVar9 = (ulonglong)uVar11;
        plVar8 = _Dst;
        do {
          if ((byte)((char)*plVar8 + 0xbfU) < 0x1a) {
            *(char *)plVar8 = (char)*plVar8 + ' ';
          }
          plVar8 = (longlong *)((longlong)plVar8 + 1);
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      pcVar3 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar3 = *(char **)(param_3 + 8);
      }
      plVar8 = (longlong *)&DAT_180a6d643;
      if (_Dst != (longlong *)0x0) {
        plVar8 = _Dst;
      }
      pcVar3 = strstr((char *)plVar8,pcVar3);
      if (pcVar3 != (char *)0x0) {
        plVar8 = (longlong *)param_2[1];
        if (plVar8 < (longlong *)param_2[2]) {
          param_2[1] = (longlong)(plVar8 + 1);
          *plVar8 = lVar7;
        }
        else {
          lVar4 = (longlong)plVar8 - *param_2 >> 3;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_1801853d4:
            _Dst_00 = (longlong *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3],param_4,uVar13,uVar14,
                                    ppuVar15,plVar16,uVar17,uVar18);
            plVar8 = (longlong *)param_2[1];
          }
          else {
            lVar4 = lVar4 * 2;
            if (lVar4 != 0) goto LAB_1801853d4;
          }
          plVar16 = (longlong *)*param_2;
          plVar6 = _Dst_00;
          if (plVar16 != plVar8) {
            pvVar5 = memmove(_Dst_00,plVar16,(longlong)plVar8 - (longlong)plVar16);
            plVar6 = (longlong *)
                     ((longlong)pvVar5 + ((longlong)plVar8 - (longlong)plVar16 >> 3) * 8);
          }
          *plVar6 = lVar7;
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = (longlong)_Dst_00;
          param_2[1] = (longlong)(plVar6 + 1);
          param_2[2] = (longlong)(_Dst_00 + lVar4);
        }
      }
      if (_Dst != (longlong *)0x0) {
        FUN_18074b280(_Dst);
      }
      uVar11 = (int)uVar12 + 1;
      uVar10 = uVar10 + 8;
      lVar7 = *(longlong *)(param_1 + 0x28);
      uVar12 = (ulonglong)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar7 >> 3));
  }
  return param_2;
}




/* command_tree_collect_qualified_names @ 0x1801854d0 */

void command_tree_collect_qualified_names(longlong param_1,longlong param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *_Dst;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong _Size;
  uint uVar8;
  ulonglong uVar9;
  undefined4 local_res8;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined1 *local_58;
  int local_50;
  undefined8 local_48;
  
  _Dst = (undefined1 *)0x0;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (undefined1 *)0x0;
  local_70 = 0;
  if (*(longlong *)(param_1 + 0x48) == 0) {
    uVar8 = *(uint *)(param_3 + 2);
    _Size = (ulonglong)uVar8;
    if (param_3[1] == 0) {
LAB_180185580:
      if (uVar8 != 0) {
        memcpy(_Dst,(void *)param_3[1],_Size);
      }
    }
    else if (uVar8 != 0) {
      iVar3 = uVar8 + 1;
      if (iVar3 < 0x10) {
        iVar3 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
      *_Dst = 0;
      local_78 = _Dst;
      uVar4 = FUN_18074b310();
      local_68 = CONCAT44(local_68._4_4_,uVar4);
      goto LAB_180185580;
    }
    if (_Dst != (undefined1 *)0x0) {
      _Dst[_Size] = 0;
    }
    local_res8 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_68 = CONCAT44(local_res8,(undefined4)local_68);
    local_70 = uVar8;
LAB_1801856a5:
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_1801856de;
  }
  else {
    lVar6 = FUN_180723070(param_3,&local_60,param_1);
    uVar8 = *(uint *)(lVar6 + 0x10);
    _Size = (ulonglong)uVar8;
    _Dst = *(undefined1 **)(lVar6 + 8);
    local_res8 = *(undefined4 *)(lVar6 + 0x1c);
    uVar1 = *(uint *)(lVar6 + 0x18);
    local_68 = *(ulonglong *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x10) = 0;
    *(undefined8 *)(lVar6 + 8) = 0;
    *(undefined8 *)(lVar6 + 0x18) = 0;
    local_60 = rglVarString::vftable;
    local_78 = _Dst;
    local_70 = uVar8;
    if (local_58 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_58 = (undefined1 *)0x0;
    local_48 = (ulonglong)local_48._4_4_ << 0x20;
    local_60 = rglString_base::vftable;
    if (*(int *)(param_1 + 0x20) == 0) {
      if (uVar8 != 0xffffffff) {
        uVar5 = uVar8 + 2;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *_Dst = 0;
        }
        else {
          if (uVar5 <= uVar1) goto LAB_180185698;
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10,0x13);
        }
        local_78 = _Dst;
        uVar4 = FUN_18074b310();
        local_68 = CONCAT44(local_68._4_4_,uVar4);
      }
LAB_180185698:
      _Dst[_Size] = 0x2e;
      local_70 = uVar8 + 1;
      _Size = (ulonglong)local_70;
      _Dst[_Size] = 0;
      goto LAB_1801856a5;
    }
  }
  if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
    *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_2,&local_80);
    local_res8 = local_68._4_4_;
    _Size = (ulonglong)local_70;
    _Dst = local_78;
  }
LAB_1801856de:
  uVar7 = 0;
  lVar6 = *(longlong *)(param_1 + 0x28);
  iVar3 = (int)_Size;
  uVar9 = uVar7;
  if (*(longlong *)(param_1 + 0x30) - lVar6 >> 3 != 0) {
    do {
      uVar2 = *(undefined8 *)(lVar6 + uVar9);
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (undefined1 *)0x0;
      local_50 = 0;
      FUN_180722b50(&local_60,_Size);
      if (iVar3 == 0) {
        if (_Dst != (undefined1 *)0x0) {
          local_50 = 0;
          if (local_58 != (undefined1 *)0x0) {
            *local_58 = 0;
          }
          local_48 = local_48 & 0xffffffff;
        }
      }
      else {
        memcpy(local_58,_Dst,(ulonglong)(iVar3 + 1));
        local_48 = CONCAT44(local_res8,(undefined4)local_48);
        local_50 = iVar3;
      }
      command_tree_collect_qualified_names(uVar2,param_2,&local_60);
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      uVar9 = uVar9 + 8;
      lVar6 = *(longlong *)(param_1 + 0x28);
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar6 >> 3));
  }
  local_80 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_78 = (undefined1 *)0x0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return;
}




/* command_build_full_name @ 0x180185830 */

undefined8 *
command_build_full_name(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined **local_38;
  longlong local_30;
  undefined4 local_20;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  lVar1 = *(longlong *)(param_1 + 0x48);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x48) != 0)) {
    uVar2 = command_build_full_name(lVar1,&local_38,param_3,param_4,1,0xfffffffffffffffe);
    FUN_180723750(param_2,uVar2);
    local_38 = rglVarString::vftable;
    if (local_30 != 0) {
      FUN_18074b280();
    }
    local_30 = 0;
    local_20 = 0;
    local_38 = rglString_base::vftable;
    FUN_180722b50(param_2,*(int *)(param_2 + 2) + 1);
    *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
    *(undefined1 *)((ulonglong)(*(int *)(param_2 + 2) + 1) + param_2[1]) = 0;
    *(int *)(param_2 + 2) = *(int *)(param_2 + 2) + 1;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar3 = *(int *)(param_2 + 2) + *(int *)(param_1 + 0x10);
    FUN_180722b50(param_2,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(param_1 + 8),
           (longlong)(*(int *)(param_1 + 0x10) + 1));
    *(int *)(param_2 + 2) = iVar3;
  }
  return param_2;
}




/* command_registry_init @ 0x180185950 */

void command_registry_init(undefined ***param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined ***pppuVar3;
  char (*pacVar4) [8];
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  undefined ***local_res8;
  undefined **local_res10;
  undefined8 ***local_res18;
  undefined **local_248;
  char (*pacStack_240) [8];
  undefined1 *local_238;
  undefined8 local_230;
  undefined **local_228;
  undefined **ppuStack_220;
  undefined1 *local_218;
  code *local_210;
  undefined **local_208;
  char *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined **local_1e8;
  char *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined ****local_168;
  char *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined ****local_148;
  char *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  ppuVar20 = DAT_180d91d80;
  local_48 = 0xfffffffffffffffe;
  local_res10 = DAT_180d91d80;
  local_res8 = param_1;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  uVar15 = 0;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar10 = '\0';
  local_1c0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_INVISIBLE__ROOT__ITEM_180aeb198._12_4_;
  uVar1 = s_INVISIBLE__ROOT__ITEM_180aeb198._8_4_;
  uVar8 = s_INVISIBLE__ROOT__ITEM_180aeb198._4_4_;
  *(undefined4 *)pcVar10 = s_INVISIBLE__ROOT__ITEM_180aeb198._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_INVISIBLE__ROOT__ITEM_180aeb198._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_INVISIBLE__ROOT__ITEM_180aeb198._20_2_;
  local_1b8 = 0x15;
  local_1b0._0_4_ = uVar7;
  puVar11 = (undefined *)command_node_construct(uVar9,&local_1c8);
  *ppuVar20 = puVar11;
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_1a0 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_prefab_180aeb1fc._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_prefab_180aeb1fc._4_2_;
  pcVar10[6] = s_prefab_180aeb1fc[6];
  local_198 = 6;
  local_190._0_4_ = uVar8;
  uVar9 = command_node_construct(uVar9,&local_1a8);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_248;
  local_238 = &LAB_180194000;
  local_230 = toggle_bool_global;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_180 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_close_180aeb1f4._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_close_180aeb1f4._4_2_;
  local_178 = 5;
  local_170._0_4_ = uVar8;
  uVar9 = command_node_move_construct(uVar9,&local_188,&local_248);
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_1e8 = rglVarString::vftable;
  local_1d0 = (code *)0x0;
  local_1e0 = (char *)0x0;
  local_1d8 = (undefined1 *)((ulonglong)local_1d8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_1e0 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_config_180aeb208._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_config_180aeb208._4_2_;
  pcVar10[6] = s_config_180aeb208[6];
  local_1d8 = (undefined1 *)CONCAT44(local_1d8._4_4_,6);
  local_1d0._0_4_ = uVar8;
  local_res8 = (undefined ***)command_node_construct(uVar9,&local_1e8);
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1e0 = (char *)0x0;
  local_1d0 = (code *)((ulonglong)local_1d0._4_4_ << 0x20);
  local_1e8 = rglString_base::vftable;
  local_228 = (undefined **)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)0x0;
  local_210 = (code *)CONCAT44(local_210._4_4_,3);
  option_file_collect_entries(DAT_180d91da8,&local_228);
  ppuVar5 = local_228;
  pppuVar3 = local_res8;
  uVar19 = (longlong)ppuStack_220 - (longlong)local_228 >> 5;
  uVar16 = uVar15;
  if (uVar19 != 0) {
    do {
      uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
      local_res18 = (undefined8 ***)&local_248;
      local_238 = &LAB_180193f10;
      local_230 = take_string_from_arg;
      local_248 = (undefined **)options_apply_display_settings;
      uVar9 = command_node_move_construct(uVar9,ppuVar5 + uVar16 * 4,&local_248);
      command_list_add_unique(pppuVar3,uVar9);
      uVar17 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar17;
      uVar16 = (longlong)(int)uVar17;
      ppuVar20 = local_res10;
    } while ((ulonglong)(longlong)(int)uVar17 < uVar19);
  }
  ppuVar6 = ppuStack_220;
  uVar16 = 0;
  for (ppuVar18 = ppuVar5; ppuVar18 != ppuVar6; ppuVar18 = ppuVar18 + 4) {
    (**(code **)*ppuVar18)(ppuVar18,0);
  }
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  pppuVar3 = local_res8;
  command_list_add_unique(*ppuVar20,local_res8);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_1e8 = rglVarString::vftable;
  local_1d0 = (code *)0x0;
  local_1e0 = (char *)0x0;
  local_1d8 = (undefined1 *)((ulonglong)local_1d8 & 0xffffffff00000000);
  puVar12 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar12 = 0;
  local_1e0 = (char *)puVar12;
  uVar8 = FUN_18074b310(puVar12);
  *puVar12 = DAT_180aeb204;
  local_1d8 = (undefined1 *)CONCAT44(local_1d8._4_4_,3);
  local_1d0._0_4_ = uVar8;
  uVar9 = command_node_construct(uVar9,&local_1e8);
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(puVar12);
  local_1e0 = (char *)0x0;
  local_1d0 = (code *)((ulonglong)local_1d0._4_4_ << 0x20);
  local_1e8 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_1e8;
  local_1d8 = &LAB_180193e00;
  local_1d0 = submit_render_blocking;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar10 = '\0';
  local_180 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_intercept_enable_180aeb228._12_4_;
  uVar1 = s_intercept_enable_180aeb228._8_4_;
  uVar8 = s_intercept_enable_180aeb228._4_4_;
  *(undefined4 *)pcVar10 = s_intercept_enable_180aeb228._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  pcVar10[0x10] = s_intercept_enable_180aeb228[0x10];
  local_178 = 0x10;
  local_170._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_188,&local_1e8);
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_1e8;
  local_1d8 = &LAB_180193d20;
  local_1d0 = advance_state_to_2;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar10 = '\0';
  local_1a0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_intercept_disable_180aeb210._12_4_;
  uVar1 = s_intercept_disable_180aeb210._8_4_;
  uVar8 = s_intercept_disable_180aeb210._4_4_;
  *(undefined4 *)pcVar10 = s_intercept_disable_180aeb210._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined2 *)(pcVar10 + 0x10) = s_intercept_disable_180aeb210._16_2_;
  local_198 = 0x11;
  local_190._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_1a8,&local_1e8);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_1e8;
  local_1d8 = &LAB_180193c40;
  local_1d0 = console_delegate_cmd;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar10 = '\0';
  local_1c0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_save_window_positions_180aeb248._12_4_;
  uVar1 = s_save_window_positions_180aeb248._8_4_;
  uVar8 = s_save_window_positions_180aeb248._4_4_;
  *(undefined4 *)pcVar10 = s_save_window_positions_180aeb248._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_save_window_positions_180aeb248._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_save_window_positions_180aeb248._20_2_;
  local_1b8 = 0x15;
  local_1b0._0_4_ = uVar7;
  uVar9 = command_node_move_construct(uVar9,&local_1c8,&local_1e8);
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  command_list_add_unique(pppuVar3,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_128 = rglVarString::vftable;
  local_110 = (code *)0x0;
  local_120 = (char *)0x0;
  local_118 = (undefined1 *)((ulonglong)local_118._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_120 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined4 *)pcVar10 = s_debug_180aeb23c._0_4_;
  *(undefined2 *)(pcVar10 + 4) = s_debug_180aeb23c._4_2_;
  local_118 = (undefined1 *)CONCAT44(local_118._4_4_,5);
  local_110._0_4_ = uVar8;
  uVar9 = command_node_construct(uVar9,&local_128);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_120 = (char *)0x0;
  local_110 = (code *)((ulonglong)local_110._4_4_ << 0x20);
  local_128 = rglString_base::vftable;
  local_res8 = (undefined ***)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_128;
  local_118 = &LAB_180193bc0;
  local_110 = crash_run_test;
  local_168 = (undefined ****)rglVarString::vftable;
  local_150 = (code *)0x0;
  local_160 = (char *)0x0;
  local_158 = (undefined1 *)((ulonglong)local_158._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_160 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined8 *)pcVar10 = s_crash_test_180aeb280._0_8_;
  *(undefined2 *)(pcVar10 + 8) = s_crash_test_180aeb280._8_2_;
  pcVar10[10] = s_crash_test_180aeb280[10];
  local_158 = (undefined1 *)CONCAT44(local_158._4_4_,10);
  local_150._0_4_ = uVar8;
  uVar13 = command_node_move_construct(uVar13,&local_168,&local_128);
  local_168 = (undefined ****)rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_160 = (char *)0x0;
  local_150 = (code *)((ulonglong)local_150._4_4_ << 0x20);
  local_168 = (undefined ****)rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_158 = &LAB_180193ab0;
  local_150 = load_multiplayer_maps_async;
  local_168 = &local_res8;
  local_108 = rglVarString::vftable;
  local_f0 = (code *)0x0;
  local_100 = (char *)0x0;
  local_f8 = (undefined1 *)((ulonglong)local_f8._4_4_ << 0x20);
  local_res18 = &local_168;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
  *pcVar10 = '\0';
  local_100 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_check_all_scenes_for_problems_180aeb260._12_4_;
  uVar1 = s_check_all_scenes_for_problems_180aeb260._8_4_;
  uVar8 = s_check_all_scenes_for_problems_180aeb260._4_4_;
  *(undefined4 *)pcVar10 = s_check_all_scenes_for_problems_180aeb260._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 0x10) = s_check_all_scenes_for_problems_180aeb260._16_8_;
  *(undefined4 *)(pcVar10 + 0x18) = s_check_all_scenes_for_problems_180aeb260._24_4_;
  *(undefined2 *)(pcVar10 + 0x1c) = s_check_all_scenes_for_problems_180aeb260._28_2_;
  local_f8 = (undefined1 *)CONCAT44(local_f8._4_4_,0x1d);
  local_f0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_108,&local_168);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_100 = (char *)0x0;
  local_f0 = (code *)((ulonglong)local_f0._4_4_ << 0x20);
  local_108 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_108;
  local_f8 = &LAB_180193980;
  local_f0 = format_crash_tags;
  local_e8 = rglVarString::vftable;
  local_d0 = (code *)0x0;
  local_e0 = (char *)0x0;
  local_d8 = (undefined1 *)((ulonglong)local_d8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar10 = '\0';
  local_e0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_watchdog_property_180aeb2a0._12_4_;
  uVar1 = s_watchdog_property_180aeb2a0._8_4_;
  uVar8 = s_watchdog_property_180aeb2a0._4_4_;
  *(undefined4 *)pcVar10 = s_watchdog_property_180aeb2a0._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined2 *)(pcVar10 + 0x10) = s_watchdog_property_180aeb2a0._16_2_;
  local_d8 = (undefined1 *)CONCAT44(local_d8._4_4_,0x11);
  local_d0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_e8,&local_108);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_e0 = (char *)0x0;
  local_d0 = (code *)((ulonglong)local_d0._4_4_ << 0x20);
  local_e8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_e8;
  local_d8 = &LAB_180193910;
  local_d0 = invoke_global_callback;
  local_148 = (undefined ****)rglVarString::vftable;
  local_130 = (code *)0x0;
  local_140 = (char *)0x0;
  local_138 = (undefined1 *)((ulonglong)local_138._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_140 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_detach_watchdog_180aeb290._12_4_;
  uVar1 = s_detach_watchdog_180aeb290._8_4_;
  uVar8 = s_detach_watchdog_180aeb290._4_4_;
  *(undefined4 *)pcVar10 = s_detach_watchdog_180aeb290._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  local_138 = (undefined1 *)CONCAT44(local_138._4_4_,0xf);
  local_130._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_148,&local_e8);
  local_148 = (undefined ****)rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_140 = (char *)0x0;
  local_130 = (code *)((ulonglong)local_130._4_4_ << 0x20);
  local_148 = (undefined ****)rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = &local_148;
  local_138 = &LAB_180193840;
  local_130 = format_bool_string;
  local_148 = &local_res8;
  local_c8 = rglVarString::vftable;
  local_b0 = (code *)0x0;
  local_c0 = (char *)0x0;
  local_b8 = (undefined1 *)((ulonglong)local_b8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x27,0x13);
  *pcVar10 = '\0';
  local_c0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._12_4_;
  uVar1 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._8_4_;
  uVar8 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._4_4_;
  *(undefined4 *)pcVar10 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  uVar2 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._28_4_;
  uVar1 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._24_4_;
  uVar8 = s_wait_for_check_all_scenes_for_pr_180aeb2d8._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s_wait_for_check_all_scenes_for_pr_180aeb2d8._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar8;
  *(undefined4 *)(pcVar10 + 0x18) = uVar1;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
  *(undefined4 *)(pcVar10 + 0x20) = s_wait_for_check_all_scenes_for_pr_180aeb2d8._32_4_;
  *(undefined2 *)(pcVar10 + 0x24) = s_wait_for_check_all_scenes_for_pr_180aeb2d8._36_2_;
  pcVar10[0x26] = s_wait_for_check_all_scenes_for_pr_180aeb2d8[0x26];
  local_b8 = (undefined1 *)CONCAT44(local_b8._4_4_,0x26);
  local_b0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_c8,&local_148);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_c0 = (char *)0x0;
  local_b0 = (code *)((ulonglong)local_b0._4_4_ << 0x20);
  local_c8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_c8;
  local_b8 = &LAB_1801937c0;
  local_b0 = clear_input_flag;
  local_a8 = rglVarString::vftable;
  local_90 = (code *)0x0;
  local_a0 = (char *)0x0;
  local_98 = (undefined1 *)((ulonglong)local_98._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar10 = '\0';
  local_a0 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_donot_create_dumps_for_warnings_180aeb2b8._12_4_;
  uVar1 = s_donot_create_dumps_for_warnings_180aeb2b8._8_4_;
  uVar8 = s_donot_create_dumps_for_warnings_180aeb2b8._4_4_;
  *(undefined4 *)pcVar10 = s_donot_create_dumps_for_warnings_180aeb2b8._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  uVar2 = s_donot_create_dumps_for_warnings_180aeb2b8._28_4_;
  uVar1 = s_donot_create_dumps_for_warnings_180aeb2b8._24_4_;
  uVar8 = s_donot_create_dumps_for_warnings_180aeb2b8._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s_donot_create_dumps_for_warnings_180aeb2b8._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar8;
  *(undefined4 *)(pcVar10 + 0x18) = uVar1;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
  local_98 = (undefined1 *)CONCAT44(local_98._4_4_,0x1f);
  local_90._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_a8,&local_c8);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_a0 = (char *)0x0;
  local_90 = (code *)((ulonglong)local_90._4_4_ << 0x20);
  local_a8 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_a8;
  local_98 = &LAB_180193710;
  local_90 = clear_varstring_list;
  local_88 = rglVarString::vftable;
  local_70 = (code *)0x0;
  local_80 = (char *)0x0;
  local_78 = (undefined1 *)((ulonglong)local_78._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar10 = '\0';
  local_80 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_reset_ignored_asserts_180aeb328._12_4_;
  uVar1 = s_reset_ignored_asserts_180aeb328._8_4_;
  uVar8 = s_reset_ignored_asserts_180aeb328._4_4_;
  *(undefined4 *)pcVar10 = s_reset_ignored_asserts_180aeb328._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_reset_ignored_asserts_180aeb328._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_reset_ignored_asserts_180aeb328._20_2_;
  local_78 = (undefined1 *)CONCAT44(local_78._4_4_,0x15);
  local_70._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_88,&local_a8);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_80 = (char *)0x0;
  local_70 = (code *)((ulonglong)local_70._4_4_ << 0x20);
  local_88 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_88;
  local_78 = &LAB_180193630;
  local_70 = enable_render_option;
  local_68 = rglVarString::vftable;
  local_50 = (code *)0x0;
  local_60 = (char *)0x0;
  local_58 = (undefined1 *)((ulonglong)local_58._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x24,0x13);
  *pcVar10 = '\0';
  local_60 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_clear_permanent_debug_render_mes_180aeb300._12_4_;
  uVar1 = s_clear_permanent_debug_render_mes_180aeb300._8_4_;
  uVar8 = s_clear_permanent_debug_render_mes_180aeb300._4_4_;
  *(undefined4 *)pcVar10 = s_clear_permanent_debug_render_mes_180aeb300._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  uVar2 = s_clear_permanent_debug_render_mes_180aeb300._28_4_;
  uVar1 = s_clear_permanent_debug_render_mes_180aeb300._24_4_;
  uVar8 = s_clear_permanent_debug_render_mes_180aeb300._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s_clear_permanent_debug_render_mes_180aeb300._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar8;
  *(undefined4 *)(pcVar10 + 0x18) = uVar1;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
  *(undefined4 *)(pcVar10 + 0x20) = s_clear_permanent_debug_render_mes_180aeb300._32_4_;
  local_58 = (undefined1 *)CONCAT44(local_58._4_4_,0x23);
  local_50._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_68,&local_88);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_60 = (char *)0x0;
  local_50 = (code *)((ulonglong)local_50._4_4_ << 0x20);
  local_68 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_68;
  local_58 = &LAB_180193580;
  local_50 = log_mesh_resource_count;
  local_208 = rglVarString::vftable;
  local_1f0 = (code *)0x0;
  local_200 = (char *)0x0;
  local_1f8 = (undefined1 *)((ulonglong)local_1f8._4_4_ << 0x20);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar10 = '\0';
  local_200 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_print_meshes_with_name_180aeb360._12_4_;
  uVar1 = s_print_meshes_with_name_180aeb360._8_4_;
  uVar8 = s_print_meshes_with_name_180aeb360._4_4_;
  *(undefined4 *)pcVar10 = s_print_meshes_with_name_180aeb360._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined4 *)(pcVar10 + 0x10) = s_print_meshes_with_name_180aeb360._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_print_meshes_with_name_180aeb360._20_2_;
  pcVar10[0x16] = s_print_meshes_with_name_180aeb360[0x16];
  local_1f8 = (undefined1 *)CONCAT44(local_1f8._4_4_,0x16);
  local_1f0._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_208,&local_68);
  local_208 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_200 = (char *)0x0;
  local_1f0 = (code *)((ulonglong)local_1f0._4_4_ << 0x20);
  local_208 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_208;
  local_1f8 = &LAB_180193500;
  local_1f0 = log_meta_mesh_resource_count;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13);
  *pcVar10 = '\0';
  pacStack_240 = (char (*) [8])pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar2 = s_print_meta_meshes_without_lods_180aeb340._12_4_;
  uVar1 = s_print_meta_meshes_without_lods_180aeb340._8_4_;
  uVar8 = s_print_meta_meshes_without_lods_180aeb340._4_4_;
  *(undefined4 *)pcVar10 = s_print_meta_meshes_without_lods_180aeb340._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar1;
  *(undefined4 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 0x10) = s_print_meta_meshes_without_lods_180aeb340._16_8_;
  *(undefined4 *)(pcVar10 + 0x18) = s_print_meta_meshes_without_lods_180aeb340._24_4_;
  *(undefined2 *)(pcVar10 + 0x1c) = s_print_meta_meshes_without_lods_180aeb340._28_2_;
  pcVar10[0x1e] = s_print_meta_meshes_without_lods_180aeb340[0x1e];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x1e);
  local_230._0_4_ = uVar7;
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230._4_4_ << 0x20);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_208;
  local_1f8 = &LAB_180193480;
  local_1f0 = log_material_resource_count;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x19);
  ppuVar5 = ppuStack_220;
  uVar2 = s_print_materials_with_name_180aeb398._12_4_;
  uVar1 = s_print_materials_with_name_180aeb398._8_4_;
  uVar8 = s_print_materials_with_name_180aeb398._4_4_;
  *(undefined4 *)ppuStack_220 = s_print_materials_with_name_180aeb398._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_print_materials_with_name_180aeb398._16_8_;
  *(undefined2 *)((longlong)ppuStack_220 + 0x18) = s_print_materials_with_name_180aeb398._24_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x19);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res18 = (undefined8 ***)&local_208;
  local_1f8 = &LAB_180193400;
  local_1f0 = log_texture_resource_count;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x18);
  pacVar4 = pacStack_240;
  uVar2 = s_print_textures_with_name_180aeb378._12_4_;
  uVar1 = s_print_textures_with_name_180aeb378._8_4_;
  uVar8 = s_print_textures_with_name_180aeb378._4_4_;
  *(undefined4 *)pacStack_240 = s_print_textures_with_name_180aeb378._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_print_textures_with_name_180aeb378._16_8_;
  *(char *)((longlong)pacStack_240 + 0x18) = s_print_textures_with_name_180aeb378[0x18];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x18);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,6);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = s_replay_180aeb3cc._0_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 4) = s_replay_180aeb3cc._4_2_;
  *(char *)((longlong)ppuStack_220 + 6) = s_replay_180aeb3cc[6];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,6);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180193380;
  local_1f0 = FUN_1801931f0;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x10);
  pacVar4 = pacStack_240;
  uVar2 = s_invisible_agents_180aeb3b8._12_4_;
  uVar1 = s_invisible_agents_180aeb3b8._8_4_;
  uVar8 = s_invisible_agents_180aeb3b8._4_4_;
  *(undefined4 *)pacStack_240 = s_invisible_agents_180aeb3b8._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(char *)((longlong)pacStack_240 + 0x10) = s_invisible_agents_180aeb3b8[0x10];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x10);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801931d0;
  local_1f0 = FUN_1801930f0;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x14);
  ppuVar5 = ppuStack_220;
  uVar2 = s_write_current_replay_180aeb3e8._12_4_;
  uVar1 = s_write_current_replay_180aeb3e8._8_4_;
  uVar8 = s_write_current_replay_180aeb3e8._4_4_;
  *(undefined4 *)ppuStack_220 = s_write_current_replay_180aeb3e8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_write_current_replay_180aeb3e8._16_4_;
  *(char *)((longlong)ppuStack_220 + 0x14) = s_write_current_replay_180aeb3e8[0x14];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x14);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801930d0;
  local_1f0 = FUN_180193010;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xb);
  pacVar4 = pacStack_240;
  *pacStack_240 = (char  [8])s_tick_replay_180aeb3d8._0_8_;
  *(undefined4 *)((longlong)pacStack_240 + 8) = s_tick_replay_180aeb3d8._8_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xb);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192ff0;
  local_1f0 = FUN_180192e10;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,10);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_seek_frame_180aeb418._0_8_;
  *(undefined2 *)((longlong)ppuStack_220 + 8) = s_seek_frame_180aeb418._8_2_;
  *(char *)((longlong)ppuStack_220 + 10) = s_seek_frame_180aeb418[10];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,10);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192df0;
  local_1f0 = print_status_done_fail;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x13);
  pacVar4 = pacStack_240;
  uVar2 = s_read_current_replay_180aeb400._12_4_;
  uVar1 = s_read_current_replay_180aeb400._8_4_;
  uVar8 = s_read_current_replay_180aeb400._4_4_;
  *(undefined4 *)pacStack_240 = s_read_current_replay_180aeb400._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined4 *)((longlong)pacStack_240 + 0x10) = s_read_current_replay_180aeb400._16_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x13);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,8);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_resource_180aeb440._0_8_;
  *(char *)((longlong)ppuStack_220 + 8) = s_resource_180aeb440[8];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,8);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192d60;
  local_1f0 = FUN_180192d00;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x15);
  pacVar4 = pacStack_240;
  uVar2 = s_defrag_render_buffers_180aeb428._12_4_;
  uVar1 = s_defrag_render_buffers_180aeb428._8_4_;
  uVar8 = s_defrag_render_buffers_180aeb428._4_4_;
  *(undefined4 *)pacStack_240 = s_defrag_render_buffers_180aeb428._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined4 *)((longlong)pacStack_240 + 0x10) = s_defrag_render_buffers_180aeb428._16_4_;
  *(undefined2 *)((longlong)pacStack_240 + 0x14) = s_defrag_render_buffers_180aeb428._20_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x15);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192ce0;
  local_1f0 = FUN_180192c80;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x1e);
  ppuVar5 = ppuStack_220;
  uVar2 = s_check_decal_usage_of_particles_180aeb480._12_4_;
  uVar1 = s_check_decal_usage_of_particles_180aeb480._8_4_;
  uVar8 = s_check_decal_usage_of_particles_180aeb480._4_4_;
  *(undefined4 *)ppuStack_220 = s_check_decal_usage_of_particles_180aeb480._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_check_decal_usage_of_particles_180aeb480._16_8_
  ;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = s_check_decal_usage_of_particles_180aeb480._24_4_
  ;
  *(undefined2 *)((longlong)ppuStack_220 + 0x1c) = s_check_decal_usage_of_particles_180aeb480._28_2_
  ;
  *(char *)((longlong)ppuStack_220 + 0x1e) = s_check_decal_usage_of_particles_180aeb480[0x1e];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x1e);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192c60;
  local_1f0 = FUN_180192c00;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x2e);
  pacVar4 = pacStack_240;
  uVar13 = s_set_visibility_distance_to_meshe_180aeb450._8_8_;
  *pacStack_240 = (char  [8])s_set_visibility_distance_to_meshe_180aeb450._0_8_;
  *(undefined8 *)((longlong)pacStack_240 + 8) = uVar13;
  uVar2 = s_set_visibility_distance_to_meshe_180aeb450._28_4_;
  uVar1 = s_set_visibility_distance_to_meshe_180aeb450._24_4_;
  uVar8 = s_set_visibility_distance_to_meshe_180aeb450._20_4_;
  *(undefined4 *)((longlong)pacStack_240 + 0x10) =
       s_set_visibility_distance_to_meshe_180aeb450._16_4_;
  *(undefined4 *)((longlong)pacStack_240 + 0x14) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 0x18) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0x1c) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x20) =
       s_set_visibility_distance_to_meshe_180aeb450._32_8_;
  *(undefined4 *)((longlong)pacStack_240 + 0x28) =
       s_set_visibility_distance_to_meshe_180aeb450._40_4_;
  *(undefined2 *)((longlong)pacStack_240 + 0x2c) =
       s_set_visibility_distance_to_meshe_180aeb450._44_2_;
  *(char *)((longlong)pacStack_240 + 0x2e) = s_set_visibility_distance_to_meshe_180aeb450[0x2e];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x2e);
  uVar13 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192be0;
  local_1f0 = FUN_180192b80;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x14);
  ppuVar5 = ppuStack_220;
  uVar2 = s_add_new_water_prefab_180aeb4b8._12_4_;
  uVar1 = s_add_new_water_prefab_180aeb4b8._8_4_;
  uVar8 = s_add_new_water_prefab_180aeb4b8._4_4_;
  *(undefined4 *)ppuStack_220 = s_add_new_water_prefab_180aeb4b8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_add_new_water_prefab_180aeb4b8._16_4_;
  *(char *)((longlong)ppuStack_220 + 0x14) = s_add_new_water_prefab_180aeb4b8[0x14];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x14);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192b60;
  local_1f0 = FUN_180192a20;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x11);
  pacVar4 = pacStack_240;
  uVar2 = s_save_prefab_files_180aeb4a0._12_4_;
  uVar1 = s_save_prefab_files_180aeb4a0._8_4_;
  uVar8 = s_save_prefab_files_180aeb4a0._4_4_;
  *(undefined4 *)pacStack_240 = s_save_prefab_files_180aeb4a0._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined2 *)((longlong)pacStack_240 + 0x10) = s_save_prefab_files_180aeb4a0._16_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x11);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192a00;
  local_1f0 = FUN_1801929a0;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x21);
  ppuVar5 = ppuStack_220;
  uVar2 = s_add_default_levels_to_prefab_fil_180aeb4f8._12_4_;
  uVar1 = s_add_default_levels_to_prefab_fil_180aeb4f8._8_4_;
  uVar8 = s_add_default_levels_to_prefab_fil_180aeb4f8._4_4_;
  *(undefined4 *)ppuStack_220 = s_add_default_levels_to_prefab_fil_180aeb4f8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  uVar2 = s_add_default_levels_to_prefab_fil_180aeb4f8._28_4_;
  uVar1 = s_add_default_levels_to_prefab_fil_180aeb4f8._24_4_;
  uVar8 = s_add_default_levels_to_prefab_fil_180aeb4f8._20_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) =
       s_add_default_levels_to_prefab_fil_180aeb4f8._16_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x14) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0x1c) = uVar2;
  *(undefined2 *)((longlong)ppuStack_220 + 0x20) =
       s_add_default_levels_to_prefab_fil_180aeb4f8._32_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x21);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,6);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = s_shader_180aeb850._0_4_;
  *(undefined2 *)((longlong)pacStack_240 + 4) = s_shader_180aeb850._4_2_;
  *(char *)((longlong)pacStack_240 + 6) = s_shader_180aeb850[6];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,6);
  uVar13 = command_node_construct(uVar13,&local_248);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192980;
  local_1f0 = FUN_180192930;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x25);
  ppuVar5 = ppuStack_220;
  uVar2 = s_invalidate_temp_shader_cache_of__180aeb4d0._12_4_;
  uVar1 = s_invalidate_temp_shader_cache_of__180aeb4d0._8_4_;
  uVar8 = s_invalidate_temp_shader_cache_of__180aeb4d0._4_4_;
  *(undefined4 *)ppuStack_220 = s_invalidate_temp_shader_cache_of__180aeb4d0._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  uVar2 = s_invalidate_temp_shader_cache_of__180aeb4d0._28_4_;
  uVar1 = s_invalidate_temp_shader_cache_of__180aeb4d0._24_4_;
  uVar8 = s_invalidate_temp_shader_cache_of__180aeb4d0._20_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) =
       s_invalidate_temp_shader_cache_of__180aeb4d0._16_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x14) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0x1c) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x20) =
       s_invalidate_temp_shader_cache_of__180aeb4d0._32_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 0x24) =
       s_invalidate_temp_shader_cache_of__180aeb4d0._36_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x25);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192910;
  local_1f0 = FUN_180192780;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x17);
  pacVar4 = pacStack_240;
  uVar2 = s_recompile_single_shader_180aeb538._12_4_;
  uVar1 = s_recompile_single_shader_180aeb538._8_4_;
  uVar8 = s_recompile_single_shader_180aeb538._4_4_;
  *(undefined4 *)pacStack_240 = s_recompile_single_shader_180aeb538._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_recompile_single_shader_180aeb538._16_8_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x17);
  uVar14 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192760;
  local_1f0 = FUN_180192710;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x10);
  ppuVar5 = ppuStack_220;
  uVar2 = s_generate_shaders_180aeb520._12_4_;
  uVar1 = s_generate_shaders_180aeb520._8_4_;
  uVar8 = s_generate_shaders_180aeb520._4_4_;
  *(undefined4 *)ppuStack_220 = s_generate_shaders_180aeb520._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(char *)((longlong)ppuStack_220 + 0x10) = s_generate_shaders_180aeb520[0x10];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x10);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801926f0;
  local_1f0 = FUN_180192690;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x17);
  pacVar4 = pacStack_240;
  uVar2 = s_save_shader_identifiers_180aeb570._12_4_;
  uVar1 = s_save_shader_identifiers_180aeb570._8_4_;
  uVar8 = s_save_shader_identifiers_180aeb570._4_4_;
  *(undefined4 *)pacStack_240 = s_save_shader_identifiers_180aeb570._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_save_shader_identifiers_180aeb570._16_8_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x17);
  uVar14 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192670;
  local_1f0 = FUN_180192610;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x18);
  ppuVar5 = ppuStack_220;
  uVar2 = s_save_shader_combinations_180aeb550._12_4_;
  uVar1 = s_save_shader_combinations_180aeb550._8_4_;
  uVar8 = s_save_shader_combinations_180aeb550._4_4_;
  *(undefined4 *)ppuStack_220 = s_save_shader_combinations_180aeb550._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_save_shader_combinations_180aeb550._16_8_;
  *(char *)((longlong)ppuStack_220 + 0x18) = s_save_shader_combinations_180aeb550[0x18];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x18);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801925f0;
  local_1f0 = FUN_180192530;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x12);
  pacVar4 = pacStack_240;
  uVar2 = s_clear_shader_cache_180aeb5a8._12_4_;
  uVar1 = s_clear_shader_cache_180aeb5a8._8_4_;
  uVar8 = s_clear_shader_cache_180aeb5a8._4_4_;
  *(undefined4 *)pacStack_240 = s_clear_shader_cache_180aeb5a8._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined2 *)((longlong)pacStack_240 + 0x10) = s_clear_shader_cache_180aeb5a8._16_2_;
  *(char *)((longlong)pacStack_240 + 0x12) = s_clear_shader_cache_180aeb5a8[0x12];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x12);
  uVar14 = command_node_move_construct(uVar14,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192510;
  local_1f0 = FUN_180192400;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x1b);
  ppuVar5 = ppuStack_220;
  uVar2 = s_compile_shader_combinations_180aeb588._12_4_;
  uVar1 = s_compile_shader_combinations_180aeb588._8_4_;
  uVar8 = s_compile_shader_combinations_180aeb588._4_4_;
  *(undefined4 *)ppuStack_220 = s_compile_shader_combinations_180aeb588._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_compile_shader_combinations_180aeb588._16_8_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = s_compile_shader_combinations_180aeb588._24_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x1b);
  uVar14 = command_node_move_construct(uVar14,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar13,uVar14);
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,7);
  pacVar4 = pacStack_240;
  *pacStack_240 = s_granite_180aeb840;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,7);
  uVar9 = command_node_construct(uVar9,&local_248);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801923e0;
  local_1f0 = FUN_1801922f0;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0xb);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_clear_cache_180aeb5d0._0_8_;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = s_clear_cache_180aeb5d0._8_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0xb);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801922d0;
  local_1f0 = FUN_180192200;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xf);
  pacVar4 = pacStack_240;
  uVar2 = s_reload_tilesets_180aeb5c0._12_4_;
  uVar1 = s_reload_tilesets_180aeb5c0._8_4_;
  uVar8 = s_reload_tilesets_180aeb5c0._4_4_;
  *(undefined4 *)pacStack_240 = s_reload_tilesets_180aeb5c0._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xf);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_1801921e0;
  local_1f0 = FUN_180192180;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,5);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = s_pause_180aeb5fc._0_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 4) = s_pause_180aeb5fc._4_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,5);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,6);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = s_memory_180aeb848._0_4_;
  *(undefined2 *)((longlong)pacStack_240 + 4) = s_memory_180aeb848._4_2_;
  *(char *)((longlong)pacStack_240 + 6) = s_memory_180aeb848[6];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,6);
  uVar9 = command_node_construct(uVar9,&local_248);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180192160;
  local_1f0 = display_check_two_fullscreen_views;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x1b);
  ppuVar5 = ppuStack_220;
  uVar2 = s_check_two_full_screen_views_180aeb5e0._12_4_;
  uVar1 = s_check_two_full_screen_views_180aeb5e0._8_4_;
  uVar8 = s_check_two_full_screen_views_180aeb5e0._4_4_;
  *(undefined4 *)ppuStack_220 = s_check_two_full_screen_views_180aeb5e0._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined8 *)((longlong)ppuStack_220 + 0x10) = s_check_two_full_screen_views_180aeb5e0._16_8_;
  *(undefined4 *)((longlong)ppuStack_220 + 0x18) = s_check_two_full_screen_views_180aeb5e0._24_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x1b);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191f80;
  local_1f0 = FUN_180191e80;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,5);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = s_stats_180aeb61c._0_4_;
  *(undefined2 *)((longlong)pacStack_240 + 4) = s_stats_180aeb61c._4_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,5);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191e60;
  local_1f0 = FUN_180191e00;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x13);
  ppuVar5 = ppuStack_220;
  uVar2 = s_print_fragmentation_180aeb608._12_4_;
  uVar1 = s_print_fragmentation_180aeb608._8_4_;
  uVar8 = s_print_fragmentation_180aeb608._4_4_;
  *(undefined4 *)ppuStack_220 = s_print_fragmentation_180aeb608._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_print_fragmentation_180aeb608._16_4_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x13);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191de0;
  local_1f0 = FUN_180191d80;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x19);
  pacVar4 = pacStack_240;
  uVar2 = s_gpu_allocator_print_stats_180aeb628._12_4_;
  uVar1 = s_gpu_allocator_print_stats_180aeb628._8_4_;
  uVar8 = s_gpu_allocator_print_stats_180aeb628._4_4_;
  *(undefined4 *)pacStack_240 = s_gpu_allocator_print_stats_180aeb628._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_gpu_allocator_print_stats_180aeb628._16_8_;
  *(undefined2 *)((longlong)pacStack_240 + 0x18) = s_gpu_allocator_print_stats_180aeb628._24_2_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x19);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,3);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = DAT_180aeb624;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,3);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191d60;
  local_1f0 = FUN_180191d00;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xb);
  pacVar4 = pacStack_240;
  *pacStack_240 = (char  [8])s_set_quality_180aeb650._0_8_;
  *(undefined4 *)((longlong)pacStack_240 + 8) = s_set_quality_180aeb650._8_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xb);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,5);
  ppuVar5 = ppuStack_220;
  *(undefined4 *)ppuStack_220 = s_cloth_180aeb644._0_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 4) = s_cloth_180aeb644._4_2_;
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,5);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191ce0;
  local_1f0 = FUN_180191c10;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0xc);
  pacVar4 = pacStack_240;
  *pacStack_240 = (char  [8])s_reset_meshes_180aeb680._0_8_;
  *(undefined4 *)((longlong)pacStack_240 + 8) = s_reset_meshes_180aeb680._8_4_;
  *(char *)((longlong)pacStack_240 + 0xc) = s_reset_meshes_180aeb680[0xc];
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0xc);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,8);
  ppuVar5 = ppuStack_220;
  *ppuStack_220 = (undefined *)s_profiler_180aeb830._0_8_;
  *(char *)((longlong)ppuStack_220 + 8) = s_profiler_180aeb830[8];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,8);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191bf0;
  local_1f0 = FUN_180191ab0;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  FUN_180722b50(&local_248,0x1b);
  pacVar4 = pacStack_240;
  uVar2 = s_generate_performance_report_180aeb660._12_4_;
  uVar1 = s_generate_performance_report_180aeb660._8_4_;
  uVar8 = s_generate_performance_report_180aeb660._4_4_;
  *(undefined4 *)pacStack_240 = s_generate_performance_report_180aeb660._0_4_;
  *(undefined4 *)((longlong)pacStack_240 + 4) = uVar8;
  *(undefined4 *)((longlong)pacStack_240 + 8) = uVar1;
  *(undefined4 *)((longlong)pacStack_240 + 0xc) = uVar2;
  *(undefined8 *)((longlong)pacStack_240 + 0x10) = s_generate_performance_report_180aeb660._16_8_;
  *(undefined4 *)((longlong)pacStack_240 + 0x18) = s_generate_performance_report_180aeb660._24_4_;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,0x1b);
  uVar13 = command_node_move_construct(uVar13,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191a90;
  local_1f0 = FUN_180191970;
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x14);
  ppuVar5 = ppuStack_220;
  uVar2 = s_start_task_profilinf_180aeb698._12_4_;
  uVar1 = s_start_task_profilinf_180aeb698._8_4_;
  uVar8 = s_start_task_profilinf_180aeb698._4_4_;
  *(undefined4 *)ppuStack_220 = s_start_task_profilinf_180aeb698._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_start_task_profilinf_180aeb698._16_4_;
  *(char *)((longlong)ppuStack_220 + 0x14) = s_start_task_profilinf_180aeb698[0x14];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x14);
  uVar13 = command_node_move_construct(uVar13,&local_228,&local_208);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  command_list_add_unique(uVar9,uVar13);
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res8 = &local_208;
  local_1f8 = &LAB_180191930;
  local_1f0 = FUN_1801918d0;
  local_248 = rglVarString::vftable;
  local_230 = (code *)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
  local_208 = ppuVar20;
  FUN_180722b50(&local_248,4);
  pacVar4 = pacStack_240;
  *(undefined4 *)pacStack_240 = DAT_180aeb690;
  *(undefined1 *)((longlong)pacStack_240 + 4) = DAT_180aeb694;
  local_238 = (undefined1 *)CONCAT44(local_238._4_4_,4);
  uVar9 = command_node_move_construct(uVar9,&local_248,&local_208);
  local_248 = rglVarString::vftable;
  if (pacVar4 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar4);
  }
  pacStack_240 = (char (*) [8])0x0;
  local_230 = (code *)((ulonglong)local_230 & 0xffffffff00000000);
  local_248 = rglString_base::vftable;
  command_list_add_unique(*ppuVar20,uVar9);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_228 = rglVarString::vftable;
  local_210 = (code *)0x0;
  ppuStack_220 = (undefined **)0x0;
  local_218 = (undefined1 *)((ulonglong)local_218 & 0xffffffff00000000);
  FUN_180722b50(&local_228,0x16);
  ppuVar5 = ppuStack_220;
  uVar2 = s_rgl_module_ini_options_180aeb6d8._12_4_;
  uVar1 = s_rgl_module_ini_options_180aeb6d8._8_4_;
  uVar8 = s_rgl_module_ini_options_180aeb6d8._4_4_;
  *(undefined4 *)ppuStack_220 = s_rgl_module_ini_options_180aeb6d8._0_4_;
  *(undefined4 *)((longlong)ppuStack_220 + 4) = uVar8;
  *(undefined4 *)((longlong)ppuStack_220 + 8) = uVar1;
  *(undefined4 *)((longlong)ppuStack_220 + 0xc) = uVar2;
  *(undefined4 *)((longlong)ppuStack_220 + 0x10) = s_rgl_module_ini_options_180aeb6d8._16_4_;
  *(undefined2 *)((longlong)ppuStack_220 + 0x14) = s_rgl_module_ini_options_180aeb6d8._20_2_;
  *(char *)((longlong)ppuStack_220 + 0x16) = s_rgl_module_ini_options_180aeb6d8[0x16];
  local_218 = (undefined1 *)CONCAT44(local_218._4_4_,0x16);
  uVar9 = command_node_construct(uVar9,&local_228);
  local_228 = rglVarString::vftable;
  if (ppuVar5 != (undefined **)0x0) {
    FUN_18074b280(ppuVar5);
  }
  ppuStack_220 = (undefined **)0x0;
  local_210 = (code *)((ulonglong)local_210 & 0xffffffff00000000);
  local_228 = rglString_base::vftable;
  local_248 = (undefined **)0x0;
  pacStack_240 = (char (*) [8])0x0;
  local_238 = (undefined1 *)0x0;
  local_230 = (code *)CONCAT44(local_230._4_4_,3);
  option_file_collect_entries(DAT_180d95e50,&local_248);
  uVar15 = uVar16;
  if ((longlong)pacStack_240 - (longlong)local_248 >> 5 != 0) {
    do {
      uVar13 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
      local_res8 = &local_228;
      local_218 = &LAB_180193f10;
      local_210 = take_string_from_arg;
      local_228 = (undefined **)options_set_screenshot_format;
      uVar13 = command_node_move_construct(uVar13,local_248 + uVar15 * 4,&local_228);
      command_list_add_unique(uVar9,uVar13);
      uVar17 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar17;
      uVar15 = (longlong)(int)uVar17;
      ppuVar20 = local_res10;
    } while ((ulonglong)(longlong)(int)uVar17 <
             (ulonglong)((longlong)pacStack_240 - (longlong)local_248 >> 5));
  }
  array_delete_all_and_free(&local_248);
  command_list_add_unique(*ppuVar20,uVar9);
  return;
}



