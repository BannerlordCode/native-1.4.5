/* Module 56: address range 0x180533fb0 .. 0x18054c720 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180533fb0 @ 0x180533fb0 */

void * FUN_180533fb0(void *param_1,ulonglong param_2)

{
  FUN_180533ff0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180533ff0 @ 0x180533ff0 */

void FUN_180533ff0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  
  *param_1 = rglFlora_render_task::vftable;
  iVar6 = 0;
  plVar2 = param_1 + 0x1a;
  lVar4 = *plVar2;
  if (param_1[0x1b] - lVar4 >> 3 != 0) {
    lVar7 = 0;
    do {
      lVar4 = *(longlong *)(lVar7 + lVar4);
      if (lVar4 != 0) {
        plVar1 = (longlong *)(lVar4 + 0x10);
        lVar5 = *plVar1;
        if (lVar5 != *(longlong *)(lVar4 + 0x18)) {
          do {
            plVar3 = *(longlong **)(lVar5 + 8);
            if (plVar3 != (longlong *)0x0) {
              if ((longlong *)plVar3[3] != (longlong *)0x0) {
                (**(code **)(*(longlong *)plVar3[3] + 0x38))();
              }
              if ((longlong *)*plVar3 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar3 + 0x38))();
              }
              FUN_18074b280(plVar3);
            }
            lVar5 = lVar5 + 0x10;
          } while (lVar5 != *(longlong *)(lVar4 + 0x18));
        }
        *(longlong *)(lVar4 + 0x18) = *plVar1;
        if (*(longlong *)(lVar4 + 0x30) != 0) {
          FUN_18074b280();
        }
        if (*plVar1 != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(lVar4);
      }
      *(undefined8 *)(lVar7 + *plVar2) = 0;
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 8;
      lVar4 = *plVar2;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(param_1[0x1b] - lVar4 >> 3));
  }
  param_1[0x1b] = lVar4;
  if (*plVar2 != 0) {
    FUN_18074b280();
  }
  concurrent_task_base_finalize(param_1);
  return;
}




/* FUN_180534160 @ 0x180534160 */

void FUN_180534160(longlong param_1,undefined8 param_2,int param_3,char param_4,undefined4 param_5,
                  undefined1 param_6)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *_Dst;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  undefined8 *_Src;
  uint uVar11;
  ulonglong uVar12;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *puVar13;
  
  uVar15 = 0xfffffffffffffffe;
  *(undefined8 *)(param_1 + 0xf0) = param_2;
  puVar13 = (undefined8 *)0x0;
  if (param_4 != '\0') {
    puVar14 = *(undefined8 **)(param_1 + 0xd8);
    lVar7 = *(longlong *)(param_1 + 0xd0);
    lVar4 = (longlong)puVar14 - lVar7;
    while (lVar4 >> 3 != 0) {
      lVar7 = *(longlong *)(lVar7 + -8 + ((longlong)puVar14 - lVar7 >> 3) * 8);
      if (lVar7 != 0) {
        plVar1 = (longlong *)(lVar7 + 0x10);
        lVar4 = *plVar1;
        if (lVar4 != *(longlong *)(lVar7 + 0x18)) {
          do {
            plVar3 = *(longlong **)(lVar4 + 8);
            if (plVar3 != (longlong *)0x0) {
              if ((longlong *)plVar3[3] != (longlong *)0x0) {
                (**(code **)(*(longlong *)plVar3[3] + 0x38))();
              }
              if ((longlong *)*plVar3 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar3 + 0x38))();
              }
              FUN_18074b280(plVar3);
            }
            lVar4 = lVar4 + 0x10;
          } while (lVar4 != *(longlong *)(lVar7 + 0x18));
        }
        *(longlong *)(lVar7 + 0x18) = *plVar1;
        if (*(longlong *)(lVar7 + 0x30) != 0) {
          FUN_18074b280();
        }
        if (*plVar1 != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(lVar7);
      }
      *(undefined8 *)
       (*(longlong *)(param_1 + 0xd0) + -8 +
       (*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3) * 8) = 0;
      pvVar8 = *(void **)(param_1 + 0xd8);
      pvVar10 = *(void **)(param_1 + 0xd0);
      uVar12 = (longlong)pvVar8 - (longlong)pvVar10 >> 3;
      uVar2 = uVar12 - 1;
      if (uVar12 < uVar2) {
        if (*(longlong *)(param_1 + 0xe0) - (longlong)pvVar8 >> 3 == -1) {
          memset(pvVar8,0,0xfffffffffffffff8);
          puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0xd8) + -8);
        }
        else {
          if (uVar12 == 0) {
            uVar12 = 1;
          }
          else {
            uVar12 = uVar12 * 2;
          }
          if (uVar12 < uVar2) {
            uVar12 = uVar2;
          }
          puVar5 = puVar13;
          if (uVar12 != 0) {
            puVar5 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 8,*(undefined1 *)(param_1 + 0xe8));
            pvVar8 = *(void **)(param_1 + 0xd8);
            pvVar10 = *(void **)(param_1 + 0xd0);
          }
          puVar14 = puVar5;
          if (pvVar10 != pvVar8) {
            pvVar9 = memmove(puVar5,pvVar10,(longlong)pvVar8 - (longlong)pvVar10);
            puVar14 = (undefined8 *)
                      ((longlong)pvVar9 + ((longlong)pvVar8 - (longlong)pvVar10 >> 3) * 8);
          }
          memset(puVar14,0,0xfffffffffffffff8);
          puVar14 = puVar14 + -1;
          if (*(longlong *)(param_1 + 0xd0) != 0) {
            FUN_18074b280();
          }
          *(undefined8 **)(param_1 + 0xd0) = puVar5;
          *(undefined8 **)(param_1 + 0xe0) = puVar5 + uVar12;
        }
      }
      else {
        puVar14 = (undefined8 *)((longlong)pvVar10 + uVar2 * 8);
      }
      *(undefined8 **)(param_1 + 0xd8) = puVar14;
      lVar7 = *(longlong *)(param_1 + 0xd0);
      lVar4 = (longlong)puVar14 - lVar7;
    }
  }
  puVar14 = *(undefined8 **)(param_1 + 0xd8);
  lVar7 = *(longlong *)(param_1 + 0xd0);
  lVar4 = (longlong)puVar14 - lVar7;
  do {
    if ((ulonglong)(longlong)param_3 <= (ulonglong)(lVar4 >> 3)) {
      lVar4 = (longlong)puVar14 - lVar7;
      while ((ulonglong)(longlong)param_3 < (ulonglong)(lVar4 >> 3)) {
        lVar7 = *(longlong *)(lVar7 + -8 + ((longlong)puVar14 - lVar7 >> 3) * 8);
        if (lVar7 != 0) {
          plVar1 = (longlong *)(lVar7 + 0x10);
          lVar4 = *plVar1;
          if (lVar4 != *(longlong *)(lVar7 + 0x18)) {
            do {
              plVar3 = *(longlong **)(lVar4 + 8);
              if (plVar3 != (longlong *)0x0) {
                if ((longlong *)plVar3[3] != (longlong *)0x0) {
                  (**(code **)(*(longlong *)plVar3[3] + 0x38))();
                }
                if ((longlong *)*plVar3 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar3 + 0x38))();
                }
                FUN_18074b280(plVar3);
              }
              lVar4 = lVar4 + 0x10;
            } while (lVar4 != *(longlong *)(lVar7 + 0x18));
          }
          *(longlong *)(lVar7 + 0x18) = *plVar1;
          if (*(longlong *)(lVar7 + 0x30) != 0) {
            FUN_18074b280();
          }
          if (*plVar1 != 0) {
            FUN_18074b280();
          }
          FUN_18074b280(lVar7);
        }
        *(undefined8 *)
         (*(longlong *)(param_1 + 0xd0) + -8 +
         (*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3) * 8) = 0;
        pvVar8 = *(void **)(param_1 + 0xd8);
        pvVar10 = *(void **)(param_1 + 0xd0);
        uVar12 = (longlong)pvVar8 - (longlong)pvVar10 >> 3;
        uVar2 = uVar12 - 1;
        if (uVar12 < uVar2) {
          if (*(longlong *)(param_1 + 0xe0) - (longlong)pvVar8 >> 3 == -1) {
            memset(pvVar8,0,0xfffffffffffffff8);
            puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0xd8) + -8);
          }
          else {
            if (uVar12 == 0) {
              uVar12 = 1;
            }
            else {
              uVar12 = uVar12 * 2;
            }
            if (uVar12 < uVar2) {
              uVar12 = uVar2;
            }
            puVar5 = puVar13;
            if (uVar12 != 0) {
              puVar5 = (undefined8 *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 8,*(undefined1 *)(param_1 + 0xe8));
              pvVar8 = *(void **)(param_1 + 0xd8);
              pvVar10 = *(void **)(param_1 + 0xd0);
            }
            puVar14 = puVar5;
            if (pvVar10 != pvVar8) {
              pvVar9 = memmove(puVar5,pvVar10,(longlong)pvVar8 - (longlong)pvVar10);
              puVar14 = (undefined8 *)
                        ((longlong)pvVar9 + ((longlong)pvVar8 - (longlong)pvVar10 >> 3) * 8);
            }
            memset(puVar14,0,0xfffffffffffffff8);
            puVar14 = puVar14 + -1;
            if (*(longlong *)(param_1 + 0xd0) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(param_1 + 0xd0) = puVar5;
            *(undefined8 **)(param_1 + 0xe0) = puVar5 + uVar12;
          }
        }
        else {
          puVar14 = (undefined8 *)((longlong)pvVar10 + uVar2 * 8);
        }
        *(undefined8 **)(param_1 + 0xd8) = puVar14;
        lVar7 = *(longlong *)(param_1 + 0xd0);
        lVar4 = (longlong)puVar14 - lVar7;
      }
      puVar5 = puVar13;
      if ((longlong)puVar14 - lVar7 >> 3 != 0) {
        do {
          FUN_180533850(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (longlong)puVar5),param_5,
                        param_6);
          uVar11 = (int)puVar13 + 1;
          puVar13 = (undefined8 *)(ulonglong)uVar11;
          puVar5 = puVar5 + 1;
        } while ((ulonglong)(longlong)(int)uVar11 <
                 (ulonglong)(*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3));
      }
      *(undefined8 *)(param_1 + 0xf8) = 0;
      return;
    }
    puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,uVar15);
    *puVar6 = *(undefined8 *)(param_1 + 200);
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    *(undefined4 *)(puVar6 + 5) = 3;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    *(undefined4 *)(puVar6 + 9) = 3;
    LOCK();
    *(undefined1 *)(puVar6 + 1) = 0;
    UNLOCK();
    puVar5 = *(undefined8 **)(param_1 + 0xd8);
    if (puVar5 < *(undefined8 **)(param_1 + 0xe0)) {
      *(undefined8 **)(param_1 + 0xd8) = puVar5 + 1;
      *puVar5 = puVar6;
      puVar14 = *(undefined8 **)(param_1 + 0xd8);
    }
    else {
      _Src = *(undefined8 **)(param_1 + 0xd0);
      lVar7 = (longlong)puVar5 - (longlong)_Src >> 3;
      if (lVar7 == 0) {
        lVar7 = 1;
LAB_18053448a:
        _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,*(undefined1 *)(param_1 + 0xe8));
        puVar5 = *(undefined8 **)(param_1 + 0xd8);
        _Src = *(undefined8 **)(param_1 + 0xd0);
      }
      else {
        lVar7 = lVar7 * 2;
        _Dst = puVar13;
        if (lVar7 != 0) goto LAB_18053448a;
      }
      puVar14 = _Dst;
      if (_Src != puVar5) {
        pvVar8 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
        puVar14 = (undefined8 *)((longlong)pvVar8 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8);
      }
      *puVar14 = puVar6;
      puVar14 = puVar14 + 1;
      if (*(longlong *)(param_1 + 0xd0) != 0) {
        FUN_18074b280();
      }
      *(undefined8 **)(param_1 + 0xd0) = _Dst;
      *(undefined8 **)(param_1 + 0xd8) = puVar14;
      *(undefined8 **)(param_1 + 0xe0) = _Dst + lVar7;
    }
    lVar7 = *(longlong *)(param_1 + 0xd0);
    lVar4 = (longlong)puVar14 - lVar7;
  } while( true );
}




/* FUN_1805347b0 @ 0x1805347b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805347b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  uint uVar4;
  LARGE_INTEGER LVar5;
  longlong lVar6;
  longlong *plVar7;
  LARGE_INTEGER local_res8;
  undefined8 local_res10;
  undefined8 **local_res18;
  undefined8 uVar8;
  undefined4 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 *local_50 [2];
  code *local_40;
  code *local_38;
  
  uVar8 = 0xfffffffffffffffe;
  lVar6 = *(longlong *)(param_1 + 200);
  plVar7 = (longlong *)
           (((longlong)*(int *)(*(longlong *)(lVar6 + 0x2168) + 0x342c) + 0x10c) * 0x20 + lVar6);
  LVar5 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res8);
    lVar6 = *(longlong *)(param_1 + 200);
    LVar5 = local_res8;
  }
  dVar3 = (double)(LVar5.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  local_res10 = *(undefined8 *)(param_1 + 0xf0);
  uVar4 = *(int *)(lVar6 + 0x2160) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(lVar6 + 0x2160) = uVar4;
  lVar1 = plVar7[1];
  lVar2 = *plVar7;
  local_res18 = local_50;
  local_40 = FUN_1804082a0;
  local_38 = FUN_1804081d0;
  local_50[0] = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  local_70 = SUB84(plVar7,0);
  uStack_68 = (undefined4)lVar6;
  uStack_64 = (undefined4)((ulonglong)lVar6 >> 0x20);
  *local_50[0] = plVar7;
  *(undefined4 *)(local_50[0] + 1) = uStack_68;
  *(undefined4 *)((longlong)local_50[0] + 0xc) = uStack_64;
  local_50[0][2] = &local_res10;
  local_50[0][3] = param_1 + 0xd0;
  FUN_1801f1f90(local_70,0,lVar1 - lVar2 >> 3 & 0xffffffff,1,0xffffffffffffffff,local_50,uVar8);
  LVar5 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res8);
    LVar5 = local_res8;
  }
  *(double *)(param_1 + 0xf8) = (double)(LVar5.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 - dVar3;
  return;
}




/* FUN_180534960 @ 0x180534960 */

void FUN_180534960(float param_1,float *param_2,float *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  uVar6 = 0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  *param_3 = 0.0;
  if (param_1 != 0.0) {
    param_1 = DAT_180b26e1c / param_1;
    fVar23 = (*param_2 + DAT_180b26e1c) * param_1;
    fVar25 = (param_2[1] + DAT_180b26e1c) * param_1;
    param_1 = (param_2[2] + DAT_180b26e1c) * param_1;
    iVar9 = (int)fVar23;
    fVar15 = fVar23;
    if ((iVar9 != -0x80000000) && ((float)iVar9 != fVar23)) {
      auVar18._4_4_ = fVar23;
      auVar18._0_4_ = fVar23;
      auVar18._8_8_ = 0;
      uVar6 = movmskps(0,auVar18);
      uVar6 = uVar6 & 1;
      fVar15 = (float)(int)(iVar9 - uVar6);
    }
    iVar10 = (int)fVar15;
    iVar9 = (int)fVar25;
    fVar23 = fVar23 - (float)iVar10;
    fVar15 = fVar25;
    if ((iVar9 != -0x80000000) && ((float)iVar9 != fVar25)) {
      auVar13._4_4_ = fVar25;
      auVar13._0_4_ = fVar25;
      auVar13._8_8_ = 0;
      uVar6 = movmskps(uVar6,auVar13);
      uVar6 = uVar6 & 1;
      fVar15 = (float)(int)(iVar9 - uVar6);
    }
    iVar9 = (int)param_1;
    fVar25 = fVar25 - (float)(int)fVar15;
    fVar12 = param_1;
    if ((iVar9 != -0x80000000) && ((float)iVar9 != param_1)) {
      auVar14._4_4_ = param_1;
      auVar14._0_4_ = param_1;
      auVar14._8_8_ = 0;
      uVar6 = movmskps(uVar6,auVar14);
      fVar12 = (float)(int)(iVar9 - (uVar6 & 1));
    }
    iVar11 = (int)fVar12;
    cVar5 = (char)(int)fVar15;
    fVar15 = fVar23 * fVar23;
    fVar16 = fVar25 * fVar25;
    fVar27 = fVar23 - DAT_180b26e1c;
    bVar1 = (&DAT_180ad9030)[(byte)((&DAT_180ad9030)[(longlong)iVar10 & 0xff] + cVar5)];
    fVar28 = fVar25 - DAT_180b26e1c;
    param_1 = param_1 - (float)iVar11;
    fVar20 = fVar27 * fVar27;
    fVar21 = fVar28 * fVar28;
    fVar19 = param_1 * param_1;
    fVar29 = param_1 - DAT_180b26e1c;
    bVar2 = (&DAT_180ad9030)[(byte)((&DAT_180ad9030)[(longlong)iVar10 + 1U & 0xff] + cVar5)];
    fVar12 = (DAT_180b26e1c - fVar15 * DAT_180b270fc) + (fVar15 + fVar15) * fVar23;
    fVar15 = fVar29 * fVar29;
    fVar24 = (DAT_180b26e1c - fVar16 * DAT_180b270fc) + (fVar16 + fVar16) * fVar25;
    fVar26 = (DAT_180b26e1c - fVar19 * DAT_180b270fc) + (fVar19 + fVar19) * param_1;
    fVar16 = (DAT_180b26e1c - fVar20 * DAT_180b270fc) - (fVar20 + fVar20) * fVar27;
    fVar19 = (DAT_180b26e1c - fVar21 * DAT_180b270fc) - (fVar21 + fVar21) * fVar28;
    fVar20 = (DAT_180b26e1c - fVar15 * DAT_180b270fc) - (fVar15 + fVar15) * fVar29;
    fVar15 = fVar24 * fVar12;
    bVar3 = (&DAT_180ad9030)[(byte)((&DAT_180ad9030)[(longlong)iVar10 & 0xff] + cVar5 + '\x01')];
    fVar22 = fVar15 * fVar20;
    iVar9 = DAT_180d9d964 + iVar11;
    iVar11 = DAT_180d9d964 + iVar11 + 1;
    fVar15 = fVar15 * fVar26;
    bVar4 = (&DAT_180ad9030)
            [(byte)((&DAT_180ad9030)[(longlong)iVar10 + 1U & 0xff] + cVar5 + '\x01')];
    uVar7 = (ulonglong)(byte)(&DAT_180ad9030)[iVar9 + (uint)bVar1 & 0xff];
    fVar21 = fVar23 * *(float *)(&DAT_180cfd6b0 + uVar7 * 0xc) * fVar15;
    *param_3 = fVar21;
    fVar17 = fVar25 * *(float *)(&DAT_180cfd6b4 + uVar7 * 0xc) * fVar15;
    param_3[1] = fVar17;
    fVar15 = param_1 * *(float *)(&DAT_180cfd6b8 + uVar7 * 0xc) * fVar15;
    uVar7 = (ulonglong)(byte)(&DAT_180ad9030)[iVar11 + (uint)bVar1 & 0xff];
    param_3[2] = fVar15;
    fVar21 = fVar23 * *(float *)(&DAT_180cfd6b0 + uVar7 * 0xc) * fVar22 + fVar21;
    *param_3 = fVar21;
    fVar17 = fVar25 * *(float *)(&DAT_180cfd6b4 + uVar7 * 0xc) * fVar22 + fVar17;
    param_3[1] = fVar17;
    uVar8 = (ulonglong)(byte)(&DAT_180ad9030)[iVar9 + (uint)bVar3 & 0xff];
    fVar12 = fVar19 * fVar12;
    fVar15 = fVar29 * *(float *)(&DAT_180cfd6b8 + uVar7 * 0xc) * fVar22 + fVar15;
    fVar22 = fVar12 * fVar20;
    param_3[2] = fVar15;
    fVar12 = fVar12 * fVar26;
    fVar21 = fVar23 * *(float *)(&DAT_180cfd6b0 + uVar8 * 0xc) * fVar12 + fVar21;
    *param_3 = fVar21;
    fVar17 = fVar28 * *(float *)(&DAT_180cfd6b4 + uVar8 * 0xc) * fVar12 + fVar17;
    param_3[1] = fVar17;
    uVar7 = (ulonglong)(byte)(&DAT_180ad9030)[iVar11 + (uint)bVar3 & 0xff];
    fVar15 = param_1 * *(float *)(&DAT_180cfd6b8 + uVar8 * 0xc) * fVar12 + fVar15;
    param_3[2] = fVar15;
    fVar21 = fVar23 * *(float *)(&DAT_180cfd6b0 + uVar7 * 0xc) * fVar22 + fVar21;
    *param_3 = fVar21;
    fVar19 = fVar19 * fVar16;
    fVar16 = fVar16 * fVar24;
    fVar23 = fVar16 * fVar20;
    fVar17 = fVar28 * *(float *)(&DAT_180cfd6b4 + uVar7 * 0xc) * fVar22 + fVar17;
    fVar16 = fVar16 * fVar26;
    param_3[1] = fVar17;
    uVar8 = (ulonglong)(byte)(&DAT_180ad9030)[iVar9 + (uint)bVar2 & 0xff];
    fVar15 = fVar29 * *(float *)(&DAT_180cfd6b8 + uVar7 * 0xc) * fVar22 + fVar15;
    param_3[2] = fVar15;
    fVar21 = fVar27 * *(float *)(&DAT_180cfd6b0 + uVar8 * 0xc) * fVar16 + fVar21;
    *param_3 = fVar21;
    fVar17 = fVar25 * *(float *)(&DAT_180cfd6b4 + uVar8 * 0xc) * fVar16 + fVar17;
    param_3[1] = fVar17;
    uVar7 = (ulonglong)(byte)(&DAT_180ad9030)[iVar11 + (uint)bVar2 & 0xff];
    fVar20 = fVar19 * fVar20;
    fVar15 = param_1 * *(float *)(&DAT_180cfd6b8 + uVar8 * 0xc) * fVar16 + fVar15;
    fVar19 = fVar19 * fVar26;
    param_3[2] = fVar15;
    fVar21 = fVar27 * *(float *)(&DAT_180cfd6b0 + uVar7 * 0xc) * fVar23 + fVar21;
    *param_3 = fVar21;
    fVar17 = fVar25 * *(float *)(&DAT_180cfd6b4 + uVar7 * 0xc) * fVar23 + fVar17;
    param_3[1] = fVar17;
    uVar8 = (ulonglong)(byte)(&DAT_180ad9030)[iVar9 + (uint)bVar4 & 0xff];
    fVar15 = fVar29 * *(float *)(&DAT_180cfd6b8 + uVar7 * 0xc) * fVar23 + fVar15;
    param_3[2] = fVar15;
    fVar21 = fVar27 * *(float *)(&DAT_180cfd6b0 + uVar8 * 0xc) * fVar19 + fVar21;
    *param_3 = fVar21;
    fVar17 = fVar28 * *(float *)(&DAT_180cfd6b4 + uVar8 * 0xc) * fVar19 + fVar17;
    param_3[1] = fVar17;
    uVar7 = (ulonglong)(byte)(&DAT_180ad9030)[iVar11 + (uint)bVar4 & 0xff];
    fVar15 = param_1 * *(float *)(&DAT_180cfd6b8 + uVar8 * 0xc) * fVar19 + fVar15;
    param_3[2] = fVar15;
    *param_3 = fVar27 * *(float *)(&DAT_180cfd6b0 + uVar7 * 0xc) * fVar20 + fVar21;
    param_3[1] = fVar28 * *(float *)(&DAT_180cfd6b4 + uVar7 * 0xc) * fVar20 + fVar17;
    param_3[2] = fVar29 * *(float *)(&DAT_180cfd6b8 + uVar7 * 0xc) * fVar20 + fVar15;
  }
  return;
}




/* FUN_180535070 @ 0x180535070 */

void FUN_180535070(float param_1,undefined8 param_2,undefined8 param_3,int param_4,
                  undefined8 param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_a8;
  float local_a4;
  float local_a0;
  
  fVar3 = DAT_180b276e0;
  fVar2 = DAT_180b2704c;
  fVar9 = DAT_180b26e1c;
  fVar1 = DAT_180b26cb0;
  fVar11 = DAT_180b26cac;
  fVar10 = 0.0;
  iVar4 = 3;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  *param_6 = 0.0;
  fVar8 = fVar9;
  do {
    FUN_180534960(fVar8 * param_1,param_5,&local_a8);
    if (param_4 != 0) {
      fVar5 = local_a4 + local_a8 + local_a0;
      fVar6 = fVar2;
      if (fVar5 < 0.0) {
        fVar6 = fVar3;
      }
      fVar5 = fVar5 + fVar6;
      local_a8 = local_a8 * fVar5;
      local_a4 = local_a4 * fVar5;
      local_a0 = local_a0 * fVar5;
    }
    iVar4 = iVar4 + -1;
    fVar10 = fVar10 + fVar8;
    fVar6 = local_a8 * fVar8 + *param_6;
    fVar7 = local_a0 * fVar8;
    fVar5 = local_a4 * fVar8 + param_6[1];
    fVar8 = fVar8 * fVar11;
    fVar7 = fVar7 + param_6[2];
    *param_6 = fVar6;
    param_6[1] = fVar5;
    param_6[2] = fVar7;
    fVar11 = fVar1;
  } while (-1 < iVar4);
  fVar9 = fVar9 / fVar10;
  param_6[2] = fVar9 * fVar7;
  param_6[1] = fVar9 * fVar5;
  *param_6 = fVar9 * fVar6;
  return;
}




/* FUN_180535230 @ 0x180535230 */

longlong * FUN_180535230(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  *param_1 = 0;
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)*param_1;
  *param_1 = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar5 = param_3[1];
  param_1[1] = *param_3;
  param_1[2] = lVar5;
  lVar5 = param_3[3];
  param_1[3] = param_3[2];
  param_1[4] = lVar5;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x24);
  lVar5 = param_3[5];
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(int *)(param_1 + 5) = (int)param_3[4];
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar3;
  *(int *)(param_1 + 6) = (int)lVar5;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar4;
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x34);
  lVar5 = param_3[7];
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(int *)(param_1 + 7) = (int)param_3[6];
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar3;
  *(int *)(param_1 + 8) = (int)lVar5;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar4;
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return param_1;
}




/* FUN_1805352d0 @ 0x1805352d0 */

void FUN_1805352d0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong *local_res8;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if (*(code **)(*param_1 + 0x90) == FUN_180535580) {
    uVar3 = *(undefined4 *)((longlong)param_1 + 0x84);
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x90))();
  }
  FUN_1805366f0(param_2,uVar3);
  iVar5 = 0;
  lVar4 = param_1[0xc];
  if (param_1[0xd] - lVar4 >> 3 != 0) {
    lVar6 = 0;
    do {
      lVar1 = (longlong)*(longlong **)(lVar6 + lVar4) + 0xc;
      local_res8 = (longlong *)**(longlong **)(lVar6 + lVar4);
      uVar2 = *(ulonglong *)(param_2 + 8);
      if (uVar2 < *(ulonglong *)(param_2 + 0x10)) {
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        FUN_180535230(uVar2,&local_res8,lVar1);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x48;
      }
      else {
        FUN_180536840(param_2,&local_res8,lVar1,param_4,uVar7);
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
      lVar4 = param_1[0xc];
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(param_1[0xd] - lVar4 >> 3));
  }
  return;
}




/* FUN_1805353e0 @ 0x1805353e0 */

void FUN_1805353e0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x84) != 0) {
    do {
      lVar1 = uVar3 * 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      *(undefined1 *)(*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x60)) + 0x90) = 1;
      *(undefined1 *)(*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x60)) + 0x91) = 1;
    } while (uVar2 < *(uint *)(param_1 + 0x84));
  }
  return;
}




/* FUN_180535430 @ 0x180535430 */

void FUN_180535430(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [64];
  
  uVar6 = param_2[1];
  uVar7 = (ulonglong)param_4;
  puVar1 = *(undefined8 **)(param_1 + 0x1c8 + uVar7 * 8);
  *puVar1 = *param_2;
  puVar1[1] = uVar6;
  uVar6 = param_2[3];
  lVar2 = *(longlong *)(param_1 + 0x1c8 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x10) = param_2[2];
  *(undefined8 *)(lVar2 + 0x18) = uVar6;
  uVar6 = param_2[5];
  lVar2 = *(longlong *)(param_1 + 0x1c8 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x20) = param_2[4];
  *(undefined8 *)(lVar2 + 0x28) = uVar6;
  uVar6 = param_2[7];
  lVar2 = *(longlong *)(param_1 + 0x1c8 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x30) = param_2[6];
  *(undefined8 *)(lVar2 + 0x38) = uVar6;
  puVar1 = *(undefined8 **)(param_1 + 0x1d8 + uVar7 * 8);
  uVar6 = param_3[1];
  *puVar1 = *param_3;
  puVar1[1] = uVar6;
  lVar2 = *(longlong *)(param_1 + 0x1d8 + uVar7 * 8);
  uVar6 = param_3[3];
  *(undefined8 *)(lVar2 + 0x10) = param_3[2];
  *(undefined8 *)(lVar2 + 0x18) = uVar6;
  lVar2 = *(longlong *)(param_1 + 0x1d8 + uVar7 * 8);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x24);
  uVar4 = *(undefined4 *)(param_3 + 5);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(lVar2 + 0x24) = uVar3;
  *(undefined4 *)(lVar2 + 0x28) = uVar4;
  *(undefined4 *)(lVar2 + 0x2c) = uVar5;
  lVar2 = *(longlong *)(param_1 + 0x1d8 + uVar7 * 8);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar4 = *(undefined4 *)(param_3 + 7);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(lVar2 + 0x30) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(lVar2 + 0x34) = uVar3;
  *(undefined4 *)(lVar2 + 0x38) = uVar4;
  *(undefined4 *)(lVar2 + 0x3c) = uVar5;
  uVar6 = matrix4_multiply(param_2,local_48);
  matrix4_multiply(uVar6,&local_88,&DAT_180d06380);
  puVar1 = *(undefined8 **)(param_1 + 0x1e8 + uVar7 * 8);
  *puVar1 = local_88;
  puVar1[1] = uStack_80;
  lVar2 = *(longlong *)(param_1 + 0x1e8 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x10) = local_78;
  *(undefined8 *)(lVar2 + 0x18) = uStack_70;
  lVar2 = *(longlong *)(param_1 + 0x1e8 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x20) = local_68;
  *(undefined8 *)(lVar2 + 0x28) = uStack_60;
  lVar2 = *(longlong *)(param_1 + 0x1e8 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x30) = local_58;
  *(undefined8 *)(lVar2 + 0x38) = uStack_50;
  return;
}




/* FUN_180535530 @ 0x180535530 */

undefined8 FUN_180535530(longlong param_1,uint param_2)

{
  return *(undefined8 *)(param_1 + 600 + (ulonglong)param_2 * 8);
}




/* FUN_180535540 @ 0x180535540 */

undefined8 FUN_180535540(longlong param_1,uint param_2)

{
  return *(undefined8 *)(param_1 + 0x1f8 + (ulonglong)param_2 * 8);
}




/* FUN_180535550 @ 0x180535550 */

void FUN_180535550(longlong param_1,undefined8 param_2,uint param_3)

{
  *(undefined8 *)(param_1 + 0x1b8 + (ulonglong)param_3 * 8) = param_2;
  return;
}




/* FUN_180535560 @ 0x180535560 */

void FUN_180535560(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x250) = param_2;
  return;
}




/* FUN_180535570 @ 0x180535570 */

void FUN_180535570(longlong param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x268) = param_2;
  return;
}




/* FUN_180535580 @ 0x180535580 */

undefined4 FUN_180535580(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}




/* FUN_180535590 @ 0x180535590 */

int FUN_180535590(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)param_2;
  uVar5 = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x208 + uVar6 * 4) = 0;
  if (*(int *)(param_1 + 0x84) != 0) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar5 * 8);
      if ((*(char *)(uVar6 + 0x90 + lVar1) == '\0') || (*(char *)(uVar6 + 0x92 + lVar1) != '\0')) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
      iVar3 = iVar3 + iVar2;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      *(int *)(param_1 + 0x208 + uVar6 * 4) = iVar3;
    } while (uVar4 < *(uint *)(param_1 + 0x84));
  }
  return iVar3;
}




/* FUN_1805355f0 @ 0x1805355f0 */

double FUN_1805355f0(longlong param_1)

{
  return (*(double *)(param_1 + 0x278) + *(double *)(param_1 + 0x270) + *(double *)(param_1 + 0x280)
          + *(double *)(param_1 + 0x288) + *(double *)(param_1 + 0x290) +
          *(double *)(param_1 + 0x298) + *(double *)(param_1 + 0x2a0) + *(double *)(param_1 + 0x2a8)
          + *(double *)(param_1 + 0x2b0) + *(double *)(param_1 + 0x2b8)) * DAT_180b26f18;
}




/* FUN_180535650 @ 0x180535650 */

undefined4 FUN_180535650(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}




/* FUN_180535660 @ 0x180535660 */

int FUN_180535660(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  return *(int *)(param_1 + 0xa8 + uVar1 * 0x80) + *(int *)(param_1 + 0x124 + uVar1 * 0x80) +
         *(int *)(param_1 + 0x120 + uVar1 * 0x80) + *(int *)(param_1 + 0x11c + uVar1 * 0x80) +
         *(int *)(param_1 + 0x118 + uVar1 * 0x80) + *(int *)(param_1 + 0x114 + uVar1 * 0x80) +
         *(int *)(param_1 + 0x110 + uVar1 * 0x80) + *(int *)(param_1 + 0x10c + uVar1 * 0x80) +
         *(int *)(param_1 + 0x108 + uVar1 * 0x80) + *(int *)(param_1 + 0x104 + uVar1 * 0x80) +
         *(int *)(param_1 + 0x100 + uVar1 * 0x80) + *(int *)(param_1 + 0xfc + uVar1 * 0x80) +
         *(int *)(param_1 + 0xf8 + uVar1 * 0x80) + *(int *)(param_1 + 0xf4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xf0 + uVar1 * 0x80) + *(int *)(param_1 + 0xec + uVar1 * 0x80) +
         *(int *)(param_1 + 0xe8 + uVar1 * 0x80) + *(int *)(param_1 + 0xe4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xe0 + uVar1 * 0x80) + *(int *)(param_1 + 0xdc + uVar1 * 0x80) +
         *(int *)(param_1 + 0xd8 + uVar1 * 0x80) + *(int *)(param_1 + 0xd4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xd0 + uVar1 * 0x80) + *(int *)(param_1 + 0xcc + uVar1 * 0x80) +
         *(int *)(param_1 + 200 + uVar1 * 0x80) + *(int *)(param_1 + 0xc4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xc0 + uVar1 * 0x80) + *(int *)(param_1 + 0xbc + uVar1 * 0x80) +
         *(int *)(param_1 + 0xb8 + uVar1 * 0x80) + *(int *)(param_1 + 0xb4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xb0 + uVar1 * 0x80) + *(int *)(param_1 + 0xac + uVar1 * 0x80);
}




/* FUN_180535770 @ 0x180535770 */

undefined8 * FUN_180535770(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = DepthBufferRasterizerAVXST::vftable;
  if (param_1[0x42] != 0) {
    FUN_18074b280();
  }
  param_1[0x42] = 0;
  if (param_1[0x43] != 0) {
    FUN_18074b280();
  }
  param_1[0x43] = 0;
  FUN_18055bc20(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180535800 @ 0x180535800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180535800(longlong param_1,longlong param_2,uint param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_148 [32];
  undefined8 local_128;
  longlong *local_120;
  undefined8 local_118;
  uint local_110;
  uint local_108 [2];
  longlong local_100;
  uint *puStack_f8;
  longlong local_e8;
  uint *puStack_e0;
  undefined1 *local_d8;
  code *pcStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  longlong *local_a0;
  undefined1 local_98 [64];
  longlong local_58;
  float local_50;
  ulonglong local_48;
  
  local_a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  local_108[0] = param_3;
  if (*(char *)(param_1 + 0x80) != '\0') {
    FUN_18055dd10();
  }
  *(longlong *)(param_1 + 0x1b8 + (ulonglong)local_108[0] * 8) = param_2;
  fVar13 = *(float *)(param_1 + 0x250);
  local_e8 = _DAT_180d06380;
  puStack_e0 = (uint *)uRam0000000180d06388;
  local_d8 = (undefined1 *)_DAT_180d06390;
  pcStack_d0 = (code *)uRam0000000180d06398;
  local_c8 = _DAT_180d063a0;
  uStack_c4 = uRam0000000180d063a4;
  uStack_c0 = uRam0000000180d063a8;
  uStack_bc = uRam0000000180d063ac;
  local_b8 = _DAT_180d063b0;
  uStack_b4 = uRam0000000180d063b4;
  uStack_b0 = uRam0000000180d063b8;
  uStack_ac = uRam0000000180d063bc;
  FUN_18055e260(*(undefined8 *)(param_1 + 0x1c8 + (ulonglong)local_108[0] * 8),
                *(undefined8 *)(param_1 + 0x1d8 + (ulonglong)local_108[0] * 8),local_98);
  FUN_18055e260(local_98,&local_e8,local_98);
  local_58 = param_2;
  fVar11 = tanf(*(float *)(param_2 + 0x11c) * DAT_180b26c6c);
  fVar11 = atanf(fVar11 / *(float *)(param_2 + 0x120));
  fVar12 = tanf(fVar11);
  fVar11 = DAT_180b26e1c;
  fVar12 = fVar13 * fVar13 * fVar12;
  uVar7 = 0;
  local_50 = fVar12;
  if (*(char *)(param_1 + 0x268) == '\0') {
    uVar6 = uVar7;
    if (*(int *)(param_1 + 0x84) != 0) {
      do {
        iVar8 = (int)uVar6;
        lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar6 * 8);
        uVar6 = (ulonglong)local_108[0];
        if (*(char *)(uVar6 + 0x90 + lVar9) != '\0') {
          FUN_18055e260(*(undefined8 *)(lVar9 + 0x50),local_98,
                        *(undefined8 *)(lVar9 + 0x58 + uVar6 * 8));
          lVar2 = *(longlong *)(lVar9 + 0x58 + uVar6 * 8);
          fVar13 = *(float *)(lVar2 + 0x1c) * *(float *)(lVar9 + 0x9c) +
                   *(float *)(lVar2 + 0xc) * *(float *)(lVar9 + 0x98) +
                   *(float *)(lVar2 + 0x2c) * *(float *)(lVar9 + 0xa0) + *(float *)(lVar2 + 0x3c);
          *(float *)(lVar9 + 200) = fVar13;
          if (fVar13 <= fVar11) {
            *(undefined1 *)(uVar6 + 0x92 + lVar9) = 0;
          }
          else {
            *(bool *)(uVar6 + 0x92 + lVar9) =
                 *(float *)(lVar9 + 0xa8) <= fVar13 * fVar12 &&
                 fVar13 * fVar12 != *(float *)(lVar9 + 0xa8);
          }
        }
        uVar6 = (ulonglong)(iVar8 + 1U);
      } while (iVar8 + 1U < *(uint *)(param_1 + 0x84));
    }
  }
  else {
    uVar6 = uVar7;
    if (*(int *)(param_1 + 0x84) != 0) {
      do {
        FUN_18055e730(*(undefined8 *)(*(longlong *)(param_1 + 0x60) + uVar6 * 8),local_98,
                      local_108[0]);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0x84));
    }
  }
  uVar10 = (ulonglong)local_108[0];
  *(undefined4 *)(param_1 + 0x248 + uVar10 * 4) = 0;
  *(undefined4 *)(param_1 + 0x240 + uVar10 * 4) = 0;
  *(undefined4 *)(param_1 + 0x238 + uVar10 * 4) = 0;
  uVar6 = uVar7;
  if (*(int *)(param_1 + 0x84) != 0) {
    do {
      iVar8 = (int)uVar6;
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar6 * 8);
      if ((*(char *)(uVar10 + 0x90 + lVar9) != '\0') && (*(char *)(uVar10 + 0x92 + lVar9) == '\0'))
      {
        uVar5 = *(uint *)(param_1 + 0x238 + uVar10 * 4);
        *(uint *)(param_1 + 0x238 + uVar10 * 4) = uVar5 + 1;
        *(int *)(*(longlong *)(param_1 + 0x228 + uVar10 * 8) + (ulonglong)uVar5 * 4) = iVar8;
        piVar1 = (int *)(param_1 + 0x240 + uVar10 * 4);
        *piVar1 = *piVar1 + (*(int *)(*(longlong *)(param_1 + 0x90) + (ulonglong)(iVar8 + 1U) * 4) -
                            *(int *)(*(longlong *)(param_1 + 0x90) + uVar6 * 4));
        piVar1 = (int *)(param_1 + 0x248 + uVar10 * 4);
        *piVar1 = *piVar1 + (*(int *)(*(longlong *)(param_1 + 0x98) + (ulonglong)(iVar8 + 1U) * 4) -
                            *(int *)(*(longlong *)(param_1 + 0x98) + uVar6 * 4));
      }
      uVar6 = (ulonglong)(iVar8 + 1U);
    } while (iVar8 + 1U < *(uint *)(param_1 + 0x84));
  }
  FUN_180535c40(param_1,local_108[0]);
  uVar5 = local_108[0];
  uVar10 = (ulonglong)local_108[0];
  uVar6 = uVar7;
  do {
    uVar4 = (int)uVar6 * 8;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)uVar4 * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)(uVar4 + 1) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)(uVar4 + 2) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)(uVar4 + 3) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)(uVar4 + 4) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)(uVar4 + 5) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)(uVar4 + 6) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x218 + uVar10 * 8) + (ulonglong)(uVar4 + 7) * 4) = 0;
    uVar4 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar4;
  } while (uVar4 < 4);
  if (*(int *)(param_1 + 0x238 + uVar10 * 4) != 0) {
    do {
      local_118 = *(undefined8 *)(param_1 + 0x218 + uVar10 * 8);
      local_120 = *(longlong **)(param_1 + 0x210 + uVar10 * 8);
      local_110 = uVar5;
      local_128 = CONCAT44(local_128._4_4_,
                           *(int *)(*(longlong *)
                                     (*(longlong *)(param_1 + 0x60) +
                                     (ulonglong)
                                     *(uint *)(*(longlong *)(param_1 + 0x228 + uVar10 * 8) +
                                              uVar7 * 4) * 8) + 0x6c) + -1);
      FUN_18055e800();
      uVar4 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x238 + uVar10 * 4));
  }
  local_a0 = &local_e8;
  puStack_f8 = local_108;
  local_d8 = &LAB_180536a20;
  pcStack_d0 = FUN_1805369d0;
  local_100._0_4_ = (undefined4)param_1;
  local_120 = &local_e8;
  local_128 = 0xffffffffffffffff;
  uVar3 = (undefined4)local_100;
  local_100 = param_1;
  local_e8 = param_1;
  puStack_e0 = puStack_f8;
  FUN_1801f1f90(uVar3,0,0x20,1);
  return;
}




/* FUN_180535c40 @ 0x180535c40 */

void FUN_180535c40(longlong param_1,uint param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  uVar28 = (ulonglong)param_2;
  uVar29 = 0;
  if (*(int *)(param_1 + 0x238 + uVar28 * 4) != 0) {
    do {
      lVar6 = *(longlong *)
               (*(longlong *)(param_1 + 0x60) +
               (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x228 + uVar28 * 8) + uVar29 * 4) * 8);
      iVar5 = *(int *)(lVar6 + 0x68);
      if (((*(char *)(uVar28 + 0x90 + lVar6) != '\0') && (*(char *)(uVar28 + 0x92 + lVar6) == '\0'))
         && (uVar25 = 0, *(int *)(lVar6 + 8) != 0)) {
        do {
          pfVar7 = *(float **)(lVar6 + 0x58 + uVar28 * 8);
          lVar26 = (ulonglong)uVar25 * 0x38 + *(longlong *)(lVar6 + 0xb0);
          fVar9 = *pfVar7;
          fVar10 = pfVar7[1];
          fVar11 = pfVar7[2];
          fVar12 = pfVar7[3];
          fVar13 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar15 = pfVar7[6];
          fVar16 = pfVar7[7];
          fVar17 = pfVar7[8];
          fVar18 = pfVar7[9];
          fVar19 = pfVar7[10];
          fVar20 = pfVar7[0xb];
          fVar21 = pfVar7[0xc];
          fVar22 = pfVar7[0xd];
          fVar23 = pfVar7[0xe];
          fVar24 = pfVar7[0xf];
          lVar27 = 0;
          lVar8 = *(longlong *)(*(longlong *)(lVar26 + 0x10) + 0x28);
          uVar31 = 0;
          do {
            uVar30 = (int)uVar31 + 1;
            fVar2 = *(float *)(lVar8 + uVar31 * 0x10);
            fVar3 = *(float *)(lVar8 + 4 + uVar31 * 0x10);
            fVar4 = *(float *)(lVar8 + 8 + uVar31 * 0x10);
            auVar32._0_4_ = fVar2 * fVar9 + fVar21 + fVar3 * fVar13 + fVar4 * fVar17;
            auVar32._4_4_ = fVar2 * fVar10 + fVar22 + fVar3 * fVar14 + fVar4 * fVar18;
            auVar32._8_4_ = fVar2 * fVar11 + fVar23 + fVar3 * fVar15 + fVar4 * fVar19;
            auVar32._12_4_ = fVar2 * fVar12 + fVar24 + fVar3 * fVar16 + fVar4 * fVar20;
            auVar33._4_4_ = auVar32._12_4_;
            auVar33._0_4_ = auVar32._12_4_;
            auVar33._8_4_ = auVar32._12_4_;
            auVar33._12_4_ = auVar32._12_4_;
            auVar33 = divps(auVar32,auVar33);
            puVar1 = (uint *)(lVar27 + *(longlong *)(lVar26 + uVar28 * 8 + 0x28));
            *puVar1 = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._0_4_;
            puVar1[1] = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._4_4_;
            puVar1[2] = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._8_4_;
            puVar1[3] = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._12_4_;
            lVar27 = lVar27 + 0x10;
            uVar31 = (ulonglong)uVar30;
          } while (uVar30 <= iVar5 - 1U);
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(uint *)(lVar6 + 8));
      }
      uVar25 = (int)uVar29 + 1;
      uVar29 = (ulonglong)uVar25;
    } while (uVar25 < *(uint *)(param_1 + 0x238 + uVar28 * 4));
  }
  return;
}




/* FUN_180535da0 @ 0x180535da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180535da0(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  void *_Dst;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  char cVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [64];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  int iVar35;
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  int iVar33;
  int iVar34;
  undefined1 auVar32 [64];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  float fVar39;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auStack_5b8 [32];
  int local_598;
  uint local_590;
  char local_580;
  undefined1 local_560 [32];
  undefined1 local_53c;
  uint local_538;
  uint local_534;
  uint local_530;
  uint local_52c;
  uint local_528;
  uint local_524;
  int local_520;
  int local_4e0;
  uint local_4dc;
  longlong local_4d8;
  ulonglong local_4d0;
  undefined1 local_4c0 [32];
  undefined1 local_4a0 [32];
  undefined1 local_480 [32];
  float local_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float local_440;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  undefined1 local_420 [32];
  undefined1 local_400 [32];
  undefined1 local_3e0 [32];
  undefined1 local_3c0 [32];
  undefined1 local_3a0 [32];
  undefined1 local_380 [32];
  undefined1 local_360 [32];
  undefined1 local_340 [32];
  undefined1 local_320 [32];
  undefined1 local_300 [32];
  undefined1 local_2e0 [32];
  undefined1 local_2c0 [32];
  undefined1 local_2a0 [32];
  float local_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined1 local_260 [32];
  undefined1 local_240 [32];
  undefined1 local_220 [32];
  undefined1 local_200 [32];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0 [32];
  undefined1 local_1a0 [32];
  undefined1 local_180 [32];
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [32];
  ulonglong local_100;
  undefined1 auVar31 [32];
  
  local_100 = DAT_180cfa388 ^ (ulonglong)auStack_5b8;
  local_4d0 = (ulonglong)param_3;
  lVar4 = *(longlong *)(param_1 + 0x1f8 + local_4d0 * 8);
  local_530 = MXCSR;
  MXCSR = MXCSR | 0x8040;
  uVar5 = param_2 / 8;
  uVar10 = param_2 % 8;
  local_528 = uVar10 * 0x50;
  local_538 = 0x27f;
  if (local_528 + 0x4f < 0x27f) {
    local_538 = local_528 + 0x4f;
  }
  local_52c = uVar5 * 0x60;
  local_4e0 = 0x167;
  if ((int)(local_52c + 0x5f) < 0x167) {
    local_4e0 = local_52c + 0x5f;
  }
  iVar6 = local_538 + uVar10 * -0x50;
  local_520 = local_4e0 + 1;
  local_4dc = param_3;
  local_4d8 = param_1;
  if ((int)local_52c < local_520) {
    uVar16 = (ulonglong)(((local_520 + uVar5 * -0x60) - 1 >> 1) + 1);
    _Dst = (void *)(lVar4 + (longlong)(int)((uVar5 * 0x7800 + local_528) * 2) * 4);
    local_534 = param_2;
    do {
      memset(_Dst,0,(longlong)(iVar6 + 1) << 3);
      _Dst = (void *)((longlong)_Dst + 0x1400);
      uVar16 = uVar16 - 1;
      param_2 = local_534;
    } while (uVar16 != 0);
  }
  local_524 = uVar10 + uVar5 * 8;
  auVar32 = ZEXT3264(local_1c0);
  local_534 = local_524 * 0x4000;
  uVar5 = 0;
  cVar14 = '\x01';
  local_1e0 = _DAT_180b27a80;
  uStack_1d8 = _UNK_180b27a88;
  auVar21 = ZEXT3264(local_180);
  uVar10 = *(uint *)(*(longlong *)(local_4d8 + 0x218 + local_4d0 * 8) + (ulonglong)local_524 * 4);
  uStack_1d0 = _DAT_180b27ad0;
  uStack_1c8 = _UNK_180b27ad8;
  local_580 = '\x01';
  lVar1 = local_4d8 + (local_4d0 * 0x20 + (ulonglong)param_2) * 4;
  *(uint *)(lVar1 + 0xa8) = uVar10;
  local_480 = local_180;
  local_4a0 = local_1a0;
  local_420 = local_1c0;
  do {
    uVar11 = 0;
    auVar18 = auVar21._0_16_;
    auVar20 = ZEXT1632(auVar18);
    auVar19 = auVar32._0_16_;
    auVar28 = ZEXT1632(auVar19);
    while (uVar10 == 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 != 0) goto LAB_18053621e;
      uVar10 = *(uint *)(*(longlong *)(local_4d8 + 0x218 + local_4d0 * 8) + (ulonglong)local_524 * 4
                        );
      piVar13 = (int *)(lVar1 + 0xa8);
      *piVar13 = *piVar13 + uVar10;
    }
    if (uVar10 < 8) {
      uVar16 = 0;
      local_4c0 = _DAT_180b28bc0;
      uVar11 = uVar10;
      if (uVar10 != 0) {
        auVar20 = ZEXT1632(auVar18);
        auVar28 = ZEXT1632(auVar19);
        if ((0xf < uVar10) && (1 < DAT_180cfa390)) {
          uVar12 = 8;
          auVar21 = ZEXT1664(auVar18);
          auVar28 = ZEXT1632(_DAT_180b27a00);
          do {
            iVar6 = uVar12 - 4;
            iVar15 = (int)uVar16;
            iVar7 = (int)DAT_180b27a00;
            auVar18._0_4_ = iVar15 + iVar7;
            iVar33 = DAT_180b27a00._4_4_;
            auVar18._4_4_ = iVar15 + iVar33;
            iVar34 = DAT_180b27a00._8_4_;
            auVar18._8_4_ = iVar15 + iVar34;
            iVar35 = DAT_180b27a00._12_4_;
            auVar18._12_4_ = iVar15 + iVar35;
            auVar18 = pmulld(auVar18,_DAT_180b27a50);
            *(undefined1 (*) [16])(local_4c0 + uVar16 * 4) = auVar18;
            uVar16 = (ulonglong)(iVar15 + 0x10U);
            auVar22._0_4_ = iVar6 + iVar7;
            auVar22._4_4_ = iVar6 + iVar33;
            auVar22._8_4_ = iVar6 + iVar34;
            auVar22._12_4_ = iVar6 + iVar35;
            auVar18 = pmulld(auVar22,_DAT_180b27a50);
            *(undefined1 (*) [16])(local_4c0 + (ulonglong)(uVar12 - 4) * 4) = auVar18;
            auVar19._0_4_ = uVar12 + iVar7;
            auVar19._4_4_ = uVar12 + iVar33;
            auVar19._8_4_ = uVar12 + iVar34;
            auVar19._12_4_ = uVar12 + iVar35;
            auVar21._0_16_ = pmulld(auVar19,_DAT_180b27a50);
            auVar20 = auVar21._0_32_;
            *(undefined1 (*) [16])(local_4c0 + (ulonglong)uVar12 * 4) = auVar21._0_16_;
            uVar3 = uVar12 + 4;
            uVar12 = uVar12 + 0x10;
            auVar23._0_4_ = uVar3 + iVar7;
            auVar23._4_4_ = uVar3 + iVar33;
            auVar23._8_4_ = uVar3 + iVar34;
            auVar23._12_4_ = uVar3 + iVar35;
            auVar18 = pmulld(auVar23,_DAT_180b27a50);
            *(undefined1 (*) [16])(local_4c0 + (ulonglong)uVar3 * 4) = auVar18;
          } while (iVar15 + 0x10U < uVar10 - (uVar10 & 0xf));
        }
        uVar12 = (uint)uVar16;
        if (uVar12 < uVar10) {
          iVar6 = uVar12 * 0x18;
          uVar9 = (ulonglong)(uVar10 - uVar12);
          piVar13 = (int *)(local_4c0 + uVar16 * 4);
          auVar20 = ZEXT1632(auVar20._0_16_);
          auVar28 = ZEXT1632(auVar28._0_16_);
          do {
            *piVar13 = iVar6;
            piVar13 = piVar13 + 1;
            iVar6 = iVar6 + 0x18;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    else {
      local_4c0._8_8_ = uStack_1d8;
      local_4c0._0_8_ = local_1e0;
      local_4c0._16_8_ = uStack_1d0;
      local_4c0._24_8_ = uStack_1c8;
      auVar20 = ZEXT1632(auVar18);
      auVar28 = ZEXT1632(auVar19);
      uVar11 = 8;
    }
    auVar20 = vpcmpeqb_avx2(auVar20,auVar20);
    uVar10 = uVar10 - uVar11;
    cVar14 = '\0';
    local_580 = '\0';
    local_420 = vpgatherdd(auVar28,auVar20);
    auVar28 = vpcmpeqb_avx2((undefined1  [32])0x0,(undefined1  [32])0x0);
    local_1c0 = local_420;
    auVar20 = vpaddd_avx2(_DAT_180b28c60,local_4c0);
    local_4a0 = vpgatherdd(local_420,auVar28);
    local_1a0 = local_4a0;
    auVar29 = vpcmpeqb_avx2((undefined1  [32])0x0,(undefined1  [32])0x0);
    auVar28 = vpaddd_avx2(auVar20,_DAT_180b28c60);
    local_480 = vpgatherdd(auVar20,auVar29);
    auVar29 = vpcmpeqb_avx2((undefined1  [32])0x0,(undefined1  [32])0x0);
    auVar20 = vpaddd_avx2(_DAT_180b28c60,auVar28);
    local_180 = local_480;
    local_4c0 = vpaddd_avx2(auVar20,_DAT_180b28c60);
    local_160 = vpgatherdd(local_480,auVar29);
    auVar20 = vpcmpeqb_avx2((undefined1  [32])0x0,(undefined1  [32])0x0);
    local_140 = vpgatherdd(local_160,auVar20);
    vpaddd_avx2(_DAT_180b28c60,local_4c0);
    auVar20 = vpcmpeqb_avx2((undefined1  [32])0x0,(undefined1  [32])0x0);
    local_120 = vpgatherdd(local_140,auVar20);
LAB_18053621e:
    local_53c = 0xf < uVar5;
    if (cVar14 != '\0') break;
    auVar47 = vpsrad_avx2(local_420,0x10);
    auVar20 = vpslld_avx2(local_420,0x10);
    local_240 = vpsrad_avx2(auVar20,0x10);
    auVar45 = vpsrad_avx2(local_4a0,0x10);
    auVar20 = vpslld_avx2(local_4a0,0x10);
    local_220 = vpsrad_avx2(auVar20,0x10);
    auVar40 = vpsrad_avx2(local_480,0x10);
    auVar20 = vpslld_avx2(local_480,0x10);
    local_200 = vpsrad_avx2(auVar20,0x10);
    local_3a0 = vpsubd_avx2(auVar45,auVar40);
    local_360 = vpsubd_avx2(auVar47,auVar45);
    local_340 = vpsubd_avx2(local_200,local_220);
    local_380 = vpsubd_avx2(auVar40,auVar47);
    local_300 = vpsubd_avx2(local_220,local_240);
    local_320 = vpsubd_avx2(local_240,local_200);
    auVar20 = vpmulld_avx2(local_220,auVar40);
    auVar28 = vpmulld_avx2(local_240,auVar40);
    auVar29 = vpmulld_avx2(local_200,auVar45);
    local_2e0 = vpsubd_avx2(auVar20,auVar29);
    auVar20 = vpmulld_avx2(local_200,auVar47);
    local_2c0 = vpsubd_avx2(auVar20,auVar28);
    auVar20 = vpmulld_avx2(local_220,auVar47);
    auVar28 = vpmulld_avx2(local_240,auVar45);
    local_2a0 = vpsubd_avx2(auVar28,auVar20);
    auVar18 = vpshufd_avx(ZEXT416(local_528),0);
    auVar28._16_16_ = auVar18;
    auVar28._0_16_ = auVar18;
    auVar20 = vpminsd_avx2(local_220,local_240);
    auVar20 = vpminsd_avx2(local_200,auVar20);
    auVar20 = vpmaxsd_avx2(auVar20,auVar28);
    auVar29._4_4_ = local_538;
    auVar29._0_4_ = local_538;
    auVar29._8_4_ = local_538;
    auVar29._12_4_ = local_538;
    auVar29._16_4_ = local_538;
    auVar29._20_4_ = local_538;
    auVar29._24_4_ = local_538;
    auVar29._28_4_ = local_538;
    local_260 = vpand_avx2(auVar20,_DAT_180b28cc0);
    auVar20 = vpmaxsd_avx2(local_220,local_240);
    auVar20 = vpmaxsd_avx2(local_200,auVar20);
    auVar20 = vpaddd_avx2(auVar20,_DAT_180b28c20);
    local_400 = vpminsd_avx2(auVar29,auVar20);
    auVar18 = vpshufd_avx(ZEXT416(local_52c),0);
    auVar20 = vpminsd_avx2(auVar45,auVar47);
    auVar20 = vpminsd_avx2(auVar20,auVar40);
    auVar30._16_16_ = auVar18;
    auVar30._0_16_ = auVar18;
    auVar20 = vpmaxsd_avx2(auVar20,auVar30);
    auVar27._4_4_ = (float)local_4e0;
    auVar27._0_4_ = (float)local_4e0;
    auVar27._8_4_ = (float)local_4e0;
    auVar27._12_4_ = (float)local_4e0;
    auVar31._16_4_ = local_4e0;
    auVar31._0_16_ = auVar27;
    auVar31._20_4_ = local_4e0;
    auVar31._24_4_ = local_4e0;
    auVar31._28_4_ = local_4e0;
    local_3e0 = vpand_avx2(auVar20,_DAT_180b28ce0);
    auVar20 = vpmaxsd_avx2(auVar45,auVar47);
    auVar20 = vpmaxsd_avx2(auVar20,auVar40);
    auVar20 = vpaddd_avx2(auVar20,_DAT_180b28c20);
    auVar18 = auVar20._0_16_;
    lVar17 = 0;
    local_3c0 = vpminsd_avx2(auVar31,auVar20);
    if (0 < (int)uVar11) {
      do {
        uVar12 = *(uint *)(local_3e0 + lVar17 * 4);
        uVar2 = *(undefined4 *)(local_360 + lVar17 * 4);
        auVar40._4_4_ = uVar2;
        auVar40._0_4_ = uVar2;
        auVar40._8_4_ = uVar2;
        auVar40._12_4_ = uVar2;
        auVar40._16_4_ = uVar2;
        auVar40._20_4_ = uVar2;
        auVar40._24_4_ = uVar2;
        auVar40._28_4_ = uVar2;
        uVar2 = *(undefined4 *)(local_3a0 + lVar17 * 4);
        auVar38._4_4_ = uVar2;
        auVar38._0_4_ = uVar2;
        auVar38._8_4_ = uVar2;
        auVar38._12_4_ = uVar2;
        auVar38._16_4_ = uVar2;
        auVar38._20_4_ = uVar2;
        auVar38._24_4_ = uVar2;
        auVar38._28_4_ = uVar2;
        uVar2 = *(undefined4 *)(local_380 + lVar17 * 4);
        auVar45._4_4_ = uVar2;
        auVar45._0_4_ = uVar2;
        auVar45._8_4_ = uVar2;
        auVar45._12_4_ = uVar2;
        auVar45._16_4_ = uVar2;
        auVar45._20_4_ = uVar2;
        auVar45._24_4_ = uVar2;
        auVar45._28_4_ = uVar2;
        uVar2 = *(undefined4 *)(local_300 + lVar17 * 4);
        auVar41._4_4_ = uVar2;
        auVar41._0_4_ = uVar2;
        auVar41._8_4_ = uVar2;
        auVar41._12_4_ = uVar2;
        auVar41._16_4_ = uVar2;
        auVar41._20_4_ = uVar2;
        auVar41._24_4_ = uVar2;
        auVar41._28_4_ = uVar2;
        local_280 = *(float *)(local_160 + lVar17 * 4);
        uVar3 = *(uint *)(local_260 + lVar17 * 4);
        uVar2 = *(undefined4 *)(local_340 + lVar17 * 4);
        auVar48._4_4_ = uVar2;
        auVar48._0_4_ = uVar2;
        auVar48._8_4_ = uVar2;
        auVar48._12_4_ = uVar2;
        auVar48._16_4_ = uVar2;
        auVar48._20_4_ = uVar2;
        auVar48._24_4_ = uVar2;
        auVar48._28_4_ = uVar2;
        uVar2 = *(undefined4 *)(local_320 + lVar17 * 4);
        auVar46._4_4_ = uVar2;
        auVar46._0_4_ = uVar2;
        auVar46._8_4_ = uVar2;
        auVar46._12_4_ = uVar2;
        auVar46._16_4_ = uVar2;
        auVar46._20_4_ = uVar2;
        auVar46._24_4_ = uVar2;
        auVar46._28_4_ = uVar2;
        iVar6 = *(int *)(local_400 + lVar17 * 4);
        fStack_27c = local_280;
        fStack_278 = local_280;
        fStack_274 = local_280;
        fStack_270 = local_280;
        fStack_26c = local_280;
        fStack_268 = local_280;
        fStack_264 = local_280;
        local_440 = *(float *)(local_140 + lVar17 * 4);
        local_460 = *(float *)(local_120 + lVar17 * 4);
        auVar50 = vpslld_avx2(auVar40,2);
        auVar49 = vpslld_avx2(auVar45,2);
        auVar18 = vpshufd_avx(ZEXT416(uVar3),0);
        auVar20._16_16_ = auVar18;
        auVar20._0_16_ = auVar18;
        auVar20 = vpaddd_avx2(auVar20,_DAT_180b28c40);
        auVar40 = vpmulld_avx2(auVar20,auVar40);
        auVar31 = vpmulld_avx2(auVar20,auVar45);
        auVar45 = vpmulld_avx2(auVar20,auVar38);
        uVar2 = *(undefined4 *)(local_2e0 + lVar17 * 4);
        auVar24._4_4_ = uVar2;
        auVar24._0_4_ = uVar2;
        auVar24._8_4_ = uVar2;
        auVar24._12_4_ = uVar2;
        auVar24._16_4_ = uVar2;
        auVar24._20_4_ = uVar2;
        auVar24._24_4_ = uVar2;
        auVar24._28_4_ = uVar2;
        auVar18 = vpshufd_avx(ZEXT416(uVar12),0);
        auVar47._16_16_ = auVar18;
        auVar47._0_16_ = auVar18;
        auVar20 = vpaddd_avx2(auVar47,_DAT_180b28c00);
        auVar28 = vpmulld_avx2(auVar20,auVar48);
        auVar47 = vpslld_avx2(auVar38,2);
        auVar29 = vpaddd_avx2(auVar28,auVar24);
        uVar2 = *(undefined4 *)(local_2c0 + lVar17 * 4);
        auVar25._4_4_ = uVar2;
        auVar25._0_4_ = uVar2;
        auVar25._8_4_ = uVar2;
        auVar25._12_4_ = uVar2;
        auVar25._16_4_ = uVar2;
        auVar25._20_4_ = uVar2;
        auVar25._24_4_ = uVar2;
        auVar25._28_4_ = uVar2;
        auVar28 = vpmulld_avx2(auVar20,auVar46);
        auVar28 = vpaddd_avx2(auVar28,auVar25);
        uVar2 = *(undefined4 *)(local_2a0 + lVar17 * 4);
        auVar26._4_4_ = uVar2;
        auVar26._0_4_ = uVar2;
        auVar26._8_4_ = uVar2;
        auVar26._12_4_ = uVar2;
        auVar26._16_4_ = uVar2;
        auVar26._20_4_ = uVar2;
        auVar26._24_4_ = uVar2;
        auVar26._28_4_ = uVar2;
        auVar20 = vpmulld_avx2(auVar20,auVar41);
        auVar30 = vpaddd_avx2(auVar20,auVar26);
        local_560 = vpslld_avx2(auVar41,1);
        auVar20 = vcvtdq2ps_avx(auVar49);
        auVar31 = vpaddd_avx2(auVar28,auVar31);
        auVar30 = vpaddd_avx2(auVar30,auVar40);
        auVar27._0_4_ = auVar20._0_4_ * local_440;
        auVar27._4_4_ = auVar20._4_4_ * local_440;
        auVar27._8_4_ = auVar20._8_4_ * local_440;
        auVar27._12_4_ = auVar20._12_4_ * local_440;
        auVar28 = vcvtdq2ps_avx(auVar50);
        auVar18 = auVar28._0_16_;
        iVar15 = (uVar12 * 0x140 + uVar3) * 2;
        fVar39 = auVar28._0_4_ * local_460 + auVar27._0_4_;
        fVar42 = auVar28._4_4_ * local_460 + auVar27._4_4_;
        fVar43 = auVar28._8_4_ * local_460 + auVar27._8_4_;
        fVar44 = auVar28._12_4_ * local_460 + auVar27._12_4_;
        auVar29 = vpaddd_avx2(auVar29,auVar45);
        auVar45 = vpslld_avx2(auVar48,1);
        auVar40 = vpslld_avx2(auVar46,1);
        if ((int)uVar12 < *(int *)(local_3c0 + lVar17 * 4)) {
          uVar16 = (ulonglong)(((*(int *)(local_3c0 + lVar17 * 4) - uVar12) - 1 >> 1) + 1);
          do {
            auVar24 = vcvtdq2ps_avx(auVar31);
            auVar27._0_4_ = local_440 * auVar24._0_4_ + local_280;
            auVar27._4_4_ = local_440 * auVar24._4_4_ + local_280;
            auVar27._8_4_ = local_440 * auVar24._8_4_ + local_280;
            auVar27._12_4_ = local_440 * auVar24._12_4_ + local_280;
            auVar25 = vcvtdq2ps_avx(auVar30);
            auVar36._0_4_ = auVar25._0_4_ * local_460 + auVar27._0_4_;
            auVar36._4_4_ = auVar25._4_4_ * local_460 + auVar27._4_4_;
            auVar36._8_4_ = auVar25._8_4_ * local_460 + auVar27._8_4_;
            auVar36._12_4_ = auVar25._12_4_ * local_460 + auVar27._12_4_;
            auVar36._16_4_ = auVar25._16_4_ * local_460 + local_440 * auVar24._16_4_ + local_280;
            auVar36._20_4_ = auVar25._20_4_ * local_460 + local_440 * auVar24._20_4_ + local_280;
            auVar36._24_4_ = auVar25._24_4_ * local_460 + local_440 * auVar24._24_4_ + local_280;
            auVar36._28_4_ = auVar25._28_4_ * local_460 + local_440 * auVar24._28_4_ + local_280;
            if ((int)uVar3 < iVar6) {
              uVar9 = (ulonglong)(((iVar6 - uVar3) - 1 >> 2) + 1);
              iVar7 = iVar15;
              auVar25 = auVar29;
              auVar26 = auVar31;
              auVar24 = auVar30;
              do {
                auVar38 = vpor_avx2(auVar26,auVar25);
                lVar8 = (longlong)iVar7;
                iVar7 = iVar7 + 8;
                auVar46 = vpor_avx2(auVar38,auVar24);
                auVar27 = auVar46._0_16_;
                auVar25 = vpaddd_avx2(auVar25,auVar47);
                auVar26 = vpaddd_avx2(auVar26,auVar49);
                auVar38 = *(undefined1 (*) [32])(lVar4 + lVar8 * 4);
                auVar41 = vmaxps_avx(auVar36,auVar38);
                auVar38 = vblendvps_avx(auVar41,auVar38,auVar46);
                *(undefined1 (*) [32])(lVar4 + lVar8 * 4) = auVar38;
                auVar24 = vpaddd_avx2(auVar24,auVar50);
                auVar37._0_4_ = auVar36._0_4_ + fVar39;
                auVar37._4_4_ = auVar36._4_4_ + fVar42;
                auVar37._8_4_ = auVar36._8_4_ + fVar43;
                auVar37._12_4_ = auVar36._12_4_ + fVar44;
                auVar37._16_4_ =
                     auVar36._16_4_ + auVar28._16_4_ * local_460 + auVar20._16_4_ * local_440;
                auVar37._20_4_ =
                     auVar36._20_4_ + auVar28._20_4_ * local_460 + auVar20._20_4_ * local_440;
                auVar37._24_4_ =
                     auVar36._24_4_ + auVar28._24_4_ * local_460 + auVar20._24_4_ * local_440;
                auVar37._28_4_ =
                     auVar36._28_4_ + auVar28._28_4_ * local_460 + auVar20._28_4_ * local_440;
                uVar9 = uVar9 - 1;
                auVar36 = auVar37;
              } while (uVar9 != 0);
            }
            auVar18 = local_560._0_16_;
            iVar15 = iVar15 + 0x500;
            auVar29 = vpaddd_avx2(auVar45,auVar29);
            auVar31 = vpaddd_avx2(auVar40,auVar31);
            auVar30 = vpaddd_avx2(local_560,auVar30);
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        lVar17 = lVar17 + 1;
        fStack_45c = local_460;
        fStack_458 = local_460;
        fStack_454 = local_460;
        fStack_450 = local_460;
        fStack_44c = local_460;
        fStack_448 = local_460;
        fStack_444 = local_460;
        fStack_43c = local_440;
        fStack_438 = local_440;
        fStack_434 = local_440;
        fStack_430 = local_440;
        fStack_42c = local_440;
        fStack_428 = local_440;
        fStack_424 = local_440;
        cVar14 = local_580;
      } while (lVar17 < (int)uVar11);
    }
    auVar21 = ZEXT1664(auVar18);
    auVar32 = ZEXT1664(auVar27);
  } while (!(bool)local_53c);
  local_590 = local_4dc;
  local_598 = local_520;
  FUN_18055db80(local_4d8,local_528,local_52c,local_538 + 1);
  MXCSR = local_530;
  return;
}




/* FUN_1805366f0 @ 0x1805366f0 */

void FUN_1805366f0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  
  plVar13 = (longlong *)*param_1;
  if ((ulonglong)((param_1[2] - (longlong)plVar13) / 0x48) < param_2) {
    plVar9 = (longlong *)0x0;
    if (param_2 != 0) {
      plVar9 = (longlong *)
               crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 0x48,*(undefined1 *)(param_1 + 3),param_4,
                             0xfffffffffffffffe);
      plVar13 = (longlong *)*param_1;
    }
    plVar12 = (longlong *)param_1[1];
    plVar11 = plVar9;
    if (plVar13 != plVar12) {
      lVar10 = (longlong)plVar13 - (longlong)plVar9;
      lVar8 = 8 - (longlong)plVar13;
      do {
        *plVar11 = *plVar13;
        *plVar13 = 0;
        puVar1 = (undefined8 *)((longlong)plVar9 + lVar8 + (longlong)plVar13);
        uVar7 = ((undefined8 *)((longlong)puVar1 + lVar10))[1];
        *puVar1 = *(undefined8 *)((longlong)puVar1 + lVar10);
        puVar1[1] = uVar7;
        puVar2 = (undefined8 *)((longlong)puVar1 + lVar10 + 0x10);
        uVar7 = puVar2[1];
        puVar1[2] = *puVar2;
        puVar1[3] = uVar7;
        puVar3 = (undefined4 *)((longlong)puVar1 + lVar10 + 0x20);
        uVar4 = puVar3[1];
        uVar5 = puVar3[2];
        uVar6 = puVar3[3];
        *(undefined4 *)(puVar1 + 4) = *puVar3;
        *(undefined4 *)((longlong)puVar1 + 0x24) = uVar4;
        *(undefined4 *)(puVar1 + 5) = uVar5;
        *(undefined4 *)((longlong)puVar1 + 0x2c) = uVar6;
        puVar2 = (undefined8 *)((longlong)puVar1 + lVar10 + 0x30);
        uVar7 = puVar2[1];
        puVar1[6] = *puVar2;
        puVar1[7] = uVar7;
        plVar13 = plVar13 + 9;
        plVar11 = plVar11 + 9;
      } while (plVar13 != plVar12);
      plVar12 = (longlong *)param_1[1];
      plVar13 = (longlong *)*param_1;
    }
    if (plVar13 != plVar12) {
      do {
        if ((longlong *)*plVar13 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar13 + 0x38))();
        }
        plVar13 = plVar13 + 9;
      } while (plVar13 != plVar12);
      plVar13 = (longlong *)*param_1;
    }
    if (plVar13 != (longlong *)0x0) {
      FUN_18074b280(plVar13);
    }
    *param_1 = plVar9;
    param_1[1] = plVar11;
    param_1[2] = plVar9 + param_2 * 9;
  }
  return;
}




/* FUN_180536840 @ 0x180536840 */

void FUN_180536840(longlong *param_1,longlong *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong *local_res8;
  longlong **local_res10;
  
  puVar16 = (undefined8 *)param_1[1];
  puVar15 = (undefined8 *)*param_1;
  lVar17 = ((longlong)puVar16 - (longlong)puVar15) / 0x48;
  puVar10 = (undefined8 *)0x0;
  if (lVar17 == 0) {
    lVar17 = 1;
  }
  else {
    lVar17 = lVar17 * 2;
    if (lVar17 == 0) goto LAB_1805368cd;
  }
  puVar10 = (undefined8 *)
            crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 0x48,(char)param_1[3],puVar15,0xfffffffffffffffe);
  puVar16 = (undefined8 *)param_1[1];
  puVar15 = (undefined8 *)*param_1;
LAB_1805368cd:
  puVar12 = puVar10;
  if (puVar15 != puVar16) {
    lVar11 = (longlong)puVar15 - (longlong)puVar10;
    lVar9 = 8 - (longlong)puVar15;
    do {
      *puVar12 = *puVar15;
      *puVar15 = 0;
      puVar1 = (undefined8 *)((longlong)puVar10 + lVar9 + (longlong)puVar15);
      uVar8 = ((undefined8 *)((longlong)puVar1 + lVar11))[1];
      *puVar1 = *(undefined8 *)((longlong)puVar1 + lVar11);
      puVar1[1] = uVar8;
      puVar2 = (undefined8 *)((longlong)puVar1 + lVar11 + 0x10);
      uVar8 = puVar2[1];
      puVar1[2] = *puVar2;
      puVar1[3] = uVar8;
      puVar3 = (undefined4 *)((longlong)puVar1 + lVar11 + 0x20);
      uVar5 = puVar3[1];
      uVar6 = puVar3[2];
      uVar7 = puVar3[3];
      *(undefined4 *)(puVar1 + 4) = *puVar3;
      *(undefined4 *)((longlong)puVar1 + 0x24) = uVar5;
      *(undefined4 *)(puVar1 + 5) = uVar6;
      *(undefined4 *)((longlong)puVar1 + 0x2c) = uVar7;
      puVar2 = (undefined8 *)((longlong)puVar1 + lVar11 + 0x30);
      uVar8 = puVar2[1];
      puVar1[6] = *puVar2;
      puVar1[7] = uVar8;
      puVar15 = puVar15 + 9;
      puVar12 = puVar12 + 9;
    } while (puVar15 != puVar16);
  }
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_180535230(puVar12,&local_res8,param_3);
  plVar4 = (longlong *)param_1[1];
  plVar14 = (longlong *)*param_1;
  plVar13 = plVar14;
  local_res8 = plVar14;
  if (plVar14 != plVar4) {
    do {
      if ((longlong *)*plVar13 != (longlong *)0x0) {
        local_res8 = plVar13;
        (**(code **)(*(longlong *)*plVar13 + 0x38))();
      }
      plVar13 = plVar13 + 9;
    } while (plVar13 != plVar4);
    plVar14 = (longlong *)*param_1;
    local_res8 = plVar13;
  }
  if (plVar14 != (longlong *)0x0) {
    FUN_18074b280(plVar14);
  }
  *param_1 = (longlong)puVar10;
  param_1[1] = (longlong)(puVar12 + 9);
  param_1[2] = (longlong)(puVar10 + lVar17 * 9);
  return;
}




/* FUN_1805369d0 @ 0x1805369d0 */

void FUN_1805369d0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    FUN_180535da0(*param_3,param_1,*(undefined4 *)param_3[1]);
  }
  return;
}




/* FUN_180536a60 @ 0x180536a60 */

void FUN_180536a60(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong *local_res8;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if (*(code **)(*param_1 + 0x90) == FUN_180536c10) {
    uVar3 = (undefined4)param_1[0x11];
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x90))();
  }
  FUN_1805366f0(param_2,uVar3);
  iVar5 = 0;
  lVar4 = param_1[0xd];
  if (param_1[0xe] - lVar4 >> 3 != 0) {
    lVar6 = 0;
    do {
      lVar1 = (longlong)*(longlong **)(lVar6 + lVar4) + 0xc;
      local_res8 = (longlong *)**(longlong **)(lVar6 + lVar4);
      uVar2 = *(ulonglong *)(param_2 + 8);
      if (uVar2 < *(ulonglong *)(param_2 + 0x10)) {
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        FUN_180535230(uVar2,&local_res8,lVar1);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x48;
      }
      else {
        FUN_180536840(param_2,&local_res8,lVar1,param_4,uVar7);
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
      lVar4 = param_1[0xd];
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(param_1[0xe] - lVar4 >> 3));
  }
  return;
}




/* FUN_180536b70 @ 0x180536b70 */

void FUN_180536b70(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    do {
      lVar1 = uVar3 * 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      *(undefined1 *)(*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x68)) + 0x90) = 1;
      *(undefined1 *)(*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x68)) + 0x91) = 1;
    } while (uVar2 < *(uint *)(param_1 + 0x88));
  }
  return;
}




/* FUN_180536bc0 @ 0x180536bc0 */

undefined8 FUN_180536bc0(longlong param_1,uint param_2)

{
  return *(undefined8 *)(param_1 + 0x200 + (ulonglong)param_2 * 8);
}




/* FUN_180536bd0 @ 0x180536bd0 */

undefined8 FUN_180536bd0(longlong param_1,uint param_2)

{
  return *(undefined8 *)(param_1 + 0x260 + (ulonglong)param_2 * 8);
}




/* FUN_180536be0 @ 0x180536be0 */

void FUN_180536be0(longlong param_1,undefined8 param_2,uint param_3)

{
  *(undefined8 *)(param_1 + 0x1c0 + (ulonglong)param_3 * 8) = param_2;
  return;
}




/* FUN_180536bf0 @ 0x180536bf0 */

void FUN_180536bf0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 600) = param_2;
  return;
}




/* FUN_180536c00 @ 0x180536c00 */

void FUN_180536c00(longlong param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x270) = param_2;
  return;
}




/* FUN_180536c10 @ 0x180536c10 */

undefined4 FUN_180536c10(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}




/* FUN_180536c20 @ 0x180536c20 */

int FUN_180536c20(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)param_2;
  uVar5 = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x210 + uVar6 * 4) = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x68) + uVar5 * 8);
      if ((*(char *)(uVar6 + 0x90 + lVar1) == '\0') || (*(char *)(uVar6 + 0x92 + lVar1) != '\0')) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
      iVar3 = iVar3 + iVar2;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      *(int *)(param_1 + 0x210 + uVar6 * 4) = iVar3;
    } while (uVar4 < *(uint *)(param_1 + 0x88));
  }
  return iVar3;
}




/* FUN_180536c80 @ 0x180536c80 */

double FUN_180536c80(longlong param_1)

{
  return (*(double *)(param_1 + 0x280) + *(double *)(param_1 + 0x278) + *(double *)(param_1 + 0x288)
          + *(double *)(param_1 + 0x290) + *(double *)(param_1 + 0x298) +
          *(double *)(param_1 + 0x2a0) + *(double *)(param_1 + 0x2a8) + *(double *)(param_1 + 0x2b0)
          + *(double *)(param_1 + 0x2b8) + *(double *)(param_1 + 0x2c0)) * DAT_180b26f18;
}




/* FUN_180536ce0 @ 0x180536ce0 */

undefined4 FUN_180536ce0(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0xac);
}




/* FUN_180536cf0 @ 0x180536cf0 */

int FUN_180536cf0(longlong param_1,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2;
  return *(int *)(param_1 + 0xb0 + uVar1 * 0x80) + *(int *)(param_1 + 300 + uVar1 * 0x80) +
         *(int *)(param_1 + 0x128 + uVar1 * 0x80) + *(int *)(param_1 + 0x124 + uVar1 * 0x80) +
         *(int *)(param_1 + 0x120 + uVar1 * 0x80) + *(int *)(param_1 + 0x11c + uVar1 * 0x80) +
         *(int *)(param_1 + 0x118 + uVar1 * 0x80) + *(int *)(param_1 + 0x114 + uVar1 * 0x80) +
         *(int *)(param_1 + 0x110 + uVar1 * 0x80) + *(int *)(param_1 + 0x10c + uVar1 * 0x80) +
         *(int *)(param_1 + 0x108 + uVar1 * 0x80) + *(int *)(param_1 + 0x104 + uVar1 * 0x80) +
         *(int *)(param_1 + 0x100 + uVar1 * 0x80) + *(int *)(param_1 + 0xfc + uVar1 * 0x80) +
         *(int *)(param_1 + 0xf8 + uVar1 * 0x80) + *(int *)(param_1 + 0xf4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xf0 + uVar1 * 0x80) + *(int *)(param_1 + 0xec + uVar1 * 0x80) +
         *(int *)(param_1 + 0xe8 + uVar1 * 0x80) + *(int *)(param_1 + 0xe4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xe0 + uVar1 * 0x80) + *(int *)(param_1 + 0xdc + uVar1 * 0x80) +
         *(int *)(param_1 + 0xd8 + uVar1 * 0x80) + *(int *)(param_1 + 0xd4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xd0 + uVar1 * 0x80) + *(int *)(param_1 + 0xcc + uVar1 * 0x80) +
         *(int *)(param_1 + 200 + uVar1 * 0x80) + *(int *)(param_1 + 0xc4 + uVar1 * 0x80) +
         *(int *)(param_1 + 0xc0 + uVar1 * 0x80) + *(int *)(param_1 + 0xbc + uVar1 * 0x80) +
         *(int *)(param_1 + 0xb8 + uVar1 * 0x80) + *(int *)(param_1 + 0xb4 + uVar1 * 0x80);
}




/* FUN_180536e00 @ 0x180536e00 */

undefined8 * FUN_180536e00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = DepthBufferRasterizerSSEST::vftable;
  if (param_1[0x43] != 0) {
    FUN_18074b280();
  }
  param_1[0x43] = 0;
  if (param_1[0x44] != 0) {
    FUN_18074b280();
  }
  param_1[0x44] = 0;
  FUN_18055ebb0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180536e90 @ 0x180536e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180536e90(longlong param_1,longlong param_2,uint param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_148 [32];
  undefined8 local_128;
  longlong *local_120;
  undefined8 local_118;
  uint local_110;
  uint local_108 [2];
  longlong local_100;
  uint *puStack_f8;
  longlong local_e8;
  uint *puStack_e0;
  undefined1 *local_d8;
  code *pcStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  longlong *local_a0;
  undefined1 local_98 [64];
  longlong local_58;
  float local_50;
  ulonglong local_48;
  
  local_a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  local_108[0] = param_3;
  if (*(char *)(param_1 + 0x60) != '\0') {
    FUN_180560c10();
  }
  *(longlong *)(param_1 + 0x1c0 + (ulonglong)local_108[0] * 8) = param_2;
  fVar13 = *(float *)(param_1 + 600);
  local_e8 = _DAT_180d063c0;
  puStack_e0 = (uint *)uRam0000000180d063c8;
  local_d8 = (undefined1 *)_DAT_180d063d0;
  pcStack_d0 = (code *)uRam0000000180d063d8;
  local_c8 = _DAT_180d063e0;
  uStack_c4 = uRam0000000180d063e4;
  uStack_c0 = uRam0000000180d063e8;
  uStack_bc = uRam0000000180d063ec;
  local_b8 = _DAT_180d063f0;
  uStack_b4 = uRam0000000180d063f4;
  uStack_b0 = uRam0000000180d063f8;
  uStack_ac = uRam0000000180d063fc;
  FUN_18055e260(*(undefined8 *)(param_1 + 0x1d0 + (ulonglong)local_108[0] * 8),
                *(undefined8 *)(param_1 + 0x1e0 + (ulonglong)local_108[0] * 8),local_98);
  FUN_18055e260(local_98,&local_e8,local_98);
  local_58 = param_2;
  fVar11 = tanf(*(float *)(param_2 + 0x11c) * DAT_180b26c6c);
  fVar11 = atanf(fVar11 / *(float *)(param_2 + 0x120));
  fVar12 = tanf(fVar11);
  fVar11 = DAT_180b26e1c;
  fVar12 = fVar13 * fVar13 * fVar12;
  uVar7 = 0;
  local_50 = fVar12;
  if (*(char *)(param_1 + 0x270) == '\0') {
    uVar6 = uVar7;
    if (*(int *)(param_1 + 0x88) != 0) {
      do {
        iVar8 = (int)uVar6;
        lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x68) + uVar6 * 8);
        uVar6 = (ulonglong)local_108[0];
        if (*(char *)(uVar6 + 0x90 + lVar9) != '\0') {
          FUN_18055e260(*(undefined8 *)(lVar9 + 0x50),local_98,
                        *(undefined8 *)(lVar9 + 0x58 + uVar6 * 8));
          lVar2 = *(longlong *)(lVar9 + 0x58 + uVar6 * 8);
          fVar13 = *(float *)(lVar2 + 0x1c) * *(float *)(lVar9 + 0x9c) +
                   *(float *)(lVar2 + 0xc) * *(float *)(lVar9 + 0x98) +
                   *(float *)(lVar2 + 0x2c) * *(float *)(lVar9 + 0xa0) + *(float *)(lVar2 + 0x3c);
          *(float *)(lVar9 + 200) = fVar13;
          if (fVar13 <= fVar11) {
            *(undefined1 *)(uVar6 + 0x92 + lVar9) = 0;
          }
          else {
            *(bool *)(uVar6 + 0x92 + lVar9) =
                 *(float *)(lVar9 + 0xa8) <= fVar13 * fVar12 &&
                 fVar13 * fVar12 != *(float *)(lVar9 + 0xa8);
          }
        }
        uVar6 = (ulonglong)(iVar8 + 1U);
      } while (iVar8 + 1U < *(uint *)(param_1 + 0x88));
    }
  }
  else {
    uVar6 = uVar7;
    if (*(int *)(param_1 + 0x88) != 0) {
      do {
        FUN_18055e730(*(undefined8 *)(*(longlong *)(param_1 + 0x68) + uVar6 * 8),local_98,
                      local_108[0]);
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(param_1 + 0x88));
    }
  }
  uVar10 = (ulonglong)local_108[0];
  *(undefined4 *)(param_1 + 0x250 + uVar10 * 4) = 0;
  *(undefined4 *)(param_1 + 0x248 + uVar10 * 4) = 0;
  *(undefined4 *)(param_1 + 0x240 + uVar10 * 4) = 0;
  uVar6 = uVar7;
  if (*(int *)(param_1 + 0x88) != 0) {
    do {
      iVar8 = (int)uVar6;
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x68) + uVar6 * 8);
      if ((*(char *)(uVar10 + 0x90 + lVar9) != '\0') && (*(char *)(uVar10 + 0x92 + lVar9) == '\0'))
      {
        uVar5 = *(uint *)(param_1 + 0x240 + uVar10 * 4);
        *(uint *)(param_1 + 0x240 + uVar10 * 4) = uVar5 + 1;
        *(int *)(*(longlong *)(param_1 + 0x230 + uVar10 * 8) + (ulonglong)uVar5 * 4) = iVar8;
        piVar1 = (int *)(param_1 + 0x248 + uVar10 * 4);
        *piVar1 = *piVar1 + (*(int *)(*(longlong *)(param_1 + 0x98) + (ulonglong)(iVar8 + 1U) * 4) -
                            *(int *)(*(longlong *)(param_1 + 0x98) + uVar6 * 4));
        piVar1 = (int *)(param_1 + 0x250 + uVar10 * 4);
        *piVar1 = *piVar1 + (*(int *)(*(longlong *)(param_1 + 0xa0) + (ulonglong)(iVar8 + 1U) * 4) -
                            *(int *)(*(longlong *)(param_1 + 0xa0) + uVar6 * 4));
      }
      uVar6 = (ulonglong)(iVar8 + 1U);
    } while (iVar8 + 1U < *(uint *)(param_1 + 0x88));
  }
  FUN_1805372d0(param_1,local_108[0]);
  uVar5 = local_108[0];
  uVar10 = (ulonglong)local_108[0];
  uVar6 = uVar7;
  do {
    uVar4 = (int)uVar6 * 8;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)uVar4 * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)(uVar4 + 1) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)(uVar4 + 2) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)(uVar4 + 3) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)(uVar4 + 4) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)(uVar4 + 5) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)(uVar4 + 6) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)(uVar4 + 7) * 4) = 0;
    uVar4 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar4;
  } while (uVar4 < 4);
  if (*(int *)(param_1 + 0x240 + uVar10 * 4) != 0) {
    do {
      local_118 = *(undefined8 *)(param_1 + 0x220 + uVar10 * 8);
      local_120 = *(longlong **)(param_1 + 0x218 + uVar10 * 8);
      local_110 = uVar5;
      local_128 = CONCAT44(local_128._4_4_,
                           *(int *)(*(longlong *)
                                     (*(longlong *)(param_1 + 0x68) +
                                     (ulonglong)
                                     *(uint *)(*(longlong *)(param_1 + 0x230 + uVar10 * 8) +
                                              uVar7 * 4) * 8) + 0x6c) + -1);
      FUN_18055e800();
      uVar4 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x240 + uVar10 * 4));
  }
  local_a0 = &local_e8;
  puStack_f8 = local_108;
  local_d8 = &LAB_180537c70;
  pcStack_d0 = FUN_180537c20;
  local_100._0_4_ = (undefined4)param_1;
  local_120 = &local_e8;
  local_128 = 0xffffffffffffffff;
  uVar3 = (undefined4)local_100;
  local_100 = param_1;
  local_e8 = param_1;
  puStack_e0 = puStack_f8;
  FUN_1801f1f90(uVar3,0,0x20,1);
  return;
}




/* FUN_1805372d0 @ 0x1805372d0 */

void FUN_1805372d0(longlong param_1,uint param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  uVar28 = (ulonglong)param_2;
  uVar29 = 0;
  if (*(int *)(param_1 + 0x240 + uVar28 * 4) != 0) {
    do {
      lVar6 = *(longlong *)
               (*(longlong *)(param_1 + 0x68) +
               (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x230 + uVar28 * 8) + uVar29 * 4) * 8);
      iVar5 = *(int *)(lVar6 + 0x68);
      if (((*(char *)(uVar28 + 0x90 + lVar6) != '\0') && (*(char *)(uVar28 + 0x92 + lVar6) == '\0'))
         && (uVar25 = 0, *(int *)(lVar6 + 8) != 0)) {
        do {
          pfVar7 = *(float **)(lVar6 + 0x58 + uVar28 * 8);
          lVar26 = (ulonglong)uVar25 * 0x38 + *(longlong *)(lVar6 + 0xb0);
          fVar9 = *pfVar7;
          fVar10 = pfVar7[1];
          fVar11 = pfVar7[2];
          fVar12 = pfVar7[3];
          fVar13 = pfVar7[4];
          fVar14 = pfVar7[5];
          fVar15 = pfVar7[6];
          fVar16 = pfVar7[7];
          fVar17 = pfVar7[8];
          fVar18 = pfVar7[9];
          fVar19 = pfVar7[10];
          fVar20 = pfVar7[0xb];
          fVar21 = pfVar7[0xc];
          fVar22 = pfVar7[0xd];
          fVar23 = pfVar7[0xe];
          fVar24 = pfVar7[0xf];
          lVar27 = 0;
          lVar8 = *(longlong *)(*(longlong *)(lVar26 + 0x10) + 0x28);
          uVar31 = 0;
          do {
            uVar30 = (int)uVar31 + 1;
            fVar2 = *(float *)(lVar8 + uVar31 * 0x10);
            fVar3 = *(float *)(lVar8 + 4 + uVar31 * 0x10);
            fVar4 = *(float *)(lVar8 + 8 + uVar31 * 0x10);
            auVar32._0_4_ = fVar2 * fVar9 + fVar21 + fVar3 * fVar13 + fVar4 * fVar17;
            auVar32._4_4_ = fVar2 * fVar10 + fVar22 + fVar3 * fVar14 + fVar4 * fVar18;
            auVar32._8_4_ = fVar2 * fVar11 + fVar23 + fVar3 * fVar15 + fVar4 * fVar19;
            auVar32._12_4_ = fVar2 * fVar12 + fVar24 + fVar3 * fVar16 + fVar4 * fVar20;
            auVar33._4_4_ = auVar32._12_4_;
            auVar33._0_4_ = auVar32._12_4_;
            auVar33._8_4_ = auVar32._12_4_;
            auVar33._12_4_ = auVar32._12_4_;
            auVar33 = divps(auVar32,auVar33);
            puVar1 = (uint *)(lVar27 + *(longlong *)(lVar26 + uVar28 * 8 + 0x28));
            *puVar1 = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._0_4_;
            puVar1[1] = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._4_4_;
            puVar1[2] = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._8_4_;
            puVar1[3] = -(uint)(auVar32._8_4_ <= auVar32._12_4_) & auVar33._12_4_;
            lVar27 = lVar27 + 0x10;
            uVar31 = (ulonglong)uVar30;
          } while (uVar30 <= iVar5 - 1U);
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(uint *)(lVar6 + 8));
      }
      uVar25 = (int)uVar29 + 1;
      uVar29 = (ulonglong)uVar25;
    } while (uVar25 < *(uint *)(param_1 + 0x240 + uVar28 * 4));
  }
  return;
}




/* FUN_180537430 @ 0x180537430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180537430(longlong param_1,ulonglong param_2,uint param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  void *_Dst;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint uVar21;
  uint uVar22;
  undefined1 auVar20 [16];
  uint uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  uint uVar32;
  int iVar33;
  uint uVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar42 [16];
  int iVar43;
  int iVar44;
  int iVar45;
  uint uVar46;
  int iVar47;
  uint uVar49;
  int iVar50;
  int iVar51;
  uint uVar52;
  int iVar53;
  uint uVar54;
  int iVar55;
  undefined1 auVar48 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auStack_3a8 [32];
  int local_388;
  uint local_380;
  int local_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  char local_368;
  undefined1 local_367;
  uint local_364;
  int local_360;
  uint local_348;
  uint local_344;
  uint local_340;
  uint local_33c;
  int local_338;
  int local_334;
  int local_330;
  uint local_32c;
  undefined8 local_328;
  float fStack_320;
  float fStack_31c;
  longlong local_318;
  longlong local_310;
  ulonglong local_308;
  uint local_2f8 [4];
  uint local_2e8 [4];
  int local_2d8 [4];
  int local_2c8 [4];
  int local_2b8 [4];
  int local_2a8 [4];
  int local_298 [4];
  int local_288 [4];
  int local_278 [4];
  int local_268 [4];
  int local_258 [4];
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  int local_228;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  uint local_218 [4];
  uint local_208 [4];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  int local_168;
  int iStack_164;
  int iStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  int local_148;
  int iStack_144;
  int iStack_140;
  int local_128;
  int iStack_124;
  int iStack_120;
  int local_108;
  int iStack_104;
  int iStack_100;
  ulonglong local_e8;
  
  iVar51 = _UNK_180b2793c;
  iVar45 = _UNK_180b27938;
  iVar44 = _UNK_180b27934;
  iVar43 = _DAT_180b27930;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_3a8;
  uVar10 = (ulonglong)param_3;
  local_340 = MXCSR;
  lVar4 = *(longlong *)(param_1 + 0x200 + uVar10 * 8);
  MXCSR = MXCSR | 0x8040;
  local_344 = (uint)param_2;
  local_364 = local_344 & 7;
  local_348 = (uint)(param_2 >> 3) & 0x1fffffff;
  local_360 = local_364 * 0x50;
  local_33c = 0x27f;
  if (local_360 + 0x4fU < 0x27f) {
    local_33c = local_360 + 0x4fU;
  }
  local_338 = local_348 * 0x60;
  local_330 = 0x167;
  if (local_338 + 0x5f < 0x167) {
    local_330 = local_338 + 0x5f;
  }
  iVar6 = local_33c + local_364 * -0x50;
  local_334 = local_330 + 1;
  local_32c = param_3;
  local_318 = param_1;
  local_308 = uVar10;
  if (local_338 < local_334) {
    uVar15 = (ulonglong)(((local_334 + local_348 * -0x60) - 1 >> 1) + 1);
    _Dst = (void *)(lVar4 + (longlong)(int)((local_348 * 0x7800 + local_360) * 2) * 4);
    do {
      memset(_Dst,0,(longlong)(iVar6 + 1) << 3);
      _Dst = (void *)((longlong)_Dst + 0x1400);
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
    param_2 = (ulonglong)local_344;
  }
  uVar12 = 0;
  iVar14 = 0;
  local_344 = local_364 + local_348 * 8;
  local_348 = local_344 * 0x4000;
  iVar6 = *(int *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)local_344 * 4);
  local_310 = uVar10 * 0x20 + (param_2 & 0xffffffff);
  local_368 = '\x01';
  *(int *)(param_1 + 0xb0 + local_310 * 4) = iVar6;
  do {
    iVar17 = 0;
    puVar9 = &local_158;
    uVar13 = 0;
    do {
      if (iVar6 == 0) {
        do {
          uVar12 = uVar12 + 1;
          if (uVar12 != 0) break;
          iVar14 = 0;
          iVar6 = *(int *)(*(longlong *)(param_1 + 0x220 + uVar10 * 8) + (ulonglong)local_344 * 4);
          piVar2 = (int *)(param_1 + 0xb0 + local_310 * 4);
          *piVar2 = *piVar2 + iVar6;
        } while (iVar6 == 0);
        if (iVar6 == 0) break;
      }
      iVar17 = iVar17 + 1;
      iVar6 = iVar6 + -1;
      uVar13 = uVar13 + 1;
      uVar15 = (ulonglong)(uVar12 * 0x4000 + local_348 + iVar14);
      iVar14 = iVar14 + 1;
      lVar16 = *(longlong *)(param_1 + 0x218 + uVar10 * 8);
      puVar1 = (undefined8 *)(lVar16 + uVar15 * 0x18);
      uVar5 = puVar1[1];
      uVar3 = *(undefined8 *)(lVar16 + 0x10 + uVar15 * 0x18);
      puVar9[-2] = *puVar1;
      puVar9[-1] = uVar5;
      *puVar9 = uVar3;
      puVar9[1] = 0;
      puVar9 = puVar9 + 4;
      local_368 = '\0';
    } while (uVar13 < 4);
    local_367 = 0xf < uVar12;
    if (local_368 != '\0') break;
    local_1b8._0_4_ = iStack_164 >> 0x10;
    local_1b8._4_4_ = iStack_144 >> 0x10;
    local_1b8._8_4_ = iStack_124 >> 0x10;
    local_1b8._12_4_ = iStack_104 >> 0x10;
    local_1c8._0_4_ = local_168 >> 0x10;
    local_1c8._4_4_ = local_148 >> 0x10;
    local_1c8._8_4_ = local_128 >> 0x10;
    local_1c8._12_4_ = local_108 >> 0x10;
    local_1a8._0_4_ = iStack_160 >> 0x10;
    local_1a8._4_4_ = iStack_140 >> 0x10;
    local_1a8._8_4_ = iStack_120 >> 0x10;
    local_1a8._12_4_ = iStack_100 >> 0x10;
    local_2d8[0] = local_1b8._0_4_ - local_1a8._0_4_;
    local_2d8[1] = local_1b8._4_4_ - local_1a8._4_4_;
    local_2d8[2] = local_1b8._8_4_ - local_1a8._8_4_;
    local_2d8[3] = local_1b8._12_4_ - local_1a8._12_4_;
    local_1f8._0_4_ = local_168 * 0x10000 >> 0x10;
    local_1f8._4_4_ = (int)(short)local_148;
    local_1f8._8_4_ = local_128 * 0x10000 >> 0x10;
    local_1f8._12_4_ = (int)(short)local_108;
    local_2c8[0] = local_1a8._0_4_ - local_1c8._0_4_;
    local_2c8[1] = local_1a8._4_4_ - local_1c8._4_4_;
    local_2c8[2] = local_1a8._8_4_ - local_1c8._8_4_;
    local_2c8[3] = local_1a8._12_4_ - local_1c8._12_4_;
    local_2b8[0] = local_1c8._0_4_ - local_1b8._0_4_;
    local_2b8[1] = local_1c8._4_4_ - local_1b8._4_4_;
    local_2b8[2] = local_1c8._8_4_ - local_1b8._8_4_;
    local_2b8[3] = local_1c8._12_4_ - local_1b8._12_4_;
    local_1d8._0_4_ = iStack_160 * 0x10000 >> 0x10;
    local_1d8._4_4_ = (int)(short)iStack_140;
    local_1d8._8_4_ = iStack_120 * 0x10000 >> 0x10;
    local_1d8._12_4_ = (int)(short)iStack_100;
    local_298[0] = local_1f8._0_4_ - local_1d8._0_4_;
    local_298[1] = local_1f8._4_4_ - local_1d8._4_4_;
    local_298[2] = local_1f8._8_4_ - local_1d8._8_4_;
    local_298[3] = local_1f8._12_4_ - local_1d8._12_4_;
    local_1e8._0_4_ = (int)(short)iStack_164;
    local_1e8._4_4_ = (int)(short)iStack_144;
    local_1e8._8_4_ = (int)(short)iStack_124;
    local_1e8._12_4_ = (int)(short)iStack_104;
    local_2a8[0] = local_1d8._0_4_ - local_1e8._0_4_;
    local_2a8[1] = local_1d8._4_4_ - local_1e8._4_4_;
    local_2a8[2] = local_1d8._8_4_ - local_1e8._8_4_;
    local_2a8[3] = local_1d8._12_4_ - local_1e8._12_4_;
    local_288[0] = local_1e8._0_4_ - local_1f8._0_4_;
    local_288[1] = local_1e8._4_4_ - local_1f8._4_4_;
    local_288[2] = local_1e8._8_4_ - local_1f8._8_4_;
    local_288[3] = local_1e8._12_4_ - local_1f8._12_4_;
    auVar20 = pmulld(local_1e8,local_1a8);
    auVar18 = pmulld(local_1d8,local_1b8);
    local_278[0] = auVar20._0_4_ - auVar18._0_4_;
    local_278[1] = auVar20._4_4_ - auVar18._4_4_;
    local_278[2] = auVar20._8_4_ - auVar18._8_4_;
    local_278[3] = auVar20._12_4_ - auVar18._12_4_;
    auVar18 = pmulld(local_1f8,local_1a8);
    auVar20 = pmulld(local_1d8,local_1c8);
    local_268[0] = auVar20._0_4_ - auVar18._0_4_;
    local_268[1] = auVar20._4_4_ - auVar18._4_4_;
    local_268[2] = auVar20._8_4_ - auVar18._8_4_;
    local_268[3] = auVar20._12_4_ - auVar18._12_4_;
    auVar18 = pmulld(local_1e8,local_1c8);
    auVar20 = pmulld(local_1f8,local_1b8);
    local_258[0] = auVar20._0_4_ - auVar18._0_4_;
    local_258[1] = auVar20._4_4_ - auVar18._4_4_;
    local_258[2] = auVar20._8_4_ - auVar18._8_4_;
    local_258[3] = auVar20._12_4_ - auVar18._12_4_;
    uVar13 = (uint)(local_1e8._0_4_ < local_1f8._0_4_) * local_1e8._0_4_ |
             (uint)(local_1e8._0_4_ >= local_1f8._0_4_) * local_1f8._0_4_;
    uVar21 = (uint)(local_1e8._4_4_ < local_1f8._4_4_) * local_1e8._4_4_ |
             (uint)(local_1e8._4_4_ >= local_1f8._4_4_) * local_1f8._4_4_;
    uVar22 = (uint)(local_1e8._8_4_ < local_1f8._8_4_) * local_1e8._8_4_ |
             (uint)(local_1e8._8_4_ >= local_1f8._8_4_) * local_1f8._8_4_;
    uVar23 = (uint)(local_1e8._12_4_ < local_1f8._12_4_) * local_1e8._12_4_ |
             (uint)(local_1e8._12_4_ >= local_1f8._12_4_) * local_1f8._12_4_;
    uVar13 = (uint)(local_1d8._0_4_ < (int)uVar13) * local_1d8._0_4_ |
             (local_1d8._0_4_ >= (int)uVar13) * uVar13;
    uVar21 = (uint)(local_1d8._4_4_ < (int)uVar21) * local_1d8._4_4_ |
             (local_1d8._4_4_ >= (int)uVar21) * uVar21;
    uVar22 = (uint)(local_1d8._8_4_ < (int)uVar22) * local_1d8._8_4_ |
             (local_1d8._8_4_ >= (int)uVar22) * uVar22;
    uVar23 = (uint)(local_1d8._12_4_ < (int)uVar23) * local_1d8._12_4_ |
             (local_1d8._12_4_ >= (int)uVar23) * uVar23;
    uVar32 = (uint)(local_1f8._0_4_ < local_1e8._0_4_) * local_1e8._0_4_ |
             (uint)(local_1f8._0_4_ >= local_1e8._0_4_) * local_1f8._0_4_;
    uVar36 = (uint)(local_1f8._4_4_ < local_1e8._4_4_) * local_1e8._4_4_ |
             (uint)(local_1f8._4_4_ >= local_1e8._4_4_) * local_1f8._4_4_;
    uVar38 = (uint)(local_1f8._8_4_ < local_1e8._8_4_) * local_1e8._8_4_ |
             (uint)(local_1f8._8_4_ >= local_1e8._8_4_) * local_1f8._8_4_;
    uVar40 = (uint)(local_1f8._12_4_ < local_1e8._12_4_) * local_1e8._12_4_ |
             (uint)(local_1f8._12_4_ >= local_1e8._12_4_) * local_1f8._12_4_;
    local_218[0] = ((uint)((int)uVar13 < local_360) * local_360 |
                   ((int)uVar13 >= local_360) * uVar13) & _DAT_180b28b80;
    local_218[1] = ((uint)((int)uVar21 < local_360) * local_360 |
                   ((int)uVar21 >= local_360) * uVar21) & _UNK_180b28b84;
    local_218[2] = ((uint)((int)uVar22 < local_360) * local_360 |
                   ((int)uVar22 >= local_360) * uVar22) & _UNK_180b28b88;
    local_218[3] = ((uint)((int)uVar23 < local_360) * local_360 |
                   ((int)uVar23 >= local_360) * uVar23) & _UNK_180b28b8c;
    uVar13 = (uint)(local_1b8._0_4_ < local_1c8._0_4_) * local_1b8._0_4_ |
             (uint)(local_1b8._0_4_ >= local_1c8._0_4_) * local_1c8._0_4_;
    uVar21 = (uint)(local_1b8._4_4_ < local_1c8._4_4_) * local_1b8._4_4_ |
             (uint)(local_1b8._4_4_ >= local_1c8._4_4_) * local_1c8._4_4_;
    uVar22 = (uint)(local_1b8._8_4_ < local_1c8._8_4_) * local_1b8._8_4_ |
             (uint)(local_1b8._8_4_ >= local_1c8._8_4_) * local_1c8._8_4_;
    uVar23 = (uint)(local_1b8._12_4_ < local_1c8._12_4_) * local_1b8._12_4_ |
             (uint)(local_1b8._12_4_ >= local_1c8._12_4_) * local_1c8._12_4_;
    uVar46 = (uint)(local_1c8._0_4_ < local_1b8._0_4_) * local_1b8._0_4_ |
             (uint)(local_1c8._0_4_ >= local_1b8._0_4_) * local_1c8._0_4_;
    uVar49 = (uint)(local_1c8._4_4_ < local_1b8._4_4_) * local_1b8._4_4_ |
             (uint)(local_1c8._4_4_ >= local_1b8._4_4_) * local_1c8._4_4_;
    uVar52 = (uint)(local_1c8._8_4_ < local_1b8._8_4_) * local_1b8._8_4_ |
             (uint)(local_1c8._8_4_ >= local_1b8._8_4_) * local_1c8._8_4_;
    uVar54 = (uint)(local_1c8._12_4_ < local_1b8._12_4_) * local_1b8._12_4_ |
             (uint)(local_1c8._12_4_ >= local_1b8._12_4_) * local_1c8._12_4_;
    uVar13 = (uint)(local_1a8._0_4_ < (int)uVar13) * local_1a8._0_4_ |
             (local_1a8._0_4_ >= (int)uVar13) * uVar13;
    uVar21 = (uint)(local_1a8._4_4_ < (int)uVar21) * local_1a8._4_4_ |
             (local_1a8._4_4_ >= (int)uVar21) * uVar21;
    uVar22 = (uint)(local_1a8._8_4_ < (int)uVar22) * local_1a8._8_4_ |
             (local_1a8._8_4_ >= (int)uVar22) * uVar22;
    uVar23 = (uint)(local_1a8._12_4_ < (int)uVar23) * local_1a8._12_4_ |
             (local_1a8._12_4_ >= (int)uVar23) * uVar23;
    iVar33 = ((uint)((int)uVar32 < local_1d8._0_4_) * local_1d8._0_4_ |
             ((int)uVar32 >= local_1d8._0_4_) * uVar32) + _DAT_180b27950;
    iVar37 = ((uint)((int)uVar36 < local_1d8._4_4_) * local_1d8._4_4_ |
             ((int)uVar36 >= local_1d8._4_4_) * uVar36) + _UNK_180b27954;
    iVar39 = ((uint)((int)uVar38 < local_1d8._8_4_) * local_1d8._8_4_ |
             ((int)uVar38 >= local_1d8._8_4_) * uVar38) + _UNK_180b27958;
    iVar41 = ((uint)((int)uVar40 < local_1d8._12_4_) * local_1d8._12_4_ |
             ((int)uVar40 >= local_1d8._12_4_) * uVar40) + _UNK_180b2795c;
    iVar47 = ((uint)((int)uVar46 < local_1a8._0_4_) * local_1a8._0_4_ |
             ((int)uVar46 >= local_1a8._0_4_) * uVar46) + _DAT_180b27950;
    iVar50 = ((uint)((int)uVar49 < local_1a8._4_4_) * local_1a8._4_4_ |
             ((int)uVar49 >= local_1a8._4_4_) * uVar49) + _UNK_180b27954;
    iVar53 = ((uint)((int)uVar52 < local_1a8._8_4_) * local_1a8._8_4_ |
             ((int)uVar52 >= local_1a8._8_4_) * uVar52) + _UNK_180b27958;
    iVar55 = ((uint)((int)uVar54 < local_1a8._12_4_) * local_1a8._12_4_ |
             ((int)uVar54 >= local_1a8._12_4_) * uVar54) + _UNK_180b2795c;
    lVar16 = 0;
    local_208[0] = ((int)local_33c < iVar33) * local_33c | (uint)((int)local_33c >= iVar33) * iVar33
    ;
    local_208[1] = ((int)local_33c < iVar37) * local_33c | (uint)((int)local_33c >= iVar37) * iVar37
    ;
    local_208[2] = ((int)local_33c < iVar39) * local_33c | (uint)((int)local_33c >= iVar39) * iVar39
    ;
    local_208[3] = ((int)local_33c < iVar41) * local_33c | (uint)((int)local_33c >= iVar41) * iVar41
    ;
    local_2f8[0] = ((uint)((int)uVar13 < local_338) * local_338 |
                   ((int)uVar13 >= local_338) * uVar13) & _DAT_180b28b80;
    local_2f8[1] = ((uint)((int)uVar21 < local_338) * local_338 |
                   ((int)uVar21 >= local_338) * uVar21) & _UNK_180b28b84;
    local_2f8[2] = ((uint)((int)uVar22 < local_338) * local_338 |
                   ((int)uVar22 >= local_338) * uVar22) & _UNK_180b28b88;
    local_2f8[3] = ((uint)((int)uVar23 < local_338) * local_338 |
                   ((int)uVar23 >= local_338) * uVar23) & _UNK_180b28b8c;
    local_2e8[0] = (uint)(local_330 < iVar47) * local_330 | (uint)(local_330 >= iVar47) * iVar47;
    local_2e8[1] = (uint)(local_330 < iVar50) * local_330 | (uint)(local_330 >= iVar50) * iVar50;
    local_2e8[2] = (uint)(local_330 < iVar53) * local_330 | (uint)(local_330 >= iVar53) * iVar53;
    local_2e8[3] = (uint)(local_330 < iVar55) * local_330 | (uint)(local_330 >= iVar55) * iVar55;
    local_328 = (longlong)iVar17;
    if (0 < iVar17) {
      pfVar11 = (float *)&local_158;
      do {
        uVar13 = local_2f8[lVar16];
        uVar21 = local_218[lVar16];
        local_248 = pfVar11[-1];
        iVar33 = local_2d8[lVar16];
        iVar37 = local_2c8[lVar16];
        iVar39 = local_2b8[lVar16];
        iVar41 = local_2a8[lVar16];
        iVar47 = local_298[lVar16];
        iStack_36c = local_288[lVar16];
        fStack_320 = *pfVar11;
        local_238 = pfVar11[1];
        uVar22 = local_208[lVar16];
        fStack_244 = local_248;
        fStack_240 = local_248;
        fStack_23c = local_248;
        local_198 = local_248;
        fStack_194 = local_248;
        fStack_190 = local_248;
        fStack_18c = local_248;
        auVar56._4_4_ = iVar33;
        auVar56._0_4_ = iVar33;
        auVar56._8_4_ = iVar33;
        auVar56._12_4_ = iVar33;
        auVar26._4_4_ = iVar37;
        auVar26._0_4_ = iVar37;
        auVar26._8_4_ = iVar37;
        auVar26._12_4_ = iVar37;
        auVar25._4_4_ = iVar39;
        auVar25._0_4_ = iVar39;
        auVar25._8_4_ = iVar39;
        auVar25._12_4_ = iVar39;
        auVar57._4_4_ = iVar41;
        auVar57._0_4_ = iVar41;
        auVar57._8_4_ = iVar41;
        auVar57._12_4_ = iVar41;
        auVar30._4_4_ = iVar47;
        auVar30._0_4_ = iVar47;
        auVar30._8_4_ = iVar47;
        auVar30._12_4_ = iVar47;
        iVar50 = (uVar13 * 0x140 + uVar21) * 2;
        auVar34._4_4_ = iStack_36c;
        auVar34._0_4_ = iStack_36c;
        auVar34._8_4_ = iStack_36c;
        auVar34._12_4_ = iStack_36c;
        auVar20._0_4_ = uVar21 + iVar43;
        auVar20._4_4_ = uVar21 + iVar44;
        auVar20._8_4_ = uVar21 + iVar45;
        auVar20._12_4_ = uVar21 + iVar51;
        auVar48._0_4_ = uVar13 + _DAT_180b27940;
        auVar48._4_4_ = uVar13 + _UNK_180b27944;
        auVar48._8_4_ = uVar13 + _UNK_180b27948;
        auVar48._12_4_ = uVar13 + _UNK_180b2794c;
        fStack_234 = local_238;
        fStack_230 = local_238;
        fStack_22c = local_238;
        local_178 = local_238;
        fStack_174 = local_238;
        fStack_170 = local_238;
        fStack_16c = local_238;
        local_378 = iStack_36c * 2;
        iStack_374 = iStack_36c * 2;
        iStack_370 = iStack_36c * 2;
        iStack_36c = iStack_36c * 2;
        local_328 = CONCAT44(fStack_320,fStack_320);
        local_188 = fStack_320;
        fStack_184 = fStack_320;
        fStack_180 = fStack_320;
        fStack_17c = fStack_320;
        local_228 = iVar47 * 2;
        iStack_224 = iVar47 * 2;
        iStack_220 = iVar47 * 2;
        iStack_21c = iVar47 * 2;
        auVar24 = pmulld(auVar56,auVar20);
        auVar27 = pmulld(auVar26,auVar20);
        auVar20 = pmulld(auVar25,auVar20);
        iVar43 = local_278[lVar16];
        auVar56 = pmulld(auVar57,auVar48);
        iVar44 = local_268[lVar16];
        auVar18._0_4_ = auVar56._0_4_ + iVar43 + auVar24._0_4_;
        auVar18._4_4_ = auVar56._4_4_ + iVar43 + auVar24._4_4_;
        auVar18._8_4_ = auVar56._8_4_ + iVar43 + auVar24._8_4_;
        auVar18._12_4_ = auVar56._12_4_ + iVar43 + auVar24._12_4_;
        auVar56 = pmulld(auVar30,auVar48);
        iVar43 = local_258[lVar16];
        auVar24._0_4_ = auVar56._0_4_ + iVar44 + auVar27._0_4_;
        auVar24._4_4_ = auVar56._4_4_ + iVar44 + auVar27._4_4_;
        auVar24._8_4_ = auVar56._8_4_ + iVar44 + auVar27._8_4_;
        auVar24._12_4_ = auVar56._12_4_ + iVar44 + auVar27._12_4_;
        auVar48 = pmulld(auVar34,auVar48);
        auVar27._0_4_ = auVar48._0_4_ + iVar43 + auVar20._0_4_;
        auVar27._4_4_ = auVar48._4_4_ + iVar43 + auVar20._4_4_;
        auVar27._8_4_ = auVar48._8_4_ + iVar43 + auVar20._8_4_;
        auVar27._12_4_ = auVar48._12_4_ + iVar43 + auVar20._12_4_;
        if ((int)uVar13 < (int)local_2e8[lVar16]) {
          uVar10 = (ulonglong)(((local_2e8[lVar16] - uVar13) - 1 >> 1) + 1);
          do {
            iVar43 = auVar24._4_4_;
            iVar44 = auVar24._8_4_;
            iVar45 = auVar24._12_4_;
            iVar51 = auVar27._4_4_;
            iVar53 = auVar27._8_4_;
            iVar55 = auVar27._12_4_;
            auVar28._0_4_ =
                 (float)auVar27._0_4_ * local_238 + local_248 + (float)auVar24._0_4_ * fStack_320;
            auVar28._4_4_ = (float)iVar51 * local_238 + local_248 + (float)iVar43 * fStack_320;
            auVar28._8_4_ = (float)iVar53 * local_238 + local_248 + (float)iVar44 * fStack_320;
            auVar28._12_4_ = (float)iVar55 * local_238 + local_248 + (float)iVar45 * fStack_320;
            if ((int)uVar21 < (int)uVar22) {
              uVar15 = (ulonglong)(((uVar22 - uVar21) - 1 >> 1) + 1);
              auVar20 = auVar18;
              auVar48 = auVar24;
              auVar56 = auVar27;
              iVar8 = iVar50;
              do {
                lVar7 = (longlong)iVar8;
                auVar29._0_4_ =
                     auVar28._0_4_ +
                     local_238 * (float)(iVar39 * 2) + fStack_320 * (float)(iVar37 * 2);
                auVar29._4_4_ =
                     auVar28._4_4_ +
                     local_238 * (float)(iVar39 * 2) + fStack_320 * (float)(iVar37 * 2);
                auVar29._8_4_ =
                     auVar28._8_4_ +
                     local_238 * (float)(iVar39 * 2) + fStack_320 * (float)(iVar37 * 2);
                auVar29._12_4_ =
                     auVar28._12_4_ +
                     local_238 * (float)(iVar39 * 2) + fStack_320 * (float)(iVar37 * 2);
                iVar8 = iVar8 + 4;
                auVar26 = *(undefined1 (*) [16])(lVar4 + lVar7 * 4);
                auVar31._0_4_ = auVar20._0_4_ + iVar33 * 2;
                auVar31._4_4_ = auVar20._4_4_ + iVar33 * 2;
                auVar31._8_4_ = auVar20._8_4_ + iVar33 * 2;
                auVar31._12_4_ = auVar20._12_4_ + iVar33 * 2;
                auVar35._0_4_ = auVar48._0_4_ + iVar37 * 2;
                auVar35._4_4_ = auVar48._4_4_ + iVar37 * 2;
                auVar35._8_4_ = auVar48._8_4_ + iVar37 * 2;
                auVar35._12_4_ = auVar48._12_4_ + iVar37 * 2;
                auVar42._0_4_ = auVar56._0_4_ + iVar39 * 2;
                auVar42._4_4_ = auVar56._4_4_ + iVar39 * 2;
                auVar42._8_4_ = auVar56._8_4_ + iVar39 * 2;
                auVar42._12_4_ = auVar56._12_4_ + iVar39 * 2;
                auVar25 = maxps(auVar28,auVar26);
                auVar20 = blendvps(auVar25,auVar26,auVar56 | auVar48 | auVar20);
                *(undefined1 (*) [16])(lVar4 + lVar7 * 4) = auVar20;
                uVar15 = uVar15 - 1;
                auVar28 = auVar29;
                auVar20 = auVar31;
                auVar48 = auVar35;
                auVar56 = auVar42;
              } while (uVar15 != 0);
            }
            iVar50 = iVar50 + 0x500;
            auVar19._0_4_ = iVar41 * 2 + auVar18._0_4_;
            auVar19._4_4_ = iVar41 * 2 + auVar18._4_4_;
            auVar19._8_4_ = iVar41 * 2 + auVar18._8_4_;
            auVar19._12_4_ = iVar41 * 2 + auVar18._12_4_;
            auVar24._0_4_ = iVar47 * 2 + auVar24._0_4_;
            auVar24._4_4_ = iVar47 * 2 + iVar43;
            auVar24._8_4_ = iVar47 * 2 + iVar44;
            auVar24._12_4_ = iVar47 * 2 + iVar45;
            auVar27._0_4_ = local_378 + auVar27._0_4_;
            auVar27._4_4_ = iStack_374 + iVar51;
            auVar27._8_4_ = iStack_370 + iVar53;
            auVar27._12_4_ = iStack_36c + iVar55;
            uVar10 = uVar10 - 1;
            auVar18 = auVar19;
          } while (uVar10 != 0);
        }
        lVar16 = lVar16 + 1;
        pfVar11 = pfVar11 + 8;
        uVar10 = local_308;
        param_1 = local_318;
        iVar43 = _DAT_180b27930;
        iVar44 = _UNK_180b27934;
        iVar45 = _UNK_180b27938;
        iVar51 = _UNK_180b2793c;
        fStack_31c = fStack_320;
      } while (lVar16 < iVar17);
    }
  } while (!(bool)local_367);
  local_380 = local_32c;
  local_388 = local_334;
  FUN_180560990(param_1,local_360,local_338,local_33c + 1);
  MXCSR = local_340;
  return;
}




/* FUN_180537c20 @ 0x180537c20 */

void FUN_180537c20(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    FUN_180537430(*param_3,param_1,*(undefined4 *)param_3[1]);
  }
  return;
}




/* FUN_180537cb0 @ 0x180537cb0 */

void FUN_180537cb0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x84) != 0) {
    do {
      lVar1 = uVar3 * 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      *(undefined1 *)(*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x60)) + 0xf8) = 1;
      *(undefined1 *)(*(longlong *)(lVar1 + *(longlong *)(param_1 + 0x60)) + 0xf9) = 1;
    } while (uVar2 < *(uint *)(param_1 + 0x84));
  }
  return;
}




/* FUN_180537d00 @ 0x180537d00 */

void FUN_180537d00(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3b0) = param_2;
  return;
}




/* FUN_180537d10 @ 0x180537d10 */

void FUN_180537d10(longlong param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3b4) = param_2;
  return;
}




/* FUN_180537d20 @ 0x180537d20 */

int FUN_180537d20(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = (ulonglong)param_2;
  uVar5 = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x358 + uVar6 * 4) = 0;
  if (*(int *)(param_1 + 0x84) != 0) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar5 * 8);
      if ((*(char *)(uVar6 + 0xf8 + lVar1) == '\0') || (*(char *)(uVar6 + 0xfa + lVar1) != '\0')) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
      iVar3 = iVar3 + iVar2;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      *(int *)(param_1 + 0x358 + uVar6 * 4) = iVar3;
    } while (uVar4 < *(uint *)(param_1 + 0x84));
  }
  return iVar3;
}




/* FUN_180537d80 @ 0x180537d80 */

double FUN_180537d80(longlong param_1)

{
  return (*(double *)(param_1 + 0x3c0) + *(double *)(param_1 + 0x3b8) + *(double *)(param_1 + 0x3c8)
          + *(double *)(param_1 + 0x3d0) + *(double *)(param_1 + 0x3d8) +
          *(double *)(param_1 + 0x3e0) + *(double *)(param_1 + 1000) + *(double *)(param_1 + 0x3f0)
          + *(double *)(param_1 + 0x3f8) + *(double *)(param_1 + 0x400)) * DAT_180b26f18;
}




/* FUN_180537de0 @ 0x180537de0 */

undefined8 FUN_180537de0(longlong param_1,uint param_2)

{
  return *(undefined8 *)(param_1 + 0x348 + (ulonglong)param_2 * 8);
}




/* FUN_180537df0 @ 0x180537df0 */

undefined8 *
FUN_180537df0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  
  *param_1 = DepthBufferRasterizer::vftable;
  *param_1 = DepthBufferRasterizerScalar::vftable;
  _Mtx_init_in_situ(param_1 + 1,2,param_3,param_4,0xfffffffffffffffe);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 3;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x76) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3b4) = 1;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xe1000,0x20,3);
  param_1[0x69] = uVar1;
  *param_1 = DepthBufferRasterizerScalarST::vftable;
  uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x200000,0x1d);
  param_1[0x6c] = uVar1;
  uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x200000,0x1d);
  param_1[0x6d] = uVar1;
  uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x200000,0x1d);
  param_1[0x6e] = uVar1;
  uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80,0x1d);
  param_1[0x6f] = uVar1;
  return param_1;
}




/* FUN_180537fd0 @ 0x180537fd0 */

undefined8 * FUN_180537fd0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = DepthBufferRasterizerScalarST::vftable;
  if (param_1[0x6c] != 0) {
    FUN_18074b280();
  }
  param_1[0x6c] = 0;
  if (param_1[0x6d] != 0) {
    FUN_18074b280();
  }
  param_1[0x6d] = 0;
  if (param_1[0x6e] != 0) {
    FUN_18074b280();
  }
  param_1[0x6e] = 0;
  if (param_1[0x6f] != 0) {
    FUN_18074b280();
  }
  param_1[0x6f] = 0;
  FUN_180563410(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805380a0 @ 0x1805380a0 */

void FUN_1805380a0(longlong param_1,longlong param_2,uint param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  float local_80;
  undefined1 local_78 [96];
  
  uVar11 = (ulonglong)param_3;
  if (*(char *)(param_1 + 0x80) != '\0') {
    FUN_1805635b0();
  }
  *(longlong *)(param_1 + 0x1b8 + uVar11 * 8) = param_2;
  fVar14 = *(float *)(param_1 + 0x3b0);
  lVar6 = uVar11 * 0x40;
  puVar4 = (undefined8 *)matrix4_multiply(param_1 + 0x1c8 + lVar6,local_78,param_1 + 0x248 + lVar6);
  local_c8 = *puVar4;
  uStack_c0 = puVar4[1];
  local_b8 = puVar4[2];
  uStack_b0 = puVar4[3];
  local_a8 = puVar4[4];
  uStack_a0 = puVar4[5];
  local_98 = puVar4[6];
  uStack_90 = puVar4[7];
  puVar4 = (undefined8 *)matrix4_multiply(&local_c8,local_78,&DAT_180d06400);
  local_c8 = *puVar4;
  uStack_c0 = puVar4[1];
  local_b8 = puVar4[2];
  uStack_b0 = puVar4[3];
  local_a8 = puVar4[4];
  uStack_a0 = puVar4[5];
  local_98 = puVar4[6];
  uStack_90 = puVar4[7];
  local_88 = param_2;
  fVar12 = tanf(*(float *)(param_2 + 0x11c) * DAT_180b26c6c);
  fVar12 = atanf(fVar12 / *(float *)(param_2 + 0x120));
  fVar13 = tanf(fVar12);
  fVar12 = DAT_180b26e1c;
  uVar8 = 0;
  fVar13 = fVar13 * fVar14 * fVar14;
  local_80 = fVar13;
  if (*(char *)(param_1 + 0x3b4) == '\0') {
    if (*(int *)(param_1 + 0x84) != 0) {
      do {
        iVar3 = (int)uVar8;
        lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar8 * 8);
        if (*(char *)(uVar11 + 0xf8 + lVar9) != '\0') {
          puVar5 = (undefined8 *)matrix4_multiply(lVar9 + 0xc,local_78,&local_c8);
          uVar2 = puVar5[1];
          puVar4 = (undefined8 *)(lVar6 + 0x4c + lVar9);
          *puVar4 = *puVar5;
          puVar4[1] = uVar2;
          uVar2 = puVar5[3];
          puVar4 = (undefined8 *)(lVar6 + 0x5c + lVar9);
          *puVar4 = puVar5[2];
          puVar4[1] = uVar2;
          uVar2 = puVar5[5];
          puVar4 = (undefined8 *)(lVar6 + 0x6c + lVar9);
          *puVar4 = puVar5[4];
          puVar4[1] = uVar2;
          uVar2 = puVar5[7];
          puVar4 = (undefined8 *)(lVar6 + 0x7c + lVar9);
          *puVar4 = puVar5[6];
          puVar4[1] = uVar2;
          fVar14 = *(float *)(lVar6 + 0x68 + lVar9) * *(float *)(lVar9 + 0x104) +
                   *(float *)(lVar6 + 0x58 + lVar9) * *(float *)(lVar9 + 0x100) +
                   *(float *)(lVar6 + 0x78 + lVar9) * *(float *)(lVar9 + 0x108) +
                   *(float *)(lVar6 + 0x88 + lVar9);
          if (fVar14 <= fVar12) {
            *(undefined1 *)(uVar11 + 0xfa + lVar9) = 0;
          }
          else {
            fVar14 = fVar13 * fVar14;
            *(bool *)(uVar11 + 0xfa + lVar9) =
                 *(float *)(lVar9 + 0x110) <= fVar14 && fVar14 != *(float *)(lVar9 + 0x110);
          }
        }
        uVar8 = (ulonglong)(iVar3 + 1U);
      } while (iVar3 + 1U < *(uint *)(param_1 + 0x84));
    }
  }
  else if (*(int *)(param_1 + 0x84) != 0) {
    do {
      iVar10 = (int)uVar8;
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar8 * 8);
      iVar3 = FUN_180738c00(param_2,lVar9 + 0xd8,*(undefined4 *)(lVar9 + 0x110));
      *(bool *)(uVar11 + 0xf8 + lVar9) = iVar3 != 0;
      if (iVar3 != 0) {
        puVar5 = (undefined8 *)matrix4_multiply(lVar9 + 0xc,local_78,&local_c8);
        uVar2 = puVar5[1];
        puVar4 = (undefined8 *)(lVar6 + 0x4c + lVar9);
        *puVar4 = *puVar5;
        puVar4[1] = uVar2;
        uVar2 = puVar5[3];
        puVar4 = (undefined8 *)(lVar6 + 0x5c + lVar9);
        *puVar4 = puVar5[2];
        puVar4[1] = uVar2;
        uVar2 = puVar5[5];
        puVar4 = (undefined8 *)(lVar6 + 0x6c + lVar9);
        *puVar4 = puVar5[4];
        puVar4[1] = uVar2;
        uVar2 = puVar5[7];
        puVar4 = (undefined8 *)(lVar6 + 0x7c + lVar9);
        *puVar4 = puVar5[6];
        puVar4[1] = uVar2;
        fVar14 = *(float *)(lVar6 + 0x68 + lVar9) * *(float *)(lVar9 + 0x104) +
                 *(float *)(lVar6 + 0x58 + lVar9) * *(float *)(lVar9 + 0x100) +
                 *(float *)(lVar6 + 0x78 + lVar9) * *(float *)(lVar9 + 0x108) +
                 *(float *)(lVar6 + 0x88 + lVar9);
        if (fVar14 <= fVar12) {
          *(undefined1 *)(uVar11 + 0xfa + lVar9) = 0;
        }
        else {
          fVar14 = fVar13 * fVar14;
          *(bool *)(uVar11 + 0xfa + lVar9) =
               *(float *)(lVar9 + 0x110) <= fVar14 && fVar14 != *(float *)(lVar9 + 0x110);
        }
      }
      uVar8 = (ulonglong)(iVar10 + 1U);
    } while (iVar10 + 1U < *(uint *)(param_1 + 0x84));
  }
  *(undefined4 *)(param_1 + 0x3a8 + uVar11 * 4) = 0;
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0x3a0 + uVar11 * 4) = 0;
  *(undefined4 *)(param_1 + 0x398 + uVar11 * 4) = 0;
  if (*(int *)(param_1 + 0x84) != 0) {
    do {
      iVar3 = (int)uVar8;
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar8 * 8);
      if ((*(char *)(uVar11 + 0xf8 + lVar6) != '\0') && (*(char *)(uVar11 + 0xfa + lVar6) == '\0'))
      {
        uVar7 = *(uint *)(param_1 + 0x398 + uVar11 * 4);
        *(uint *)(param_1 + 0x398 + uVar11 * 4) = uVar7 + 1;
        *(int *)(*(longlong *)(param_1 + 0x388 + uVar11 * 8) + (ulonglong)uVar7 * 4) = iVar3;
        piVar1 = (int *)(param_1 + 0x3a0 + uVar11 * 4);
        *piVar1 = *piVar1 + (*(int *)(*(longlong *)(param_1 + 0x90) + (ulonglong)(iVar3 + 1U) * 4) -
                            *(int *)(*(longlong *)(param_1 + 0x90) + uVar8 * 4));
        piVar1 = (int *)(param_1 + 0x3a8 + uVar11 * 4);
        *piVar1 = *piVar1 + (*(int *)(*(longlong *)(param_1 + 0x98) + (ulonglong)(iVar3 + 1U) * 4) -
                            *(int *)(*(longlong *)(param_1 + 0x98) + uVar8 * 4));
      }
      uVar8 = (ulonglong)(iVar3 + 1U);
    } while (iVar3 + 1U < *(uint *)(param_1 + 0x84));
  }
  FUN_1805384c0(param_1,uVar11);
  FUN_180538710(param_1,param_3);
  uVar7 = 0;
  do {
    FUN_180538930(param_1,uVar7,uVar11);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x20);
  uVar7 = 0;
  if (*(uint *)(param_1 + 0x380) < 10) {
    uVar7 = *(uint *)(param_1 + 0x380);
  }
  *(uint *)(param_1 + 0x380) = uVar7;
  return;
}




/* FUN_1805384c0 @ 0x1805384c0 */

void FUN_1805384c0(longlong param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  float fVar9;
  longlong lVar10;
  float *pfVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong lVar19;
  float fVar20;
  float fVar21;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  
  fVar9 = DAT_180b26e1c;
  uVar12 = (ulonglong)param_2;
  uVar14 = 0;
  if (*(int *)(param_1 + 0x398 + uVar12 * 4) != 0) {
    do {
      lVar4 = *(longlong *)
               (*(longlong *)(param_1 + 0x60) +
               (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x388 + uVar12 * 8) + uVar14 * 4) * 8);
      if (((*(char *)(uVar12 + 0xf8 + lVar4) != '\0') && (*(char *)(uVar12 + 0xfa + lVar4) == '\0'))
         && (uVar16 = 0, *(int *)(lVar4 + 8) != 0)) {
        uVar13 = *(uint *)(lVar4 + 0xcc);
        lVar19 = uVar12 * 0x40;
        do {
          plVar18 = (longlong *)(uVar16 * 0x38 + *(longlong *)(lVar4 + 0x118));
          lVar8 = plVar18[2];
          lVar5 = *(longlong *)(*(longlong *)(*plVar18 + 0xb8) + 0x40);
          lVar10 = 0;
          uVar17 = (ulonglong)uVar13;
          do {
            lVar6 = *(longlong *)((longlong)(int)lVar8 * 0x88 + lVar5 + 0x28);
            fVar1 = *(float *)(lVar10 + 4 + lVar6);
            fVar2 = *(float *)(lVar10 + lVar6);
            fVar3 = *(float *)(lVar10 + 8 + lVar6);
            fVar21 = fVar2 * *(float *)(lVar19 + 0x54 + lVar4) +
                     fVar1 * *(float *)(lVar19 + 100 + lVar4) +
                     fVar3 * *(float *)(lVar19 + 0x74 + lVar4) + *(float *)(lVar19 + 0x84 + lVar4);
            fVar20 = fVar2 * *(float *)(lVar19 + 0x58 + lVar4) +
                     fVar1 * *(float *)(lVar19 + 0x68 + lVar4) +
                     fVar3 * *(float *)(lVar19 + 0x78 + lVar4) + *(float *)(lVar19 + 0x88 + lVar4);
            if (fVar20 < fVar21) {
              pfVar11 = (float *)&local_68;
              local_68 = 0;
              uStack_60 = 0;
            }
            else {
              local_78 = (fVar2 * *(float *)(lVar19 + 0x4c + lVar4) +
                          fVar1 * *(float *)(lVar19 + 0x5c + lVar4) +
                          fVar3 * *(float *)(lVar19 + 0x6c + lVar4) +
                         *(float *)(lVar19 + 0x7c + lVar4)) / fVar20;
              fStack_74 = (fVar2 * *(float *)(lVar19 + 0x50 + lVar4) +
                           fVar1 * *(float *)(lVar19 + 0x60 + lVar4) +
                           fVar3 * *(float *)(lVar19 + 0x70 + lVar4) +
                          *(float *)(lVar19 + 0x80 + lVar4)) * (fVar9 / fVar20);
              fStack_70 = (fVar9 / fVar20) * fVar21;
              uStack_6c = 0x3f800000;
              pfVar11 = &local_78;
            }
            lVar6 = plVar18[uVar12 + 5];
            uVar7 = *(undefined8 *)((longlong)pfVar11 + 8);
            *(undefined8 *)(lVar6 + lVar10) = *(undefined8 *)pfVar11;
            ((undefined8 *)(lVar6 + lVar10))[1] = uVar7;
            lVar10 = lVar10 + 0x10;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
          uVar15 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar15;
        } while (uVar15 < *(uint *)(lVar4 + 8));
      }
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
    } while (uVar13 < *(uint *)(param_1 + 0x398 + uVar12 * 4));
  }
  return;
}




/* FUN_180538710 @ 0x180538710 */

void FUN_180538710(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint local_res18;
  
  uVar6 = (ulonglong)param_2;
  uVar5 = 0;
  do {
    uVar4 = uVar5 * 8;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)uVar4 * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)(uVar4 + 1) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)(uVar4 + 2) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)(uVar4 + 3) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)(uVar4 + 4) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)(uVar4 + 5) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)(uVar4 + 6) * 4) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x378 + uVar6 * 8) + (ulonglong)(uVar4 + 7) * 4) = 0;
  } while (uVar5 < 4);
  local_res18 = 0;
  if (*(int *)(param_1 + 0x398 + uVar6 * 4) != 0) {
    do {
      uVar4 = 0;
      uVar5 = *(uint *)(*(longlong *)(param_1 + 0x388 + uVar6 * 8) + (ulonglong)local_res18 * 4);
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x60) + (ulonglong)uVar5 * 8);
      iVar1 = *(int *)(lVar2 + 0xd0);
      if (((*(char *)(uVar6 + 0xf8 + lVar2) != '\0') && (*(char *)(uVar6 + 0xfa + lVar2) == '\0'))
         && (*(int *)(lVar2 + 8) != 0)) {
        do {
          lVar3 = (ulonglong)uVar4 * 0x38 + *(longlong *)(lVar2 + 0x118);
          if ((*(byte *)(lVar3 + 0x14) & 1) == 0) {
            FUN_18056a8b0(lVar3,iVar1 + -1,uVar5,uVar4);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(lVar2 + 8));
      }
      local_res18 = local_res18 + 1;
    } while (local_res18 < *(uint *)(param_1 + 0x398 + uVar6 * 4));
  }
  return;
}




/* FUN_180538930 @ 0x180538930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180538930(longlong param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  void *_Dst;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  float *pfVar23;
  ulonglong uVar24;
  longlong lVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  float *pfVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  longlong lVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auStack_128 [40];
  int local_100;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  longlong local_c0;
  ulonglong local_b8;
  longlong local_b0;
  ulonglong local_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  uVar24 = (ulonglong)param_3;
  uVar26 = param_2 & 7;
  local_c0 = *(longlong *)(param_1 + 0x348 + uVar24 * 8);
  uVar12 = param_2 >> 3;
  local_e0 = uVar26 * 0x50;
  local_e4 = uVar26 + uVar12 * 8;
  uVar22 = (ulonglong)local_e4;
  local_dc = 0x27f;
  if (local_e0 + 0x4f < 0x27f) {
    local_dc = local_e0 + 0x4f;
  }
  local_d8 = uVar12 * 0x60;
  iVar16 = 0x167;
  if ((int)(local_d8 + 0x5f) < 0x167) {
    iVar16 = local_d8 + 0x5f;
  }
  uVar32 = 0;
  local_e8 = 0;
  iVar33 = *(int *)(*(longlong *)(param_1 + 0x378 + uVar24 * 8) + uVar22 * 4);
  iVar10 = local_dc + uVar26 * -0x50;
  local_d4 = iVar16 + 1;
  local_b0 = param_1;
  local_a0 = uVar24;
  if ((int)local_d8 < (int)local_d4) {
    uVar22 = (ulonglong)(local_d4 + uVar12 * -0x60);
    _Dst = (void *)(local_c0 + (longlong)(int)(uVar12 * 0xf000 + local_e0) * 4);
    do {
      memset(_Dst,0,(longlong)(iVar10 + 1) << 2);
      _Dst = (void *)((longlong)_Dst + 0xa00);
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
    uVar22 = (ulonglong)local_e4;
  }
  fVar9 = DAT_180b26e1c;
  fVar8 = DAT_180b26c6c;
  iVar16 = 0;
  lVar14 = uVar24 * 0x20 + (ulonglong)param_2;
  *(int *)(param_1 + 0xa8 + lVar14 * 4) = iVar33;
  do {
    if (iVar33 == 0) {
      do {
        uVar32 = uVar32 + 1;
        if (uVar32 != 0) break;
        iVar16 = 0;
        iVar33 = *(int *)(*(longlong *)(param_1 + 0x378 + uVar24 * 8) + uVar22 * 4);
        piVar4 = (int *)(param_1 + 0xa8 + lVar14 * 4);
        *piVar4 = *piVar4 + iVar33;
      } while (iVar33 == 0);
      local_e8 = uVar32;
      if (iVar33 == 0) {
        return;
      }
    }
    iVar33 = iVar33 + -1;
    uVar22 = (ulonglong)(((int)uVar22 + uVar32) * 0x4000 + iVar16);
    iVar16 = iVar16 + 1;
    lVar35 = *(longlong *)
              (*(longlong *)(param_1 + 0x60) +
              (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x368 + uVar24 * 8) + uVar22 * 4) * 8);
    lVar15 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x370 + uVar24 * 8) + uVar22 * 4) * 0x38 +
             *(longlong *)(lVar35 + 0x118);
    lVar25 = *(longlong *)(lVar15 + 0x28 + uVar24 * 8);
    uVar12 = *(int *)(*(longlong *)(param_1 + 0x360 + uVar24 * 8) + uVar22 * 4) * 3;
    lVar15 = *(longlong *)(*(longlong *)(lVar15 + 8) + 0x48);
    puVar1 = (undefined8 *)(lVar25 + (ulonglong)*(uint *)(lVar15 + (ulonglong)uVar12 * 4) * 0x10);
    uVar5 = *puVar1;
    puVar2 = (undefined8 *)
             (lVar25 + (ulonglong)*(uint *)(lVar15 + (ulonglong)(uVar12 + 1) * 4) * 0x10);
    uVar6 = *puVar2;
    fStack_94 = (float)((ulonglong)uVar5 >> 0x20);
    uVar26 = (uint)(fStack_94 + fVar8);
    puVar3 = (undefined8 *)
             (lVar25 + (ulonglong)*(uint *)(lVar15 + (ulonglong)(uVar12 + 2) * 4) * 0x10);
    uVar7 = *puVar3;
    local_98 = (float)uVar5;
    uVar12 = (uint)(local_98 + fVar8);
    local_78 = (float)uVar7;
    fStack_74 = (float)((ulonglong)uVar7 >> 0x20);
    fStack_70 = (float)puVar3[1];
    fStack_80 = (float)puVar2[1];
    local_88 = (float)uVar6;
    fStack_84 = (float)((ulonglong)uVar6 >> 0x20);
    fVar40 = fStack_80;
    fVar38 = local_78;
    fVar39 = fStack_74;
    if (*(char *)(lVar35 + 0xfc) != '\0') {
      fVar40 = fStack_70;
      fStack_70 = fStack_80;
      fVar38 = local_88;
      fVar39 = fStack_84;
      local_88 = local_78;
      fStack_84 = fStack_74;
    }
    uVar18 = (uint)(fStack_84 + fVar8);
    uVar19 = (uint)(local_88 + fVar8);
    local_100 = uVar19 - uVar12;
    iVar30 = uVar26 - uVar18;
    uVar21 = (uint)(fVar39 + fVar8);
    uVar28 = (uint)(fVar38 + fVar8);
    iVar10 = (uVar21 - uVar26) * local_100 - (uVar12 - uVar28) * iVar30;
    fVar38 = fVar40;
    uVar20 = uVar19;
    uVar27 = uVar18;
    if (((*(byte *)(lVar35 + 0xd4) & 4) != 0) && (iVar10 < 0)) {
      iVar30 = uVar26 - uVar21;
      local_100 = uVar28 - uVar12;
      iVar10 = (uVar18 - uVar26) * local_100 - (uVar12 - uVar19) * iVar30;
      fVar38 = fStack_70;
      fStack_70 = fVar40;
      uVar20 = uVar28;
      uVar27 = uVar21;
      uVar21 = uVar18;
      uVar28 = uVar19;
    }
    iVar31 = uVar21 - uVar26;
    fStack_90 = (float)puVar1[1];
    iVar17 = uVar27 - uVar21;
    uVar18 = uVar20;
    if ((int)uVar12 < (int)uVar20) {
      uVar18 = uVar12;
    }
    uVar19 = uVar28;
    if ((int)uVar18 < (int)uVar28) {
      uVar19 = uVar18;
    }
    uVar18 = local_e0;
    if ((int)local_e0 < (int)uVar19) {
      uVar18 = uVar19;
    }
    uVar18 = uVar18 & 0xfffffffe;
    uVar19 = uVar20;
    if ((int)uVar20 < (int)uVar12) {
      uVar19 = uVar12;
    }
    uVar34 = uVar28;
    if ((int)uVar28 < (int)uVar19) {
      uVar34 = uVar19;
    }
    uVar19 = local_dc + 1;
    if ((int)uVar34 < (int)(local_dc + 1)) {
      uVar19 = uVar34;
    }
    uVar34 = uVar27;
    if ((int)uVar26 < (int)uVar27) {
      uVar34 = uVar26;
    }
    uVar11 = uVar21;
    if ((int)uVar34 < (int)uVar21) {
      uVar11 = uVar34;
    }
    uVar34 = local_d8;
    if ((int)local_d8 < (int)uVar11) {
      uVar34 = uVar11;
    }
    uVar34 = uVar34 & 0xfffffffe;
    uVar11 = uVar27;
    if ((int)uVar27 < (int)uVar26) {
      uVar11 = uVar26;
    }
    uVar13 = uVar21;
    if ((int)uVar21 < (int)uVar11) {
      uVar13 = uVar11;
    }
    uVar11 = local_d4;
    if ((int)uVar13 < (int)local_d4) {
      uVar11 = uVar13;
    }
    fVar39 = (fVar38 - fStack_90) * (fVar9 / (float)iVar10);
    fVar40 = (fStack_70 - fStack_90) * (fVar9 / (float)iVar10);
    uVar13 = (uVar34 * (uVar28 - uVar20) - uVar28 * uVar27) + uVar18 * iVar17 + uVar20 * uVar21;
    uVar21 = (uVar34 * (uVar12 - uVar28) - uVar21 * uVar12) + uVar18 * iVar31 + uVar28 * uVar26;
    uVar26 = (uVar34 * local_100 - uVar20 * uVar26) + uVar18 * iVar30 + uVar12 * uVar27;
    fVar38 = (float)iVar30 * fVar40 + (float)iVar31 * fVar39;
    if ((int)uVar34 < (int)uVar11) {
      lVar35 = (longlong)(int)(uVar34 * 0x280 + uVar18);
      local_b8 = (ulonglong)(uVar11 - uVar34);
      pfVar23 = (float *)(local_c0 + 8 + lVar35 * 4);
      do {
        fVar37 = (float)(int)uVar21 * fVar39 + fStack_90 + (float)(int)uVar26 * fVar40;
        if ((int)uVar18 < (int)uVar19) {
          lVar25 = lVar35;
          uVar34 = uVar13;
          uVar11 = uVar18;
          uVar32 = uVar21;
          uVar27 = uVar26;
          if (3 < (int)(uVar19 - uVar18)) {
            uVar11 = ((uVar19 - uVar18) - 4 >> 2) + 1;
            uVar24 = (ulonglong)uVar11;
            lVar25 = lVar35 + (ulonglong)uVar11 * 4;
            uVar11 = uVar18 + uVar11 * 4;
            pfVar29 = pfVar23;
            do {
              fVar36 = pfVar29[-2];
              if ((-1 < (int)(uVar27 | uVar32 | uVar34)) && (fVar36 <= fVar37)) {
                fVar36 = fVar37;
              }
              pfVar29[-2] = fVar36;
              fVar36 = pfVar29[-1];
              fVar37 = fVar37 + fVar38;
              if ((-1 < (int)(uVar27 + iVar30 | uVar32 + iVar31 | uVar34 + iVar17)) &&
                 (fVar36 <= fVar37)) {
                fVar36 = fVar37;
              }
              uVar27 = uVar27 + iVar30 + iVar30;
              pfVar29[-1] = fVar36;
              fVar36 = *pfVar29;
              fVar37 = fVar37 + fVar38;
              uVar32 = uVar32 + iVar31 + iVar31;
              uVar34 = uVar34 + iVar17 + iVar17;
              if ((-1 < (int)(uVar27 | uVar32 | uVar34)) && (fVar36 <= fVar37)) {
                fVar36 = fVar37;
              }
              uVar27 = uVar27 + iVar30;
              *pfVar29 = fVar36;
              fVar36 = pfVar29[1];
              fVar37 = fVar37 + fVar38;
              uVar32 = uVar32 + iVar31;
              uVar34 = uVar34 + iVar17;
              if ((-1 < (int)(uVar27 | uVar32 | uVar34)) && (fVar36 <= fVar37)) {
                fVar36 = fVar37;
              }
              pfVar29[1] = fVar36;
              fVar37 = fVar37 + fVar38;
              pfVar29 = pfVar29 + 4;
              uVar34 = uVar34 + iVar17;
              uVar32 = uVar32 + iVar31;
              uVar27 = uVar27 + iVar30;
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
          }
          if ((int)uVar11 < (int)uVar19) {
            pfVar29 = (float *)(local_c0 + lVar25 * 4);
            lVar25 = (longlong)(int)(uVar19 - uVar11);
            do {
              fVar36 = *pfVar29;
              if ((-1 < (int)(uVar27 | uVar32 | uVar34)) && (fVar36 <= fVar37)) {
                fVar36 = fVar37;
              }
              *pfVar29 = fVar36;
              fVar37 = fVar37 + fVar38;
              pfVar29 = pfVar29 + 1;
              uVar34 = uVar34 + iVar17;
              uVar32 = uVar32 + iVar31;
              uVar27 = uVar27 + iVar30;
              lVar25 = lVar25 + -1;
            } while (lVar25 != 0);
          }
        }
        pfVar23 = pfVar23 + 0x280;
        uVar13 = uVar13 + (uVar28 - uVar20);
        uVar26 = uVar26 + local_100;
        uVar21 = uVar21 + (uVar12 - uVar28);
        lVar35 = lVar35 + 0x280;
        local_b8 = local_b8 - 1;
        uVar32 = local_e8;
      } while (local_b8 != 0);
    }
    uVar22 = (ulonglong)local_e4;
    uVar24 = local_a0;
    param_1 = local_b0;
    if (0xf < uVar32) {
      return;
    }
  } while( true );
}




/* FUN_180539230 @ 0x180539230 */

undefined4 FUN_180539230(void)

{
  return DAT_180b26e1c;
}




/* FUN_180539250 @ 0x180539250 */

int FUN_180539250(int param_1,float param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar5 [16];
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar7 [16];
  float fVar9;
  undefined1 auVar4 [16];
  undefined1 auVar6 [16];
  undefined1 auVar8 [16];
  
  fVar9 = DAT_180b26e1c / param_2;
  if (param_2 <= DAT_180b26e1c) {
    uVar1 = (*(code *)(&PTR_FUN_180d06448)[(longlong)param_1 * 2])();
    auVar6._8_8_ = extraout_XMM0_Qb_00;
    auVar6._0_8_ = extraout_XMM0_Qa_00;
    auVar5._4_12_ = auVar6._4_12_;
    auVar5._0_4_ = (float)extraout_XMM0_Qa_00 * DAT_180b2704c * fVar9;
  }
  else {
    uVar1 = (*(code *)(&PTR_FUN_180d06448)[(longlong)param_1 * 2])();
    auVar4._8_8_ = extraout_XMM0_Qb;
    auVar4._0_8_ = extraout_XMM0_Qa;
    auVar5._4_12_ = auVar4._4_12_;
    auVar5._0_4_ = (float)extraout_XMM0_Qa * DAT_180b2704c;
  }
  auVar7._0_4_ = auVar5._0_4_;
  iVar3 = (int)auVar7._0_4_;
  if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar7._0_4_)) {
    auVar8._0_8_ = auVar5._0_8_;
    auVar8._8_4_ = auVar5._4_4_;
    auVar8._12_4_ = auVar5._4_4_;
    auVar7._8_8_ = auVar8._8_8_;
    auVar7._4_4_ = auVar7._0_4_;
    uVar2 = movmskps(uVar1,auVar7);
    auVar5 = ZEXT416((uint)(float)(int)(iVar3 + (uVar2 & 1 ^ 1)));
  }
  return (int)auVar5._0_4_;
}




/* FUN_1805392e0 @ 0x1805392e0 */

int FUN_1805392e0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar4 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  
  uVar1 = (*(code *)(&PTR_FUN_180d06448)[(longlong)param_1 * 2])();
  auVar4._8_8_ = extraout_XMM0_Qb;
  auVar4._0_8_ = extraout_XMM0_Qa;
  auVar5._4_12_ = auVar4._4_12_;
  auVar5._0_4_ = (float)extraout_XMM0_Qa * DAT_180b2704c;
  iVar3 = (int)auVar5._0_4_;
  if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar5._0_4_)) {
    uVar8 = (undefined4)((ulonglong)extraout_XMM0_Qa >> 0x20);
    auVar7._0_8_ = auVar5._0_8_;
    auVar7._8_4_ = uVar8;
    auVar7._12_4_ = uVar8;
    auVar6._8_8_ = auVar7._8_8_;
    auVar6._4_4_ = auVar5._0_4_;
    auVar6._0_4_ = auVar5._0_4_;
    uVar2 = movmskps(uVar1,auVar6);
    auVar5 = ZEXT416((uint)(float)(int)(iVar3 + (uVar2 & 1 ^ 1)));
  }
  return (int)auVar5._0_4_;
}




/* FUN_180539350 @ 0x180539350 */

void FUN_180539350(int param_1,undefined8 param_2,int param_3,int param_4,float param_5,int *param_6
                  ,float *param_7)

{
  longlong lVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulonglong uVar7;
  
  fVar14 = DAT_180b26e1c;
  iVar11 = param_4 - param_3;
  iVar9 = 0;
  fVar15 = 0.0;
  *param_6 = param_3;
  param_6[1] = param_4;
  fVar2 = DAT_180b26c6c;
  if (-1 < iVar11) {
    pfVar3 = param_7;
    do {
      fVar13 = (float)(**(code **)(&DAT_180d06440 + (longlong)param_1 * 0x10))
                                (param_5 - ((float)(iVar9 + param_3) + fVar2));
      *pfVar3 = fVar13;
      if ((iVar9 == 0) && (fVar13 == 0.0)) {
        param_3 = param_3 + 1;
        iVar11 = iVar11 + -1;
        *param_6 = param_3;
        pfVar3 = pfVar3 + -1;
        iVar9 = -1;
      }
      else {
        fVar15 = fVar15 + fVar13;
      }
      iVar9 = iVar9 + 1;
      pfVar3 = pfVar3 + 1;
    } while (iVar9 <= iVar11);
  }
  uVar7 = 0;
  param_4 = param_4 - param_3;
  uVar6 = 0;
  fVar14 = fVar14 / fVar15;
  if ((-1 < param_4) && (0xf < param_4 + 1U)) {
    uVar4 = param_4 + 1U & 0x8000000f;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
    }
    pfVar3 = param_7 + 8;
    uVar12 = uVar7;
    do {
      uVar6 = (int)uVar7 + 0x10;
      uVar7 = (ulonglong)uVar6;
      uVar12 = uVar12 + 0x10;
      pfVar3[-8] = fVar14 * pfVar3[-8];
      pfVar3[-7] = fVar14 * pfVar3[-7];
      pfVar3[-6] = fVar14 * pfVar3[-6];
      pfVar3[-5] = fVar14 * pfVar3[-5];
      pfVar3[-4] = pfVar3[-4] * fVar14;
      pfVar3[-3] = pfVar3[-3] * fVar14;
      pfVar3[-2] = pfVar3[-2] * fVar14;
      pfVar3[-1] = pfVar3[-1] * fVar14;
      *pfVar3 = fVar14 * *pfVar3;
      pfVar3[1] = fVar14 * pfVar3[1];
      pfVar3[2] = fVar14 * pfVar3[2];
      pfVar3[3] = fVar14 * pfVar3[3];
      pfVar3[4] = pfVar3[4] * fVar14;
      pfVar3[5] = pfVar3[5] * fVar14;
      pfVar3[6] = pfVar3[6] * fVar14;
      pfVar3[7] = pfVar3[7] * fVar14;
      pfVar3 = pfVar3 + 0x10;
    } while ((longlong)uVar12 <= (longlong)(int)(param_4 - uVar4));
  }
  lVar5 = (longlong)(int)uVar6;
  lVar8 = (longlong)param_4;
  if (lVar5 <= lVar8) {
    if (3 < (lVar8 - lVar5) + 1) {
      lVar1 = lVar5 + 2;
      lVar10 = ((lVar8 - lVar5) - 3U >> 2) + 1;
      lVar5 = lVar5 + lVar10 * 4;
      pfVar3 = param_7 + lVar1;
      do {
        pfVar3[-2] = pfVar3[-2] * fVar14;
        pfVar3[-1] = pfVar3[-1] * fVar14;
        *pfVar3 = *pfVar3 * fVar14;
        pfVar3[1] = pfVar3[1] * fVar14;
        lVar10 = lVar10 + -1;
        pfVar3 = pfVar3 + 4;
      } while (lVar10 != 0);
    }
    for (; lVar5 <= lVar8; lVar5 = lVar5 + 1) {
      param_7[lVar5] = fVar14 * param_7[lVar5];
    }
  }
  if (-1 < param_4) {
    do {
      if (param_7[lVar8] != 0.0) {
        return;
      }
      iVar9 = *param_6 + -1 + param_4;
      param_4 = param_4 + -1;
      lVar8 = lVar8 + -1;
      param_6[1] = iVar9;
    } while (-1 < lVar8);
  }
  return;
}




/* FUN_1805395c0 @ 0x1805395c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805395c0(longlong param_1,longlong param_2,int param_3,float param_4,int param_5,
                  uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  undefined8 extraout_XMM0_Qb_04;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar50;
  longlong local_c0;
  undefined1 auVar28 [16];
  undefined1 auVar32 [16];
  undefined1 auVar36 [16];
  undefined1 auVar40 [16];
  undefined1 auVar44 [16];
  undefined1 auVar48 [16];
  undefined4 uVar49;
  
  fVar5 = DAT_180b26e1c;
  lVar23 = (longlong)param_3;
  uVar20 = param_6;
  if (param_4 <= DAT_180b26e1c) {
    iVar7 = FUN_180539250(param_3);
    uVar20 = param_5 + (iVar7 / 2) * 2;
  }
  iVar7 = FUN_1805392e0(param_3);
  fVar6 = DAT_180b2704c;
  iVar18 = 0;
  lVar24 = (longlong)(int)uVar20;
  if (0 < (int)param_6) {
    do {
      uVar22 = 0;
      fVar50 = 0.0;
      uVar21 = uVar22;
      if (0 < lVar24) {
        do {
          iVar19 = *(int *)(param_1 + uVar21 * 8);
          if (iVar18 < iVar19) break;
          if (iVar18 <= *(int *)(param_1 + 4 + uVar21 * 8)) {
            uVar8 = (*(code *)(&PTR_FUN_180d06448)[lVar23 * 2])();
            auVar25._8_4_ = (int)extraout_XMM0_Qb;
            auVar25._0_8_ = extraout_XMM0_Qa;
            auVar25._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
            auVar26._4_12_ = auVar25._4_12_;
            auVar26._0_4_ = (float)extraout_XMM0_Qa * fVar6;
            iVar12 = (int)auVar26._0_4_;
            if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar26._0_4_)) {
              uVar10 = (undefined4)((ulonglong)extraout_XMM0_Qa >> 0x20);
              auVar28._0_8_ = auVar26._0_8_;
              auVar28._8_4_ = uVar10;
              auVar28._12_4_ = uVar10;
              auVar27._8_8_ = auVar28._8_8_;
              auVar27._4_4_ = auVar26._0_4_;
              auVar27._0_4_ = auVar26._0_4_;
              uVar9 = movmskps(uVar8,auVar27);
              auVar26 = ZEXT416((uint)(float)(int)(iVar12 + (uVar9 & 1 ^ 1)));
            }
            fVar50 = fVar50 + *(float *)(param_2 +
                                        (longlong)
                                        ((int)auVar26._0_4_ * (int)uVar22 + (iVar18 - iVar19)) * 4);
          }
          uVar22 = (ulonglong)((int)uVar22 + 1);
          uVar21 = uVar21 + 1;
        } while ((longlong)uVar21 < lVar24);
      }
      uVar22 = 0;
      uVar21 = uVar22;
      if (0 < lVar24) {
        do {
          iVar19 = *(int *)(param_1 + uVar21 * 8);
          if (iVar18 < iVar19) break;
          if (iVar18 <= *(int *)(param_1 + 4 + uVar21 * 8)) {
            uVar8 = (*(code *)(&PTR_FUN_180d06448)[lVar23 * 2])();
            auVar29._8_4_ = (int)extraout_XMM0_Qb_00;
            auVar29._0_8_ = extraout_XMM0_Qa_00;
            auVar29._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
            auVar30._4_12_ = auVar29._4_12_;
            auVar30._0_4_ = (float)extraout_XMM0_Qa_00 * fVar6;
            iVar12 = (int)auVar30._0_4_;
            if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar30._0_4_)) {
              uVar10 = (undefined4)((ulonglong)extraout_XMM0_Qa_00 >> 0x20);
              auVar32._0_8_ = auVar30._0_8_;
              auVar32._8_4_ = uVar10;
              auVar32._12_4_ = uVar10;
              auVar31._8_8_ = auVar32._8_8_;
              auVar31._4_4_ = auVar30._0_4_;
              auVar31._0_4_ = auVar30._0_4_;
              uVar9 = movmskps(uVar8,auVar31);
              auVar30 = ZEXT416((uint)(float)(int)(iVar12 + (uVar9 & 1 ^ 1)));
            }
            lVar15 = (longlong)((int)auVar30._0_4_ * (int)uVar22 + (iVar18 - iVar19));
            *(float *)(param_2 + lVar15 * 4) = (fVar5 / fVar50) * *(float *)(param_2 + lVar15 * 4);
          }
          uVar22 = (ulonglong)((int)uVar22 + 1);
          uVar21 = uVar21 + 1;
        } while ((longlong)uVar21 < lVar24);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)param_6);
  }
  iVar18 = 0;
  if (0 < lVar24) {
    local_c0 = 0;
    do {
      iVar19 = 0;
      while( true ) {
        uVar8 = (*(code *)(&PTR_FUN_180d06448)[lVar23 * 2])();
        auVar33._8_4_ = (int)extraout_XMM0_Qb_01;
        auVar33._0_8_ = extraout_XMM0_Qa_01;
        auVar33._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
        auVar34._4_12_ = auVar33._4_12_;
        auVar34._0_4_ = (float)extraout_XMM0_Qa_01 * fVar6;
        iVar12 = (int)auVar34._0_4_;
        if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar34._0_4_)) {
          uVar10 = (undefined4)((ulonglong)extraout_XMM0_Qa_01 >> 0x20);
          auVar36._0_8_ = auVar34._0_8_;
          auVar36._8_4_ = uVar10;
          auVar36._12_4_ = uVar10;
          auVar35._8_8_ = auVar36._8_8_;
          auVar35._4_4_ = auVar34._0_4_;
          auVar35._0_4_ = auVar34._0_4_;
          uVar9 = movmskps(uVar8,auVar35);
          auVar34 = ZEXT416((uint)(float)(int)(iVar12 + (uVar9 & 1 ^ 1)));
        }
        if (*(float *)(param_2 + (longlong)((int)auVar34._0_4_ * iVar18 + iVar19) * 4) != 0.0)
        break;
        iVar19 = iVar19 + 1;
      }
      iVar12 = *(int *)(param_1 + local_c0 * 8) + iVar19;
      *(int *)(param_1 + local_c0 * 8) = iVar12;
      if (iVar12 < 0) {
        do {
          iVar19 = iVar19 + 1;
          iVar12 = iVar12 + 1;
        } while (iVar12 < 0);
        *(int *)(param_1 + local_c0 * 8) = iVar12;
      }
      iVar12 = (*(int *)(param_1 + 4 + local_c0 * 8) - iVar12) + 1;
      if (iVar7 < iVar12) {
        iVar12 = iVar7;
      }
      uVar8 = (*(code *)(&PTR_FUN_180d06448)[lVar23 * 2])();
      auVar37._8_4_ = (int)extraout_XMM0_Qb_02;
      auVar37._0_8_ = extraout_XMM0_Qa_02;
      auVar37._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_02 >> 0x20);
      auVar38._4_12_ = auVar37._4_12_;
      auVar38._0_4_ = (float)extraout_XMM0_Qa_02 * fVar6;
      iVar13 = (int)auVar38._0_4_;
      if ((iVar13 != -0x80000000) && ((float)iVar13 != auVar38._0_4_)) {
        uVar10 = (undefined4)((ulonglong)extraout_XMM0_Qa_02 >> 0x20);
        auVar40._0_8_ = auVar38._0_8_;
        auVar40._8_4_ = uVar10;
        auVar40._12_4_ = uVar10;
        auVar39._8_8_ = auVar40._8_8_;
        auVar39._4_4_ = auVar38._0_4_;
        auVar39._0_4_ = auVar38._0_4_;
        uVar9 = movmskps(uVar8,auVar39);
        auVar38 = ZEXT416((uint)(float)(int)(iVar13 + (uVar9 & 1 ^ 1)));
      }
      iVar13 = 0;
      if (0 < iVar12) {
        do {
          if ((int)auVar38._0_4_ <= iVar19 + iVar13) break;
          uVar8 = (*(code *)(&PTR_FUN_180d06448)[lVar23 * 2])();
          auVar41._8_4_ = (int)extraout_XMM0_Qb_03;
          auVar41._0_8_ = extraout_XMM0_Qa_03;
          auVar41._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_03 >> 0x20);
          auVar42._4_12_ = auVar41._4_12_;
          auVar42._0_4_ = (float)extraout_XMM0_Qa_03 * fVar6;
          iVar14 = (int)auVar42._0_4_;
          if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar42._0_4_)) {
            uVar10 = (undefined4)((ulonglong)extraout_XMM0_Qa_03 >> 0x20);
            auVar44._0_8_ = auVar42._0_8_;
            auVar44._8_4_ = uVar10;
            auVar44._12_4_ = uVar10;
            auVar43._8_8_ = auVar44._8_8_;
            auVar43._4_4_ = auVar42._0_4_;
            auVar43._0_4_ = auVar42._0_4_;
            uVar9 = movmskps(uVar8,auVar43);
            auVar42 = ZEXT416((uint)(float)(int)(iVar14 + (uVar9 & 1 ^ 1)));
          }
          uVar8 = *(undefined4 *)
                   (param_2 + (longlong)((int)auVar42._0_4_ * iVar18 + iVar19 + iVar13) * 4);
          uVar10 = (*(code *)(&PTR_FUN_180d06448)[lVar23 * 2])();
          auVar45._8_4_ = (int)extraout_XMM0_Qb_04;
          auVar45._0_8_ = extraout_XMM0_Qa_04;
          auVar45._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_04 >> 0x20);
          auVar46._4_12_ = auVar45._4_12_;
          auVar46._0_4_ = (float)extraout_XMM0_Qa_04 * fVar6;
          iVar14 = (int)auVar46._0_4_;
          if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar46._0_4_)) {
            uVar49 = (undefined4)((ulonglong)extraout_XMM0_Qa_04 >> 0x20);
            auVar48._0_8_ = auVar46._0_8_;
            auVar48._8_4_ = uVar49;
            auVar48._12_4_ = uVar49;
            auVar47._8_8_ = auVar48._8_8_;
            auVar47._4_4_ = auVar46._0_4_;
            auVar47._0_4_ = auVar46._0_4_;
            uVar9 = movmskps(uVar10,auVar47);
            auVar46 = ZEXT416((uint)(float)(int)(iVar14 + (uVar9 & 1 ^ 1)));
          }
          iVar14 = (int)auVar46._0_4_ * iVar18 + iVar13;
          iVar13 = iVar13 + 1;
          *(undefined4 *)(param_2 + (longlong)iVar14 * 4) = uVar8;
        } while (iVar13 < iVar12);
      }
      local_c0 = local_c0 + 1;
      iVar18 = iVar18 + 1;
    } while (local_c0 < lVar24);
  }
  uVar21 = 0;
  uVar9 = 0;
  if (((0 < (int)uVar20) && (7 < uVar20)) && (1 < DAT_180cfa390)) {
    uVar11 = uVar20 & 0x80000007;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffff8) + 1;
    }
    iVar7 = param_6 - _DAT_180b27950;
    iVar18 = param_6 - _UNK_180b27954;
    iVar19 = param_6 - _UNK_180b27958;
    iVar12 = param_6 - _UNK_180b2795c;
    puVar16 = (uint *)(param_1 + 0xc);
    uVar22 = uVar21;
    do {
      uVar1 = puVar16[4];
      uVar9 = (int)uVar21 + 8;
      uVar21 = (ulonglong)uVar9;
      uVar2 = puVar16[2];
      uVar22 = uVar22 + 8;
      uVar3 = *puVar16;
      uVar4 = puVar16[-2];
      puVar16[-2] = (uint)(iVar7 < (int)uVar4) * iVar7 | (iVar7 >= (int)uVar4) * uVar4;
      *puVar16 = (uint)(iVar18 < (int)uVar3) * iVar18 | (iVar18 >= (int)uVar3) * uVar3;
      uVar3 = puVar16[8];
      puVar16[2] = (uint)(iVar19 < (int)uVar2) * iVar19 | (iVar19 >= (int)uVar2) * uVar2;
      uVar2 = puVar16[10];
      puVar16[4] = (uint)(iVar12 < (int)uVar1) * iVar12 | (iVar12 >= (int)uVar1) * uVar1;
      uVar1 = puVar16[0xc];
      uVar4 = puVar16[6];
      puVar16[6] = (uint)(iVar7 < (int)uVar4) * iVar7 | (iVar7 >= (int)uVar4) * uVar4;
      puVar16[8] = (uint)(iVar18 < (int)uVar3) * iVar18 | (iVar18 >= (int)uVar3) * uVar3;
      puVar16[10] = (uint)(iVar19 < (int)uVar2) * iVar19 | (iVar19 >= (int)uVar2) * uVar2;
      puVar16[0xc] = (uint)(iVar12 < (int)uVar1) * iVar12 | (iVar12 >= (int)uVar1) * uVar1;
      puVar16 = puVar16 + 0x10;
    } while ((longlong)uVar22 < (longlong)(int)(uVar20 - uVar11));
  }
  lVar23 = (longlong)(int)uVar9;
  if (lVar23 < lVar24) {
    piVar17 = (int *)(lVar23 * 8 + 4 + param_1);
    lVar24 = lVar24 - lVar23;
    do {
      iVar7 = param_6 - 1;
      if (*piVar17 < (int)(param_6 - 1)) {
        iVar7 = *piVar17;
      }
      *piVar17 = iVar7;
      piVar17 = piVar17 + 2;
      lVar24 = lVar24 + -1;
    } while (lVar24 != 0);
  }
  return;
}




/* FUN_180539c00 @ 0x180539c00 */

void FUN_180539c00(longlong param_1,longlong param_2,uint param_3,undefined8 param_4,float param_5,
                  int param_6,int param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  uint local_res20;
  undefined8 in_stack_ffffffffffffff00;
  undefined1 auVar18 [16];
  undefined1 auVar21 [16];
  undefined4 uVar24;
  undefined1 auVar30 [16];
  
  fVar1 = DAT_180b26e1c;
  fVar31 = (float)param_4;
  uVar14 = (ulonglong)(int)param_3;
  iVar3 = param_7;
  if (fVar31 <= DAT_180b26e1c) {
    iVar3 = FUN_180539250(param_3);
    iVar3 = param_6 + (iVar3 / 2) * 2;
  }
  fVar33 = fVar1 / fVar31;
  if (fVar31 <= fVar1) {
    fVar16 = (float)(*(code *)(&PTR_FUN_180d06448)[uVar14 * 2])();
    fVar2 = DAT_180b2704c;
    fVar1 = DAT_180b26c6c;
    uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
    uVar11 = 0;
    local_res20 = 0;
    uVar12 = uVar11;
    uVar15 = uVar14;
    if (0 < iVar3) {
      do {
        lVar7 = 0;
        iVar13 = FUN_180539250(uVar15 & 0xffffffff);
        auVar22._0_8_ = 0.0;
        uVar5 = iVar13 / 2;
        fVar17 = (float)(int)((int)uVar12 - uVar5) + fVar1;
        fVar32 = ((fVar17 - fVar16 * fVar33) * fVar31 - param_5) + fVar1;
        auVar26._0_8_ = (double)fVar32;
        lVar8 = (longlong)fVar32;
        if ((lVar8 != -0x8000000000000000) &&
           (auVar22._0_8_ = (double)lVar8, auVar22._0_8_ != auVar26._0_8_)) {
          auVar26._8_8_ = auVar26._0_8_;
          uVar5 = movmskpd(uVar5,auVar26);
          uVar5 = uVar5 & 1;
          auVar26._0_8_ = (double)(longlong)(lVar8 - (ulonglong)uVar5);
        }
        iVar6 = (int)auVar26._0_8_;
        fVar32 = ((fVar17 + fVar16 * fVar33) * fVar31 - param_5) - fVar1;
        auVar23._0_8_ = (double)fVar32;
        lVar8 = (longlong)fVar32;
        if ((lVar8 != -0x8000000000000000) && ((double)lVar8 != auVar23._0_8_)) {
          auVar23._8_8_ = auVar23._0_8_;
          uVar5 = movmskpd(uVar5,auVar23);
          lVar8 = lVar8 - (ulonglong)(uVar5 & 1);
          auVar23._0_8_ = (double)lVar8;
        }
        uVar4 = (*(code *)(&PTR_FUN_180d06448)[uVar14 * 2])
                          (lVar8,iVar13 >> 0x1f,fVar32,auVar22._0_8_);
        auVar27._8_4_ = (int)extraout_XMM0_Qb_00;
        auVar27._0_8_ = extraout_XMM0_Qa_00;
        auVar27._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
        auVar28._4_12_ = auVar27._4_12_;
        auVar28._0_4_ = (float)extraout_XMM0_Qa_00 * fVar2;
        iVar13 = (int)auVar28._0_4_;
        if ((iVar13 != -0x80000000) && ((float)iVar13 != auVar28._0_4_)) {
          uVar24 = (undefined4)((ulonglong)extraout_XMM0_Qa_00 >> 0x20);
          auVar30._0_8_ = auVar28._0_8_;
          auVar30._8_4_ = uVar24;
          auVar30._12_4_ = uVar24;
          auVar29._8_8_ = auVar30._8_8_;
          auVar29._4_4_ = auVar28._0_4_;
          auVar29._0_4_ = auVar28._0_4_;
          uVar5 = movmskps(uVar4,auVar29);
          auVar28 = ZEXT416((uint)(float)(int)(iVar13 + (uVar5 & 1 ^ 1)));
        }
        *(int *)(param_1 + 4 + uVar11 * 8) = (int)auVar23._0_8_;
        *(int *)(param_1 + uVar11 * 8) = iVar6;
        iVar13 = (int)auVar23._0_8_ - iVar6;
        lVar10 = (longlong)iVar13;
        lVar8 = param_2 + (longlong)((int)auVar28._0_4_ * (int)uVar12) * 4;
        if (-1 < iVar13) {
          do {
            fVar32 = (float)(**(code **)(&DAT_180d06440 + uVar14 * 0x10))
                                      (((float)iVar6 + fVar1) - (fVar17 * fVar31 - param_5));
            iVar6 = iVar6 + 1;
            *(float *)(lVar8 + lVar7 * 4) = fVar32 * fVar31;
            lVar7 = lVar7 + 1;
          } while (lVar7 <= lVar10);
        }
        uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
        if (-1 < iVar13) {
          pfVar9 = (float *)(lVar8 + lVar10 * 4);
          do {
            if (*pfVar9 != 0.0) break;
            pfVar9 = pfVar9 + -1;
            iVar6 = *(int *)(param_1 + uVar11 * 8) + -1 + iVar13;
            iVar13 = iVar13 + -1;
            lVar10 = lVar10 + -1;
            *(int *)(param_1 + 4 + uVar11 * 8) = iVar6;
          } while (-1 < lVar10);
        }
        uVar11 = uVar11 + 1;
        local_res20 = local_res20 + 1;
        uVar15 = (ulonglong)param_3;
        uVar12 = (ulonglong)local_res20;
      } while ((longlong)uVar11 < (longlong)iVar3);
    }
    FUN_1805395c0(param_1,param_2,uVar15 & 0xffffffff,param_4,param_6,CONCAT44(uVar4,param_7));
  }
  else {
    fVar16 = (float)(*(code *)(&PTR_FUN_180d06448)[uVar14 * 2])();
    fVar2 = DAT_180b2704c;
    fVar1 = DAT_180b26c6c;
    iVar13 = 0;
    if (0 < iVar3) {
      do {
        fVar32 = (float)iVar13 + fVar1;
        uVar4 = (*(code *)(&PTR_FUN_180d06448)[uVar14 * 2])();
        auVar18._8_8_ = extraout_XMM0_Qb;
        auVar18._0_8_ = extraout_XMM0_Qa;
        auVar19._4_12_ = auVar18._4_12_;
        auVar19._0_4_ = (float)extraout_XMM0_Qa * fVar2;
        iVar6 = (int)auVar19._0_4_;
        if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar19._0_4_)) {
          uVar24 = (undefined4)((ulonglong)extraout_XMM0_Qa >> 0x20);
          auVar21._0_8_ = auVar19._0_8_;
          auVar21._8_4_ = uVar24;
          auVar21._12_4_ = uVar24;
          auVar20._8_8_ = auVar21._8_8_;
          auVar20._4_4_ = auVar19._0_4_;
          auVar20._0_4_ = auVar19._0_4_;
          uVar5 = movmskps(uVar4,auVar20);
          auVar19 = ZEXT416((uint)(float)(int)(iVar6 + (uVar5 & 1 ^ 1)));
        }
        uVar5 = (int)auVar19._0_4_ * iVar13;
        auVar26._0_8_ = 0.0;
        fVar17 = (fVar16 * fVar31 + param_5 + fVar32) * fVar33 - fVar1;
        lVar8 = param_2 + (longlong)(int)uVar5 * 4;
        auVar25._0_8_ = (double)fVar17;
        lVar7 = (longlong)fVar17;
        if ((lVar7 != -0x8000000000000000) &&
           (auVar26._0_8_ = (double)lVar7, auVar26._0_8_ != auVar25._0_8_)) {
          auVar25._8_8_ = auVar25._0_8_;
          uVar5 = movmskpd(uVar5,auVar25);
          uVar5 = uVar5 & 1;
        }
        fVar17 = ((fVar32 - fVar16 * fVar31) + param_5) * fVar33 + fVar1;
        auVar22._0_8_ = (double)fVar17;
        lVar7 = (longlong)fVar17;
        if ((lVar7 != -0x8000000000000000) && ((double)lVar7 != auVar22._0_8_)) {
          auVar22._8_8_ = auVar22._0_8_;
          uVar5 = movmskpd(uVar5,auVar22);
          auVar22._0_8_ = (double)(longlong)(lVar7 - (ulonglong)(uVar5 & 1));
        }
        FUN_180539350(param_3,lVar8,(int)auVar22._0_8_,auVar26._0_8_,(fVar32 + param_5) * fVar33,
                      param_1,lVar8);
        iVar13 = iVar13 + 1;
        param_1 = param_1 + 8;
      } while (iVar13 < iVar3);
    }
  }
  return;
}




/* FUN_18053a140 @ 0x18053a140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18053a140(longlong *param_1,int param_2)

{
  uint *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [14];
  undefined1 auVar19 [13];
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  undefined1 auVar23 [14];
  undefined1 auVar24 [14];
  undefined1 auVar25 [14];
  undefined1 auVar26 [14];
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float _Y;
  double dVar32;
  double dVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  float *pfVar37;
  uint uVar38;
  uint *puVar39;
  undefined4 *puVar40;
  ulonglong *puVar41;
  longlong lVar42;
  longlong lVar43;
  longlong lVar44;
  uint uVar45;
  uint uVar46;
  ushort *puVar47;
  longlong lVar48;
  undefined4 *puVar49;
  longlong lVar50;
  float *pfVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  int iVar55;
  uint uVar56;
  int iVar57;
  ulonglong uVar58;
  longlong lVar59;
  longlong lVar60;
  longlong lVar61;
  int iVar62;
  longlong lVar63;
  int iVar64;
  longlong lVar65;
  float fVar66;
  float fVar67;
  double dVar68;
  double dVar69;
  float *local_f0;
  float *local_e8;
  ulonglong local_d8;
  
  _Y = DAT_180b270a8;
  fVar31 = DAT_180b26db0;
  dVar30 = DAT_180b26a48;
  fVar29 = DAT_180b26a08;
  fVar28 = DAT_180b269d8;
  fVar27 = DAT_180b269b8;
  fVar67 = DAT_180b268dc;
  fVar66 = DAT_180b26814;
  uVar6 = *(uint *)((longlong)param_1 + 0x4c);
  lVar63 = (longlong)(int)uVar6;
  iVar7 = (int)param_1[10];
  uVar8 = *(uint *)(param_1 + 0x17);
  lVar60 = param_1[0xb];
  iVar9 = (int)param_1[1];
  iVar64 = *(int *)((longlong)param_1 + 100);
  iVar62 = (int)param_1[0xd];
  lVar44 = param_1[0x13] + (longlong)(int)(uVar8 * uVar6) * 4;
  iVar55 = *(int *)((longlong)param_1 + 0xc);
  if ((-1 < param_2) && (uVar45 = uVar8, iVar35 = param_2, param_2 < iVar55)) goto LAB_18053a248;
  if (iVar62 == 1) {
    if (param_2 < 0) {
      iVar35 = 0;
    }
    else {
      iVar35 = iVar55 + -1;
      if (param_2 < iVar55) {
LAB_18053a23d:
        iVar35 = param_2;
      }
    }
  }
  else if (iVar62 == 2) {
    if (param_2 < 0) {
      if (param_2 < iVar55) {
        iVar35 = -param_2;
      }
      else {
        iVar35 = iVar55 + -1;
      }
    }
    else {
      if (param_2 < iVar55) goto LAB_18053a23d;
      if (param_2 < iVar55 * 2) {
        iVar35 = (iVar55 * 2 - param_2) + -1;
      }
      else {
        iVar35 = 0;
      }
    }
  }
  else if (iVar62 == 3) {
    if (param_2 < 0) {
      iVar35 = iVar55 - -param_2 % iVar55;
      if (-param_2 % iVar55 == 0) {
        iVar35 = 0;
      }
    }
    else {
      iVar35 = param_2 % iVar55;
    }
  }
  else {
    iVar35 = 0;
  }
  uVar45 = *(uint *)(param_1 + 0x17);
LAB_18053a248:
  lVar61 = (longlong)iVar35 * (longlong)(int)param_1[2] + *param_1;
  iVar35 = uVar45 + iVar9;
  uVar46 = -uVar45;
  if ((iVar62 == 4) && ((param_2 < 0 || (iVar55 <= param_2)))) {
    if ((int)uVar46 < iVar35) {
      uVar58 = (ulonglong)(iVar35 + uVar45);
      puVar49 = (undefined4 *)(lVar44 + (longlong)(int)(uVar46 * uVar6) * 4);
      do {
        lVar44 = lVar63;
        puVar40 = puVar49;
        if (0 < (int)uVar6) {
          for (; lVar44 != 0; lVar44 = lVar44 + -1) {
            *puVar40 = 0;
            puVar40 = puVar40 + 1;
          }
        }
        puVar49 = puVar49 + lVar63;
        uVar58 = uVar58 - 1;
      } while (uVar58 != 0);
    }
  }
  else {
    switch(*(int *)((longlong)param_1 + 0x6c) + (int)lVar60 * 2) {
    case 0:
      if ((int)uVar46 < iVar35) {
        iVar62 = uVar46 * uVar6;
        lVar50 = (longlong)iVar62;
        local_d8 = lVar44 + lVar50 * 4;
        local_e8 = (float *)(lVar44 + 0x10 + lVar50 * 4);
        uVar53 = uVar46;
        uVar54 = uVar45;
        do {
          fVar29 = _UNK_180b27cdc;
          fVar28 = _UNK_180b27cd8;
          fVar27 = _UNK_180b27cd4;
          fVar66 = _DAT_180b27cd0;
          if (((int)uVar53 < 0) || (iVar9 <= (int)uVar53)) {
            if (iVar64 == 1) {
              if ((int)uVar53 < 0) {
                uVar56 = 0;
              }
              else {
                uVar56 = iVar9 - 1;
                if ((int)uVar53 < iVar9) goto LAB_18053a3ce;
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar53 < 0) {
                uVar56 = uVar54;
                if (iVar9 <= (int)uVar53) {
                  uVar56 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar53 < iVar9) goto LAB_18053a3ce;
                if ((int)uVar53 < iVar9 * 2) {
                  uVar56 = (iVar9 * 2 - uVar53) - 1;
                }
                else {
                  uVar56 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar53 < 0) {
                uVar56 = iVar9 - (int)uVar54 % iVar9;
                if ((int)uVar54 % iVar9 == 0) {
                  uVar56 = 0;
                }
              }
              else {
                uVar56 = (int)uVar53 % iVar9;
              }
            }
            else {
              uVar56 = 0;
            }
          }
          else {
LAB_18053a3ce:
            uVar56 = uVar53;
          }
          iVar55 = 0;
          lVar48 = (longlong)(int)(uVar56 * uVar6);
          if ((0 < (int)uVar6) && (0xf < uVar6)) {
            if (((ulonglong)((int)((uVar6 - 1) + uVar56 * uVar6) + lVar61) < local_d8) ||
               ((ulonglong)(lVar44 + (longlong)(int)((uVar6 - 1) + iVar62) * 4) <
                (ulonglong)(lVar48 + lVar61))) {
              uVar56 = uVar6 & 0x8000000f;
              if ((int)uVar56 < 0) {
                uVar56 = (uVar56 - 1 | 0xfffffff0) + 1;
              }
              puVar39 = (uint *)(lVar48 + lVar61 + 4);
              pfVar36 = local_e8;
              do {
                uVar52 = puVar39[-1];
                puVar1 = puVar39 + 4;
                auVar19[0xc] = (char)(uVar52 >> 0x18);
                auVar19._0_12_ = ZEXT712(0);
                iVar55 = iVar55 + 0x10;
                uVar10 = *puVar39;
                pfVar36[-4] = (float)(uVar52 & 0xff) * fVar66;
                pfVar36[-3] = (float)(uVar52 >> 8 & 0xff) * fVar27;
                pfVar36[-2] = (float)(int)CONCAT32(auVar19._10_3_,(ushort)(byte)(uVar52 >> 0x10)) *
                              fVar28;
                pfVar36[-1] = (float)(uint3)(auVar19._10_3_ >> 0x10) * fVar29;
                auVar20[0xc] = (char)(uVar10 >> 0x18);
                auVar20._0_12_ = ZEXT712(0);
                uVar52 = puVar39[1];
                *pfVar36 = (float)(uVar10 & 0xff) * fVar66;
                pfVar36[1] = (float)(uVar10 >> 8 & 0xff) * fVar27;
                pfVar36[2] = (float)(int)CONCAT32(auVar20._10_3_,(ushort)(byte)(uVar10 >> 0x10)) *
                             fVar28;
                pfVar36[3] = (float)(uint3)(auVar20._10_3_ >> 0x10) * fVar29;
                auVar21[0xc] = (char)(uVar52 >> 0x18);
                auVar21._0_12_ = ZEXT712(0);
                uVar10 = puVar39[2];
                pfVar36[4] = (float)(uVar52 & 0xff) * fVar66;
                pfVar36[5] = (float)(uVar52 >> 8 & 0xff) * fVar27;
                pfVar36[6] = (float)(int)CONCAT32(auVar21._10_3_,(ushort)(byte)(uVar52 >> 0x10)) *
                             fVar28;
                pfVar36[7] = (float)(uint3)(auVar21._10_3_ >> 0x10) * fVar29;
                auVar22[0xc] = (char)(uVar10 >> 0x18);
                auVar22._0_12_ = ZEXT712(0);
                pfVar36[8] = (float)(uVar10 & 0xff) * fVar66;
                pfVar36[9] = (float)(uVar10 >> 8 & 0xff) * fVar27;
                pfVar36[10] = (float)(int)CONCAT32(auVar22._10_3_,(ushort)(byte)(uVar10 >> 0x10)) *
                              fVar28;
                pfVar36[0xb] = (float)(uint3)(auVar22._10_3_ >> 0x10) * fVar29;
                puVar39 = puVar1;
                pfVar36 = pfVar36 + 0x10;
              } while ((longlong)puVar1 + ((-4 - lVar48) - lVar61) < (longlong)(int)(uVar6 - uVar56)
                      );
            }
          }
          lVar42 = (longlong)iVar55;
          if (lVar42 < lVar63) {
            if (3 < lVar63 - lVar42) {
              lVar43 = lVar48 + lVar61;
              pfVar36 = (float *)(lVar44 + (lVar50 + lVar42) * 4);
              do {
                *pfVar36 = (float)*(byte *)(lVar42 + lVar43) * fVar67;
                pfVar36[1] = (float)*(byte *)(lVar42 + 1 + lVar43) * fVar67;
                pfVar36[2] = (float)*(byte *)(lVar42 + 2 + lVar43) * fVar67;
                lVar59 = lVar42 + 3;
                lVar42 = lVar42 + 4;
                pfVar36[3] = (float)*(byte *)(lVar59 + lVar43) * fVar67;
                pfVar36 = pfVar36 + 4;
              } while (lVar42 < lVar63 + -3);
            }
            if (lVar42 < lVar63) {
              pfVar36 = (float *)(lVar44 + (lVar42 + lVar50) * 4);
              do {
                pbVar2 = (byte *)(lVar48 + lVar61 + lVar42);
                lVar42 = lVar42 + 1;
                *pfVar36 = (float)*pbVar2 * fVar67;
                pfVar36 = pfVar36 + 1;
              } while (lVar42 < lVar63);
            }
          }
          local_d8 = local_d8 + lVar63 * 4;
          iVar62 = iVar62 + uVar6;
          local_e8 = local_e8 + lVar63;
          lVar50 = lVar50 + lVar63;
          uVar53 = uVar53 + 1;
          uVar54 = uVar54 - 1;
        } while ((int)uVar53 < iVar35);
      }
      break;
    case 1:
      if ((int)uVar46 < iVar35) {
        iVar62 = uVar46 * uVar6;
        uVar53 = *(uint *)((longlong)param_1 + 0x54);
        puVar49 = (undefined4 *)(lVar44 + (longlong)iVar62 * 4);
        pfVar36 = (float *)(lVar44 + (longlong)(iVar7 + iVar62) * 4);
        uVar54 = uVar46;
        uVar56 = uVar45;
        do {
          if (((int)uVar54 < 0) || (iVar9 <= (int)uVar54)) {
            if (iVar64 == 1) {
              if ((int)uVar54 < 0) {
                uVar52 = 0;
              }
              else {
                uVar52 = iVar9 - 1;
                if ((int)uVar54 < iVar9) goto LAB_18053a6c2;
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar54 < 0) {
                uVar52 = uVar56;
                if (iVar9 <= (int)uVar54) {
                  uVar52 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar54 < iVar9) goto LAB_18053a6c2;
                if ((int)uVar54 < iVar9 * 2) {
                  uVar52 = (iVar9 * 2 - uVar54) - 1;
                }
                else {
                  uVar52 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar54 < 0) {
                uVar52 = iVar9 - (int)uVar56 % iVar9;
                if ((int)uVar56 % iVar9 == 0) {
                  uVar52 = 0;
                }
              }
              else {
                uVar52 = (int)uVar54 % iVar9;
              }
            }
            else {
              uVar52 = 0;
            }
          }
          else {
LAB_18053a6c2:
            uVar52 = uVar54;
          }
          iVar55 = uVar52 * uVar6;
          lVar50 = 0;
          if (3 < lVar63) {
            lVar48 = iVar55 + lVar61;
            puVar40 = puVar49;
            do {
              *puVar40 = *(undefined4 *)(&DAT_180ad9130 + (ulonglong)*(byte *)(lVar50 + lVar48) * 4)
              ;
              puVar40[1] = *(undefined4 *)
                            (&DAT_180ad9130 + (ulonglong)*(byte *)(lVar50 + 1 + lVar48) * 4);
              puVar40[2] = *(undefined4 *)
                            (&DAT_180ad9130 + (ulonglong)*(byte *)(lVar50 + 2 + lVar48) * 4);
              lVar42 = lVar50 + 3;
              lVar50 = lVar50 + 4;
              puVar40[3] = *(undefined4 *)
                            (&DAT_180ad9130 + (ulonglong)*(byte *)(lVar42 + lVar48) * 4);
              puVar40 = puVar40 + 4;
            } while (lVar50 < lVar63 + -3);
          }
          if (lVar50 < lVar63) {
            puVar40 = (undefined4 *)(lVar44 + (iVar62 + lVar50) * 4);
            do {
              pbVar2 = (byte *)(lVar50 + iVar55 + lVar61);
              lVar50 = lVar50 + 1;
              *puVar40 = *(undefined4 *)(&DAT_180ad9130 + (ulonglong)*pbVar2 * 4);
              puVar40 = puVar40 + 1;
            } while (lVar50 < lVar63);
          }
          if ((uVar53 & 2) == 0) {
            *pfVar36 = (float)*(byte *)((iVar7 + iVar55) + lVar61) * fVar67;
          }
          uVar54 = uVar54 + 1;
          puVar49 = puVar49 + lVar63;
          iVar62 = iVar62 + uVar6;
          pfVar36 = pfVar36 + lVar63;
          uVar56 = uVar56 - 1;
        } while ((int)uVar54 < iVar35);
      }
      break;
    case 2:
      if ((int)uVar46 < iVar35) {
        iVar62 = uVar46 * uVar6;
        lVar50 = (longlong)iVar62;
        local_d8 = lVar44 + lVar50 * 4;
        local_f0 = (float *)(lVar44 + 0x10 + lVar50 * 4);
        uVar53 = uVar46;
        uVar54 = uVar45;
        do {
          fVar29 = _UNK_180b27cbc;
          fVar28 = _UNK_180b27cb8;
          fVar27 = _UNK_180b27cb4;
          fVar67 = _DAT_180b27cb0;
          if (((int)uVar53 < 0) || (iVar9 <= (int)uVar53)) {
            if (iVar64 == 1) {
              if ((int)uVar53 < 0) {
                uVar56 = 0;
              }
              else {
                uVar56 = iVar9 - 1;
                if ((int)uVar53 < iVar9) goto LAB_18053a8a3;
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar53 < 0) {
                uVar56 = uVar54;
                if (iVar9 <= (int)uVar53) {
                  uVar56 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar53 < iVar9) goto LAB_18053a8a3;
                if ((int)uVar53 < iVar9 * 2) {
                  uVar56 = (iVar9 * 2 - uVar53) - 1;
                }
                else {
                  uVar56 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar53 < 0) {
                uVar56 = iVar9 - (int)uVar54 % iVar9;
                if ((int)uVar54 % iVar9 == 0) {
                  uVar56 = 0;
                }
              }
              else {
                uVar56 = (int)uVar53 % iVar9;
              }
            }
            else {
              uVar56 = 0;
            }
          }
          else {
LAB_18053a8a3:
            uVar56 = uVar53;
          }
          iVar57 = 0;
          lVar48 = (longlong)(int)(uVar56 * uVar6);
          iVar55 = iVar57;
          if ((0 < (int)uVar6) && (iVar55 = 0, 0xf < uVar6)) {
            if (((ulonglong)(lVar61 + (longlong)(int)((uVar6 - 1) + uVar56 * uVar6) * 2) < local_d8)
               || (iVar55 = iVar57,
                  (ulonglong)(lVar44 + (longlong)(int)((uVar6 - 1) + iVar62) * 4) <
                  (ulonglong)(lVar61 + lVar48 * 2))) {
              uVar56 = uVar6 & 0x8000000f;
              if ((int)uVar56 < 0) {
                uVar56 = (uVar56 - 1 | 0xfffffff0) + 1;
              }
              lVar42 = 0;
              pfVar36 = local_f0;
              puVar41 = (ulonglong *)(lVar61 + (lVar48 + 4) * 2);
              do {
                uVar58 = puVar41[-1];
                auVar11._8_4_ = 0;
                auVar11._0_8_ = uVar58;
                auVar11._12_2_ = (short)(uVar58 >> 0x30);
                auVar15._8_2_ = (short)(uVar58 >> 0x20);
                auVar15._0_8_ = uVar58;
                auVar15._10_4_ = auVar11._10_4_;
                auVar23._6_8_ = 0;
                auVar23._0_6_ = auVar15._8_6_;
                iVar57 = iVar57 + 0x10;
                lVar42 = lVar42 + 0x10;
                uVar3 = *puVar41;
                pfVar36[-4] = (float)(ushort)uVar58 * fVar67;
                pfVar36[-3] = (float)(int)CONCAT82(SUB148(auVar23 << 0x40,6),(short)(uVar58 >> 0x10)
                                                  ) * fVar27;
                pfVar36[-2] = (float)auVar15._8_4_ * fVar28;
                pfVar36[-1] = (float)(auVar11._10_4_ >> 0x10) * fVar29;
                auVar12._8_4_ = 0;
                auVar12._0_8_ = uVar3;
                auVar12._12_2_ = (short)(uVar3 >> 0x30);
                auVar16._8_2_ = (short)(uVar3 >> 0x20);
                auVar16._0_8_ = uVar3;
                auVar16._10_4_ = auVar12._10_4_;
                auVar24._6_8_ = 0;
                auVar24._0_6_ = auVar16._8_6_;
                uVar58 = puVar41[1];
                *pfVar36 = (float)(ushort)uVar3 * fVar67;
                pfVar36[1] = (float)(int)CONCAT82(SUB148(auVar24 << 0x40,6),(short)(uVar3 >> 0x10))
                             * fVar27;
                pfVar36[2] = (float)auVar16._8_4_ * fVar28;
                pfVar36[3] = (float)(auVar12._10_4_ >> 0x10) * fVar29;
                auVar13._8_4_ = 0;
                auVar13._0_8_ = uVar58;
                auVar13._12_2_ = (short)(uVar58 >> 0x30);
                auVar17._8_2_ = (short)(uVar58 >> 0x20);
                auVar17._0_8_ = uVar58;
                auVar17._10_4_ = auVar13._10_4_;
                auVar25._6_8_ = 0;
                auVar25._0_6_ = auVar17._8_6_;
                uVar3 = puVar41[2];
                pfVar36[4] = (float)(ushort)uVar58 * fVar67;
                pfVar36[5] = (float)(int)CONCAT82(SUB148(auVar25 << 0x40,6),(short)(uVar58 >> 0x10))
                             * fVar27;
                pfVar36[6] = (float)auVar17._8_4_ * fVar28;
                pfVar36[7] = (float)(auVar13._10_4_ >> 0x10) * fVar29;
                auVar14._8_4_ = 0;
                auVar14._0_8_ = uVar3;
                auVar14._12_2_ = (short)(uVar3 >> 0x30);
                auVar18._8_2_ = (short)(uVar3 >> 0x20);
                auVar18._0_8_ = uVar3;
                auVar18._10_4_ = auVar14._10_4_;
                auVar26._6_8_ = 0;
                auVar26._0_6_ = auVar18._8_6_;
                pfVar36[8] = (float)(ushort)uVar3 * fVar67;
                pfVar36[9] = (float)(int)CONCAT82(SUB148(auVar26 << 0x40,6),(short)(uVar3 >> 0x10))
                             * fVar27;
                pfVar36[10] = (float)auVar18._8_4_ * fVar28;
                pfVar36[0xb] = (float)(auVar14._10_4_ >> 0x10) * fVar29;
                pfVar36 = pfVar36 + 0x10;
                puVar41 = puVar41 + 4;
                iVar55 = iVar57;
              } while (lVar42 < (int)(uVar6 - uVar56));
            }
          }
          lVar42 = (longlong)iVar55;
          if (lVar42 < lVar63) {
            if (3 < lVar63 - lVar42) {
              lVar43 = lVar50 + lVar42;
              lVar59 = lVar48 + lVar42;
              lVar65 = ((lVar63 - lVar42) - 4U >> 2) + 1;
              lVar42 = lVar42 + lVar65 * 4;
              pfVar36 = (float *)(lVar44 + lVar43 * 4);
              puVar47 = (ushort *)(lVar61 + lVar59 * 2);
              do {
                *pfVar36 = (float)*puVar47 * fVar66;
                pfVar36[1] = (float)puVar47[1] * fVar66;
                pfVar36[2] = (float)puVar47[2] * fVar66;
                pfVar36[3] = (float)puVar47[3] * fVar66;
                lVar65 = lVar65 + -1;
                pfVar36 = pfVar36 + 4;
                puVar47 = puVar47 + 4;
              } while (lVar65 != 0);
            }
            if (lVar42 < lVar63) {
              lVar43 = lVar63 - lVar42;
              puVar47 = (ushort *)(lVar61 + (lVar42 + lVar48) * 2);
              pfVar36 = (float *)(lVar44 + (lVar42 + lVar50) * 4);
              do {
                uVar5 = *puVar47;
                puVar47 = puVar47 + 1;
                *pfVar36 = (float)uVar5 * fVar66;
                lVar43 = lVar43 + -1;
                pfVar36 = pfVar36 + 1;
              } while (lVar43 != 0);
            }
          }
          local_d8 = local_d8 + lVar63 * 4;
          iVar62 = iVar62 + uVar6;
          local_f0 = local_f0 + lVar63;
          lVar50 = lVar50 + lVar63;
          uVar53 = uVar53 + 1;
          uVar54 = uVar54 - 1;
        } while ((int)uVar53 < iVar35);
      }
      break;
    case 3:
      if ((int)uVar46 < iVar35) {
        uVar53 = *(uint *)((longlong)param_1 + 0x54);
        pfVar36 = (float *)(lVar44 + (longlong)(int)(uVar46 * uVar6) * 4);
        pfVar51 = (float *)(lVar44 + (longlong)(int)(uVar46 * uVar6 + iVar7) * 4);
        uVar54 = uVar46;
        uVar56 = uVar45;
        do {
          if (((int)uVar54 < 0) || (iVar9 <= (int)uVar54)) {
            if (iVar64 == 1) {
              if ((int)uVar54 < 0) {
                uVar52 = 0;
              }
              else {
                uVar52 = iVar9 - 1;
                if ((int)uVar54 < iVar9) goto LAB_18053abc8;
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar54 < 0) {
                uVar52 = uVar56;
                if (iVar9 <= (int)uVar54) {
                  uVar52 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar54 < iVar9) goto LAB_18053abc8;
                if ((int)uVar54 < iVar9 * 2) {
                  uVar52 = (iVar9 * 2 - uVar54) - 1;
                }
                else {
                  uVar52 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar54 < 0) {
                uVar52 = iVar9 - (int)uVar56 % iVar9;
                if ((int)uVar56 % iVar9 == 0) {
                  uVar52 = 0;
                }
              }
              else {
                uVar52 = (int)uVar54 % iVar9;
              }
            }
            else {
              uVar52 = 0;
            }
          }
          else {
LAB_18053abc8:
            uVar52 = uVar54;
          }
          if (0 < lVar63) {
            puVar47 = (ushort *)(lVar61 + (longlong)(int)(uVar52 * uVar6) * 2);
            lVar50 = lVar63;
            pfVar37 = pfVar36;
            do {
              fVar67 = (float)*puVar47 * fVar66;
              if (fVar27 < fVar67) {
                fVar67 = powf(fVar67 * fVar31 + fVar28,_Y);
              }
              else {
                fVar67 = fVar67 * fVar29;
              }
              *pfVar37 = fVar67;
              puVar47 = puVar47 + 1;
              pfVar37 = pfVar37 + 1;
              lVar50 = lVar50 + -1;
            } while (lVar50 != 0);
          }
          if ((uVar53 & 2) == 0) {
            *pfVar51 = (float)*(ushort *)(lVar61 + (longlong)(int)(uVar52 * uVar6 + iVar7) * 2) *
                       fVar66;
          }
          pfVar51 = pfVar51 + lVar63;
          pfVar36 = pfVar36 + lVar63;
          uVar56 = uVar56 - 1;
          uVar54 = uVar54 + 1;
        } while ((int)uVar54 < iVar35);
      }
      break;
    case 4:
      if ((int)uVar46 < iVar35) {
        iVar62 = uVar46 * uVar6;
        lVar50 = (longlong)iVar62;
        local_e8 = (float *)(lVar44 + lVar50 * 4);
        uVar53 = uVar46;
        uVar54 = uVar45;
        do {
          uVar34 = _UNK_180b285ac;
          uVar10 = _UNK_180b285a8;
          uVar52 = _UNK_180b285a4;
          uVar56 = _DAT_180b285a0;
          dVar33 = _UNK_180b27d78;
          dVar32 = _DAT_180b27d70;
          if (((int)uVar53 < 0) || (uVar38 = uVar53, iVar9 <= (int)uVar53)) {
            if (iVar64 == 1) {
              if ((int)uVar53 < 0) {
                uVar38 = 0;
              }
              else {
                uVar38 = iVar9 - 1;
                if ((int)uVar53 < iVar9) {
LAB_18053ad5a:
                  uVar38 = uVar53;
                }
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar53 < 0) {
                uVar38 = uVar54;
                if (iVar9 <= (int)uVar53) {
                  uVar38 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar53 < iVar9) goto LAB_18053ad5a;
                if ((int)uVar53 < iVar9 * 2) {
                  uVar38 = (iVar9 * 2 - uVar53) - 1;
                }
                else {
                  uVar38 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar53 < 0) {
                uVar38 = iVar9 - (int)uVar54 % iVar9;
                if ((int)uVar54 % iVar9 == 0) {
                  uVar38 = 0;
                }
              }
              else {
                uVar38 = (int)uVar53 % iVar9;
              }
            }
            else {
              uVar38 = 0;
            }
          }
          iVar57 = 0;
          lVar48 = (longlong)(int)(uVar38 * uVar6);
          iVar55 = iVar57;
          if ((0 < (int)uVar6) && (iVar55 = 0, 7 < uVar6)) {
            if (((undefined8 *)(lVar61 + (longlong)(int)((uVar6 - 1) + uVar38 * uVar6) * 4) <
                 local_e8) ||
               (iVar55 = iVar57,
               (ulonglong)(lVar44 + (longlong)(int)((uVar6 - 1) + iVar62) * 4) <
               (ulonglong)(lVar61 + lVar48 * 4))) {
              uVar38 = uVar6 & 0x80000007;
              if ((int)uVar38 < 0) {
                uVar38 = (uVar38 - 1 | 0xfffffff8) + 1;
              }
              lVar42 = lVar48 - lVar50;
              lVar43 = 0;
              pfVar36 = local_e8;
              do {
                uVar4 = *(undefined8 *)((lVar42 * 4 - lVar44) + lVar61 + (longlong)pfVar36);
                iVar57 = iVar57 + 8;
                dVar68 = (double)(int)uVar4;
                dVar69 = (double)(int)((ulonglong)uVar4 >> 0x20);
                lVar43 = lVar43 + 8;
                lVar59 = -(ulonglong)(dVar68 < 0.0);
                lVar65 = -(ulonglong)(dVar69 < 0.0);
                *(ulonglong *)pfVar36 =
                     CONCAT44((float)(((double)CONCAT44((uint)((ulonglong)lVar65 >> 0x20) & uVar34,
                                                        (uint)lVar65 & uVar10) + dVar69) * dVar33),
                              (float)(((double)CONCAT44((uint)((ulonglong)lVar59 >> 0x20) & uVar52,
                                                        (uint)lVar59 & uVar56) + dVar68) * dVar32));
                uVar4 = *(undefined8 *)(((lVar42 * 4 + 8) - lVar44) + lVar61 + (longlong)pfVar36);
                dVar68 = (double)(int)uVar4;
                dVar69 = (double)(int)((ulonglong)uVar4 >> 0x20);
                lVar59 = -(ulonglong)(dVar68 < 0.0);
                lVar65 = -(ulonglong)(dVar69 < 0.0);
                *(ulonglong *)((longlong)pfVar36 + 8) =
                     CONCAT44((float)(((double)CONCAT44((uint)((ulonglong)lVar65 >> 0x20) & uVar34,
                                                        (uint)lVar65 & uVar10) + dVar69) * dVar33),
                              (float)(((double)CONCAT44((uint)((ulonglong)lVar59 >> 0x20) & uVar52,
                                                        (uint)lVar59 & uVar56) + dVar68) * dVar32));
                uVar4 = *(undefined8 *)(((lVar42 * 4 + 0x10) - lVar44) + lVar61 + (longlong)pfVar36)
                ;
                dVar68 = (double)(int)uVar4;
                dVar69 = (double)(int)((ulonglong)uVar4 >> 0x20);
                lVar59 = -(ulonglong)(dVar68 < 0.0);
                lVar65 = -(ulonglong)(dVar69 < 0.0);
                *(ulonglong *)((longlong)pfVar36 + 0x10) =
                     CONCAT44((float)(((double)CONCAT44((uint)((ulonglong)lVar65 >> 0x20) & uVar34,
                                                        (uint)lVar65 & uVar10) + dVar69) * dVar33),
                              (float)(((double)CONCAT44((uint)((ulonglong)lVar59 >> 0x20) & uVar52,
                                                        (uint)lVar59 & uVar56) + dVar68) * dVar32));
                uVar4 = *(undefined8 *)((longlong)pfVar36 + ((lVar42 * 4 + 0x18) - lVar44) + lVar61)
                ;
                dVar68 = (double)(int)uVar4;
                dVar69 = (double)(int)((ulonglong)uVar4 >> 0x20);
                lVar59 = -(ulonglong)(dVar68 < 0.0);
                lVar65 = -(ulonglong)(dVar69 < 0.0);
                *(float *)((longlong)pfVar36 + 0x18) =
                     (float)(((double)CONCAT44((uint)((ulonglong)lVar59 >> 0x20) & uVar52,
                                               (uint)lVar59 & uVar56) + dVar68) * dVar32);
                *(float *)((longlong)pfVar36 + 0x1c) =
                     (float)(((double)CONCAT44((uint)((ulonglong)lVar65 >> 0x20) & uVar34,
                                               (uint)lVar65 & uVar10) + dVar69) * dVar33);
                pfVar36 = (float *)((longlong)pfVar36 + 0x20);
                iVar55 = iVar57;
              } while (lVar43 < (int)(uVar6 - uVar38));
            }
          }
          lVar42 = (longlong)iVar55;
          if (lVar42 < lVar63) {
            if (3 < lVar63 - lVar42) {
              lVar43 = lVar42 + 1;
              lVar65 = ((lVar48 - lVar50) * 4 - lVar44) + lVar61;
              lVar59 = ((lVar63 - lVar42) - 4U >> 2) + 1;
              lVar42 = lVar42 + lVar59 * 4;
              pfVar36 = (float *)(lVar44 + (lVar43 + lVar50) * 4);
              do {
                pfVar51 = pfVar36 + 4;
                pfVar36[-1] = (float)((double)*(uint *)(lVar65 + -4 + (longlong)pfVar36) * dVar30);
                *pfVar36 = (float)((double)*(uint *)(lVar65 + -0x10 + (longlong)pfVar51) * dVar30);
                pfVar36[1] = (float)((double)*(uint *)(lVar65 + -0xc + (longlong)pfVar51) * dVar30);
                pfVar36[2] = (float)((double)*(uint *)(((lVar48 - lVar50) * 4 - lVar44) + lVar61 +
                                                       -8 + (longlong)pfVar51) * dVar30);
                lVar59 = lVar59 + -1;
                pfVar36 = pfVar51;
              } while (lVar59 != 0);
            }
            if (lVar42 < lVar63) {
              lVar43 = lVar63 - lVar42;
              pfVar36 = (float *)(lVar44 + (lVar50 + lVar42) * 4);
              do {
                *pfVar36 = (float)((double)*(uint *)((longlong)pfVar36 +
                                                    ((lVar48 - lVar50) * 4 - lVar44) + lVar61) *
                                  dVar30);
                lVar43 = lVar43 + -1;
                pfVar36 = pfVar36 + 1;
              } while (lVar43 != 0);
            }
          }
          local_e8 = (float *)((longlong)local_e8 + lVar63 * 4);
          iVar62 = iVar62 + uVar6;
          uVar54 = uVar54 - 1;
          uVar53 = uVar53 + 1;
          lVar50 = lVar50 + lVar63;
        } while ((int)uVar53 < iVar35);
      }
      break;
    case 5:
      if ((int)uVar46 < iVar35) {
        uVar53 = *(uint *)((longlong)param_1 + 0x54);
        lVar50 = (longlong)(int)(uVar46 * uVar6);
        pfVar36 = (float *)(lVar44 + lVar50 * 4);
        pfVar51 = (float *)(lVar44 + (longlong)(int)(uVar46 * uVar6 + iVar7) * 4);
        uVar54 = uVar46;
        uVar56 = uVar45;
        do {
          if (((int)uVar54 < 0) || (iVar9 <= (int)uVar54)) {
            if (iVar64 == 1) {
              if ((int)uVar54 < 0) {
                uVar52 = 0;
              }
              else {
                uVar52 = iVar9 - 1;
                if ((int)uVar54 < iVar9) goto LAB_18053b157;
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar54 < 0) {
                uVar52 = uVar56;
                if (iVar9 <= (int)uVar54) {
                  uVar52 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar54 < iVar9) goto LAB_18053b157;
                if ((int)uVar54 < iVar9 * 2) {
                  uVar52 = (iVar9 * 2 - uVar54) - 1;
                }
                else {
                  uVar52 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar54 < 0) {
                uVar52 = iVar9 - (int)uVar56 % iVar9;
                if ((int)uVar56 % iVar9 == 0) {
                  uVar52 = 0;
                }
              }
              else {
                uVar52 = (int)uVar54 % iVar9;
              }
            }
            else {
              uVar52 = 0;
            }
          }
          else {
LAB_18053b157:
            uVar52 = uVar54;
          }
          if (0 < lVar63) {
            pfVar37 = pfVar36;
            lVar48 = lVar63;
            do {
              fVar66 = (float)((double)*(uint *)((((int)(uVar52 * uVar6) - lVar50) * 4 - lVar44) +
                                                 lVar61 + (longlong)pfVar37) * dVar30);
              if (fVar27 < fVar66) {
                fVar66 = powf(fVar66 * fVar31 + fVar28,_Y);
              }
              else {
                fVar66 = fVar66 * fVar29;
              }
              *pfVar37 = fVar66;
              pfVar37 = pfVar37 + 1;
              lVar48 = lVar48 + -1;
            } while (lVar48 != 0);
          }
          if ((uVar53 & 2) == 0) {
            *pfVar51 = (float)((double)*(uint *)(lVar61 + (longlong)(int)(iVar7 + uVar52 * uVar6) *
                                                          4) * dVar30);
          }
          pfVar51 = pfVar51 + lVar63;
          lVar50 = lVar50 + lVar63;
          pfVar36 = pfVar36 + lVar63;
          uVar56 = uVar56 - 1;
          uVar54 = uVar54 + 1;
        } while ((int)uVar54 < iVar35);
      }
      break;
    case 6:
      if ((int)uVar46 < iVar35) {
        iVar62 = uVar46 * uVar6;
        lVar50 = (longlong)iVar62;
        puVar49 = (undefined4 *)(lVar44 + 4 + lVar50 * 4);
        uVar53 = uVar46;
        uVar54 = uVar45;
        do {
          if (((int)uVar53 < 0) || (iVar9 <= (int)uVar53)) {
            if (iVar64 == 1) {
              if ((int)uVar53 < 0) {
                uVar56 = 0;
              }
              else {
                uVar56 = iVar9 - 1;
                if ((int)uVar53 < iVar9) goto LAB_18053b2f4;
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar53 < 0) {
                uVar56 = uVar54;
                if (iVar9 <= (int)uVar53) {
                  uVar56 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar53 < iVar9) goto LAB_18053b2f4;
                if ((int)uVar53 < iVar9 * 2) {
                  uVar56 = (iVar9 * 2 - uVar53) - 1;
                }
                else {
                  uVar56 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar53 < 0) {
                uVar56 = iVar9 - (int)uVar54 % iVar9;
                if ((int)uVar54 % iVar9 == 0) {
                  uVar56 = 0;
                }
              }
              else {
                uVar56 = (int)uVar53 % iVar9;
              }
            }
            else {
              uVar56 = 0;
            }
          }
          else {
LAB_18053b2f4:
            uVar56 = uVar53;
          }
          lVar48 = 0;
          if (3 < lVar63) {
            lVar42 = (int)(uVar56 * uVar6) - lVar50;
            lVar59 = (lVar42 * 4 - lVar44) + lVar61;
            lVar43 = (lVar63 - 4U >> 2) + 1;
            lVar48 = lVar43 * 4;
            puVar40 = puVar49;
            do {
              puVar40[-1] = *(undefined4 *)((longlong)puVar40 + lVar59 + -4);
              *puVar40 = *(undefined4 *)((longlong)puVar40 + lVar59);
              puVar40[1] = *(undefined4 *)((longlong)puVar40 + lVar59 + 4);
              puVar40[2] = *(undefined4 *)((longlong)puVar40 + ((lVar42 * 4 + 8) - lVar44) + lVar61)
              ;
              puVar40 = puVar40 + 4;
              lVar43 = lVar43 + -1;
            } while (lVar43 != 0);
          }
          if (lVar48 < lVar63) {
            puVar40 = (undefined4 *)(lVar44 + (lVar48 + iVar62) * 4);
            lVar48 = lVar63 - lVar48;
            do {
              *puVar40 = *(undefined4 *)
                          ((((longlong)(int)(uVar56 * uVar6) - (longlong)iVar62) * 4 - lVar44) +
                           lVar61 + (longlong)puVar40);
              puVar40 = puVar40 + 1;
              lVar48 = lVar48 + -1;
            } while (lVar48 != 0);
          }
          puVar49 = puVar49 + lVar63;
          lVar50 = lVar50 + lVar63;
          uVar53 = uVar53 + 1;
          iVar62 = iVar62 + uVar6;
          uVar54 = uVar54 - 1;
        } while ((int)uVar53 < iVar35);
      }
      break;
    case 7:
      if ((int)uVar46 < iVar35) {
        uVar53 = *(uint *)((longlong)param_1 + 0x54);
        lVar50 = (longlong)(int)(uVar46 * uVar6);
        pfVar36 = (float *)(lVar44 + lVar50 * 4);
        puVar49 = (undefined4 *)(lVar44 + (longlong)(int)(uVar46 * uVar6 + iVar7) * 4);
        uVar54 = uVar46;
        uVar56 = uVar45;
        do {
          if (((int)uVar54 < 0) || (iVar9 <= (int)uVar54)) {
            if (iVar64 == 1) {
              if ((int)uVar54 < 0) {
                uVar52 = 0;
              }
              else {
                uVar52 = iVar9 - 1;
                if ((int)uVar54 < iVar9) goto LAB_18053b4e7;
              }
            }
            else if (iVar64 == 2) {
              if ((int)uVar54 < 0) {
                uVar52 = uVar56;
                if (iVar9 <= (int)uVar54) {
                  uVar52 = iVar9 - 1;
                }
              }
              else {
                if ((int)uVar54 < iVar9) goto LAB_18053b4e7;
                if ((int)uVar54 < iVar9 * 2) {
                  uVar52 = (iVar9 * 2 - uVar54) - 1;
                }
                else {
                  uVar52 = 0;
                }
              }
            }
            else if (iVar64 == 3) {
              if ((int)uVar54 < 0) {
                uVar52 = iVar9 - (int)uVar56 % iVar9;
                if ((int)uVar56 % iVar9 == 0) {
                  uVar52 = 0;
                }
              }
              else {
                uVar52 = (int)uVar54 % iVar9;
              }
            }
            else {
              uVar52 = 0;
            }
          }
          else {
LAB_18053b4e7:
            uVar52 = uVar54;
          }
          if (0 < lVar63) {
            pfVar51 = pfVar36;
            lVar48 = lVar63;
            do {
              fVar66 = *(float *)((((int)(uVar52 * uVar6) - lVar50) * 4 - lVar44) + lVar61 +
                                 (longlong)pfVar51);
              if (fVar27 < fVar66) {
                fVar66 = powf(fVar66 * fVar31 + fVar28,_Y);
              }
              else {
                fVar66 = fVar66 * fVar29;
              }
              *pfVar51 = fVar66;
              pfVar51 = pfVar51 + 1;
              lVar48 = lVar48 + -1;
            } while (lVar48 != 0);
          }
          if ((uVar53 & 2) == 0) {
            *puVar49 = *(undefined4 *)(lVar61 + (longlong)(int)(iVar7 + uVar52 * uVar6) * 4);
          }
          puVar49 = puVar49 + lVar63;
          lVar50 = lVar50 + lVar63;
          pfVar36 = pfVar36 + lVar63;
          uVar56 = uVar56 - 1;
          uVar54 = uVar54 + 1;
        } while ((int)uVar54 < iVar35);
      }
    }
    fVar66 = DAT_180b26738;
    if (((*(byte *)((longlong)param_1 + 0x54) & 1) == 0) && ((int)uVar46 < iVar35)) {
      lVar50 = (longlong)iVar7;
      iVar64 = uVar46 * uVar6;
      uVar58 = (ulonglong)(iVar35 + uVar45);
      lVar61 = (longlong)iVar64 + 3;
      pfVar36 = (float *)(lVar44 + (longlong)iVar64 * 4);
      pfVar51 = (float *)(lVar44 + (longlong)(iVar64 + iVar7) * 4);
      do {
        fVar67 = *pfVar51;
        if ((int)lVar60 != 3) {
          fVar67 = fVar67 + fVar66;
          *pfVar51 = fVar67;
        }
        lVar48 = 0;
        if (3 < lVar63) {
          pfVar37 = pfVar36;
          do {
            if (lVar48 != lVar50) {
              *pfVar37 = fVar67 * *pfVar37;
            }
            if (lVar48 + 1 != lVar50) {
              pfVar37[1] = fVar67 * pfVar37[1];
            }
            if (lVar48 + 2 != lVar50) {
              *(float *)(lVar44 + -4 + (lVar48 + lVar61) * 4) =
                   fVar67 * *(float *)(lVar44 + -4 + (lVar48 + lVar61) * 4);
            }
            if (lVar48 + 3 != lVar50) {
              *(float *)(lVar44 + (lVar48 + lVar61) * 4) =
                   fVar67 * *(float *)(lVar44 + (lVar48 + lVar61) * 4);
            }
            lVar48 = lVar48 + 4;
            pfVar37 = pfVar37 + 4;
          } while (lVar48 < lVar63 + -3);
        }
        if (lVar48 < lVar63) {
          pfVar37 = (float *)(lVar44 + (iVar64 + lVar48) * 4);
          do {
            if (lVar48 != lVar50) {
              *pfVar37 = fVar67 * *pfVar37;
            }
            lVar48 = lVar48 + 1;
            pfVar37 = pfVar37 + 1;
          } while (lVar48 < lVar63);
        }
        iVar64 = iVar64 + uVar6;
        pfVar51 = pfVar51 + lVar63;
        lVar61 = lVar61 + lVar63;
        pfVar36 = pfVar36 + lVar63;
        uVar58 = uVar58 - 1;
      } while (uVar58 != 0);
    }
    if (*(int *)((longlong)param_1 + 100) == 4) {
      if ((int)uVar46 < 0) {
        lVar60 = (longlong)(int)uVar45;
        puVar49 = (undefined4 *)(lVar44 + (longlong)(int)(uVar46 * uVar6) * 4);
        do {
          lVar61 = lVar63;
          puVar40 = puVar49;
          if (0 < (int)uVar6) {
            for (; lVar61 != 0; lVar61 = lVar61 + -1) {
              *puVar40 = 0;
              puVar40 = puVar40 + 1;
            }
          }
          puVar49 = puVar49 + lVar63;
          lVar60 = lVar60 + -1;
        } while (lVar60 != 0);
      }
      if (iVar9 < iVar35) {
        uVar58 = (ulonglong)uVar8;
        puVar49 = (undefined4 *)(lVar44 + (longlong)(int)(iVar9 * uVar6) * 4);
        do {
          lVar44 = lVar63;
          puVar40 = puVar49;
          if (0 < (int)uVar6) {
            for (; lVar44 != 0; lVar44 = lVar44 + -1) {
              *puVar40 = 0;
              puVar40 = puVar40 + 1;
            }
          }
          puVar49 = puVar49 + lVar63;
          uVar58 = uVar58 - 1;
        } while (uVar58 != 0);
      }
    }
  }
  return;
}




/* FUN_18053b7f0 @ 0x18053b7f0 */

void * FUN_18053b7f0(longlong param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  *(int *)(param_1 + 0xd4) = param_2;
  if (*(int *)(param_1 + 0xd8) < 0) {
    iVar1 = 0;
    *(int *)(param_1 + 0xd0) = param_2;
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  else {
    iVar1 = ((*(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd0)) + param_2) %
            *(int *)(param_1 + 0xcc);
  }
  _Dst = (void *)(*(longlong *)(param_1 + 0xe0) +
                 (longlong)((int)((ulonglong)(longlong)*(int *)(param_1 + 200) >> 2) * iVar1) * 4);
  memset(_Dst,0,(longlong)*(int *)(param_1 + 200));
  return _Dst;
}




/* FUN_18053b860 @ 0x18053b860 */

void FUN_18053b860(longlong param_1,longlong param_2)

{
  longlong lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  float *pfVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  float *pfVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int local_res8;
  int local_res18;
  longlong local_68;
  
  iVar5 = *(int *)(param_1 + 0x4c);
  lVar23 = (longlong)iVar5;
  lVar10 = *(longlong *)(param_1 + 0x78);
  lVar1 = *(longlong *)(param_1 + 0x98) + (longlong)(*(int *)(param_1 + 0xb8) * iVar5) * 4;
  iVar6 = *(int *)(param_1 + 0xa8);
  lVar11 = *(longlong *)(param_1 + 0x70);
  iVar7 = *(int *)(param_1 + 0x20);
  if (0 < (longlong)iVar7) {
    local_68 = 0;
    local_res18 = 0;
    local_res8 = 0;
    do {
      iVar8 = *(int *)(lVar11 + 4 + local_68 * 8);
      lVar22 = (longlong)iVar8;
      iVar9 = *(int *)(lVar11 + local_68 * 8);
      lVar20 = (longlong)iVar9;
      lVar19 = (longlong)local_res18;
      lVar15 = (longlong)local_res8;
      if (iVar5 == 1) {
        if (lVar20 <= lVar22) {
          lVar18 = 0;
          if (3 < (lVar22 - lVar20) + 1) {
            fVar25 = *(float *)(param_2 + lVar15 * 4);
            pfVar16 = (float *)(lVar19 * 4 + lVar10);
            lVar14 = lVar20 - lVar19;
            lVar12 = lVar14 * 4 - lVar10;
            lVar13 = ((lVar22 - lVar20) - 3U >> 2) + 1;
            lVar18 = lVar13 * 4;
            lVar20 = lVar20 + lVar18;
            do {
              fVar25 = *(float *)((longlong)pfVar16 + lVar12 + lVar1) * *pfVar16 + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar25 = *(float *)((longlong)pfVar16 + lVar12 + lVar1 + 4) * pfVar16[1] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar25 = *(float *)((longlong)pfVar16 + ((lVar14 * 4 + 8) - lVar10) + lVar1) *
                       pfVar16[2] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              pfVar2 = (float *)((longlong)pfVar16 + ((lVar14 * 4 + 0xc) - lVar10) + lVar1);
              pfVar21 = pfVar16 + 3;
              pfVar16 = pfVar16 + 4;
              fVar25 = *pfVar2 * *pfVar21 + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
          }
          if (lVar20 <= lVar22) {
            fVar25 = *(float *)(param_2 + lVar15 * 4);
            pfVar16 = (float *)((lVar19 + lVar18) * 4 + lVar10);
            do {
              lVar19 = lVar20 * 4;
              lVar20 = lVar20 + 1;
              fVar26 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              fVar25 = fVar25 + *(float *)(lVar1 + lVar19) * fVar26;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
            } while (lVar20 <= lVar22);
          }
        }
      }
      else if (iVar5 == 2) {
        if (lVar20 <= lVar22) {
          lVar18 = 0;
          if (3 < (lVar22 - lVar20) + 1) {
            fVar25 = *(float *)(param_2 + lVar15 * 4);
            fVar26 = *(float *)(param_2 + 4 + lVar15 * 4);
            pfVar16 = (float *)(lVar1 + 8 + lVar20 * 8);
            pfVar21 = (float *)(lVar19 * 4 + lVar10);
            lVar12 = ((lVar22 - lVar20) - 3U >> 2) + 1;
            lVar18 = lVar12 * 4;
            lVar20 = lVar20 + lVar18;
            do {
              fVar27 = *pfVar21;
              fVar25 = fVar27 * pfVar16[-2] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar27 * pfVar16[-1] + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              fVar27 = pfVar21[1];
              fVar25 = fVar27 * *pfVar16 + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar27 * pfVar16[1] + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              fVar27 = pfVar21[2];
              fVar25 = fVar27 * pfVar16[2] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar27 * pfVar16[3] + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              fVar27 = pfVar21[3];
              pfVar21 = pfVar21 + 4;
              fVar25 = fVar27 * pfVar16[4] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              pfVar2 = pfVar16 + 5;
              pfVar16 = pfVar16 + 8;
              fVar26 = fVar27 * *pfVar2 + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              lVar12 = lVar12 + -1;
            } while (lVar12 != 0);
          }
          if (lVar20 <= lVar22) {
            fVar25 = *(float *)(param_2 + lVar15 * 4);
            fVar26 = *(float *)(param_2 + 4 + lVar15 * 4);
            pfVar16 = (float *)((lVar19 + lVar18) * 4 + lVar10);
            do {
              fVar27 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              fVar25 = fVar25 + fVar27 * *(float *)(lVar1 + lVar20 * 8);
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              lVar19 = lVar20 * 8;
              lVar20 = lVar20 + 1;
              fVar26 = fVar26 + fVar27 * *(float *)(lVar1 + 4 + lVar19);
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
            } while (lVar20 <= lVar22);
          }
        }
      }
      else if (iVar5 == 3) {
        if (lVar20 <= lVar22) {
          lVar18 = 0;
          if (3 < (lVar22 - lVar20) + 1) {
            fVar25 = *(float *)(param_2 + lVar15 * 4);
            fVar26 = *(float *)(param_2 + 4 + lVar15 * 4);
            fVar27 = *(float *)(param_2 + 8 + lVar15 * 4);
            pfVar16 = (float *)(lVar1 + lVar20 * 0xc + 8);
            pfVar21 = (float *)(lVar19 * 4 + lVar10);
            lVar12 = ((lVar22 - lVar20) - 3U >> 2) + 1;
            lVar18 = lVar12 * 4;
            lVar20 = lVar20 + lVar18;
            do {
              fVar3 = *pfVar21;
              fVar25 = fVar3 * pfVar16[-2] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar3 * pfVar16[-1] + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              fVar27 = fVar3 * *pfVar16 + fVar27;
              *(float *)(param_2 + 8 + lVar15 * 4) = fVar27;
              fVar3 = pfVar21[1];
              fVar25 = fVar3 * pfVar16[1] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar3 * pfVar16[2] + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              fVar27 = fVar3 * pfVar16[3] + fVar27;
              *(float *)(param_2 + 8 + lVar15 * 4) = fVar27;
              fVar3 = pfVar21[2];
              fVar25 = fVar3 * pfVar16[4] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar3 * pfVar16[5] + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              fVar27 = fVar3 * pfVar16[6] + fVar27;
              *(float *)(param_2 + 8 + lVar15 * 4) = fVar27;
              fVar3 = pfVar21[3];
              pfVar21 = pfVar21 + 4;
              fVar25 = fVar3 * pfVar16[7] + fVar25;
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar3 * pfVar16[8] + fVar26;
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              pfVar2 = pfVar16 + 9;
              pfVar16 = pfVar16 + 0xc;
              fVar27 = fVar3 * *pfVar2 + fVar27;
              *(float *)(param_2 + 8 + lVar15 * 4) = fVar27;
              lVar12 = lVar12 + -1;
            } while (lVar12 != 0);
          }
          if (lVar20 <= lVar22) {
            fVar25 = *(float *)(param_2 + lVar15 * 4);
            fVar26 = *(float *)(param_2 + 4 + lVar15 * 4);
            fVar27 = *(float *)(param_2 + 8 + lVar15 * 4);
            pfVar16 = (float *)(lVar1 + lVar20 * 0xc + 8);
            pfVar21 = (float *)((lVar19 + lVar18) * 4 + lVar10);
            lVar20 = (lVar22 - lVar20) + 1;
            do {
              fVar3 = *pfVar21;
              pfVar21 = pfVar21 + 1;
              fVar25 = fVar25 + fVar3 * pfVar16[-2];
              *(float *)(param_2 + lVar15 * 4) = fVar25;
              fVar26 = fVar26 + fVar3 * pfVar16[-1];
              *(float *)(param_2 + 4 + lVar15 * 4) = fVar26;
              fVar4 = *pfVar16;
              pfVar16 = pfVar16 + 3;
              fVar27 = fVar27 + fVar3 * fVar4;
              *(float *)(param_2 + 8 + lVar15 * 4) = fVar27;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
        }
      }
      else if (iVar5 == 4) {
        if (lVar20 <= lVar22) {
          pfVar16 = (float *)(lVar1 + 8 + lVar20 * 0x10);
          pfVar21 = (float *)(lVar19 * 4 + lVar10);
          lVar20 = (lVar22 - lVar20) + 1;
          do {
            fVar25 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *(float *)(param_2 + lVar15 * 4) =
                 fVar25 * pfVar16[-2] + *(float *)(param_2 + lVar15 * 4);
            *(float *)(param_2 + 4 + lVar15 * 4) =
                 fVar25 * pfVar16[-1] + *(float *)(param_2 + 4 + lVar15 * 4);
            *(float *)(param_2 + 8 + lVar15 * 4) =
                 fVar25 * *pfVar16 + *(float *)(param_2 + 8 + lVar15 * 4);
            pfVar2 = pfVar16 + 1;
            pfVar16 = pfVar16 + 4;
            *(float *)(param_2 + 0xc + lVar15 * 4) =
                 fVar25 * *pfVar2 + *(float *)(param_2 + 0xc + lVar15 * 4);
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
        }
      }
      else if (iVar9 <= iVar8) {
        iVar17 = iVar9 * iVar5;
        pfVar16 = (float *)(lVar19 * 4 + lVar10);
        lVar20 = (((iVar17 - lVar15) * 4 + 4) - param_2) + lVar1;
        uVar24 = (ulonglong)((iVar8 - iVar9) + 1);
        do {
          fVar25 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          lVar19 = 0;
          if (3 < lVar23) {
            lVar22 = (lVar23 - 4U >> 2) + 1;
            pfVar21 = (float *)(param_2 + 4 + lVar15 * 4);
            lVar19 = lVar22 * 4;
            do {
              pfVar21[-1] = fVar25 * *(float *)(lVar20 + -8 + (longlong)pfVar21) + pfVar21[-1];
              *pfVar21 = fVar25 * *(float *)(lVar20 + -4 + (longlong)pfVar21) + *pfVar21;
              pfVar21[1] = fVar25 * *(float *)(lVar20 + (longlong)pfVar21) + pfVar21[1];
              pfVar21[2] = fVar25 * *(float *)(lVar20 + 4 + (longlong)pfVar21) + pfVar21[2];
              pfVar21 = pfVar21 + 4;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
          }
          if (lVar19 < lVar23) {
            pfVar21 = (float *)(param_2 + (lVar15 + lVar19) * 4);
            lVar19 = lVar23 - lVar19;
            do {
              *pfVar21 = fVar25 * *(float *)(((iVar17 - lVar15) * 4 - param_2) + lVar1 +
                                            (longlong)pfVar21) + *pfVar21;
              pfVar21 = pfVar21 + 1;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
          }
          iVar17 = iVar17 + iVar5;
          lVar20 = lVar20 + lVar23 * 4;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      local_res8 = local_res8 + iVar5;
      local_res18 = local_res18 + iVar6;
      local_68 = local_68 + 1;
    } while (local_68 < iVar7);
  }
  return;
}




/* FUN_18053bfe0 @ 0x18053bfe0 */

void FUN_18053bfe0(longlong param_1,longlong param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  uint local_res20;
  longlong local_58;
  
  iVar13 = *(int *)(param_1 + 0xb8);
  lVar11 = (longlong)iVar13;
  iVar2 = *(int *)(param_1 + 0x4c);
  lVar22 = (longlong)iVar2;
  lVar5 = *(longlong *)(param_1 + 0x78);
  iVar3 = *(int *)(param_1 + 0xa8);
  lVar6 = *(longlong *)(param_1 + 0x70);
  lVar12 = *(longlong *)(param_1 + 0x98) + (longlong)(iVar13 * iVar2) * 4;
  lVar21 = (longlong)(*(int *)(param_1 + 8) + iVar13 * 2);
  if (iVar2 == 1) {
    if (0 < lVar21) {
      uVar15 = 0;
      pfVar18 = (float *)(lVar12 + lVar11 * -4);
      uVar20 = uVar15;
      do {
        lVar12 = (longlong)*(int *)(lVar6 + uVar20 * 8);
        lVar11 = (longlong)*(int *)(lVar6 + 4 + uVar20 * 8);
        iVar13 = (int)uVar15;
        if (lVar12 <= lVar11) {
          lVar22 = lVar12;
          if (3 < (lVar11 - lVar12) + 1) {
            pfVar17 = (float *)(param_2 + 8 + lVar12 * 4);
            pfVar9 = (float *)(lVar5 + (longlong)iVar13 * 4);
            lVar7 = ((lVar11 - lVar12) - 3U >> 2) + 1;
            lVar22 = lVar12 + lVar7 * 4;
            do {
              pfVar17[-2] = *pfVar9 * *pfVar18 + pfVar17[-2];
              pfVar17[-1] = pfVar9[1] * *pfVar18 + pfVar17[-1];
              *pfVar17 = pfVar9[2] * *pfVar18 + *pfVar17;
              pfVar19 = pfVar9 + 3;
              pfVar9 = pfVar9 + 4;
              pfVar17[1] = *pfVar19 * *pfVar18 + pfVar17[1];
              pfVar17 = pfVar17 + 4;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
          if (lVar22 <= lVar11) {
            pfVar17 = (float *)(lVar5 + ((iVar13 - lVar12) + lVar22) * 4);
            do {
              fVar1 = *pfVar17;
              pfVar17 = pfVar17 + 1;
              *(float *)(param_2 + lVar22 * 4) = fVar1 * *pfVar18 + *(float *)(param_2 + lVar22 * 4)
              ;
              lVar22 = lVar22 + 1;
            } while (lVar22 <= lVar11);
          }
        }
        uVar15 = (ulonglong)(uint)(iVar13 + iVar3);
        uVar20 = uVar20 + 1;
        pfVar18 = pfVar18 + 1;
      } while ((longlong)uVar20 < lVar21);
    }
  }
  else if (iVar2 == 2) {
    if (0 < lVar21) {
      iVar13 = 0;
      pfVar17 = (float *)(lVar12 + lVar11 * -8);
      lVar12 = (lVar11 * 8 - lVar12) + lVar6;
      pfVar18 = pfVar17;
      do {
        lVar11 = (longlong)*(int *)(lVar12 + (longlong)pfVar18);
        lVar22 = (longlong)*(int *)((longlong)pfVar18 + lVar12 + 4);
        if (lVar11 <= lVar22) {
          lVar7 = lVar11;
          if (3 < (lVar22 - lVar11) + 1) {
            pfVar9 = (float *)(param_2 + 8 + lVar11 * 8);
            pfVar19 = (float *)(lVar5 + (longlong)iVar13 * 4);
            lVar8 = ((lVar22 - lVar11) - 3U >> 2) + 1;
            lVar7 = lVar11 + lVar8 * 4;
            do {
              fVar1 = *pfVar19;
              pfVar9[-2] = fVar1 * *pfVar18 + pfVar9[-2];
              pfVar9[-1] = fVar1 * *(float *)((longlong)pfVar17 +
                                             (longlong)pfVar18 + ((lVar12 + 4) - lVar6)) +
                           pfVar9[-1];
              fVar1 = pfVar19[1];
              *pfVar9 = fVar1 * *pfVar18 + *pfVar9;
              pfVar9[1] = fVar1 * *(float *)((longlong)pfVar17 +
                                            (longlong)pfVar18 + ((lVar12 + 4) - lVar6)) + pfVar9[1];
              fVar1 = pfVar19[2];
              pfVar9[2] = fVar1 * *pfVar18 + pfVar9[2];
              pfVar9[3] = fVar1 * *(float *)((longlong)pfVar17 +
                                            (longlong)pfVar18 + ((lVar12 + 4) - lVar6)) + pfVar9[3];
              fVar1 = pfVar19[3];
              pfVar19 = pfVar19 + 4;
              pfVar9[4] = fVar1 * *pfVar18 + pfVar9[4];
              pfVar9[5] = fVar1 * *(float *)((longlong)pfVar17 +
                                            (longlong)pfVar18 + ((lVar12 + 4) - lVar6)) + pfVar9[5];
              pfVar9 = pfVar9 + 8;
              lVar8 = lVar8 + -1;
            } while (lVar8 != 0);
          }
          if (lVar7 <= lVar22) {
            pfVar9 = (float *)(lVar5 + ((iVar13 - lVar11) + lVar7) * 4);
            do {
              fVar1 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              *(float *)(param_2 + lVar7 * 8) = fVar1 * *pfVar18 + *(float *)(param_2 + lVar7 * 8);
              *(float *)(param_2 + 4 + lVar7 * 8) =
                   fVar1 * pfVar18[1] + *(float *)(param_2 + 4 + lVar7 * 8);
              lVar7 = lVar7 + 1;
            } while (lVar7 <= lVar22);
          }
        }
        iVar13 = iVar13 + iVar3;
        pfVar18 = pfVar18 + 2;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
    }
  }
  else if (iVar2 == 3) {
    if (0 < lVar21) {
      uVar15 = 0;
      pfVar18 = (float *)(lVar12 + lVar11 * -0xc);
      uVar20 = uVar15;
      do {
        lVar12 = (longlong)*(int *)(lVar6 + uVar20 * 8);
        lVar11 = (longlong)*(int *)(lVar6 + 4 + uVar20 * 8);
        iVar13 = (int)uVar15;
        if (lVar12 <= lVar11) {
          lVar22 = lVar12;
          if (3 < (lVar11 - lVar12) + 1) {
            pfVar17 = (float *)(lVar5 + (longlong)iVar13 * 4);
            pfVar9 = (float *)(param_2 + lVar12 * 0xc + 8);
            lVar7 = ((lVar11 - lVar12) - 3U >> 2) + 1;
            lVar22 = lVar12 + lVar7 * 4;
            do {
              fVar1 = *pfVar17;
              pfVar9[-2] = fVar1 * *pfVar18 + pfVar9[-2];
              pfVar9[-1] = fVar1 * pfVar18[1] + pfVar9[-1];
              *pfVar9 = fVar1 * pfVar18[2] + *pfVar9;
              fVar1 = pfVar17[1];
              pfVar9[1] = fVar1 * *pfVar18 + pfVar9[1];
              pfVar9[2] = fVar1 * pfVar18[1] + pfVar9[2];
              pfVar9[3] = fVar1 * pfVar18[2] + pfVar9[3];
              fVar1 = pfVar17[2];
              pfVar9[4] = fVar1 * *pfVar18 + pfVar9[4];
              pfVar9[5] = fVar1 * pfVar18[1] + pfVar9[5];
              pfVar9[6] = fVar1 * pfVar18[2] + pfVar9[6];
              fVar1 = pfVar17[3];
              pfVar17 = pfVar17 + 4;
              pfVar9[7] = fVar1 * *pfVar18 + pfVar9[7];
              pfVar9[8] = fVar1 * pfVar18[1] + pfVar9[8];
              pfVar9[9] = fVar1 * pfVar18[2] + pfVar9[9];
              pfVar9 = pfVar9 + 0xc;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
          if (lVar22 <= lVar11) {
            pfVar17 = (float *)(param_2 + lVar22 * 0xc + 8);
            lVar11 = (lVar11 - lVar22) + 1;
            pfVar9 = (float *)(lVar5 + ((lVar22 - lVar12) + (longlong)iVar13) * 4);
            do {
              fVar1 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              pfVar17[-2] = fVar1 * *pfVar18 + pfVar17[-2];
              pfVar17[-1] = fVar1 * pfVar18[1] + pfVar17[-1];
              *pfVar17 = fVar1 * pfVar18[2] + *pfVar17;
              pfVar17 = pfVar17 + 3;
              lVar11 = lVar11 + -1;
            } while (lVar11 != 0);
          }
        }
        uVar15 = (ulonglong)(uint)(iVar13 + iVar3);
        uVar20 = uVar20 + 1;
        pfVar18 = pfVar18 + 3;
      } while ((longlong)uVar20 < lVar21);
    }
  }
  else if (iVar2 == 4) {
    if (0 < lVar21) {
      uVar15 = 0;
      pfVar18 = (float *)(lVar12 + lVar11 * -0x10 + 8);
      uVar20 = uVar15;
      do {
        lVar11 = (longlong)*(int *)(lVar6 + uVar20 * 8);
        lVar12 = (longlong)*(int *)(lVar6 + 4 + uVar20 * 8);
        if (lVar11 <= lVar12) {
          pfVar17 = (float *)(lVar5 + (longlong)(int)uVar15 * 4);
          pfVar9 = (float *)(param_2 + 8 + lVar11 * 0x10);
          lVar12 = (lVar12 - lVar11) + 1;
          do {
            fVar1 = *pfVar17;
            pfVar17 = pfVar17 + 1;
            pfVar9[-2] = fVar1 * pfVar18[-2] + pfVar9[-2];
            pfVar9[-1] = fVar1 * pfVar18[-1] + pfVar9[-1];
            *pfVar9 = fVar1 * *pfVar18 + *pfVar9;
            pfVar9[1] = fVar1 * pfVar18[1] + pfVar9[1];
            pfVar9 = pfVar9 + 4;
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
        }
        uVar15 = (ulonglong)(uint)((int)uVar15 + iVar3);
        uVar20 = uVar20 + 1;
        pfVar18 = pfVar18 + 4;
      } while ((longlong)uVar20 < lVar21);
    }
  }
  else if (0 < lVar21) {
    iVar13 = -(iVar13 * iVar2);
    local_58 = 0;
    local_res20 = 0;
    uVar20 = 0;
    do {
      iVar4 = *(int *)(lVar6 + local_58 * 8);
      lVar11 = (longlong)*(int *)(lVar6 + 4 + local_58 * 8);
      uVar10 = (uint)uVar20;
      if (iVar4 <= lVar11) {
        iVar14 = iVar4 * iVar2;
        lVar11 = (lVar11 - iVar4) + 1;
        pfVar18 = (float *)(lVar5 + (longlong)(int)(uint)uVar20 * 4);
        do {
          fVar1 = *pfVar18;
          uVar20 = 0;
          if (3 < lVar22) {
            lVar8 = (longlong)iVar13 - (longlong)iVar14;
            pfVar17 = (float *)(param_2 + 4 + (longlong)iVar14 * 4);
            lVar16 = (lVar8 * 4 - param_2) + lVar12;
            lVar7 = (lVar22 - 4U >> 2) + 1;
            uVar20 = lVar7 * 4;
            do {
              pfVar17[-1] = fVar1 * *(float *)(lVar16 + -4 + (longlong)pfVar17) + pfVar17[-1];
              *pfVar17 = fVar1 * *(float *)(lVar16 + (longlong)pfVar17) + *pfVar17;
              pfVar17[1] = fVar1 * *(float *)(lVar16 + 4 + (longlong)pfVar17) + pfVar17[1];
              pfVar17[2] = fVar1 * *(float *)(((lVar8 * 4 + 8) - param_2) + lVar12 +
                                             (longlong)pfVar17) + pfVar17[2];
              pfVar17 = pfVar17 + 4;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
          if ((longlong)uVar20 < lVar22) {
            pfVar17 = (float *)(param_2 + ((longlong)iVar14 + uVar20) * 4);
            lVar7 = lVar22 - uVar20;
            do {
              *pfVar17 = fVar1 * *(float *)((((longlong)iVar13 - (longlong)iVar14) * 4 - param_2) +
                                            lVar12 + (longlong)pfVar17) + *pfVar17;
              pfVar17 = pfVar17 + 1;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
          iVar14 = iVar14 + iVar2;
          pfVar18 = pfVar18 + 1;
          lVar11 = lVar11 + -1;
          uVar10 = local_res20;
        } while (lVar11 != 0);
      }
      local_res20 = uVar10 + iVar3;
      uVar20 = (ulonglong)local_res20;
      iVar13 = iVar13 + iVar2;
      local_58 = local_58 + 1;
    } while (local_58 < lVar21);
  }
  return;
}




/* FUN_18053c760 @ 0x18053c760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18053c760(longlong param_1,uint param_2,undefined4 *param_3,float *param_4,uint param_5,
                  int param_6,uint param_7)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  float fVar4;
  float _Y;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  ushort *puVar17;
  undefined4 *puVar18;
  int iVar19;
  longlong lVar20;
  undefined1 *puVar21;
  undefined2 *puVar22;
  int iVar23;
  ulonglong uVar24;
  float *pfVar25;
  undefined1 *puVar26;
  undefined2 *puVar27;
  undefined4 *puVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  int iVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStack_188 [32];
  int local_168;
  ushort local_158 [64];
  ulonglong local_d8;
  
  fVar37 = DAT_180b26e1c;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  lVar31 = (longlong)param_6;
  uVar3 = *(uint *)(param_1 + 0x54);
  uVar24 = (ulonglong)(int)param_5;
  local_168 = param_6;
  uVar33 = (ulonglong)param_2;
  if (((uVar3 & 1) == 0) && (0 < (int)param_2)) {
    iVar34 = 0;
    lVar30 = 3;
    pfVar25 = param_4;
    uVar32 = uVar33;
    do {
      if (pfVar25[lVar31] == 0.0) {
        fVar38 = 0.0;
      }
      else {
        fVar38 = fVar37 / pfVar25[lVar31];
      }
      lVar20 = 0;
      if (3 < (longlong)uVar24) {
        pfVar16 = pfVar25;
        do {
          if (lVar20 != lVar31) {
            *pfVar16 = fVar38 * *pfVar16;
          }
          if (lVar20 + 1 != lVar31) {
            pfVar16[1] = fVar38 * pfVar16[1];
          }
          if (lVar20 + 2 != lVar31) {
            param_4[lVar30 + lVar20 + -1] = fVar38 * param_4[lVar30 + lVar20 + -1];
          }
          if (lVar20 + 3 != lVar31) {
            param_4[lVar30 + lVar20] = fVar38 * param_4[lVar30 + lVar20];
          }
          lVar20 = lVar20 + 4;
          pfVar16 = pfVar16 + 4;
        } while (lVar20 < (longlong)(uVar24 - 3));
      }
      if (lVar20 < (longlong)uVar24) {
        pfVar16 = param_4 + iVar34 + lVar20;
        do {
          if (lVar20 != lVar31) {
            *pfVar16 = fVar38 * *pfVar16;
          }
          lVar20 = lVar20 + 1;
          pfVar16 = pfVar16 + 1;
        } while (lVar20 < (longlong)uVar24);
      }
      iVar34 = iVar34 + param_5;
      lVar30 = lVar30 + uVar24;
      pfVar25 = pfVar25 + uVar24;
      uVar32 = uVar32 - 1;
    } while (uVar32 != 0);
    uVar24 = (ulonglong)param_5;
  }
  fVar15 = DAT_180b2754c;
  fVar14 = DAT_180b2751c;
  fVar13 = DAT_180b27514;
  fVar12 = DAT_180b274c4;
  fVar11 = DAT_180b27410;
  dVar10 = DAT_180b27308;
  fVar9 = DAT_180b27270;
  dVar8 = DAT_180b26fb8;
  fVar7 = DAT_180b26e60;
  fVar6 = DAT_180b26e18;
  fVar5 = DAT_180b26c6c;
  _Y = DAT_180b26c0c;
  fVar4 = DAT_180b269dc;
  fVar36 = DAT_180b268c0;
  fVar38 = DAT_180b26860;
  iVar34 = 0;
  iVar19 = 0;
  iVar23 = (int)uVar24;
  if (0 < iVar23) {
    puVar17 = local_158;
    do {
      if ((iVar34 != param_6) || ((uVar3 & 2) != 0)) {
        *puVar17 = (ushort)iVar34;
        iVar19 = iVar19 + 1;
        puVar17 = puVar17 + 1;
      }
      iVar34 = iVar34 + 1;
    } while (iVar34 < iVar23);
  }
  uVar35 = uVar3 & 2;
  if (param_7 < 8) {
    lVar31 = (longlong)iVar19;
    switch(param_7) {
    case 0:
      if (0 < (int)param_2) {
        puVar26 = (undefined1 *)((longlong)param_3 + 1);
        iVar34 = 0;
        lVar31 = (longlong)iVar23;
        pfVar25 = param_4 + 1;
        do {
          lVar30 = 0;
          if (3 < lVar31) {
            lVar20 = (lVar31 - 4U >> 2) + 1;
            lVar30 = lVar20 * 4;
            pfVar16 = pfVar25;
            puVar21 = puVar26;
            do {
              fVar38 = pfVar16[-1];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              puVar21[-1] = (char)(int)(fVar38 * fVar11 + fVar5);
              fVar38 = *pfVar16;
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              *puVar21 = (char)(int)(fVar38 * fVar11 + fVar5);
              fVar38 = pfVar16[1];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              puVar21[1] = (char)(int)(fVar38 * fVar11 + fVar5);
              fVar38 = pfVar16[2];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              pfVar16 = pfVar16 + 4;
              puVar21[2] = (char)(int)(fVar38 * fVar11 + fVar5);
              puVar21 = puVar21 + 4;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
          if (lVar30 < lVar31) {
            pfVar16 = param_4 + iVar34 + lVar30;
            do {
              fVar38 = *pfVar16;
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              pfVar16 = pfVar16 + 1;
              *(char *)((longlong)param_3 + lVar30 + iVar34) = (char)(int)(fVar38 * fVar11 + fVar5);
              lVar30 = lVar30 + 1;
            } while (lVar30 < lVar31);
          }
          iVar34 = iVar34 + param_5;
          puVar26 = puVar26 + lVar31;
          pfVar25 = pfVar25 + lVar31;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      break;
    case 1:
      if (0 < (int)param_2) {
        iVar34 = 0;
        do {
          lVar30 = 0;
          if (3 < lVar31) {
            do {
              fVar36 = param_4[(int)((uint)local_158[lVar30] + iVar34)];
              if (param_4[(int)((uint)local_158[lVar30] + iVar34)] <= fVar38) {
                fVar36 = fVar38;
              }
              if (fVar6 <= fVar36) {
                fVar36 = fVar6;
              }
              uVar2 = local_158[lVar30 + 1];
              *(char *)((longlong)(int)((uint)local_158[lVar30] + iVar34) + (longlong)param_3) =
                   (char)(((uint)fVar36 >> 0xc & 0xff) *
                          ((&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] & 0xffff) +
                          ((uint)(&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] >> 7 &
                          0x1fffe00) >> 0x10);
              fVar36 = param_4[(int)((uint)uVar2 + iVar34)];
              if (param_4[(int)((uint)uVar2 + iVar34)] <= fVar38) {
                fVar36 = fVar38;
              }
              if (fVar6 <= fVar36) {
                fVar36 = fVar6;
              }
              uVar1 = local_158[lVar30 + 2];
              *(char *)((longlong)(int)((uint)uVar2 + iVar34) + (longlong)param_3) =
                   (char)(((uint)fVar36 >> 0xc & 0xff) *
                          ((&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] & 0xffff) +
                          ((uint)(&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] >> 7 &
                          0x1fffe00) >> 0x10);
              fVar36 = param_4[(int)((uint)uVar1 + iVar34)];
              if (param_4[(int)((uint)uVar1 + iVar34)] <= fVar38) {
                fVar36 = fVar38;
              }
              if (fVar6 <= fVar36) {
                fVar36 = fVar6;
              }
              uVar2 = local_158[lVar30 + 3];
              *(char *)((longlong)(int)((uint)uVar1 + iVar34) + (longlong)param_3) =
                   (char)(((uint)fVar36 >> 0xc & 0xff) *
                          ((&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] & 0xffff) +
                          ((uint)(&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] >> 7 &
                          0x1fffe00) >> 0x10);
              fVar36 = param_4[(int)((uint)uVar2 + iVar34)];
              if (param_4[(int)((uint)uVar2 + iVar34)] <= fVar38) {
                fVar36 = fVar38;
              }
              if (fVar6 <= fVar36) {
                fVar36 = fVar6;
              }
              *(char *)((longlong)(int)((uint)uVar2 + iVar34) + (longlong)param_3) =
                   (char)(((uint)fVar36 >> 0xc & 0xff) *
                          ((&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] & 0xffff) +
                          ((uint)(&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] >> 7 &
                          0x1fffe00) >> 0x10);
              lVar30 = lVar30 + 4;
            } while (lVar30 < lVar31 + -3);
          }
          while (lVar30 < lVar31) {
            puVar17 = local_158 + lVar30;
            lVar30 = lVar30 + 1;
            fVar36 = param_4[(int)((uint)*puVar17 + iVar34)];
            if (param_4[(int)((uint)*puVar17 + iVar34)] <= fVar38) {
              fVar36 = fVar38;
            }
            if (fVar6 <= fVar36) {
              fVar36 = fVar6;
            }
            *(char *)((longlong)param_3 + (longlong)(int)((uint)*puVar17 + iVar34)) =
                 (char)(((uint)fVar36 >> 0xc & 0xff) *
                        ((&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] & 0xffff) +
                        ((uint)(&DAT_180ad9530)[(int)fVar36 + 0xc7000000U >> 0x14] >> 7 & 0x1fffe00)
                       >> 0x10);
          }
          if ((uVar3 & 2) == 0) {
            fVar36 = param_4[iVar34 + param_6];
            if (0.0 <= fVar36) {
              if (fVar37 <= fVar36) {
                fVar36 = fVar37;
              }
            }
            else {
              fVar36 = 0.0;
            }
            *(char *)((longlong)param_3 + (longlong)(iVar34 + param_6)) =
                 (char)(int)(fVar36 * fVar11 + fVar5);
          }
          iVar34 = iVar34 + iVar23;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      break;
    case 2:
      if (0 < (int)param_2) {
        lVar31 = (longlong)(int)param_5;
        pfVar25 = param_4 + 1;
        puVar27 = (undefined2 *)((longlong)param_3 + 2);
        iVar34 = 0;
        do {
          lVar30 = 0;
          if (3 < lVar31) {
            lVar20 = (lVar31 - 4U >> 2) + 1;
            lVar30 = lVar20 * 4;
            pfVar16 = pfVar25;
            puVar22 = puVar27;
            do {
              fVar38 = pfVar16[-1];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              puVar22[-1] = (short)(int)(fVar38 * fVar13 + fVar5);
              fVar38 = *pfVar16;
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              *puVar22 = (short)(int)(fVar38 * fVar13 + fVar5);
              fVar38 = pfVar16[1];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              puVar22[1] = (short)(int)(fVar38 * fVar13 + fVar5);
              fVar38 = pfVar16[2];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              pfVar16 = pfVar16 + 4;
              puVar22[2] = (short)(int)(fVar38 * fVar13 + fVar5);
              puVar22 = puVar22 + 4;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
          if (lVar30 < lVar31) {
            puVar22 = (undefined2 *)((longlong)param_3 + (iVar34 + lVar30) * 2);
            pfVar16 = param_4 + iVar34 + lVar30;
            lVar30 = lVar31 - lVar30;
            do {
              fVar38 = *pfVar16;
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              pfVar16 = pfVar16 + 1;
              *puVar22 = (short)(int)(fVar38 * fVar13 + fVar5);
              puVar22 = puVar22 + 1;
              lVar30 = lVar30 + -1;
            } while (lVar30 != 0);
          }
          iVar34 = iVar34 + param_5;
          puVar27 = puVar27 + lVar31;
          pfVar25 = pfVar25 + lVar31;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      break;
    case 3:
      if (0 < (int)param_2) {
        iVar34 = 0;
        do {
          lVar30 = 0;
          if (0 < lVar31) {
            do {
              uVar2 = local_158[lVar30];
              fVar38 = param_4[(int)((uint)uVar2 + iVar34)];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
                if (fVar36 < fVar38) {
                  fVar38 = powf(fVar38,_Y);
                  fVar38 = fVar38 * fVar14 - fVar12;
                }
                else {
                  fVar38 = fVar38 * fVar15;
                }
              }
              else {
                fVar38 = fVar15 * 0.0;
              }
              lVar30 = lVar30 + 1;
              *(short *)((longlong)param_3 + (longlong)(int)((uint)uVar2 + iVar34) * 2) =
                   (short)(int)(fVar38 + fVar5);
            } while (lVar30 < lVar31);
            uVar24 = (ulonglong)param_5;
          }
          if (uVar35 == 0) {
            fVar38 = param_4[local_168 + iVar34];
            if (0.0 <= fVar38) {
              if (fVar37 <= fVar38) {
                fVar38 = fVar37;
              }
            }
            else {
              fVar38 = 0.0;
            }
            *(short *)((longlong)param_3 + (longlong)(local_168 + iVar34) * 2) =
                 (short)(int)(fVar38 * fVar13 + fVar5);
          }
          iVar34 = iVar34 + (int)uVar24;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      break;
    case 4:
      if (0 < (int)param_2) {
        iVar34 = 0;
        lVar31 = (longlong)iVar23;
        puVar28 = param_3;
        do {
          lVar30 = 0;
          if (3 < lVar31) {
            lVar20 = (longlong)param_4 - (longlong)param_3;
            lVar29 = (lVar31 - 4U >> 2) + 1;
            lVar30 = lVar29 * 4;
            puVar18 = puVar28;
            do {
              fVar38 = *(float *)(lVar20 + (longlong)puVar18);
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              *puVar18 = (int)(longlong)((double)fVar38 * dVar10 + dVar8);
              fVar38 = *(float *)(lVar20 + 4 + (longlong)puVar18);
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              puVar18[1] = (int)(longlong)((double)fVar38 * dVar10 + dVar8);
              fVar38 = *(float *)(lVar20 + 8 + (longlong)puVar18);
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              puVar18[2] = (int)(longlong)((double)fVar38 * dVar10 + dVar8);
              fVar38 = *(float *)(lVar20 + 0xc + (longlong)puVar18);
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              puVar18[3] = (int)(longlong)((double)fVar38 * dVar10 + dVar8);
              puVar18 = puVar18 + 4;
              lVar29 = lVar29 + -1;
            } while (lVar29 != 0);
          }
          if (lVar30 < lVar31) {
            puVar18 = param_3 + iVar34 + lVar30;
            lVar30 = lVar31 - lVar30;
            do {
              fVar38 = *(float *)((longlong)puVar18 + ((longlong)param_4 - (longlong)param_3));
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
              }
              else {
                fVar38 = 0.0;
              }
              *puVar18 = (int)(longlong)((double)fVar38 * dVar10 + dVar8);
              puVar18 = puVar18 + 1;
              lVar30 = lVar30 + -1;
            } while (lVar30 != 0);
          }
          iVar34 = iVar34 + param_5;
          puVar28 = puVar28 + lVar31;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      break;
    case 5:
      if (0 < (int)param_2) {
        iVar34 = 0;
        do {
          lVar30 = 0;
          if (0 < lVar31) {
            do {
              uVar2 = local_158[lVar30];
              fVar38 = param_4[(int)((uint)uVar2 + iVar34)];
              if (0.0 <= fVar38) {
                if (fVar37 <= fVar38) {
                  fVar38 = fVar37;
                }
                if (fVar36 < fVar38) {
                  fVar38 = powf(fVar38,_Y);
                  fVar38 = fVar38 * fVar7 - fVar4;
                }
                else {
                  fVar38 = fVar38 * fVar9;
                }
              }
              else {
                fVar38 = fVar9 * 0.0;
              }
              lVar30 = lVar30 + 1;
              param_3[(int)((uint)uVar2 + iVar34)] =
                   (int)(longlong)((double)fVar38 * dVar10 + dVar8);
            } while (lVar30 < lVar31);
            uVar24 = (ulonglong)param_5;
          }
          if (uVar35 == 0) {
            fVar38 = param_4[local_168 + iVar34];
            if (0.0 <= fVar38) {
              if (fVar37 <= fVar38) {
                fVar38 = fVar37;
              }
            }
            else {
              fVar38 = 0.0;
            }
            param_3[local_168 + iVar34] = (int)((double)fVar38 * dVar10 + dVar8);
          }
          iVar34 = iVar34 + (int)uVar24;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      break;
    case 6:
      if (0 < (int)param_2) {
        lVar31 = (longlong)iVar23;
        iVar34 = 0;
        puVar28 = param_3;
        do {
          lVar30 = 0;
          if (3 < lVar31) {
            lVar20 = (longlong)param_4 - (longlong)param_3;
            lVar29 = (lVar31 - 4U >> 2) + 1;
            lVar30 = lVar29 * 4;
            puVar18 = puVar28;
            do {
              *puVar18 = *(undefined4 *)((longlong)puVar18 + lVar20);
              puVar18[1] = *(undefined4 *)((longlong)puVar18 + lVar20 + 4);
              puVar18[2] = *(undefined4 *)((longlong)puVar18 + lVar20 + 8);
              puVar18[3] = *(undefined4 *)((longlong)puVar18 + lVar20 + 0xc);
              puVar18 = puVar18 + 4;
              lVar29 = lVar29 + -1;
            } while (lVar29 != 0);
          }
          if (lVar30 < lVar31) {
            puVar18 = param_3 + iVar34 + lVar30;
            lVar30 = lVar31 - lVar30;
            do {
              *puVar18 = *(undefined4 *)
                          (((longlong)param_4 - (longlong)param_3) + (longlong)puVar18);
              puVar18 = puVar18 + 1;
              lVar30 = lVar30 + -1;
            } while (lVar30 != 0);
          }
          iVar34 = iVar34 + param_5;
          puVar28 = puVar28 + lVar31;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      break;
    case 7:
      if (0 < (int)param_2) {
        iVar34 = 0;
        do {
          lVar30 = 0;
          if (0 < lVar31) {
            do {
              uVar2 = local_158[lVar30];
              fVar37 = param_4[(int)((uint)uVar2 + iVar34)];
              if (fVar36 < fVar37) {
                fVar37 = powf(fVar37,_Y);
                fVar37 = fVar37 * fVar7 - fVar4;
              }
              else {
                fVar37 = fVar37 * fVar9;
              }
              lVar30 = lVar30 + 1;
              param_3[(int)((uint)uVar2 + iVar34)] = fVar37;
            } while (lVar30 < lVar31);
            uVar24 = (ulonglong)param_5;
          }
          if (uVar35 == 0) {
            param_3[local_168 + iVar34] = param_4[local_168 + iVar34];
          }
          iVar34 = iVar34 + (int)uVar24;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
    }
  }
  return;
}




/* FUN_18053d400 @ 0x18053d400 */

void FUN_18053d400(longlong param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *_Dst;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  int iVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  int local_60;
  
  lVar16 = (longlong)*(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x4c);
  lVar13 = (longlong)iVar2;
  iVar3 = *(int *)(param_1 + 0xcc);
  iVar4 = *(int *)(param_1 + 0x58);
  _Dst = *(void **)(param_1 + 0xe8);
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x80) + 4 + (longlong)param_2 * 8);
  iVar6 = *(int *)(param_1 + 0xd8);
  iVar7 = *(int *)(param_1 + 0xd0);
  iVar19 = *(int *)(*(longlong *)(param_1 + 0x80) + (longlong)param_2 * 8);
  iVar8 = *(int *)(param_1 + 0x6c);
  iVar9 = *(int *)(param_1 + 200);
  iVar10 = *(int *)(param_1 + 0x28);
  memset(_Dst,0,lVar16 * lVar13 * 4);
  lVar22 = (longlong)(*(int *)(param_1 + 0xac) * param_2);
  local_60 = (int)((ulonglong)(longlong)iVar9 >> 2);
  if (iVar2 == 1) {
    if (iVar19 <= iVar5) {
      lVar13 = 0;
      do {
        lVar14 = *(longlong *)(param_1 + 0xe0) +
                 (longlong)(((iVar19 + (iVar6 - iVar7)) % *(int *)(param_1 + 0xcc)) * local_60) * 4;
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x88) + (lVar13 + lVar22) * 4);
        lVar17 = 0;
        if (3 < lVar16) {
          lVar15 = lVar14 - (longlong)_Dst;
          lVar21 = (lVar16 - 4U >> 2) + 1;
          pfVar12 = (float *)((longlong)_Dst + 4);
          lVar17 = lVar21 * 4;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar15 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)(lVar15 + (longlong)pfVar12) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar15 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)(lVar15 + 8 + (longlong)pfVar12) + pfVar12[2];
            pfVar12 = pfVar12 + 4;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
        }
        if (lVar17 < lVar16) {
          pfVar12 = (float *)((longlong)_Dst + lVar17 * 4);
          lVar17 = lVar16 - lVar17;
          do {
            *pfVar12 = fVar1 * *(float *)((lVar14 - (longlong)_Dst) + (longlong)pfVar12) + *pfVar12;
            pfVar12 = pfVar12 + 1;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        iVar19 = iVar19 + 1;
        lVar13 = lVar13 + 1;
      } while (iVar19 <= iVar5);
    }
  }
  else if (iVar2 == 2) {
    if (iVar19 <= iVar5) {
      lVar13 = 0;
      do {
        lVar14 = *(longlong *)(param_1 + 0xe0) +
                 (longlong)(((iVar19 + (iVar6 - iVar7)) % *(int *)(param_1 + 0xcc)) * local_60) * 4;
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x88) + (lVar13 + lVar22) * 4);
        lVar17 = 0;
        if (3 < lVar16) {
          lVar15 = lVar14 - (longlong)_Dst;
          lVar21 = (lVar16 - 4U >> 2) + 1;
          pfVar12 = (float *)((longlong)_Dst + 4);
          lVar17 = lVar21 * 4;
          do {
            pfVar12[-1] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + -4) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)((longlong)pfVar12 + lVar15) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + 4) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + 8) + pfVar12[2];
            pfVar12[3] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + 0xc) + pfVar12[3];
            pfVar12[4] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + 0x10) + pfVar12[4];
            pfVar12[5] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + 0x14) + pfVar12[5];
            pfVar12[6] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + 0x18) + pfVar12[6];
            pfVar12 = pfVar12 + 8;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
        }
        if (lVar17 < lVar16) {
          lVar14 = lVar14 - (longlong)_Dst;
          pfVar12 = (float *)((longlong)_Dst + lVar17 * 8 + 4);
          lVar17 = lVar16 - lVar17;
          do {
            pfVar12[-1] = fVar1 * *(float *)((longlong)pfVar12 + lVar14 + -4) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)((longlong)pfVar12 + lVar14) + *pfVar12;
            pfVar12 = pfVar12 + 2;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        iVar19 = iVar19 + 1;
        lVar13 = lVar13 + 1;
      } while (iVar19 <= iVar5);
    }
  }
  else if (iVar2 == 3) {
    if (iVar19 <= iVar5) {
      lVar13 = 0;
      do {
        lVar14 = *(longlong *)(param_1 + 0xe0) +
                 (longlong)(((iVar19 + (iVar6 - iVar7)) % *(int *)(param_1 + 0xcc)) * local_60) * 4;
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x88) + (lVar13 + lVar22) * 4);
        lVar17 = 0;
        if (3 < lVar16) {
          lVar15 = lVar14 - (longlong)_Dst;
          lVar21 = (lVar16 - 4U >> 2) + 1;
          pfVar12 = (float *)((longlong)_Dst + 4);
          lVar17 = lVar21 * 4;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar15 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)(lVar15 + (longlong)pfVar12) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar15 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)(lVar15 + 8 + (longlong)pfVar12) + pfVar12[2];
            pfVar12[3] = fVar1 * *(float *)(lVar15 + 0xc + (longlong)pfVar12) + pfVar12[3];
            pfVar12[4] = fVar1 * *(float *)(lVar15 + 0x10 + (longlong)pfVar12) + pfVar12[4];
            pfVar12[5] = fVar1 * *(float *)(lVar15 + 0x14 + (longlong)pfVar12) + pfVar12[5];
            pfVar12[6] = fVar1 * *(float *)(lVar15 + 0x18 + (longlong)pfVar12) + pfVar12[6];
            pfVar12[7] = fVar1 * *(float *)(lVar15 + 0x1c + (longlong)pfVar12) + pfVar12[7];
            pfVar12[8] = fVar1 * *(float *)(lVar15 + 0x20 + (longlong)pfVar12) + pfVar12[8];
            pfVar12[9] = fVar1 * *(float *)(lVar15 + 0x24 + (longlong)pfVar12) + pfVar12[9];
            pfVar12[10] = fVar1 * *(float *)(lVar15 + 0x28 + (longlong)pfVar12) + pfVar12[10];
            pfVar12 = pfVar12 + 0xc;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
        }
        if (lVar17 < lVar16) {
          lVar14 = lVar14 - (longlong)_Dst;
          pfVar12 = (float *)((longlong)_Dst + (lVar17 * 3 + 1) * 4);
          lVar17 = lVar16 - lVar17;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar14 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)(lVar14 + (longlong)pfVar12) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar14 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12 = pfVar12 + 3;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        iVar19 = iVar19 + 1;
        lVar13 = lVar13 + 1;
      } while (iVar19 <= iVar5);
    }
  }
  else if (iVar2 == 4) {
    if (iVar19 <= iVar5) {
      lVar13 = 0;
      do {
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x88) + (lVar13 + lVar22) * 4);
        if (0 < lVar16) {
          pfVar12 = (float *)((longlong)_Dst + 4);
          lVar17 = (*(longlong *)(param_1 + 0xe0) +
                   (longlong)(((iVar19 + (iVar6 - iVar7)) % iVar3) * local_60) * 4) - (longlong)_Dst
          ;
          lVar14 = lVar16;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar17 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)(lVar17 + (longlong)pfVar12) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar17 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)(lVar17 + 8 + (longlong)pfVar12) + pfVar12[2];
            pfVar12 = pfVar12 + 4;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
        iVar19 = iVar19 + 1;
        lVar13 = lVar13 + 1;
      } while (iVar19 <= iVar5);
    }
  }
  else if (iVar19 <= iVar5) {
    uVar18 = 0;
    uVar25 = uVar18;
    do {
      lVar16 = *(longlong *)(param_1 + 0xe0) +
               (longlong)(((iVar19 + (iVar6 - iVar7)) % *(int *)(param_1 + 0xcc)) * local_60) * 4;
      fVar1 = *(float *)(*(longlong *)(param_1 + 0x88) + (lVar22 + uVar25) * 4);
      if (0 < (int)*(uint *)(param_1 + 0x20)) {
        pfVar12 = (float *)((longlong)_Dst + 4);
        uVar24 = (ulonglong)*(uint *)(param_1 + 0x20);
        uVar23 = uVar18;
        do {
          uVar20 = uVar18;
          if (3 < lVar13) {
            lVar14 = lVar16 - (longlong)_Dst;
            lVar17 = (lVar13 - 4U >> 2) + 1;
            uVar20 = lVar17 * 4;
            pfVar11 = pfVar12;
            do {
              pfVar11[-1] = fVar1 * *(float *)(lVar14 + -4 + (longlong)pfVar11) + pfVar11[-1];
              *pfVar11 = fVar1 * *(float *)(lVar14 + (longlong)pfVar11) + *pfVar11;
              pfVar11[1] = fVar1 * *(float *)(lVar14 + 4 + (longlong)pfVar11) + pfVar11[1];
              pfVar11[2] = fVar1 * *(float *)(lVar14 + 8 + (longlong)pfVar11) + pfVar11[2];
              pfVar11 = pfVar11 + 4;
              lVar17 = lVar17 + -1;
            } while (lVar17 != 0);
          }
          if ((longlong)uVar20 < lVar13) {
            pfVar11 = (float *)((longlong)_Dst + ((longlong)(int)uVar23 + uVar20) * 4);
            lVar14 = lVar13 - uVar20;
            do {
              *pfVar11 = fVar1 * *(float *)((longlong)pfVar11 + (lVar16 - (longlong)_Dst)) +
                         *pfVar11;
              pfVar11 = pfVar11 + 1;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
          }
          uVar23 = (ulonglong)(uint)((int)uVar23 + *(int *)(param_1 + 0x4c));
          pfVar12 = pfVar12 + lVar13;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
      iVar19 = iVar19 + 1;
      uVar25 = uVar25 + 1;
    } while (iVar19 <= iVar5);
  }
  FUN_18053c760(param_1,*(undefined4 *)(param_1 + 0x20),
                (longlong)(iVar10 * param_2) + *(longlong *)(param_1 + 0x18),_Dst,iVar2,
                *(undefined4 *)(param_1 + 0x50),iVar8 + iVar4 * 2);
  return;
}




/* FUN_18053dbd0 @ 0x18053dbd0 */

void FUN_18053dbd0(longlong param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  float *pfVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  longlong lVar22;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 200);
  param_2 = *(int *)(param_1 + 0xbc) + param_2;
  lVar9 = *(longlong *)(param_1 + 0xe0);
  iVar4 = *(int *)(param_1 + 0xcc);
  iVar5 = *(int *)(param_1 + 0x4c);
  lVar22 = (longlong)iVar5;
  lVar10 = *(longlong *)(param_1 + 0xa0);
  iVar6 = *(int *)(param_1 + 0xd8);
  iVar20 = *(int *)(*(longlong *)(param_1 + 0x80) + (longlong)param_2 * 8);
  iVar7 = *(int *)(*(longlong *)(param_1 + 0x80) + 4 + (longlong)param_2 * 8);
  lVar18 = (longlong)(int)uVar2;
  if (iVar20 <= iVar7) {
    iVar8 = *(int *)(param_1 + 0xd0);
    pfVar21 = (float *)(*(longlong *)(param_1 + 0x88) +
                       (longlong)(param_2 * *(int *)(param_1 + 0xac)) * 4);
    do {
      uVar17 = (ulonglong)uVar2;
      fVar1 = *pfVar21;
      lVar15 = lVar9 + (longlong)
                       ((((iVar6 - iVar8) + iVar20) % iVar4) *
                       (int)((ulonglong)(longlong)iVar3 >> 2)) * 4;
      if (iVar5 == 1) {
        lVar14 = 0;
        if (3 < lVar18) {
          lVar13 = lVar10 - lVar15;
          lVar16 = (lVar18 - 4U >> 2) + 1;
          pfVar12 = (float *)(lVar15 + 4);
          lVar14 = lVar16 * 4;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar13 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)(lVar13 + (longlong)pfVar12) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar13 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)(lVar13 + 8 + (longlong)pfVar12) + pfVar12[2];
            pfVar12 = pfVar12 + 4;
            lVar16 = lVar16 + -1;
          } while (lVar16 != 0);
        }
        if (lVar14 < lVar18) {
          pfVar12 = (float *)(lVar15 + lVar14 * 4);
          lVar14 = lVar18 - lVar14;
          do {
            *pfVar12 = fVar1 * *(float *)((longlong)pfVar12 + (lVar10 - lVar15)) + *pfVar12;
            pfVar12 = pfVar12 + 1;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
      }
      else if (iVar5 == 2) {
        lVar14 = 0;
        if (3 < lVar18) {
          lVar13 = lVar10 - lVar15;
          lVar16 = (lVar18 - 4U >> 2) + 1;
          pfVar12 = (float *)(lVar15 + 4);
          lVar14 = lVar16 * 4;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar13 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)((longlong)pfVar12 + lVar13) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar13 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)(lVar13 + 8 + (longlong)pfVar12) + pfVar12[2];
            pfVar12[3] = fVar1 * *(float *)(lVar13 + 0xc + (longlong)pfVar12) + pfVar12[3];
            pfVar12[4] = fVar1 * *(float *)(lVar13 + 0x10 + (longlong)pfVar12) + pfVar12[4];
            pfVar12[5] = fVar1 * *(float *)(lVar13 + 0x14 + (longlong)pfVar12) + pfVar12[5];
            pfVar12[6] = fVar1 * *(float *)(lVar13 + 0x18 + (longlong)pfVar12) + pfVar12[6];
            pfVar12 = pfVar12 + 8;
            lVar16 = lVar16 + -1;
          } while (lVar16 != 0);
        }
        if (lVar14 < lVar18) {
          pfVar12 = (float *)(lVar14 * 8 + 4 + lVar15);
          lVar14 = lVar18 - lVar14;
          do {
            pfVar12[-1] = fVar1 * *(float *)((longlong)pfVar12 + (lVar10 - lVar15) + -4) +
                          pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)((longlong)pfVar12 + (lVar10 - lVar15)) + *pfVar12;
            pfVar12 = pfVar12 + 2;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
      }
      else if (iVar5 == 3) {
        lVar14 = 0;
        if (3 < lVar18) {
          lVar13 = lVar10 - lVar15;
          lVar16 = (lVar18 - 4U >> 2) + 1;
          pfVar12 = (float *)(lVar15 + 4);
          lVar14 = lVar16 * 4;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar13 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)(lVar13 + (longlong)pfVar12) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar13 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)(lVar13 + 8 + (longlong)pfVar12) + pfVar12[2];
            pfVar12[3] = fVar1 * *(float *)(lVar13 + 0xc + (longlong)pfVar12) + pfVar12[3];
            pfVar12[4] = fVar1 * *(float *)(lVar13 + 0x10 + (longlong)pfVar12) + pfVar12[4];
            pfVar12[5] = fVar1 * *(float *)(lVar13 + 0x14 + (longlong)pfVar12) + pfVar12[5];
            pfVar12[6] = fVar1 * *(float *)(lVar13 + 0x18 + (longlong)pfVar12) + pfVar12[6];
            pfVar12[7] = fVar1 * *(float *)(lVar13 + 0x1c + (longlong)pfVar12) + pfVar12[7];
            pfVar12[8] = fVar1 * *(float *)((longlong)pfVar12 + lVar13 + 0x20) + pfVar12[8];
            pfVar12[9] = fVar1 * *(float *)((longlong)pfVar12 + lVar13 + 0x24) + pfVar12[9];
            pfVar12[10] = fVar1 * *(float *)((longlong)pfVar12 + lVar13 + 0x28) + pfVar12[10];
            pfVar12 = pfVar12 + 0xc;
            lVar16 = lVar16 + -1;
          } while (lVar16 != 0);
        }
        if (lVar14 < lVar18) {
          pfVar12 = (float *)(lVar15 + (lVar14 * 3 + 1) * 4);
          lVar15 = lVar10 - lVar15;
          lVar14 = lVar18 - lVar14;
          do {
            pfVar12[-1] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + -4) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)((longlong)pfVar12 + lVar15) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)((longlong)pfVar12 + lVar15 + 4) + pfVar12[1];
            pfVar12 = pfVar12 + 3;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
      }
      else if (iVar5 == 4) {
        if (0 < lVar18) {
          pfVar12 = (float *)(lVar15 + 4);
          lVar15 = lVar10 - lVar15;
          lVar14 = lVar18;
          do {
            pfVar12[-1] = fVar1 * *(float *)(lVar15 + -4 + (longlong)pfVar12) + pfVar12[-1];
            *pfVar12 = fVar1 * *(float *)((longlong)pfVar12 + lVar15) + *pfVar12;
            pfVar12[1] = fVar1 * *(float *)(lVar15 + 4 + (longlong)pfVar12) + pfVar12[1];
            pfVar12[2] = fVar1 * *(float *)(lVar15 + 8 + (longlong)pfVar12) + pfVar12[2];
            pfVar12 = pfVar12 + 4;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
      }
      else if (0 < (int)uVar2) {
        iVar19 = 0;
        pfVar12 = (float *)(lVar15 + 4);
        do {
          lVar14 = 0;
          if (3 < lVar22) {
            lVar13 = lVar10 - lVar15;
            lVar16 = (lVar22 - 4U >> 2) + 1;
            lVar14 = lVar16 * 4;
            pfVar11 = pfVar12;
            do {
              pfVar11[-1] = fVar1 * *(float *)((longlong)pfVar11 + lVar13 + -4) + pfVar11[-1];
              *pfVar11 = fVar1 * *(float *)((longlong)pfVar11 + lVar13) + *pfVar11;
              pfVar11[1] = fVar1 * *(float *)((longlong)pfVar11 + lVar13 + 4) + pfVar11[1];
              pfVar11[2] = fVar1 * *(float *)((longlong)pfVar11 + lVar13 + 8) + pfVar11[2];
              pfVar11 = pfVar11 + 4;
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
          if (lVar14 < lVar22) {
            pfVar11 = (float *)(lVar15 + (iVar19 + lVar14) * 4);
            lVar14 = lVar22 - lVar14;
            do {
              *pfVar11 = fVar1 * *(float *)((lVar10 - lVar15) + (longlong)pfVar11) + *pfVar11;
              pfVar11 = pfVar11 + 1;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
          }
          iVar19 = iVar19 + iVar5;
          pfVar12 = pfVar12 + lVar22;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      iVar20 = iVar20 + 1;
      pfVar21 = pfVar21 + 1;
    } while (iVar20 <= iVar7);
  }
  return;
}




/* FUN_18053e190 @ 0x18053e190 */

void FUN_18053e190(longlong param_1)

{
  void *pvVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float extraout_XMM0_Da;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  
  fVar6 = DAT_180b26e1c;
  fVar17 = *(float *)(param_1 + 0x48);
  fVar16 = DAT_180b26e1c / fVar17;
  uVar7 = (*(code *)(&PTR_FUN_180d06448)[(longlong)*(int *)(param_1 + 0x60) * 2])(fVar16);
  fVar5 = DAT_180b26c6c;
  iVar13 = 0;
  fVar17 = extraout_XMM0_Da * fVar17;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      dVar15 = 0.0;
      fVar14 = ((((float)iVar13 + fVar5) - fVar17) + *(float *)(param_1 + 0x40)) * fVar16 + fVar5;
      dVar4 = (double)fVar14;
      lVar10 = (longlong)fVar14;
      if ((lVar10 != -0x8000000000000000) && (dVar15 = (double)lVar10, dVar15 != dVar4)) {
        auVar3._8_4_ = SUB84(dVar4,0);
        auVar3._0_8_ = dVar4;
        auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
        uVar7 = movmskpd(uVar7,auVar3);
        uVar7 = uVar7 & 1;
        dVar4 = (double)(longlong)(lVar10 - (ulonglong)uVar7);
      }
      iVar12 = (int)dVar4;
      fVar14 = ((float)iVar13 + fVar5 + fVar17 + *(float *)(param_1 + 0x40)) * fVar16 - fVar5;
      dVar4 = (double)fVar14;
      lVar10 = (longlong)fVar14;
      if ((lVar10 != -0x8000000000000000) && ((double)lVar10 != dVar4)) {
        auVar2._8_4_ = SUB84(dVar4,0);
        auVar2._0_8_ = dVar4;
        auVar2._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
        uVar7 = movmskpd(uVar7,auVar2);
        dVar4 = (double)(longlong)(lVar10 - (ulonglong)(uVar7 & 1));
      }
      iVar11 = *(int *)(param_1 + 0xd8);
      if (iVar11 < 0) {
LAB_18053e321:
        FUN_18053a140(param_1,iVar12,fVar14,dVar15);
        fVar14 = *(float *)(param_1 + 0x44);
        uVar8 = FUN_18053b7f0(param_1,iVar12);
        if (fVar14 <= fVar6) {
          FUN_18053bfe0(param_1,uVar8);
        }
        else {
          FUN_18053b860();
        }
      }
      else {
        iVar9 = *(int *)(param_1 + 0xd0);
        if (iVar9 < iVar12) {
          do {
            if (iVar9 == *(int *)(param_1 + 0xd4)) {
              *(undefined4 *)(param_1 + 0xd8) = 0xffffffff;
              *(undefined8 *)(param_1 + 0xd0) = 0;
              goto LAB_18053e321;
            }
            iVar9 = iVar9 + 1;
            *(int *)(param_1 + 0xd0) = iVar9;
            iVar11 = (*(int *)(param_1 + 0xd8) + 1) % *(int *)(param_1 + 0xcc);
            *(int *)(param_1 + 0xd8) = iVar11;
          } while (iVar9 < iVar12);
        }
        if (iVar11 < 0) goto LAB_18053e321;
      }
      iVar12 = *(int *)(param_1 + 0xd4);
      while (iVar12 < (int)dVar4) {
        iVar12 = iVar12 + 1;
        FUN_18053a140(param_1,iVar12);
        *(int *)(param_1 + 0xd4) = iVar12;
        iVar11 = *(int *)(param_1 + 0xd8);
        if (*(float *)(param_1 + 0x44) <= fVar6) {
          if (iVar11 < 0) {
            *(undefined4 *)(param_1 + 0xd8) = 0;
            iVar11 = 0;
            *(int *)(param_1 + 0xd0) = iVar12;
          }
          else {
            iVar11 = ((iVar11 - *(int *)(param_1 + 0xd0)) + iVar12) % *(int *)(param_1 + 0xcc);
          }
          pvVar1 = (void *)(*(longlong *)(param_1 + 0xe0) +
                           (longlong)
                           ((int)((ulonglong)(longlong)*(int *)(param_1 + 200) >> 2) * iVar11) * 4);
          memset(pvVar1,0,(longlong)*(int *)(param_1 + 200));
          FUN_18053bfe0(param_1,pvVar1);
        }
        else {
          if (iVar11 < 0) {
            *(undefined4 *)(param_1 + 0xd8) = 0;
            *(int *)(param_1 + 0xd0) = iVar12;
            iVar12 = 0;
          }
          else {
            iVar12 = ((iVar11 - *(int *)(param_1 + 0xd0)) + iVar12) % *(int *)(param_1 + 0xcc);
          }
          pvVar1 = (void *)(*(longlong *)(param_1 + 0xe0) +
                           (longlong)
                           ((int)((ulonglong)(longlong)*(int *)(param_1 + 200) >> 2) * iVar12) * 4);
          memset(pvVar1,0,(longlong)*(int *)(param_1 + 200));
          FUN_18053b860(param_1,pvVar1);
        }
        iVar12 = *(int *)(param_1 + 0xd4);
      }
      uVar7 = FUN_18053d400(param_1,iVar13);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(param_1 + 0x24));
  }
  return;
}




/* FUN_18053e4b0 @ 0x18053e4b0 */

ulonglong FUN_18053e4b0(longlong param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  
  iVar1 = *(int *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x4c);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  lVar8 = *(longlong *)(param_1 + 0x18);
  uVar5 = *(uint *)(param_1 + 0x6c);
  uVar11 = (ulonglong)uVar5;
  iVar6 = *(int *)(param_1 + 0x58);
  iVar7 = *(int *)(param_1 + 200);
  lVar9 = *(longlong *)(param_1 + 0xe0);
  iVar10 = *(int *)(param_1 + 0xd8);
  if (-1 < iVar10) {
    iVar12 = *(int *)(param_1 + 0xd0);
    while (iVar12 < param_2) {
      if ((-1 < iVar12) && (iVar12 < *(int *)(param_1 + 0x24))) {
        FUN_18053c760(param_1,uVar4,iVar12 * iVar1 + lVar8,
                      lVar9 + (longlong)(iVar10 * (int)((ulonglong)(longlong)iVar7 >> 2)) * 4,uVar2,
                      uVar3,uVar5 + iVar6 * 2);
        iVar12 = *(int *)(param_1 + 0xd0);
      }
      if (iVar12 == *(int *)(param_1 + 0xd4)) {
        *(undefined4 *)(param_1 + 0xd8) = 0xffffffff;
        *(undefined8 *)(param_1 + 0xd0) = 0;
        return 0;
      }
      iVar12 = iVar12 + 1;
      iVar10 = *(int *)(param_1 + 0xd8) + 1;
      *(int *)(param_1 + 0xd0) = iVar12;
      uVar11 = (longlong)iVar10 / (longlong)*(int *)(param_1 + 0xcc) & 0xffffffff;
      iVar10 = iVar10 % *(int *)(param_1 + 0xcc);
      *(int *)(param_1 + 0xd8) = iVar10;
    }
  }
  return uVar11;
}




/* FUN_18053e5d0 @ 0x18053e5d0 */

void FUN_18053e5d0(longlong param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float extraout_XMM0_Da;
  float fVar20;
  undefined4 uVar21;
  double dVar22;
  
  iVar2 = *(int *)(param_1 + 0x24);
  fVar1 = *(float *)(param_1 + 0x48);
  uVar13 = (*(code *)(&PTR_FUN_180d06448)[(longlong)*(int *)(param_1 + 0x60) * 2])(fVar1);
  fVar11 = DAT_180b26e1c;
  fVar10 = DAT_180b26c6c;
  iVar3 = *(int *)(param_1 + 0xbc);
  iVar4 = *(int *)(param_1 + 0xc);
  for (iVar19 = -iVar3; iVar19 < iVar4 + iVar3; iVar19 = iVar19 + 1) {
    dVar22 = 0.0;
    fVar20 = ((((float)iVar19 + fVar10) - extraout_XMM0_Da / fVar1) * fVar1 -
             *(float *)(param_1 + 0x40)) + fVar10;
    dVar9 = (double)fVar20;
    lVar14 = (longlong)fVar20;
    if ((lVar14 != -0x8000000000000000) && (dVar22 = (double)lVar14, dVar22 != dVar9)) {
      auVar8._8_4_ = SUB84(dVar9,0);
      auVar8._0_8_ = dVar9;
      auVar8._12_4_ = (int)((ulonglong)dVar9 >> 0x20);
      uVar12 = movmskpd((int)uVar13,auVar8);
      uVar13 = (ulonglong)(uVar12 & 1);
      dVar9 = (double)(longlong)(lVar14 - uVar13);
    }
    uVar21 = 0;
    fVar20 = (((float)iVar19 + fVar10 + extraout_XMM0_Da / fVar1) * fVar1 -
             *(float *)(param_1 + 0x40)) - fVar10;
    dVar7 = (double)fVar20;
    lVar14 = (longlong)fVar20;
    if ((lVar14 != -0x8000000000000000) &&
       (uVar21 = SUB84((double)lVar14,0), (double)lVar14 != dVar7)) {
      auVar6._8_4_ = SUB84(dVar7,0);
      auVar6._0_8_ = dVar7;
      auVar6._12_4_ = (int)((ulonglong)dVar7 >> 0x20);
      uVar12 = movmskpd((int)uVar13,auVar6);
      uVar13 = (ulonglong)(uVar12 & 1);
      dVar7 = (double)(longlong)(lVar14 - uVar13);
    }
    iVar16 = (int)dVar7;
    if ((-1 < iVar16) && ((int)dVar9 < iVar2)) {
      FUN_18053e4b0(param_1,(int)dVar9,uVar21,dVar22);
      FUN_18053a140(param_1);
      memset(*(void **)(param_1 + 0xa0),0,
             (longlong)(*(int *)(param_1 + 0x4c) * *(int *)(param_1 + 0x20)) << 2);
      if (*(float *)(param_1 + 0x44) <= fVar11) {
        FUN_18053bfe0(param_1);
      }
      else {
        FUN_18053b860();
      }
      if (*(int *)(param_1 + 0xd8) < 0) {
        FUN_18053b7f0(param_1);
      }
      iVar18 = *(int *)(param_1 + 0xd4);
      if (iVar18 < iVar16) {
        iVar5 = *(int *)(param_1 + 200);
        lVar14 = *(longlong *)(param_1 + 0xe0);
        iVar17 = *(int *)(param_1 + 0xd8);
        do {
          iVar18 = iVar18 + 1;
          if (iVar17 < 0) {
            iVar15 = 0;
            *(undefined4 *)(param_1 + 0xd8) = 0;
            iVar17 = 0;
            *(int *)(param_1 + 0xd0) = iVar18;
          }
          else {
            iVar15 = ((iVar17 - *(int *)(param_1 + 0xd0)) + iVar18) % *(int *)(param_1 + 0xcc);
          }
          memset((void *)((longlong)((int)((ulonglong)(longlong)iVar5 >> 2) * iVar15) * 4 + lVar14),
                 0,(longlong)iVar5);
        } while (iVar18 < iVar16);
        *(int *)(param_1 + 0xd4) = iVar18;
      }
      uVar13 = FUN_18053dbd0(param_1,iVar19);
    }
  }
  FUN_18053e4b0(param_1,*(undefined4 *)(param_1 + 0x24));
  return;
}




/* FUN_18053e890 @ 0x18053e890 */

int FUN_18053e890(longlong param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_180539250(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x44));
  iVar3 = FUN_180539250(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x48));
  fVar1 = DAT_180b26e1c;
  iVar5 = *(int *)(param_1 + 8);
  if (*(float *)(param_1 + 0x44) <= DAT_180b26e1c) {
    iVar6 = FUN_180539250(*(undefined4 *)(param_1 + 0x5c));
    iVar5 = iVar5 + (iVar6 / 2) * 2;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x20);
  }
  iVar6 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc0) = iVar5;
  if (*(float *)(param_1 + 0x48) <= fVar1) {
    iVar4 = FUN_180539250(*(undefined4 *)(param_1 + 0x60));
    iVar5 = *(int *)(param_1 + 0xc0);
    iVar6 = iVar6 + (iVar4 / 2) * 2;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
  }
  *(int *)(param_1 + 0xc4) = iVar6;
  *(int *)(param_1 + 0xcc) = iVar3 + 1;
  *(int *)(param_1 + 0xf0) = iVar5 * 8;
  iVar5 = FUN_1805392e0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x44));
  *(int *)(param_1 + 0xf4) = iVar5 * *(int *)(param_1 + 0xc0) * 4;
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xc4) << 3;
  iVar3 = FUN_1805392e0(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x48));
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar6 = iVar3 * *(int *)(param_1 + 0xc4) * 4;
  iVar3 = iVar5 * *(int *)(param_1 + 0x20) * 4;
  *(int *)(param_1 + 0xfc) = iVar6;
  *(int *)(param_1 + 0x104) = iVar3;
  *(int *)(param_1 + 0x10c) = iVar3;
  iVar2 = (*(int *)(param_1 + 8) + (iVar2 / 2) * 2) * iVar5 * 4;
  *(int *)(param_1 + 0x100) = iVar2;
  iVar5 = iVar5 * *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0xcc) * 4;
  *(int *)(param_1 + 0x108) = iVar5;
  if (*(float *)(param_1 + 0x48) <= fVar1) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return *(int *)(param_1 + 0xf0) + iVar5 + iVar3 + iVar2 + iVar6 + *(int *)(param_1 + 0xf8) +
         *(int *)(param_1 + 0xf4);
}




/* FUN_18053ea30 @ 0x18053ea30 */

undefined8
FUN_18053ea30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  void *in_stack_00000060;
  ulonglong in_stack_00000068;
  
  uVar4 = FUN_18053e890();
  iVar6 = *(int *)(param_1 + 1);
  uVar1 = *(uint *)((longlong)param_1 + 0x4c);
  iVar2 = *(int *)(param_1 + 4);
  if ((((uVar1 < 0x41) && (*(uint *)((longlong)param_1 + 0x5c) < 6)) &&
      (*(uint *)(param_1 + 0xc) < 6)) &&
     (((0 < (int)uVar1 && (in_stack_00000060 != (void *)0x0)) && (uVar4 <= in_stack_00000068)))) {
    memset(in_stack_00000060,0,in_stack_00000068);
    *(uint *)(param_1 + 2) = iVar6 * uVar1;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0;
    *param_1 = param_2;
    param_1[3] = param_4;
    *(uint *)(param_1 + 5) = uVar1 * iVar2;
    *(undefined4 *)((longlong)param_1 + 100) = 1;
    param_1[0xd] = 1;
    uVar5 = FUN_1805392e0(*(undefined4 *)((longlong)param_1 + 0x5c),
                          *(undefined4 *)((longlong)param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x15) = uVar5;
    uVar5 = FUN_1805392e0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 9));
    *(undefined4 *)((longlong)param_1 + 0xac) = uVar5;
    uVar5 = FUN_180539250(*(undefined4 *)((longlong)param_1 + 0x5c),
                          *(undefined4 *)((longlong)param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x16) = uVar5;
    uVar5 = FUN_180539250(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 9));
    *(undefined4 *)((longlong)param_1 + 0xb4) = uVar5;
    iVar6 = FUN_180539250(*(undefined4 *)((longlong)param_1 + 0x5c),
                          *(undefined4 *)((longlong)param_1 + 0x44));
    *(int *)(param_1 + 0x17) = iVar6 / 2;
    iVar6 = FUN_180539250(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 9));
    fVar3 = DAT_180b26e1c;
    *(int *)((longlong)param_1 + 0xbc) = iVar6 / 2;
    param_1[0xe] = in_stack_00000060;
    *(int *)(param_1 + 0x19) = *(int *)((longlong)param_1 + 0x4c) * *(int *)(param_1 + 4) * 4;
    *(int *)(param_1 + 0x12) = *(int *)(param_1 + 1) + *(int *)(param_1 + 0x17) * 2;
    lVar10 = (longlong)*(int *)((longlong)param_1 + 0xf4) +
             (longlong)*(int *)(param_1 + 0x1e) + (longlong)in_stack_00000060;
    param_1[0xf] = (longlong)*(int *)(param_1 + 0x1e) + (longlong)in_stack_00000060;
    lVar8 = *(int *)(param_1 + 0x1f) + lVar10;
    param_1[0x10] = lVar10;
    lVar10 = *(int *)((longlong)param_1 + 0xfc) + lVar8;
    param_1[0x11] = lVar8;
    lVar8 = *(int *)(param_1 + 0x20) + lVar10;
    param_1[0x13] = lVar10;
    if (*(float *)(param_1 + 9) <= fVar3) {
      lVar9 = *(int *)((longlong)param_1 + 0x104) + lVar8;
      lVar10 = 0;
    }
    else {
      lVar10 = *(int *)(param_1 + 0x21) + lVar8;
      lVar9 = lVar8;
      lVar8 = 0;
    }
    param_1[0x14] = lVar8;
    param_1[0x1c] = lVar9;
    param_1[0x1d] = lVar10;
    *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
    FUN_180539c00(in_stack_00000060,param_1[0xf],*(undefined4 *)((longlong)param_1 + 0x5c),
                  *(undefined4 *)((longlong)param_1 + 0x44),
                  *(undefined4 *)((longlong)param_1 + 0x3c),*(undefined4 *)(param_1 + 1),
                  *(undefined4 *)(param_1 + 4));
    FUN_180539c00(param_1[0x10],param_1[0x11],*(undefined4 *)(param_1 + 0xc),
                  *(undefined4 *)(param_1 + 9),*(undefined4 *)(param_1 + 8),
                  *(undefined4 *)((longlong)param_1 + 0xc),*(undefined4 *)((longlong)param_1 + 0x24)
                 );
    if (*(float *)(param_1 + 9) <= fVar3) {
      FUN_18053e5d0(param_1);
      uVar7 = 1;
    }
    else {
      FUN_18053e190();
      uVar7 = 1;
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_18053ecd0 @ 0x18053ecd0 */

undefined4
FUN_18053ecd0(undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
             undefined8 param_6,int param_7,int param_8)

{
  uint uVar1;
  undefined4 uVar2;
  void *_Memory;
  undefined1 local_118 [8];
  int local_110;
  int local_10c;
  int local_f8;
  int local_f4;
  undefined8 local_ec;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_bc;
  undefined4 local_b8;
  
  local_f4 = param_8;
  local_f8 = param_7;
  local_cc = 1;
  local_ec = 0;
  local_e4 = 0x3f800000;
  local_e0 = 0x3f800000;
  local_d8 = 0;
  local_bc = 1;
  local_b8 = 1;
  local_d4 = (float)param_7 / (float)param_3;
  local_d0 = (float)param_8 / (float)param_4;
  local_110 = param_3;
  local_10c = param_4;
  uVar1 = FUN_18053e890(local_118);
  _Memory = malloc((ulonglong)uVar1);
  uVar2 = 0;
  if (_Memory != (void *)0x0) {
    uVar2 = FUN_18053ea30(local_118,param_2);
    free(_Memory);
  }
  return uVar2;
}




/* FUN_18053edf0 @ 0x18053edf0 */

void FUN_18053edf0(undefined8 *param_1)

{
  *param_1 = dbsapi::json::value::box::vftable;
  return;
}




/* FUN_18053ee00 @ 0x18053ee00 */

undefined8 * FUN_18053ee00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = dbsapi::json::value::box::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18053ee30 @ 0x18053ee30 */

undefined8 * FUN_18053ee30(undefined8 *param_1,char param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = &DAT_180da1140;
  if (param_2 != '\0') {
    puVar2 = &DAT_180da1150;
  }
  *param_1 = 0;
  param_1[1] = 0;
  lVar1 = DAT_180da1148;
  if (param_2 != '\0') {
    lVar1 = DAT_180da1158;
  }
  if (lVar1 != 0) {
    LOCK();
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
    UNLOCK();
  }
  *param_1 = *puVar2;
  lVar1 = DAT_180da1148;
  if (param_2 != '\0') {
    lVar1 = DAT_180da1158;
  }
  param_1[1] = lVar1;
  return param_1;
}




/* FUN_18053eea0 @ 0x18053eea0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_18053eea0(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  longlong *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  ulonglong local_18;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_58 = 0;
  local_38 = param_1;
  local_20 = param_2;
  local_30 = (undefined8 *)FUN_1809dc4f8(0x38);
  *(undefined4 *)(local_30 + 1) = 1;
  *(undefined4 *)((longlong)local_30 + 0xc) = 1;
  *local_30 = std::
              _Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_>_>
              ::vftable;
  local_28 = local_30 + 2;
  *local_28 = dbsapi::json::value::box::vftable;
  *local_28 = dbsapi::json::_anon_1F0E6C5B::
              boxed<std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_>::vftable;
  local_30[5] = 0;
  local_30[6] = 0;
  uVar4 = param_2[1];
  local_30[3] = *param_2;
  local_30[4] = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(local_30 + 5) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)local_30 + 0x2c) = uVar1;
  *(undefined4 *)(local_30 + 6) = uVar2;
  *(undefined4 *)((longlong)local_30 + 0x34) = uVar3;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  *param_1 = (longlong)local_28;
  param_1[1] = (longlong)local_30;
  local_50 = 0;
  uStack_48 = 0;
  local_58 = 0;
  basic_string_deallocate(param_2);
  return param_1;
}




/* FUN_18053efc0 @ 0x18053efc0 */

undefined8 FUN_18053efc0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = 0;
  local_18 = 0xf;
  local_30[0] = 0;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  basic_string_assign_grow(local_30);
  FUN_18053eea0(param_1,local_30);
  return param_1;
}




/* FUN_18053f030 @ 0x18053f030 */

longlong * FUN_18053f030(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1809dc4f8(0x30);
  *(undefined4 *)(puVar2 + 1) = 1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *puVar2 = std::_Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::array>_>::vftable;
  puVar1 = puVar2 + 2;
  *puVar1 = dbsapi::json::value::box::vftable;
  *puVar1 = dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::array>::vftable;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[3] = *param_2;
  puVar2[4] = param_2[1];
  puVar2[5] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)puVar2;
  FUN_180544350(param_2);
  return param_1;
}




/* FUN_18053f130 @ 0x18053f130 */

void FUN_18053f130(void)

{
  FUN_180544350();
  return;
}




/* FUN_18053f150 @ 0x18053f150 */

longlong * FUN_18053f150(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  uVar3 = 0;
  puVar2 = (undefined8 *)FUN_1809dc4f8(0x58);
  *(undefined4 *)(puVar2 + 1) = 1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *puVar2 = std::_Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::object>_>::vftable
  ;
  puVar1 = puVar2 + 2;
  *puVar1 = dbsapi::json::value::box::vftable;
  *puVar1 = dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::object>::vftable;
  FUN_180475a50(puVar2 + 3,param_2,param_3,param_4,uVar3,uVar4,puVar2 + 3);
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)puVar2;
  FUN_18046a470(param_2);
  return param_1;
}




/* FUN_18053f240 @ 0x18053f240 */

undefined8 FUN_18053f240(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  
  param_1 = (longlong *)*param_1;
  puVar2 = &DAT_180e58c90;
  if (param_1 != (longlong *)0x0) {
    puVar1 = (undefined *)
             (**(code **)(*param_1 + 8))
                       (param_1,&DAT_180e57c58,param_3,param_4,0,0xfffffffffffffffe);
    if (puVar1 != (undefined *)0x0) {
      puVar2 = puVar1;
    }
  }
  FUN_18053f500(puVar2,param_2,param_3);
  return param_2;
}




/* list_throw_too_long @ 0x18053f2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void list_throw_too_long(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined1 local_78 [16];
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  longlong *plStack_38;
  ulonglong local_30;
  
  local_88 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_60 = *param_2;
  uStack_58 = param_2[1];
  local_50 = param_2[2];
  uStack_48 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_90 = &local_40;
  local_40 = *param_3;
  plStack_38 = (longlong *)param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_98 = 1;
  lVar4 = **(longlong **)(param_1 + 8);
  puVar5 = *(undefined8 **)(lVar4 + 8);
  local_80 = param_3;
  local_68 = param_2;
  uVar8 = FUN_180544e00(0,lVar4,puVar5,&local_60);
  if (*(longlong *)(param_1 + 0x10) == 0x3fffffffffffffe) {
    std::_Xlength_error("list<T> too long");
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  *(undefined8 *)(lVar4 + 8) = uVar8;
  *puVar5 = uVar8;
  FUN_180475db0(param_1,local_78,**(longlong **)(param_1 + 8) + 0x10);
  plVar6 = plStack_38;
  local_98 = 0;
  local_90 = &local_40;
  if (plStack_38 != (longlong *)0x0) {
    LOCK();
    plVar1 = plStack_38 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_38)(plStack_38);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  basic_string_deallocate(&local_60);
  basic_string_deallocate(param_2);
  plVar6 = (longlong *)param_3[1];
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plVar6)(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return;
}




/* FUN_18053f480 @ 0x18053f480 */

void FUN_18053f480(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = *(longlong **)(param_1 + 0x28);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  basic_string_deallocate(param_1);
  return;
}




/* FUN_18053f500 @ 0x18053f500 */

undefined8 * FUN_18053f500(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  int *piVar2;
  ulonglong _Size;
  longlong lVar3;
  undefined8 *puVar4;
  size_t _Size_00;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  longlong *plVar8;
  int iVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  ulonglong uVar14;
  undefined8 *_Buf1;
  ulonglong uVar15;
  undefined8 *_Buf2;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined8 local_58;
  longlong *plStack_50;
  undefined8 local_48;
  longlong *plStack_40;
  
  _Size = param_3[2];
  uVar17 = param_3[3];
  puVar12 = param_3;
  if (0xf < uVar17) {
    puVar12 = (undefined8 *)*param_3;
  }
  uVar15 = 0xcbf29ce484222325;
  uVar14 = 0;
  if (_Size != 0) {
    do {
      uVar15 = (uVar15 ^ *(byte *)(uVar14 + (longlong)puVar12)) * 0x100000001b3;
      uVar14 = uVar14 + 1;
    } while (uVar14 < _Size);
  }
  lVar10 = (*(ulonglong *)(param_1 + 0x30) & uVar15) * 0x10;
  lVar3 = *(longlong *)(param_1 + 0x18);
  puVar12 = *(undefined8 **)(lVar10 + lVar3);
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar16 = puVar12;
  do {
    puVar11 = puVar4;
    if (puVar12 != puVar4) {
      puVar11 = (undefined8 *)**(undefined8 **)(lVar10 + 8 + lVar3);
    }
    if (puVar16 == puVar11) goto LAB_18053f644;
    puVar11 = puVar16 + 2;
    _Buf2 = param_3;
    if (0xf < uVar17) {
      _Buf2 = (undefined8 *)*param_3;
    }
    _Size_00 = puVar16[4];
    _Buf1 = puVar11;
    if (0xf < (ulonglong)puVar16[5]) {
      _Buf1 = (undefined8 *)*puVar11;
    }
    if (_Size_00 == _Size) {
      iVar9 = memcmp(_Buf1,_Buf2,_Size_00);
      if (iVar9 == 0) {
        if (0xf < (ulonglong)puVar16[5]) {
          puVar11 = (undefined8 *)*puVar11;
        }
        if (0xf < (ulonglong)param_3[3]) {
          param_3 = (undefined8 *)*param_3;
        }
        if ((_Size != _Size_00) || (iVar9 = memcmp(param_3,puVar11,_Size), iVar9 != 0)) {
LAB_18053f644:
          puVar16 = puVar4;
        }
        if (puVar16 == puVar4) {
          local_48 = 0;
          plStack_40 = (longlong *)0x0;
          puVar12 = &local_48;
          bVar13 = true;
          bVar5 = false;
          bVar7 = true;
          bVar6 = false;
        }
        else {
          plStack_50 = (longlong *)0x0;
          if (puVar16[7] != 0) {
            LOCK();
            piVar2 = (int *)(puVar16[7] + 8);
            *piVar2 = *piVar2 + 1;
            UNLOCK();
            plStack_50 = (longlong *)puVar16[7];
          }
          local_58 = puVar16[6];
          puVar12 = &local_58;
          bVar13 = false;
          bVar5 = true;
          bVar7 = false;
          bVar6 = true;
        }
        plVar8 = plStack_50;
        *param_2 = 0;
        param_2[1] = 0;
        lVar3 = puVar12[1];
        if (lVar3 != 0) {
          LOCK();
          *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
          UNLOCK();
          bVar5 = bVar6;
          bVar13 = bVar7;
        }
        *param_2 = *puVar12;
        param_2[1] = lVar3;
        if ((bVar5) && (plStack_50 != (longlong *)0x0)) {
          LOCK();
          plVar1 = plStack_50 + 1;
          lVar3 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar3 == 1) {
            (**(code **)*plStack_50)(plStack_50);
            LOCK();
            piVar2 = (int *)((longlong)plVar8 + 0xc);
            iVar9 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar9 == 1) {
              (**(code **)(*plStack_50 + 8))();
            }
          }
        }
        plVar8 = plStack_40;
        if ((bVar13) && (plStack_40 != (longlong *)0x0)) {
          LOCK();
          plVar1 = plStack_40 + 1;
          lVar3 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar3 == 1) {
            (**(code **)*plStack_40)(plStack_40);
            LOCK();
            piVar2 = (int *)((longlong)plVar8 + 0xc);
            iVar9 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar9 == 1) {
              (**(code **)(*plStack_40 + 8))();
            }
          }
        }
        return param_2;
      }
      uVar17 = param_3[3];
    }
    puVar16 = (undefined8 *)*puVar16;
  } while( true );
}




/* FUN_18053f770 @ 0x18053f770 */

undefined8 * FUN_18053f770(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_180544350(param_2);
  return param_1;
}




/* FUN_18053f7d0 @ 0x18053f7d0 */

undefined8 * FUN_18053f7d0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_28;
  longlong *plStack_20;
  undefined8 local_18;
  longlong *plStack_10;
  
  uVar10 = 0;
  lVar4 = *param_1;
  if (param_3 < (ulonglong)(param_1[1] - lVar4 >> 4)) {
    lVar5 = *(longlong *)(lVar4 + 8 + param_3 * 0x10);
    plStack_20 = (longlong *)0x0;
    if (lVar5 != 0) {
      LOCK();
      piVar1 = (int *)(lVar5 + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      plStack_20 = *(longlong **)(lVar4 + 8 + param_3 * 0x10);
    }
    uVar10 = *(undefined8 *)(lVar4 + param_3 * 0x10);
    puVar9 = &local_28;
    bVar8 = true;
    bVar6 = false;
    local_28 = uVar10;
  }
  else {
    local_18 = 0;
    plStack_10 = (longlong *)0x0;
    puVar9 = &local_18;
    bVar8 = false;
    bVar6 = true;
  }
  *param_2 = uVar10;
  param_2[1] = puVar9[1];
  *puVar9 = 0;
  puVar9[1] = 0;
  plVar7 = plStack_10;
  if ((bVar6) && (plStack_10 != (longlong *)0x0)) {
    LOCK();
    plVar2 = plStack_10 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_10)(plStack_10);
      LOCK();
      piVar1 = (int *)((longlong)plVar7 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plStack_10 + 8))();
      }
    }
  }
  plVar7 = plStack_20;
  if ((bVar8) && (plStack_20 != (longlong *)0x0)) {
    LOCK();
    plVar2 = plStack_20 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_20)(plStack_20);
      LOCK();
      piVar1 = (int *)((longlong)plVar7 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plStack_20 + 8))();
      }
    }
  }
  return param_2;
}




/* FUN_18053f920 @ 0x18053f920 */

void FUN_18053f920(longlong param_1)

{
  int iVar1;
  
  iVar1 = isspace((int)**(char **)(param_1 + 8));
  while (iVar1 != 0) {
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    iVar1 = isspace((int)**(char **)(param_1 + 8));
  }
  return;
}




/* json_skip_whitespace @ 0x18053f960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
json_skip_whitespace(undefined8 *param_1,undefined1 *param_2,ulonglong *param_3,longlong param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  size_t sVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  byte *pbVar13;
  longlong lVar14;
  byte *pbVar15;
  undefined1 auStack_1a8 [32];
  undefined4 local_188;
  ulonglong local_180;
  ulonglong uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  ulonglong local_160 [2];
  undefined8 local_150;
  undefined8 uStack_148;
  longlong local_140;
  longlong local_138;
  ulonglong *local_130;
  ulonglong *local_128;
  ulonglong local_120;
  ulonglong uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  ulonglong *local_c0;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  uint local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  
  local_d0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  lVar11 = 0;
  local_188 = 0;
  pbVar15 = (byte *)(param_1[1] + param_4);
  pbVar7 = (byte *)*param_1;
  lVar14 = (longlong)pbVar15 - (longlong)pbVar7;
  if (pbVar15 < pbVar7) {
    lVar14 = lVar11;
  }
  lVar10 = lVar11;
  lVar12 = lVar11;
  pbVar13 = pbVar7;
  pbVar6 = pbVar15;
  lVar9 = lVar11;
  if (lVar14 != 0) {
    do {
      lVar9 = lVar12 + 1;
      if (*pbVar13 != 10) {
        lVar9 = lVar12;
      }
      lVar10 = lVar10 + 1;
      lVar12 = lVar9;
      pbVar13 = pbVar13 + 1;
    } while (lVar10 != lVar14);
  }
  do {
    pbVar13 = pbVar6;
    if (pbVar13 == pbVar7) break;
    pbVar6 = pbVar13 + -1;
  } while (pbVar13[-1] != 10);
  lVar14 = (longlong)pbVar15 - (longlong)pbVar13;
  if (pbVar15 < pbVar13) {
    lVar14 = lVar11;
  }
  pbVar7 = pbVar13;
  lVar10 = lVar11;
  if (lVar14 != 0) {
    do {
      lVar11 = lVar10 + 1;
      if ((*pbVar7 & 0xc0) == 0x80) {
        lVar11 = lVar10;
      }
      pbVar7 = pbVar7 + 1;
      lVar10 = lVar11;
    } while ((longlong)pbVar7 - (longlong)pbVar13 != lVar14);
  }
  local_88 = _DAT_180b278a0;
  uStack_80 = _UNK_180b278a8;
  local_98 = local_98 & 0xffffffffffffff00;
  local_68 = _DAT_180b278a0;
  uStack_60 = _UNK_180b278a8;
  local_78 = local_78 & 0xffffff00;
  local_58 = 0;
  local_50 = 0;
  local_c8 = param_2;
  if (&local_98 != param_3) {
    basic_string_deallocate(&local_98);
    local_98 = *param_3;
    uStack_90 = param_3[1];
    local_88 = param_3[2];
    uStack_80 = param_3[3];
    param_3[2] = 0;
    param_3[3] = 0xf;
    *(undefined1 *)param_3 = 0;
  }
  sVar8 = strcspn((char *)pbVar13,"\n");
  local_a8 = _DAT_180b278a0;
  uStack_a0 = _UNK_180b278a8;
  local_b8 = local_b8 & 0xffffff00;
  if (pbVar13 != pbVar13 + sVar8) {
    basic_string_assign_grow(&local_b8,pbVar13,(longlong)(pbVar13 + sVar8) - (longlong)pbVar13);
  }
  uVar3 = uStack_a0;
  uVar2 = local_a8;
  basic_string_deallocate(&local_78);
  uVar5 = uStack_80;
  uVar4 = local_88;
  local_180 = local_98;
  uVar1 = local_b8;
  uStack_74 = uStack_b4;
  uStack_70 = uStack_b0;
  uStack_6c = uStack_ac;
  local_a8 = _DAT_180b278a0;
  uStack_a0 = _UNK_180b278a8;
  local_b8 = local_b8 & 0xffffff00;
  local_140 = lVar9 + 1;
  local_138 = lVar11 + 1;
  uStack_118 = uStack_90;
  local_88 = _DAT_180b278a0;
  uStack_80 = _UNK_180b278a8;
  local_98 = local_98 & 0xffffffffffffff00;
  uStack_fc = uStack_b4;
  uStack_f8 = uStack_b0;
  uStack_f4 = uStack_ac;
  local_68 = _DAT_180b278a0;
  uStack_60 = _UNK_180b278a8;
  local_78 = uVar1 & 0xffffff00;
  local_130 = &local_120;
  uStack_178 = uStack_90;
  local_110 = 0;
  uStack_108 = 0xf;
  local_120 = local_180 & 0xffffffffffffff00;
  local_f0 = 0;
  uStack_e8 = 0xf;
  local_100 = uVar1 & 0xffffff00;
  local_128 = &local_180;
  *param_2 = 1;
  local_c0 = (ulonglong *)(param_2 + 8);
  *local_c0 = local_180;
  *(ulonglong *)(param_2 + 0x10) = uStack_90;
  *(ulonglong *)(param_2 + 0x18) = uVar4;
  *(ulonglong *)(param_2 + 0x20) = uVar5;
  local_170 = 0;
  uStack_168 = 0xf;
  local_180 = local_180 & 0xffffffffffffff00;
  *(ulonglong *)(param_2 + 0x28) = CONCAT44(uStack_b4,uVar1);
  *(ulonglong *)(param_2 + 0x30) = CONCAT44(uStack_ac,uStack_b0);
  *(ulonglong *)(param_2 + 0x38) = uVar2;
  *(ulonglong *)(param_2 + 0x40) = uVar3;
  local_150 = 0;
  uStack_148 = 0xf;
  local_160[0] = CONCAT44(uStack_b4,uVar1) & 0xffffffffffffff00;
  *(longlong *)(param_2 + 0x48) = local_140;
  *(longlong *)(param_2 + 0x50) = local_138;
  local_e0 = local_140;
  local_d8 = local_138;
  local_58 = local_140;
  local_50 = local_138;
  basic_string_deallocate(local_160);
  basic_string_deallocate(&local_180);
  local_188 = 2;
  basic_string_deallocate(&local_100);
  basic_string_deallocate(&local_120);
  local_188 = 1;
  basic_string_deallocate(&local_78);
  basic_string_deallocate(&local_98);
  return param_2;
}




/* FUN_18053fcd0 @ 0x18053fcd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18053fcd0(longlong param_1,ushort *param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  ushort uVar4;
  int iVar5;
  undefined1 auStack_48 [32];
  char local_28 [4];
  char acStack_24 [4];
  char acStack_20 [4];
  char acStack_1c [4];
  char local_18 [4];
  char local_14 [2];
  char local_12;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  iVar5 = 0;
  *param_2 = 0;
  local_18[0] = s_0123456789abcdefABCDEF_180b120f8[0x10];
  local_18[1] = s_0123456789abcdefABCDEF_180b120f8[0x11];
  local_18[2] = s_0123456789abcdefABCDEF_180b120f8[0x12];
  local_18[3] = s_0123456789abcdefABCDEF_180b120f8[0x13];
  local_14[0] = s_0123456789abcdefABCDEF_180b120f8[0x14];
  local_14[1] = s_0123456789abcdefABCDEF_180b120f8[0x15];
  local_12 = s_0123456789abcdefABCDEF_180b120f8[0x16];
  local_28[0] = s_0123456789abcdefABCDEF_180b120f8[0];
  local_28[1] = s_0123456789abcdefABCDEF_180b120f8[1];
  local_28[2] = s_0123456789abcdefABCDEF_180b120f8[2];
  local_28[3] = s_0123456789abcdefABCDEF_180b120f8[3];
  acStack_24[0] = s_0123456789abcdefABCDEF_180b120f8[4];
  acStack_24[1] = s_0123456789abcdefABCDEF_180b120f8[5];
  acStack_24[2] = s_0123456789abcdefABCDEF_180b120f8[6];
  acStack_24[3] = s_0123456789abcdefABCDEF_180b120f8[7];
  acStack_20[0] = s_0123456789abcdefABCDEF_180b120f8[8];
  acStack_20[1] = s_0123456789abcdefABCDEF_180b120f8[9];
  acStack_20[2] = s_0123456789abcdefABCDEF_180b120f8[10];
  acStack_20[3] = s_0123456789abcdefABCDEF_180b120f8[0xb];
  acStack_1c[0] = s_0123456789abcdefABCDEF_180b120f8[0xc];
  acStack_1c[1] = s_0123456789abcdefABCDEF_180b120f8[0xd];
  acStack_1c[2] = s_0123456789abcdefABCDEF_180b120f8[0xe];
  acStack_1c[3] = s_0123456789abcdefABCDEF_180b120f8[0xf];
  do {
    pcVar3 = *(char **)(param_1 + 8);
    cVar1 = *pcVar3;
    if (cVar1 == '\0') break;
    *(char **)(param_1 + 8) = pcVar3 + 1;
    pcVar3 = strchr(local_28,(int)cVar1);
    if (pcVar3 == (char *)0x0) {
      return 0;
    }
    uVar2 = (ushort)((longlong)pcVar3 - (longlong)local_28);
    uVar4 = uVar2 - 6;
    if ((longlong)pcVar3 - (longlong)local_28 < 0x10) {
      uVar4 = uVar2;
    }
    pcVar3 = (char *)(ulonglong)(ushort)(*param_2 << 4);
    iVar5 = iVar5 + 1;
    *param_2 = uVar4 | *param_2 << 4;
  } while (iVar5 != 4);
  return CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
}




/* FUN_18053fda0 @ 0x18053fda0 */

void FUN_18053fda0(uint param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte local_res8;
  undefined2 local_res9;
  byte local_resb;
  byte local_resc [28];
  undefined8 *puVar5;
  
  local_res9 = 0;
  local_resb = 0;
  local_res8 = (byte)param_1;
  if (param_1 < 0x10000) {
    if (param_1 < 0x800) {
      if (param_1 < 0x80) {
        pbVar2 = (byte *)&local_res9;
      }
      else {
        local_res9 = local_res8 & 0xff3f | 0x80;
        pbVar2 = (byte *)((longlong)&local_res9 + 1);
        local_res8 = (byte)(param_1 >> 6) & 0x1f | 0xc0;
      }
    }
    else {
      local_res9 = CONCAT11(local_res8,(char)(param_1 >> 6)) & 0x3f3f | 0x8080;
      pbVar2 = &local_resb;
      local_res8 = (byte)(param_1 >> 0xc) & 0xf | 0xe0;
    }
  }
  else {
    local_resb = local_res8 & 0x3f | 0x80;
    local_res9 = CONCAT11((char)(param_1 >> 6),(char)(param_1 >> 0xc)) & 0x3f3f | 0x8080;
    pbVar2 = local_resc;
    local_res8 = (byte)(param_1 >> 0x12) & 7 | 0xf0;
  }
  uVar1 = param_2[3];
  puVar3 = param_2;
  if (0xf < uVar1) {
    puVar3 = (undefined8 *)*param_2;
  }
  puVar5 = param_2;
  if (0xf < uVar1) {
    puVar5 = (undefined8 *)*param_2;
  }
  lVar4 = (longlong)puVar5 + param_2[2];
  puVar5 = param_2;
  if (0xf < uVar1) {
    puVar5 = (undefined8 *)*param_2;
  }
  FUN_180544b00(param_2,lVar4 - (longlong)puVar5,(longlong)puVar3 + (param_2[2] - lVar4),&local_res8
                ,(longlong)pbVar2 - (longlong)&local_res8);
  return;
}




/* json_parse_string @ 0x18053feb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_string(undefined1 *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong _Size;
  ulonglong uVar2;
  void *pvVar3;
  bool bVar4;
  ushort uVar5;
  char cVar6;
  char *pcVar7;
  undefined8 *puVar8;
  void *pvVar9;
  longlong lVar10;
  ulonglong uVar11;
  void *_Memory;
  undefined1 *puVar12;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  ushort local_154 [2];
  undefined1 *local_150;
  undefined8 local_148;
  undefined1 *local_138;
  undefined1 local_128;
  undefined7 uStack_127;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined1 local_108;
  undefined7 uStack_107;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined1 local_50;
  ulonglong local_48;
  
  local_148 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_158 = 0;
  local_150 = param_1;
  local_138 = param_1;
  if (**(char **)(param_2 + 8) != '\"') {
    local_118 = _DAT_180b278a0;
    uStack_110 = _UNK_180b278a8;
    local_128 = 0;
    basic_string_assign_grow(&local_128,"expected \'\"\'",0xc);
    json_skip_whitespace(param_2,param_1,&local_128,0);
    local_158 = 1;
    if (0xf < uStack_110) {
      pvVar3 = (void *)CONCAT71(uStack_127,local_128);
      pvVar9 = pvVar3;
      if ((0xfff < uStack_110 + 1) &&
         (pvVar9 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
LAB_180540798:
      local_158 = 1;
      free(pvVar9);
    }
    return param_1;
  }
  *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
  local_68 = DAT_180b12120;
  local_60 = DAT_180b12128;
  local_58 = DAT_180b12130;
  local_50 = DAT_180b12138;
LAB_18053ff44:
LAB_18053ff60:
  do {
    pcVar7 = *(char **)(param_2 + 8);
    cVar6 = *pcVar7;
    if (cVar6 == '\0') {
      local_118 = _DAT_180b278a0;
      uStack_110 = _UNK_180b278a8;
      local_128 = 0;
      basic_string_assign_grow(&local_128,"EOF inside JSON string",0x16);
      param_1 = local_150;
      json_skip_whitespace(param_2,local_150,&local_128,0);
      local_158 = 1;
      if (uStack_110 < 0x10) {
        return param_1;
      }
      pvVar3 = (void *)CONCAT71(uStack_127,local_128);
      pvVar9 = pvVar3;
      if ((0xfff < uStack_110 + 1) &&
         (pvVar9 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)*(void **)((longlong)pvVar3 + -8)))))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      goto LAB_180540798;
    }
    *(char **)(param_2 + 8) = pcVar7 + 1;
    if (cVar6 == '\"') {
      *local_150 = 0;
      return local_150;
    }
    if (cVar6 == '\\') {
      cVar6 = pcVar7[1];
      if (cVar6 == '\0') {
        local_118 = _DAT_180b278a0;
        uStack_110 = _UNK_180b278a8;
        local_128 = 0;
        basic_string_assign_grow(&local_128,"EOF inside JSON string",0x16);
        param_1 = local_150;
        json_skip_whitespace(param_2,local_150,&local_128,0);
        local_158 = 1;
        if (uStack_110 < 0x10) {
          return param_1;
        }
        pvVar3 = (void *)CONCAT71(uStack_127,local_128);
        pvVar9 = pvVar3;
        if ((0xfff < uStack_110 + 1) &&
           (pvVar9 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)*(void **)((longlong)pvVar3 + -8)))
           )) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        goto LAB_180540798;
      }
      *(char **)(param_2 + 8) = pcVar7 + 2;
      pcVar7 = strchr((char *)&local_68,(int)cVar6);
      if (pcVar7 != (char *)0x0) {
        string_push_back_char(param_3,pcVar7[0x10]);
        goto LAB_18053ff60;
      }
      if (cVar6 == 'u') {
        local_154[0] = 0;
        cVar6 = FUN_18053fcd0(param_2,local_154);
        uVar5 = local_154[0];
        if (cVar6 != '\0') {
          if ((ushort)(local_154[0] + 0x2800) < 0x400) {
            local_154[0] = 0;
            lVar10 = 0;
            do {
              if ((&DAT_180b1228c + lVar10)[*(longlong *)(param_2 + 8) + -0x180b1228c] !=
                  (&DAT_180b1228c)[lVar10]) {
                bVar4 = false;
                goto LAB_180540045;
              }
              lVar10 = lVar10 + 1;
            } while (lVar10 != 2);
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 2;
            bVar4 = true;
LAB_180540045:
            if (!bVar4) {
              local_98 = _DAT_180b278a0;
              uStack_90 = _UNK_180b278a8;
              local_a8 = 0;
              basic_string_assign_grow(&local_a8,
                            "expected UTF-16 escape sequence for low surrogate codeunit inside JSON string"
                            ,0x4d);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_a8,0);
              local_158 = 1;
              if (uStack_90 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_a7,local_a8);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_90 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            cVar6 = FUN_18053fcd0(param_2,local_154);
            if (cVar6 == '\0') {
              local_b8 = _DAT_180b278a0;
              uStack_b0 = _UNK_180b278a8;
              local_c8 = 0;
              basic_string_assign_grow(&local_c8,"invalid UTF-16 codeunit inside JSON string",0x2a);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_c8,0);
              local_158 = 1;
              if (uStack_b0 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_c7,local_c8);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_b0 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            if (0x3ff < (ushort)(local_154[0] + 0x2400)) {
              local_d8 = _DAT_180b278a0;
              uStack_d0 = _UNK_180b278a8;
              local_e8 = 0;
              basic_string_assign_grow(&local_e8,
                            "invalid codeunit value for UTF-16 low surrogate inside JSON string",
                            0x42);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_e8,0xfffffffffffffffc);
              local_158 = 1;
              if (uStack_d0 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_e7,local_e8);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_d0 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            FUN_18053fda0((uint)uVar5 * 0x400 + 0xfca10000 | local_154[0] - 0xdc00,param_3);
          }
          else {
            if ((ushort)(local_154[0] + 0x2400) < 0x400) {
              local_78 = _DAT_180b278a0;
              uStack_70 = _UNK_180b278a8;
              local_88 = 0;
              basic_string_assign_grow(&local_88,
                            "UTF-16 low surrogate without preceding high surrogate inside JSON string"
                            ,0x48);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_88,0xfffffffffffffffc);
              local_158 = 1;
              if (uStack_70 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_87,local_88);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_70 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            FUN_18053fda0(local_154[0],param_3);
          }
          goto LAB_18053ff60;
        }
        local_f8 = _DAT_180b278a0;
        uStack_f0 = _UNK_180b278a8;
        local_108 = 0;
        basic_string_assign_grow(&local_108,"invalid UTF-16 escape sequence inside JSON string",0x31);
        puVar12 = local_150;
        json_skip_whitespace(param_2,local_150,&local_108,0xffffffffffffffff);
        local_158 = 1;
        if (uStack_f0 < 0x10) {
          return puVar12;
        }
        pvVar3 = (void *)CONCAT71(uStack_107,local_108);
        pvVar9 = pvVar3;
        if ((0xfff < uStack_f0 + 1) &&
           (pvVar9 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)*(void **)((longlong)pvVar3 + -8)))
           )) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      else {
        local_f8 = _DAT_180b278a0;
        uStack_f0 = _UNK_180b278a8;
        local_108 = 0;
        basic_string_assign_grow(&local_108,"invalid escape sequence inside JSON string",0x2a);
        puVar12 = local_150;
        json_skip_whitespace(param_2,local_150,&local_108,0xffffffffffffffff);
        local_158 = 1;
        if (uStack_f0 < 0x10) {
          return puVar12;
        }
        pvVar3 = (void *)CONCAT71(uStack_107,local_108);
        pvVar9 = pvVar3;
        if ((0xfff < uStack_f0 + 1) &&
           (pvVar9 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      local_158 = 1;
      free(pvVar9);
      return puVar12;
    }
    _Size = param_3[2];
    uVar2 = param_3[3];
    if (uVar2 <= _Size) break;
    param_3[2] = _Size + 1;
    puVar8 = param_3;
    if (0xf < uVar2) {
      puVar8 = (undefined8 *)*param_3;
    }
    *(char *)((longlong)puVar8 + _Size) = cVar6;
    *(undefined1 *)((longlong)puVar8 + _Size + 1) = 0;
  } while( true );
  if (_Size == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    throw_string_too_long();
  }
  uVar11 = _Size + 1 | 0xf;
  if (uVar11 < 0x8000000000000000) {
    if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar11 = 0x7fffffffffffffff;
    }
    else {
      uVar1 = (uVar2 >> 1) + uVar2;
      if (uVar11 < uVar1) {
        uVar11 = uVar1;
      }
    }
  }
  else {
    uVar11 = 0x7fffffffffffffff;
  }
  pvVar9 = (void *)allocate_aligned_32(uVar11 + 1);
  param_3[2] = _Size + 1;
  param_3[3] = uVar11;
  if (uVar2 < 0x10) {
    memcpy(pvVar9,param_3,_Size);
    *(char *)((longlong)pvVar9 + _Size) = cVar6;
    *(undefined1 *)((longlong)pvVar9 + _Size + 1) = 0;
    *param_3 = pvVar9;
  }
  else {
    pvVar3 = (void *)*param_3;
    memcpy(pvVar9,pvVar3,_Size);
    *(char *)((longlong)pvVar9 + _Size) = cVar6;
    *(undefined1 *)((longlong)pvVar9 + _Size + 1) = 0;
    _Memory = pvVar3;
    if ((0xfff < uVar2 + 1) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_3 = pvVar9;
  }
  goto LAB_18053ff44;
}




/* FUN_1805407e0 @ 0x1805407e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_1805407e0(char *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  void *_Memory;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined1 local_90 [8];
  longlong *local_88;
  undefined8 local_80;
  char *local_78;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  undefined1 local_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_80 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_98 = 0;
  local_30 = _DAT_180b278a0;
  uStack_28 = _UNK_180b278a8;
  local_40 = 0;
  local_78 = param_1;
  json_parse_string(param_1,_DAT_180b278a0,&local_40);
  local_98 = 1;
  if (*param_1 == '\0') {
    local_68 = &local_60;
    local_60 = CONCAT71(uStack_3f,local_40);
    uStack_58 = uStack_38;
    local_50 = local_30;
    uStack_48 = uStack_28;
    local_30 = _DAT_180b278a0;
    uStack_28 = _UNK_180b278a8;
    local_40 = 0;
    FUN_18053eea0(local_90,&local_60);
    FUN_180540960(param_3,local_90);
    if (local_88 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_88 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*local_88)(local_88);
        LOCK();
        piVar2 = (int *)((longlong)local_88 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*local_88 + 8))(local_88);
        }
      }
    }
  }
  if (0xf < uStack_28) {
    pvVar4 = (void *)CONCAT71(uStack_3f,local_40);
    _Memory = pvVar4;
    if ((0xfff < uStack_28 + 1) &&
       (_Memory = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  return param_1;
}




/* FUN_180540960 @ 0x180540960 */

undefined8 * FUN_180540960(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *param_1 = uVar4;
  plVar6 = (longlong *)param_1[1];
  param_1[1] = uVar5;
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar6)(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return param_1;
}




/* json_parse_literal @ 0x180540a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_literal(undefined1 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  longlong *plVar5;
  void *_Memory;
  longlong lVar6;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined8 local_70;
  longlong *plStack_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_60 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  lVar6 = 0;
  local_78 = 0;
  while (local_58 = param_1,
        (&DAT_180ae4dac + lVar6)[*(longlong *)(param_2 + 8) + -0x180ae4dac] ==
        (&DAT_180ae4dac)[lVar6]) {
    lVar6 = lVar6 + 1;
    if (lVar6 == 4) {
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      if (DAT_180da1138 != (longlong *)0x0) {
        LOCK();
        *(int *)(DAT_180da1138 + 1) = (int)DAT_180da1138[1] + 1;
        UNLOCK();
      }
      local_70 = _DAT_180da1130;
      plStack_68 = DAT_180da1138;
      FUN_180540960(param_3,&local_70);
      plVar5 = plStack_68;
      if (plStack_68 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_68 + 1;
        lVar6 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar6 == 1) {
          (**(code **)*plStack_68)(plStack_68);
          LOCK();
          piVar2 = (int *)((longlong)plVar5 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plStack_68 + 8))();
          }
        }
      }
      *param_1 = 0;
      return param_1;
    }
  }
  local_38 = _DAT_180b278a0;
  uStack_30 = _UNK_180b278a8;
  local_48 = 0;
  basic_string_assign_grow(&local_48,"invalid JSON literal",0x14);
  json_skip_whitespace(param_2,param_1,&local_48,0);
  local_78 = 1;
  if (uStack_30 < 0x10) {
    return param_1;
  }
  pvVar4 = (void *)CONCAT71(uStack_47,local_48);
  _Memory = pvVar4;
  if ((0xfff < uStack_30 + 1) &&
     (_Memory = *(void **)((longlong)pvVar4 + -8),
     0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return param_1;
}




/* json_parse_false @ 0x180540bd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_false(undefined1 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  void *pvVar5;
  longlong *plVar6;
  void *_Memory;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined8 local_80;
  longlong *plStack_78;
  undefined8 local_70;
  longlong *plStack_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_60 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar7 = 0;
  local_88 = 0;
  lVar4 = *(longlong *)(param_2 + 8);
  lVar8 = lVar7;
  while (local_58 = param_1,
        (&DAT_180ae91b8 + lVar8)[lVar4 + -0x180ae91b8] == (&DAT_180ae91b8)[lVar8]) {
    lVar8 = lVar8 + 1;
    if (lVar8 == 4) {
      *(longlong *)(param_2 + 8) = lVar4 + 4;
      if (DAT_180da1158 != (longlong *)0x0) {
        LOCK();
        *(int *)(DAT_180da1158 + 1) = (int)DAT_180da1158[1] + 1;
        UNLOCK();
      }
      local_80 = DAT_180da1150;
      plStack_78 = DAT_180da1158;
      FUN_180540960(param_3,&local_80);
      plVar6 = plStack_78;
      if (plStack_78 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_78 + 1;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar4 == 1) {
          (**(code **)*plStack_78)(plStack_78);
          LOCK();
          piVar2 = (int *)((longlong)plVar6 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plStack_78 + 8))();
          }
        }
      }
      *param_1 = 0;
      return param_1;
    }
  }
  while (("false" + lVar7)[lVar4 + -0x180ae91c0] == "false"[lVar7]) {
    lVar7 = lVar7 + 1;
    if (lVar7 == 5) {
      *(longlong *)(param_2 + 8) = lVar4 + 5;
      if (DAT_180da1148 != (longlong *)0x0) {
        LOCK();
        *(int *)(DAT_180da1148 + 1) = (int)DAT_180da1148[1] + 1;
        UNLOCK();
      }
      local_70 = DAT_180da1140;
      plStack_68 = DAT_180da1148;
      FUN_180540960(param_3,&local_70);
      plVar6 = plStack_68;
      if (plStack_68 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_68 + 1;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar4 == 1) {
          (**(code **)*plStack_68)(plStack_68);
          LOCK();
          piVar2 = (int *)((longlong)plVar6 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plStack_68 + 8))();
          }
        }
      }
      *param_1 = 0;
      return param_1;
    }
  }
  local_38 = _DAT_180b278a0;
  uStack_30 = _UNK_180b278a8;
  local_48 = 0;
  basic_string_assign_grow(&local_48,"invalid JSON literal",0x14);
  json_skip_whitespace(param_2,param_1,&local_48,0);
  local_88 = 1;
  if (uStack_30 < 0x10) {
    return param_1;
  }
  pvVar5 = (void *)CONCAT71(uStack_47,local_48);
  _Memory = pvVar5;
  if ((0xfff < uStack_30 + 1) &&
     (_Memory = *(void **)((longlong)pvVar5 + -8),
     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return param_1;
}




/* json_parse_array @ 0x180540e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * json_parse_array(char *param_1,longlong param_2,undefined8 param_3,int param_4)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  void *pvVar10;
  bool bVar11;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  void *local_290;
  char *pcStack_288;
  char *pcStack_280;
  char *local_278;
  undefined8 local_270;
  longlong *plStack_268;
  void **local_260;
  undefined1 local_258 [8];
  longlong *local_250;
  undefined1 local_248 [8];
  longlong *local_240;
  char local_238 [24];
  void *local_220;
  char *pcStack_218;
  char *local_210;
  undefined8 local_208;
  char *local_1f8;
  void *local_1e8 [3];
  char local_1d0 [24];
  char local_1b8 [8];
  char local_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 local_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined1 local_138;
  undefined7 uStack_137;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined1 local_118;
  undefined7 uStack_117;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined8 local_c8;
  ulonglong uStack_c0;
  char local_b8 [8];
  char local_b0 [32];
  undefined1 local_90 [56];
  ulonglong local_58;
  
  local_208 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_298 = 0;
  local_1f8 = param_1;
  if (param_4 == 0) {
    local_148 = _DAT_180b278a0;
    uStack_140 = _UNK_180b278a8;
    local_158 = 0;
    basic_string_assign_grow(&local_158,"JSON implementation nesting limit exceeded",0x2a);
    json_skip_whitespace(param_2,param_1,&local_158,0);
    local_298 = 1;
    if (0xf < uStack_140) {
      pvVar6 = (void *)CONCAT71(uStack_157,local_158);
      pvVar10 = pvVar6;
      if ((0xfff < uStack_140 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar6 + -8),
         0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
  }
  else {
    cVar5 = **(char **)(param_2 + 8);
    if ((cVar5 == '\0') || (*(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1, cVar5 != '[')) {
      local_c8 = _DAT_180b278a0;
      uStack_c0 = _UNK_180b278a8;
      local_d8 = 0;
      basic_string_assign_grow(&local_d8,"expected \'[\'",0xc);
      json_skip_whitespace(param_2,param_1,&local_d8,0);
      local_298 = 1;
      if (0xf < uStack_c0) {
        pvVar6 = (void *)CONCAT71(uStack_d7,local_d8);
        pvVar10 = pvVar6;
        if ((0xfff < uStack_c0 + 1) &&
           (pvVar10 = *(void **)((longlong)pvVar6 + -8),
           0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar10);
      }
    }
    else {
      FUN_18053f920(param_2);
      if (**(char **)(param_2 + 8) == '\0') {
        local_128 = _DAT_180b278a0;
        uStack_120 = _UNK_180b278a8;
        local_138 = 0;
        basic_string_assign_grow(&local_138,"expected \']\' or JSON value",0x1a);
        json_skip_whitespace(param_2,param_1,&local_138,0);
        local_298 = 1;
        if (0xf < uStack_120) {
          pvVar6 = (void *)CONCAT71(uStack_137,local_138);
          pvVar10 = pvVar6;
          if ((0xfff < uStack_120 + 1) &&
             (pvVar10 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
        }
      }
      else {
        local_290 = (void *)0x0;
        pcStack_288 = (char *)0x0;
        pcStack_280 = (char *)0x0;
        if (**(char **)(param_2 + 8) == ']') {
          local_260 = local_1e8;
          local_278 = local_238;
          local_238[0] = '\0';
          local_238[1] = '\0';
          local_238[2] = '\0';
          local_238[3] = '\0';
          local_238[4] = '\0';
          local_238[5] = '\0';
          local_238[6] = '\0';
          local_238[7] = '\0';
          local_238[8] = '\0';
          local_238[9] = '\0';
          local_238[10] = '\0';
          local_238[0xb] = '\0';
          local_238[0xc] = '\0';
          local_238[0xd] = '\0';
          local_238[0xe] = '\0';
          local_238[0xf] = '\0';
          local_238[0x10] = '\0';
          local_238[0x11] = '\0';
          local_238[0x12] = '\0';
          local_238[0x13] = '\0';
          local_238[0x14] = '\0';
          local_238[0x15] = '\0';
          local_238[0x16] = '\0';
          local_238[0x17] = '\0';
          local_290 = (void *)0x0;
          pcStack_288 = (char *)0x0;
          pcStack_280 = (char *)0x0;
          uVar8 = FUN_18053f770(local_1e8,local_238);
          FUN_18053f030(local_258,uVar8);
          FUN_180540960(param_3,local_258);
          if (local_250 != (longlong *)0x0) {
            LOCK();
            plVar1 = local_250 + 1;
            lVar7 = *plVar1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)lVar7 == 1) {
              (**(code **)*local_250)(local_250);
              LOCK();
              piVar2 = (int *)((longlong)local_250 + 0xc);
              iVar4 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar4 == 1) {
                (**(code **)(*local_250 + 8))(local_250);
              }
            }
          }
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
          *param_1 = '\0';
          local_298 = 1;
          if (local_290 == (void *)0x0) {
            return param_1;
          }
          FUN_1805447e0(local_290,pcStack_288);
          pvVar10 = local_290;
          if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
             (pvVar10 = *(void **)((longlong)local_290 + -8),
             0x1f < (ulonglong)
                    ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8)))))
          {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        else {
          while( true ) {
            FUN_1805445f0();
            local_270 = 0;
            plStack_268 = (longlong *)0x0;
            pcVar9 = (char *)json_parse_value(local_b8,param_2,&local_270,param_4 + -1);
            if (pcVar9 != local_1b8) {
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              FUN_1805442c0(local_1b8,pcVar9);
            }
            bVar11 = local_1b8[0] != '\0';
            if (local_b8[0] != '\0') {
              local_278 = local_b0;
              basic_string_deallocate(local_90);
              basic_string_deallocate(local_b0);
            }
            plVar1 = plStack_268;
            if (bVar11) {
              *param_1 = local_1b8[0];
              if (local_1b8[0] != '\0') {
                local_278 = param_1 + 8;
                *(ulonglong *)local_278 = CONCAT71(uStack_1af,local_1b0);
                *(undefined8 *)(param_1 + 0x10) = uStack_1a8;
                *(undefined8 *)(param_1 + 0x18) = local_1a0;
                *(undefined8 *)(param_1 + 0x20) = uStack_198;
                local_1a0 = 0;
                uStack_198 = 0xf;
                local_1b0 = '\0';
                *(ulonglong *)(param_1 + 0x28) = CONCAT71(uStack_18f,local_190);
                *(undefined8 *)(param_1 + 0x30) = uStack_188;
                *(undefined8 *)(param_1 + 0x38) = local_180;
                *(undefined8 *)(param_1 + 0x40) = uStack_178;
                local_180 = 0;
                uStack_178 = 0xf;
                local_190 = 0;
                *(undefined8 *)(param_1 + 0x48) = local_170;
                *(undefined8 *)(param_1 + 0x50) = local_168;
              }
              local_298 = 1;
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                plVar3 = plStack_268 + 1;
                lVar7 = *plVar3;
                *(int *)plVar3 = (int)*plVar3 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*plStack_268)(plStack_268);
                  LOCK();
                  piVar2 = (int *)((longlong)plVar1 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar1 + 8))(plVar1);
                  }
                }
              }
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              if (local_290 == (void *)0x0) {
                return param_1;
              }
              FUN_1805447e0(local_290,pcStack_288);
              pvVar10 = local_290;
              if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
                 (pvVar10 = *(void **)((longlong)local_290 + -8),
                 0x1f < (ulonglong)((longlong)local_290 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              goto LAB_180541167;
            }
            if (pcStack_280 == pcStack_288) {
              FUN_180544630(&local_290,pcStack_288,&local_270);
            }
            else {
              local_278 = pcStack_288;
              pcStack_288[0] = '\0';
              pcStack_288[1] = '\0';
              pcStack_288[2] = '\0';
              pcStack_288[3] = '\0';
              pcStack_288[4] = '\0';
              pcStack_288[5] = '\0';
              pcStack_288[6] = '\0';
              pcStack_288[7] = '\0';
              pcStack_288[8] = '\0';
              pcStack_288[9] = '\0';
              pcStack_288[10] = '\0';
              pcStack_288[0xb] = '\0';
              pcStack_288[0xc] = '\0';
              pcStack_288[0xd] = '\0';
              pcStack_288[0xe] = '\0';
              pcStack_288[0xf] = '\0';
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                *(int *)(plStack_268 + 1) = (int)plStack_268[1] + 1;
                UNLOCK();
              }
              *(undefined8 *)pcStack_288 = local_270;
              *(longlong **)(pcStack_288 + 8) = plStack_268;
              pcStack_288 = pcStack_288 + 0x10;
            }
            FUN_18053f920(param_2);
            cVar5 = **(char **)(param_2 + 8);
            if (cVar5 == '\0') {
              local_e8 = _DAT_180b278a0;
              uStack_e0 = _UNK_180b278a8;
              local_f8 = 0;
              basic_string_assign_grow(&local_f8,"expected \',\' or \']\'",0x13);
              json_skip_whitespace(param_2,param_1,&local_f8,0);
              local_298 = 1;
              if (0xf < uStack_e0) {
                pvVar6 = (void *)CONCAT71(uStack_f7,local_f8);
                pvVar10 = pvVar6;
                if ((0xfff < uStack_e0 + 1) &&
                   (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                   0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
                free(pvVar10);
              }
              plVar1 = plStack_268;
              local_e8 = _DAT_180b278a0;
              uStack_e0 = _UNK_180b278a8;
              local_f8 = 0;
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                plVar3 = plStack_268 + 1;
                lVar7 = *plVar3;
                *(int *)plVar3 = (int)*plVar3 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*plStack_268)(plStack_268);
                  LOCK();
                  piVar2 = (int *)((longlong)plVar1 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar1 + 8))(plVar1);
                  }
                }
              }
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              if (local_290 == (void *)0x0) {
                return param_1;
              }
              FUN_1805447e0(local_290,pcStack_288);
              pvVar10 = local_290;
              if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
                 (pvVar10 = *(void **)((longlong)local_290 + -8),
                 0x1f < (ulonglong)
                        ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8))
                        ))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              goto LAB_180541167;
            }
            if (cVar5 == ']') {
              local_278 = local_1d0;
              local_260 = &local_220;
              local_220 = local_290;
              pcStack_218 = pcStack_288;
              local_210 = pcStack_280;
              local_290 = (void *)0x0;
              pcStack_288 = (char *)0x0;
              pcStack_280 = (char *)0x0;
              uVar8 = FUN_18053f770(local_1d0,&local_220);
              FUN_18053f030(local_248,uVar8);
              FUN_180540960(param_3,local_248);
              if (local_240 != (longlong *)0x0) {
                LOCK();
                plVar1 = local_240 + 1;
                lVar7 = *plVar1;
                *(int *)plVar1 = (int)*plVar1 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*local_240)(local_240);
                  LOCK();
                  piVar2 = (int *)((longlong)local_240 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*local_240 + 8))(local_240);
                  }
                }
              }
              plVar1 = plStack_268;
              *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
              *param_1 = '\0';
              local_298 = 1;
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                plVar3 = plStack_268 + 1;
                lVar7 = *plVar3;
                *(int *)plVar3 = (int)*plVar3 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*plStack_268)(plStack_268);
                  LOCK();
                  piVar2 = (int *)((longlong)plVar1 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar1 + 8))(plVar1);
                  }
                }
              }
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              if (local_290 == (void *)0x0) {
                return param_1;
              }
              FUN_1805447e0(local_290,pcStack_288);
              pvVar10 = local_290;
              if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
                 (pvVar10 = *(void **)((longlong)local_290 + -8),
                 0x1f < (ulonglong)
                        ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8))
                        ))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              goto LAB_180541167;
            }
            if (cVar5 != ',') break;
            *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
            FUN_18053f920(param_2);
            plVar1 = plStack_268;
            if (plStack_268 != (longlong *)0x0) {
              LOCK();
              plVar3 = plStack_268 + 1;
              lVar7 = *plVar3;
              *(int *)plVar3 = (int)*plVar3 + -1;
              UNLOCK();
              if ((int)lVar7 == 1) {
                (**(code **)*plStack_268)(plStack_268);
                LOCK();
                piVar2 = (int *)((longlong)plVar1 + 0xc);
                iVar4 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  (**(code **)(*plVar1 + 8))(plVar1);
                }
              }
            }
            if (local_1b8[0] != '\0') {
              local_278 = &local_1b0;
              basic_string_deallocate(&local_190);
              basic_string_deallocate(&local_1b0);
            }
          }
          local_108 = _DAT_180b278a0;
          uStack_100 = _UNK_180b278a8;
          local_118 = 0;
          basic_string_assign_grow(&local_118,"expected \',\' or \']\'",0x13);
          json_skip_whitespace(param_2,param_1,&local_118,0);
          local_298 = 1;
          if (0xf < uStack_100) {
            pvVar6 = (void *)CONCAT71(uStack_117,local_118);
            pvVar10 = pvVar6;
            if ((0xfff < uStack_100 + 1) &&
               (pvVar10 = *(void **)((longlong)pvVar6 + -8),
               0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            free(pvVar10);
          }
          plVar1 = plStack_268;
          local_108 = _DAT_180b278a0;
          uStack_100 = _UNK_180b278a8;
          local_118 = 0;
          if (plStack_268 != (longlong *)0x0) {
            LOCK();
            plVar3 = plStack_268 + 1;
            lVar7 = *plVar3;
            *(int *)plVar3 = (int)*plVar3 + -1;
            UNLOCK();
            if ((int)lVar7 == 1) {
              (**(code **)*plStack_268)(plStack_268);
              LOCK();
              piVar2 = (int *)((longlong)plVar1 + 0xc);
              iVar4 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar4 == 1) {
                (**(code **)(*plVar1 + 8))(plVar1);
              }
            }
          }
          if (local_1b8[0] != '\0') {
            local_278 = &local_1b0;
            basic_string_deallocate(&local_190);
            basic_string_deallocate(&local_1b0);
          }
          if (local_290 == (void *)0x0) {
            return param_1;
          }
          FUN_1805447e0(local_290,pcStack_288);
          pvVar10 = local_290;
          if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
             (pvVar10 = *(void **)((longlong)local_290 + -8),
             0x1f < (ulonglong)
                    ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8)))))
          {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
LAB_180541167:
        free(pvVar10);
      }
    }
  }
  return param_1;
}




/* json_parse_object @ 0x180541930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_object(undefined1 *param_1,longlong param_2,undefined8 param_3,int param_4)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  longlong lVar7;
  char *pcVar8;
  undefined1 *puVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_488 [32];
  uint local_468;
  undefined8 ***local_460;
  undefined4 local_458 [2];
  void ***local_450;
  undefined8 local_448;
  void *local_440;
  undefined8 local_438;
  longlong lStack_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 local_418;
  longlong *plStack_410;
  undefined4 local_408;
  undefined8 ***local_400;
  undefined1 *local_3f8 [2];
  undefined1 local_3e8 [8];
  longlong *local_3e0;
  undefined1 local_3d8 [8];
  longlong local_3d0;
  undefined8 local_3c8;
  undefined1 *local_3b8;
  undefined1 local_3a8 [64];
  undefined8 local_368 [8];
  undefined1 local_328 [64];
  undefined1 local_2e8 [64];
  undefined1 local_2a8;
  undefined7 uStack_2a7;
  undefined8 local_298;
  ulonglong local_290;
  char local_288 [8];
  undefined8 local_280 [4];
  undefined1 local_260 [56];
  undefined1 local_228;
  undefined7 uStack_227;
  undefined8 local_218;
  ulonglong uStack_210;
  char local_208;
  undefined7 uStack_207;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined8 local_1d8;
  ulonglong uStack_1d0;
  undefined1 local_1c8;
  undefined7 uStack_1c7;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  undefined1 local_1a8;
  undefined7 uStack_1a7;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined1 local_188;
  undefined7 uStack_187;
  undefined8 local_178;
  ulonglong uStack_170;
  undefined1 local_168 [16];
  undefined8 local_158;
  ulonglong uStack_150;
  undefined1 local_148 [32];
  undefined8 local_128;
  longlong *plStack_120;
  char local_118 [8];
  undefined8 local_110 [4];
  undefined1 local_f0 [56];
  char local_b8 [8];
  undefined8 local_b0 [4];
  undefined1 local_90 [56];
  ulonglong local_58;
  
  local_3c8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  uVar11 = 0;
  local_468 = 0;
  local_3b8 = param_1;
  if (param_4 == 0) {
    local_218 = _DAT_180b278a0;
    uStack_210 = _UNK_180b278a8;
    local_228 = 0;
    basic_string_assign_grow(&local_228,"JSON implementation nesting limit exceeded",0x2a);
    json_skip_whitespace(param_2,param_1,&local_228,0);
    local_468 = 1;
    if (0xf < uStack_210) {
      pvVar6 = (void *)CONCAT71(uStack_227,local_228);
      pvVar10 = pvVar6;
      if ((0xfff < uStack_210 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar6 + -8),
         0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
  }
  else {
    cVar5 = **(char **)(param_2 + 8);
    if ((cVar5 == '\0') || (*(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1, cVar5 != '{')) {
      local_178 = _DAT_180b278a0;
      uStack_170 = _UNK_180b278a8;
      local_188 = 0;
      basic_string_assign_grow(&local_188,"expected \'{\'",0xc);
      json_skip_whitespace(param_2,param_1,&local_188,0);
      local_468 = 1;
      if (0xf < uStack_170) {
        pvVar6 = (void *)CONCAT71(uStack_187,local_188);
        pvVar10 = pvVar6;
        if ((0xfff < uStack_170 + 1) &&
           (pvVar10 = *(void **)((longlong)pvVar6 + -8),
           0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar10);
      }
    }
    else {
      FUN_18053f920(param_2);
      local_408 = 0;
      local_458[0] = 0;
      local_400 = &local_450;
      local_450 = (void ***)0x0;
      local_448 = 0;
      local_450 = (void ***)FUN_180475b30();
      local_440 = (void *)0x0;
      local_438 = 0;
      lStack_430 = 0;
      local_458[0] = DAT_180b26e1c;
      FUN_180474460(&local_440,0x10);
      local_400 = local_450;
      uVar14 = FUN_180474250(&local_440,0x10,&local_400);
      local_428 = 7;
      local_420 = 8;
      local_208 = **(char **)(param_2 + 8);
      if (local_208 == '\0') {
        local_1f8 = _DAT_180b278a0;
        uStack_1f0 = _UNK_180b278a8;
        basic_string_assign_grow(&local_208,"expected \'}\' or object property name",0x24);
        json_skip_whitespace(param_2,param_1,&local_208,0);
        local_468 = 1;
        if (0xf < uStack_1f0) {
          pvVar6 = (void *)CONCAT71(uStack_207,local_208);
          pvVar10 = pvVar6;
          if ((0xfff < uStack_1f0 + 1) &&
             (pvVar10 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
        }
        local_1f8 = _DAT_180b278a0;
        uStack_1f0 = _UNK_180b278a8;
        local_208 = '\0';
        if (local_440 != (void *)0x0) {
          pvVar10 = local_440;
          if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
             (pvVar10 = *(void **)((longlong)local_440 + -8),
             0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
          local_440 = (void *)0x0;
          local_438 = 0;
          lStack_430 = 0;
        }
        local_400 = &local_450;
        FUN_1804740f0(&local_450);
        free(local_450);
      }
      else if (local_208 == '}') {
        local_3f8[0] = local_3a8;
        uVar14 = FUN_180475a50(local_328,local_458);
        local_460 = (undefined8 ***)uVar14;
        FUN_180475a50(local_3a8,uVar14);
        FUN_18046a470(uVar14);
        FUN_18053f150(local_3e8,local_3a8);
        FUN_180540960(param_3,local_3e8);
        if (local_3e0 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_3e0 + 1;
          lVar7 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar7 == 1) {
            (**(code **)*local_3e0)(local_3e0);
            LOCK();
            piVar2 = (int *)((longlong)local_3e0 + 0xc);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar4 == 1) {
              (**(code **)(*local_3e0 + 8))(local_3e0);
            }
          }
        }
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
        *param_1 = 0;
        local_468 = 1;
        if (local_440 != (void *)0x0) {
          pvVar10 = local_440;
          if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
             (pvVar10 = *(void **)((longlong)local_440 + -8),
             0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
          local_440 = (void *)0x0;
          local_438 = 0;
          lStack_430 = 0;
        }
        local_460 = &local_450;
        FUN_1804740f0(&local_450);
        free(local_450);
      }
      else {
        while( true ) {
          FUN_1805445f0(uVar14,local_288);
          local_298 = 0;
          local_290 = 0xf;
          local_2a8 = 0;
          local_418 = 0;
          plStack_410 = (longlong *)0x0;
          pcVar8 = (char *)json_parse_string(local_118,param_2,&local_2a8);
          cVar5 = *pcVar8;
          if (local_118[0] != '\0') {
            local_460 = (undefined8 ***)local_110;
            basic_string_deallocate(local_f0);
            basic_string_deallocate(local_110);
          }
          if (cVar5 != '\0') {
            local_198 = _DAT_180b278a0;
            uStack_190 = _UNK_180b278a8;
            local_1a8 = 0;
            basic_string_assign_grow(&local_1a8,"expected \'}\' or object property name",0x24);
            json_skip_whitespace(param_2,param_1,&local_1a8,0);
            local_468 = uVar11 | 1;
            if (0xf < uStack_190) {
              pvVar6 = (void *)CONCAT71(uStack_1a7,local_1a8);
              pvVar10 = pvVar6;
              if ((0xfff < uStack_190 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            plVar1 = plStack_410;
            local_198 = _DAT_180b278a0;
            uStack_190 = _UNK_180b278a8;
            local_1a8 = 0;
            if (plStack_410 != (longlong *)0x0) {
              LOCK();
              plVar3 = plStack_410 + 1;
              lVar7 = *plVar3;
              *(int *)plVar3 = (int)*plVar3 + -1;
              UNLOCK();
              if ((int)lVar7 == 1) {
                (**(code **)*plStack_410)(plStack_410);
                LOCK();
                piVar2 = (int *)((longlong)plVar1 + 0xc);
                iVar4 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  (**(code **)(*plVar1 + 8))(plVar1);
                }
              }
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            if (local_440 != (void *)0x0) {
              pvVar10 = local_440;
              if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
                 (pvVar10 = *(void **)((longlong)local_440 + -8),
                 0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
              local_440 = (void *)0x0;
              local_438 = 0;
              lStack_430 = 0;
            }
            local_460 = &local_450;
            FUN_1804740f0(&local_450);
            free(local_450);
            return param_1;
          }
          FUN_18053f920(param_2);
          if (**(char **)(param_2 + 8) != ':') {
            local_1b8 = _DAT_180b278a0;
            uStack_1b0 = _UNK_180b278a8;
            local_1c8 = 0;
            basic_string_assign_grow(&local_1c8,"expected \':\'",0xc);
            json_skip_whitespace(param_2,param_1,&local_1c8,0);
            local_468 = uVar11 | 1;
            if (0xf < uStack_1b0) {
              pvVar6 = (void *)CONCAT71(uStack_1c7,local_1c8);
              pvVar10 = pvVar6;
              if ((0xfff < uStack_1b0 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            plVar1 = plStack_410;
            local_1b8 = _DAT_180b278a0;
            uStack_1b0 = _UNK_180b278a8;
            local_1c8 = 0;
            if (plStack_410 != (longlong *)0x0) {
              LOCK();
              plVar3 = plStack_410 + 1;
              lVar7 = *plVar3;
              *(int *)plVar3 = (int)*plVar3 + -1;
              UNLOCK();
              if ((int)lVar7 == 1) {
                (**(code **)*plStack_410)(plStack_410);
                LOCK();
                piVar2 = (int *)((longlong)plVar1 + 0xc);
                iVar4 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  (**(code **)(*plVar1 + 8))(plVar1);
                }
              }
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            if (local_440 != (void *)0x0) {
              pvVar10 = local_440;
              if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
                 (pvVar10 = *(void **)((longlong)local_440 + -8),
                 0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
              local_440 = (void *)0x0;
              local_438 = 0;
              lStack_430 = 0;
            }
            local_460 = &local_450;
            FUN_1804740f0(&local_450);
            free(local_450);
            return param_1;
          }
          *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
          FUN_18053f920(param_2);
          pcVar8 = (char *)json_parse_value(local_b8,param_2,&local_418);
          if (pcVar8 != local_288) {
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_1805442c0(local_288,pcVar8);
          }
          bVar13 = local_288[0] != '\0';
          if (local_b8[0] != '\0') {
            local_460 = (undefined8 ***)local_b0;
            basic_string_deallocate(local_90);
            basic_string_deallocate(local_b0);
          }
          if (bVar13) {
            FUN_1805442c0(param_1,local_288);
            local_468 = uVar11 | 1;
            if (plStack_410 != (longlong *)0x0) {
              FUN_180476380();
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_18046a470(local_458);
            return param_1;
          }
          FUN_1801af570(local_148,&local_2a8);
          local_460 = (undefined8 ***)&local_128;
          uVar12 = uVar11;
          if (plStack_410 != (longlong *)0x0) {
            LOCK();
            *(int *)(plStack_410 + 1) = (int)plStack_410[1] + 1;
            UNLOCK();
            uVar12 = local_468;
          }
          local_128 = local_418;
          plStack_120 = plStack_410;
          local_468 = uVar12 | 0x20;
          list_throw_too_long_2(local_458,local_3f8,local_148);
          uVar11 = uVar12 & 0xffffffdf;
          local_468 = uVar11;
          FUN_18053f480(local_148);
          FUN_18053f920(param_2);
          pcVar8 = *(char **)(param_2 + 8);
          cVar5 = *pcVar8;
          if (cVar5 == '\0') {
            local_1d8 = _DAT_180b278a0;
            uStack_1d0 = _UNK_180b278a8;
            local_1e8 = 0;
            basic_string_assign_grow(&local_1e8,"expected \',\' or \'}\'",0x13);
            json_skip_whitespace(param_2,param_1,&local_1e8,0);
            local_468 = uVar11 | 1;
            if (0xf < uStack_1d0) {
              pvVar6 = (void *)CONCAT71(uStack_1e7,local_1e8);
              pvVar10 = pvVar6;
              if ((0xfff < uStack_1d0 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_1d8 = _DAT_180b278a0;
            uStack_1d0 = _UNK_180b278a8;
            local_1e8 = 0;
            if (plStack_410 != (longlong *)0x0) {
              FUN_180476380();
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_18046a470(local_458);
            return param_1;
          }
          if (cVar5 == '}') {
            *(char **)(param_2 + 8) = pcVar8 + 1;
            local_460 = (undefined8 ***)local_368;
            puVar9 = (undefined1 *)FUN_180475a50(local_2e8,local_458);
            local_3f8[0] = puVar9;
            FUN_180475a50(local_368,puVar9);
            FUN_18046a470(puVar9);
            FUN_18053f150(local_3d8,local_368);
            FUN_180540960(param_3,local_3d8);
            if (local_3d0 != 0) {
              FUN_180476380();
            }
            *param_1 = 0;
            local_468 = uVar12 & 0xffffff1f | 1;
            if (plStack_410 != (longlong *)0x0) {
              FUN_180476380();
            }
            basic_string_deallocate(&local_2a8);
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_18046a470(local_458);
            return param_1;
          }
          if (cVar5 != ',') break;
          *(char **)(param_2 + 8) = pcVar8 + 1;
          FUN_18053f920(param_2);
          if (plStack_410 != (longlong *)0x0) {
            FUN_180476380();
          }
          uVar14 = basic_string_deallocate(&local_2a8);
          if (local_288[0] != '\0') {
            local_460 = (undefined8 ***)local_280;
            basic_string_deallocate(local_260);
            uVar14 = basic_string_deallocate(local_280);
          }
        }
        local_158 = _DAT_180b278a0;
        uStack_150 = _UNK_180b278a8;
        local_168[0] = 0;
        basic_string_assign_grow(local_168,"expected \',\' or \'}\'",0x13);
        json_skip_whitespace(param_2,param_1,local_168,0);
        local_468 = uVar11 | 1;
        basic_string_deallocate(local_168);
        if (plStack_410 != (longlong *)0x0) {
          FUN_180476380();
        }
        basic_string_deallocate(&local_2a8);
        if (local_288[0] != '\0') {
          local_460 = (undefined8 ***)local_280;
          basic_string_deallocate(local_260);
          basic_string_deallocate(local_280);
        }
        FUN_18046a470(local_458);
      }
    }
  }
  return param_1;
}




/* json_parse_number @ 0x180542880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_number(undefined1 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  char *_Str;
  double dVar4;
  void *pvVar5;
  longlong lVar6;
  longlong *plVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  void *pvVar12;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  char *local_e0;
  longlong *local_d8;
  longlong *plStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_a8;
  longlong **local_98;
  longlong *local_90;
  longlong *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong local_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_b8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  _Str = *(char **)(param_2 + 8);
  cVar8 = *_Str;
  pcVar9 = _Str;
  if (cVar8 == '-') {
    pcVar9 = _Str + 1;
    cVar8 = *pcVar9;
  }
  if (cVar8 == '0') {
    pcVar10 = pcVar9 + 1;
LAB_18054290e:
    pcVar9 = pcVar10;
    if (*pcVar10 == '.') {
      pcVar11 = pcVar10 + 1;
      cVar8 = *pcVar11;
      pcVar9 = pcVar11;
      while (('/' < cVar8 && (cVar8 < ':'))) {
        pcVar9 = pcVar9 + 1;
        cVar8 = *pcVar9;
      }
      if (pcVar9 == pcVar11) {
        pcVar10 = pcVar10 + -1;
        goto LAB_180542976;
      }
    }
    if ((*pcVar9 + 0xbbU & 0xdf) == 0) {
      pcVar10 = pcVar9 + 1;
      cVar8 = *pcVar10;
      if ((cVar8 == '-') || (cVar8 == '+')) {
        pcVar10 = pcVar9 + 2;
        cVar8 = *pcVar10;
      }
      pcVar9 = pcVar10;
      if (cVar8 < '0') goto LAB_180542976;
      do {
        if ('9' < cVar8) break;
        pcVar9 = pcVar9 + 1;
        cVar8 = *pcVar9;
      } while ('/' < cVar8);
      if (pcVar9 == pcVar10) goto LAB_180542976;
    }
  }
  else if ((byte)(cVar8 - 0x31U) < 9) {
    pcVar10 = pcVar9 + 1;
    cVar8 = *pcVar10;
    while (('/' < cVar8 && (cVar8 < ':'))) {
      pcVar10 = pcVar10 + 1;
      cVar8 = *pcVar10;
    }
    goto LAB_18054290e;
  }
  pcVar10 = pcVar9;
LAB_180542976:
  local_e0 = (char *)0x0;
  local_a8 = param_1;
  dVar4 = strtod(_Str,&local_e0);
  if ((local_e0 == *(char **)(param_2 + 8)) || (local_e0 != pcVar10)) {
    local_50 = 0;
    local_48 = 0xf;
    local_60 = 0;
    basic_string_assign_grow(&local_60,"invalid JSON numeric literal",0x1c);
    json_skip_whitespace(param_2,param_1,&local_60,0);
    local_e8 = 1;
    if (0xf < local_48) {
      pvVar5 = (void *)CONCAT71(uStack_5f,local_60);
      pvVar12 = pvVar5;
      if ((0xfff < local_48 + 1) &&
         (pvVar12 = *(void **)((longlong)pvVar5 + -8),
         0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar12);
    }
  }
  else if ((dVar4 == _DAT_180b27588) || (dVar4 == _DAT_180b277e0)) {
    local_70 = 0;
    local_68 = 0xf;
    local_80 = 0;
    basic_string_assign_grow(&local_80,"number too large for JSON implementation",0x28);
    json_skip_whitespace(param_2,param_1,&local_80,0);
    local_e8 = 1;
    if (0xf < local_68) {
      pvVar5 = (void *)CONCAT71(uStack_7f,local_80);
      pvVar12 = pvVar5;
      if ((0xfff < local_68 + 1) &&
         (pvVar12 = *(void **)((longlong)pvVar5 + -8),
         0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar12);
    }
  }
  else {
    *(char **)(param_2 + 8) = local_e0;
    local_98 = &local_d8;
    plStack_d0 = (longlong *)FUN_1809dc4f8(0x20);
    *(undefined4 *)(plStack_d0 + 1) = 1;
    *(undefined4 *)((longlong)plStack_d0 + 0xc) = 1;
    *plStack_d0 = (longlong)
                  std::_Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<double>_>::vftable;
    local_d8 = plStack_d0 + 2;
    *local_d8 = (longlong)dbsapi::json::value::box::vftable;
    *local_d8 = (longlong)dbsapi::json::_anon_1F0E6C5B::boxed<double>::vftable;
    plStack_d0[3] = (longlong)dVar4;
    local_c8 = 0;
    uStack_c0 = 0;
    local_e8 = 0;
    local_90 = plStack_d0;
    local_88 = local_d8;
    FUN_180540960(param_3,&local_d8);
    plVar7 = plStack_d0;
    if (plStack_d0 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_d0 + 1;
      lVar6 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar6 == 1) {
        (**(code **)*plStack_d0)(plStack_d0);
        LOCK();
        piVar2 = (int *)((longlong)plVar7 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
    *param_1 = 0;
  }
  return param_1;
}




/* json_parse_value @ 0x180542c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 json_parse_value(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  void *_Memory;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_468 [32];
  uint local_448;
  undefined8 *local_440;
  undefined8 local_438;
  undefined8 local_428;
  undefined1 local_418;
  undefined7 uStack_417;
  undefined8 local_408;
  ulonglong uStack_400;
  char local_3f8 [8];
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  char local_398 [8];
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 local_348;
  char local_338 [8];
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  char local_2d8 [8];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  char local_278 [8];
  undefined1 local_270 [32];
  undefined1 local_250 [56];
  char local_218 [8];
  undefined1 local_210 [32];
  undefined1 local_1f0 [56];
  char local_1b8 [8];
  undefined1 local_1b0 [32];
  undefined1 local_190 [56];
  char local_158 [8];
  undefined1 local_150 [32];
  undefined1 local_130 [56];
  char local_f8 [8];
  undefined1 local_f0 [32];
  undefined1 local_d0 [56];
  char local_98 [8];
  undefined1 local_90 [32];
  undefined1 local_70 [56];
  ulonglong local_38;
  
  local_438 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_468;
  local_448 = 0;
  cVar1 = **(char **)(param_2 + 8);
  local_428 = param_1;
  if (cVar1 == '\0') {
    local_408 = _DAT_180b278a0;
    uStack_400 = _UNK_180b278a8;
    local_418 = 0;
    basic_string_assign_grow(&local_418,"expected JSON value",0x13);
    json_skip_whitespace(param_2,param_1,&local_418,0);
    local_448 = 1;
    if (0xf < uStack_400) {
      pvVar2 = (void *)CONCAT71(uStack_417,local_418);
      _Memory = pvVar2;
      if ((0xfff < uStack_400 + 1) &&
         (_Memory = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
  }
  else {
    if (cVar1 == '{') {
      pcVar3 = (char *)json_parse_object(local_98);
      uVar4 = 2;
    }
    else {
      if (cVar1 == '[') {
        pcVar3 = (char *)json_parse_array(local_f8);
        uVar4 = 4;
      }
      else {
        if (cVar1 == '\"') {
          pcVar3 = (char *)FUN_1805407e0(local_158);
          uVar4 = 8;
        }
        else {
          if ((cVar1 == 't') || (cVar1 == 'f')) {
            pcVar3 = (char *)json_parse_false(local_278);
            uVar4 = 0x80;
          }
          else {
            pcVar3 = strchr("+-0123456789.",(int)cVar1);
            if (pcVar3 == (char *)0x0) {
              pcVar3 = (char *)json_parse_literal(local_218,param_2,param_3);
              uVar4 = 0x20;
            }
            else {
              pcVar3 = (char *)json_parse_number(local_1b8);
              uVar4 = 0x10;
            }
            local_2d8[0] = *pcVar3;
            if (*pcVar3 != '\0') {
              local_440 = &local_2d0;
              local_2d0 = *(undefined8 *)(pcVar3 + 8);
              uStack_2c8 = *(undefined8 *)(pcVar3 + 0x10);
              local_2c0 = *(undefined8 *)(pcVar3 + 0x18);
              uStack_2b8 = *(undefined8 *)(pcVar3 + 0x20);
              pcVar3[0x18] = '\0';
              pcVar3[0x19] = '\0';
              pcVar3[0x1a] = '\0';
              pcVar3[0x1b] = '\0';
              pcVar3[0x1c] = '\0';
              pcVar3[0x1d] = '\0';
              pcVar3[0x1e] = '\0';
              pcVar3[0x1f] = '\0';
              pcVar3[0x20] = '\x0f';
              pcVar3[0x21] = '\0';
              pcVar3[0x22] = '\0';
              pcVar3[0x23] = '\0';
              pcVar3[0x24] = '\0';
              pcVar3[0x25] = '\0';
              pcVar3[0x26] = '\0';
              pcVar3[0x27] = '\0';
              pcVar3[8] = '\0';
              local_2b0 = *(undefined8 *)(pcVar3 + 0x28);
              uStack_2a8 = *(undefined8 *)(pcVar3 + 0x30);
              local_2a0 = *(undefined8 *)(pcVar3 + 0x38);
              uStack_298 = *(undefined8 *)(pcVar3 + 0x40);
              pcVar3[0x38] = '\0';
              pcVar3[0x39] = '\0';
              pcVar3[0x3a] = '\0';
              pcVar3[0x3b] = '\0';
              pcVar3[0x3c] = '\0';
              pcVar3[0x3d] = '\0';
              pcVar3[0x3e] = '\0';
              pcVar3[0x3f] = '\0';
              pcVar3[0x40] = '\x0f';
              pcVar3[0x41] = '\0';
              pcVar3[0x42] = '\0';
              pcVar3[0x43] = '\0';
              pcVar3[0x44] = '\0';
              pcVar3[0x45] = '\0';
              pcVar3[0x46] = '\0';
              pcVar3[0x47] = '\0';
              pcVar3[0x28] = '\0';
              local_290 = *(undefined8 *)(pcVar3 + 0x48);
              local_288 = *(undefined8 *)(pcVar3 + 0x50);
            }
            pcVar3 = local_2d8;
            uVar4 = uVar4 | 0x40;
          }
          local_338[0] = *pcVar3;
          if (*pcVar3 != '\0') {
            local_440 = &local_330;
            local_320 = 0;
            uStack_318 = 0;
            local_330 = *(undefined8 *)(pcVar3 + 8);
            uStack_328 = *(undefined8 *)(pcVar3 + 0x10);
            local_320 = *(undefined8 *)(pcVar3 + 0x18);
            uStack_318 = *(undefined8 *)(pcVar3 + 0x20);
            pcVar3[0x18] = '\0';
            pcVar3[0x19] = '\0';
            pcVar3[0x1a] = '\0';
            pcVar3[0x1b] = '\0';
            pcVar3[0x1c] = '\0';
            pcVar3[0x1d] = '\0';
            pcVar3[0x1e] = '\0';
            pcVar3[0x1f] = '\0';
            pcVar3[0x20] = '\x0f';
            pcVar3[0x21] = '\0';
            pcVar3[0x22] = '\0';
            pcVar3[0x23] = '\0';
            pcVar3[0x24] = '\0';
            pcVar3[0x25] = '\0';
            pcVar3[0x26] = '\0';
            pcVar3[0x27] = '\0';
            pcVar3[8] = '\0';
            local_300 = 0;
            uStack_2f8 = 0;
            local_310 = *(undefined8 *)(pcVar3 + 0x28);
            uStack_308 = *(undefined8 *)(pcVar3 + 0x30);
            local_300 = *(undefined8 *)(pcVar3 + 0x38);
            uStack_2f8 = *(undefined8 *)(pcVar3 + 0x40);
            pcVar3[0x38] = '\0';
            pcVar3[0x39] = '\0';
            pcVar3[0x3a] = '\0';
            pcVar3[0x3b] = '\0';
            pcVar3[0x3c] = '\0';
            pcVar3[0x3d] = '\0';
            pcVar3[0x3e] = '\0';
            pcVar3[0x3f] = '\0';
            pcVar3[0x40] = '\x0f';
            pcVar3[0x41] = '\0';
            pcVar3[0x42] = '\0';
            pcVar3[0x43] = '\0';
            pcVar3[0x44] = '\0';
            pcVar3[0x45] = '\0';
            pcVar3[0x46] = '\0';
            pcVar3[0x47] = '\0';
            pcVar3[0x28] = '\0';
            local_2f0 = *(undefined8 *)(pcVar3 + 0x48);
            local_2e8 = *(undefined8 *)(pcVar3 + 0x50);
          }
          pcVar3 = local_338;
          uVar4 = uVar4 | 0x100;
        }
        local_398[0] = *pcVar3;
        if (*pcVar3 != '\0') {
          local_440 = &local_390;
          local_380 = 0;
          uStack_378 = 0;
          local_390 = *(undefined8 *)(pcVar3 + 8);
          uStack_388 = *(undefined8 *)(pcVar3 + 0x10);
          local_380 = *(undefined8 *)(pcVar3 + 0x18);
          uStack_378 = *(undefined8 *)(pcVar3 + 0x20);
          pcVar3[0x18] = '\0';
          pcVar3[0x19] = '\0';
          pcVar3[0x1a] = '\0';
          pcVar3[0x1b] = '\0';
          pcVar3[0x1c] = '\0';
          pcVar3[0x1d] = '\0';
          pcVar3[0x1e] = '\0';
          pcVar3[0x1f] = '\0';
          pcVar3[0x20] = '\x0f';
          pcVar3[0x21] = '\0';
          pcVar3[0x22] = '\0';
          pcVar3[0x23] = '\0';
          pcVar3[0x24] = '\0';
          pcVar3[0x25] = '\0';
          pcVar3[0x26] = '\0';
          pcVar3[0x27] = '\0';
          pcVar3[8] = '\0';
          local_360 = 0;
          uStack_358 = 0;
          local_370 = *(undefined8 *)(pcVar3 + 0x28);
          uStack_368 = *(undefined8 *)(pcVar3 + 0x30);
          local_360 = *(undefined8 *)(pcVar3 + 0x38);
          uStack_358 = *(undefined8 *)(pcVar3 + 0x40);
          pcVar3[0x38] = '\0';
          pcVar3[0x39] = '\0';
          pcVar3[0x3a] = '\0';
          pcVar3[0x3b] = '\0';
          pcVar3[0x3c] = '\0';
          pcVar3[0x3d] = '\0';
          pcVar3[0x3e] = '\0';
          pcVar3[0x3f] = '\0';
          pcVar3[0x40] = '\x0f';
          pcVar3[0x41] = '\0';
          pcVar3[0x42] = '\0';
          pcVar3[0x43] = '\0';
          pcVar3[0x44] = '\0';
          pcVar3[0x45] = '\0';
          pcVar3[0x46] = '\0';
          pcVar3[0x47] = '\0';
          pcVar3[0x28] = '\0';
          local_350 = *(undefined8 *)(pcVar3 + 0x48);
          local_348 = *(undefined8 *)(pcVar3 + 0x50);
        }
        pcVar3 = local_398;
        uVar4 = uVar4 | 0x200;
      }
      local_3f8[0] = *pcVar3;
      if (local_3f8[0] != '\0') {
        local_440 = &local_3f0;
        local_3f0 = *(undefined8 *)(pcVar3 + 8);
        uStack_3e8 = *(undefined8 *)(pcVar3 + 0x10);
        local_3e0 = *(undefined8 *)(pcVar3 + 0x18);
        uStack_3d8 = *(undefined8 *)(pcVar3 + 0x20);
        pcVar3[0x18] = '\0';
        pcVar3[0x19] = '\0';
        pcVar3[0x1a] = '\0';
        pcVar3[0x1b] = '\0';
        pcVar3[0x1c] = '\0';
        pcVar3[0x1d] = '\0';
        pcVar3[0x1e] = '\0';
        pcVar3[0x1f] = '\0';
        pcVar3[0x20] = '\x0f';
        pcVar3[0x21] = '\0';
        pcVar3[0x22] = '\0';
        pcVar3[0x23] = '\0';
        pcVar3[0x24] = '\0';
        pcVar3[0x25] = '\0';
        pcVar3[0x26] = '\0';
        pcVar3[0x27] = '\0';
        pcVar3[8] = '\0';
        local_3d0 = *(undefined8 *)(pcVar3 + 0x28);
        uStack_3c8 = *(undefined8 *)(pcVar3 + 0x30);
        local_3c0 = *(undefined8 *)(pcVar3 + 0x38);
        uStack_3b8 = *(undefined8 *)(pcVar3 + 0x40);
        pcVar3[0x38] = '\0';
        pcVar3[0x39] = '\0';
        pcVar3[0x3a] = '\0';
        pcVar3[0x3b] = '\0';
        pcVar3[0x3c] = '\0';
        pcVar3[0x3d] = '\0';
        pcVar3[0x3e] = '\0';
        pcVar3[0x3f] = '\0';
        pcVar3[0x40] = '\x0f';
        pcVar3[0x41] = '\0';
        pcVar3[0x42] = '\0';
        pcVar3[0x43] = '\0';
        pcVar3[0x44] = '\0';
        pcVar3[0x45] = '\0';
        pcVar3[0x46] = '\0';
        pcVar3[0x47] = '\0';
        pcVar3[0x28] = '\0';
        local_3b0 = *(undefined8 *)(pcVar3 + 0x48);
        local_3a8 = *(undefined8 *)(pcVar3 + 0x50);
      }
      pcVar3 = local_3f8;
      uVar4 = uVar4 | 0x400;
    }
    local_448 = uVar4;
    FUN_1805442c0(param_1,pcVar3);
    uVar5 = uVar4 | 1;
    if ((uVar4 >> 10 != 0) && (uVar5 = uVar4 & 0xfffffbff | 1, local_3f8[0] != '\0')) {
      local_440 = &local_3f0;
      local_448 = uVar5;
      basic_string_deallocate(&local_3d0);
      basic_string_deallocate(&local_3f0);
    }
    if (((uVar5 >> 9 & 1) != 0) && (uVar5 = uVar5 & 0xfffffdff, local_398[0] != '\0')) {
      local_440 = &local_390;
      local_448 = uVar5;
      basic_string_deallocate(&local_370);
      basic_string_deallocate(&local_390);
    }
    if (((uVar5 >> 8 & 1) != 0) && (uVar5 = uVar5 & 0xfffffeff, local_338[0] != '\0')) {
      local_440 = &local_330;
      local_448 = uVar5;
      basic_string_deallocate(&local_310);
      basic_string_deallocate(&local_330);
    }
    if (((char)uVar5 < '\0') && (uVar5 = uVar5 & 0xffffff7f, local_278[0] != '\0')) {
      local_440 = (undefined8 *)local_270;
      local_448 = uVar5;
      basic_string_deallocate(local_250);
      basic_string_deallocate(local_270);
    }
    if (((uVar5 & 0x40) != 0) && (uVar5 = uVar5 & 0xffffffbf, local_2d8[0] != '\0')) {
      local_440 = &local_2d0;
      local_448 = uVar5;
      basic_string_deallocate(&local_2b0);
      basic_string_deallocate(&local_2d0);
    }
    if (((uVar5 & 0x20) != 0) && (uVar5 = uVar5 & 0xffffffdf, local_218[0] != '\0')) {
      local_440 = (undefined8 *)local_210;
      local_448 = uVar5;
      basic_string_deallocate(local_1f0);
      basic_string_deallocate(local_210);
    }
    if (((uVar5 & 0x10) != 0) && (uVar5 = uVar5 & 0xffffffef, local_1b8[0] != '\0')) {
      local_440 = (undefined8 *)local_1b0;
      local_448 = uVar5;
      basic_string_deallocate(local_190);
      basic_string_deallocate(local_1b0);
    }
    if (((uVar5 & 8) != 0) && (uVar5 = uVar5 & 0xfffffff7, local_158[0] != '\0')) {
      local_440 = (undefined8 *)local_150;
      local_448 = uVar5;
      basic_string_deallocate(local_130);
      basic_string_deallocate(local_150);
    }
    if (((uVar5 & 4) != 0) && (uVar5 = uVar5 & 0xfffffffb, local_f8[0] != '\0')) {
      local_440 = (undefined8 *)local_f0;
      local_448 = uVar5;
      basic_string_deallocate(local_d0);
      basic_string_deallocate(local_f0);
    }
    if (((uVar5 & 2) != 0) && (local_448 = uVar5 & 0xfffffffd, local_98[0] != '\0')) {
      local_440 = (undefined8 *)local_90;
      basic_string_deallocate(local_70);
      basic_string_deallocate(local_90);
    }
  }
  return param_1;
}




/* json_expect_eof @ 0x180543290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * json_expect_eof(char *param_1,char *param_2,undefined8 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  void *_Memory;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1c8 [32];
  uint local_1a8;
  undefined1 *local_1a0;
  char *local_198;
  char *local_190;
  undefined8 local_188;
  char *local_178;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_158;
  ulonglong uStack_150;
  char local_148 [8];
  undefined1 local_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  char local_e8 [8];
  undefined1 local_e0 [32];
  undefined1 local_c0 [56];
  char local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [56];
  ulonglong local_28;
  
  local_188 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_1a8 = 0;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(char **)param_2;
  }
  local_198 = param_2;
  local_190 = param_2;
  local_178 = param_1;
  iVar2 = isspace((int)*param_2);
  while (iVar2 != 0) {
    local_190 = local_190 + 1;
    iVar2 = isspace((int)*local_190);
  }
  json_parse_value(local_148,&local_198,param_3,0x14);
  if (local_148[0] == '\0') {
    iVar2 = isspace((int)*local_190);
    while (iVar2 != 0) {
      local_190 = local_190 + 1;
      iVar2 = isspace((int)*local_190);
    }
    if (*local_190 == '\0') {
      uVar3 = FUN_1805445f0();
      uVar4 = 2;
    }
    else {
      local_168 = 0;
      uVar4 = 0xc;
      local_158 = _DAT_180b278a0;
      uStack_150 = _UNK_180b278a8;
      basic_string_assign_grow(&local_168,"expected EOF",0xc);
      local_1a8 = 4;
      uVar3 = json_skip_whitespace(&local_198,local_e8,&local_168,0);
    }
    local_1a8 = uVar4;
    FUN_1805442c0(param_1,uVar3);
    uVar5 = uVar4 | 1;
    local_1a8 = uVar5;
    if (((uVar4 & 8) != 0) &&
       (uVar5 = uVar4 & 0xfffffff7 | 1, local_1a8 = uVar5, local_e8[0] != '\0')) {
      local_1a0 = local_e0;
      basic_string_deallocate(local_c0);
      basic_string_deallocate(local_e0);
    }
    if ((uVar5 & 4) != 0) {
      uVar5 = uVar5 & 0xfffffffb;
      local_1a8 = uVar5;
      if (0xf < uStack_150) {
        pvVar1 = (void *)CONCAT71(uStack_167,local_168);
        _Memory = pvVar1;
        if ((0xfff < uStack_150 + 1) &&
           (_Memory = *(void **)((longlong)pvVar1 + -8),
           0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(_Memory);
      }
      local_158 = _DAT_180b278a0;
      uStack_150 = _UNK_180b278a8;
      local_168 = 0;
    }
    if (((uVar5 & 2) != 0) && (local_1a8 = uVar5 & 0xfffffffd, local_88 != '\0')) {
      local_1a0 = local_80;
      basic_string_deallocate(local_60);
      basic_string_deallocate(local_80);
    }
    if (local_148[0] == '\0') {
      return param_1;
    }
    local_1a0 = &local_140;
    basic_string_deallocate(&local_120);
  }
  else {
    *param_1 = local_148[0];
    *(ulonglong *)(param_1 + 8) = CONCAT71(uStack_13f,local_140);
    *(undefined8 *)(param_1 + 0x10) = uStack_138;
    *(undefined8 *)(param_1 + 0x18) = local_130;
    *(undefined8 *)(param_1 + 0x20) = uStack_128;
    local_130 = 0;
    uStack_128 = 0xf;
    local_140 = 0;
    *(ulonglong *)(param_1 + 0x28) = CONCAT71(uStack_11f,local_120);
    *(undefined8 *)(param_1 + 0x30) = uStack_118;
    *(undefined8 *)(param_1 + 0x38) = local_110;
    *(undefined8 *)(param_1 + 0x40) = uStack_108;
    local_110 = 0;
    uStack_108 = 0xf;
    local_120 = 0;
    *(undefined8 *)(param_1 + 0x48) = local_100;
    *(undefined8 *)(param_1 + 0x50) = local_f8;
    local_1a8 = 1;
    if (local_148[0] == '\0') {
      return param_1;
    }
    local_1a0 = &local_140;
    basic_string_deallocate(&local_120);
  }
  basic_string_deallocate(&local_140);
  return param_1;
}




/* json_hex_digit_lookup @ 0x180543590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void json_hex_digit_lookup(basic_ostream<char,std::char_traits<char>_> *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined2 local_24;
  undefined1 local_22;
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  local_28 = DAT_180b123d8;
  local_24 = DAT_180b123dc;
  local_22 = DAT_180b123de;
  ostream_put_char(param_1,0x22);
  pbVar4 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar4 = *(byte **)param_2;
  }
  pbVar2 = pbVar4 + *(longlong *)(param_2 + 0x10);
  while (pbVar4 != pbVar2) {
    bVar3 = *pbVar4;
    pbVar6 = pbVar4;
    while (((bVar3 != 0x22 && (bVar3 != 0x5c)) && (0x1f < bVar3))) {
      pbVar1 = pbVar6 + 1;
      pbVar6 = pbVar6 + 1;
      bVar3 = *pbVar1;
    }
    std::basic_ostream<char,std::char_traits<char>_>::write
              (param_1,(char *)pbVar4,(longlong)pbVar6 - (longlong)pbVar4);
    if (pbVar6 == pbVar2) break;
    local_24 = CONCAT11("3|0123456789abcdef"[(ulonglong)(*pbVar6 & 0xf) + 2],
                        "3|0123456789abcdef"[(ulonglong)(*pbVar6 >> 4) + 2]);
    bVar3 = *pbVar6;
    if (bVar3 == 0x22) {
      puVar5 = (undefined4 *)&DAT_180b123e0;
    }
    else if (bVar3 == 0x5c) {
      puVar5 = (undefined4 *)&DAT_180b1246c;
    }
    else if (bVar3 == 0xd) {
      puVar5 = (undefined4 *)&DAT_180b12470;
    }
    else if (bVar3 == 10) {
      puVar5 = (undefined4 *)&DAT_180b12474;
    }
    else if (bVar3 == 8) {
      puVar5 = (undefined4 *)&DAT_180b12478;
    }
    else if (bVar3 == 0xc) {
      puVar5 = (undefined4 *)&DAT_180b12464;
    }
    else {
      puVar5 = &local_28;
      if (bVar3 == 9) {
        puVar5 = (undefined4 *)&DAT_180b12468;
      }
    }
    ostream_put_cstr(param_1,puVar5);
    pbVar4 = pbVar6 + 1;
  }
  ostream_put_char(param_1,0x22);
  return;
}




/* json_match_keywords @ 0x180543710 */

void json_match_keywords(basic_ostream<char,std::char_traits<char>_> *param_1,longlong *param_2,
                  undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  double *pdVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 local_38 [8];
  longlong *local_30;
  
  lVar13 = 0;
  plVar7 = (longlong *)*param_2;
  if (((plVar7 == (longlong *)0x0) ||
      (pcVar5 = (char *)(**(code **)(*plVar7 + 8))
                                  (plVar7,&DAT_180e57c54,param_3,param_4,0,0xfffffffffffffffe),
      pcVar5 == (char *)0x0)) || (pcVar5 == "")) {
    plVar7 = (longlong *)*param_2;
    if (((plVar7 != (longlong *)0x0) &&
        (pdVar6 = (double *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c48),
        pdVar6 != (double *)0x0)) && (pdVar6 != (double *)&DAT_180b12480)) {
      std::basic_ostream<char,std::char_traits<char>_>::operator<<(param_1,*pdVar6);
      return;
    }
    plVar7 = (longlong *)*param_2;
    if (((plVar7 != (longlong *)0x0) &&
        (plVar7 = (longlong *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c5c),
        plVar7 != (longlong *)0x0)) && (plVar7 != &DAT_180e58cd0)) {
      ostream_put_char(param_1,0x5b);
      lVar14 = plVar7[1] - *plVar7 >> 4;
      if (lVar14 != 0) {
        do {
          plVar7 = (longlong *)*param_2;
          puVar11 = &DAT_180e58cd0;
          if ((plVar7 != (longlong *)0x0) &&
             (puVar8 = (undefined8 *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c5c),
             puVar8 != (undefined8 *)0x0)) {
            puVar11 = puVar8;
          }
          uVar9 = FUN_18053f7d0(puVar11,local_38,lVar13);
          json_match_keywords(param_1,uVar9);
          plVar7 = local_30;
          if (local_30 != (longlong *)0x0) {
            LOCK();
            plVar1 = local_30 + 1;
            lVar4 = *plVar1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)lVar4 == 1) {
              (**(code **)*local_30)(local_30);
              LOCK();
              piVar2 = (int *)((longlong)plVar7 + 0xc);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 == 1) {
                (**(code **)(*plVar7 + 8))(plVar7);
              }
            }
          }
          if (lVar13 != lVar14 + -1) {
            ostream_put_char(param_1,0x2c);
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 != lVar14);
      }
      ostream_put_char(param_1,0x5d);
      return;
    }
    plVar7 = (longlong *)*param_2;
    if (((plVar7 != (longlong *)0x0) &&
        (puVar10 = (undefined *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c58),
        puVar10 != (undefined *)0x0)) && (puVar10 != &DAT_180e58c90)) {
      ostream_put_char(param_1,0x7b);
      lVar14 = *(longlong *)(puVar10 + 0x10);
      puVar11 = *(undefined8 **)(puVar10 + 8);
      for (puVar8 = (undefined8 *)*puVar11; puVar8 != puVar11; puVar8 = (undefined8 *)*puVar8) {
        json_hex_digit_lookup(param_1,puVar8 + 2);
        ostream_put_char(param_1,0x3a);
        json_match_keywords(param_1,puVar8 + 6);
        lVar13 = lVar13 + 1;
        if (lVar13 != lVar14) {
          ostream_put_char(param_1,0x2c);
        }
      }
      ostream_put_char(param_1,0x7d);
      return;
    }
    param_2 = (longlong *)*param_2;
    if (((param_2 != (longlong *)0x0) &&
        (puVar11 = (undefined8 *)(**(code **)(*param_2 + 8))(param_2,&DAT_180e57c50),
        puVar11 != (undefined8 *)0x0)) && (puVar11 != &DAT_180d06cd0)) {
      json_hex_digit_lookup(param_1,puVar11);
      return;
    }
    pcVar12 = "null";
  }
  else {
    pcVar12 = "false";
    if (*pcVar5 != '\0') {
      pcVar12 = "true";
    }
  }
  ostream_put_cstr(param_1,pcVar12);
  return;
}




/* FUN_1805439c0 @ 0x1805439c0 */

undefined8
FUN_1805439c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong local_f8;
  undefined1 local_f0 [8];
  basic_ostream<char,std::char_traits<char>_> local_e8 [120];
  basic_ios<char,std::char_traits<char>_> local_70 [104];
  
  uVar2 = 0xfffffffffffffffe;
  uVar1 = 0;
  FUN_180543bf0(&local_f8);
  json_match_keywords(&local_f8,param_2,param_3,param_4,uVar1,uVar2);
  FUN_180543b30(&local_f8,param_1);
  *(undefined ***)(local_f0 + (longlong)*(int *)(local_f8 + 4) + -8) =
       std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(local_e8 + (longlong)*(int *)(local_f8 + 4) + -0x14) = *(int *)(local_f8 + 4) + -0x88;
  FUN_180544170(local_f0);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_e8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_70);
  return param_1;
}




/* FUN_180543a90 @ 0x180543a90 */

void FUN_180543a90(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x11);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0x88) =
       std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*param_1 + 4) + -0x8c) = *(int *)(*param_1 + 4) + -0x88;
  FUN_180544170(param_1 + 1);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(param_1 + 2));
                    /* WARNING: Could not recover jumptable at 0x000180543afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}




/* FUN_180543b10 @ 0x180543b10 */

void FUN_180543b10(void)

{
  FUN_180544350();
  return;
}




/* FUN_180543b30 @ 0x180543b30 */

undefined1 * FUN_180543b30(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_20 [2];
  undefined1 *local_10;
  
  local_20[1] = 0xfffffffffffffffe;
  local_10 = param_2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0xf;
  *param_2 = 0;
  if (((*(uint *)(param_1 + 0x78) & 2) == 0) &&
     (uVar4 = **(ulonglong **)(param_1 + 0x48), uVar4 != 0)) {
    lVar1 = **(longlong **)(param_1 + 0x28);
    local_20[0] = uVar4;
    puVar2 = local_20;
    if (uVar4 < *(ulonglong *)(param_1 + 0x70)) {
      puVar2 = (ulonglong *)(param_1 + 0x70);
    }
    lVar3 = *puVar2 - lVar1;
  }
  else {
    if ((*(uint *)(param_1 + 0x78) & 4) != 0) {
      return param_2;
    }
    uVar4 = **(ulonglong **)(param_1 + 0x40);
    if (uVar4 == 0) {
      return param_2;
    }
    lVar1 = **(longlong **)(param_1 + 0x20);
    lVar3 = (**(int **)(param_1 + 0x58) - lVar1) + uVar4;
  }
  basic_string_assign_grow(param_2,lVar1,lVar3,uVar4,2);
  return param_2;
}




/* FUN_180543bf0 @ 0x180543bf0 */

basic_ostream<char,std::char_traits<char>_> *
FUN_180543bf0(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  basic_streambuf<char,std::char_traits<char>_> *this;
  
  *(undefined **)param_1 = &DAT_180b12668;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x88));
  this = (basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 8);
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            (param_1,this,false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + -4) =
       *(int *)(*(longlong *)param_1 + 4) + -0x88;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (this);
  *(undefined ***)this =
       std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 4;
  return param_1;
}




/* FUN_180543cb0 @ 0x180543cb0 */

ulonglong * FUN_180543cb0(longlong param_1,ulonglong *param_2,longlong *param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  uVar8 = param_3[1] + *param_3;
  uVar3 = **(ulonglong **)(param_1 + 0x40);
  lVar4 = **(longlong **)(param_1 + 0x38);
  if ((uVar3 != 0) && (*(ulonglong *)(param_1 + 0x68) < uVar3)) {
    *(ulonglong *)(param_1 + 0x68) = uVar3;
  }
  lVar5 = *(longlong *)(param_1 + 0x68);
  lVar6 = **(longlong **)(param_1 + 0x18);
  if (((ulonglong)(lVar5 - lVar6) < uVar8) ||
     ((uVar8 != 0 &&
      ((((param_4 & 1) != 0 && (lVar4 == 0)) || (((param_4 & 2) != 0 && (uVar3 == 0)))))))) {
    *param_2 = 0xffffffffffffffff;
  }
  else {
    lVar1 = lVar6 + uVar8;
    if (((param_4 & 1) != 0) && (lVar4 != 0)) {
      **(longlong **)(param_1 + 0x38) = lVar1;
      **(int **)(param_1 + 0x50) = (int)lVar5 - (int)lVar1;
    }
    if (((param_4 & 2) != 0) && (uVar3 != 0)) {
      iVar2 = **(int **)(param_1 + 0x58);
      uVar7 = **(undefined8 **)(param_1 + 0x40);
      **(longlong **)(param_1 + 0x20) = lVar6;
      **(longlong **)(param_1 + 0x40) = lVar1;
      **(int **)(param_1 + 0x58) = (iVar2 + (int)uVar7) - (int)lVar1;
    }
    *param_2 = uVar8;
  }
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}




/* FUN_180543da0 @ 0x180543da0 */

ulonglong *
FUN_180543da0(longlong param_1,ulonglong *param_2,longlong param_3,int param_4,byte param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  lVar3 = **(longlong **)(param_1 + 0x38);
  uVar4 = **(ulonglong **)(param_1 + 0x40);
  if ((uVar4 != 0) && (*(ulonglong *)(param_1 + 0x68) < uVar4)) {
    *(ulonglong *)(param_1 + 0x68) = uVar4;
  }
  lVar5 = *(longlong *)(param_1 + 0x68);
  lVar6 = **(longlong **)(param_1 + 0x18);
  uVar9 = lVar5 - lVar6;
  uVar8 = 0;
  if (param_4 == 0) {
LAB_180543e50:
    uVar8 = uVar8 + param_3;
    if ((uVar8 <= uVar9) &&
       ((uVar8 == 0 ||
        ((((param_5 & 1) == 0 || (lVar3 != 0)) && (((param_5 & 2) == 0 || (uVar4 != 0)))))))) {
      lVar1 = lVar6 + uVar8;
      if (((param_5 & 1) != 0) && (lVar3 != 0)) {
        **(longlong **)(param_1 + 0x38) = lVar1;
        **(int **)(param_1 + 0x50) = (int)lVar5 - (int)lVar1;
      }
      if (((param_5 & 2) != 0) && (uVar4 != 0)) {
        iVar2 = **(int **)(param_1 + 0x58);
        uVar7 = **(undefined8 **)(param_1 + 0x40);
        **(longlong **)(param_1 + 0x20) = lVar6;
        **(longlong **)(param_1 + 0x40) = lVar1;
        **(int **)(param_1 + 0x58) = (iVar2 + (int)uVar7) - (int)lVar1;
      }
      *param_2 = uVar8;
      goto LAB_180543ec0;
    }
  }
  else if (param_4 == 1) {
    if ((param_5 & 3) != 3) {
      if ((param_5 & 1) == 0) {
        if (((param_5 & 2) != 0) && ((uVar4 != 0 || (lVar6 == 0)))) {
          uVar8 = uVar4 - lVar6;
          goto LAB_180543e50;
        }
      }
      else if ((lVar3 != 0) || (lVar6 == 0)) {
        uVar8 = lVar3 - lVar6;
        goto LAB_180543e50;
      }
    }
  }
  else {
    uVar8 = uVar9;
    if (param_4 == 2) goto LAB_180543e50;
  }
  *param_2 = 0xffffffffffffffff;
LAB_180543ec0:
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}




/* FUN_180543ef0 @ 0x180543ef0 */

ulonglong FUN_180543ef0(longlong param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined8 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  puVar1 = *(undefined8 **)(param_1 + 0x38);
  pbVar4 = (byte *)*puVar1;
  if (pbVar4 != (byte *)0x0) {
    if (pbVar4 < pbVar4 + **(int **)(param_1 + 0x50)) {
LAB_180543f4a:
      return (ulonglong)*pbVar4;
    }
    pbVar2 = (byte *)**(undefined8 **)(param_1 + 0x40);
    if ((pbVar2 != (byte *)0x0) && ((*(byte *)(param_1 + 0x70) & 4) == 0)) {
      pbVar5 = *(byte **)(param_1 + 0x68);
      if (*(byte **)(param_1 + 0x68) < pbVar2) {
        pbVar5 = pbVar2;
      }
      if (pbVar4 < pbVar5) {
        *(byte **)(param_1 + 0x68) = pbVar5;
        uVar3 = *puVar1;
        *puVar1 = uVar3;
        **(int **)(param_1 + 0x50) = (int)pbVar5 - (int)uVar3;
        pbVar4 = (byte *)**(undefined8 **)(param_1 + 0x38);
        goto LAB_180543f4a;
      }
    }
  }
  return 0xffffffff;
}




/* FUN_180543f60 @ 0x180543f60 */

int FUN_180543f60(longlong param_1,int param_2)

{
  ulonglong uVar1;
  
  uVar1 = **(ulonglong **)(param_1 + 0x38);
  if (((uVar1 != 0) && (**(ulonglong **)(param_1 + 0x18) < uVar1)) &&
     ((param_2 == -1 ||
      (((char)param_2 == *(char *)(uVar1 - 1) || ((*(byte *)(param_1 + 0x70) & 2) == 0)))))) {
    **(int **)(param_1 + 0x50) = **(int **)(param_1 + 0x50) + 1;
    **(longlong **)(param_1 + 0x38) = **(longlong **)(param_1 + 0x38) + -1;
    if (param_2 == -1) {
      param_2 = 0;
    }
    else {
      *(char *)**(undefined8 **)(param_1 + 0x38) = (char)param_2;
    }
    return param_2;
  }
  return -1;
}




/* FUN_180543fc0 @ 0x180543fc0 */

int FUN_180543fc0(basic_streambuf<char,std::char_traits<char>_> *param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  void *_Src;
  undefined8 uVar3;
  uint uVar4;
  char *pcVar5;
  void *pvVar6;
  longlong lVar7;
  ulonglong _Size;
  
  if (((byte)param_1[0x70] & 2) == 0) {
    if (param_2 == -1) {
      return 0;
    }
    uVar2 = **(ulonglong **)(param_1 + 0x40);
    if ((uVar2 != 0) && (uVar2 < (longlong)**(int **)(param_1 + 0x58) + uVar2)) {
      pcVar5 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(param_1);
      *pcVar5 = (char)param_2;
      *(ulonglong *)(param_1 + 0x68) = uVar2 + 1;
      return param_2;
    }
    _Src = (void *)**(undefined8 **)(param_1 + 0x18);
    _Size = ((longlong)**(int **)(param_1 + 0x58) + uVar2) - (longlong)_Src;
    if (uVar2 == 0) {
      _Size = 0;
    }
    if (_Size < 0x20) {
      lVar7 = 0x20;
    }
    else if (_Size < 0x3fffffff) {
      lVar7 = _Size * 2;
    }
    else {
      lVar7 = 0x7fffffff;
      if (0x7ffffffe < _Size) goto LAB_180544147;
    }
    pvVar6 = (void *)allocate_aligned_32(lVar7);
    memcpy(pvVar6,_Src,_Size);
    lVar1 = _Size + (longlong)pvVar6;
    *(longlong *)(param_1 + 0x68) = lVar1 + 1;
    **(undefined8 **)(param_1 + 0x20) = pvVar6;
    **(longlong **)(param_1 + 0x40) = lVar1;
    **(int **)(param_1 + 0x58) = ((int)pvVar6 - (int)lVar1) + (int)lVar7;
    if (((byte)param_1[0x70] & 4) == 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x68);
      lVar7 = (**(longlong **)(param_1 + 0x38) - (longlong)_Src) + (longlong)pvVar6;
      **(undefined8 **)(param_1 + 0x18) = pvVar6;
      **(longlong **)(param_1 + 0x38) = lVar7;
      **(int **)(param_1 + 0x50) = (int)uVar3 - (int)lVar7;
    }
    else {
      **(undefined8 **)(param_1 + 0x18) = pvVar6;
      **(undefined8 **)(param_1 + 0x38) = 0;
      **(int **)(param_1 + 0x50) = (int)pvVar6;
    }
    uVar4 = *(uint *)(param_1 + 0x70);
    if ((uVar4 & 1) != 0) {
      pvVar6 = _Src;
      if ((0xfff < _Size) &&
         (pvVar6 = *(void **)((longlong)_Src + -8),
         0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
      uVar4 = *(uint *)(param_1 + 0x70);
    }
    *(uint *)(param_1 + 0x70) = uVar4 | 1;
    pcVar5 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(param_1);
    *pcVar5 = (char)param_2;
  }
  else {
LAB_180544147:
    param_2 = -1;
  }
  return param_2;
}




/* FUN_180544170 @ 0x180544170 */

void FUN_180544170(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  void *pvVar1;
  void *_Memory;
  longlong lVar2;
  
  *(undefined ***)param_1 =
       std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  if (((byte)param_1[0x70] & 1) != 0) {
    if (**(longlong **)(param_1 + 0x40) == 0) {
      lVar2 = (longlong)**(int **)(param_1 + 0x50) + **(longlong **)(param_1 + 0x38);
    }
    else {
      lVar2 = (longlong)**(int **)(param_1 + 0x58) + **(longlong **)(param_1 + 0x40);
    }
    pvVar1 = (void *)**(longlong **)(param_1 + 0x18);
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(lVar2 - (longlong)pvVar1)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  **(undefined8 **)(param_1 + 0x18) = 0;
  **(undefined8 **)(param_1 + 0x38) = 0;
  **(undefined4 **)(param_1 + 0x50) = 0;
  **(undefined8 **)(param_1 + 0x20) = 0;
  **(undefined8 **)(param_1 + 0x40) = 0;
  **(undefined4 **)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x000180544227. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            (param_1);
  return;
}




/* FUN_180544240 @ 0x180544240 */

void * FUN_180544240(longlong param_1,ulonglong param_2)

{
  void *_Memory;
  
  _Memory = (void *)(param_1 + -0x88);
  FUN_180543a90(_Memory);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return _Memory;
}




/* FUN_180544280 @ 0x180544280 */

void * FUN_180544280(void *param_1,ulonglong param_2)

{
  FUN_180544170();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805442c0 @ 0x1805442c0 */

void FUN_1805442c0(char *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = *param_2;
  *param_1 = cVar1;
  if (cVar1 != '\0') {
    param_1[0x18] = '\0';
    param_1[0x19] = '\0';
    param_1[0x1a] = '\0';
    param_1[0x1b] = '\0';
    param_1[0x1c] = '\0';
    param_1[0x1d] = '\0';
    param_1[0x1e] = '\0';
    param_1[0x1f] = '\0';
    param_1[0x20] = '\0';
    param_1[0x21] = '\0';
    param_1[0x22] = '\0';
    param_1[0x23] = '\0';
    param_1[0x24] = '\0';
    param_1[0x25] = '\0';
    param_1[0x26] = '\0';
    param_1[0x27] = '\0';
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    param_2[0x20] = '\x0f';
    param_2[0x21] = '\0';
    param_2[0x22] = '\0';
    param_2[0x23] = '\0';
    param_2[0x24] = '\0';
    param_2[0x25] = '\0';
    param_2[0x26] = '\0';
    param_2[0x27] = '\0';
    param_2[8] = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    param_1[0x3c] = '\0';
    param_1[0x3d] = '\0';
    param_1[0x3e] = '\0';
    param_1[0x3f] = '\0';
    param_1[0x40] = '\0';
    param_1[0x41] = '\0';
    param_1[0x42] = '\0';
    param_1[0x43] = '\0';
    param_1[0x44] = '\0';
    param_1[0x45] = '\0';
    param_1[0x46] = '\0';
    param_1[0x47] = '\0';
    uVar2 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    param_2[0x38] = '\0';
    param_2[0x39] = '\0';
    param_2[0x3a] = '\0';
    param_2[0x3b] = '\0';
    param_2[0x3c] = '\0';
    param_2[0x3d] = '\0';
    param_2[0x3e] = '\0';
    param_2[0x3f] = '\0';
    param_2[0x40] = '\x0f';
    param_2[0x41] = '\0';
    param_2[0x42] = '\0';
    param_2[0x43] = '\0';
    param_2[0x44] = '\0';
    param_2[0x45] = '\0';
    param_2[0x46] = '\0';
    param_2[0x47] = '\0';
    param_2[0x28] = '\0';
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  }
  return;
}




/* FUN_180544350 @ 0x180544350 */

void FUN_180544350(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  if (*param_1 != 0) {
    FUN_1805447e0(*param_1,param_1[1]);
    pvVar1 = (void *)*param_1;
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* FUN_1805443c0 @ 0x1805443c0 */

void FUN_1805443c0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1805447e0(param_2,param_3);
  return;
}




/* FUN_1805443d0 @ 0x1805443d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1805443d0(void)

{
  DAT_180da1138 = (undefined8 *)FUN_1809dc4f8(0x20);
  *(undefined4 *)(DAT_180da1138 + 1) = 1;
  *(undefined4 *)((longlong)DAT_180da1138 + 0xc) = 1;
  *DAT_180da1138 =
       std::
       _Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::_anon_1F0E6C5B::null_type>_>
       ::vftable;
  _DAT_180da1130 = DAT_180da1138 + 2;
  *_DAT_180da1130 = dbsapi::json::value::box::vftable;
  *_DAT_180da1130 =
       dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::_anon_1F0E6C5B::null_type>::vftable;
  return &DAT_180da1130;
}




/* FUN_180544490 @ 0x180544490 */

longlong * FUN_180544490(longlong *param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1809dc4f8(0x20);
  *(undefined4 *)(puVar2 + 1) = 1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *puVar2 = std::_Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<bool>_>::vftable;
  puVar1 = puVar2 + 2;
  *puVar1 = dbsapi::json::value::box::vftable;
  *puVar1 = dbsapi::json::_anon_1F0E6C5B::boxed<bool>::vftable;
  *(undefined1 *)(puVar2 + 3) = *param_2;
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)puVar2;
  return param_1;
}




/* list_throw_too_long_2 @ 0x180544550 */

undefined8 list_throw_too_long_2(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  lVar1 = **(longlong **)(param_1 + 8);
  puVar2 = *(undefined8 **)(lVar1 + 8);
  uVar4 = FUN_180544e00(param_1,lVar1,puVar2,param_3);
  if (*(longlong *)(param_1 + 0x10) == 0x3fffffffffffffe) {
    std::_Xlength_error("list<T> too long");
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return uVar4;
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  *(undefined8 *)(lVar1 + 8) = uVar4;
  *puVar2 = uVar4;
  FUN_180475db0(param_1,param_2,**(longlong **)(param_1 + 8) + 0x10);
  return param_2;
}




/* FUN_1805445f0 @ 0x1805445f0 */

undefined1 * FUN_1805445f0(undefined8 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return param_2;
}




/* FUN_180544630 @ 0x180544630 */

undefined8 * FUN_180544630(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  int *piVar1;
  void *pvVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  void *_Memory;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  
  uVar13 = 0xfffffffffffffffe;
  lVar6 = *param_1;
  lVar8 = param_1[1] - lVar6 >> 4;
  if (lVar8 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar9 = lVar8 + 1;
  uVar5 = param_1[2] - lVar6 >> 4;
  uVar3 = uVar9;
  if ((uVar5 <= 0xfffffffffffffff - (uVar5 >> 1)) && (uVar3 = (uVar5 >> 1) + uVar5, uVar3 < uVar9))
  {
    uVar3 = uVar9;
  }
  lVar8 = uVar3 * 0x10;
  if (0xfffffffffffffff < uVar3) {
    lVar8 = -1;
  }
  puVar4 = (undefined8 *)allocate_aligned_32(lVar8);
  puVar7 = (undefined8 *)((param_2 - lVar6 & 0xfffffffffffffff0U) + (longlong)puVar4);
  *puVar7 = 0;
  puVar7[1] = 0;
  if (param_3[1] != 0) {
    LOCK();
    piVar1 = (int *)(param_3[1] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *puVar7 = *param_3;
  puVar7[1] = param_3[1];
  lVar6 = param_1[1];
  lVar8 = *param_1;
  puVar10 = puVar4;
  puVar11 = puVar7;
  puVar12 = puVar4;
  puVar14 = puVar7;
  if (param_2 != lVar6) {
    FUN_180544980(*param_1,param_2,puVar4,param_1,puVar7,puVar4,uVar13,puVar7);
    lVar6 = param_1[1];
    lVar8 = param_2;
    puVar10 = puVar7 + 2;
    puVar11 = puVar4;
  }
  FUN_180544980(lVar8,lVar6,puVar10,param_1,puVar11,puVar12,uVar13,puVar14);
  if (*param_1 != 0) {
    FUN_1805447e0(*param_1,param_1[1]);
    pvVar2 = (void *)*param_1;
    _Memory = pvVar2;
    if ((0xfff < (param_1[2] - (longlong)pvVar2 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar4 + uVar9 * 2);
  param_1[2] = (longlong)(puVar4 + uVar3 * 2);
  return puVar7;
}




/* FUN_1805447e0 @ 0x1805447e0 */

void FUN_1805447e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    plVar4 = *(longlong **)(param_1 + 8);
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar4 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plVar4)(plVar4);
        LOCK();
        piVar2 = (int *)((longlong)plVar4 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
    }
  }
  return;
}




/* FUN_180544870 @ 0x180544870 */

void FUN_180544870(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = *(longlong **)(param_1 + 8);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return;
}




/* FUN_1805448c0 @ 0x1805448c0 */

longlong FUN_1805448c0(longlong param_1,undefined *param_2)

{
  longlong lVar1;
  
  lVar1 = param_1 + 8;
  if (param_2 != &DAT_180e57c58) {
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_1805448e0 @ 0x1805448e0 */

longlong FUN_1805448e0(longlong param_1,undefined *param_2)

{
  longlong lVar1;
  
  lVar1 = param_1 + 8;
  if (param_2 != &DAT_180e57c5c) {
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_180544900 @ 0x180544900 */

longlong FUN_180544900(longlong param_1,undefined *param_2)

{
  longlong lVar1;
  
  lVar1 = param_1 + 8;
  if (param_2 != &DAT_180e57c50) {
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_180544920 @ 0x180544920 */

longlong FUN_180544920(longlong param_1,undefined *param_2)

{
  longlong lVar1;
  
  lVar1 = param_1 + 8;
  if (param_2 != &DAT_180e57c48) {
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_180544940 @ 0x180544940 */

longlong FUN_180544940(longlong param_1,undefined *param_2)

{
  longlong lVar1;
  
  lVar1 = param_1 + 8;
  if (param_2 != &DAT_180e57c54) {
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_180544960 @ 0x180544960 */

longlong FUN_180544960(longlong param_1,undefined *param_2)

{
  longlong lVar1;
  
  lVar1 = param_1 + 8;
  if (param_2 != &DAT_180e57c4c) {
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_180544980 @ 0x180544980 */

undefined8 *
FUN_180544980(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = param_3;
  if (param_1 != param_2) {
    puVar1 = (undefined8 *)0x0;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      param_3 = param_3 + 2;
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  FUN_1805447e0(param_3,param_3,puVar1,param_4,0xfffffffffffffffe,param_3,param_3,param_4);
  return param_3;
}




/* FUN_180544a00 @ 0x180544a00 */

void FUN_180544a00(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180544a0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))(param_1,1);
    return;
  }
  return;
}




/* FUN_180544a20 @ 0x180544a20 */

void FUN_180544a20(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180544a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 0x10))(param_1 + 0x10,0);
  return;
}




/* FUN_180544a30 @ 0x180544a30 */

void * FUN_180544a30(void *param_1,ulonglong param_2)

{
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544a60 @ 0x180544a60 */

void * FUN_180544a60(void *param_1,ulonglong param_2)

{
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544a90 @ 0x180544a90 */

void * FUN_180544a90(void *param_1,ulonglong param_2)

{
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544ac0 @ 0x180544ac0 */

void * FUN_180544ac0(void *param_1,ulonglong param_2)

{
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544af0 @ 0x180544af0 */

void FUN_180544af0(undefined8 *param_1)

{
  FUN_1805447e0(*param_1,param_1[1]);
  return;
}




/* FUN_180544b00 @ 0x180544b00 */

undefined8 *
FUN_180544b00(undefined8 *param_1,ulonglong param_2,ulonglong param_3,void *param_4,size_t param_5)

{
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  void *_Src;
  size_t _Size;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
    throw_string_invalid_position();
    pcVar4 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar4)();
    return puVar5;
  }
  uVar7 = uVar2 - param_2;
  uVar3 = param_1[3];
  if (uVar7 < param_3) {
    param_3 = uVar7;
  }
  if (param_3 == param_5) {
    puVar5 = param_1;
    if (0xf < uVar3) {
      puVar5 = (undefined8 *)*param_1;
    }
    memmove((void *)((longlong)puVar5 + param_2),param_4,param_5);
  }
  else if (param_5 < param_3) {
    param_1[2] = (uVar2 - param_3) + param_5;
    puVar5 = param_1;
    if (0xf < uVar3) {
      puVar5 = (undefined8 *)*param_1;
    }
    pvVar1 = (void *)((longlong)puVar5 + param_2);
    memmove(pvVar1,param_4,param_5);
    memmove((void *)((longlong)pvVar1 + param_5),(void *)((longlong)pvVar1 + param_3),
            (uVar7 - param_3) + 1);
  }
  else {
    uVar6 = param_5 - param_3;
    if (uVar3 - uVar2 < uVar6) {
      param_1 = (undefined8 *)FUN_180544e90(param_1,uVar6,uVar3,param_2,param_3,param_4,param_5);
    }
    else {
      param_1[2] = uVar6 + uVar2;
      puVar5 = param_1;
      if (0xf < uVar3) {
        puVar5 = (undefined8 *)*param_1;
      }
      pvVar1 = (void *)((longlong)puVar5 + param_2);
      _Src = (void *)(param_3 + (longlong)pvVar1);
      _Size = param_5;
      if ((pvVar1 < (void *)((longlong)param_4 + param_5)) &&
         (param_4 <= (void *)((longlong)puVar5 + uVar2))) {
        if (param_4 < _Src) {
          _Size = (longlong)_Src - (longlong)param_4;
        }
        else {
          _Size = 0;
        }
      }
      memmove((void *)((longlong)_Src + uVar6),_Src,(uVar7 - param_3) + 1);
      memmove(pvVar1,param_4,_Size);
      memcpy((void *)(_Size + (longlong)pvVar1),(void *)(_Size + uVar6 + (longlong)param_4),
             param_5 - _Size);
    }
  }
  return param_1;
}




/* FUN_180544ca0 @ 0x180544ca0 */

undefined8 * FUN_180544ca0(undefined8 *param_1,ulonglong param_2)

{
  FUN_18046a470();
  *param_1 = dbsapi::json::value::box::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544d00 @ 0x180544d00 */

undefined8 * FUN_180544d00(undefined8 *param_1,ulonglong param_2)

{
  FUN_180544350();
  *param_1 = dbsapi::json::value::box::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544d60 @ 0x180544d60 */

undefined8 * FUN_180544d60(undefined8 *param_1,ulonglong param_2)

{
  basic_string_deallocate(param_1 + 1);
  *param_1 = dbsapi::json::value::box::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544dc0 @ 0x180544dc0 */

undefined8 * FUN_180544dc0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = dbsapi::json::value::box::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180544e00 @ 0x180544e00 */

longlong FUN_180544e00(void)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *in_R9;
  
  lVar2 = FUN_180475b30();
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  uVar1 = in_R9[1];
  *(undefined8 *)(lVar2 + 0x10) = *in_R9;
  *(undefined8 *)(lVar2 + 0x18) = uVar1;
  uVar1 = in_R9[3];
  *(undefined8 *)(lVar2 + 0x20) = in_R9[2];
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  in_R9[2] = 0;
  in_R9[3] = 0xf;
  *(undefined1 *)in_R9 = 0;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  *(undefined8 *)(lVar2 + 0x30) = in_R9[4];
  *(undefined8 *)(lVar2 + 0x38) = in_R9[5];
  in_R9[4] = 0;
  in_R9[5] = 0;
  return lVar2;
}




/* FUN_180544e90 @ 0x180544e90 */

undefined8 *
FUN_180544e90(undefined8 *param_1,ulonglong param_2,undefined8 param_3,size_t param_4,
             longlong param_5,void *param_6,size_t param_7)

{
  size_t _Size;
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *_Src;
  void *_Dst;
  ulonglong uVar4;
  ulonglong uVar5;
  void *pvVar6;
  
  lVar2 = param_1[2];
  if (0x7fffffffffffffffU - lVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    throw_string_too_long();
  }
  uVar3 = param_1[3];
  uVar4 = lVar2 + param_2 | 0xf;
  uVar5 = 0x7fffffffffffffff;
  if (((uVar4 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
     (uVar1 = (uVar3 >> 1) + uVar3, uVar5 = uVar4, uVar4 < uVar1)) {
    uVar5 = uVar1;
  }
  _Dst = (void *)allocate_aligned_32(uVar5 + 1);
  param_1[3] = uVar5;
  param_1[2] = lVar2 + param_2;
  pvVar6 = (void *)((longlong)_Dst + param_4);
  _Size = ((lVar2 - param_4) - param_5) + 1;
  if (uVar3 < 0x10) {
    memcpy(_Dst,param_1,param_4);
    memcpy(pvVar6,param_6,param_7);
    memcpy((void *)((longlong)pvVar6 + param_7),(void *)(param_4 + param_5 + (longlong)param_1),
           _Size);
  }
  else {
    _Src = (void *)*param_1;
    memcpy(_Dst,_Src,param_4);
    memcpy(pvVar6,param_6,param_7);
    memcpy((void *)((longlong)pvVar6 + param_7),(void *)((longlong)_Src + param_5 + param_4),_Size);
    pvVar6 = _Src;
    if ((0xfff < uVar3 + 1) &&
       (pvVar6 = *(void **)((longlong)_Src + -8),
       0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar6);
  }
  *param_1 = _Dst;
  return param_1;
}




/* FUN_180545000 @ 0x180545000 */

void FUN_180545000(longlong param_1)

{
  FUN_180544240(param_1 - *(int *)(param_1 + -4));
  return;
}




/* FUN_180545010 @ 0x180545010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180545010(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *pvVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auStack_98 [32];
  uint local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60 [2];
  undefined8 local_50;
  ulonglong uStack_48;
  undefined1 local_40;
  undefined7 uStack_3f;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_70 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_78 = 0;
  lVar8 = *(longlong *)(param_1 + 8);
  local_68 = param_2;
  if (lVar8 == 0) {
    local_30 = _DAT_180b278a0;
    uStack_28 = _UNK_180b278a8;
    local_40 = 0;
    puVar3 = (undefined8 *)&local_40;
    uVar6 = 1;
  }
  else {
    lVar5 = *(longlong *)(lVar8 + 0x28);
    if (lVar5 == 0) {
      lVar5 = lVar8 + 0x30;
    }
    local_50 = _DAT_180b278a0;
    uStack_48 = _UNK_180b278a8;
    local_60[0]._0_1_ = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar5 + lVar8) != '\0');
    basic_string_assign_grow(local_60);
    puVar3 = local_60;
    uVar6 = 2;
  }
  uVar1 = puVar3[1];
  *param_2 = *puVar3;
  param_2[1] = uVar1;
  uVar1 = puVar3[3];
  param_2[2] = puVar3[2];
  param_2[3] = uVar1;
  puVar3[2] = 0;
  puVar3[3] = 0xf;
  *(undefined1 *)puVar3 = 0;
  uVar7 = uVar6 | 4;
  if ((uVar6 & 2) != 0) {
    uVar7 = uVar6 & 0xfffffffd | 4;
    if (0xf < uStack_48) {
      pvVar2 = (void *)CONCAT71(local_60[0]._1_7_,(undefined1)local_60[0]);
      pvVar4 = pvVar2;
      local_78 = uVar7;
      if ((0xfff < uStack_48 + 1) &&
         (pvVar4 = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
    local_50 = _DAT_180b278a0;
    uStack_48 = _UNK_180b278a8;
    local_60[0]._0_1_ = 0;
  }
  if (((uVar7 & 1) != 0) && (local_78 = uVar7 & 0xfffffffe, 0xf < uStack_28)) {
    pvVar2 = (void *)CONCAT71(uStack_3f,local_40);
    pvVar4 = pvVar2;
    if ((0xfff < uStack_28 + 1) &&
       (pvVar4 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar4);
  }
  return param_2;
}




/* FUN_1805451c0 @ 0x1805451c0 */

void FUN_1805451c0(undefined8 *param_1)

{
  *param_1 = std::_Node_base::vftable;
  return;
}




/* FUN_1805451d0 @ 0x1805451d0 */

undefined8 * FUN_1805451d0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180545200 @ 0x180545200 */

void FUN_180545200(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while ((param_1 != param_2 && (param_1 != (undefined8 *)0x0))) {
    puVar1 = (undefined8 *)param_1[2];
    param_1[2] = 0;
    (**(code **)*param_1)(param_1,1);
    param_1 = puVar1;
  }
  return;
}




/* FUN_180545260 @ 0x180545260 */

undefined8 * FUN_180545260(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805452a0 @ 0x1805452a0 */

undefined8 * FUN_1805452a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805452e0 @ 0x1805452e0 */

undefined8 * FUN_1805452e0(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  *param_1 = std::_Node_assert::vftable;
  puVar1 = (undefined8 *)param_1[4];
  if (puVar1 != (undefined8 *)0x0) {
    while (puVar1 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)puVar1[2];
      puVar1[2] = 0;
      (**(code **)*puVar1)(puVar1,1,param_3,param_4,uVar3);
      puVar1 = puVar2;
    }
  }
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180545380 @ 0x180545380 */

undefined8 * FUN_180545380(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805453c0 @ 0x1805453c0 */

undefined8 * FUN_1805453c0(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *param_1 = std::_Node_if::vftable;
  puVar3 = (undefined8 *)param_1[5];
  while (puVar3 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)puVar3[5];
    puVar3[5] = 0;
    puVar2 = (undefined8 *)param_1[4];
    puVar4 = puVar3;
    while ((puVar3 = puVar1, puVar4 != puVar2 && (puVar4 != (undefined8 *)0x0))) {
      puVar3 = (undefined8 *)puVar4[2];
      puVar4[2] = 0;
      (**(code **)*puVar4)(puVar4,1,param_3,param_4,uVar5);
      puVar4 = puVar3;
    }
  }
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180545480 @ 0x180545480 */

undefined8 * FUN_180545480(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805454c0 @ 0x1805454c0 */

void FUN_1805454c0(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    do {
      if (param_1 == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 8);
      lVar3 = param_3;
      if (9 < iVar1) {
        if (iVar1 < 0xc) {
          FUN_1805454c0(*(undefined8 *)(param_1 + 0x20),0,0);
        }
        else if (iVar1 == 0x10) {
          if (param_3 != 0) {
            *(undefined4 *)(param_3 + 0x34) = 0;
          }
          for (lVar2 = *(longlong *)(param_1 + 0x28); lVar2 != 0;
              lVar2 = *(longlong *)(lVar2 + 0x28)) {
            FUN_1805454c0(*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x20),param_3);
          }
        }
        else if (iVar1 == 0x12) {
          lVar3 = param_1;
          if (param_3 != 0) {
            *(undefined4 *)(param_3 + 0x34) = 0;
            *(undefined4 *)(param_1 + 0x34) = 0;
            lVar3 = param_3;
          }
        }
        else if (((iVar1 == 0x13) && (param_3 == *(longlong *)(param_1 + 0x20))) &&
                (lVar3 = 0, *(int *)(param_3 + 0x34) == -1)) {
          *(undefined4 *)(param_3 + 0x34) = 1;
        }
      }
      param_1 = *(longlong *)(param_1 + 0x10);
      param_3 = lVar3;
    } while (param_1 != param_2);
  }
  return;
}




/* http_parse_status_line @ 0x1805455b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong http_parse_status_line(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  char *_Str;
  int *piVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined1 auStack_128 [40];
  undefined8 local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  void *local_d8;
  longlong lStack_d0;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_80;
  longlong local_78;
  char local_70 [24];
  longlong *local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_50 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  bVar4 = false;
  local_f8 = 0;
  FUN_180546de0(&local_78,"^HTTP/\\d+\\.\\d+\\s+(\\d{1,3})\\s*");
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = (void *)0x0;
  lStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_100 = param_1;
  cVar5 = FUN_180547930(param_1,param_2,&local_e8,&local_78);
  uVar6 = 0;
  if (cVar5 != '\0') {
    puVar9 = &local_90;
    if (1 < (ulonglong)((lStack_d0 - (longlong)local_d8) / 0x18)) {
      puVar9 = (undefined8 *)((longlong)local_d8 + 0x18);
    }
    _Str = (char *)FUN_180547070(puVar9,&local_48);
    bVar4 = true;
    local_f8 = 1;
    piVar7 = _errno();
    if (0xf < *(ulonglong *)(_Str + 0x18)) {
      _Str = *(char **)_Str;
    }
    *piVar7 = 0;
    uVar6 = strtol(_Str,&local_f0,10);
    if (_Str == local_f0) {
      std::_Xinvalid_argument("invalid stoi argument");
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    if (*piVar7 == 0x22) {
      std::_Xout_of_range("stoi argument out of range");
      uVar6 = 0;
    }
  }
  if (bVar4) {
    local_f8 = 0;
    if (0xf < uStack_30) {
      pvVar3 = (void *)CONCAT71(uStack_47,local_48);
      pvVar10 = pvVar3;
      if ((0xfff < uStack_30 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
    local_38 = _DAT_180b278a0;
    uStack_30 = _UNK_180b278a8;
    local_48 = 0;
  }
  if (local_d8 != (void *)0x0) {
    pvVar10 = local_d8;
    if ((0xfff < (ulonglong)(((local_c8 - (longlong)local_d8) / 0x18) * 0x18)) &&
       (pvVar10 = *(void **)((longlong)local_d8 + -8),
       0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
    local_d8 = (void *)0x0;
    lStack_d0 = 0;
    local_c8 = 0;
  }
  if (local_78 != 0) {
    LOCK();
    piVar7 = (int *)(local_78 + 0x2c);
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      FUN_180545200(local_78,0);
    }
  }
  local_78 = 0;
  local_f0 = local_70;
  if ((local_58 != (longlong *)0x0) &&
     (puVar9 = (undefined8 *)(**(code **)(*local_58 + 0x10))(), puVar9 != (undefined8 *)0x0)) {
    (**(code **)*puVar9)(puVar9,1);
  }
  return (ulonglong)uVar6;
}




/* FUN_180545860 @ 0x180545860 */

void FUN_180545860(longlong param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = *(void **)(param_1 + 0x10);
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(((*(longlong *)(param_1 + 0x20) - (longlong)pvVar1) / 0x18) * 0x18)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}




/* http_parse_content_length @ 0x1805458f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 http_parse_content_length(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  bool bVar4;
  char cVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined1 auStack_138 [40];
  undefined8 local_110;
  undefined4 local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  void *local_e8;
  longlong lStack_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90;
  longlong local_88;
  undefined8 local_80 [3];
  longlong *local_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined8 local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_60 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  bVar4 = false;
  local_108 = 0;
  FUN_180546de0(&local_88,"^Content-Length:\\s*(\\d{1,8})\\s*");
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = (void *)0x0;
  lStack_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_110 = param_1;
  cVar5 = FUN_180547930(param_1,param_2,&local_f8,&local_88);
  uVar8 = 0xffffffffffffffff;
  if (cVar5 != '\0') {
    puVar6 = &local_a0;
    if (1 < (ulonglong)((lStack_e0 - (longlong)local_e8) / 0x18)) {
      puVar6 = (undefined8 *)((longlong)local_e8 + 0x18);
    }
    puVar6 = (undefined8 *)FUN_180547070(puVar6,&local_58);
    bVar4 = true;
    local_108 = 1;
    piVar7 = _errno();
    if (0xf < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    *piVar7 = 0;
    uVar8 = strtoull(puVar6,&local_100,10);
    if (puVar6 == local_100) {
      std::_Xinvalid_argument("invalid stoull argument");
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    if (*piVar7 == 0x22) {
      std::_Xout_of_range("stoull argument out of range");
      uVar8 = 0xffffffffffffffff;
    }
  }
  if (bVar4) {
    local_108 = 0;
    if (0xf < uStack_40) {
      pvVar3 = (void *)CONCAT71(uStack_57,local_58);
      pvVar9 = pvVar3;
      if ((0xfff < uStack_40 + 1) &&
         (pvVar9 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar9);
    }
    local_48 = _DAT_180b278a0;
    uStack_40 = _UNK_180b278a8;
    local_58 = 0;
  }
  if (local_e8 != (void *)0x0) {
    pvVar9 = local_e8;
    if ((0xfff < (ulonglong)(((local_d8 - (longlong)local_e8) / 0x18) * 0x18)) &&
       (pvVar9 = *(void **)((longlong)local_e8 + -8),
       0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
    local_e8 = (void *)0x0;
    lStack_e0 = 0;
    local_d8 = 0;
  }
  if (local_88 != 0) {
    LOCK();
    piVar7 = (int *)(local_88 + 0x2c);
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      FUN_180545200(local_88,0);
    }
  }
  local_88 = 0;
  local_100 = local_80;
  if ((local_68 != (longlong *)0x0) &&
     (puVar6 = (undefined8 *)(**(code **)(*local_68 + 0x10))(), puVar6 != (undefined8 *)0x0)) {
    (**(code **)*puVar6)(puVar6,1);
  }
  return uVar8;
}




/* http_report_response_error @ 0x180545ba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * http_report_response_error(undefined1 *param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  undefined8 ****ppppuVar1;
  code *pcVar2;
  void *pvVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined1 auStack_4158 [32];
  undefined8 *****local_4138;
  undefined4 local_4128;
  undefined8 ***local_4120;
  undefined8 *****local_4118;
  undefined8 local_4110;
  undefined1 *local_4108;
  undefined1 local_4100;
  undefined7 uStack_40ff;
  ulonglong local_40f0;
  ulonglong local_40e8;
  char local_40e0 [8];
  undefined8 ****local_40d8;
  undefined8 local_40d0;
  undefined8 uStack_40c8;
  undefined8 local_40c0;
  undefined8 uStack_40b8;
  undefined1 local_40b0;
  undefined7 uStack_40af;
  undefined8 local_40a0;
  ulonglong uStack_4098;
  int local_4090 [2];
  undefined8 ***local_4088;
  undefined8 uStack_4080;
  undefined8 local_4078;
  ulonglong uStack_4070;
  undefined1 local_4058 [16384];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x180545bbf;
  local_4110 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_4158;
  local_4128 = 0;
  local_4108 = param_1;
  FUN_180547630(param_1,local_40e0);
  pcVar7 = (char *)FUN_18054f350(param_2);
  if (pcVar7 != local_40e0) {
    if (local_40e0[0] != '\0') {
      local_4118 = &local_40d8;
      basic_string_deallocate(&local_40d0);
    }
    local_40e0[0] = *pcVar7;
    if (local_40e0[0] != '\0') {
      local_4118 = &local_40d8;
      local_40d8._0_4_ = *(undefined4 *)(pcVar7 + 8);
      local_40d0 = *(undefined8 *)(pcVar7 + 0x10);
      uStack_40c8 = *(undefined8 *)(pcVar7 + 0x18);
      local_40c0 = *(undefined8 *)(pcVar7 + 0x20);
      uStack_40b8 = *(undefined8 *)(pcVar7 + 0x28);
      pcVar7[0x20] = '\0';
      pcVar7[0x21] = '\0';
      pcVar7[0x22] = '\0';
      pcVar7[0x23] = '\0';
      pcVar7[0x24] = '\0';
      pcVar7[0x25] = '\0';
      pcVar7[0x26] = '\0';
      pcVar7[0x27] = '\0';
      pcVar7[0x28] = '\x0f';
      pcVar7[0x29] = '\0';
      pcVar7[0x2a] = '\0';
      pcVar7[0x2b] = '\0';
      pcVar7[0x2c] = '\0';
      pcVar7[0x2d] = '\0';
      pcVar7[0x2e] = '\0';
      pcVar7[0x2f] = '\0';
      pcVar7[0x10] = '\0';
    }
  }
  cVar5 = local_40e0[0];
  if ((char)local_4090[0] != '\0') {
    local_4118 = (undefined8 *****)&local_4088;
    basic_string_deallocate(&uStack_4080);
  }
  if (cVar5 == '\0') {
    local_40f0 = 0;
    local_40e8 = 0xf;
    local_4100 = 0;
    memset(local_4058,0,0x4000);
    local_4118 = (undefined8 ******)0x0;
    do {
      local_4138 = &local_4118;
      pcVar7 = (char *)FUN_18054f440(param_2,local_4090,local_4058);
      if (pcVar7 != local_40e0) {
        if (local_40e0[0] != '\0') {
          local_4120 = &local_40d8;
          basic_string_deallocate(&local_40d0);
        }
        local_40e0[0] = *pcVar7;
        if (local_40e0[0] != '\0') {
          local_4120 = &local_40d8;
          local_40d8._0_4_ = *(undefined4 *)(pcVar7 + 8);
          local_40d0 = *(undefined8 *)(pcVar7 + 0x10);
          uStack_40c8 = *(undefined8 *)(pcVar7 + 0x18);
          local_40c0 = *(undefined8 *)(pcVar7 + 0x20);
          uStack_40b8 = *(undefined8 *)(pcVar7 + 0x28);
          pcVar7[0x20] = '\0';
          pcVar7[0x21] = '\0';
          pcVar7[0x22] = '\0';
          pcVar7[0x23] = '\0';
          pcVar7[0x24] = '\0';
          pcVar7[0x25] = '\0';
          pcVar7[0x26] = '\0';
          pcVar7[0x27] = '\0';
          pcVar7[0x28] = '\x0f';
          pcVar7[0x29] = '\0';
          pcVar7[0x2a] = '\0';
          pcVar7[0x2b] = '\0';
          pcVar7[0x2c] = '\0';
          pcVar7[0x2d] = '\0';
          pcVar7[0x2e] = '\0';
          pcVar7[0x2f] = '\0';
          pcVar7[0x10] = '\0';
        }
      }
      bVar16 = local_40e0[0] != '\0';
      if ((char)local_4090[0] != '\0') {
        local_4120 = &local_4088;
        basic_string_deallocate(&uStack_4080);
      }
      if (bVar16) {
        local_4120 = (undefined8 ***)&local_40b0;
        puVar14 = &local_40d0;
        if (local_40e0[0] == '\0') {
          puVar14 = (undefined8 *)&DAT_180d06c38;
        }
        uVar8 = FUN_1801af570(&local_40b0,puVar14);
        FUN_180547310(param_1,uVar8);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
        goto LAB_1805465db;
      }
      if ((undefined8 ******)local_4118 == (undefined8 ******)0x0) {
        local_4120 = (undefined8 ***)&local_40b0;
        local_40a0 = 0;
        uStack_4098 = 0xf;
        local_40b0 = 0;
        basic_string_assign_grow(&local_40b0,"remote host closed connection",0x1d);
        FUN_180547310(param_1,&local_40b0);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
        goto LAB_1805465db;
      }
      puVar11 = &local_4100;
      if (0xf < local_40e8) {
        puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      puVar10 = &local_4100;
      if (0xf < local_40e8) {
        puVar10 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      local_4138 = local_4118;
      FUN_180544b00(&local_4100,(longlong)(puVar11 + local_40f0) - (longlong)puVar10,
                    puVar11 + (local_40f0 - (longlong)(puVar11 + local_40f0)),local_4058);
      uVar4 = local_40e8;
      puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      puVar10 = &local_4100;
      if (0xf < local_40e8) {
        puVar10 = puVar11;
      }
      local_4138 = (undefined8 *****)&DAT_00000004;
      lVar9 = string_find_substring(puVar10,local_40f0);
    } while (lVar9 == -1);
    uVar15 = lVar9 + 4;
    puVar10 = &local_4100;
    if (0xf < uVar4) {
      puVar10 = puVar11;
    }
    puVar12 = &local_4100;
    if (0xf < uVar4) {
      puVar12 = puVar11;
    }
    iVar6 = http_parse_status_line(puVar12,puVar10 + uVar15);
    if (iVar6 == 0) {
      local_4120 = (undefined8 ***)&local_40b0;
      local_40a0 = 0;
      uStack_4098 = 0xf;
      local_40b0 = 0;
      basic_string_assign_grow(&local_40b0,"status code not found in HTTP response",0x26);
      FUN_180547310(param_1,&local_40b0);
      local_4128 = 1;
      if (0xf < local_40e8) {
        pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
        pvVar13 = pvVar3;
        if ((0xfff < local_40e8 + 1) &&
           (pvVar13 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar13);
      }
      local_40f0 = 0;
      local_40e8 = 0xf;
      local_4100 = 0;
      if (local_40e0[0] == '\0') {
        return param_1;
      }
      local_4120 = &local_40d8;
    }
    else {
      puVar11 = &local_4100;
      if (0xf < local_40e8) {
        puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      puVar10 = &local_4100;
      if (0xf < local_40e8) {
        puVar10 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      lVar9 = http_parse_content_length(puVar10,puVar11 + uVar15);
      if (lVar9 == -1) {
        local_4120 = (undefined8 ***)&local_40b0;
        local_40a0 = 0;
        uStack_4098 = 0xf;
        local_40b0 = 0;
        basic_string_assign_grow(&local_40b0,"no Content-Length header in HTTP response",0x29);
        FUN_180547310(param_1,&local_40b0);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
      }
      else if (lVar9 + uVar15 < local_40f0) {
        local_4120 = (undefined8 ***)&local_40b0;
        local_40a0 = 0;
        uStack_4098 = 0xf;
        local_40b0 = 0;
        basic_string_assign_grow(&local_40b0,
                      "received too much data from HTTP server for reported Content-Length",0x43);
        FUN_180547310(param_1,&local_40b0);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
      }
      else {
        for (lVar9 = (lVar9 - local_40f0) + uVar15; lVar9 != 0; lVar9 = lVar9 - (longlong)local_4118
            ) {
          local_4138 = &local_4118;
          pcVar7 = (char *)FUN_18054f440(param_2,local_4090,local_4058);
          if (pcVar7 != local_40e0) {
            if (local_40e0[0] != '\0') {
              local_4120 = &local_40d8;
              basic_string_deallocate(&local_40d0);
            }
            local_40e0[0] = *pcVar7;
            if (local_40e0[0] != '\0') {
              local_4120 = &local_40d8;
              local_40d8._0_4_ = *(undefined4 *)(pcVar7 + 8);
              local_40d0 = *(undefined8 *)(pcVar7 + 0x10);
              uStack_40c8 = *(undefined8 *)(pcVar7 + 0x18);
              local_40c0 = *(undefined8 *)(pcVar7 + 0x20);
              uStack_40b8 = *(undefined8 *)(pcVar7 + 0x28);
              pcVar7[0x20] = '\0';
              pcVar7[0x21] = '\0';
              pcVar7[0x22] = '\0';
              pcVar7[0x23] = '\0';
              pcVar7[0x24] = '\0';
              pcVar7[0x25] = '\0';
              pcVar7[0x26] = '\0';
              pcVar7[0x27] = '\0';
              pcVar7[0x28] = '\x0f';
              pcVar7[0x29] = '\0';
              pcVar7[0x2a] = '\0';
              pcVar7[0x2b] = '\0';
              pcVar7[0x2c] = '\0';
              pcVar7[0x2d] = '\0';
              pcVar7[0x2e] = '\0';
              pcVar7[0x2f] = '\0';
              pcVar7[0x10] = '\0';
            }
          }
          bVar16 = local_40e0[0] != '\0';
          if ((char)local_4090[0] != '\0') {
            local_4120 = &local_4088;
            basic_string_deallocate(&uStack_4080);
          }
          if (bVar16) {
            local_4120 = (undefined8 ***)&local_40b0;
            puVar14 = &local_40d0;
            if (local_40e0[0] == '\0') {
              puVar14 = (undefined8 *)&DAT_180d06c38;
            }
            uVar8 = FUN_1801af570(&local_40b0,puVar14);
            FUN_180547310(param_1,uVar8);
            local_4128 = 1;
            if (0xf < local_40e8) {
              pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
              pvVar13 = pvVar3;
              if ((0xfff < local_40e8 + 1) &&
                 (pvVar13 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar13);
            }
            local_40f0 = 0;
            local_40e8 = 0xf;
            local_4100 = 0;
            if (local_40e0[0] == '\0') {
              return param_1;
            }
            local_4120 = &local_40d8;
            goto LAB_1805465db;
          }
          puVar11 = &local_4100;
          if (0xf < local_40e8) {
            puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
          }
          puVar10 = &local_4100;
          if (0xf < local_40e8) {
            puVar10 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
          }
          local_4138 = local_4118;
          FUN_180544b00(&local_4100,(longlong)(puVar11 + local_40f0) - (longlong)puVar10,
                        puVar11 + (local_40f0 - (longlong)(puVar11 + local_40f0)),local_4058);
        }
        local_40b0 = 0;
        local_40a0 = _DAT_180b278a0;
        uStack_4098 = _UNK_180b278a8;
        if (local_40f0 < uVar15) {
          throw_string_invalid_position();
          pcVar2 = (code *)swi(3);
          puVar11 = (undefined1 *)(*pcVar2)();
          return puVar11;
        }
        lVar9 = -1;
        if (local_40f0 - uVar15 != -1) {
          lVar9 = local_40f0 - uVar15;
        }
        puVar11 = &local_4100;
        if (0xf < local_40e8) {
          puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
        }
        basic_string_assign_grow(&local_40b0,puVar11 + uVar15,lVar9);
        local_4128 = 0x80;
        local_4090[0] = iVar6;
        FUN_1801af570(&local_4088,&local_40b0);
        *param_4 = local_4090[0];
        ppppuVar1 = (undefined8 ****)(param_4 + 2);
        if (ppppuVar1 != &local_4088) {
          basic_string_deallocate(ppppuVar1);
          *ppppuVar1 = (undefined8 ***)CONCAT71(local_4088._1_7_,local_4088._0_1_);
          *(undefined8 *)(param_4 + 4) = uStack_4080;
          *(undefined8 *)(param_4 + 6) = local_4078;
          *(ulonglong *)(param_4 + 8) = uStack_4070;
          local_4078 = _DAT_180b278a0;
          uStack_4070 = _UNK_180b278a8;
          local_4088._0_1_ = 0;
        }
        basic_string_deallocate(&local_4088);
        local_4128 = 0;
        if (0xf < uStack_4098) {
          pvVar3 = (void *)CONCAT71(uStack_40af,local_40b0);
          pvVar13 = pvVar3;
          if ((0xfff < uStack_4098 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40a0 = _DAT_180b278a0;
        uStack_4098 = _UNK_180b278a8;
        local_40b0 = 0;
        *param_1 = 0;
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
      }
    }
  }
  else {
    local_4118 = (undefined8 *****)&local_40b0;
    puVar14 = &local_40d0;
    if (local_40e0[0] == '\0') {
      puVar14 = (undefined8 *)&DAT_180d06c38;
    }
    uVar8 = FUN_1801af570(&local_40b0,puVar14);
    FUN_180547310(param_1,uVar8);
    local_4128 = 1;
    if (local_40e0[0] == '\0') {
      return param_1;
    }
    local_4118 = &local_40d8;
  }
LAB_1805465db:
  basic_string_deallocate(&local_40d0);
  return param_1;
}




/* http_build_request @ 0x180546610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001805469fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * http_build_request(char *param_1,longlong *param_2,undefined8 param_3,undefined8 *param_4,
                    char *param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  __int64 *p_Var2;
  void *pvVar3;
  bool bVar4;
  basic_ios<char,std::char_traits<char>_> *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  basic_ostream<char,std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  char *pcVar11;
  longlong lVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  basic_ios<char,std::char_traits<char>_> *local_290;
  undefined8 local_288;
  undefined8 local_280;
  longlong local_278;
  undefined1 local_270 [8];
  basic_ostream<char,std::char_traits<char>_> local_268 [120];
  basic_ios<char,std::char_traits<char>_> local_1f0 [104];
  char local_188 [8];
  ulonglong local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined8 local_150;
  ulonglong uStack_148;
  void *local_138;
  int iStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  ulonglong uStack_120;
  void *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong uStack_e0;
  char local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [32];
  undefined4 local_a8;
  undefined1 local_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  char local_80 [8];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_288 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_290 = (basic_ios<char,std::char_traits<char>_> *)param_7;
  local_298 = 0;
  iVar14 = 1;
  local_280 = param_1;
  FUN_180543bf0(&local_278);
  uVar6 = ostream_put_cstr(&local_278,param_3);
  uVar6 = ostream_put_char(uVar6,0x20);
  puVar9 = param_4 + 2;
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  uVar6 = FUN_180475610(uVar6,param_4,*puVar9);
  uVar6 = ostream_put_cstr(uVar6," HTTP/1.1\r\nHost: ");
  uVar7 = FUN_18054eb90(&local_138,*(undefined2 *)(*param_2 + 0x20));
  uVar8 = FUN_18054f6c0(&local_118,*param_2);
  puVar9 = (undefined8 *)FUN_18054f740(&local_f8,uVar8,uVar7);
  local_298 = 4;
  if (0xf < uStack_100) {
    pvVar13 = local_118;
    if ((0xfff < uStack_100 + 1) &&
       (pvVar13 = *(void **)((longlong)local_118 + -8),
       0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_108 = _DAT_180b278a0;
  uStack_100 = _UNK_180b278a8;
  local_118 = (void *)((ulonglong)local_118 & 0xffffffffffffff00);
  if (0xf < uStack_120) {
    pvVar13 = local_138;
    if ((0xfff < uStack_120 + 1) &&
       (pvVar13 = *(void **)((longlong)local_138 + -8),
       0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_128 = _DAT_180b278a0;
  uStack_120 = _UNK_180b278a8;
  local_138 = (void *)((ulonglong)local_138 & 0xffffffffffffff00);
  puVar1 = puVar9 + 2;
  if (0xf < (ulonglong)puVar9[3]) {
    puVar9 = (undefined8 *)*puVar9;
  }
  uVar6 = FUN_180475610(uVar6,puVar9,*puVar1);
  this = (basic_ostream<char,std::char_traits<char>_> *)ostream_put_cstr(uVar6,"\r\nContent-Length: ");
  pbVar10 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (this,*(__uint64 *)(param_5 + 0x10));
  ostream_put_cstr(pbVar10,&DAT_180b127c0);
  local_298 = 0;
  if (0xf < uStack_e0) {
    pvVar3 = (void *)CONCAT71(uStack_f7,local_f8);
    pvVar13 = pvVar3;
    if ((0xfff < uStack_e0 + 1) &&
       (pvVar13 = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_e8 = _DAT_180b278a0;
  uStack_e0 = _UNK_180b278a8;
  local_f8 = 0;
  p_Var2 = (__int64 *)(param_5 + 0x10);
  if (0xf < *(ulonglong *)(param_5 + 0x18)) {
    param_5 = *(char **)param_5;
  }
  std::basic_ostream<char,std::char_traits<char>_>::write
            ((basic_ostream<char,std::char_traits<char>_> *)&local_278,param_5,*p_Var2);
  FUN_180543b30(&local_278,&local_160);
  local_a8 = 0;
  local_90 = _DAT_180b278a0;
  uStack_88 = _UNK_180b278a8;
  local_a0[0] = 0;
  FUN_180547670();
  pbVar5 = local_290;
  while( true ) {
    pcVar11 = (char *)http_report_response_error(local_80,param_2,&local_160,pbVar5);
    local_298 = 1;
    if (pcVar11 != local_188) {
      if (local_188[0] != '\0') {
        basic_string_deallocate(&local_180);
      }
      local_188[0] = *pcVar11;
      if (local_188[0] != '\0') {
        local_180 = *(ulonglong *)(pcVar11 + 8);
        uStack_178 = *(undefined8 *)(pcVar11 + 0x10);
        local_170 = *(undefined8 *)(pcVar11 + 0x18);
        uStack_168 = *(undefined8 *)(pcVar11 + 0x20);
        pcVar11[0x18] = '\0';
        pcVar11[0x19] = '\0';
        pcVar11[0x1a] = '\0';
        pcVar11[0x1b] = '\0';
        pcVar11[0x1c] = '\0';
        pcVar11[0x1d] = '\0';
        pcVar11[0x1e] = '\0';
        pcVar11[0x1f] = '\0';
        pcVar11[0x20] = '\x0f';
        pcVar11[0x21] = '\0';
        pcVar11[0x22] = '\0';
        pcVar11[0x23] = '\0';
        pcVar11[0x24] = '\0';
        pcVar11[0x25] = '\0';
        pcVar11[0x26] = '\0';
        pcVar11[0x27] = '\0';
        pcVar11[8] = '\0';
      }
    }
    iVar15 = iVar14;
    if ((local_188[0] == '\0') || (iVar15 = iVar14 + -1, iVar14 == 0)) {
      bVar4 = false;
      iVar14 = iVar15;
    }
    else {
      bVar4 = true;
      iVar14 = iVar15;
    }
    local_298 = 0;
    if (local_80[0] != '\0') {
      basic_string_deallocate(local_78);
    }
    if (!bVar4) break;
    lVar12 = _Xtime_get_ticks();
    lVar12 = (lVar12 + 1000000) * 100;
    local_138 = (void *)(lVar12 / 1000000000);
    iStack_130 = (int)lVar12 + (int)local_138 * -1000000000;
    uStack_110 = CONCAT44(uStack_12c,iStack_130);
    local_118 = local_138;
    _Thrd_sleep(&local_118);
    FUN_18054f050(param_2,local_d8);
    if (local_d8[0] != '\0') {
      local_290 = (basic_ios<char,std::char_traits<char>_> *)&local_f8;
      uVar6 = FUN_1801af570(&local_f8,local_c8);
      FUN_180547310(param_1,uVar6);
      local_298 = 2;
      if (local_d8[0] != '\0') {
        local_290 = (basic_ios<char,std::char_traits<char>_> *)local_d0;
        basic_string_deallocate(local_c8);
      }
      if (local_188[0] != '\0') {
        basic_string_deallocate(&local_180);
      }
      basic_string_deallocate(local_a0);
      if (0xf < uStack_148) {
        pvVar3 = (void *)CONCAT71(uStack_15f,local_160);
        pvVar13 = pvVar3;
        if ((0xfff < uStack_148 + 1) &&
           (pvVar13 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar13);
      }
      local_150 = _DAT_180b278a0;
      uStack_148 = _UNK_180b278a8;
      local_160 = 0;
      local_290 = local_1f0;
      *(undefined ***)(local_270 + (longlong)*(int *)(local_278 + 4) + -8) =
           std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
      *(int *)((longlong)&local_280 + (longlong)*(int *)(local_278 + 4) + 4) =
           *(int *)(local_278 + 4) + -0x88;
      FUN_180544170(local_270);
LAB_180546bf8:
      std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
                (local_268);
      std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
                (local_1f0);
      return param_1;
    }
  }
  *param_1 = local_188[0];
  if (local_188[0] != '\0') {
    *(ulonglong *)(param_1 + 8) = local_180;
    *(undefined8 *)(param_1 + 0x10) = uStack_178;
    *(undefined8 *)(param_1 + 0x18) = local_170;
    *(undefined8 *)(param_1 + 0x20) = uStack_168;
    local_170 = 0;
    uStack_168 = 0xf;
    local_180 = local_180 & 0xffffffffffffff00;
  }
  local_298 = 2;
  if (local_188[0] != '\0') {
    basic_string_deallocate(&local_180);
  }
  basic_string_deallocate(local_a0);
  if (0xf < uStack_148) {
    pvVar3 = (void *)CONCAT71(uStack_15f,local_160);
    pvVar13 = pvVar3;
    if ((0xfff < uStack_148 + 1) &&
       (pvVar13 = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_150 = _DAT_180b278a0;
  uStack_148 = _UNK_180b278a8;
  local_160 = 0;
  local_290 = local_1f0;
  *(undefined ***)(local_270 + (longlong)*(int *)(local_278 + 4) + -8) =
       std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)((longlong)&local_280 + (longlong)*(int *)(local_278 + 4) + 4) =
       *(int *)(local_278 + 4) + -0x88;
  FUN_180544170(local_270);
  goto LAB_180546bf8;
}




/* http_method_name @ 0x180546c40 */

undefined8
http_method_name(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,
             undefined8 param_5)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  if (param_4 == 0) {
    pcVar1 = "GET";
  }
  else if (param_4 == 1) {
    pcVar1 = "DELETE";
  }
  else if (param_4 == 2) {
    pcVar1 = "POST";
  }
  http_build_request(param_2,*param_1,pcVar1,param_3,param_5);
  return param_2;
}




/* FUN_180546cd0 @ 0x180546cd0 */

void FUN_180546cd0(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x18) * 0x18)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* FUN_180546d60 @ 0x180546d60 */

void FUN_180546d60(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  if (*param_1 != 0) {
    LOCK();
    piVar1 = (int *)(*param_1 + 0x2c);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_180545200(*param_1,0,param_3,param_4,0xfffffffffffffffe);
    }
  }
  *param_1 = 0;
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*(longlong *)param_1[4] + 0x10))();
    if (puVar3 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180546dcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar3)(puVar3,1);
      return;
    }
  }
  return;
}




/* FUN_180546de0 @ 0x180546de0 */

longlong * FUN_180546de0(longlong *param_1,longlong param_2,undefined4 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  _Locimp *p_Var4;
  longlong lVar5;
  __uint64 _Var6;
  _Facet_base *p_Var7;
  undefined4 local_res18 [2];
  longlong *local_res20;
  _Facet_base *local_108;
  _Facet_base *local_100;
  longlong *local_f8;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong local_c8 [3];
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  longlong *local_90;
  undefined4 local_88;
  undefined4 local_84;
  longlong *local_80;
  undefined4 local_78;
  undefined4 local_68;
  undefined8 local_58;
  undefined1 local_50 [24];
  
  local_58 = 0xfffffffffffffffe;
  p_Var7 = (_Facet_base *)0x0;
  *param_1 = 0;
  plVar1 = param_1 + 1;
  local_res18[0] = param_3;
  local_res20 = plVar1;
  p_Var4 = std::locale::_Init(true);
  param_1[4] = (longlong)p_Var4;
  lVar5 = FUN_1805476b0(param_1 + 3);
  *plVar1 = lVar5;
  std::_Lockit::_Lockit((_Lockit *)local_res18,0);
  local_108 = DAT_180e57c68;
  _Var6 = std::locale::id::operator_unsigned___int64((id *)id_exref);
  lVar5 = param_1[4];
  if ((_Var6 < *(ulonglong *)(lVar5 + 0x18)) &&
     (p_Var7 = *(_Facet_base **)(*(longlong *)(lVar5 + 0x10) + _Var6 * 8),
     p_Var7 != (_Facet_base *)0x0)) goto LAB_180546eec;
  if (*(char *)(lVar5 + 0x24) == '\0') {
LAB_180546e98:
    if (p_Var7 != (_Facet_base *)0x0) goto LAB_180546eec;
  }
  else {
    p_Var4 = std::locale::_Getgloballocale();
    if (_Var6 < *(ulonglong *)(p_Var4 + 0x18)) {
      p_Var7 = *(_Facet_base **)(*(longlong *)(p_Var4 + 0x10) + _Var6 * 8);
      goto LAB_180546e98;
    }
  }
  p_Var7 = local_108;
  if (local_108 == (_Facet_base *)0x0) {
    _Var6 = std::ctype<char>::_Getcat((facet **)&local_108,(locale *)(param_1 + 3));
    p_Var7 = local_108;
    if (_Var6 == 0xffffffffffffffff) {
      cpp_throw_bad_cast(local_50);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_50,(ThrowInfo *)&DAT_180ce3580);
    }
    local_100 = local_108;
    std::_Facet_Register(local_108);
    (**(code **)(*(longlong *)p_Var7 + 8))(p_Var7);
    DAT_180e57c68 = local_108;
    local_100 = (_Facet_base *)0x0;
    p_Var7 = local_108;
  }
LAB_180546eec:
  std::_Lockit::~_Lockit((_Lockit *)local_res18);
  param_1[2] = (longlong)p_Var7;
  local_d8 = -1;
  do {
    local_d8 = local_d8 + 1;
  } while (*(char *)(param_2 + local_d8) != '\0');
  local_d8 = local_d8 + param_2;
  local_d0 = 0;
  local_f8 = local_c8;
  local_res20 = (longlong *)((ulonglong)local_res20 & 0xffffffff00000000);
  local_e8 = param_2;
  local_e0 = param_2;
  FUN_180547e90(local_c8,0,&local_res20);
  local_b0 = 0;
  local_f8 = (longlong *)FUN_1809dc4f8(0x30);
  *local_f8 = (longlong)std::_Node_base::vftable;
  local_f8[1] = 0x14;
  local_f8[2] = 0;
  local_f8[3] = 0;
  *local_f8 = (longlong)std::_Root_node::vftable;
  *(undefined8 *)((longlong)local_f8 + 0x24) = 0;
  *(undefined4 *)((longlong)local_f8 + 0x2c) = 0;
  local_98 = 1;
  local_88 = 0x100;
  local_84 = 4;
  local_78 = 1;
  local_68 = 0x8775dfb;
  local_a8 = local_f8;
  local_a0 = local_f8;
  local_90 = plVar1;
  local_80 = plVar1;
  regex_escape_special_chars(&local_e8);
  lVar5 = FUN_180547bc0(&local_e8);
  if (lVar5 != 0) {
    LOCK();
    *(int *)(lVar5 + 0x2c) = *(int *)(lVar5 + 0x2c) + 1;
    UNLOCK();
  }
  if (*param_1 != 0) {
    LOCK();
    piVar2 = (int *)(*param_1 + 0x2c);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      FUN_180545200(*param_1,0);
    }
  }
  *param_1 = lVar5;
  local_res20 = local_c8;
  FUN_180296ec0(local_c8);
  return param_1;
}




/* FUN_180547070 @ 0x180547070 */

undefined1 *
FUN_180547070(longlong *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong local_18;
  longlong lStack_10;
  
  if ((char)param_1[2] == '\0') {
    local_18 = 0;
    lStack_10 = 0;
  }
  else {
    local_18 = *param_1;
    lStack_10 = param_1[1];
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0xf;
  *param_2 = 0;
  if (local_18 != lStack_10) {
    basic_string_assign_grow(param_2,local_18,lStack_10 - local_18,param_4,0,0xfffffffffffffffe);
  }
  return param_2;
}




/* FUN_1805470e0 @ 0x1805470e0 */

ulonglong FUN_1805470e0(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0xcbf29ce484222325;
  uVar3 = 0;
  if (param_3 != param_2) {
    do {
      pbVar1 = (byte *)(uVar3 + param_2);
      uVar3 = uVar3 + 1;
      uVar2 = (uVar2 ^ *pbVar1) * 0x100000001b3;
    } while (uVar3 < (ulonglong)(param_3 - param_2));
  }
  return uVar2;
}




/* FUN_180547120 @ 0x180547120 */

char * FUN_180547120(longlong param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *_String1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  param_2[0x14] = '\0';
  param_2[0x15] = '\0';
  param_2[0x16] = '\0';
  param_2[0x17] = '\0';
  param_2[0x18] = '\x0f';
  param_2[0x19] = '\0';
  param_2[0x1a] = '\0';
  param_2[0x1b] = '\0';
  param_2[0x1c] = '\0';
  param_2[0x1d] = '\0';
  param_2[0x1e] = '\0';
  param_2[0x1f] = '\0';
  *param_2 = '\0';
  uVar2 = 0;
  if ((longlong)param_4 - (longlong)param_3 != 0) {
    uVar3 = *(ulonglong *)(param_2 + 0x10);
    uVar2 = (longlong)param_4 - (longlong)param_3;
    do {
      if (uVar3 < uVar2) {
        FUN_1805474c0(param_2,uVar2 - uVar3,0);
      }
      else {
        pcVar1 = param_2;
        if (0xf < *(ulonglong *)(param_2 + 0x18)) {
          pcVar1 = *(char **)param_2;
        }
        *(ulonglong *)(param_2 + 0x10) = uVar2;
        pcVar1[uVar2] = '\0';
      }
      pcVar1 = param_2;
      if (0xf < *(ulonglong *)(param_2 + 0x18)) {
        pcVar1 = *(char **)param_2;
      }
      _String1 = param_2;
      if (0xf < *(ulonglong *)(param_2 + 0x18)) {
        _String1 = *(char **)param_2;
      }
      uVar2 = _Strxfrm(_String1,pcVar1 + *(longlong *)(param_2 + 0x10),param_3,param_4,
                       (_Collvec *)(param_1 + 0x10));
      uVar3 = *(ulonglong *)(param_2 + 0x10);
    } while ((uVar3 < uVar2) && (uVar2 != 0));
  }
  if (*(ulonglong *)(param_2 + 0x10) < uVar2) {
    FUN_1805474c0(param_2,uVar2 - *(ulonglong *)(param_2 + 0x10),0);
  }
  else {
    pcVar1 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      pcVar1 = *(char **)param_2;
    }
    *(ulonglong *)(param_2 + 0x10) = uVar2;
    pcVar1[uVar2] = '\0';
  }
  return param_2;
}




/* FUN_180547240 @ 0x180547240 */

ulonglong FUN_180547240(longlong param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  int iVar1;
  
  iVar1 = _Strcoll(param_2,param_3,param_4,param_5,(_Collvec *)(param_1 + 0x10));
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return (ulonglong)(iVar1 != 0);
}




/* FUN_180547290 @ 0x180547290 */

char * FUN_180547290(char *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  if (*param_1 != '\0') {
    basic_string_deallocate(param_1 + 0x10);
  }
  cVar1 = *param_2;
  *param_1 = cVar1;
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    param_1[0x20] = '\0';
    param_1[0x21] = '\0';
    param_1[0x22] = '\0';
    param_1[0x23] = '\0';
    param_1[0x24] = '\0';
    param_1[0x25] = '\0';
    param_1[0x26] = '\0';
    param_1[0x27] = '\0';
    param_1[0x28] = '\0';
    param_1[0x29] = '\0';
    param_1[0x2a] = '\0';
    param_1[0x2b] = '\0';
    param_1[0x2c] = '\0';
    param_1[0x2d] = '\0';
    param_1[0x2e] = '\0';
    param_1[0x2f] = '\0';
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    param_2[0x20] = '\0';
    param_2[0x21] = '\0';
    param_2[0x22] = '\0';
    param_2[0x23] = '\0';
    param_2[0x24] = '\0';
    param_2[0x25] = '\0';
    param_2[0x26] = '\0';
    param_2[0x27] = '\0';
    param_2[0x28] = '\x0f';
    param_2[0x29] = '\0';
    param_2[0x2a] = '\0';
    param_2[0x2b] = '\0';
    param_2[0x2c] = '\0';
    param_2[0x2d] = '\0';
    param_2[0x2e] = '\0';
    param_2[0x2f] = '\0';
    param_2[0x10] = '\0';
  }
  return param_1;
}




/* FUN_180547310 @ 0x180547310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_180547310(undefined1 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined1 *local_20;
  ulonglong *local_18;
  ulonglong local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_58 = 0;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_30 = &local_50;
  *param_1 = 1;
  local_50._0_4_ = (undefined4)uVar1;
  local_50._4_4_ = (undefined4)(uVar1 >> 0x20);
  uStack_48._0_4_ = (undefined4)uVar2;
  uStack_48._4_4_ = (undefined4)(uVar2 >> 0x20);
  *(undefined4 *)(param_1 + 8) = (undefined4)local_50;
  *(undefined4 *)(param_1 + 0xc) = local_50._4_4_;
  *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_48;
  *(undefined4 *)(param_1 + 0x14) = uStack_48._4_4_;
  local_40._0_4_ = (undefined4)uVar3;
  local_40._4_4_ = (undefined4)(uVar3 >> 0x20);
  uStack_38._0_4_ = (undefined4)uVar4;
  uStack_38._4_4_ = (undefined4)(uVar4 >> 0x20);
  *(undefined4 *)(param_1 + 0x18) = (undefined4)local_40;
  *(undefined4 *)(param_1 + 0x1c) = local_40._4_4_;
  *(undefined4 *)(param_1 + 0x20) = (undefined4)uStack_38;
  *(undefined4 *)(param_1 + 0x24) = uStack_38._4_4_;
  local_40 = 0;
  uStack_38 = 0xf;
  local_50 = uVar1 & 0xffffffffffffff00;
  uStack_48 = uVar2;
  local_20 = param_1;
  local_18 = param_2;
  basic_string_deallocate(&local_50);
  local_58 = 1;
  basic_string_deallocate(param_2);
  return param_1;
}




/* FUN_1805473d0 @ 0x1805473d0 */

void FUN_1805473d0(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180547406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)(puVar1,1);
      return;
    }
  }
  return;
}




/* FUN_180547410 @ 0x180547410 */

undefined8 * FUN_180547410(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::collate<char>::vftable;
  free((void *)param_1[3]);
  *param_1 = _vftable__exref;
  *param_1 = _vftable__exref;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180547480 @ 0x180547480 */

void FUN_180547480(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    puVar1 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))();
    if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805474b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar1)(puVar1,1);
      return;
    }
  }
  return;
}




/* FUN_1805474c0 @ 0x1805474c0 */

undefined8 * FUN_1805474c0(undefined8 *param_1,ulonglong param_2,char param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  size_t _Size;
  void *_Src;
  undefined8 *puVar3;
  void *_Dst;
  ulonglong uVar4;
  ulonglong uVar5;
  void *pvVar6;
  
  uVar2 = param_1[3];
  _Size = param_1[2];
  if (uVar2 - _Size < param_2) {
    if (0x7fffffffffffffff - _Size < param_2) {
                    /* WARNING: Subroutine does not return */
      throw_string_too_long();
    }
    uVar4 = _Size + param_2 | 0xf;
    uVar5 = 0x7fffffffffffffff;
    if (((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = (uVar2 >> 1) + uVar2, uVar5 = uVar4, uVar4 < uVar1)) {
      uVar5 = uVar1;
    }
    _Dst = (void *)allocate_aligned_32(uVar5 + 1);
    param_1[2] = _Size + param_2;
    param_1[3] = uVar5;
    pvVar6 = (void *)((longlong)_Dst + _Size);
    if (uVar2 < 0x10) {
      memcpy(_Dst,param_1,_Size);
      memset(pvVar6,(int)param_3,param_2);
      *(undefined1 *)((longlong)pvVar6 + param_2) = 0;
    }
    else {
      _Src = (void *)*param_1;
      memcpy(_Dst,_Src,_Size);
      memset(pvVar6,(int)param_3,param_2);
      *(undefined1 *)((longlong)pvVar6 + param_2) = 0;
      pvVar6 = _Src;
      if ((0xfff < uVar2 + 1) &&
         (pvVar6 = *(void **)((longlong)_Src + -8),
         0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
    }
    *param_1 = _Dst;
  }
  else {
    param_1[2] = _Size + param_2;
    puVar3 = param_1;
    if (0xf < uVar2) {
      puVar3 = (undefined8 *)*param_1;
    }
    memset((void *)((longlong)puVar3 + _Size),(int)param_3,param_2);
    *(undefined1 *)((longlong)((longlong)puVar3 + _Size) + param_2) = 0;
  }
  return param_1;
}




/* FUN_180547630 @ 0x180547630 */

undefined1 * FUN_180547630(undefined8 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return param_2;
}




/* FUN_180547670 @ 0x180547670 */

undefined1 * FUN_180547670(undefined8 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return param_2;
}




/* FUN_1805476b0 @ 0x1805476b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

_Facet_base * FUN_1805476b0(longlong param_1)

{
  longlong lVar1;
  wchar_t *pwVar2;
  void *pvVar3;
  _Facet_base *p_Var4;
  __uint64 _Var5;
  _Locimp *p_Var6;
  _Facet_base *this;
  char *pcVar7;
  _Locinfo *this_00;
  _Collvec *p_Var8;
  void *_Memory;
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  _Lockit local_c4 [4];
  facet *local_c0;
  undefined8 local_b8;
  _Collvec local_b0;
  _Locinfo local_a0 [104];
  undefined1 local_38;
  undefined7 uStack_37;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_b8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_c8 = 0;
  std::_Lockit::_Lockit(local_c4,0);
  p_Var4 = DAT_180e57c60;
  _Var5 = std::locale::id::operator_unsigned___int64((id *)id_exref);
  lVar1 = *(longlong *)(param_1 + 8);
  if (_Var5 < *(ulonglong *)(lVar1 + 0x18)) {
    this = *(_Facet_base **)(*(longlong *)(lVar1 + 0x10) + _Var5 * 8);
    if (this != (_Facet_base *)0x0) goto LAB_180547881;
  }
  else {
    this = (_Facet_base *)0x0;
  }
  if (*(char *)(lVar1 + 0x24) == '\0') {
LAB_18054774b:
    if (this != (_Facet_base *)0x0) goto LAB_180547881;
  }
  else {
    p_Var6 = std::locale::_Getgloballocale();
    if (_Var5 < *(ulonglong *)(p_Var6 + 0x18)) {
      this = *(_Facet_base **)(*(longlong *)(p_Var6 + 0x10) + _Var5 * 8);
      goto LAB_18054774b;
    }
  }
  this = p_Var4;
  if (p_Var4 == (_Facet_base *)0x0) {
    this = (_Facet_base *)FUN_1809dc4f8(0x20);
    local_c0 = (facet *)this;
    pcVar7 = (char *)FUN_180545010(param_1,&local_38);
    local_c8 = 1;
    if (0xf < *(ulonglong *)(pcVar7 + 0x18)) {
      pcVar7 = *(char **)pcVar7;
    }
    this_00 = (_Locinfo *)std::_Locinfo::_Locinfo(local_a0,pcVar7);
    local_c8 = 3;
    std::locale::facet::facet((facet *)this,0);
    *(undefined ***)this = std::collate<char>::vftable;
    p_Var8 = std::_Locinfo::_Getcoll(this_00,&local_b0);
    pwVar2 = p_Var8->_LocaleName;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)p_Var8;
    *(wchar_t **)(this + 0x18) = pwVar2;
    local_c8 = 1;
    std::_Locinfo::~_Locinfo(local_a0);
    local_c8 = 0;
    if (0xf < local_20) {
      pvVar3 = (void *)CONCAT71(uStack_37,local_38);
      _Memory = pvVar3;
      if ((0xfff < local_20 + 1) &&
         (_Memory = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    local_28 = 0;
    local_20 = 0xf;
    local_38 = 0;
    local_c0 = (facet *)this;
    std::_Facet_Register(this);
    (**(code **)(*(longlong *)this + 8))(this);
    local_c0 = (facet *)0x0;
    DAT_180e57c60 = this;
  }
LAB_180547881:
  std::_Lockit::~_Lockit(local_c4);
  return this;
}




/* FUN_1805478c0 @ 0x1805478c0 */

void FUN_1805478c0(void)

{
  FUN_180296ec0();
  return;
}




/* FUN_1805478f0 @ 0x1805478f0 */

void FUN_1805478f0(void)

{
  FUN_180296ec0();
  return;
}




/* FUN_180547910 @ 0x180547910 */

void FUN_180547910(void)

{
  FUN_180296ec0();
  return;
}




/* FUN_180547930 @ 0x180547930 */

undefined1 *
FUN_180547930(longlong param_1,longlong param_2,undefined8 *param_3,longlong *param_4,
             undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  void *_Memory;
  undefined1 *puVar4;
  undefined8 *local_res20;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68;
  undefined4 local_64;
  byte local_60;
  longlong *local_58;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_78 = *param_4;
  if (local_78 == 0) {
    return &stack0x00000000;
  }
  puVar4 = (undefined1 *)0x0;
  local_70 = *(undefined4 *)(local_78 + 0x20);
  local_64 = *(undefined4 *)(local_78 + 0x28);
  local_58 = param_4 + 1;
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_res20 = &local_e8;
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = (void *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_6c = 0;
  local_68 = 0;
  local_60 = (byte)(*(uint *)(local_78 + 0xc) >> 3) & 1;
  local_88 = param_2;
  local_80 = param_1;
  FUN_180548aa0(&local_a8,*(undefined4 *)(local_78 + 0x24));
  cVar2 = FUN_1805488d0(&local_128,param_3);
  if (cVar2 == '\0') {
    if (param_1 == param_2) goto LAB_180547af0;
    local_6c = local_6c & 0xffffdfff | 0x100;
    plVar3 = (longlong *)FUN_180548630(&local_128,&local_res20,param_1 + 1,param_2,0);
    lVar1 = *plVar3;
    while (lVar1 != param_2) {
      local_80 = lVar1;
      cVar2 = FUN_1805488d0(&local_128,param_3);
      if (cVar2 != '\0') goto LAB_180547acf;
      plVar3 = (longlong *)FUN_180548630(&local_128,&local_res20,lVar1 + 1,param_2,0);
      lVar1 = *plVar3;
    }
    local_80 = param_2;
    cVar2 = FUN_1805488d0(&local_128,param_3);
    if (cVar2 == '\0') goto LAB_180547af0;
  }
LAB_180547acf:
  puVar4 = (undefined1 *)0x1;
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = param_6;
    param_3[5] = param_1;
    *(bool *)(param_3 + 7) = param_1 != param_3[6];
  }
LAB_180547af0:
  if (local_a8 != (void *)0x0) {
    _Memory = local_a8;
    if ((0xfff < (local_98 - (longlong)local_a8 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)local_a8 + -8),
       0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    local_a8 = (void *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
  }
  local_res20 = &local_e8;
  FUN_180547dc0(&local_c0);
  local_res20 = &local_e0;
  FUN_180296ec0(&local_e0);
  local_res20 = &local_128;
  FUN_180547dc0(&local_100);
  local_res20 = &local_120;
  FUN_180296ec0(&local_120);
  return puVar4;
}




/* FUN_180547bc0 @ 0x180547bc0 */

longlong FUN_180547bc0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar1 = FUN_180548590(param_1 + 8,0,param_3,param_4,0xfffffffffffffffe);
  FUN_1805481a0(param_1);
  if (*param_1 == param_1[2]) {
    FUN_1805484d0(param_1 + 8,uVar1);
    FUN_180549a10(param_1 + 8,0x15);
    lVar2 = param_1[8];
    *(int *)(lVar2 + 0x20) = (int)param_1[0xe];
    *(int *)(lVar2 + 0x28) = (int)param_1[3] + 1;
    FUN_1805454c0(lVar2,0,0,lVar2,uVar3,lVar2);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_180547f90(param_1[2],0xe);
}




/* FUN_180547c60 @ 0x180547c60 */

void FUN_180547c60(longlong param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = *(void **)(param_1 + 0x80);
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (*(longlong *)(param_1 + 0x90) - (longlong)pvVar1 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
  }
  FUN_180547dc0(param_1 + 0x68);
  FUN_180296ec0();
  FUN_180547dc0(param_1 + 0x28);
  FUN_180296ec0();
  return;
}




/* FUN_180547d30 @ 0x180547d30 */

void FUN_180547d30(longlong param_1)

{
  FUN_180547dc0(param_1 + 0x28);
  FUN_180296ec0();
  return;
}




/* FUN_180547d70 @ 0x180547d70 */

void FUN_180547d70(void)

{
  FUN_180296ec0();
  return;
}




/* FUN_180547da0 @ 0x180547da0 */

void FUN_180547da0(void)

{
  FUN_180547dc0();
  return;
}




/* FUN_180547dc0 @ 0x180547dc0 */

void FUN_180547dc0(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* FUN_180547e20 @ 0x180547e20 */

void FUN_180547e20(longlong *param_1,ulonglong param_2)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  
  if (param_2 < 0x8000000000000000) {
    lVar3 = *param_1;
    uVar5 = param_2 + 0x1f >> 5;
    if ((uVar5 < (ulonglong)(param_1[1] - lVar3 >> 2)) &&
       (lVar2 = lVar3 + uVar5 * 4, lVar2 != param_1[1])) {
      param_1[1] = lVar2;
    }
    param_1[3] = param_2;
    if ((param_2 & 0x1f) != 0) {
      puVar1 = (uint *)(lVar3 + uVar5 * 4 + -4);
      *puVar1 = *puVar1 & (1 << ((byte)param_2 & 0x1f)) - 1U;
    }
    return;
  }
  vector_bool_throw_too_long();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}




/* FUN_180547e90 @ 0x180547e90 */

undefined8 * FUN_180547e90(undefined8 *param_1,longlong param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cVar1 = FUN_180547f30();
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)*param_1;
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    param_1[1] = puVar2;
  }
  return param_1;
}




/* vector_bool_throw_too_long @ 0x180547f10 */

void vector_bool_throw_too_long(void)

{
  code *pcVar1;
  
  std::_Xlength_error("vector<bool> too long");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* FUN_180547f30 @ 0x180547f30 */

undefined8 FUN_180547f30(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x3fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(param_2 * 4);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    lVar1 = lVar1 + param_2 * 4;
    param_1[2] = lVar1;
    uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar2;
}




/* FUN_180547f90 @ 0x180547f90 */

void FUN_180547f90(undefined8 param_1,error_type param_2)

{
  code *pcVar1;
  
  std::_Xregex_error(param_2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* regex_escape_special_chars @ 0x180547fa0 */

void regex_escape_special_chars(longlong *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  if ((char *)*param_1 == (char *)param_1[2]) {
    *(undefined1 *)(param_1 + 0xf) = 0xff;
    iVar2 = -1;
  }
  else {
    cVar1 = *(char *)*param_1;
    *(char *)(param_1 + 0xf) = cVar1;
    pcVar3 = strchr("()$^.*+?[]|\\-{},:=!\n\r\b",(int)cVar1);
    if (pcVar3 == (char *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)(char)param_1[0xf];
    }
  }
  *(int *)((longlong)param_1 + 0x7c) = iVar2;
  switch((char)param_1[0xf]) {
  case '\n':
    if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
      return;
    }
    if (*(int *)((longlong)param_1 + 0x1c) != 0) {
      return;
    }
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0x7c;
    return;
  default:
    goto switchD_180548011_caseD_b;
  case '$':
    if ((*(uint *)(param_1 + 0x10) & 0x2000000) == 0) {
      return;
    }
    if ((char *)(*param_1 + 1) == (char *)param_1[2]) {
      return;
    }
    if (*(char *)(*param_1 + 1) == '\n') {
      return;
    }
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
    return;
  case '(':
  case ')':
    bVar4 = (*(byte *)(param_1 + 0x10) & 8) == 0;
    break;
  case '*':
    if ((*(uint *)(param_1 + 0x10) & 0x4000000) == 0) {
      return;
    }
    cVar1 = FUN_1805499d0(param_1 + 8);
    if (cVar1 == '\0') {
      return;
    }
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
    return;
  case '+':
  case '?':
    bVar4 = (*(byte *)(param_1 + 0x10) & 1) == 0;
    break;
  case '\\':
    cVar1 = FUN_180549540(param_1);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = *(char *)(*param_1 + 1);
    *(char *)(param_1 + 0xf) = cVar1;
    *(int *)((longlong)param_1 + 0x7c) = (int)cVar1;
    return;
  case '^':
    if ((*(uint *)(param_1 + 0x10) & 0x2000000) == 0) {
      return;
    }
    cVar1 = FUN_1805499d0(param_1 + 8);
    bVar4 = cVar1 == '\0';
    break;
  case '{':
  case '}':
    bVar4 = (*(byte *)(param_1 + 0x10) & 0x10) == 0;
    break;
  case '|':
    bVar4 = (*(byte *)(param_1 + 0x10) & 2) == 0;
  }
  if (bVar4) {
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  }
switchD_180548011_caseD_b:
  return;
}




/* FUN_1805481a0 @ 0x1805481a0 */

void FUN_1805481a0(longlong *param_1)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  char *pcVar12;
  undefined4 uVar13;
  
  lVar3 = param_1[9];
  cVar7 = FUN_1805495d0();
  if (cVar7 == '\0') {
    if (*(int *)((longlong)param_1 + 0x7c) != 0x7c) {
      return;
    }
    uVar8 = FUN_180549a10(param_1 + 8,8);
    FUN_1805484d0(param_1 + 8,uVar8);
  }
  puVar9 = (undefined8 *)FUN_1809dc4f8(0x20);
  *puVar9 = std::_Node_base::vftable;
  puVar9[1] = 0x11;
  puVar9[2] = 0;
  puVar9[3] = 0;
  *puVar9 = std::_Node_endif::vftable;
  puVar9[3] = param_1[9];
  lVar11 = param_1[9];
  if (*(longlong *)(lVar11 + 0x10) != 0) {
    puVar9[2] = *(longlong *)(lVar11 + 0x10);
    *(undefined8 **)(*(longlong *)(param_1[9] + 0x10) + 0x18) = puVar9;
    lVar11 = param_1[9];
  }
  *(undefined8 **)(lVar11 + 0x10) = puVar9;
  param_1[9] = (longlong)puVar9;
  puVar10 = (undefined8 *)FUN_1809dc4f8(0x30);
  *puVar10 = std::_Node_base::vftable;
  puVar10[1] = 0x10;
  puVar10[2] = 0;
  puVar10[3] = 0;
  *puVar10 = std::_Node_if::vftable;
  puVar10[4] = puVar9;
  puVar10[5] = 0;
  lVar11 = *(longlong *)(lVar3 + 0x10);
  *(undefined8 **)(*(longlong *)(lVar11 + 0x18) + 0x10) = puVar10;
  puVar10[3] = *(undefined8 *)(lVar11 + 0x18);
  *(undefined8 **)(lVar11 + 0x18) = puVar10;
  puVar10[2] = lVar11;
  iVar2 = *(int *)((longlong)param_1 + 0x7c);
  while (iVar2 == 0x7c) {
    pcVar12 = (char *)*param_1;
    if (pcVar12 != (char *)param_1[2]) {
      if (*pcVar12 == '\\') {
        pcVar1 = pcVar12 + 1;
        if ((pcVar1 == (char *)param_1[2]) ||
           ((((*(uint *)(param_1 + 0x10) & 8) != 0 || (1 < (byte)(*pcVar1 - 0x28U))) &&
            (((*(uint *)(param_1 + 0x10) & 0x10) != 0 || ((*pcVar1 + 0x85U & 0xfd) != 0)))))) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        if (bVar6) {
          pcVar12 = pcVar1;
        }
      }
      *param_1 = (longlong)(pcVar12 + 1);
    }
    regex_escape_special_chars(param_1);
    cVar7 = FUN_1805495d0(param_1);
    if (cVar7 == '\0') {
      lVar11 = FUN_180549a10(param_1 + 8,8);
      iVar2 = *(int *)(lVar11 + 8);
      if (iVar2 == 8) {
        uVar13 = 9;
      }
      else if (iVar2 == 10) {
        uVar13 = 0xc;
      }
      else {
        uVar13 = 0xe;
        if (iVar2 == 0xb) {
          uVar13 = 0xc;
        }
      }
      puVar10 = (undefined8 *)FUN_1809dc4f8(0x28);
      *puVar10 = std::_Node_base::vftable;
      *(undefined4 *)(puVar10 + 1) = uVar13;
      *(undefined4 *)((longlong)puVar10 + 0xc) = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      *puVar10 = std::_Node_end_group::vftable;
      puVar10[4] = lVar11;
      puVar10[3] = param_1[9];
      lVar11 = param_1[9];
      if (*(longlong *)(lVar11 + 0x10) != 0) {
        puVar10[2] = *(longlong *)(lVar11 + 0x10);
        *(undefined8 **)(*(longlong *)(param_1[9] + 0x10) + 0x18) = puVar10;
        lVar11 = param_1[9];
      }
      *(undefined8 **)(lVar11 + 0x10) = puVar10;
      param_1[9] = (longlong)puVar10;
    }
    lVar11 = *(longlong *)(lVar3 + 0x10);
    lVar4 = puVar9[2];
    puVar9[2] = 0;
    lVar5 = param_1[9];
    param_1[9] = (longlong)puVar9;
    puVar9[2] = 0;
    *(undefined8 **)(lVar5 + 0x10) = puVar9;
    for (lVar5 = *(longlong *)(lVar11 + 0x28); lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x28)) {
      lVar11 = lVar5;
    }
    puVar10 = (undefined8 *)FUN_1809dc4f8(0x30);
    *puVar10 = std::_Node_base::vftable;
    puVar10[1] = 0x10;
    puVar10[2] = 0;
    puVar10[3] = 0;
    *puVar10 = std::_Node_if::vftable;
    puVar10[4] = puVar9;
    puVar10[5] = 0;
    *(undefined8 **)(lVar11 + 0x28) = puVar10;
    puVar10[2] = lVar4;
    *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(lVar11 + 0x28);
    iVar2 = *(int *)((longlong)param_1 + 0x7c);
  }
  return;
}




/* FUN_180548470 @ 0x180548470 */

void FUN_180548470(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  if ((undefined8 *)*param_1 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)puVar2[2];
      puVar2[2] = 0;
      (**(code **)*puVar2)(puVar2,1);
      puVar2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}




/* FUN_1805484d0 @ 0x1805484d0 */

void FUN_1805484d0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 8) {
    uVar2 = 9;
  }
  else {
    uVar2 = 0xc;
    if ((iVar1 != 10) && (uVar2 = 0xe, iVar1 == 0xb)) {
      uVar2 = 0xc;
    }
  }
  puVar3 = (undefined8 *)FUN_1809dc4f8(0x28);
  *puVar3 = std::_Node_base::vftable;
  *(undefined4 *)(puVar3 + 1) = uVar2;
  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *puVar3 = std::_Node_end_group::vftable;
  puVar3[4] = param_2;
  puVar3[3] = *(undefined8 *)(param_1 + 8);
  lVar4 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(lVar4 + 0x10) != 0) {
    puVar3[2] = *(longlong *)(lVar4 + 0x10);
    *(undefined8 **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) + 0x18) = puVar3;
    lVar4 = *(longlong *)(param_1 + 8);
  }
  *(undefined8 **)(lVar4 + 0x10) = puVar3;
  *(undefined8 **)(param_1 + 8) = puVar3;
  return;
}




/* FUN_180548590 @ 0x180548590 */

undefined8 * FUN_180548590(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)FUN_1809dc4f8(0x28);
  *puVar1 = std::_Node_base::vftable;
  puVar1[1] = 0xd;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = std::_Node_capture::vftable;
  *(undefined4 *)(puVar1 + 4) = param_2;
  puVar1[3] = *(undefined8 *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(lVar2 + 0x10) != 0) {
    puVar1[2] = *(longlong *)(lVar2 + 0x10);
    *(undefined8 **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) + 0x18) = puVar1;
    lVar2 = *(longlong *)(param_1 + 8);
  }
  *(undefined8 **)(lVar2 + 0x10) = puVar1;
  *(undefined8 **)(param_1 + 8) = puVar1;
  return puVar1;
}




/* FUN_180548630 @ 0x180548630 */

longlong *
FUN_180548630(longlong param_1,longlong *param_2,byte *param_3,byte *param_4,longlong param_5)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  byte bVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar8 = param_5;
  if (param_5 == 0) {
    lVar8 = *(longlong *)(param_1 + 0xb0);
  }
  if (param_3 != param_4) {
    while (lVar8 != 0) {
      switch(*(undefined4 *)(lVar8 + 8)) {
      case 1:
      case 8:
      case 9:
      case 0xd:
      case 0xe:
      case 0x14:
        lVar8 = *(longlong *)(lVar8 + 0x10);
        break;
      case 2:
        if (param_3[-1] != 10) goto LAB_1805486a0;
        goto switchD_18054868b_caseD_4;
      case 3:
        goto switchD_18054868b_caseD_3;
      default:
        goto switchD_18054868b_caseD_4;
      case 6:
        goto switchD_18054868b_caseD_6;
      case 7:
        do {
          pbVar1 = param_3 + 1;
          bVar2 = *param_3;
          if ((*(longlong *)(lVar8 + 0x20) == 0) ||
             (puVar5 = (undefined8 *)FUN_18054a100(&param_5,param_3,pbVar1),
             (byte *)*puVar5 == param_3)) {
            lVar3 = *(longlong *)(lVar8 + 0x38);
            if (lVar3 != 0) {
              bVar4 = bVar2;
              if ((*(uint *)(param_1 + 0xb8) & 0x800) != 0) {
                bVar4 = FUN_180548e60();
              }
              uVar7 = 0;
              if (*(uint *)(lVar3 + 4) != 0) {
                do {
                  if ((*(byte *)(uVar7 + *(longlong *)(lVar3 + 8)) <= bVar4) &&
                     (bVar4 <= *(byte *)((ulonglong)((int)uVar7 + 1) + *(longlong *)(lVar3 + 8))))
                  goto LAB_1805487f1;
                  uVar6 = (int)uVar7 + 2;
                  uVar7 = (ulonglong)uVar6;
                } while (uVar6 < *(uint *)(lVar3 + 4));
              }
            }
            if ((*(longlong *)(lVar8 + 0x28) == 0) ||
               ((*(byte *)((ulonglong)(bVar2 >> 3) + *(longlong *)(lVar8 + 0x28)) &
                (byte)(1 << (bVar2 & 7))) == 0)) {
              uVar6 = 0;
            }
            else {
LAB_1805487f1:
              uVar6 = 1;
            }
          }
          else {
            uVar6 = 1;
          }
          if (uVar6 != (*(uint *)(lVar8 + 0xc) & 1)) {
            *param_2 = (longlong)param_3;
            return param_2;
          }
          param_3 = pbVar1;
          if (pbVar1 == param_4) {
            *param_2 = (longlong)pbVar1;
            return param_2;
          }
        } while( true );
      case 0xc:
      case 0x15:
        lVar8 = 0;
        break;
      case 0x10:
        goto switchD_18054868b_caseD_10;
      }
    }
  }
  goto switchD_18054868b_caseD_4;
switchD_18054868b_caseD_6:
  while( true ) {
    pbVar1 = param_3 + 1;
    puVar5 = (undefined8 *)
             FUN_180549fa0(&param_5,param_3,pbVar1,*(longlong *)(lVar8 + 0x28),
                           *(longlong *)(lVar8 + 0x28) + 1,*(undefined8 *)(param_1 + 0xd0),
                           *(undefined4 *)(param_1 + 0xb8));
    if ((byte *)*puVar5 != param_3) break;
    param_3 = pbVar1;
    if (pbVar1 == param_4) {
      *param_2 = (longlong)pbVar1;
      return param_2;
    }
  }
  goto switchD_18054868b_caseD_4;
switchD_18054868b_caseD_3:
  while (*param_3 != 10) {
    param_3 = param_3 + 1;
    if (param_3 == param_4) {
      *param_2 = (longlong)param_3;
      return param_2;
    }
  }
  goto switchD_18054868b_caseD_4;
  while( true ) {
    puVar5 = (undefined8 *)
             FUN_180548630(param_1,&param_5,param_3,param_4,*(undefined8 *)(lVar8 + 0x10));
    lVar8 = *(longlong *)(lVar8 + 0x28);
    param_4 = (byte *)*puVar5;
    if (param_3 == param_4) break;
switchD_18054868b_caseD_10:
    if (lVar8 == 0) break;
  }
  *param_2 = (longlong)param_4;
  return param_2;
  while (param_3 = param_3 + 1, param_3 != param_4) {
LAB_1805486a0:
    if (*param_3 == 10) break;
  }
  if (param_3 != param_4) {
    param_3 = param_3 + 1;
  }
switchD_18054868b_caseD_4:
  *param_2 = (longlong)param_3;
  return param_2;
}




/* FUN_1805488d0 @ 0x1805488d0 */

undefined1 FUN_1805488d0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  longlong *plVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (param_2 == (undefined8 *)0x0) {
    plVar5 = (longlong *)&DAT_00000010;
  }
  else {
    plVar5 = param_2 + 2;
    *(undefined1 *)(param_2 + 1) = 1;
    FUN_18054a350(plVar5,0);
  }
  param_1[0x13] = param_1[0x15];
  *param_1 = param_1[0x15];
  FUN_180548c50(param_1 + 1,*(undefined4 *)((longlong)param_1 + 0xc4));
  FUN_18054a1a0(param_1 + 5,*(undefined4 *)((longlong)param_1 + 0xc4));
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)((longlong)param_1 + 0xdc) = 10000000;
  *(bool *)((longlong)param_1 + 0xc1) = param_2 != (undefined8 *)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 600;
  *(undefined1 *)(param_1 + 0x18) = 0;
  cVar3 = FUN_180549aa0(param_1,param_1[0x16]);
  if (cVar3 != '\0') {
    if (param_2 != (undefined8 *)0x0) {
      FUN_18054a350(plVar5,*(undefined4 *)((longlong)param_1 + 0xc4));
      uVar7 = 0;
      if (*(int *)((longlong)param_1 + 0xc4) != 0) {
        do {
          lVar1 = uVar7 * 0x18;
          if ((*(uint *)(param_1[9] + (uVar7 >> 5) * 4) >> ((byte)uVar7 & 0x1f) & 1) == 0) {
            *(undefined1 *)(*plVar5 + 0x10 + lVar1) = 0;
            *(undefined8 *)(lVar1 + *plVar5) = param_1[0x14];
            uVar4 = param_1[0x14];
          }
          else {
            *(undefined1 *)(*plVar5 + 0x10 + lVar1) = 1;
            *(undefined8 *)(lVar1 + *plVar5) = *(undefined8 *)(param_1[0xd] + uVar7 * 0x10);
            uVar4 = *(undefined8 *)(param_1[0xd] + 8 + uVar7 * 0x10);
          }
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          *(undefined8 *)(lVar1 + 8 + *plVar5) = uVar4;
        } while (uVar6 < *(uint *)((longlong)param_1 + 0xc4));
      }
      *param_2 = param_1[0x13];
      lVar1 = param_1[0x13];
      param_2[5] = lVar1;
      lVar2 = *(longlong *)*plVar5;
      param_2[6] = lVar2;
      *(bool *)(param_2 + 7) = lVar1 != lVar2;
      lVar1 = *(longlong *)(*plVar5 + 8);
      param_2[8] = lVar1;
      lVar2 = param_1[0x14];
      param_2[9] = lVar2;
      *(bool *)(param_2 + 10) = lVar1 != lVar2;
      param_2[0xb] = param_1[0x14];
      param_2[0xc] = param_1[0x14];
    }
    return 1;
  }
  return 0;
}




/* FUN_180548aa0 @ 0x180548aa0 */

void FUN_180548aa0(longlong *param_1,ulonglong param_2,undefined8 param_3)

{
  void *pvVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *_Memory;
  undefined8 *puVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 local_res18 [2];
  
  pvVar1 = (void *)param_1[1];
  lVar3 = *param_1;
  uVar7 = (longlong)pvVar1 - lVar3 >> 4;
  uVar2 = param_1[2] - lVar3 >> 4;
  local_res18[0] = param_3;
  if (param_2 <= uVar2) {
    if (param_2 <= uVar7) {
      if (param_2 != uVar7) {
        param_1[1] = param_2 * 0x10 + lVar3;
      }
      return;
    }
    lVar3 = param_2 - uVar7;
    if (lVar3 != 0) {
      memset(pvVar1,0,lVar3 * 0x10);
      pvVar1 = (void *)((longlong)pvVar1 + lVar3 * 0x10);
    }
    param_1[1] = (longlong)pvVar1;
    return;
  }
  if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar6 = param_2;
  if ((uVar2 <= 0xfffffffffffffff - (uVar2 >> 1)) && (uVar6 = (uVar2 >> 1) + uVar2, uVar6 < param_2)
     ) {
    uVar6 = param_2;
  }
  lVar3 = uVar6 << 4;
  if (0xfffffffffffffff < uVar6) {
    lVar3 = -1;
  }
  pvVar1 = (void *)allocate_aligned_32(lVar3);
  puVar4 = (undefined8 *)(uVar7 * 0x10 + (longlong)pvVar1);
  for (lVar3 = param_2 - uVar7; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
  }
  lVar3 = param_1[1];
  pvVar5 = (void *)*param_1;
  FUN_1801ae220(local_res18);
  memmove(pvVar1,pvVar5,lVar3 - (longlong)pvVar5);
  pvVar5 = (void *)*param_1;
  if (pvVar5 != (void *)0x0) {
    _Memory = pvVar5;
    if ((0xfff < (param_1[2] - (longlong)pvVar5 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar5 + -8),
       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)pvVar1;
  param_1[2] = (longlong)(uVar6 * 0x10 + (longlong)pvVar1);
  param_1[1] = (longlong)(param_2 * 0x10 + (longlong)pvVar1);
  return;
}




/* FUN_180548c50 @ 0x180548c50 */

void FUN_180548c50(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  longlong local_38;
  ulonglong uStack_30;
  longlong local_28;
  ulonglong uStack_20;
  undefined1 local_18 [16];
  
  uVar2 = param_1[3];
  if (uVar2 < param_2) {
    lVar3 = param_2 - uVar2;
    if (((longlong)uVar2 < 0) && (uVar2 != 0)) {
      local_38 = -((~uVar2 >> 5) * 4 + 4);
    }
    else {
      local_38 = (uVar2 >> 5) * 4;
    }
    local_38 = *param_1 + local_38;
    uVar4 = (uint)uVar2 & 0x1f;
    uStack_30 = (ulonglong)uVar4;
    local_28 = local_38;
    uStack_20 = (ulonglong)uVar4;
    uVar2 = FUN_180549350(param_1,&local_28,lVar3);
    if (((longlong)uVar2 < 0) && (uVar2 != 0)) {
      lVar1 = -((~uVar2 >> 5) * 4 + 4);
    }
    else {
      lVar1 = (uVar2 >> 5) * 4;
    }
    puVar5 = (uint *)(*param_1 + lVar1);
    uVar4 = (uint)uVar2 & 0x1f;
    uVar2 = (ulonglong)uVar4;
    if ((lVar3 < 0) && (uVar2 < (ulonglong)-lVar3)) {
      lVar1 = -((~(uVar2 + lVar3) >> 5) * 4 + 4);
    }
    else {
      lVar1 = (uVar2 + lVar3 >> 5) * 4;
    }
    puVar6 = (uint *)((longlong)puVar5 + lVar1);
    while ((puVar5 != puVar6 || (uVar2 != (uVar4 + (int)lVar3 & 0x1f)))) {
      *puVar5 = *puVar5 & ~(1 << ((uint)uVar2 & 0x1f));
      if (uVar2 < 0x1f) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0;
        puVar5 = puVar5 + 1;
      }
    }
  }
  else if (param_2 < uVar2) {
    if (((longlong)uVar2 < 0) && (uVar2 != 0)) {
      local_38 = -((~uVar2 >> 5) * 4 + 4);
    }
    else {
      local_38 = (uVar2 >> 5) * 4;
    }
    local_38 = *param_1 + local_38;
    if (((longlong)param_2 < 0) && (param_2 != 0)) {
      local_28 = -((~param_2 >> 5) * 4 + 4);
    }
    else {
      local_28 = (param_2 >> 5) * 4;
    }
    local_28 = *param_1 + local_28;
    uStack_30 = (ulonglong)((uint)uVar2 & 0x1f);
    uStack_20 = (ulonglong)((uint)param_2 & 0x1f);
    FUN_180549100(param_1,local_18,&local_28,&local_38);
  }
  return;
}




/* FUN_180548e60 @ 0x180548e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_180548e60(undefined8 *param_1,undefined1 param_2)

{
  void *pvVar1;
  undefined1 *puVar2;
  void *_Memory;
  undefined1 uVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48;
  undefined1 local_47 [15];
  undefined8 local_38;
  undefined1 local_30;
  undefined7 uStack_2f;
  longlong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_38 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_48 = param_2;
  FUN_180549310(*param_1,&local_30,&local_48,local_47);
  uVar3 = local_48;
  if (local_20 == 1) {
    puVar2 = &local_30;
    if (0xf < local_18) {
      puVar2 = (undefined1 *)CONCAT71(uStack_2f,local_30);
    }
    uVar3 = *puVar2;
  }
  if (0xf < local_18) {
    pvVar1 = (void *)CONCAT71(uStack_2f,local_30);
    _Memory = pvVar1;
    if ((0xfff < local_18 + 1) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  return uVar3;
}




/* FUN_180548f30 @ 0x180548f30 */

undefined8 * FUN_180548f30(undefined8 *param_1,uint param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  *param_1 = std::_Node_class<char,std::regex_traits<char>_>::vftable;
  pvVar2 = (void *)param_1[4];
  while (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)((longlong)pvVar2 + 0x18);
    free(*(void **)((longlong)pvVar2 + 0x10));
    free(pvVar2);
    pvVar2 = pvVar1;
  }
  free((void *)param_1[5]);
  pvVar2 = (void *)param_1[6];
  if (pvVar2 != (void *)0x0) {
    free(*(void **)((longlong)pvVar2 + 8));
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[7];
  if (pvVar2 != (void *)0x0) {
    free(*(void **)((longlong)pvVar2 + 8));
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[9];
  while (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)((longlong)pvVar2 + 0x18);
    free(*(void **)((longlong)pvVar2 + 0x10));
    free(pvVar2);
    pvVar2 = pvVar1;
  }
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180549060 @ 0x180549060 */

void FUN_180549060(longlong param_1)

{
  free(*(void **)(param_1 + 8));
  return;
}




/* FUN_180549080 @ 0x180549080 */

longlong * FUN_180549080(longlong *param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong local_18;
  
  uVar1 = param_1[1];
  if ((param_3 < 0) && (uVar1 < (ulonglong)-param_3)) {
    local_18 = (~(uVar1 + param_3) >> 5) * -4 + -4;
  }
  else {
    local_18 = (uVar1 + param_3 >> 5) * 4;
  }
  local_18 = *param_1 + local_18;
  *param_2 = local_18;
  param_2[1] = (ulonglong)((int)uVar1 + (int)param_3 & 0x1f);
  return param_2;
}




/* FUN_180549100 @ 0x180549100 */

undefined8 FUN_180549100(longlong *param_1,undefined8 param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint *puVar8;
  ulonglong uStack_30;
  ulonglong uStack_20;
  uint *local_18;
  ulonglong uStack_10;
  
  puVar8 = (uint *)*param_1;
  uVar2 = param_1[3];
  uStack_30 = 0;
  puVar4 = puVar8;
  if (uVar2 != 0) {
    uVar6 = (*param_3 - (longlong)puVar8 >> 2) * 0x20 + param_3[1];
    if (((longlong)uVar6 < 0) && (uVar6 != 0)) {
      lVar5 = -((~uVar6 >> 5) * 4 + 4);
    }
    else {
      lVar5 = (uVar6 >> 5) * 4;
    }
    puVar4 = (uint *)((longlong)puVar8 + lVar5);
    uStack_30 = (ulonglong)((uint)uVar6 & 0x1f);
  }
  uStack_20 = 0;
  local_18 = puVar8;
  if (uVar2 != 0) {
    uVar6 = (*param_4 - (longlong)puVar8 >> 2) * 0x20 + param_4[1];
    if (((longlong)uVar6 < 0) && (uVar6 != 0)) {
      lVar5 = -((~uVar6 >> 5) * 4 + 4);
    }
    else {
      lVar5 = (uVar6 >> 5) * 4;
    }
    local_18 = (uint *)((longlong)puVar8 + lVar5);
    uStack_20 = (ulonglong)((uint)uVar6 & 0x1f);
  }
  lVar5 = ((longlong)puVar4 - (longlong)puVar8 >> 2) * 0x20 + uStack_30;
  if ((puVar4 != local_18) || (uStack_30 != uStack_20)) {
    if (((longlong)uVar2 < 0) && (uVar2 != 0)) {
      lVar1 = -((~uVar2 >> 5) * 4 + 4);
    }
    else {
      lVar1 = (uVar2 >> 5) * 4;
    }
    uStack_10 = uStack_20;
    puVar7 = local_18;
    while ((puVar7 != (uint *)((longlong)puVar8 + lVar1) || (uStack_20 != ((uint)uVar2 & 0x1f)))) {
      if ((*puVar7 & 1 << ((byte)uStack_20 & 0x1f)) == 0) {
        uVar3 = *puVar4 & ~(1 << ((uint)uStack_30 & 0x1f));
      }
      else {
        uVar3 = *puVar4 | 1 << ((uint)uStack_30 & 0x1f);
      }
      *puVar4 = uVar3;
      if (uStack_30 < 0x1f) {
        uStack_30 = uStack_30 + 1;
      }
      else {
        uStack_30 = 0;
        puVar4 = puVar4 + 1;
      }
      if (uStack_20 < 0x1f) {
        uStack_20 = uStack_20 + 1;
      }
      else {
        uStack_20 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    FUN_180547e20(param_1,((longlong)puVar4 - *param_1 >> 2) * 0x20 + uStack_30);
    puVar8 = (uint *)*param_1;
  }
  uStack_10 = 0;
  local_18 = puVar8;
  FUN_180549080(&local_18,param_2,lVar5);
  return param_2;
}




/* FUN_180549310 @ 0x180549310 */

undefined8 FUN_180549310(longlong *param_1,undefined8 param_2)

{
  (**(code **)(*param_1 + 0x20))();
  return param_2;
}




/* FUN_180549350 @ 0x180549350 */

ulonglong FUN_180549350(uint *param_1,longlong *param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 local_res8 [2];
  uint *local_28;
  uint *local_18;
  undefined4 *puStack_10;
  
  uVar6 = (*param_2 - *(longlong *)param_1 >> 2) * 0x20 + param_2[1];
  if (param_3 != 0) {
    if (0x7fffffffffffffffU - *(longlong *)(param_1 + 6) < param_3) {
      vector_bool_throw_too_long();
      pcVar3 = (code *)swi(3);
      uVar6 = (*pcVar3)();
      return uVar6;
    }
    local_res8[0] = 0;
    puStack_10 = local_res8;
    local_18 = param_1;
    FUN_18054a590(param_1,param_3 + 0x1f + *(longlong *)(param_1 + 6) >> 5,&local_18);
    uVar5 = *(ulonglong *)(param_1 + 6);
    if (uVar5 == 0) {
      *(ulonglong *)(param_1 + 6) = param_3;
    }
    else {
      lVar2 = *(longlong *)param_1;
      if (((longlong)uVar5 < 0) && (uVar5 != 0)) {
        lVar1 = -((~uVar5 >> 5) * 4 + 4);
      }
      else {
        lVar1 = (uVar5 >> 5) * 4;
      }
      local_18 = (uint *)(lVar2 + lVar1);
      uVar4 = (ulonglong)((uint)uVar5 & 0x1f);
      uVar5 = uVar5 + param_3;
      *(ulonglong *)(param_1 + 6) = uVar5;
      if (((longlong)uVar5 < 0) && (uVar5 != 0)) {
        lVar1 = -((~uVar5 >> 5) * 4 + 4);
      }
      else {
        lVar1 = (uVar5 >> 5) * 4;
      }
      local_28 = (uint *)(lVar2 + lVar1);
      uVar5 = (ulonglong)((uint)uVar5 & 0x1f);
      if (((longlong)uVar6 < 0) && (uVar6 != 0)) {
        lVar1 = -((~uVar6 >> 5) * 4 + 4);
      }
      else {
        lVar1 = (uVar6 >> 5) * 4;
      }
      while (((uint *)(lVar2 + lVar1) != local_18 || (((uint)uVar6 & 0x1f) != uVar4))) {
        if (uVar4 == 0) {
          uVar4 = 0x1f;
          local_18 = local_18 + -1;
        }
        else {
          uVar4 = uVar4 - 1;
        }
        if (uVar5 == 0) {
          uVar5 = 0x1f;
          local_28 = local_28 + -1;
        }
        else {
          uVar5 = uVar5 - 1;
        }
        if ((*local_18 & 1 << ((byte)uVar4 & 0x1f)) == 0) {
          *local_28 = *local_28 & ~(1 << ((uint)uVar5 & 0x1f));
        }
        else {
          *local_28 = *local_28 | 1 << ((uint)uVar5 & 0x1f);
        }
      }
    }
  }
  return uVar6;
}




/* FUN_180549540 @ 0x180549540 */

ulonglong FUN_180549540(longlong *param_1)

{
  ulonglong in_RAX;
  char *pcVar1;
  
  pcVar1 = (char *)(*param_1 + 1);
  if ((pcVar1 != (char *)param_1[2]) &&
     ((((*(uint *)(param_1 + 0x10) & 8) == 0 && (in_RAX = 0, (byte)(*pcVar1 - 0x28U) < 2)) ||
      (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && (in_RAX = 0, (*pcVar1 + 0x85U & 0xfd) == 0))))))
  {
    return 1;
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_180549580 @ 0x180549580 */

void FUN_180549580(longlong *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 != (char *)param_1[2]) {
    if ((*pcVar2 == '\\') && (pcVar1 = pcVar2 + 1, pcVar1 != (char *)param_1[2])) {
      if ((((*(uint *)(param_1 + 0x10) & 8) == 0) && ((byte)(*pcVar1 - 0x28U) < 2)) ||
         (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))) {
        pcVar2 = pcVar1;
      }
    }
    *param_1 = (longlong)(pcVar2 + 1);
  }
  regex_escape_special_chars();
  return;
}




/* FUN_1805495d0 @ 0x1805495d0 */

undefined8 FUN_1805495d0(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *pcVar8;
  
  uVar5 = 0;
  iVar4 = *(int *)((longlong)param_1 + 0x7c);
  do {
    if (iVar4 == -1) {
      return uVar5;
    }
    if (iVar4 == 0x7c) {
      return uVar5;
    }
    if (iVar4 == 0x29) {
      if (*(int *)((longlong)param_1 + 0x1c) != 0) {
        return uVar5;
      }
      if ((*(uint *)(param_1 + 0x10) & 0x10000000) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180547f90(0x29,5);
      }
LAB_180549913:
      if (iVar4 == 0x7d) {
        if ((*(uint *)(param_1 + 0x10) & 0x10000000) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_180547f90(0x7d,6);
        }
      }
      else if ((iVar4 == 0x5d) && ((*(uint *)(param_1 + 0x10) & 0x10000000) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_180547f90(0x5d,4);
      }
      FUN_18054ab40(param_1 + 8);
LAB_180549948:
      FUN_180549580(param_1);
LAB_180549950:
      FUN_18054a990(param_1);
    }
    else {
      if (iVar4 == 0x2e) {
        FUN_180549a10(param_1 + 8);
        pcVar8 = (char *)*param_1;
        if (pcVar8 != (char *)param_1[2]) {
          if (((*pcVar8 == '\\') && (pcVar1 = pcVar8 + 1, pcVar1 != (char *)param_1[2])) &&
             ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
              (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
            pcVar8 = pcVar1;
          }
          *param_1 = (longlong)(pcVar8 + 1);
        }
        regex_escape_special_chars(param_1);
        goto LAB_180549950;
      }
      if (iVar4 == 0x5c) {
        pcVar8 = (char *)*param_1;
        if (pcVar8 != (char *)param_1[2]) {
          if (((*pcVar8 == '\\') && (pcVar1 = pcVar8 + 1, pcVar1 != (char *)param_1[2])) &&
             ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
              (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
            pcVar8 = pcVar1;
          }
          *param_1 = (longlong)(pcVar8 + 1);
        }
        regex_escape_special_chars(param_1);
        if ((*(byte *)(param_1 + 0x10) & 0x80) == 0) {
LAB_18054973b:
          FUN_18054a800(param_1);
          goto LAB_180549950;
        }
        if ((char)param_1[0xf] == 'b') {
          FUN_180549a10(param_1 + 8);
          FUN_180549580(param_1);
        }
        else {
          if ((char)param_1[0xf] != 'B') goto LAB_18054973b;
          FUN_180549a10(param_1 + 8);
          *(uint *)(param_1[9] + 0xc) = *(uint *)(param_1[9] + 0xc) ^ 1;
          FUN_180549580(param_1);
        }
      }
      else {
        if (iVar4 == 0x5b) {
          FUN_180549580(param_1);
          FUN_18054c2d0(param_1 + 8);
          iVar4 = *(int *)((longlong)param_1 + 0x7c);
          if (iVar4 == 0x5e) {
            *(uint *)(param_1[9] + 0xc) = *(uint *)(param_1[9] + 0xc) ^ 1;
            FUN_180549580(param_1);
            iVar4 = *(int *)((longlong)param_1 + 0x7c);
          }
          if (((*(uint *)(param_1 + 0x10) & 0x20000000) != 0) && (iVar4 == 0x5d)) {
            FUN_18054c370(param_1 + 8);
            FUN_180549580(param_1);
          }
          FUN_18054b8f0(param_1);
          if (*(int *)((longlong)param_1 + 0x7c) != 0x5d) {
                    /* WARNING: Subroutine does not return */
            FUN_180547f90();
          }
          goto LAB_180549948;
        }
        if (iVar4 != 0x28) {
          if (iVar4 == 0x5e) {
            FUN_180549a10(param_1 + 8,2);
            FUN_180549580(param_1);
          }
          else {
            if (iVar4 != 0x24) {
              if (((iVar4 - 0x2aU < 2) || (iVar4 == 0x3f)) || (iVar4 == 0x7b)) {
                    /* WARNING: Subroutine does not return */
                FUN_180547f90(iVar4,10);
              }
              goto LAB_180549913;
            }
            FUN_180549a10(param_1 + 8,3);
            FUN_180549580(param_1);
          }
          goto LAB_180549958;
        }
        FUN_180549580(param_1);
        *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + 1;
        if (((*(uint *)(param_1 + 0x10) >> 0x1b & 1) == 0) &&
           (*(int *)((longlong)param_1 + 0x7c) == 0x29)) {
                    /* WARNING: Subroutine does not return */
          FUN_180547f90();
        }
        if (((*(uint *)(param_1 + 0x10) & 0x20) == 0) ||
           (*(int *)((longlong)param_1 + 0x7c) != 0x3f)) {
          if ((*(uint *)(param_1 + 0xe) & 0x200) != 0) goto LAB_180549841;
          *(int *)(param_1 + 3) = (int)param_1[3] + 1;
          lVar6 = FUN_180548590(param_1 + 8,(int)param_1[3]);
          FUN_1805481a0(param_1);
          FUN_1805484d0(param_1 + 8,lVar6);
          FUN_180548c50(param_1 + 4,(int)param_1[3] + 1);
          lVar2 = param_1[4];
          uVar7 = (ulonglong)(*(uint *)(lVar6 + 0x20) >> 5);
          *(uint *)(lVar2 + uVar7 * 4) =
               *(uint *)(lVar2 + uVar7 * 4) | 1 << (*(uint *)(lVar6 + 0x20) & 0x1f);
LAB_1805498a1:
          *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + -1;
          bVar3 = true;
        }
        else {
          FUN_180549580(param_1);
          iVar4 = *(int *)((longlong)param_1 + 0x7c);
          FUN_180549580(param_1);
          if (iVar4 == 0x3a) {
LAB_180549841:
            FUN_18054c230(param_1);
            goto LAB_1805498a1;
          }
          if (iVar4 == 0x21) {
            FUN_18054c280(param_1,1);
            *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + -1;
            bVar3 = false;
          }
          else {
            if (iVar4 != 0x3d) {
                    /* WARNING: Subroutine does not return */
              FUN_180547f90();
            }
            FUN_18054c280(param_1,0);
            *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + -1;
            bVar3 = false;
          }
        }
        if (*(int *)((longlong)param_1 + 0x7c) != 0x29) {
                    /* WARNING: Subroutine does not return */
          FUN_180547f90();
        }
        FUN_180549580(param_1);
        if (bVar3) goto LAB_180549950;
      }
    }
LAB_180549958:
    iVar4 = *(int *)((longlong)param_1 + 0x7c);
    uVar5 = 1;
  } while( true );
}




/* FUN_1805499d0 @ 0x1805499d0 */

ulonglong FUN_1805499d0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 8) + 8);
  uVar2 = (ulonglong)uVar1;
  if ((uVar1 < 0x15) && ((0x102100U >> (uVar1 & 0x1f) & 1) != 0)) {
LAB_1805499ff:
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
  if (uVar1 == 2) {
    uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x18);
    if ((*(uint *)(uVar2 + 8) < 0x15) && ((0x102100U >> (*(uint *)(uVar2 + 8) & 0x1f) & 1) != 0))
    goto LAB_1805499ff;
  }
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_180549a10 @ 0x180549a10 */

undefined8 * FUN_180549a10(longlong param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)FUN_1809dc4f8(0x20);
  *puVar1 = std::_Node_base::vftable;
  *(undefined4 *)(puVar1 + 1) = param_2;
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[3] = *(undefined8 *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(lVar2 + 0x10) != 0) {
    puVar1[2] = *(longlong *)(lVar2 + 0x10);
    *(undefined8 **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) + 0x18) = puVar1;
    lVar2 = *(longlong *)(param_1 + 8);
  }
  *(undefined8 **)(lVar2 + 0x10) = puVar1;
  *(undefined8 **)(param_1 + 8) = puVar1;
  return puVar1;
}




/* FUN_180549aa0 @ 0x180549aa0 */

undefined1 FUN_180549aa0(longlong *param_1,longlong param_2)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  bool bVar16;
  bool bVar17;
  undefined1 local_res8 [8];
  undefined1 local_res20 [8];
  longlong local_58;
  undefined8 local_50;
  longlong local_40;
  
  iVar13 = (int)param_1[0x1c];
  if (0 < iVar13) {
    iVar13 = iVar13 + -1;
    *(int *)(param_1 + 0x1c) = iVar13;
    if (iVar13 < 1) {
      std::_Xregex_error(0xc);
      pcVar6 = (code *)swi(3);
      uVar7 = (*pcVar6)();
      return uVar7;
    }
  }
  if ((0 < *(int *)((longlong)param_1 + 0xdc)) &&
     (iVar10 = *(int *)((longlong)param_1 + 0xdc) + -1, *(int *)((longlong)param_1 + 0xdc) = iVar10,
     iVar10 < 1)) {
    std::_Xregex_error(0xb);
    pcVar6 = (code *)swi(3);
    uVar7 = (*pcVar6)();
    return uVar7;
  }
  bVar17 = false;
  bVar16 = false;
  if (param_2 == 0) {
LAB_180549f15:
    if (0 < iVar13) {
      *(int *)(param_1 + 0x1c) = iVar13 + 1;
    }
    return bVar16 == false;
  }
LAB_180549b30:
  iVar13 = *(int *)(param_2 + 8);
  switch(iVar13) {
  case 1:
  case 8:
  case 9:
  case 0x11:
  case 0x14:
    break;
  case 2:
    if (((*(uint *)((longlong)param_1 + 0xbc) >> 8 & 1) == 0) && (*param_1 == param_1[0x13])) {
      bVar16 = (bool)((byte)*(uint *)((longlong)param_1 + 0xbc) & 1);
      bVar17 = bVar16;
    }
    else {
      bVar16 = *(char *)(*param_1 + -1) != '\n';
      bVar17 = bVar16;
    }
    break;
  case 3:
    if ((char *)*param_1 == (char *)param_1[0x14]) {
      bVar16 = (bool)((byte)(*(uint *)((longlong)param_1 + 0xbc) >> 1) & 1);
      bVar17 = bVar16;
    }
    else {
      bVar16 = *(char *)*param_1 != '\n';
      bVar17 = bVar16;
    }
    break;
  case 4:
    bVar8 = FUN_18054b420(param_1);
    bVar16 = bVar8 == ((byte)*(undefined4 *)(param_2 + 0xc) & 1);
    bVar17 = bVar16;
    break;
  case 5:
    pcVar3 = (char *)*param_1;
    if (((pcVar3 == (char *)param_1[0x14]) || (*pcVar3 == '\n')) || (*pcVar3 == '\r')) {
LAB_180549f0c:
      bVar16 = true;
LAB_180549f0f:
      iVar13 = (int)param_1[0x1c];
      goto LAB_180549f15;
    }
    *param_1 = (longlong)(pcVar3 + 1);
    break;
  case 6:
    plVar11 = (longlong *)
              FUN_180549fa0(local_res8,*param_1,param_1[0x14],*(longlong *)(param_2 + 0x28),
                            (ulonglong)*(uint *)(param_2 + 0x24) + *(longlong *)(param_2 + 0x28),
                            param_1[0x1a],(int)param_1[0x17]);
    if (*plVar11 == *param_1) goto LAB_180549f0c;
    *param_1 = *plVar11;
    break;
  case 7:
    if ((*param_1 == param_1[0x14]) || (cVar9 = FUN_18054b180(param_1,param_2), cVar9 == '\0'))
    goto LAB_180549f0c;
    bVar16 = false;
    bVar17 = bVar16;
    goto LAB_180549ef9;
  case 10:
  case 0xb:
    lVar12 = *param_1;
    plVar11 = param_1 + 1;
    FUN_18054a780(&local_58,plVar11);
    local_40 = param_1[4];
    cVar9 = FUN_180549aa0(param_1,*(undefined8 *)(param_2 + 0x20));
    if ((bool)cVar9 == (iVar13 == 0xb)) {
      *param_1 = lVar12;
      if (plVar11 != &local_58) {
        FUN_18054cb70(plVar11,local_58,local_50);
        param_1[4] = local_40;
      }
      bVar17 = true;
      bVar16 = true;
    }
    else {
      *param_1 = lVar12;
    }
    FUN_180296ec0(&local_58);
    break;
  case 0xc:
    goto switchD_180549b4c_caseD_c;
  case 0xd:
    *(longlong *)(param_1[5] + (ulonglong)*(uint *)(param_2 + 0x20) * 0x10) = *param_1;
    uVar14 = param_1[4];
    if (*(uint *)(param_2 + 0x20) < uVar14) {
      do {
        uVar14 = uVar14 - 1;
        puVar1 = (uint *)(param_1[1] + (uVar14 >> 5) * 4);
        *puVar1 = *puVar1 & ~(1 << ((uint)uVar14 & 0x1f));
      } while (*(uint *)(param_2 + 0x20) < uVar14);
    }
    break;
  case 0xe:
    lVar12 = *(longlong *)(param_2 + 0x20);
    if ((*(char *)((longlong)param_1 + 0xc1) != '\0') || (*(int *)(lVar12 + 0x20) != 0)) {
      puVar1 = (uint *)(param_1[1] + (ulonglong)(*(uint *)(lVar12 + 0x20) >> 5) * 4);
      *puVar1 = *puVar1 | 1 << (*(uint *)(lVar12 + 0x20) & 0x1f);
      *(longlong *)(param_1[5] + 8 + (ulonglong)*(uint *)(lVar12 + 0x20) * 0x10) = *param_1;
    }
    break;
  case 0xf:
    uVar2 = *(uint *)(param_2 + 0x20);
    if ((*(uint *)(param_1[1] + (ulonglong)(uVar2 >> 5) * 4) >> ((byte)uVar2 & 0x1f) & 1) != 0) {
      lVar12 = *param_1;
      lVar4 = *(longlong *)(param_1[5] + (ulonglong)uVar2 * 0x10);
      lVar5 = *(longlong *)(param_1[5] + 8 + (ulonglong)uVar2 * 0x10);
      if (lVar4 != lVar5) {
        plVar11 = (longlong *)
                  FUN_18054b4a0(local_res20,*param_1,param_1[0x14],lVar4,lVar5,param_1[0x1a],
                                (int)param_1[0x17]);
        lVar12 = *plVar11;
        if (lVar12 == *param_1) goto LAB_180549f0c;
      }
      *param_1 = lVar12;
    }
    break;
  case 0x10:
    cVar9 = FUN_18054ac70(param_1,param_2);
    bVar16 = bVar17;
    if (cVar9 == '\0') {
      bVar16 = true;
      bVar17 = bVar16;
    }
    goto switchD_180549b4c_caseD_c;
  case 0x12:
    uVar2 = CONCAT31((uint3)(*(uint *)(param_2 + 0xc) >> 9),(char)(*(uint *)(param_2 + 0xc) >> 1));
    uVar15 = 0;
LAB_180549e59:
    cVar9 = FUN_18054aef0(param_1,param_2,uVar2 & 0xffffff01,uVar15);
    bVar16 = bVar17;
    if (cVar9 == '\0') {
      bVar16 = true;
      bVar17 = true;
    }
    goto switchD_180549b4c_caseD_c;
  case 0x13:
    param_2 = *(longlong *)(param_2 + 0x20);
    if (*(int *)(param_2 + 0x34) == 0) {
      uVar2 = CONCAT31((uint3)(*(uint *)(param_2 + 0xc) >> 9),(char)(*(uint *)(param_2 + 0xc) >> 1))
      ;
      uVar15 = *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x30) * 0x10 + param_1[0x10]);
      goto LAB_180549e59;
    }
    goto switchD_180549b4c_caseD_c;
  case 0x15:
    if ((((*(uint *)((longlong)param_1 + 0xbc) & 0x2020) == 0) || (param_1[0x13] != *param_1)) &&
       (((char)param_1[0x1b] == '\0' || (*param_1 == param_1[0x14])))) {
      if (((char)param_1[0x18] == '\0') || (cVar9 = FUN_18054b350(param_1), cVar9 != '\0')) {
        FUN_18054a700(param_1 + 8,param_1);
        *(undefined1 *)(param_1 + 0x18) = 1;
      }
    }
    else {
      bVar16 = true;
      bVar17 = true;
    }
switchD_180549b4c_caseD_c:
    param_2 = 0;
    break;
  default:
    std::_Xregex_error(0xd);
    pcVar6 = (code *)swi(3);
    uVar7 = (*pcVar6)();
    return uVar7;
  }
  if (bVar16 != false) goto LAB_180549f0f;
LAB_180549ef9:
  if ((param_2 == 0) || (param_2 = *(longlong *)(param_2 + 0x10), param_2 == 0)) goto LAB_180549f0f;
  goto LAB_180549b30;
}




/* FUN_180549fa0 @ 0x180549fa0 */

undefined8 *
FUN_180549fa0(undefined8 *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
             longlong param_6,uint param_7)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  bool bVar4;
  
  *param_1 = param_3;
  pcVar3 = param_2;
  if ((param_7 >> 8 & 1) == 0) {
    if ((param_7 >> 0xb & 1) == 0) {
      do {
        if (pcVar3 == param_3) {
          bVar4 = param_4 == param_5;
LAB_18054a0d0:
          if (bVar4) {
            param_2 = pcVar3;
          }
          break;
        }
        bVar4 = true;
        if (param_4 == param_5) goto LAB_18054a0d0;
        cVar2 = *param_4;
        param_4 = param_4 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 == cVar2);
    }
    else if (param_2 == param_3) {
LAB_18054a035:
      bVar4 = param_4 == param_5;
LAB_18054a038:
      if (bVar4) {
        param_2 = pcVar3;
      }
    }
    else {
      do {
        bVar4 = true;
        if (param_4 == param_5) goto LAB_18054a038;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        cVar1 = *param_4;
        param_4 = param_4 + 1;
        cVar2 = FUN_180548e60(param_6,cVar2);
        cVar1 = FUN_180548e60(param_6,cVar1);
        if (cVar2 != cVar1) goto LAB_18054a0d4;
      } while (pcVar3 != param_3);
      if (param_4 == param_5) {
        param_2 = pcVar3;
      }
    }
  }
  else {
    do {
      if (pcVar3 == param_3) goto LAB_18054a035;
      bVar4 = true;
      if (param_4 == param_5) goto LAB_18054a038;
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      cVar1 = *param_4;
      param_4 = param_4 + 1;
      cVar1 = std::ctype<char>::tolower(*(ctype<char> **)(param_6 + 8),cVar1);
      cVar2 = std::ctype<char>::tolower(*(ctype<char> **)(param_6 + 8),cVar2);
    } while (cVar2 == cVar1);
  }
LAB_18054a0d4:
  *param_1 = param_2;
  return param_1;
}




/* FUN_18054a100 @ 0x18054a100 */

undefined8 * FUN_18054a100(undefined8 *param_1,char *param_2,char *param_3,uint *param_4)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  do {
    if (param_4 == (uint *)0x0) {
      *param_1 = param_2;
      return param_1;
    }
    uVar5 = 0;
    if (param_4[3] != 0) {
      uVar1 = *param_4;
      do {
        uVar6 = 0;
        pcVar3 = param_2;
        if (uVar1 != 0) {
          pcVar2 = param_2;
          do {
            pcVar3 = pcVar2 + 1;
            if (*pcVar2 != *(char *)(uVar5 + *(longlong *)(param_4 + 4) + uVar6)) break;
            uVar6 = uVar6 + 1;
            pcVar2 = pcVar3;
          } while (uVar6 < uVar1);
        }
        if (pcVar3 == param_3) {
          *param_1 = param_3;
          return param_1;
        }
        uVar4 = (int)uVar5 + uVar1;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < param_4[3]);
    }
    param_4 = *(uint **)(param_4 + 6);
  } while( true );
}




/* FUN_18054a1a0 @ 0x18054a1a0 */

void FUN_18054a1a0(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  void *_Memory;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  puVar8 = (undefined8 *)param_1[1];
  lVar6 = *param_1;
  uVar10 = (longlong)puVar8 - lVar6 >> 4;
  uVar5 = param_1[2] - lVar6 >> 4;
  if (uVar5 < param_2) {
    if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar9 = param_2;
    if ((uVar5 <= 0xfffffffffffffff - (uVar5 >> 1)) &&
       (uVar9 = (uVar5 >> 1) + uVar5, uVar9 < param_2)) {
      uVar9 = param_2;
    }
    lVar6 = uVar9 << 4;
    if (0xfffffffffffffff < uVar9) {
      lVar6 = -1;
    }
    puVar3 = (undefined8 *)allocate_aligned_32(lVar6);
    puVar8 = puVar3 + uVar10 * 2;
    for (lVar6 = param_2 - uVar10; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    }
    puVar8 = (undefined8 *)param_1[1];
    puVar7 = puVar3;
    for (puVar4 = (undefined8 *)*param_1; puVar4 != puVar8; puVar4 = puVar4 + 2) {
      uVar2 = puVar4[1];
      *puVar7 = *puVar4;
      puVar7[1] = uVar2;
      puVar7 = puVar7 + 2;
    }
    pvVar1 = (void *)*param_1;
    if (pvVar1 != (void *)0x0) {
      _Memory = pvVar1;
      if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff0U)) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    *param_1 = (longlong)puVar3;
    puVar8 = puVar3 + param_2 * 2;
    param_1[2] = (longlong)(puVar3 + uVar9 * 2);
  }
  else {
    if (uVar10 < param_2) {
      for (lVar6 = param_2 - uVar10; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8 = puVar8 + 2;
      }
      param_1[1] = (longlong)puVar8;
      return;
    }
    if (param_2 == uVar10) {
      return;
    }
    puVar8 = (undefined8 *)(param_2 * 0x10 + lVar6);
  }
  param_1[1] = (longlong)puVar8;
  return;
}




/* FUN_18054a350 @ 0x18054a350 */

void FUN_18054a350(longlong *param_1,ulonglong param_2)

{
  void *pvVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  void *_Memory;
  ulonglong uVar11;
  
  puVar7 = (undefined8 *)param_1[1];
  lVar6 = *param_1;
  lVar9 = ((longlong)puVar7 - lVar6) / 6 + ((longlong)puVar7 - lVar6 >> 0x3f);
  uVar11 = (lVar9 >> 2) - (lVar9 >> 0x3f);
  uVar2 = (param_1[2] - lVar6) / 0x18;
  if (param_2 <= uVar2) {
    if (uVar11 < param_2) {
      for (lVar6 = param_2 - uVar11; lVar6 != 0; lVar6 = lVar6 + -1) {
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        puVar7 = puVar7 + 3;
      }
      param_1[1] = (longlong)puVar7;
      return;
    }
    if (param_2 != uVar11) {
      param_1[1] = lVar6 + param_2 * 0x18;
    }
    return;
  }
  if (param_2 < 0xaaaaaaaaaaaaaab) {
    uVar10 = param_2;
    if ((uVar2 <= 0xaaaaaaaaaaaaaaa - (uVar2 >> 1)) &&
       (uVar10 = (uVar2 >> 1) + uVar2, uVar10 < param_2)) {
      uVar10 = param_2;
    }
    lVar6 = uVar10 * 0x18;
    if (0xaaaaaaaaaaaaaaa < uVar10) {
      lVar6 = -1;
    }
    puVar4 = (undefined8 *)allocate_aligned_32(lVar6);
    puVar7 = puVar4 + uVar11 * 3;
    for (lVar6 = param_2 - uVar11; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar7 = 0;
      puVar7[1] = 0;
      *(undefined1 *)(puVar7 + 2) = 0;
      puVar7 = puVar7 + 3;
    }
    puVar7 = (undefined8 *)param_1[1];
    puVar8 = puVar4;
    for (puVar5 = (undefined8 *)*param_1; puVar5 != puVar7; puVar5 = puVar5 + 3) {
      uVar3 = puVar5[1];
      *puVar8 = *puVar5;
      puVar8[1] = uVar3;
      puVar8[2] = puVar5[2];
      puVar8 = puVar8 + 3;
    }
    pvVar1 = (void *)*param_1;
    if (pvVar1 != (void *)0x0) {
      _Memory = pvVar1;
      if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x18) * 0x18)) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    *param_1 = (longlong)puVar4;
    param_1[1] = (longlong)(puVar4 + param_2 * 3);
    param_1[2] = (longlong)(puVar4 + uVar10 * 3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  stl_vector_throw_too_long();
}




/* FUN_18054a590 @ 0x18054a590 */

void FUN_18054a590(longlong *param_1,ulonglong param_2,longlong param_3)

{
  undefined4 *puVar1;
  void *_Dst;
  longlong lVar2;
  undefined4 *puVar3;
  void *_Src;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  
  puVar3 = (undefined4 *)param_1[1];
  lVar2 = *param_1;
  uVar4 = (longlong)puVar3 - lVar2 >> 2;
  uVar6 = param_1[2] - lVar2 >> 2;
  if (param_2 <= uVar6) {
    if (uVar4 < param_2) {
      puVar1 = *(undefined4 **)(param_3 + 8);
      for (lVar2 = param_2 - uVar4; lVar2 != 0; lVar2 = lVar2 + -1) {
        *puVar3 = *puVar1;
        puVar3 = puVar3 + 1;
      }
      param_1[1] = (longlong)puVar3;
      return;
    }
    if (param_2 != uVar4) {
      param_1[1] = lVar2 + param_2 * 4;
    }
    return;
  }
  if (param_2 < 0x4000000000000000) {
    uVar5 = param_2;
    if ((uVar6 <= 0x3fffffffffffffff - (uVar6 >> 1)) &&
       (uVar5 = (uVar6 >> 1) + uVar6, uVar5 < param_2)) {
      uVar5 = param_2;
    }
    lVar2 = uVar5 * 4;
    if (0x3fffffffffffffff < uVar5) {
      lVar2 = -1;
    }
    local_res10 = uVar5;
    _Dst = (void *)allocate_aligned_32(lVar2);
    puVar3 = (undefined4 *)((longlong)_Dst + uVar4 * 4);
    puVar1 = *(undefined4 **)(param_3 + 8);
    for (lVar2 = param_2 - uVar4; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar3 = *puVar1;
      puVar3 = puVar3 + 1;
    }
    lVar2 = param_1[1];
    _Src = (void *)*param_1;
    FUN_1801ae220(local_res8);
    memmove(_Dst,_Src,lVar2 - (longlong)_Src);
    FID_conflict__Change_array(param_1,_Dst,param_2,uVar5);
    return;
  }
                    /* WARNING: Subroutine does not return */
  stl_vector_throw_too_long();
}




/* FUN_18054a700 @ 0x18054a700 */

undefined8 * FUN_18054a700(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  if (param_1 + 1 != param_2 + 1) {
    FUN_18054cb70(param_1 + 1,param_2[1],param_2[2]);
    param_1[4] = param_2[4];
  }
  if (param_1 + 5 != param_2 + 5) {
    FUN_18054c9f0(param_1 + 5,param_2[5],param_2[6]);
  }
  return param_1;
}




/* FUN_18054a780 @ 0x18054a780 */

undefined8 *
FUN_18054a780(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  void *_Dst;
  longlong lVar1;
  char cVar2;
  void *_Src;
  undefined1 local_res10 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cVar2 = FUN_180547f30(param_1,param_2[1] - *param_2 >> 2,param_3,param_4,0xfffffffffffffffe);
  if (cVar2 != '\0') {
    _Dst = (void *)*param_1;
    lVar1 = param_2[1];
    _Src = (void *)*param_2;
    FUN_1801ae220(local_res10);
    memmove(_Dst,_Src,lVar1 - (longlong)_Src);
    param_1[1] = (lVar1 - (longlong)_Src) + (longlong)_Dst;
  }
  return param_1;
}




/* FUN_18054a800 @ 0x18054a800 */

void FUN_18054a800(longlong param_1)

{
  uint uVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if (((*(uint *)(param_1 + 0x80) & 0x100) == 0) || (cVar2 = FUN_18054b790(), cVar2 == '\0')) {
    cVar2 = FUN_18054bd40(param_1);
    if (cVar2 != '\0') {
      FUN_18054ab40(param_1 + 0x40,*(undefined1 *)(param_1 + 0x74));
      return;
    }
    if (((*(uint *)(param_1 + 0x80) & 0x20000) == 0) ||
       (cVar2 = FUN_18054b840(param_1,1), cVar2 == '\0')) {
                    /* WARNING: Subroutine does not return */
      FUN_180547f90();
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x74);
    uVar5 = (ulonglong)(int)uVar1;
    if (uVar1 != 0) {
      if (((((*(uint *)(param_1 + 0x80) & 0x200) == 0) || (uVar1 < 10)) &&
          (uVar5 <= *(uint *)(param_1 + 0x18))) &&
         ((uVar5 < *(ulonglong *)(param_1 + 0x38) &&
          ((*(uint *)(*(longlong *)(param_1 + 0x20) + (uVar5 >> 5) * 4) & 1 << ((byte)uVar1 & 0x1f))
           != 0)))) {
        puVar3 = (undefined8 *)FUN_1809dc4f8(0x28);
        *puVar3 = std::_Node_base::vftable;
        puVar3[1] = 0xf;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *puVar3 = std::_Node_back::vftable;
        *(uint *)(puVar3 + 4) = uVar1;
        puVar3[3] = *(undefined8 *)(param_1 + 0x48);
        lVar4 = *(longlong *)(param_1 + 0x48);
        if (*(longlong *)(lVar4 + 0x10) != 0) {
          puVar3[2] = *(longlong *)(lVar4 + 0x10);
          *(undefined8 **)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x10) + 0x18) = puVar3;
          lVar4 = *(longlong *)(param_1 + 0x48);
        }
        *(undefined8 **)(lVar4 + 0x10) = puVar3;
        *(undefined8 **)(param_1 + 0x48) = puVar3;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_180547f90();
    }
    if ((*(uint *)(param_1 + 0x80) & 0x100000) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180547f90();
    }
    FUN_18054ab40(param_1 + 0x40,0);
  }
  return;
}




/* FUN_18054a990 @ 0x18054a990 */

void FUN_18054a990(longlong *param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  
  iVar5 = *(int *)((longlong)param_1 + 0x7c);
  iVar9 = -1;
  iVar8 = 0;
  if (iVar5 == 0x2a) goto LAB_18054a9bb;
  if (iVar5 == 0x2b) {
    iVar8 = 1;
    goto LAB_18054a9bb;
  }
  if (iVar5 == 0x3f) {
    iVar9 = 1;
    iVar8 = 0;
    goto LAB_18054a9bb;
  }
  if (iVar5 != 0x7b) {
    return;
  }
  FUN_180549580();
  cVar4 = FUN_18054b790(param_1);
  if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_180547f90();
  }
  iVar5 = *(int *)((longlong)param_1 + 0x7c);
  iVar8 = *(int *)((longlong)param_1 + 0x74);
  iVar3 = iVar8;
  if (iVar5 == 0x2c) {
    FUN_180549580(param_1);
    if (*(int *)((longlong)param_1 + 0x7c) != 0x7d) {
      cVar4 = FUN_18054b790(param_1);
      if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_180547f90();
      }
      iVar5 = *(int *)((longlong)param_1 + 0x7c);
      iVar3 = *(int *)((longlong)param_1 + 0x74);
      goto LAB_18054aad8;
    }
  }
  else {
LAB_18054aad8:
    iVar9 = iVar3;
    if (iVar5 != 0x7d) goto LAB_18054ab2f;
  }
  if ((iVar9 == -1) || (iVar8 <= iVar9)) {
LAB_18054a9bb:
    *(uint *)(param_1[9] + 0xc) = *(uint *)(param_1[9] + 0xc) | 4;
    pcVar6 = (char *)*param_1;
    if (pcVar6 != (char *)param_1[2]) {
      if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
        pcVar6 = pcVar1;
      }
      *param_1 = (longlong)(pcVar6 + 1);
    }
    regex_escape_special_chars(param_1);
    uVar2 = *(uint *)(param_1 + 0x10);
    if (((uVar2 >> 10 & 1) == 0) || (*(int *)((longlong)param_1 + 0x7c) != 0x3f)) {
      uVar7 = 1;
    }
    else {
      pcVar6 = (char *)*param_1;
      uVar7 = 0;
      if (pcVar6 != (char *)param_1[2]) {
        if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
           ((((uVar2 & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
            (((uVar2 & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
          pcVar6 = pcVar1;
        }
        *param_1 = (longlong)(pcVar6 + 1);
      }
      regex_escape_special_chars(param_1);
    }
    FUN_18054c400(param_1 + 8,iVar8,iVar9,uVar7);
    return;
  }
LAB_18054ab2f:
                    /* WARNING: Subroutine does not return */
  FUN_180547f90();
}




/* FUN_18054ab40 @ 0x18054ab40 */

void FUN_18054ab40(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((*(int *)(*(longlong *)(param_1 + 8) + 8) != 6) ||
     ((*(byte *)(*(longlong *)(param_1 + 8) + 0xc) & 4) != 0)) {
    puVar2 = (undefined8 *)FUN_1809dc4f8();
    *puVar2 = std::_Node_base::vftable;
    puVar2[1] = 6;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = std::_Node_str<char>::vftable;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[3] = *(undefined8 *)(param_1 + 8);
    lVar3 = *(longlong *)(param_1 + 8);
    if (*(longlong *)(lVar3 + 0x10) != 0) {
      puVar2[2] = *(longlong *)(lVar3 + 0x10);
      *(undefined8 **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) + 0x18) = puVar2;
      lVar3 = *(longlong *)(param_1 + 8);
    }
    *(undefined8 **)(lVar3 + 0x10) = puVar2;
    *(undefined8 **)(param_1 + 8) = puVar2;
  }
  if ((*(uint *)(param_1 + 0x10) >> 8 & 1) == 0) {
    if ((*(uint *)(param_1 + 0x10) >> 0xb & 1) != 0) {
      param_2 = FUN_180548e60(*(undefined8 *)(param_1 + 0x18),param_2,param_3,param_4,uVar5);
    }
  }
  else {
    param_2 = std::ctype<char>::tolower
                        (*(ctype<char> **)(*(longlong *)(param_1 + 0x18) + 8),param_2);
  }
  lVar3 = *(longlong *)(param_1 + 8);
  uVar1 = *(uint *)(lVar3 + 0x24);
  if (*(uint *)(lVar3 + 0x20) <= uVar1) {
    pvVar4 = realloc(*(void **)(lVar3 + 0x28),(ulonglong)(uVar1 + 0x10));
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::_Xbad_alloc();
    }
    *(void **)(lVar3 + 0x28) = pvVar4;
    *(uint *)(lVar3 + 0x20) = uVar1 + 0x10;
    uVar1 = *(uint *)(lVar3 + 0x24);
  }
  *(char *)((ulonglong)uVar1 + *(longlong *)(lVar3 + 0x28)) = param_2;
  *(int *)(lVar3 + 0x24) = *(int *)(lVar3 + 0x24) + 1;
  return;
}




/* FUN_18054ac70 @ 0x18054ac70 */

undefined8 FUN_18054ac70(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_b0;
  undefined8 local_a8;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  lVar3 = *param_1;
  plVar1 = param_1 + 1;
  FUN_18054a780(&local_b0,plVar1);
  local_98 = param_1[4];
  plVar2 = param_1 + 5;
  FUN_18054b650(&local_90,plVar2);
  do {
    if (param_2 == 0) {
      uVar7 = 0;
LAB_18054ad3c:
      FUN_180547dc0(&local_90);
      FUN_180296ec0(&local_b0);
      return uVar7;
    }
    *param_1 = lVar3;
    if (plVar1 != &local_b0) {
      FUN_18054cb70(plVar1,local_b0,local_a8);
      param_1[4] = local_98;
    }
    if (plVar2 != &local_90) {
      FUN_18054c9f0(plVar2,local_90,local_88);
    }
    cVar6 = FUN_180549aa0(param_1,*(undefined8 *)(param_2 + 0x10));
    if (cVar6 != '\0') {
      if ((char)param_1[0x19] == '\0') {
        uVar7 = 1;
      }
      else {
        local_78 = *param_1;
        FUN_18054a780(&local_70,plVar1);
        local_58 = param_1[4];
        FUN_18054b650(&local_50,plVar2);
        lVar8 = *param_1 - lVar3;
        for (lVar4 = *(longlong *)(param_2 + 0x28); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x28))
        {
          *param_1 = lVar3;
          if (plVar1 != &local_b0) {
            FUN_18054cb70(plVar1,local_b0,local_a8);
            param_1[4] = local_98;
          }
          if (plVar2 != &local_90) {
            FUN_18054c9f0(plVar2,local_90,local_88);
          }
          cVar6 = FUN_180549aa0(param_1,*(undefined8 *)(lVar4 + 0x10));
          if (cVar6 != '\0') {
            lVar5 = *param_1;
            lVar9 = lVar5 - lVar3;
            if (lVar8 < lVar9) {
              local_78 = lVar5;
              if (&local_70 != plVar1) {
                FUN_18054cb70(&local_70,*plVar1,param_1[2]);
                local_58 = param_1[4];
              }
              lVar8 = lVar9;
              if (&local_50 != plVar2) {
                FUN_18054c9f0(&local_50,*plVar2,param_1[6]);
              }
            }
          }
        }
        *param_1 = local_78;
        if (plVar1 != &local_70) {
          FUN_18054cb70(plVar1,local_70,local_68);
          param_1[4] = local_58;
        }
        if (plVar2 != &local_50) {
          FUN_18054c9f0(plVar2,local_50,local_48);
        }
        uVar7 = 1;
        FUN_180547dc0(&local_50);
        FUN_180296ec0(&local_70);
      }
      goto LAB_18054ad3c;
    }
    param_2 = *(longlong *)(param_2 + 0x28);
  } while( true );
}




/* FUN_18054aef0 @ 0x18054aef0 */

ulonglong FUN_18054aef0(longlong *param_1,longlong param_2,char param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  longlong *plVar3;
  byte bVar4;
  ulonglong uVar5;
  int *piVar6;
  longlong local_98;
  longlong *local_90;
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  longlong *local_48;
  longlong *local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x34) == 1) {
    uVar5 = FUN_18054c720();
    return uVar5;
  }
  bVar4 = 0;
  local_88 = *param_1;
  local_48 = param_1 + 1;
  FUN_18054a780(&local_80,local_48);
  local_68 = param_1[4];
  local_40 = param_1 + 5;
  FUN_18054b650(&local_60,local_40);
  piVar6 = (int *)((ulonglong)*(uint *)(param_2 + 0x30) * 0x10 + param_1[0x10]);
  iVar1 = *piVar6;
  local_90 = *(longlong **)(piVar6 + 2);
  local_98 = *param_1;
  if ((param_4 == 0) || (*local_90 != local_98)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((*(int *)(param_2 + 0x24) < 0) || (param_4 < *(int *)(param_2 + 0x24))) {
    if (param_4 < *(int *)(param_2 + 0x20)) {
      if (bVar2) {
        *piVar6 = param_4 + 1;
        *(longlong **)(piVar6 + 2) = &local_98;
        bVar4 = FUN_180549aa0(param_1,*(undefined8 *)(param_2 + 0x10));
      }
      else {
        bVar4 = FUN_180549aa0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
      }
      goto LAB_18054b0d0;
    }
    if (param_3 != '\0') {
      if (bVar2) {
        *piVar6 = param_4 + 1;
        *(longlong **)(piVar6 + 2) = &local_98;
        bVar4 = FUN_180549aa0(param_1,*(undefined8 *)(param_2 + 0x10));
        if (bVar4 != 0) goto LAB_18054b129;
      }
      else if (1 < param_4) goto LAB_18054b0dd;
      *piVar6 = iVar1;
      *(longlong **)(piVar6 + 2) = local_90;
      FUN_18054a700(param_1,&local_88);
      bVar4 = FUN_180549aa0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
      goto LAB_18054b0d0;
    }
    bVar4 = FUN_180549aa0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
    if (bVar4 != 0) goto LAB_18054b129;
    if (bVar2) {
      FUN_18054a700(param_1,&local_88);
      *piVar6 = param_4 + 1;
      *(longlong **)(piVar6 + 2) = &local_98;
      bVar4 = FUN_180549aa0(param_1,*(undefined8 *)(param_2 + 0x10));
      goto LAB_18054b0d0;
    }
  }
  else {
    bVar4 = FUN_180549aa0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
LAB_18054b0d0:
    if (bVar4 != 0) goto LAB_18054b129;
  }
LAB_18054b0dd:
  plVar3 = local_48;
  *param_1 = local_88;
  if (local_48 != &local_80) {
    FUN_18054cb70(local_48,local_80,local_78);
    plVar3[3] = local_68;
  }
  if (local_40 != &local_60) {
    FUN_18054c9f0(local_40,local_60,local_58);
  }
LAB_18054b129:
  *piVar6 = iVar1;
  *(longlong **)(piVar6 + 2) = local_90;
  FUN_180547dc0(&local_60);
  FUN_180296ec0(&local_80);
  return (ulonglong)bVar4;
}




/* FUN_18054b180 @ 0x18054b180 */

undefined8 FUN_18054b180(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte local_res8;
  
  pbVar11 = (byte *)*param_1;
  local_res8 = *pbVar11;
  if ((*(uint *)(param_1 + 0x17) & 0x100) != 0) {
    local_res8 = std::ctype<char>::tolower(*(ctype<char> **)(param_1[0x1a] + 8),local_res8);
    pbVar11 = (byte *)*param_1;
  }
  puVar9 = *(uint **)(param_2 + 0x20);
  pbVar8 = pbVar11 + 1;
  if (puVar9 != (uint *)0x0) {
    do {
      uVar7 = 0;
      if (puVar9[3] != 0) {
        uVar5 = *puVar9;
        do {
          uVar6 = 0;
          pbVar4 = pbVar11;
          if (uVar5 != 0) {
            pbVar3 = pbVar11;
            do {
              pbVar4 = pbVar3 + 1;
              if (*pbVar3 != *(byte *)(*(longlong *)(puVar9 + 4) + uVar7 + uVar6)) break;
              uVar6 = uVar6 + 1;
              pbVar3 = pbVar4;
            } while (uVar6 < uVar5);
          }
          pbVar3 = (byte *)param_1[0x14];
          if (pbVar4 == (byte *)param_1[0x14]) goto LAB_18054b261;
          uVar10 = (int)uVar7 + uVar5;
          uVar7 = (ulonglong)uVar10;
        } while (uVar10 < puVar9[3]);
      }
      puVar9 = *(uint **)(puVar9 + 6);
      pbVar3 = pbVar11;
    } while (puVar9 != (uint *)0x0);
LAB_18054b261:
    if (pbVar3 != pbVar11) {
LAB_18054b26e:
      uVar5 = 1;
      pbVar8 = pbVar3;
      goto LAB_18054b306;
    }
  }
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    bVar2 = local_res8;
    if ((*(uint *)(param_1 + 0x17) & 0x800) != 0) {
      bVar2 = FUN_180548e60(param_1[0x1a]);
    }
    uVar7 = 0;
    if (*(uint *)(lVar1 + 4) != 0) {
      do {
        if ((*(byte *)(uVar7 + *(longlong *)(lVar1 + 8)) <= bVar2) &&
           (pbVar3 = pbVar8,
           bVar2 <= *(byte *)((ulonglong)((int)uVar7 + 1) + *(longlong *)(lVar1 + 8))))
        goto LAB_18054b26e;
        uVar5 = (int)uVar7 + 2;
        uVar7 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar1 + 4));
    }
  }
  if ((*(longlong *)(param_2 + 0x28) == 0) ||
     (uVar5 = 1,
     (*(byte *)((ulonglong)(local_res8 >> 3) + *(longlong *)(param_2 + 0x28)) &
     (byte)(1 << (local_res8 & 7))) == 0)) {
    uVar5 = 0;
  }
LAB_18054b306:
  if (uVar5 != (*(uint *)(param_2 + 0xc) & 1)) {
    *param_1 = (longlong)pbVar8;
    return 1;
  }
  return 0;
}




/* FUN_18054b350 @ 0x18054b350 */

ulonglong FUN_18054b350(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar4 = 0;
  if (*(uint *)(param_1 + 0xc4) != 0) {
    do {
      lVar1 = (uVar4 >> 5) * 4;
      uVar5 = 1 << ((byte)uVar4 & 0x1f);
      if (((*(uint *)(*(longlong *)(param_1 + 0x48) + lVar1) & uVar5) != 0) &&
         ((*(uint *)(lVar1 + *(longlong *)(param_1 + 8)) & uVar5) != 0)) {
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x68) + uVar4 * 0x10);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x28) + uVar4 * 0x10);
        if (lVar1 != lVar2) {
          lVar3 = *(longlong *)(param_1 + 0x98);
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar1 - lVar3 < lVar2 - lVar3);
        }
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x68) + 8 + uVar4 * 0x10);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 8 + uVar4 * 0x10);
        if (lVar1 != lVar2) {
          lVar3 = *(longlong *)(param_1 + 0x98);
          return CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar1 - lVar3 < lVar2 - lVar3);
        }
      }
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0xc4));
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_18054b420 @ 0x18054b420 */

ulonglong FUN_18054b420(undefined8 *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  ulonglong uVar4;
  
  uVar2 = *(uint *)((longlong)param_1 + 0xbc);
  uVar4 = (ulonglong)uVar2;
  if (((uVar2 >> 8 & 1) == 0) && (pbVar3 = (byte *)*param_1, pbVar3 == (byte *)param_1[0x13])) {
    if (pbVar3 == (byte *)param_1[0x14]) {
      return (ulonglong)CONCAT31((int3)(uVar2 >> 8),(uVar2 & 0xc) == 0);
    }
    if ((uVar2 & 4) != 0) goto LAB_18054b475;
    bVar1 = *pbVar3;
  }
  else {
    pbVar3 = (byte *)*param_1;
    if (pbVar3 != (byte *)param_1[0x14]) {
      return (ulonglong)((&DAT_180b12be0)[pbVar3[-1]] != (&DAT_180b12be0)[*pbVar3]);
    }
    if ((uVar2 & 8) != 0) goto LAB_18054b475;
    bVar1 = pbVar3[-1];
  }
  uVar4 = (ulonglong)bVar1;
  if ((&DAT_180b12be0)[uVar4] != '\0') {
    return 1;
  }
LAB_18054b475:
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_18054b4a0 @ 0x18054b4a0 */

undefined8 *
FUN_18054b4a0(undefined8 *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
             longlong param_6,uint param_7)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  bool bVar4;
  char *local_res8;
  
  *param_1 = param_3;
  if ((param_7 >> 8 & 1) == 0) {
    pcVar3 = param_2;
    if ((param_7 >> 0xb & 1) == 0) {
      do {
        if (pcVar3 == param_3) {
          bVar4 = param_4 == param_5;
LAB_18054b602:
          if (bVar4) {
            param_2 = pcVar3;
          }
          break;
        }
        bVar4 = true;
        if (param_4 == param_5) goto LAB_18054b602;
        cVar2 = *param_4;
        param_4 = param_4 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 == cVar2);
      *param_1 = param_2;
    }
    else {
      do {
        if (pcVar3 == param_3) {
          bVar4 = param_4 == param_5;
LAB_18054b5be:
          if (bVar4) {
            param_2 = pcVar3;
          }
          break;
        }
        bVar4 = true;
        if (param_4 == param_5) goto LAB_18054b5be;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        cVar1 = *param_4;
        param_4 = param_4 + 1;
        cVar1 = FUN_180548e60(param_6,cVar1);
        cVar2 = FUN_180548e60(param_6,cVar2);
      } while (cVar2 == cVar1);
      *param_1 = param_2;
    }
  }
  else {
    local_res8 = param_2;
    if (param_2 == param_3) {
LAB_18054b555:
      if (param_4 == param_5) {
        param_2 = local_res8;
      }
LAB_18054b55c:
      *param_1 = param_2;
    }
    else {
      do {
        if (param_4 == param_5) goto LAB_18054b555;
        cVar2 = *local_res8;
        local_res8 = local_res8 + 1;
        cVar1 = *param_4;
        param_4 = param_4 + 1;
        cVar1 = std::ctype<char>::tolower(*(ctype<char> **)(param_6 + 8),cVar1);
        cVar2 = std::ctype<char>::tolower(*(ctype<char> **)(param_6 + 8),cVar2);
        if (cVar2 != cVar1) goto LAB_18054b55c;
      } while (local_res8 != param_3);
      if (param_4 == param_5) {
        param_2 = local_res8;
      }
      *param_1 = param_2;
    }
  }
  return param_1;
}




/* FUN_18054b630 @ 0x18054b630 */

void FUN_18054b630(void)

{
  FUN_18054b6d0();
  return;
}




/* FUN_18054b650 @ 0x18054b650 */

undefined8 * FUN_18054b650(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cVar3 = FUN_18054b730(param_1,param_2[1] - *param_2 >> 4);
  if (cVar3 != '\0') {
    puVar5 = (undefined8 *)*param_1;
    puVar1 = (undefined8 *)param_2[1];
    for (puVar4 = (undefined8 *)*param_2; puVar4 != puVar1; puVar4 = puVar4 + 2) {
      uVar2 = puVar4[1];
      *puVar5 = *puVar4;
      puVar5[1] = uVar2;
      puVar5 = puVar5 + 2;
    }
    param_1[1] = puVar5;
  }
  return param_1;
}




/* FUN_18054b6d0 @ 0x18054b6d0 */

void FUN_18054b6d0(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(param_1[2] - (longlong)pvVar1)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* FUN_18054b730 @ 0x18054b730 */

undefined8 FUN_18054b730(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xfffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(param_2 * 0x10);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    lVar1 = lVar1 + param_2 * 0x10;
    param_1[2] = lVar1;
    uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar2;
}




/* FUN_18054b790 @ 0x18054b790 */

bool FUN_18054b790(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  iVar4 = 0x7fffffff;
  do {
    if (9 < (byte)(*(char *)(param_1 + 0xf) - 0x30U)) break;
    iVar3 = *(char *)(param_1 + 0xf) + -0x30;
    if (iVar3 == -1) break;
    iVar4 = iVar4 + -1;
    *(int *)((longlong)param_1 + 0x74) = iVar3 + *(int *)((longlong)param_1 + 0x74) * 10;
    pcVar2 = (char *)*param_1;
    if (pcVar2 != (char *)param_1[2]) {
      if (((*pcVar2 == '\\') && (pcVar1 = pcVar2 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
        pcVar2 = pcVar1;
      }
      *param_1 = pcVar2 + 1;
    }
    regex_escape_special_chars(param_1);
  } while (iVar4 != 0);
  return iVar4 != 0x7fffffff;
}




/* FUN_18054b840 @ 0x18054b840 */

undefined8 FUN_18054b840(longlong *param_1,char param_2)

{
  longlong lVar1;
  short sVar2;
  
  lVar1 = *param_1;
  if (lVar1 != param_1[2]) {
    sVar2 = FUN_18054d320(param_1[0xd],lVar1,lVar1 + 1,*(uint *)(param_1 + 0xe) >> 8 & 0xffffff01);
    if (sVar2 != 0) {
      if (param_2 != '\0') {
        FUN_18054c2d0(param_1 + 8);
      }
      FUN_18054d160(param_1 + 8,sVar2,
                    *(byte *)(*(longlong *)(*(longlong *)(param_1[0xd] + 8) + 0x18) +
                             (ulonglong)*(byte *)(param_1 + 0xf) * 2) & 1);
      FUN_180549580(param_1);
      return 1;
    }
  }
  return 0;
}




/* FUN_18054b8f0 @ 0x18054b8f0 */

void FUN_18054b8f0(longlong *param_1)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  
LAB_18054b910:
  while (iVar5 = *(int *)((longlong)param_1 + 0x7c), iVar5 != 0x5c) {
    if (iVar5 != 0x5b) {
      if (iVar5 == 0x5d) {
        return;
      }
      if (iVar5 == -1) {
        return;
      }
      pcVar6 = (char *)*param_1;
      *(int *)((longlong)param_1 + 0x74) = (int)(char)param_1[0xf];
      if (pcVar6 != (char *)param_1[2]) {
        if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
           ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
            (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
          pcVar6 = pcVar1;
        }
        *param_1 = (longlong)(pcVar6 + 1);
      }
      regex_escape_special_chars(param_1);
      goto LAB_18054bc07;
    }
    pcVar6 = (char *)*param_1;
    if (pcVar6 != (char *)param_1[2]) {
      if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
        pcVar6 = pcVar1;
      }
      *param_1 = (longlong)(pcVar6 + 1);
    }
    regex_escape_special_chars(param_1);
    uVar2 = *(uint *)((longlong)param_1 + 0x7c);
    if ((0x3d < uVar2) || ((0x2400400000000000U >> ((longlong)(int)uVar2 & 0x3fU) & 1) == 0)) {
      *(undefined4 *)((longlong)param_1 + 0x74) = 0x5b;
      goto LAB_18054bc07;
    }
    pcVar6 = (char *)*param_1;
    if (pcVar6 != (char *)param_1[2]) {
      if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
        pcVar6 = pcVar1;
      }
      *param_1 = (longlong)(pcVar6 + 1);
    }
    regex_escape_special_chars(param_1);
    FUN_18054d510(param_1,uVar2);
  }
  pcVar6 = (char *)*param_1;
  if (pcVar6 != (char *)param_1[2]) {
    if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
       ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
        (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
      pcVar6 = pcVar1;
    }
    *param_1 = (longlong)(pcVar6 + 1);
  }
  regex_escape_special_chars(param_1);
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((uVar2 >> 0x15 & 1) == 0) {
    if ((uVar2 >> 0x10 & 1) == 0) {
LAB_18054ba83:
      if ((uVar2 >> 0xf & 1) == 0) {
LAB_18054babf:
        *(undefined4 *)((longlong)param_1 + 0x74) = 0x5c;
      }
      else if ((char)param_1[0xf] == 'a') {
        *(undefined4 *)((longlong)param_1 + 0x74) = 7;
        FUN_180549580(param_1);
      }
      else {
        if ((char)param_1[0xf] != 'b') goto LAB_18054babf;
        *(undefined4 *)((longlong)param_1 + 0x74) = 8;
        FUN_180549580(param_1);
      }
    }
    else {
      cVar3 = (char)param_1[0xf];
      if (cVar3 == 'f') {
        *(undefined4 *)((longlong)param_1 + 0x74) = 0xc;
        FUN_180549580(param_1);
      }
      else if (cVar3 == 'n') {
        *(undefined4 *)((longlong)param_1 + 0x74) = 10;
        FUN_180549580(param_1);
      }
      else if (cVar3 == 'r') {
        *(undefined4 *)((longlong)param_1 + 0x74) = 0xd;
        FUN_180549580(param_1);
      }
      else if (cVar3 == 't') {
        *(undefined4 *)((longlong)param_1 + 0x74) = 9;
        FUN_180549580(param_1);
      }
      else {
        if (cVar3 != 'v') goto LAB_18054ba83;
        *(undefined4 *)((longlong)param_1 + 0x74) = 0xb;
        FUN_180549580(param_1);
      }
    }
  }
  else {
    if (((uVar2 >> 0xe & 1) == 0) || ((char)param_1[0xf] != '\\')) {
      if (((uVar2 >> 0x11 & 1) == 0) || (cVar3 = FUN_18054b840(param_1,0), cVar3 == '\0')) {
        cVar3 = FUN_18054b790(param_1);
        if (cVar3 == '\0') {
          cVar3 = FUN_18054bd40(param_1);
          cVar3 = cVar3 != '\0';
        }
        else {
          if (*(int *)((longlong)param_1 + 0x74) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_180547f90();
          }
          cVar3 = '\x01';
        }
      }
      else {
        cVar3 = '\x02';
      }
    }
    else {
      *(undefined4 *)((longlong)param_1 + 0x74) = 0x5c;
      FUN_180549580(param_1);
      cVar3 = '\x01';
    }
    if (cVar3 == '\0') {
      return;
    }
    if (cVar3 == '\x02') goto LAB_18054b910;
  }
LAB_18054bc07:
  if ((*(int *)((longlong)param_1 + 0x74) == 0) && ((*(uint *)(param_1 + 0x10) & 0x100000) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_180547f90();
  }
  if (*(int *)((longlong)param_1 + 0x7c) == 0x2d) {
    pcVar6 = (char *)*param_1;
    if (pcVar6 != (char *)param_1[2]) {
      if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
        pcVar6 = pcVar1;
      }
      *param_1 = (longlong)(pcVar6 + 1);
    }
    regex_escape_special_chars(param_1);
    bVar4 = *(byte *)((longlong)param_1 + 0x74);
    iVar5 = FUN_18054cd30(param_1);
    if (iVar5 == 0) {
      FUN_18054c370(param_1 + 8,*(undefined1 *)((longlong)param_1 + 0x74));
      FUN_18054c370(param_1 + 8,0x2d);
      return;
    }
    if (iVar5 == 2) {
                    /* WARNING: Subroutine does not return */
      FUN_180547f90();
    }
    if ((*(uint *)(param_1 + 0xe) & 0x800) != 0) {
      cVar3 = FUN_180548e60(param_1[0xd],*(undefined1 *)((longlong)param_1 + 0x74));
      *(int *)((longlong)param_1 + 0x74) = (int)cVar3;
      bVar4 = FUN_180548e60(param_1[0xd],bVar4);
    }
    if (*(byte *)((longlong)param_1 + 0x74) < bVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_180547f90();
    }
    FUN_18054cf20(param_1 + 8);
  }
  else {
    FUN_18054c370(param_1 + 8);
  }
  goto LAB_18054b910;
}




/* FUN_18054bd40 @ 0x18054bd40 */

undefined8 FUN_18054bd40(longlong *param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  char *pcVar8;
  
  if (*(int *)((longlong)param_1 + 0x7c) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_180547f90(param_1,2);
  }
  plVar7 = param_1;
  if (((*(uint *)(param_1 + 0x10) & 0x10000) == 0) ||
     (cVar3 = FUN_18054ced0(param_1,(char)param_1[0xf]), cVar3 == '\0')) {
    uVar4 = *(uint *)(plVar7 + 0x10);
    if ((uVar4 >> 0xf & 1) == 0) {
LAB_18054bdb3:
      cVar3 = (char)param_1[0xf];
      if (cVar3 == 'c') {
        if ((uVar4 >> 0x12 & 1) != 0) {
          FUN_180549580(param_1);
          if ((*(ushort *)
                (*(longlong *)(*(longlong *)(param_1[0xd] + 8) + 0x18) +
                (ulonglong)*(byte *)(param_1 + 0xf) * 2) & 0x103) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_180547f90();
          }
          uVar4 = (int)(char)*(byte *)(param_1 + 0xf) & 0x8000001f;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xffffffe0) + 1;
          }
          iVar5 = (int)(char)uVar4;
          goto LAB_18054bd8a;
        }
      }
      else if (cVar3 == 'x') {
        if ((uVar4 >> 0xc & 1) != 0) {
          FUN_180549580(param_1);
          iVar5 = 2;
          *(undefined4 *)((longlong)param_1 + 0x74) = 0;
          do {
            bVar2 = *(byte *)(param_1 + 0xf);
            uVar4 = (uint)bVar2;
            if (9 < (byte)(bVar2 - 0x30)) {
              if ((byte)(bVar2 + 0x9f) < 6) {
                uVar4 = (int)(char)bVar2 - 0x57;
                goto LAB_18054be5f;
              }
              if ((byte)(bVar2 + 0xbf) < 6) {
                uVar4 = (int)(char)bVar2 - 0x37;
                goto LAB_18054be5f;
              }
LAB_18054becf:
              if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_180547f90(uVar4,2);
              }
              break;
            }
            uVar4 = (int)(char)bVar2 - 0x30;
LAB_18054be5f:
            if (uVar4 == 0xffffffff) goto LAB_18054becf;
            iVar5 = iVar5 + -1;
            pcVar8 = (char *)*param_1;
            *(uint *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) * 0x10 + uVar4;
            if (pcVar8 != (char *)param_1[2]) {
              if (((*pcVar8 == '\\') && (pcVar1 = pcVar8 + 1, pcVar1 != (char *)param_1[2])) &&
                 ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
                  (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0))))))
              {
                pcVar8 = pcVar1;
              }
              *param_1 = (longlong)(pcVar8 + 1);
            }
            regex_escape_special_chars(param_1);
          } while (iVar5 != 0);
          goto LAB_18054bd95;
        }
      }
      else if ((cVar3 == 'u') && ((uVar4 >> 0xb & 1) != 0)) {
        pcVar8 = (char *)*param_1;
        if (pcVar8 != (char *)param_1[2]) {
          if (((*pcVar8 == '\\') && (pcVar1 = pcVar8 + 1, pcVar1 != (char *)param_1[2])) &&
             ((((uVar4 & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
              (((uVar4 & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
            pcVar8 = pcVar1;
          }
          *param_1 = (longlong)(pcVar8 + 1);
        }
        regex_escape_special_chars(param_1);
        iVar5 = 4;
        *(undefined4 *)((longlong)param_1 + 0x74) = 0;
        do {
          bVar2 = *(byte *)(param_1 + 0xf);
          uVar4 = (uint)bVar2;
          if (9 < (byte)(bVar2 - 0x30)) {
            if ((byte)(bVar2 + 0x9f) < 6) {
              uVar4 = (int)(char)bVar2 - 0x57;
              goto LAB_18054bf73;
            }
            if ((byte)(bVar2 + 0xbf) < 6) {
              uVar4 = (int)(char)bVar2 - 0x37;
              goto LAB_18054bf73;
            }
LAB_18054bfe3:
            if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_180547f90(uVar4,2);
            }
            break;
          }
          uVar4 = (int)(char)bVar2 - 0x30;
LAB_18054bf73:
          if (uVar4 == 0xffffffff) goto LAB_18054bfe3;
          iVar5 = iVar5 + -1;
          pcVar8 = (char *)*param_1;
          *(uint *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) * 0x10 + uVar4;
          if (pcVar8 != (char *)param_1[2]) {
            if (((*pcVar8 == '\\') && (pcVar1 = pcVar8 + 1, pcVar1 != (char *)param_1[2])) &&
               ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
                (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
              pcVar8 = pcVar1;
            }
            *param_1 = (longlong)(pcVar8 + 1);
          }
          regex_escape_special_chars(param_1);
        } while (iVar5 != 0);
        goto LAB_18054bd95;
      }
      if ((uVar4 >> 0xd & 1) != 0) {
        iVar5 = 3;
        *(undefined4 *)((longlong)param_1 + 0x74) = 0;
        do {
          if ((7 < (byte)((char)param_1[0xf] - 0x30U)) ||
             (iVar6 = (char)param_1[0xf] + -0x30, iVar6 == -1)) break;
          iVar5 = iVar5 + -1;
          *(int *)((longlong)param_1 + 0x74) = iVar6 + *(int *)((longlong)param_1 + 0x74) * 8;
          pcVar8 = (char *)*param_1;
          if (pcVar8 != (char *)param_1[2]) {
            if (((*pcVar8 == '\\') && (pcVar1 = pcVar8 + 1, pcVar1 != (char *)param_1[2])) &&
               ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
                (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
              pcVar8 = pcVar1;
            }
            *param_1 = (longlong)(pcVar8 + 1);
          }
          regex_escape_special_chars(param_1);
        } while (iVar5 != 0);
        if (iVar5 != 3) {
          if (*(int *)((longlong)param_1 + 0x74) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_180547f90();
          }
          goto LAB_18054bd95;
        }
      }
      uVar4 = *(uint *)(param_1 + 0x10);
      iVar5 = (int)(char)param_1[0xf];
      if ((uVar4 >> 0x16 & 1) != 0) {
        switch(iVar5) {
        case 0x44:
        case 0x53:
        case 0x57:
        case 99:
        case 100:
        case 0x73:
        case 0x77:
          goto switchD_18054c0e4_caseD_44;
        default:
          goto switchD_18054c0e4_caseD_45;
        }
      }
      switch(iVar5 + -0x22) {
      case 0:
      case 0xd:
        uVar4 = uVar4 >> 0x18;
        break;
      default:
        goto switchD_18054c0e4_caseD_44;
      case 2:
      case 8:
      case 0xc:
      case 0x39:
      case 0x3a:
      case 0x3c:
      case 0x5a:
        goto switchD_18054c0e4_caseD_45;
      case 6:
      case 7:
      case 9:
      case 0x1d:
      case 0x59:
      case 0x5b:
        uVar4 = uVar4 >> 0x17;
      }
      if ((uVar4 & 1) == 0) {
switchD_18054c0e4_caseD_44:
        return 0;
      }
switchD_18054c0e4_caseD_45:
      *(int *)((longlong)param_1 + 0x74) = iVar5;
      FUN_180549580(param_1);
      return 1;
    }
    if ((char)param_1[0xf] == 'a') {
      iVar5 = 7;
    }
    else {
      if ((char)param_1[0xf] != 'b') goto LAB_18054bdb3;
      iVar5 = 8;
    }
LAB_18054bd8a:
    *(int *)((longlong)param_1 + 0x74) = iVar5;
  }
  FUN_180549580(param_1);
LAB_18054bd95:
  if (0xff < *(uint *)((longlong)param_1 + 0x74)) {
                    /* WARNING: Subroutine does not return */
    FUN_180547f90();
  }
  *(int *)((longlong)param_1 + 0x74) = (int)(char)*(uint *)((longlong)param_1 + 0x74);
  return 1;
}




/* FUN_18054c230 @ 0x18054c230 */

void FUN_18054c230(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180549a10(param_1 + 0x40,8);
  FUN_1805481a0(param_1);
  FUN_1805484d0(param_1 + 0x40,uVar1);
  return;
}




/* FUN_18054c280 @ 0x18054c280 */

void FUN_18054c280(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18054d250(param_1 + 0x40);
  FUN_1805481a0(param_1);
  FUN_1805484d0(param_1 + 0x40,uVar1);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  return;
}




/* FUN_18054c2d0 @ 0x18054c2d0 */

void FUN_18054c2d0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)FUN_1809dc4f8();
  *puVar1 = std::_Node_base::vftable;
  puVar1[1] = 7;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = std::_Node_class<char,std::regex_traits<char>_>::vftable;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(puVar1 + 8) = 0;
  puVar1[9] = 0;
  puVar1[3] = *(undefined8 *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(lVar2 + 0x10) != 0) {
    puVar1[2] = *(longlong *)(lVar2 + 0x10);
    *(undefined8 **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) + 0x18) = puVar1;
    lVar2 = *(longlong *)(param_1 + 8);
  }
  *(undefined8 **)(lVar2 + 0x10) = puVar1;
  *(undefined8 **)(param_1 + 8) = puVar1;
  return;
}




/* FUN_18054c370 @ 0x18054c370 */

void FUN_18054c370(longlong param_1,byte param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  
  if ((*(uint *)(param_1 + 0x10) & 0x100) != 0) {
    param_2 = std::ctype<char>::tolower
                        (*(ctype<char> **)(*(longlong *)(param_1 + 0x18) + 8),param_2);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  puVar2 = *(undefined8 **)(lVar1 + 0x28);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1809dc4f8();
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined8 **)(lVar1 + 0x28) = puVar2;
  }
  pbVar3 = (byte *)((longlong)puVar2 + (ulonglong)(param_2 >> 3));
  *pbVar3 = *pbVar3 | (byte)(1 << (param_2 & 7));
  return;
}




/* FUN_18054c400 @ 0x18054c400 */

void FUN_18054c400(longlong *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = param_1[1];
  if ((*(int *)(lVar9 + 8) == 6) && (*(int *)(lVar9 + 0x24) != 1)) {
    *(int *)(lVar9 + 0x24) = *(int *)(lVar9 + 0x24) + -1;
    FUN_18054ab40(param_1,*(undefined1 *)
                           (*(longlong *)(lVar9 + 0x28) + (ulonglong)*(uint *)(lVar9 + 0x24)),
                  param_3,param_4,0xfffffffffffffffe);
    lVar9 = param_1[1];
  }
  if ((*(int *)(lVar9 + 8) == 9) || (*(int *)(lVar9 + 8) == 0xe)) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
  }
  if ((param_2 == 0) && ((int)param_3 == 1)) {
    puVar3 = (undefined8 *)FUN_1809dc4f8(0x20);
    *puVar3 = std::_Node_base::vftable;
    puVar3[1] = 0x11;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = std::_Node_endif::vftable;
    puVar4 = (undefined8 *)FUN_1809dc4f8(0x30);
    *puVar4 = std::_Node_base::vftable;
    puVar4[1] = 0x10;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = std::_Node_if::vftable;
    puVar4[4] = puVar3;
    puVar4[5] = 0;
    puVar5 = (undefined8 *)FUN_1809dc4f8(0x30);
    *puVar5 = std::_Node_base::vftable;
    puVar5[1] = 0x10;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *puVar5 = std::_Node_if::vftable;
    puVar5[4] = puVar3;
    puVar5[5] = 0;
    puVar6 = (undefined8 *)FUN_1809dc4f8(0x20);
    *puVar6 = std::_Node_base::vftable;
    puVar6[1] = 8;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar7 = (undefined8 *)FUN_1809dc4f8(0x28);
    *puVar7 = std::_Node_base::vftable;
    puVar7[1] = 9;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *puVar7 = std::_Node_end_group::vftable;
    puVar7[4] = puVar6;
    puVar5[2] = puVar6;
    puVar6[3] = puVar5;
    puVar6[2] = puVar7;
    puVar7[3] = puVar6;
    puVar7[2] = puVar3;
    puVar4[5] = puVar5;
    puVar3[3] = param_1[1];
    lVar8 = param_1[1];
    if (*(longlong *)(lVar8 + 0x10) != 0) {
      puVar3[2] = *(longlong *)(lVar8 + 0x10);
      *(undefined8 **)(*(longlong *)(param_1[1] + 0x10) + 0x18) = puVar3;
      lVar8 = param_1[1];
    }
    *(undefined8 **)(lVar8 + 0x10) = puVar3;
    param_1[1] = (longlong)puVar3;
    *(undefined8 **)(*(longlong *)(lVar9 + 0x18) + 0x10) = puVar4;
    puVar4[3] = *(undefined8 *)(lVar9 + 0x18);
    *(undefined8 **)(lVar9 + 0x18) = puVar4;
    puVar4[2] = lVar9;
    if ((byte)param_4 == 0) {
      lVar8 = puVar5[2];
      uVar2 = *(undefined8 *)(lVar9 + 0x18);
      *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(lVar8 + 0x18);
      *(undefined8 *)(lVar8 + 0x18) = uVar2;
      uVar2 = puVar4[2];
      puVar4[2] = puVar5[2];
      puVar5[2] = uVar2;
    }
  }
  else {
    puVar3 = (undefined8 *)FUN_1809dc4f8(0x28);
    *puVar3 = std::_Node_base::vftable;
    puVar3[1] = 0x13;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = std::_Node_end_rep::vftable;
    puVar3[4] = 0;
    puVar4 = (undefined8 *)FUN_1809dc4f8(0x38);
    iVar1 = *(int *)(*param_1 + 0x24);
    *(int *)(*param_1 + 0x24) = iVar1 + 1;
    *puVar4 = std::_Node_base::vftable;
    *(undefined4 *)(puVar4 + 1) = 0x12;
    *(uint *)((longlong)puVar4 + 0xc) = (uint)(byte)param_4 * 2;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = std::_Node_rep::vftable;
    *(int *)(puVar4 + 4) = param_2;
    *(int *)((longlong)puVar4 + 0x24) = (int)param_3;
    puVar4[5] = puVar3;
    *(int *)(puVar4 + 6) = iVar1;
    *(undefined4 *)((longlong)puVar4 + 0x34) = 0xffffffff;
    puVar3[4] = puVar4;
    puVar3[3] = param_1[1];
    lVar8 = param_1[1];
    if (*(longlong *)(lVar8 + 0x10) != 0) {
      puVar3[2] = *(longlong *)(lVar8 + 0x10);
      *(undefined8 **)(*(longlong *)(param_1[1] + 0x10) + 0x18) = puVar3;
      lVar8 = param_1[1];
    }
    *(undefined8 **)(lVar8 + 0x10) = puVar3;
    param_1[1] = (longlong)puVar3;
    *(undefined8 **)(*(longlong *)(lVar9 + 0x18) + 0x10) = puVar4;
    puVar4[3] = *(undefined8 *)(lVar9 + 0x18);
    *(undefined8 **)(lVar9 + 0x18) = puVar4;
    puVar4[2] = lVar9;
  }
  return;
}




/* FUN_18054c720 @ 0x18054c720 */

char FUN_18054c720(longlong *param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  bool bVar7;
  char local_res8;
  longlong local_c8;
  longlong local_c0 [3];
  longlong local_a8;
  longlong local_a0 [3];
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  iVar6 = 0;
  local_88 = *param_1;
  plVar4 = param_1 + 1;
  FUN_18054a780(&local_80,plVar4);
  local_68 = param_1[4];
  plVar1 = param_1 + 5;
  FUN_18054b650(&local_60,plVar1);
  if (0 < *(int *)(param_2 + 0x20)) {
    lVar5 = *param_1;
    do {
      cVar3 = FUN_180549aa0(param_1,*(undefined8 *)(param_2 + 0x10));
      if (cVar3 == '\0') {
        *param_1 = local_88;
        if (plVar4 != &local_80) {
          FUN_18054cb70(plVar4,local_80,local_78);
          param_1[4] = local_68;
        }
        if (plVar1 != &local_60) {
          FUN_18054c9f0(plVar1,local_60,local_58);
        }
        local_res8 = '\0';
        goto LAB_18054c9b4;
      }
      if (lVar5 == *param_1) {
        iVar6 = *(int *)(param_2 + 0x20) + -1;
      }
      iVar6 = iVar6 + 1;
      lVar5 = *param_1;
    } while (iVar6 < *(int *)(param_2 + 0x20));
  }
  local_c8 = *param_1;
  FUN_18054a780(local_c0,plVar4);
  local_a8 = param_1[4];
  FUN_18054b650(local_a0,plVar1);
  local_res8 = '\0';
  lVar5 = *param_1;
  cVar3 = FUN_180549aa0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
  if (cVar3 != '\0') {
    if (param_3 == '\0') {
LAB_18054c979:
      local_res8 = '\x01';
      goto LAB_18054c998;
    }
    local_c8 = *param_1;
    if (local_c0 != plVar4) {
      FUN_18054cb70(local_c0,*plVar4,param_1[2]);
      local_a8 = param_1[4];
    }
    if (local_a0 != plVar1) {
      FUN_18054c9f0(local_a0,*plVar1,param_1[6]);
    }
    local_res8 = '\x01';
  }
  do {
    if ((*(int *)(param_2 + 0x24) != -1) &&
       (bVar7 = *(int *)(param_2 + 0x24) <= iVar6, iVar6 = iVar6 + 1, bVar7)) break;
    *param_1 = lVar5;
    if (plVar4 != &local_80) {
      FUN_18054cb70(plVar4,local_80,local_78);
      param_1[4] = local_68;
    }
    cVar3 = FUN_180549aa0(param_1,*(undefined8 *)(param_2 + 0x10));
    if (cVar3 == '\0') break;
    lVar2 = *param_1;
    cVar3 = FUN_180549aa0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 0x28) + 0x10));
    if (cVar3 != '\0') {
      if (param_3 == '\0') goto LAB_18054c979;
      local_c8 = *param_1;
      if (local_c0 != plVar4) {
        FUN_18054cb70(local_c0,*plVar4,param_1[2]);
        local_a8 = param_1[4];
      }
      if (local_a0 != plVar1) {
        FUN_18054c9f0(local_a0,*plVar1,param_1[6]);
      }
      local_res8 = '\x01';
    }
    bVar7 = lVar5 != lVar2;
    lVar5 = lVar2;
  } while (bVar7);
  plVar4 = &local_c8;
  if (local_res8 == '\0') {
    plVar4 = &local_88;
  }
  FUN_18054a700(param_1,plVar4);
LAB_18054c998:
  FUN_180547dc0(local_a0);
  FUN_180296ec0(local_c0);
LAB_18054c9b4:
  FUN_180547dc0(&local_60);
  FUN_180296ec0(&local_80);
  return local_res8;
}



