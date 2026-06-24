/* Module 72: address range 0x1806e1730 .. 0x1806eb880 */
/* 76 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1806e1730 @ 0x1806e1730 */

void FUN_1806e1730(longlong *param_1,ulonglong param_2)

{
  undefined4 *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)param_1[1];
  puVar3 = (undefined4 *)*param_1;
  uVar2 = (longlong)puVar6 - (longlong)puVar3 >> 2;
  if (param_2 <= uVar2) {
    param_1[1] = (longlong)(puVar3 + param_2);
    return;
  }
  param_2 = param_2 - uVar2;
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar6 >> 2)) {
    uVar2 = param_2;
    if (param_2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = 0xffffffff;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar6 + param_2);
    return;
  }
  uVar5 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar5 = 1;
  }
  if (uVar5 < uVar2 + param_2) {
    uVar5 = uVar2 + param_2;
  }
  if (uVar5 == 0) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 4,(char)param_1[3]);
    puVar3 = (undefined4 *)*param_1;
    puVar6 = (undefined4 *)param_1[1];
  }
  puVar4 = _Dst;
  if (puVar3 != puVar6) {
    pvVar1 = memmove(_Dst,puVar3,(longlong)puVar6 - (longlong)puVar3);
    puVar4 = (undefined4 *)((longlong)pvVar1 + ((longlong)puVar6 - (longlong)puVar3 >> 2) * 4);
  }
  uVar2 = param_2;
  puVar3 = puVar4;
  if (param_2 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0xffffffff;
      puVar3 = puVar3 + 1;
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + uVar5);
  param_1[1] = (longlong)(puVar4 + param_2);
  return;
}




/* FUN_1806e1880 @ 0x1806e1880 */

undefined1 FUN_1806e1880(float *param_1,float *param_2)

{
  if (((((DAT_180b268a0 <= (float)((uint)(param_1[1] - param_2[1]) & DAT_180b28950)) ||
        (DAT_180b268a0 <= (float)((uint)(param_1[2] - param_2[2]) & DAT_180b28950))) ||
       (DAT_180b268a0 <= (float)((uint)(param_1[3] - param_2[3]) & DAT_180b28950))) ||
      (DAT_180b268a0 <= (float)((uint)(*param_1 - *param_2) & DAT_180b28950))) &&
     (((DAT_180b268a0 <=
        (float)((uint)(param_1[1] - (float)((uint)param_2[1] ^ DAT_180b28980)) & DAT_180b28950) ||
       (DAT_180b268a0 <=
        (float)((uint)(param_1[2] - (float)((uint)param_2[2] ^ DAT_180b28980)) & DAT_180b28950))) ||
      ((DAT_180b268a0 <=
        (float)((uint)(param_1[3] - (float)((uint)param_2[3] ^ DAT_180b28980)) & DAT_180b28950) ||
       (DAT_180b268a0 <=
        (float)((uint)(*param_1 - (float)((uint)*param_2 ^ DAT_180b28980)) & DAT_180b28950))))))) {
    return 0;
  }
  return 1;
}




/* FUN_1806e1970 @ 0x1806e1970 */

undefined4 FUN_1806e1970(longlong param_1)

{
  undefined4 uVar1;
  double dVar2;
  int iVar3;
  
  dVar2 = DAT_180b27018;
  iVar3 = *(int *)(DAT_180d91da8 + 0x1340);
  if (iVar3 == 0) {
    iVar3 = 0x40;
  }
  else if (iVar3 == 1) {
    iVar3 = 0x80;
  }
  else if ((iVar3 == 2) || (iVar3 != 3)) {
    iVar3 = 0x100;
  }
  else {
    iVar3 = 0x200;
  }
  *(int *)(param_1 + 0x40) = iVar3;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(double *)(param_1 + 0x48) = dVar2 / (double)iVar3;
  LOCK();
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  UNLOCK();
  *(undefined8 *)(param_1 + 0x38) = 0;
  return uVar1;
}




/* FUN_1806e19f0 @ 0x1806e19f0 */

longlong FUN_1806e19f0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  *(longlong *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(undefined8 *)(param_1 + 0x10) = 8;
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x58));
  *(longlong *)(param_1 + 8) = lVar3;
  plVar1 = (longlong *)(lVar3 + (*(longlong *)(param_1 + 0x10) - 1U >> 1) * 8);
  plVar2 = plVar1;
  for (uVar4 = (ulonglong)(plVar1 <= plVar1 + 1); uVar4 != 0; uVar4 = uVar4 - 1) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0xe0,*(undefined1 *)(param_1 + 0x58));
    *plVar2 = lVar3;
    plVar2 = plVar2 + 1;
  }
  *(longlong **)(param_1 + 0x30) = plVar1;
  lVar3 = *plVar1;
  *(longlong *)(param_1 + 0x20) = lVar3;
  *(longlong *)(param_1 + 0x28) = lVar3 + 0xe0;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x20);
  *(longlong **)(param_1 + 0x50) = plVar1;
  lVar3 = *plVar1;
  *(longlong *)(param_1 + 0x40) = lVar3;
  *(longlong *)(param_1 + 0x48) = lVar3 + 0xe0;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x40);
  FUN_1806e3760(param_1 + 0x60);
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(param_1 + 0x310,2);
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x360),0xcc8,8,FUN_1806e1b80,FUN_180579960);
  *(undefined4 *)(param_1 + 4) = 0x40000000;
  return param_1;
}




/* FUN_1806e1b80 @ 0x1806e1b80 */

longlong * FUN_1806e1b80(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  *param_1 = DAT_180d91d00 + 0x1b8;
  lVar1 = 0x18;
  _eh_vector_constructor_iterator_(param_1 + 1,8,0x18,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x19,0x20,0x18,intrusive_list_head_init_3,free_if_nonnull);
  plVar2 = param_1 + 0xf1;
  do {
    FUN_1806e4860(plVar2);
    plVar2 = plVar2 + 7;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return param_1;
}




/* FUN_1806e1c30 @ 0x1806e1c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806e1c30(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auStack_2b8 [32];
  undefined8 local_298;
  longlong local_290;
  undefined4 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined4 local_34;
  undefined4 local_30;
  ulonglong local_28;
  
  local_298 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  lVar12 = param_1 + 0x360;
  plVar9 = (longlong *)(param_1 + 0x368);
  lVar13 = 8;
  do {
    lVar11 = 0x18;
    plVar10 = plVar9;
    do {
      if (((longlong *)*plVar10 != (longlong *)0x0) &&
         (cVar8 = (**(code **)(*(longlong *)*plVar10 + 0xe0))(), cVar8 != '\0')) {
        (**(code **)(*(longlong *)*plVar10 + 0x70))();
      }
      plVar10 = plVar10 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    FUN_1806e2450(lVar12);
    lVar12 = lVar12 + 0xcc8;
    plVar9 = plVar9 + 0x199;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  FUN_1806e3760(&local_290);
  plVar9 = (longlong *)(param_1 + 0x60);
  if (plVar9 != &local_290) {
    lVar12 = *plVar9;
    *plVar9 = local_290;
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = local_288;
    uVar4 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = local_280;
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = local_278;
    uVar6 = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = local_270;
    uVar7 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = local_268;
    uVar2 = *(undefined4 *)(param_1 + 700);
    *(undefined4 *)(param_1 + 700) = local_34;
    uVar3 = *(undefined4 *)(param_1 + 0x2c0);
    *(undefined4 *)(param_1 + 0x2c0) = local_30;
    local_290 = lVar12;
    local_288 = uVar1;
    local_280 = uVar4;
    local_278 = uVar5;
    local_270 = uVar6;
    local_268 = uVar7;
    local_34 = uVar2;
    local_30 = uVar3;
    FUN_1806e38b0(plVar9);
    lVar12 = *plVar9;
    while (lVar13 = local_290, lVar12 != 0) {
      *(longlong **)(lVar12 + 0x50) = plVar9;
      plVar10 = (longlong *)(lVar12 + 8);
      lVar12 = *plVar10 + -8;
      if (*plVar10 == 0) {
        lVar12 = 0;
      }
    }
    while (lVar13 != 0) {
      *(longlong **)(lVar13 + 0x50) = &local_290;
      plVar9 = (longlong *)(lVar13 + 8);
      lVar13 = *plVar9 + -8;
      if (*plVar9 == 0) {
        lVar13 = 0;
      }
    }
  }
  FUN_180579830(&local_290);
  plVar9 = *(longlong **)(param_1 + 0x50);
  plVar10 = *(longlong **)(param_1 + 0x30);
  if ((plVar10 != plVar9) && (*(longlong *)(param_1 + 0x40) != 0)) {
    FUN_18074b280();
    plVar10 = *(longlong **)(param_1 + 0x30);
    plVar9 = *(longlong **)(param_1 + 0x50);
  }
  plVar10 = plVar10 + 1;
  if (plVar10 < plVar9) {
    do {
      if (*plVar10 != 0) {
        FUN_18074b280();
      }
      plVar10 = plVar10 + 1;
    } while (plVar10 < *(longlong **)(param_1 + 0x50));
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x30);
  return;
}




/* FUN_1806e1e80 @ 0x1806e1e80 */

void FUN_1806e1e80(undefined1 *param_1,float param_2)

{
  float fVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  int *piVar12;
  void *pvVar13;
  undefined1 *puVar14;
  longlong lVar15;
  int *piVar16;
  longlong lVar17;
  float *pfVar18;
  int *piVar19;
  float *pfVar20;
  undefined8 *puVar21;
  longlong lVar22;
  float *pfVar23;
  undefined8 *_Src;
  undefined8 *puVar24;
  uint uVar25;
  int *piVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint local_res8;
  longlong local_res18;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  
  fVar1 = *(float *)(param_1 + 4);
  *param_1 = 1;
  *(float *)(param_1 + 4) = fVar1 - param_2;
  if (fVar1 - param_2 <= 0.0) {
    puVar14 = param_1 + 0x360;
    lVar17 = 8;
    *(undefined4 *)(param_1 + 4) = 0x40000000;
    do {
      FUN_1806e2450(puVar14);
      puVar14 = puVar14 + 0xcc8;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
    cVar11 = FUN_1806e3a00(param_1 + 0x60,&local_a8);
    fVar1 = DAT_180b26804;
    fVar9 = DAT_180b26854;
    fVar10 = DAT_180b26a6c;
    fVar29 = DAT_180b27168;
    fVar30 = DAT_180b271f0;
    while (DAT_180b26804 = fVar1, DAT_180b26854 = fVar9, DAT_180b26a6c = fVar10,
          DAT_180b27168 = fVar29, DAT_180b271f0 = fVar30, cVar11 != '\0') {
      FUN_1806e4390(param_1 + 8,&local_a8);
      cVar11 = FUN_1806e3a00(param_1 + 0x60,&local_a8);
      fVar1 = DAT_180b26804;
      fVar9 = DAT_180b26854;
      fVar10 = DAT_180b26a6c;
      fVar29 = DAT_180b27168;
      fVar30 = DAT_180b271f0;
    }
    lVar17 = *(longlong *)(param_1 + 0x18);
    piVar26 = (int *)0x0;
    lVar22 = *(longlong *)(param_1 + 0x30);
    bVar7 = false;
    bVar8 = false;
    local_res8 = 0;
    lVar15 = *(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x40) >> 0x3f;
    if ((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x40)) / 0x1c + lVar15 +
        (*(longlong *)(param_1 + 0x28) - lVar17) / 0x1c +
        ((*(longlong *)(param_1 + 0x50) - lVar22 >> 3) + -1) * 8 != lVar15) {
      local_res18 = 0;
      piVar12 = piVar26;
      do {
        lVar15 = (lVar17 - *(longlong *)(param_1 + 0x20)) / 0x1c + local_res18;
        lVar17 = lVar15 + 0x1000000;
        lVar17 = ((longlong)(lVar17 + (ulonglong)((uint)(lVar17 >> 0x3f) & 7)) >> 3) * 8 +
                 -0x1000000;
        piVar19 = (int *)((lVar15 - lVar17) * 0x1c + *(longlong *)(lVar17 + lVar22));
        puVar24 = (undefined8 *)(param_1 + (longlong)*piVar19 * 0xcc8 + 0x360);
        fVar27 = atan2f(((float *)*puVar24)[1] - (float)piVar19[2],
                        *(float *)*puVar24 - (float)piVar19[1]);
        fVar28 = fVar27 - fVar10;
        if (fVar27 < fVar10) {
          fVar28 = fVar27 + fVar30;
        }
        lVar17 = (longlong)(int)(fVar28 * fVar29 - fVar9);
        puVar21 = (undefined8 *)puVar24[lVar17 * 4 + 0x1a];
        if (puVar21 < (undefined8 *)puVar24[lVar17 * 4 + 0x1b]) {
          puVar24[lVar17 * 4 + 0x1a] = (longlong)puVar21 + 0x1c;
          uVar6 = *(undefined8 *)(piVar19 + 2);
          *puVar21 = *(undefined8 *)piVar19;
          puVar21[1] = uVar6;
          puVar21[2] = *(undefined8 *)(piVar19 + 4);
          *(int *)(puVar21 + 3) = piVar19[6];
          local_res8 = (uint)piVar12;
        }
        else {
          _Src = (undefined8 *)puVar24[lVar17 * 4 + 0x19];
          lVar22 = ((longlong)puVar21 - (longlong)_Src) / 0x1c;
          if (lVar22 == 0) {
            lVar22 = 1;
LAB_1806e2107:
            piVar12 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 0x1c,
                                           *(undefined1 *)(puVar24 + lVar17 * 4 + 0x1c));
            _Src = (undefined8 *)puVar24[lVar17 * 4 + 0x19];
            puVar21 = (undefined8 *)puVar24[lVar17 * 4 + 0x1a];
          }
          else {
            lVar22 = lVar22 * 2;
            piVar12 = piVar26;
            if (lVar22 != 0) goto LAB_1806e2107;
          }
          piVar16 = piVar12;
          if (_Src != puVar21) {
            pvVar13 = memmove(piVar12,_Src,(longlong)puVar21 - (longlong)_Src);
            piVar16 = (int *)((((longlong)puVar21 - (longlong)_Src) / 0x1c) * 0x1c +
                             (longlong)pvVar13);
          }
          iVar3 = piVar19[1];
          iVar4 = piVar19[2];
          iVar5 = piVar19[3];
          *piVar16 = *piVar19;
          piVar16[1] = iVar3;
          piVar16[2] = iVar4;
          piVar16[3] = iVar5;
          *(undefined8 *)(piVar16 + 4) = *(undefined8 *)(piVar19 + 4);
          piVar16[6] = piVar19[6];
          if (puVar24[lVar17 * 4 + 0x19] != 0) {
            FUN_18074b280();
          }
          puVar24[lVar17 * 4 + 0x19] = piVar12;
          puVar24[lVar17 * 4 + 0x1b] = piVar12 + lVar22 * 7;
          puVar24[lVar17 * 4 + 0x1a] = piVar16 + 7;
          bVar7 = bVar8;
        }
        fVar27 = (float)DAT_180d9d9c0 * fVar1 - (float)piVar19[6];
        if (fVar27 < (float)piVar19[5] || fVar27 == (float)piVar19[5]) {
          bVar7 = true;
          bVar8 = true;
        }
        else if (!bVar7) {
          if (*(longlong *)(param_1 + 0x18) + 0x1c == *(longlong *)(param_1 + 0x28)) {
            if (*(longlong *)(param_1 + 0x20) != 0) {
              FUN_18074b280();
            }
            lVar17 = *(longlong *)(param_1 + 0x30);
            *(longlong **)(param_1 + 0x30) = (longlong *)(lVar17 + 8);
            lVar17 = *(longlong *)(lVar17 + 8);
            *(longlong *)(param_1 + 0x20) = lVar17;
            *(longlong *)(param_1 + 0x28) = lVar17 + 0xe0;
            *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x20);
          }
          else {
            *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 0x1c;
          }
        }
        lVar17 = *(longlong *)(param_1 + 0x18);
        local_res8 = local_res8 + 1;
        piVar12 = (int *)(ulonglong)local_res8;
        lVar22 = *(longlong *)(param_1 + 0x30);
        local_res18 = local_res18 + 1;
      } while ((ulonglong)(longlong)(int)local_res8 <
               (ulonglong)
               ((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x40)) / 0x1c +
               (*(longlong *)(param_1 + 0x28) - lVar17) / 0x1c +
               ((*(longlong *)(param_1 + 0x50) - lVar22 >> 3) + -1) * 8));
    }
    puVar14 = param_1 + 0x360;
    do {
      FUN_1806e25b0(puVar14,piVar26);
      uVar25 = (int)piVar26 + 1;
      piVar26 = (int *)(ulonglong)uVar25;
      puVar14 = puVar14 + 0xcc8;
    } while ((int)uVar25 < 8);
  }
  fVar10 = DAT_180b270fc;
  fVar9 = DAT_180b26e1c;
  fVar1 = DAT_180b26a2c;
  lVar17 = 8;
  pfVar20 = (float *)(param_1 + 0xb18);
  do {
    pfVar23 = pfVar20 + -0x1ec;
    lVar22 = 0x18;
    pfVar18 = pfVar20;
    do {
      if ((*(longlong **)pfVar23 != (longlong *)0x0) &&
         (cVar11 = (**(code **)(**(longlong **)pfVar23 + 0xe0))(), cVar11 != '\0')) {
        plVar2 = *(longlong **)pfVar23;
        lVar15 = *plVar2;
        if (pfVar18[-4] < fVar9) {
          fVar29 = pfVar18[-4] + fVar1;
          fStack_9c = 3.4028235e+38;
          pfVar18[-4] = fVar29;
          fVar30 = (fVar10 - (fVar29 + fVar29)) * fVar29 * fVar29;
          fVar29 = pfVar18[-3];
          local_a8 = fVar30 * pfVar18[-2] * fVar29 + pfVar18[-0xc];
          fStack_a4 = fVar30 * pfVar18[-1] * fVar29 + pfVar18[-0xb];
          fStack_a0 = fVar30 * *pfVar18 * fVar29 + pfVar18[-10];
        }
        else {
          local_a8 = pfVar18[-8];
          fStack_a4 = pfVar18[-7];
          fStack_a0 = pfVar18[-6];
          fStack_9c = pfVar18[-5];
        }
        (**(code **)(lVar15 + 0xb0))(plVar2,&local_a8);
      }
      pfVar23 = pfVar23 + 2;
      pfVar18 = pfVar18 + 0xe;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
    pfVar20 = pfVar20 + 0x332;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  return;
}




/* FUN_1806e2450 @ 0x1806e2450 */

void FUN_1806e2450(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_1 + 0x1c8);
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_1 + 0x1e8);
  *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_1 + 0x208);
  *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_1 + 0x268);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_1 + 0x288);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_1 + 0x2a8);
  *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(param_1 + 0x2c8);
  *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_1 + 0x2e8);
  *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x328);
  *(undefined8 *)(param_1 + 0x350) = *(undefined8 *)(param_1 + 0x348);
  *(undefined8 *)(param_1 + 0x370) = *(undefined8 *)(param_1 + 0x368);
  *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(param_1 + 0x388);
  *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x3a8);
  return;
}




/* FUN_1806e25b0 @ 0x1806e25b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806e25b0(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  code *pcVar7;
  undefined *_Src;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  longlong lVar13;
  longlong lVar14;
  int *_Dst;
  int *piVar15;
  void *pvVar16;
  int *piVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  float *pfVar22;
  longlong lVar23;
  float *pfVar24;
  longlong lVar25;
  longlong *plVar26;
  int iVar27;
  undefined7 uVar29;
  uint *puVar28;
  ulonglong uVar30;
  ulonglong uVar31;
  int iVar32;
  uint uVar33;
  size_t _Size;
  ulonglong uVar34;
  int *_Src_00;
  bool bVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  int local_res8;
  longlong local_res18;
  longlong local_res20;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 local_218;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  uint uStack_204;
  undefined **local_200;
  undefined1 *local_1f8;
  int local_1f0;
  ulonglong local_1e8;
  undefined **local_1e0;
  char *local_1d8;
  undefined4 local_1d0;
  ulonglong local_1c8;
  undefined **local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  ulonglong local_1a8;
  size_t local_1a0;
  int *local_198;
  int *piStack_190;
  int *local_188;
  undefined4 local_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  undefined1 local_100 [192];
  
  fVar3 = DAT_180b27474;
  fVar2 = DAT_180b267e8;
  local_140 = 0xfffffffffffffffe;
  pfVar18 = (float *)(param_1 + 0x93);
  pfVar24 = (float *)((longlong)param_1 + 0x3cc);
  plVar26 = param_1 + 0x1e;
  lVar25 = 8;
  fVar36 = DAT_180b26e1c;
  do {
    fVar46 = _UNK_180ae266c;
    fVar49 = 0.0;
    iVar27 = 0;
    lVar21 = plVar26[-4] - plVar26[-5];
    lVar13 = lVar21 >> 0x3f;
    lVar21 = lVar21 / 0x1c + lVar13;
    fVar45 = DAT_180ae2668;
    fVar47 = DAT_180ae2664;
    fVar48 = DAT_180ae2660;
    if (lVar21 != lVar13) {
      pfVar6 = (float *)*param_1;
      pfVar22 = (float *)(plVar26[-5] + 8);
      do {
        fVar39 = pfVar22[1] - pfVar6[2];
        fVar41 = *pfVar22 - pfVar6[1];
        fVar36 = pfVar22[-1] - *pfVar6;
        fVar36 = fVar3 / (fVar41 * fVar41 + fVar36 * fVar36 + fVar39 * fVar39 + fVar2);
        fVar48 = fVar48 + pfVar22[-1] * fVar36;
        fVar47 = fVar47 + *pfVar22 * fVar36;
        fVar45 = fVar45 + pfVar22[1] * fVar36;
        fVar49 = fVar49 + fVar36;
        iVar27 = iVar27 + 1;
        pfVar22 = pfVar22 + 7;
        fVar36 = DAT_180b26e1c;
      } while ((ulonglong)(longlong)iVar27 < (ulonglong)(lVar21 - lVar13));
    }
    pfVar24[-1] = fVar49;
    fVar39 = DAT_180ae2660;
    fVar41 = DAT_180ae2664;
    fVar43 = DAT_180ae2668;
    fVar44 = _UNK_180ae266c;
    if (fVar49 != 0.0) {
      fVar36 = fVar36 / fVar49;
      fVar39 = fVar48 * fVar36;
      fVar41 = fVar47 * fVar36;
      fVar43 = fVar45 * fVar36;
      fVar44 = fVar46;
    }
    pfVar18[-4] = fVar39;
    pfVar18[-3] = fVar41;
    pfVar18[-2] = fVar43;
    pfVar18[-1] = fVar44;
    fVar36 = _UNK_180ae266c;
    fVar48 = 0.0;
    iVar27 = 0;
    lVar21 = *plVar26 - plVar26[-1];
    lVar13 = lVar21 >> 0x3f;
    lVar21 = lVar21 / 0x1c + lVar13;
    fVar46 = DAT_180ae2668;
    fVar45 = DAT_180ae2664;
    fVar47 = DAT_180ae2660;
    if (lVar21 != lVar13) {
      pfVar6 = (float *)*param_1;
      pfVar22 = (float *)(plVar26[-1] + 8);
      do {
        fVar41 = pfVar22[1] - pfVar6[2];
        fVar49 = *pfVar22 - pfVar6[1];
        fVar39 = pfVar22[-1] - *pfVar6;
        fVar49 = fVar3 / (fVar39 * fVar39 + fVar49 * fVar49 + fVar41 * fVar41 + fVar2);
        fVar47 = fVar47 + pfVar22[-1] * fVar49;
        fVar45 = fVar45 + *pfVar22 * fVar49;
        fVar46 = fVar46 + pfVar22[1] * fVar49;
        fVar48 = fVar48 + fVar49;
        iVar27 = iVar27 + 1;
        pfVar22 = pfVar22 + 7;
      } while ((ulonglong)(longlong)iVar27 < (ulonglong)(lVar21 - lVar13));
    }
    *pfVar24 = fVar48;
    fVar49 = DAT_180ae2660;
    fVar39 = DAT_180ae2664;
    fVar41 = DAT_180ae2668;
    fVar43 = _UNK_180ae266c;
    if (fVar48 != 0.0) {
      fVar48 = DAT_180b26e1c / fVar48;
      fVar49 = fVar47 * fVar48;
      fVar39 = fVar45 * fVar48;
      fVar41 = fVar46 * fVar48;
      fVar43 = fVar36;
    }
    *pfVar18 = fVar49;
    pfVar18[1] = fVar39;
    pfVar18[2] = fVar41;
    pfVar18[3] = fVar43;
    fVar46 = _UNK_180ae266c;
    fVar49 = 0.0;
    iVar27 = 0;
    lVar21 = plVar26[4] - plVar26[3];
    lVar13 = lVar21 >> 0x3f;
    lVar21 = lVar21 / 0x1c + lVar13;
    fVar45 = DAT_180ae2668;
    fVar47 = DAT_180ae2664;
    fVar48 = DAT_180ae2660;
    if (lVar21 != lVar13) {
      pfVar6 = (float *)*param_1;
      pfVar22 = (float *)(plVar26[3] + 8);
      do {
        fVar41 = pfVar22[1] - pfVar6[2];
        fVar36 = *pfVar22 - pfVar6[1];
        fVar39 = pfVar22[-1] - *pfVar6;
        fVar36 = fVar3 / (fVar39 * fVar39 + fVar36 * fVar36 + fVar41 * fVar41 + fVar2);
        fVar48 = fVar48 + pfVar22[-1] * fVar36;
        fVar47 = fVar47 + *pfVar22 * fVar36;
        fVar45 = fVar45 + pfVar22[1] * fVar36;
        fVar49 = fVar49 + fVar36;
        iVar27 = iVar27 + 1;
        pfVar22 = pfVar22 + 7;
      } while ((ulonglong)(longlong)iVar27 < (ulonglong)(lVar21 - lVar13));
    }
    pfVar24[1] = fVar49;
    fVar36 = DAT_180b26e1c;
    fVar39 = DAT_180ae2660;
    fVar41 = DAT_180ae2664;
    fVar43 = DAT_180ae2668;
    fVar44 = _UNK_180ae266c;
    if (fVar49 != 0.0) {
      fVar49 = DAT_180b26e1c / fVar49;
      fVar39 = fVar48 * fVar49;
      fVar41 = fVar47 * fVar49;
      fVar43 = fVar45 * fVar49;
      fVar44 = fVar46;
    }
    pfVar18[4] = fVar39;
    pfVar18[5] = fVar41;
    pfVar18[6] = fVar43;
    pfVar18[7] = fVar44;
    pfVar24 = pfVar24 + 3;
    plVar26 = plVar26 + 0xc;
    pfVar18 = pfVar18 + 0xc;
    lVar25 = lVar25 + -1;
  } while (lVar25 != 0);
  pfVar18 = (float *)(param_1 + 0x85);
  pfVar24 = (float *)(param_1 + 0xc1);
  iVar27 = 0;
  do {
    iVar32 = iVar27 + 1;
    lVar25 = (longlong)(int)(((iVar27 + -2 >> 0x1f & 0x18U) - 2) + iVar27);
    fVar46 = *(float *)((longlong)param_1 + lVar25 * 4 + 0x3c8) * DAT_180b26a2c;
    fVar2 = *(float *)(param_1 + lVar25 * 2 + 0x92);
    fVar3 = *(float *)((longlong)param_1 + lVar25 * 0x10 + 0x48c);
    iVar19 = -1;
    if (iVar27 < 1) {
      iVar19 = 0x17;
    }
    lVar21 = (longlong)(iVar19 + iVar27);
    fVar39 = *(float *)((longlong)param_1 + lVar21 * 4 + 0x3c8) * DAT_180b26ad8;
    fVar45 = *(float *)(param_1 + lVar21 * 2 + 0x92);
    fVar47 = *(float *)((longlong)param_1 + lVar21 * 0x10 + 0x48c);
    lVar13 = (longlong)iVar27;
    fVar41 = *(float *)((longlong)param_1 + lVar13 * 4 + 0x3c8) * DAT_180b26c00;
    fVar48 = *(float *)(param_1 + lVar13 * 2 + 0x92);
    fVar49 = *(float *)((longlong)param_1 + lVar13 * 0x10 + 0x48c);
    iVar19 = 1;
    if (0x17 < iVar32) {
      iVar19 = -0x17;
    }
    lVar23 = (longlong)(iVar19 + iVar27);
    fVar37 = *(float *)((longlong)param_1 + lVar23 * 4 + 0x3c8) * DAT_180b26ad8;
    fVar43 = *(float *)(param_1 + lVar23 * 2 + 0x92);
    fVar44 = *(float *)((longlong)param_1 + lVar23 * 0x10 + 0x48c);
    iVar19 = 2;
    if (0x17 < iVar27 + 2) {
      iVar19 = -0x16;
    }
    lVar14 = (longlong)(iVar27 + iVar19);
    fVar42 = *(float *)((longlong)param_1 + lVar14 * 4 + 0x3c8) * DAT_180b26a2c;
    fVar4 = *(float *)(param_1 + lVar14 * 2 + 0x92);
    fVar5 = *(float *)((longlong)param_1 + lVar14 * 0x10 + 0x48c);
    fVar50 = fVar46 + fVar39 + fVar41 + fVar37 + fVar42;
    if (fVar50 == 0.0) {
      uVar8 = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      *(ulonglong *)pfVar24 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      *(undefined8 *)(pfVar24 + 2) = uVar8;
    }
    else {
      fVar40 = fVar36 / fVar50;
      *pfVar24 = fVar40 * (fVar39 * *(float *)(param_1 + lVar21 * 2 + 0x91) +
                           fVar46 * *(float *)(param_1 + lVar25 * 2 + 0x91) +
                           fVar41 * *(float *)(param_1 + lVar13 * 2 + 0x91) +
                           fVar37 * *(float *)(param_1 + lVar23 * 2 + 0x91) +
                          fVar42 * *(float *)(param_1 + lVar14 * 2 + 0x91));
      pfVar24[1] = fVar40 * (fVar46 * fVar3 + fVar39 * fVar47 + fVar41 * fVar49 + fVar37 * fVar44 +
                            fVar42 * fVar5);
      pfVar24[2] = fVar40 * (fVar46 * fVar2 + fVar39 * fVar45 + fVar41 * fVar48 + fVar37 * fVar43 +
                            fVar42 * fVar4);
      pfVar24[3] = 3.4028235e+38;
    }
    *pfVar18 = fVar50;
    pfVar18 = pfVar18 + 1;
    pfVar24 = pfVar24 + 4;
    iVar27 = iVar32;
  } while (iVar32 < 0x18);
  local_198 = (int *)0x0;
  piStack_190 = (int *)0x0;
  piVar15 = (int *)0x0;
  local_188 = (int *)0x0;
  local_180 = 3;
  bVar35 = *(float *)((longlong)param_1 + 0x484) < *(float *)(param_1 + 0x85);
  uVar29 = (undefined7)((ulonglong)pfVar18 >> 8);
  iVar27 = 0;
  local_res20 = 0x10b;
  piVar17 = (int *)0x0;
  _Src_00 = (int *)0x0;
  do {
    iVar32 = 0x17;
    if (iVar27 != -1) {
      iVar32 = iVar27;
    }
    iVar27 = iVar27 + 1;
    lVar25 = local_res20;
    if (0x17 < iVar27) {
      lVar25 = 0x10a;
    }
    if (*(float *)((longlong)param_1 + (longlong)iVar32 * 4 + 0x428) <=
        *(float *)((longlong)param_1 + lVar25 * 4)) {
      bVar35 = true;
    }
    else if (bVar35) {
      bVar35 = false;
      if (piVar17 < piVar15) {
        piStack_190 = piVar17 + 1;
        *piVar17 = iVar32;
        piVar17 = piStack_190;
      }
      else {
        local_1a0 = (longlong)piVar17 - (longlong)_Src_00;
        lVar25 = (longlong)local_1a0 >> 2;
        if (lVar25 == 0) {
          local_res18 = 1;
LAB_1806e2dab:
          _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 4,CONCAT71(uVar29,3));
        }
        else {
          local_res18 = lVar25 * 2;
          if (local_res18 != 0) goto LAB_1806e2dab;
          _Dst = (int *)0x0;
        }
        piVar15 = _Dst;
        if (_Src_00 != piVar17) {
          pvVar16 = memmove(_Dst,_Src_00,local_1a0);
          piVar15 = (int *)((longlong)pvVar16 + lVar25 * 4);
        }
        *piVar15 = iVar32;
        piVar17 = piVar15 + 1;
        if (_Src_00 != (int *)0x0) {
          FUN_18074b280(_Src_00);
        }
        piVar15 = _Dst + local_res18;
        bVar35 = false;
        uVar29 = 0;
        _Src_00 = _Dst;
        local_198 = _Dst;
        piStack_190 = piVar17;
        local_188 = piVar15;
      }
    }
    lVar25 = 1;
    local_res20 = local_res20 + 1;
    if (0x17 < iVar27) {
      if (piVar17 < piVar15) {
        *piVar17 = 0x18;
        piVar15 = _Src_00;
      }
      else {
        _Size = (longlong)piVar17 - (longlong)_Src_00;
        lVar13 = (longlong)_Size >> 2;
        if ((lVar13 == 0) || (lVar25 = lVar13 * 2, lVar25 != 0)) {
          piVar15 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 4,CONCAT71(uVar29,3));
        }
        else {
          piVar15 = (int *)0x0;
        }
        bVar35 = _Src_00 != piVar17;
        piVar17 = piVar15;
        if (bVar35) {
          pvVar16 = memmove(piVar15,_Src_00,_Size);
          piVar17 = (int *)((longlong)pvVar16 + lVar13 * 4);
        }
        *piVar17 = 0x18;
        if (_Src_00 != (int *)0x0) {
          FUN_18074b280(_Src_00);
        }
        local_188 = piVar15 + lVar25;
        local_198 = piVar15;
      }
      fVar2 = DAT_180b2757c;
      piStack_190 = piVar17 + 1;
      iVar27 = 0;
      local_res8 = 0;
      uVar34 = (longlong)piStack_190 - (longlong)piVar15 >> 2;
      piVar17 = piVar15;
      if (uVar34 != 0) {
        do {
          iVar32 = *piVar15;
          if (iVar27 < iVar32) {
            plVar26 = param_1 + (longlong)iVar27 + 1;
            do {
              if (((longlong *)*plVar26 != (longlong *)0x0) &&
                 (cVar12 = (**(code **)(*(longlong *)*plVar26 + 0xe0))(), cVar12 != '\0')) {
                (**(code **)(*(longlong *)*plVar26 + 0x70))();
              }
              iVar27 = iVar27 + 1;
              plVar26 = plVar26 + 1;
              iVar32 = *piVar15;
            } while (iVar27 < iVar32);
          }
          iVar27 = iVar32 + 1;
          if (iVar32 < 0x18) {
            if ((((longlong *)param_1[(longlong)iVar32 + 1] == (longlong *)0x0) ||
                (cVar12 = (**(code **)(*(longlong *)param_1[(longlong)iVar32 + 1] + 0xe0))(),
                cVar12 == '\0')) ||
               (cVar12 = (**(code **)(*(longlong *)param_1[(longlong)*piVar15 + 1] + 0x90))(),
               cVar12 != '\0')) {
              local_1a0 = (longlong)*piVar15 << 4;
              pcVar7 = *(code **)(*DAT_180d91d00 + 0xe8);
              _Src = (&PTR_s_event__mission_ambient_battle_in_180b1f460)[param_2];
              local_200 = rglVarString::vftable;
              local_1e8 = 0;
              local_1f8 = (undefined1 *)0x0;
              local_1f0 = 0;
              if (_Src != (undefined *)0x0) {
                lVar25 = -1;
                do {
                  lVar13 = lVar25;
                  lVar25 = lVar13 + 1;
                } while (_Src[lVar25] != '\0');
                if ((int)lVar25 == 0) {
                  local_1f0 = 0;
                }
                else {
                  uVar33 = (int)lVar13 + 2;
                  uVar20 = uVar33;
                  if ((int)uVar33 < 0x10) {
                    uVar20 = 0x10;
                  }
                  local_1f8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar20,0x13);
                  *local_1f8 = 0;
                  uVar30 = (ulonglong)local_1f8 & 0xffffffffffc00000;
                  if (uVar30 == 0) {
                    uVar20 = 0;
                  }
                  else {
                    lVar13 = uVar30 + 0x80 + ((longlong)local_1f8 - uVar30 >> 0x10) * 0x50;
                    puVar28 = (uint *)(lVar13 - (ulonglong)*(uint *)(lVar13 + 4));
                    if ((*(byte *)((longlong)puVar28 + 0xe) & 2) == 0) {
                      uVar20 = puVar28[7];
                      if (0x3ffffff < uVar20) {
                        uVar20 = *puVar28 << 0x10;
                      }
                    }
                    else {
                      uVar20 = puVar28[7];
                      if (uVar20 < 0x4000000) {
                        uVar31 = (ulonglong)uVar20;
                      }
                      else {
                        uVar31 = (ulonglong)*puVar28 << 0x10;
                      }
                      if (0x3ffffff < uVar20) {
                        uVar20 = *puVar28 << 0x10;
                      }
                      uVar20 = uVar20 - (int)(((longlong)local_1f8 -
                                              (((longlong)((longlong)puVar28 + (-0x80 - uVar30)) /
                                               0x50) * 0x10000 + uVar30)) % uVar31);
                    }
                  }
                  local_1e8 = CONCAT44(local_1e8._4_4_,uVar20);
                  memcpy(local_1f8,_Src,(ulonglong)uVar33);
                  local_1f0 = (int)lVar25;
                }
              }
              uVar38 = (*pcVar7)(DAT_180d91d00,&local_200);
              puVar1 = (undefined8 *)(local_1a0 + 0x608 + (longlong)param_1);
              uVar8 = *puVar1;
              uVar9 = puVar1[1];
              fStack_234 = (float)uVar8;
              fStack_230 = (float)((ulonglong)uVar8 >> 0x20);
              uStack_22c = (undefined4)uVar9;
              local_228 = (undefined4)((ulonglong)uVar9 >> 0x20);
              fStack_210 = 0.0;
              fStack_20c = 1.0;
              fStack_208 = 0.0;
              local_138 = CONCAT44(fStack_234,uVar38);
              uStack_130 = CONCAT44(uStack_22c,fStack_230);
              local_128 = CONCAT44(0x10001,local_228);
              uStack_120 = 0;
              local_118 = 0;
              uStack_114 = 0;
              uStack_110 = 0;
              uStack_10c = 0x3f800000;
              local_108 = (ulonglong)uStack_204 << 0x20;
              local_200 = rglVarString::vftable;
              if (local_1f8 != (undefined1 *)0x0) {
                FUN_18074b280();
              }
              local_1f8 = (undefined1 *)0x0;
              local_1e8 = local_1e8 & 0xffffffff00000000;
              local_200 = rglString_base::vftable;
              local_148 = 0;
              plVar26 = (longlong *)param_1[(longlong)*piVar15 + 1];
              param_1[(longlong)*piVar15 + 1] = 0;
              if (plVar26 != (longlong *)0x0) {
                (**(code **)(*plVar26 + 0x38))();
              }
              iVar32 = *piVar15;
              if (-1 < (int)local_138) {
                FUN_180620440(&DAT_180da4e00,&local_138,0,param_1 + (longlong)iVar32 + 1,plVar26);
                iVar32 = *piVar15;
              }
              if (((longlong *)param_1[(longlong)iVar32 + 1] != (longlong *)0x0) &&
                 (cVar12 = (**(code **)(*(longlong *)param_1[(longlong)iVar32 + 1] + 0xe0))(),
                 cVar12 != '\0')) {
                lVar25 = (longlong)*piVar15;
                plVar26 = (longlong *)param_1[lVar25 + 1];
                pcVar7 = *(code **)(*plVar26 + 0x150);
                lVar25 = (longlong)(param_1[lVar25 * 4 + 0x1a] - param_1[lVar25 * 4 + 0x19]) / 0x1c;
                fVar36 = (float)lVar25;
                if (lVar25 < 0) {
                  fVar36 = fVar36 + fVar2;
                }
                local_1c0 = rglVarString::vftable;
                local_1a8 = 0;
                local_1b8 = (char *)0x0;
                local_1b0 = 0;
                FUN_180722b50(&local_1c0,10);
                *(undefined8 *)local_1b8 = s_Crowd_Size_180b1f2e8._0_8_;
                *(undefined2 *)(local_1b8 + 8) = s_Crowd_Size_180b1f2e8._8_2_;
                local_1b8[10] = s_Crowd_Size_180b1f2e8[10];
                local_1b0 = 10;
                (*pcVar7)(plVar26,&local_1c0,fVar36);
                local_1c0 = rglVarString::vftable;
                if (local_1b8 != (char *)0x0) {
                  FUN_18074b280();
                }
                local_1b8 = (char *)0x0;
                local_1a8 = local_1a8 & 0xffffffff00000000;
                local_1c0 = rglString_base::vftable;
                lVar25 = (longlong)*piVar15;
                pfVar18 = (float *)(param_1 + lVar25 * 2 + 0xc1);
                uVar11 = *(undefined8 *)pfVar18;
                uVar9 = *(undefined8 *)pfVar18;
                pfVar24 = pfVar18 + 2;
                uVar10 = *(undefined8 *)pfVar24;
                uVar8 = *(undefined8 *)pfVar24;
                fStack_208 = *pfVar24 - *pfVar24;
                fStack_20c = pfVar18[1] - pfVar18[1];
                fStack_210 = *pfVar18 - *pfVar18;
                uStack_14c = 0x7f7fffff;
                uStack_204 = 0x7f7fffff;
                local_158 = fStack_210;
                fStack_154 = fStack_20c;
                fStack_150 = fStack_208;
                uVar38 = FUN_1801f1df0(&fStack_210);
                param_1[lVar25 * 7 + 0xf1] = uVar9;
                (param_1 + lVar25 * 7 + 0xf1)[1] = uVar10;
                param_1[lVar25 * 7 + 0xf3] = uVar11;
                (param_1 + lVar25 * 7 + 0xf3)[1] = uVar8;
                puVar1 = param_1 + lVar25 * 7 + 0xf5;
                *(undefined4 *)puVar1 = 0x3f800000;
                *(undefined4 *)((longlong)puVar1 + 4) = uVar38;
                *(float *)(puVar1 + 1) = fStack_210;
                *(float *)((longlong)puVar1 + 0xc) = fStack_20c;
                param_1[lVar25 * 7 + 0xf7] = CONCAT44(uStack_204,fStack_208);
              }
            }
            else {
              pfVar18 = (float *)(param_1 + (longlong)*piVar15 * 2 + 0xc1);
              local_168 = *pfVar18;
              fStack_164 = pfVar18[1];
              fStack_160 = pfVar18[2];
              fStack_15c = pfVar18[3];
              pfVar18 = (float *)(**(code **)(*(longlong *)param_1[(longlong)*piVar15 + 1] + 0xa8))
                                           ((longlong *)param_1[(longlong)*piVar15 + 1],local_100);
              fVar45 = fStack_15c;
              fVar46 = fStack_160;
              fVar3 = fStack_164;
              fVar36 = local_168;
              uVar8 = *(undefined8 *)pfVar18;
              uVar9 = *(undefined8 *)(pfVar18 + 2);
              local_238 = (float)uVar8;
              fStack_234 = (float)((ulonglong)uVar8 >> 0x20);
              fStack_230 = (float)uVar9;
              if (((local_168 != *pfVar18) || (fStack_164 != pfVar18[1])) ||
                 (local_218 = 0x3f800000, fStack_160 != pfVar18[2])) {
                local_218 = 0;
              }
              fStack_208 = fStack_160 - fStack_230;
              fStack_20c = fStack_164 - fStack_234;
              fStack_210 = local_168 - local_238;
              uStack_16c = 0x7f7fffff;
              uStack_204 = 0x7f7fffff;
              local_178 = fStack_210;
              fStack_174 = fStack_20c;
              fStack_170 = fStack_208;
              uVar38 = FUN_1801f1df0(&fStack_210);
              lVar25 = (longlong)*piVar15;
              param_1[lVar25 * 7 + 0xf1] = uVar8;
              (param_1 + lVar25 * 7 + 0xf1)[1] = uVar9;
              pfVar18 = (float *)(param_1 + lVar25 * 7 + 0xf3);
              *pfVar18 = fVar36;
              pfVar18[1] = fVar3;
              pfVar18[2] = fVar46;
              pfVar18[3] = fVar45;
              puVar1 = param_1 + lVar25 * 7 + 0xf5;
              *(undefined4 *)puVar1 = local_218;
              *(undefined4 *)((longlong)puVar1 + 4) = uVar38;
              *(float *)(puVar1 + 1) = fStack_210;
              *(float *)((longlong)puVar1 + 0xc) = fStack_20c;
              param_1[lVar25 * 7 + 0xf7] = CONCAT44(uStack_204,fStack_208);
              (**(code **)(*(longlong *)param_1[(longlong)*piVar15 + 1] + 0xb0))
                        ((longlong *)param_1[(longlong)*piVar15 + 1],&local_168);
              lVar25 = (longlong)*piVar15;
              plVar26 = (longlong *)param_1[lVar25 + 1];
              pcVar7 = *(code **)(*plVar26 + 0x150);
              lVar25 = (longlong)(param_1[lVar25 * 4 + 0x1a] - param_1[lVar25 * 4 + 0x19]) / 0x1c;
              fVar36 = (float)lVar25;
              if (lVar25 < 0) {
                fVar36 = fVar36 + fVar2;
              }
              local_1e0 = rglVarString::vftable;
              local_1c8 = 0;
              local_1d8 = (char *)0x0;
              local_1d0 = 0;
              local_1d8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10);
              *local_1d8 = '\0';
              uVar30 = (ulonglong)local_1d8 & 0xffffffffffc00000;
              if (uVar30 == 0) {
                uVar20 = 0;
              }
              else {
                lVar25 = uVar30 + 0x80 + ((longlong)local_1d8 - uVar30 >> 0x10) * 0x50;
                puVar28 = (uint *)(lVar25 - (ulonglong)*(uint *)(lVar25 + 4));
                if ((*(byte *)((longlong)puVar28 + 0xe) & 2) == 0) {
                  uVar20 = puVar28[7];
                  if (0x3ffffff < uVar20) {
                    uVar20 = *puVar28 << 0x10;
                  }
                }
                else {
                  uVar20 = puVar28[7];
                  if (uVar20 < 0x4000000) {
                    uVar31 = (ulonglong)uVar20;
                  }
                  else {
                    uVar31 = (ulonglong)*puVar28 << 0x10;
                  }
                  if (0x3ffffff < uVar20) {
                    uVar20 = *puVar28 << 0x10;
                  }
                  uVar20 = uVar20 - (int)(((longlong)local_1d8 -
                                          (((longlong)((longlong)puVar28 + (-0x80 - uVar30)) / 0x50)
                                           * 0x10000 + uVar30)) % uVar31);
                }
              }
              local_1c8 = CONCAT44(local_1c8._4_4_,uVar20);
              *(undefined8 *)local_1d8 = s_Crowd_Size_180b1f2e8._0_8_;
              *(undefined2 *)(local_1d8 + 8) = s_Crowd_Size_180b1f2e8._8_2_;
              local_1d8[10] = s_Crowd_Size_180b1f2e8[10];
              local_1d0 = 10;
              (*pcVar7)(plVar26,&local_1e0,fVar36);
              local_1e0 = rglVarString::vftable;
              if (local_1d8 != (char *)0x0) {
                FUN_18074b280();
              }
              local_1d8 = (char *)0x0;
              local_1c8 = local_1c8 & 0xffffffff00000000;
              local_1e0 = rglString_base::vftable;
            }
          }
          local_res8 = local_res8 + 1;
          piVar15 = piVar15 + 1;
          piVar17 = local_198;
        } while ((ulonglong)(longlong)local_res8 < uVar34);
      }
      if (piVar17 != (int *)0x0) {
        FUN_18074b280(piVar17);
      }
      return;
    }
  } while( true );
}




/* FUN_1806e3760 @ 0x1806e3760 */

undefined8 * FUN_1806e3760(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar4 = 0;
  puVar2 = param_1 + 0xb;
  *param_1 = 0;
  lVar7 = 0x20;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  lVar6 = 0x20;
  puVar5 = puVar2;
  do {
    init_pointer_field(puVar5);
    puVar5 = puVar5 + 2;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *(undefined8 *)((longlong)param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[7] = 0;
  param_1[8] = 0x20;
  param_1[9] = puVar2;
  do {
    *(undefined4 *)puVar2 = 0;
    puVar2 = puVar2 + 2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  param_1[10] = 0;
  param_1[6] = param_1 + 8;
  lVar6 = param_3 * 3 + 1 + param_4 * 2;
  param_1[4] = lVar6;
  if (lVar6 == 0) {
    param_1[3] = 0;
  }
  else {
    uVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x3c8,10);
    uVar3 = uVar4;
    if (uVar1 != 0) {
      puVar2 = (undefined8 *)(uVar1 + 0x388);
      do {
        puVar2[-1] = 0;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 5) = 0;
        puVar2[6] = 0;
        *(undefined2 *)(puVar2 + 7) = 0x100;
        puVar2 = puVar2 + 0x79;
        lVar6 = lVar6 + -1;
        uVar3 = uVar1;
      } while (lVar6 != 0);
    }
    param_1[3] = uVar3;
    if (uVar3 == 0) {
      param_1[4] = 0;
      uVar3 = uVar4;
    }
    else {
      uVar3 = param_1[4];
    }
    uVar1 = uVar4;
    if (uVar3 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *(undefined1 *)(uVar4 + 0x3c1 + param_1[3]) = 0;
        uVar4 = uVar4 + 0x3c8;
      } while (uVar1 < (ulonglong)param_1[4]);
    }
  }
  return param_1;
}




/* FUN_1806e38b0 @ 0x1806e38b0 */

void FUN_1806e38b0(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 local_18 [4];
  
  puVar1 = (undefined4 *)(param_2 + 0x58);
  if (param_1 + 0x58 != param_1 + 600) {
    lVar10 = param_1 - (longlong)puVar1;
    puVar8 = puVar1;
    do {
      puVar9 = (undefined4 *)(lVar10 + 0x58 + (longlong)puVar8);
      uVar2 = *puVar9;
      uVar4 = *(undefined8 *)(lVar10 + 0x60 + (longlong)puVar8);
      if (puVar9 != puVar8) {
        uVar3 = *puVar9;
        *puVar9 = *puVar8;
        *puVar8 = uVar3;
        uVar5 = *(undefined8 *)(lVar10 + 0x60 + (longlong)puVar8);
        *(undefined8 *)(lVar10 + 0x60 + (longlong)puVar8) = *(undefined8 *)(puVar8 + 2);
        *(undefined8 *)(puVar8 + 2) = uVar5;
      }
      if (puVar8 != local_18) {
        *puVar8 = uVar2;
        *(undefined8 *)(puVar8 + 2) = uVar4;
      }
      puVar8 = puVar8 + 4;
    } while (lVar10 + 0x58 + (longlong)puVar8 != param_1 + 600);
  }
  *(longlong *)(param_1 + 0x48) = param_1 + 0x58;
  lVar10 = param_2 + 0x40;
  *(undefined4 **)(param_2 + 0x48) = puVar1;
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x38) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = uVar4;
  if (*(longlong *)(param_1 + 0x30) == lVar10) {
    *(longlong *)(param_1 + 0x30) = param_1 + 0x40;
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x30);
    for (lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x10); lVar7 != lVar10;
        lVar7 = *(longlong *)(lVar7 + 0x10)) {
      lVar6 = lVar7;
    }
    *(longlong *)(lVar6 + 0x10) = param_1 + 0x40;
  }
  if (*(longlong *)(param_2 + 0x30) != param_1 + 0x40) {
    lVar6 = *(longlong *)(param_2 + 0x30);
    for (lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x30) + 0x10); lVar7 != param_1 + 0x40;
        lVar7 = *(longlong *)(lVar7 + 0x10)) {
      lVar6 = lVar7;
    }
    *(longlong *)(lVar6 + 0x10) = lVar10;
    return;
  }
  *(longlong *)(param_2 + 0x30) = lVar10;
  return;
}




/* FUN_1806e3a00 @ 0x1806e3a00 */

undefined8 FUN_1806e3a00(ulonglong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char cVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  
  uVar17 = *param_1;
  uVar16 = 0;
  uVar14 = uVar16;
  uVar18 = uVar16;
  uVar20 = uVar16;
  do {
    uVar15 = uVar14;
    if (uVar17 == 0) break;
    uVar13 = *(longlong *)(uVar17 + 0x20) - *(longlong *)(uVar17 + 0x28);
    if ((ulonglong)(*(longlong *)(uVar17 + 0x28) - *(longlong *)(uVar17 + 0x20)) <
        0x8000000000000001) {
      uVar13 = uVar16;
    }
    uVar19 = uVar18;
    if ((uVar13 != 0) && (uVar20 = uVar20 + 1, uVar15 = uVar17, uVar19 = uVar13, uVar13 <= uVar18))
    {
      uVar15 = uVar14;
      uVar19 = uVar18;
    }
    plVar1 = (longlong *)(uVar17 + 8);
    uVar17 = *plVar1 - 8;
    if (*plVar1 == 0) {
      uVar17 = uVar16;
    }
    uVar14 = uVar15;
    uVar18 = uVar19;
  } while (uVar20 < 3);
  if (uVar20 != 0) {
    cVar9 = FUN_1806e4580(uVar15,param_2);
    if (cVar9 != '\0') {
      return 1;
    }
    uVar17 = *param_1;
    while (uVar17 != 0) {
      if (uVar17 != uVar15) {
        lVar4 = *(longlong *)(uVar17 + 0x38);
        if (*(char *)(uVar17 + 0x48) == '\0') {
          if ((ulonglong)((*(longlong *)(uVar17 + 0x30) - lVar4) - *(longlong *)(uVar17 + 0x20)) <
              0x8000000000000001) goto LAB_1806e3c32;
          LOCK();
          plVar1 = (longlong *)(uVar17 + 0x30);
          lVar11 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if ((ulonglong)((lVar11 - *(longlong *)(uVar17 + 0x20)) - lVar4) < 0x8000000000000001)
          goto LAB_1806e3c27;
          LOCK();
          puVar2 = (ulonglong *)(uVar17 + 0x28);
          uVar14 = *puVar2;
          *puVar2 = *puVar2 + 1;
          UNLOCK();
          plVar1 = *(longlong **)(uVar17 + 0x60);
          lVar11 = *(longlong *)
                    (plVar1[3] +
                    (((uVar14 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >>
                     5) + plVar1[1] & *plVar1 - 1U) * 8);
          lVar12 = (ulonglong)((uint)uVar14 & 0x1f) * 0x1c;
          lVar4 = *(longlong *)(lVar11 + 8);
          puVar3 = (undefined4 *)(lVar12 + lVar4);
          uVar5 = puVar3[1];
          uVar6 = puVar3[2];
          uVar7 = puVar3[3];
          *(undefined4 *)param_2 = *puVar3;
          *(undefined4 *)((longlong)param_2 + 4) = uVar5;
          *(undefined4 *)(param_2 + 1) = uVar6;
          *(undefined4 *)((longlong)param_2 + 0xc) = uVar7;
          param_2[2] = *(undefined8 *)(lVar12 + 0x10 + lVar4);
          *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar12 + 0x18 + lVar4);
          LOCK();
          plVar1 = (longlong *)(lVar4 + 0x388);
          lVar4 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if (lVar4 == 0x1f) {
            *(undefined8 *)(lVar11 + 8) = 0;
            FUN_1806e4340(*(undefined8 *)(uVar17 + 0x50));
          }
          bVar10 = true;
        }
        else {
          if (0x8000000000000000 <
              (ulonglong)((*(longlong *)(uVar17 + 0x30) - lVar4) - *(longlong *)(uVar17 + 0x20))) {
            LOCK();
            plVar1 = (longlong *)(uVar17 + 0x30);
            lVar11 = *plVar1;
            *plVar1 = *plVar1 + 1;
            UNLOCK();
            if (0x8000000000000000 < (ulonglong)((lVar11 - *(longlong *)(uVar17 + 0x20)) - lVar4)) {
              LOCK();
              puVar2 = (ulonglong *)(uVar17 + 0x28);
              uVar14 = *puVar2;
              *puVar2 = *puVar2 + 1;
              UNLOCK();
              plVar1 = *(longlong **)(uVar17 + 0x58);
              uVar18 = (ulonglong)((uint)uVar14 & 0x1f);
              lVar11 = uVar18 * 0x1c;
              lVar4 = *(longlong *)
                       (plVar1[2] + 8 +
                       (((uVar14 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10)
                        >> 5) + plVar1[1] & *plVar1 - 1U) * 0x10);
              uVar8 = ((undefined8 *)(lVar11 + lVar4))[1];
              *param_2 = *(undefined8 *)(lVar11 + lVar4);
              param_2[1] = uVar8;
              param_2[2] = *(undefined8 *)(lVar11 + 0x10 + lVar4);
              *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar11 + 0x18 + lVar4);
              *(undefined1 *)((lVar4 - uVar18) + 0x3af) = 1;
              bVar10 = true;
              goto LAB_1806e3c34;
            }
LAB_1806e3c27:
            LOCK();
            *(longlong *)(uVar17 + 0x38) = *(longlong *)(uVar17 + 0x38) + 1;
            UNLOCK();
          }
LAB_1806e3c32:
          bVar10 = false;
        }
LAB_1806e3c34:
        if (bVar10) {
          return 1;
        }
      }
      plVar1 = (longlong *)(uVar17 + 8);
      uVar17 = *plVar1 - 8;
      if (*plVar1 == 0) {
        uVar17 = uVar16;
      }
    }
  }
  return 0;
}




/* FUN_1806e3c80 @ 0x1806e3c80 */

ulonglong FUN_1806e3c80(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  
  lVar5 = FUN_1806e3f60();
  if (lVar5 == 0) {
    return 0;
  }
  uVar2 = *(ulonglong *)(lVar5 + 0x20);
  if ((uVar2 & 0x1f) == 0) {
    uVar6 = (*(longlong *)(lVar5 + 0x28) - uVar2) - 0x20;
    if ((0x8000000000000000 < uVar6) &&
       (plVar3 = *(longlong **)(lVar5 + 0x60), plVar3 != (longlong *)0x0)) {
      uVar6 = *plVar3 - 1U & plVar3[1] + 1U;
      puVar8 = *(ulonglong **)(plVar3[3] + uVar6 * 8);
      if ((*puVar8 == 1) || (puVar8[1] == 0)) {
        *puVar8 = uVar2;
        plVar3[1] = uVar6;
      }
      else {
        uVar6 = producer_grow_block_order(lVar5);
        if ((char)uVar6 == '\0') goto LAB_1806e3d83;
        plVar3 = *(longlong **)(lVar5 + 0x60);
        uVar6 = *plVar3 - 1U & plVar3[1] + 1U;
        puVar8 = *(ulonglong **)(plVar3[3] + uVar6 * 8);
        *puVar8 = uVar2;
        plVar3[1] = uVar6;
      }
      uVar6 = FUN_1806e4730(*(undefined8 *)(lVar5 + 0x50));
      if (uVar6 != 0) {
        *(undefined8 *)(uVar6 + 0x388) = 0;
        puVar8[1] = uVar6;
        *(ulonglong *)(lVar5 + 0x40) = uVar6;
        goto LAB_1806e3d9a;
      }
      plVar3 = *(longlong **)(lVar5 + 0x60);
      uVar6 = plVar3[1] - 1;
      plVar3[1] = *plVar3 - 1U & uVar6;
      puVar8[1] = 0;
    }
LAB_1806e3d83:
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
LAB_1806e3d9a:
    uVar4 = param_2[1];
    puVar7 = (undefined8 *)((ulonglong)((uint)uVar2 & 0x1f) * 0x1c + *(longlong *)(lVar5 + 0x40));
    *puVar7 = *param_2;
    puVar7[1] = uVar4;
    puVar7[2] = param_2[2];
    uVar1 = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(puVar7 + 3) = uVar1;
    *(ulonglong *)(lVar5 + 0x20) = uVar2 + 1;
    uVar6 = CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
  }
  return uVar6;
}




/* FUN_1806e3de0 @ 0x1806e3de0 */

void FUN_1806e3de0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  *param_1 = moodycamel::
             ConcurrentQueue<Battle_ambient_sound_manager::Ambient_generator_sound,rglMoodycamel_trait>
             ::ImplicitProducer::vftable;
  uVar3 = param_1[4];
  lVar9 = 0;
  uVar4 = param_1[5];
  for (uVar10 = uVar4; uVar10 != uVar3; uVar10 = uVar10 + 1) {
    if ((uVar10 & 0x1f) == 0) {
      if (lVar9 != 0) {
        lVar6 = param_1[10];
        LOCK();
        piVar1 = (int *)(lVar9 + 0x3b0);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -0x80000000;
        UNLOCK();
        if (iVar2 == 0) {
          lVar8 = *(longlong *)(lVar6 + 0x28);
          do {
            *(longlong *)(lVar9 + 0x3b8) = lVar8;
            *(undefined4 *)(lVar9 + 0x3b0) = 1;
            plVar5 = (longlong *)(lVar6 + 0x28);
            LOCK();
            lVar7 = *plVar5;
            bVar11 = lVar8 == lVar7;
            if (bVar11) {
              *plVar5 = lVar9;
              lVar7 = lVar8;
            }
            UNLOCK();
            if (bVar11) break;
            LOCK();
            piVar1 = (int *)(lVar9 + 0x3b0);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar7;
          } while (iVar2 == 1);
        }
      }
LAB_1806e3e82:
      plVar5 = (longlong *)param_1[0xc];
      lVar9 = *(longlong *)
               (*(longlong *)
                 (plVar5[3] +
                 (plVar5[1] +
                  ((uVar10 & 0xffffffffffffffe0) - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5)
                 & *plVar5 - 1U) * 8) + 8);
    }
    else if (lVar9 == 0) goto LAB_1806e3e82;
  }
  lVar9 = param_1[8];
  if ((lVar9 != 0) && ((uVar4 != uVar3 || ((uVar3 & 0x1f) != 0)))) {
    lVar6 = param_1[10];
    LOCK();
    piVar1 = (int *)(lVar9 + 0x3b0);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 == 0) {
      lVar8 = *(longlong *)(lVar6 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x3b8) = lVar8;
        *(undefined4 *)(lVar9 + 0x3b0) = 1;
        plVar5 = (longlong *)(lVar6 + 0x28);
        LOCK();
        lVar7 = *plVar5;
        bVar11 = lVar8 == lVar7;
        if (bVar11) {
          *plVar5 = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar11) break;
        LOCK();
        piVar1 = (int *)(lVar9 + 0x3b0);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (iVar2 == 1);
    }
  }
  lVar9 = param_1[0xc];
  while (lVar9 != 0) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
    FUN_18074b280();
  }
  *param_1 = moodycamel::
             ConcurrentQueue<Battle_ambient_sound_manager::Ambient_generator_sound,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}




/* FUN_1806e3f60 @ 0x1806e3f60 */

undefined8 * FUN_1806e3f60(longlong *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  bool bVar18;
  bool bVar19;
  
  DVar7 = GetCurrentThreadId();
  uVar16 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
  uVar15 = (ulonglong)(uVar16 >> 0x10 ^ uVar16);
  puVar9 = (ulonglong *)param_1[6];
  for (puVar5 = puVar9; uVar8 = uVar15, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        puVar17 = *(undefined8 **)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return puVar17;
        }
        do {
          uVar15 = uVar15 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
            LOCK();
            bVar19 = *pDVar3 == 0;
            if (bVar19) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar19) {
              *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar17;
              return puVar17;
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = param_1 + 7;
  lVar11 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar11 + 1;
  puVar17 = (undefined8 *)0x0;
  while( true ) {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 0x4b);
      uVar16 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar16 & 1) == 0) {
        puVar5 = (ulonglong *)param_1[6];
        puVar9 = puVar5;
        uVar14 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar14;
            uVar14 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            param_1[7] = param_1[7] + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x4b) = 0;
            return (undefined8 *)0x0;
          }
          *puVar9 = uVar14;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          puVar13 = puVar17;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined8 *)((longlong)puVar13 + puVar9[1] + 8) = 0;
            *(undefined4 *)((longlong)puVar13 + puVar9[1]) = 0;
            puVar13 = puVar13 + 2;
          }
          puVar9[2] = (ulonglong)puVar5;
          param_1[6] = (longlong)puVar9;
        }
        *(undefined4 *)(param_1 + 0x4b) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) break;
    puVar9 = (ulonglong *)param_1[6];
  }
  puVar13 = (undefined8 *)*param_1;
  while (puVar13 != (undefined8 *)0x0) {
    if ((*(char *)(puVar13 + 2) != '\0') && (*(char *)(puVar13 + 9) == '\0')) {
      bVar19 = true;
      LOCK();
      bVar18 = *(char *)(puVar13 + 2) == '\x01';
      if (bVar18) {
        *(char *)(puVar13 + 2) = '\0';
      }
      UNLOCK();
      if (bVar18) goto LAB_1806e426b;
    }
    plVar1 = puVar13 + 1;
    puVar13 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar13 = puVar17;
    }
  }
  bVar19 = false;
  puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10);
  puVar13 = puVar17;
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = 0;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = moodycamel::
               ConcurrentQueue<Battle_ambient_sound_manager::Ambient_generator_sound,rglMoodycamel_trait>
               ::ProducerBase::vftable;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    *(undefined1 *)(puVar10 + 9) = 0;
    puVar10[10] = param_1;
    *puVar10 = moodycamel::
               ConcurrentQueue<Battle_ambient_sound_manager::Ambient_generator_sound,rglMoodycamel_trait>
               ::ImplicitProducer::vftable;
    puVar10[0xb] = 0x20;
    puVar10[0xc] = 0;
    producer_grow_block_order(puVar10);
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
    lVar11 = *param_1;
    do {
      puVar13 = (undefined8 *)(lVar11 + 8);
      if (lVar11 == 0) {
        puVar13 = puVar17;
      }
      puVar10[1] = puVar13;
      LOCK();
      lVar12 = *param_1;
      bVar18 = lVar11 == lVar12;
      if (bVar18) {
        *param_1 = (longlong)puVar10;
        lVar12 = lVar11;
      }
      UNLOCK();
      lVar11 = lVar12;
      puVar13 = puVar10;
    } while (!bVar18);
  }
LAB_1806e426b:
  if (puVar13 == (undefined8 *)0x0) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
    return (undefined8 *)0x0;
  }
  if (bVar19) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
  }
  do {
    uVar15 = uVar15 & *puVar9 - 1;
    if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
      pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
      LOCK();
      bVar19 = *pDVar3 == 0;
      if (bVar19) {
        *pDVar3 = DVar7;
      }
      UNLOCK();
      if (bVar19) {
        *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar13;
        return puVar13;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}




/* FUN_1806e4300 @ 0x1806e4300 */

void * FUN_1806e4300(void *param_1,ulonglong param_2)

{
  FUN_1806e3de0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1806e4340 @ 0x1806e4340 */

void FUN_1806e4340(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  LOCK();
  piVar1 = (int *)(param_2 + 0x3b0);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -0x80000000;
  UNLOCK();
  if (iVar2 == 0) {
    lVar4 = *(longlong *)(param_1 + 0x28);
    do {
      *(longlong *)(param_2 + 0x3b8) = lVar4;
      *(undefined4 *)(param_2 + 0x3b0) = 1;
      LOCK();
      lVar3 = *(longlong *)(param_1 + 0x28);
      bVar5 = lVar4 == lVar3;
      if (bVar5) {
        *(longlong *)(param_1 + 0x28) = param_2;
        lVar3 = lVar4;
      }
      UNLOCK();
      if (bVar5) {
        return;
      }
      LOCK();
      piVar1 = (int *)(param_2 + 0x3b0);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 0x7fffffff;
      UNLOCK();
      lVar4 = lVar3;
    } while (iVar2 == 1);
  }
  return;
}




/* FUN_1806e4390 @ 0x1806e4390 */

void FUN_1806e4390(longlong *param_1,undefined8 *param_2)

{
  size_t _Size;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  void *_Src;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *_Dst;
  
  puVar3 = (undefined8 *)param_1[6];
  if ((longlong)puVar3 + 0x1c != param_1[8]) {
    param_1[6] = (longlong)puVar3 + 0x1c;
    uVar1 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar1;
    puVar3[2] = param_2[2];
    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 3);
    return;
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  lVar7 = *param_1;
  lVar8 = param_1[1];
  uVar1 = param_2[2];
  uVar2 = *(undefined4 *)(param_2 + 3);
  if (lVar8 <= (param_1[9] - lVar7 >> 3) + 1) {
    _Src = (void *)param_1[5];
    lVar11 = param_1[9] - (longlong)_Src >> 3;
    uVar10 = (longlong)_Src - lVar7 >> 3;
    _Size = lVar11 * 8 + 8;
    if (uVar10 == 0) {
      lVar7 = lVar8;
      if (lVar8 == 0) {
        lVar7 = 1;
      }
      lVar7 = lVar8 + 2 + lVar7;
      lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,(char)param_1[10]);
      _Dst = (longlong *)(lVar8 + (param_1[5] - *param_1 >> 3) * 8);
      if (*param_1 != 0) {
        memcpy(_Dst,(void *)param_1[5],_Size);
        if (*param_1 != 0) {
          FUN_18074b280(*param_1);
        }
      }
      *param_1 = lVar8;
      param_1[1] = lVar7;
    }
    else {
      uVar6 = uVar10 >> 1;
      if (uVar6 < 2) {
        uVar6 = 1;
      }
      _Dst = (longlong *)(lVar7 + (uVar10 - uVar6) * 8);
      memmove(_Dst,_Src,_Size);
    }
    param_1[5] = (longlong)_Dst;
    lVar7 = *_Dst;
    param_1[3] = lVar7;
    param_1[4] = lVar7 + 0xe0;
    param_1[9] = (longlong)(_Dst + lVar11);
    lVar7 = _Dst[lVar11];
    param_1[7] = lVar7;
    param_1[8] = lVar7 + 0xe0;
  }
  uVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0xe0,(char)param_1[10]);
  *(undefined8 *)(param_1[9] + 8) = uVar9;
  puVar3 = (undefined8 *)param_1[6];
  *puVar3 = uVar4;
  puVar3[1] = uVar5;
  puVar3[2] = uVar1;
  *(undefined4 *)(puVar3 + 3) = uVar2;
  lVar7 = param_1[9];
  param_1[9] = lVar7 + 8;
  lVar7 = *(longlong *)(lVar7 + 8);
  param_1[7] = lVar7;
  param_1[8] = lVar7 + 0xe0;
  param_1[6] = lVar7;
  return;
}




/* FUN_1806e4580 @ 0x1806e4580 */

undefined8 FUN_1806e4580(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    if ((ulonglong)
        ((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
        *(longlong *)(param_1 + 0x20)) < 0x8000000000000001) {
      return 0;
    }
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar4 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (0x8000000000000000 <
        (ulonglong)((lVar4 - *(longlong *)(param_1 + 0x20)) - *(longlong *)(param_1 + 0x38))) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar5 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x60);
      lVar10 = *(longlong *)
                (plVar1[3] +
                (((uVar5 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >> 5) +
                 plVar1[1] & *plVar1 - 1U) * 8);
      lVar11 = (ulonglong)((uint)uVar5 & 0x1f) * 0x1c;
      lVar4 = *(longlong *)(lVar10 + 8);
      puVar3 = (undefined4 *)(lVar11 + lVar4);
      uVar6 = puVar3[1];
      uVar7 = puVar3[2];
      uVar8 = puVar3[3];
      *(undefined4 *)param_2 = *puVar3;
      *(undefined4 *)((longlong)param_2 + 4) = uVar6;
      *(undefined4 *)(param_2 + 1) = uVar7;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar8;
      param_2[2] = *(undefined8 *)(lVar11 + 0x10 + lVar4);
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar11 + 0x18 + lVar4);
      LOCK();
      plVar1 = (longlong *)(lVar4 + 0x388);
      lVar4 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      if (lVar4 == 0x1f) {
        *(undefined8 *)(lVar10 + 8) = 0;
        FUN_1806e4340(*(undefined8 *)(param_1 + 0x50));
      }
      return 1;
    }
  }
  else {
    if ((ulonglong)
        ((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
        *(longlong *)(param_1 + 0x20)) < 0x8000000000000001) {
      return 0;
    }
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar4 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (0x8000000000000000 <
        (ulonglong)((lVar4 - *(longlong *)(param_1 + 0x20)) - *(longlong *)(param_1 + 0x38))) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar5 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x58);
      uVar12 = (ulonglong)((uint)uVar5 & 0x1f);
      lVar10 = uVar12 * 0x1c;
      lVar4 = *(longlong *)
               (plVar1[2] + 8 +
               (((uVar5 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10) >> 5) +
                plVar1[1] & *plVar1 - 1U) * 0x10);
      uVar9 = ((undefined8 *)(lVar10 + lVar4))[1];
      *param_2 = *(undefined8 *)(lVar10 + lVar4);
      param_2[1] = uVar9;
      param_2[2] = *(undefined8 *)(lVar10 + 0x10 + lVar4);
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(lVar10 + 0x18 + lVar4);
      *(undefined1 *)((lVar4 - uVar12) + 0x3af) = 1;
      return 1;
    }
  }
  LOCK();
  *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
  UNLOCK();
  return 0;
}




/* FUN_1806e4730 @ 0x1806e4730 */

longlong FUN_1806e4730(longlong param_1)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  if (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(param_1 + 0x20)) {
    LOCK();
    puVar1 = (ulonglong *)(param_1 + 0x10);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    if ((uVar4 < *(ulonglong *)(param_1 + 0x20)) &&
       (lVar6 = uVar4 * 0x3c8 + *(longlong *)(param_1 + 0x18), lVar6 != 0)) {
      return lVar6;
    }
  }
  lVar6 = *(longlong *)(param_1 + 0x28);
LAB_1806e4767:
  do {
    lVar9 = lVar6;
    if (lVar9 == 0) {
LAB_1806e4806:
      lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x3c8,10);
      if (lVar6 == 0) {
        return 0;
      }
      *(undefined8 *)(lVar6 + 0x380) = 0;
      *(undefined8 *)(lVar6 + 0x388) = 0;
      *(undefined4 *)(lVar6 + 0x3b0) = 0;
      *(undefined8 *)(lVar6 + 0x3b8) = 0;
      *(undefined2 *)(lVar6 + 0x3c0) = 0x100;
      return lVar6;
    }
    puVar2 = (uint *)(lVar9 + 0x3b0);
    uVar5 = *puVar2;
    if ((uVar5 & 0x7fffffff) == 0) {
LAB_1806e47e7:
      lVar6 = *(longlong *)(param_1 + 0x28);
      goto LAB_1806e4767;
    }
    LOCK();
    uVar3 = *puVar2;
    if (uVar5 == uVar3) {
      *puVar2 = uVar5 + 1;
    }
    UNLOCK();
    if (uVar5 != uVar3) goto LAB_1806e47e7;
    LOCK();
    lVar6 = *(longlong *)(param_1 + 0x28);
    bVar10 = lVar9 == lVar6;
    if (bVar10) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(lVar9 + 0x3b8);
      lVar6 = lVar9;
    }
    UNLOCK();
    if (bVar10) {
      LOCK();
      *puVar2 = *puVar2 - 2;
      UNLOCK();
      if (lVar9 != 0) {
        return lVar9;
      }
      goto LAB_1806e4806;
    }
    LOCK();
    uVar5 = *puVar2;
    *puVar2 = *puVar2 - 1;
    UNLOCK();
    if (uVar5 == 0x80000001) {
      lVar8 = *(longlong *)(param_1 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x3b8) = lVar8;
        *puVar2 = 1;
        LOCK();
        lVar7 = *(longlong *)(param_1 + 0x28);
        bVar10 = lVar8 == lVar7;
        if (bVar10) {
          *(longlong *)(param_1 + 0x28) = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar10) break;
        LOCK();
        uVar5 = *puVar2;
        *puVar2 = *puVar2 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (uVar5 == 1);
    }
  } while( true );
}




/* FUN_1806e4860 @ 0x1806e4860 */

longlong FUN_1806e4860(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  return param_1;
}




/* FUN_1806e4870 @ 0x1806e4870 */

undefined8 * FUN_1806e4870(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::
             ConcurrentQueue<Battle_ambient_sound_manager::Ambient_generator_sound,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1806e48a0 @ 0x1806e48a0 */

void FUN_1806e48a0(undefined8 *param_1)

{
  *param_1 = moodycamel::
             ConcurrentQueue<Battle_ambient_sound_manager::Ambient_generator_sound,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}




/* FUN_1806e48b0 @ 0x1806e48b0 */

void FUN_1806e48b0(longlong *param_1,uint param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *_Src;
  
  if (0 < (int)param_2) {
    uVar2 = (ulonglong)DAT_180b274e8;
    lVar1 = CONCAT44(0xffffffff,DAT_180b26e1c);
    uVar5 = (ulonglong)param_2;
    do {
      plVar7 = (longlong *)param_1[1];
      if (plVar7 < (longlong *)param_1[2]) {
        param_1[1] = (longlong)plVar7 + 0x14;
        *plVar7 = uVar2 << 0x20;
        plVar7[1] = lVar1;
        *(undefined4 *)(plVar7 + 2) = 0xffff;
      }
      else {
        _Src = (longlong *)*param_1;
        lVar6 = ((longlong)plVar7 - (longlong)_Src) / 0x14;
        if (lVar6 == 0) {
          lVar6 = 1;
LAB_1806e4973:
          _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x14,(char)param_1[3]);
          _Src = (longlong *)*param_1;
          plVar7 = (longlong *)param_1[1];
        }
        else {
          lVar6 = lVar6 * 2;
          if (lVar6 != 0) goto LAB_1806e4973;
          _Dst = (longlong *)0x0;
        }
        plVar4 = _Dst;
        if (_Src != plVar7) {
          pvVar3 = memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
          plVar4 = (longlong *)
                   ((longlong)pvVar3 + (((longlong)plVar7 - (longlong)_Src) / 0x14) * 0x14);
        }
        *plVar4 = uVar2 << 0x20;
        plVar4[1] = lVar1;
        *(undefined4 *)(plVar4 + 2) = 0xffff;
        if (*param_1 != 0) {
          FUN_18074b280();
        }
        *param_1 = (longlong)_Dst;
        param_1[1] = (longlong)plVar4 + 0x14;
        param_1[2] = (longlong)_Dst + lVar6 * 0x14;
      }
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return;
}




/* read_sound_event_data @ 0x1806e4a40 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void read_sound_event_data(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  void *pvVar12;
  char *pcVar13;
  ulonglong uVar14;
  undefined **ppuVar15;
  undefined1 *puVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  longlong lVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
  int iVar23;
  uint uVar24;
  undefined8 *puVar25;
  undefined4 *_Src;
  char *pcVar26;
  char *pcVar27;
  longlong lVar28;
  undefined1 auStackY_3548 [32];
  char local_34f8 [8];
  undefined **local_34f0;
  char *local_34e8;
  int local_34e0;
  ulonglong local_34d8;
  undefined4 local_34d0;
  int local_34cc;
  uint local_34c8;
  int local_34c4;
  longlong *local_34c0;
  undefined **local_34b8;
  char *local_34b0;
  int local_34a8;
  ulonglong local_34a0;
  undefined **local_3498;
  undefined1 *puStack_3490;
  longlong local_3488;
  uint local_3480;
  undefined **local_3478;
  undefined1 *local_3470;
  int local_3468;
  undefined8 local_3460;
  undefined8 *local_3458;
  float local_3450 [2];
  longlong local_3448;
  undefined8 *local_3440;
  longlong local_3430;
  longlong local_3428;
  char *local_3420;
  char *pcStack_3418;
  char *local_3410;
  undefined4 local_3408;
  undefined8 local_3400;
  undefined8 uStack_33f8;
  ulonglong local_33f0;
  undefined4 local_33e8;
  longlong local_33e0;
  undefined8 uStack_33d8;
  ulonglong local_33d0;
  undefined4 local_33c8;
  undefined8 local_33c0;
  undefined8 local_33b0;
  float fStack_33a8;
  char cStack_33a4;
  undefined2 uStack_33a3;
  undefined1 uStack_33a1;
  undefined1 uStack_33a0;
  undefined1 uStack_339f;
  char cStack_339e;
  byte bStack_339d;
  undefined **local_3388;
  char *local_3380;
  int local_3378;
  char local_3370 [136];
  undefined8 local_32e8;
  undefined8 uStack_32e0;
  ulonglong local_32c8;
  uint local_32c0;
  ulonglong local_32b8;
  ulonglong local_32a8;
  undefined1 *local_3288;
  undefined1 *local_3280;
  undefined1 **local_3278;
  undefined1 local_3270 [12288];
  undefined1 *local_270;
  code *local_268;
  undefined1 local_258 [512];
  ulonglong local_58;
  
  uVar4 = DAT_180b27018;
  local_33c0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStackY_3548;
  local_3428 = *DAT_180d91cf0;
  lVar28 = *(longlong *)(local_3428 + 0x890) - *(longlong *)(local_3428 + 0x888) >> 5;
  local_3478 = rglVarString::vftable;
  local_3460 = 0;
  local_3470 = (undefined1 *)0x0;
  local_3468 = 0;
  local_34f0 = rglVarString::vftable;
  local_34d8 = 0;
  local_34e8 = (char *)0x0;
  local_34e0 = 0;
  local_34c4 = 0;
  local_34c0 = param_1;
  local_3430 = lVar28;
  if (0 < (int)lVar28) {
    do {
      iVar23 = local_34c4;
      uVar10 = 0;
      lVar20 = (longlong)local_34c4 * 0x20 + *(longlong *)(local_3428 + 0x888);
      FUN_1807231a0(lVar20,&local_3498,"ModuleData/project.mbproj");
      cVar6 = FUN_18071fdd0(&local_3498);
      uVar8 = 0;
      if (cVar6 == '\0') {
        local_3498 = rglVarString::vftable;
        if (puStack_3490 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_32e8 = 0;
        uStack_32e0 = 0;
        local_3288 = local_3270;
        local_3280 = local_3270;
        local_3278 = &local_270;
        local_270 = &LAB_18005e2c0;
        local_268 = pool_allocator_free;
        local_33e0 = 0;
        uStack_33d8 = 0;
        local_33c8 = 10;
        local_33d0 = uVar10;
        local_32c8 = uVar10;
        local_32c0 = uVar8;
        local_32b8 = uVar10;
        local_32a8 = uVar10;
        _eh_vector_constructor_iterator_(local_258,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar16 = &DAT_180a6d643;
        if (puStack_3490 != (undefined1 *)0x0) {
          puVar16 = puStack_3490;
        }
        load_and_parse_xml_file(puVar16,&local_32e8,&local_33e0);
        local_3400 = 0;
        uStack_33f8 = 0;
        local_33e8 = 3;
        local_33f0 = uVar10;
        puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar9 = 0x1000003088;
        puVar25 = puVar9 + 2;
        uVar24 = 0;
        puVar9 = puVar9 + 0x11;
        do {
          puVar9[-0xf] = 0;
          puVar9[-0xe] = 0;
          puVar9[-0xb] = 0;
          *(undefined4 *)(puVar9 + -10) = 0;
          puVar9[-9] = 0;
          puVar9[-7] = 0;
          puVar1 = puVar9 + 0x600;
          *puVar1 = 0;
          puVar9[0x601] = 0;
          puVar9[-3] = puVar9;
          puVar9[-2] = (ulonglong)(-(int)puVar9 & 7) + (longlong)puVar9;
          puVar9[-1] = puVar1;
          *puVar1 = &LAB_18005e2c0;
          puVar9[0x601] = pool_allocator_free;
          uVar24 = uVar24 + 1;
          puVar9 = puVar9 + 0x611;
        } while (uVar24 < 0x10);
        local_3458 = &local_33b0;
        local_3440 = puVar25;
        FUN_180722e70(&local_33b0,lVar20);
        iVar7 = load_xml_files_for_project(0x27,"event","events",&local_32e8);
        param_1 = local_34c0;
        if ((0 < iVar7) && (local_3448 = 0, iVar7 = local_34cc, local_34c8 = uVar8, 0 < local_34cc))
        {
          do {
            uVar8 = (uint)uVar10;
            local_3458 = (undefined8 *)(local_3448 * 0x3088);
            pcVar27 = "base";
            do {
              pcVar26 = pcVar27;
              pcVar27 = pcVar26 + 1;
            } while (*pcVar27 != '\0');
            puVar9 = *(undefined8 **)((longlong)(local_3458 + 6) + (longlong)puVar25);
LAB_1806e4dd6:
            lVar28 = local_3448;
            if (puVar9 == (undefined8 *)0x0) goto LAB_1806e5c76;
            pcVar27 = (char *)*puVar9;
            if (pcVar27 == (char *)0x0) {
              pcVar17 = (char *)0x0;
              pcVar27 = &DAT_180e57a6c;
            }
            else {
              pcVar17 = (char *)puVar9[2];
            }
            if (pcVar17 != pcVar26 + -0x180ae7477) goto LAB_1806e4e5a;
            pcVar17 = pcVar27 + (longlong)pcVar17;
            if (pcVar27 < pcVar17) {
              lVar20 = (longlong)&DAT_180ae7478 - (longlong)pcVar27;
              while (*pcVar27 == pcVar27[lVar20]) {
                pcVar27 = pcVar27 + 1;
                if (pcVar17 <= pcVar27) goto LAB_1806e4e20;
              }
              goto LAB_1806e4e5a;
            }
LAB_1806e4e20:
            pcVar27 = "events";
            do {
              pcVar26 = pcVar27;
              pcVar27 = pcVar26 + 1;
            } while (*pcVar27 != '\0');
            for (puVar9 = (undefined8 *)puVar9[6]; puVar9 != (undefined8 *)0x0;
                puVar9 = (undefined8 *)puVar9[0xb]) {
              pcVar27 = (char *)*puVar9;
              if (pcVar27 == (char *)0x0) {
                pcVar17 = (char *)0x0;
                pcVar27 = &DAT_180e57a6c;
              }
              else {
                pcVar17 = (char *)puVar9[2];
              }
              if (pcVar17 == pcVar26 + -0x180b0bf5f) {
                pcVar17 = pcVar17 + (longlong)pcVar27;
                if (pcVar17 <= pcVar27) goto LAB_1806e4ea5;
                lVar20 = (longlong)"events" - (longlong)pcVar27;
                while (*pcVar27 == pcVar27[lVar20]) {
                  pcVar27 = pcVar27 + 1;
                  if (pcVar17 <= pcVar27) goto LAB_1806e4ea5;
                }
              }
            }
            puVar9 = (undefined8 *)0x0;
LAB_1806e4ea5:
            pcVar27 = "event";
            do {
              pcVar26 = pcVar27;
              pcVar27 = pcVar26 + 1;
            } while (*pcVar27 != '\0');
            for (pcVar27 = (char *)puVar9[6]; pcVar27 != (char *)0x0;
                pcVar27 = *(char **)(pcVar27 + 0x58)) {
              pcVar17 = *(char **)pcVar27;
              if (pcVar17 == (char *)0x0) {
                pcVar19 = (char *)0x0;
                pcVar17 = &DAT_180e57a6c;
              }
              else {
                pcVar19 = *(char **)(pcVar27 + 0x10);
              }
              if (pcVar19 == pcVar26 + -0x180b1f5c7) {
                pcVar19 = pcVar17 + (longlong)pcVar19;
                if (pcVar19 <= pcVar17) goto joined_r0x0001806e4f18;
                lVar20 = (longlong)"event" - (longlong)pcVar17;
                while (*pcVar17 == pcVar17[lVar20]) {
                  pcVar17 = pcVar17 + 1;
                  if (pcVar19 <= pcVar17) goto joined_r0x0001806e4f18;
                }
              }
            }
            pcVar27 = (char *)0x0;
joined_r0x0001806e4f18:
            local_3448 = lVar28;
            if (pcVar27 != (char *)0x0) {
              pcVar26 = (char *)0x0;
              iVar23 = 0;
              if (local_3470 != (undefined1 *)0x0) {
                *local_3470 = 0;
              }
              if (local_34e8 != (char *)0x0) {
                *local_34e8 = '\0';
              }
              local_33b0 = 0;
              fStack_33a8 = 1.0;
              cStack_33a4 = -1;
              uStack_33a1 = 0xff;
              uStack_33a0 = 0xff;
              cStack_339e = '\0';
              bStack_339d = 0;
              uStack_33a3 = 0xffff;
              uStack_339f = 0xff;
              pcVar17 = "path";
              do {
                pcVar19 = pcVar17;
                pcVar17 = pcVar19 + 1;
              } while (*pcVar17 != '\0');
              puVar25 = *(undefined8 **)(pcVar27 + 0x40);
LAB_1806e4f9f:
              local_34e0 = iVar23;
              local_3468 = iVar23;
              if (puVar25 == (undefined8 *)0x0) goto LAB_1806e5b71;
              pcVar17 = (char *)*puVar25;
              if (pcVar17 == (char *)0x0) {
                pcVar17 = &DAT_180e57a6c;
                pcVar18 = pcVar26;
              }
              else {
                pcVar18 = (char *)puVar25[2];
              }
              if (pcVar18 != pcVar19 + -0x180af44cb) {
LAB_1806e5066:
                puVar25 = (undefined8 *)puVar25[6];
                goto LAB_1806e4f9f;
              }
              pcVar18 = pcVar18 + (longlong)pcVar17;
              if (pcVar17 < pcVar18) {
                lVar28 = (longlong)&DAT_180af44cc - (longlong)pcVar17;
                while (*pcVar17 == pcVar17[lVar28]) {
                  pcVar17 = pcVar17 + 1;
                  if (pcVar18 <= pcVar17) goto LAB_1806e4fe8;
                }
                goto LAB_1806e5066;
              }
LAB_1806e4fe8:
              puVar16 = &DAT_180e57a6c;
              if ((undefined1 *)puVar25[1] != (undefined1 *)0x0) {
                puVar16 = (undefined1 *)puVar25[1];
              }
              (*(code *)local_34f0[2])(&local_34f0,puVar16);
              if ((local_34e0 == 0xc) && (iVar7 = strcmp(local_34e8,"event:/music"), iVar7 == 0)) {
                pcVar17 = "event";
                do {
                  pcVar19 = pcVar17;
                  pcVar17 = pcVar19 + 1;
                } while (*pcVar17 != '\0');
                for (pcVar17 = *(char **)(pcVar27 + 0x58); pcVar27 = pcVar26, puVar25 = local_3440,
                    iVar7 = local_34cc, uVar8 = local_34c8, lVar28 = local_3448,
                    pcVar17 != (char *)0x0; pcVar17 = *(char **)(pcVar17 + 0x58)) {
                  pcVar18 = *(char **)pcVar17;
                  if (pcVar18 == (char *)0x0) {
                    pcVar18 = &DAT_180e57a6c;
                    pcVar13 = pcVar26;
                  }
                  else {
                    pcVar13 = *(char **)(pcVar17 + 0x10);
                  }
                  if (pcVar13 == pcVar19 + -0x180b1f5c7) {
                    pcVar13 = pcVar13 + (longlong)pcVar18;
                    pcVar27 = pcVar17;
                    if (pcVar13 <= pcVar18) break;
                    lVar20 = (longlong)"event" - (longlong)pcVar18;
                    while (*pcVar18 == pcVar18[lVar20]) {
                      pcVar18 = pcVar18 + 1;
                      if (pcVar13 <= pcVar18) goto joined_r0x0001806e4f18;
                    }
                  }
                }
              }
              else {
                iVar7 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,&local_34f0);
                pcVar17 = "guid";
                do {
                  pcVar19 = pcVar17;
                  pcVar17 = pcVar19 + 1;
                } while (*pcVar17 != '\0');
                puVar25 = *(undefined8 **)(pcVar27 + 0x40);
LAB_1806e50e6:
                if (puVar25 == (undefined8 *)0x0) goto LAB_1806e5ae7;
                pcVar17 = (char *)*puVar25;
                if (pcVar17 == (char *)0x0) {
                  pcVar17 = &DAT_180e57a6c;
                  pcVar18 = pcVar26;
                }
                else {
                  pcVar18 = (char *)puVar25[2];
                }
                if (pcVar18 != pcVar19 + -0x180ae71e3) {
LAB_1806e5171:
                  puVar25 = (undefined8 *)puVar25[6];
                  goto LAB_1806e50e6;
                }
                pcVar18 = pcVar18 + (longlong)pcVar17;
                if (pcVar17 < pcVar18) {
                  lVar28 = (longlong)&DAT_180ae71e4 - (longlong)pcVar17;
                  while (*pcVar17 == pcVar17[lVar28]) {
                    pcVar17 = pcVar17 + 1;
                    if (pcVar18 <= pcVar17) goto LAB_1806e5124;
                  }
                  goto LAB_1806e5171;
                }
LAB_1806e5124:
                puVar16 = &DAT_180e57a6c;
                if ((undefined1 *)puVar25[1] != (undefined1 *)0x0) {
                  puVar16 = (undefined1 *)puVar25[1];
                }
                (*(code *)local_3478[2])(&local_3478,puVar16);
                pcVar17 = "length";
                do {
                  pcVar19 = pcVar17;
                  pcVar17 = pcVar19 + 1;
                } while (*pcVar17 != '\0');
                for (puVar25 = *(undefined8 **)(pcVar27 + 0x40); puVar25 != (undefined8 *)0x0;
                    puVar25 = (undefined8 *)puVar25[6]) {
                  pcVar17 = (char *)*puVar25;
                  if (pcVar17 == (char *)0x0) {
                    pcVar17 = &DAT_180e57a6c;
                    pcVar18 = pcVar26;
                  }
                  else {
                    pcVar18 = (char *)puVar25[2];
                  }
                  if (pcVar18 == pcVar19 + -0x180aff327) {
                    pcVar18 = pcVar18 + (longlong)pcVar17;
                    if (pcVar18 <= pcVar17) {
LAB_1806e51a1:
                      pcVar17 = &DAT_180e57a6c;
                      if ((char *)puVar25[1] != (char *)0x0) {
                        pcVar17 = (char *)puVar25[1];
                      }
                      sscanf(pcVar17,"%f",&local_33b0);
                      goto LAB_1806e5219;
                    }
                    lVar28 = (longlong)"length" - (longlong)pcVar17;
                    while (*pcVar17 == pcVar17[lVar28]) {
                      pcVar17 = pcVar17 + 1;
                      if (pcVar18 <= pcVar17) goto LAB_1806e51a1;
                    }
                  }
                }
                local_33b0 = CONCAT44(local_33b0._4_4_,0xbf800000);
                pcVar17 = "";
                if (local_34e8 != (char *)0x0) {
                  pcVar17 = local_34e8;
                }
                FUN_1807226e0("Sound event with %s path must have a \'length\' attribute!",pcVar17);
                pcVar17 = "";
                if (local_34e8 != (char *)0x0) {
                  pcVar17 = local_34e8;
                }
                FUN_180722320("Sound event with %s path must have a \'length\' attribute!",pcVar17);
LAB_1806e5219:
                pcVar17 = "max_distance";
                do {
                  pcVar19 = pcVar17;
                  pcVar17 = pcVar19 + 1;
                } while (*pcVar17 != '\0');
                for (puVar25 = *(undefined8 **)(pcVar27 + 0x40); puVar25 != (undefined8 *)0x0;
                    puVar25 = (undefined8 *)puVar25[6]) {
                  pcVar17 = (char *)*puVar25;
                  if (pcVar17 == (char *)0x0) {
                    pcVar17 = &DAT_180e57a6c;
                    pcVar18 = pcVar26;
                  }
                  else {
                    pcVar18 = (char *)puVar25[2];
                  }
                  if (pcVar18 == pcVar19 + -0x180b1f587) {
                    pcVar18 = pcVar17 + (longlong)pcVar18;
                    if (pcVar18 <= pcVar17) {
LAB_1806e5270:
                      pcVar17 = &DAT_180e57a6c;
                      if ((char *)puVar25[1] != (char *)0x0) {
                        pcVar17 = (char *)puVar25[1];
                      }
                      sscanf(pcVar17,"%f",(longlong)&local_33b0 + 4);
                      goto LAB_1806e52ac;
                    }
                    lVar28 = (longlong)"max_distance" - (longlong)pcVar17;
                    while (*pcVar17 == pcVar17[lVar28]) {
                      pcVar17 = pcVar17 + 1;
                      if (pcVar18 <= pcVar17) goto LAB_1806e5270;
                    }
                  }
                }
                FUN_180722320("Sound event data must have a \'max_distance\' attribute!");
LAB_1806e52ac:
                local_3450[0] = 1.0;
                pcVar17 = "priority_multiplier";
                do {
                  pcVar19 = pcVar17;
                  pcVar17 = pcVar19 + 1;
                } while (*pcVar17 != '\0');
                for (puVar25 = *(undefined8 **)(pcVar27 + 0x40); puVar25 != (undefined8 *)0x0;
                    puVar25 = (undefined8 *)puVar25[6]) {
                  pcVar17 = (char *)*puVar25;
                  if (pcVar17 == (char *)0x0) {
                    pcVar17 = &DAT_180e57a6c;
                    pcVar18 = pcVar26;
                  }
                  else {
                    pcVar18 = (char *)puVar25[2];
                  }
                  if (pcVar18 == pcVar19 + -0x180b1f72f) {
                    pcVar18 = pcVar18 + (longlong)pcVar17;
                    if (pcVar18 <= pcVar17) {
LAB_1806e5310:
                      pcVar17 = &DAT_180e57a6c;
                      if ((char *)puVar25[1] != (char *)0x0) {
                        pcVar17 = (char *)puVar25[1];
                      }
                      sscanf(pcVar17,"%f",local_3450);
                      if (local_3450[0] < 0.0) {
                        FUN_180722320("priority_multiplier can not be %.2f. It should not be negative!"
                                      ,(double)local_3450[0]);
                      }
                      else {
                        fStack_33a8 = local_3450[0];
                      }
                      goto LAB_1806e53cb;
                    }
                    lVar28 = (longlong)"priority_multiplier" - (longlong)pcVar17;
                    while (*pcVar17 == pcVar17[lVar28]) {
                      pcVar17 = pcVar17 + 1;
                      if (pcVar18 <= pcVar17) goto LAB_1806e5310;
                    }
                  }
                }
                fStack_33a8 = 1.0;
                pcVar17 = "";
                if (local_34e8 != (char *)0x0) {
                  pcVar17 = local_34e8;
                }
                FUN_1807226e0("priority_multiplier for event with %s path not found default value: %d applied."
                              ,pcVar17,uVar4);
                pcVar17 = "";
                if (local_34e8 != (char *)0x0) {
                  pcVar17 = local_34e8;
                }
                FUN_180722320("priority_multiplier for event with %s path not found default value: %d applied."
                              ,pcVar17,(double)fStack_33a8);
LAB_1806e53cb:
                pcVar17 = "bassgid";
                do {
                  pcVar19 = pcVar17;
                  pcVar17 = pcVar19 + 1;
                } while (*pcVar17 != '\0');
                for (puVar25 = *(undefined8 **)(pcVar27 + 0x40); puVar25 != (undefined8 *)0x0;
                    puVar25 = (undefined8 *)puVar25[6]) {
                  pcVar17 = (char *)*puVar25;
                  if (pcVar17 == (char *)0x0) {
                    pcVar17 = &DAT_180e57a6c;
                    pcVar18 = pcVar26;
                  }
                  else {
                    pcVar18 = (char *)puVar25[2];
                  }
                  if (pcVar18 == pcVar19 + -0x180b1f747) {
                    pcVar18 = pcVar18 + (longlong)pcVar17;
                    if (pcVar18 <= pcVar17) {
LAB_1806e5427:
                      pcVar17 = &DAT_180e57a6c;
                      if ((char *)puVar25[1] != (char *)0x0) {
                        pcVar17 = (char *)puVar25[1];
                      }
                      uVar10 = 0xffffffffffffffff;
                      do {
                        uVar10 = uVar10 + 1;
                      } while (pcVar17[uVar10] != '\0');
                      if (((uVar10 < 3) || (*pcVar17 != '0')) ||
                         (pcVar19 = "%X", (pcVar17[1] + 0xa8U & 0xdf) != 0)) {
                        pcVar19 = "%u";
                      }
                      sscanf(pcVar17,pcVar19,&local_34d0);
                      cVar6 = (char)local_34d0;
                      if (8 < (byte)(cVar6 + 1U)) {
                        FUN_180722320("Bassgid can not be %d. It can only be between %d and %d!",
                                      (int)cVar6,0xffffffff);
                        cVar6 = cStack_33a4;
                      }
                      goto LAB_1806e54e0;
                    }
                    lVar28 = (longlong)"bassgid" - (longlong)pcVar17;
                    while (*pcVar17 == pcVar17[lVar28]) {
                      pcVar17 = pcVar17 + 1;
                      if (pcVar18 <= pcVar17) goto LAB_1806e5427;
                    }
                  }
                }
                cStack_33a4 = -1;
                pcVar17 = "";
                if (local_34e8 != (char *)0x0) {
                  pcVar17 = local_34e8;
                }
                FUN_1807226e0("bassgid for event with %s path not found default value: %d applied.",
                              pcVar17,0xffffffff);
                cVar6 = cStack_33a4;
LAB_1806e54e0:
                cStack_33a4 = cVar6;
                local_34b8 = rglVarString::vftable;
                local_34a0 = 0;
                pcVar17 = "parameter_indices";
                do {
                  pcVar19 = pcVar17;
                  pcVar17 = pcVar19 + 1;
                } while (*pcVar17 != '\0');
                for (puVar25 = *(undefined8 **)(pcVar27 + 0x40); local_34b0 = pcVar26,
                    local_34a8 = iVar23, puVar25 != (undefined8 *)0x0;
                    puVar25 = (undefined8 *)puVar25[6]) {
                  pcVar17 = (char *)*puVar25;
                  if (pcVar17 == (char *)0x0) {
                    pcVar17 = &DAT_180e57a6c;
                    pcVar18 = pcVar26;
                  }
                  else {
                    pcVar18 = (char *)puVar25[2];
                  }
                  if (pcVar18 == pcVar19 + -0x180b1f6d7) {
                    pcVar18 = pcVar18 + (longlong)pcVar17;
                    if (pcVar18 <= pcVar17) {
LAB_1806e5574:
                      puVar16 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar25[1] != (undefined1 *)0x0) {
                        puVar16 = (undefined1 *)puVar25[1];
                      }
                      (*(code *)rglVarString::vftable[2])(&local_34b8,puVar16);
                      if (local_34a8 < 1) goto LAB_1806e56d8;
                      local_3420 = (char *)0x0;
                      local_3408 = 3;
                      pcStack_3418 = pcVar26;
                      local_3410 = pcVar26;
                      if (local_34b0 != (char *)0x0) {
                        string_split_by_delimiters(&local_34b8,&local_3420,&DAT_180adf258);
                      }
                      pcVar19 = pcStack_3418;
                      pcVar17 = local_3420;
                      uVar10 = (longlong)pcStack_3418 - (longlong)local_3420 >> 5;
                      uVar8 = (uint)uVar10;
                      pcVar26 = pcVar17;
                      if ((int)uVar8 < 6) {
                        if (0 < (int)uVar8) goto LAB_1806e5625;
                      }
                      else {
                        pcVar18 = "";
                        if (local_34e8 != (char *)0x0) {
                          pcVar18 = local_34e8;
                        }
                        FUN_180722320("Event can only have up to %d parameters. Event with path: %s has %d parameters! Ignoring rest of the parameters!"
                                      ,5,pcVar18,uVar10 & 0xffffffff);
                        uVar8 = 5;
LAB_1806e5625:
                        uVar10 = (ulonglong)uVar8;
                        pcVar18 = pcVar17;
                        do {
                          uVar8 = (**(code **)(*DAT_180d91d00 + 0xf0))(DAT_180d91d00,pcVar18);
                          if (uVar8 < 0x7f) {
                            *(char *)((longlong)&uStack_33a3 + (longlong)cStack_339e) = (char)uVar8;
                            cStack_339e = cStack_339e + '\x01';
                          }
                          else {
                            uVar11 = rgl_string_base_c_str(&local_34f0);
                            FUN_180722320("Event with path: %s has a problematic parameter_180880e10 named %s !"
                                          ,uVar11);
                          }
                          pcVar18 = pcVar18 + 0x20;
                          uVar10 = uVar10 - 1;
                        } while (uVar10 != 0);
                      }
                      for (; pcVar26 != pcVar19; pcVar26 = pcVar26 + 0x20) {
                        (*(code *)**(undefined8 **)pcVar26)(pcVar26,0);
                      }
                      param_1 = local_34c0;
                      if (pcVar17 != (char *)0x0) {
                        FUN_18074b280(pcVar17);
                        param_1 = local_34c0;
                      }
                      goto LAB_1806e56d8;
                    }
                    lVar28 = (longlong)"parameter_indices" - (longlong)pcVar17;
                    while (*pcVar17 == pcVar17[lVar28]) {
                      pcVar17 = pcVar17 + 1;
                      if (pcVar18 <= pcVar17) goto LAB_1806e5574;
                    }
                  }
                }
                pcVar26 = "";
                if (local_34e8 != (char *)0x0) {
                  pcVar26 = local_34e8;
                }
                FUN_1807226e0("parameter_indices for event with %s path not found.",pcVar26);
LAB_1806e56d8:
                pcVar26 = (char *)0x0;
                bStack_339d = 0;
                local_34f8[0] = '\0';
                lVar28 = tixml_helper_get_bool_attribute(pcVar27,"send_is_player",local_34f8);
                if (lVar28 == 0) {
                  pcVar17 = "";
                  if (local_34e8 != (char *)0x0) {
                    pcVar17 = local_34e8;
                  }
                  FUN_180722320("send_is_player for event with %s path not found.",pcVar17);
                }
                else if (local_34f8[0] != '\0') {
                  bStack_339d = bStack_339d | 1;
                }
                local_34f8[0] = '\0';
                lVar28 = tixml_helper_get_bool_attribute(pcVar27,"send_occlusion",local_34f8);
                if (lVar28 == 0) {
                  pcVar17 = "";
                  if (local_34e8 != (char *)0x0) {
                    pcVar17 = local_34e8;
                  }
                  FUN_180722320("send_occlusion for event with %s path not found.",pcVar17);
                }
                else if (local_34f8[0] != '\0') {
                  bStack_339d = bStack_339d | 2;
                }
                if (iVar7 == -1) {
                  pcVar3 = *(code **)(*DAT_180d91d00 + 0x178);
                  local_3388 = rglConstString<128>::vftable;
                  local_3380 = local_3370;
                  local_3370[0] = '\0';
                  local_3378 = local_34e0;
                  pcVar17 = "";
                  if (local_34e8 != (char *)0x0) {
                    pcVar17 = local_34e8;
                  }
                  strcpy_s(local_3370,0x80,pcVar17);
                  (*pcVar3)(DAT_180d91d00,&local_3388,&local_3478);
                  local_3388 = rglString_base::vftable;
                  puVar21 = (undefined4 *)param_1[1];
                  if (puVar21 < (undefined4 *)param_1[2]) {
                    param_1[1] = (longlong)(puVar21 + 5);
                    *puVar21 = (undefined4)local_33b0;
                    puVar21[1] = local_33b0._4_4_;
                    puVar21[2] = fStack_33a8;
                    puVar21[3] = CONCAT13(uStack_33a1,CONCAT21(uStack_33a3,cStack_33a4));
                    puVar21[4] = CONCAT13(bStack_339d,
                                          CONCAT12(cStack_339e,CONCAT11(uStack_339f,uStack_33a0)));
                  }
                  else {
                    _Src = (undefined4 *)*param_1;
                    lVar28 = ((longlong)puVar21 - (longlong)_Src) / 0x14;
                    if (lVar28 == 0) {
                      lVar28 = 1;
LAB_1806e59bd:
                      pcVar26 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar28 * 0x14,(char)param_1[3]);
                      puVar21 = (undefined4 *)param_1[1];
                      _Src = (undefined4 *)*param_1;
                    }
                    else {
                      lVar28 = lVar28 * 2;
                      if (lVar28 != 0) goto LAB_1806e59bd;
                    }
                    pcVar17 = pcVar26;
                    if (_Src != puVar21) {
                      pvVar12 = memmove(pcVar26,_Src,(longlong)puVar21 - (longlong)_Src);
                      pcVar17 = (char *)((longlong)pvVar12 +
                                        (((longlong)puVar21 - (longlong)_Src) / 0x14) * 0x14);
                    }
                    *(undefined4 *)pcVar17 = (undefined4)local_33b0;
                    *(undefined4 *)(pcVar17 + 4) = local_33b0._4_4_;
                    *(float *)(pcVar17 + 8) = fStack_33a8;
                    *(uint *)(pcVar17 + 0xc) =
                         CONCAT13(uStack_33a1,CONCAT21(uStack_33a3,cStack_33a4));
                    *(uint *)(pcVar17 + 0x10) =
                         CONCAT13(bStack_339d,
                                  CONCAT12(cStack_339e,CONCAT11(uStack_339f,uStack_33a0)));
                    if (*param_1 != 0) {
                      FUN_18074b280();
                    }
                    *param_1 = (longlong)pcVar26;
                    param_1[1] = (longlong)(pcVar17 + 0x14);
                    param_1[2] = (longlong)(pcVar26 + lVar28 * 0x14);
                  }
                  pcVar17 = (char *)0x0;
                  pcVar26 = "event";
                  do {
                    pcVar19 = pcVar26;
                    pcVar26 = pcVar19 + 1;
                  } while (*pcVar26 != '\0');
                  for (pcVar26 = *(char **)(pcVar27 + 0x58); pcVar27 = pcVar17,
                      pcVar26 != (char *)0x0; pcVar26 = *(char **)(pcVar26 + 0x58)) {
                    pcVar18 = *(char **)pcVar26;
                    if (pcVar18 == (char *)0x0) {
                      pcVar18 = &DAT_180e57a6c;
                      pcVar13 = pcVar17;
                    }
                    else {
                      pcVar13 = *(char **)(pcVar26 + 0x10);
                    }
                    if (pcVar13 == pcVar19 + -0x180b1f5c7) {
                      pcVar13 = pcVar13 + (longlong)pcVar18;
                      pcVar27 = pcVar26;
                      if (pcVar13 <= pcVar18) break;
                      lVar28 = (longlong)"event" - (longlong)pcVar18;
                      while (*pcVar18 == pcVar18[lVar28]) {
                        pcVar18 = pcVar18 + 1;
                        if (pcVar13 <= pcVar18) goto LAB_1806e5abe;
                      }
                    }
                  }
LAB_1806e5abe:
                  local_34b8 = rglVarString::vftable;
                  if (local_34b0 != (char *)0x0) {
                    FUN_18074b280();
                  }
                  local_34a0 = local_34a0 & 0xffffffff00000000;
                  local_34b8 = rglString_base::vftable;
                  puVar25 = local_3440;
                  iVar7 = local_34cc;
                  uVar8 = local_34c8;
                  local_34b0 = pcVar17;
                  lVar28 = local_3448;
                }
                else {
                  log_message_masked(DAT_180d91db0,0,0x1000000000000,4);
                  (**(code **)(*DAT_180d91d00 + 0x180))(DAT_180d91d00,iVar7,&local_3478);
                  lVar28 = *param_1;
                  puVar21 = (undefined4 *)(lVar28 + (longlong)iVar7 * 0x14);
                  *puVar21 = (undefined4)local_33b0;
                  puVar21[1] = local_33b0._4_4_;
                  puVar21[2] = fStack_33a8;
                  puVar21[3] = CONCAT13(uStack_33a1,CONCAT21(uStack_33a3,cStack_33a4));
                  *(uint *)(lVar28 + 0x10 + (longlong)iVar7 * 0x14) =
                       CONCAT13(bStack_339d,CONCAT12(cStack_339e,CONCAT11(uStack_339f,uStack_33a0)))
                  ;
                  pcVar17 = "event";
                  do {
                    pcVar19 = pcVar17;
                    pcVar17 = pcVar19 + 1;
                  } while (*pcVar17 != '\0');
                  for (pcVar17 = *(char **)(pcVar27 + 0x58); pcVar27 = pcVar26,
                      pcVar17 != (char *)0x0; pcVar17 = *(char **)(pcVar17 + 0x58)) {
                    pcVar18 = *(char **)pcVar17;
                    if (pcVar18 == (char *)0x0) {
                      pcVar18 = &DAT_180e57a6c;
                      pcVar13 = pcVar26;
                    }
                    else {
                      pcVar13 = *(char **)(pcVar17 + 0x10);
                    }
                    if (pcVar13 == pcVar19 + -0x180b1f5c7) {
                      pcVar13 = pcVar13 + (longlong)pcVar18;
                      pcVar27 = pcVar17;
                      if (pcVar13 <= pcVar18) break;
                      lVar28 = (longlong)"event" - (longlong)pcVar18;
                      while (*pcVar18 == pcVar18[lVar28]) {
                        pcVar18 = pcVar18 + 1;
                        if (pcVar13 <= pcVar18) goto LAB_1806e589e;
                      }
                    }
                  }
LAB_1806e589e:
                  local_34b8 = rglVarString::vftable;
                  if (local_34b0 != (char *)0x0) {
                    FUN_18074b280();
                  }
                  local_34a0 = local_34a0 & 0xffffffff00000000;
                  local_34b8 = rglString_base::vftable;
                  puVar25 = local_3440;
                  iVar7 = local_34cc;
                  uVar8 = local_34c8;
                  local_34b0 = pcVar26;
                  lVar28 = local_3448;
                }
              }
              goto joined_r0x0001806e4f18;
            }
            for (lVar20 = *(longlong *)((longlong)(local_3458 + 6) + (longlong)puVar25); lVar20 != 0
                ; lVar20 = *(longlong *)(lVar20 + 0x58)) {
              *(undefined8 *)(lVar20 + 0x20) = 0;
            }
            *(undefined8 *)((longlong)(local_3458 + 6) + (longlong)puVar25) = 0;
            for (lVar20 = *(longlong *)((longlong)(local_3458 + 8) + (longlong)puVar25); lVar20 != 0
                ; lVar20 = *(longlong *)(lVar20 + 0x30)) {
              *(undefined8 *)(lVar20 + 0x20) = 0;
            }
            *(undefined8 *)((longlong)(local_3458 + 8) + (longlong)puVar25) = 0;
            memory_pool_clear((longlong)(local_3458 + 0xc) + (longlong)puVar25);
LAB_1806e5c76:
            local_34c8 = uVar8 + 1;
            uVar10 = (ulonglong)local_34c8;
            local_3448 = lVar28 + 1;
            lVar28 = local_3430;
            iVar23 = local_34c4;
            if (iVar7 <= (int)local_34c8) break;
          } while( true );
        }
        if (puVar25 != (undefined8 *)0x0) {
          uVar10 = puVar25[-2];
          uVar14 = uVar10 >> 0x20;
          uVar22 = 0;
          if ((int)(uVar10 >> 0x20) != 0) {
            do {
              local_3440 = (undefined8 *)(uVar22 + (longlong)puVar25);
              memory_pool_clear(local_3440 + 0xc);
              uVar22 = (ulonglong)(uint)((int)uVar22 + (int)uVar10);
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
          FUN_18074b280(puVar25 + -2);
          param_1 = local_34c0;
        }
        array_delete_all_and_free(&local_3400);
        _eh_vector_destructor_iterator_(local_258,0x20,0x10,free_if_nonnull);
        if (local_33e0 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3288);
        local_3498 = rglVarString::vftable;
        if (puStack_3490 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3480 = 0;
      puStack_3490 = (undefined1 *)0x0;
      local_3498 = rglString_base::vftable;
      local_34c4 = iVar23 + 1;
    } while (local_34c4 < (int)lVar28);
  }
  lVar28 = param_1[1];
  lVar20 = *param_1;
  local_3498 = (undefined **)0x0;
  puStack_3490 = (undefined1 *)0x0;
  local_3488 = 0;
  uVar8 = *(uint *)(param_1 + 3);
  lVar2 = (lVar28 - lVar20) / 0x14;
  if (lVar2 == 0) {
    ppuVar15 = (undefined **)0x0;
    local_3480 = uVar8;
  }
  else {
    local_3480 = uVar8;
    ppuVar15 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 0x14,uVar8 & 0xff);
  }
  lVar2 = (longlong)ppuVar15 + lVar2 * 0x14;
  local_3498 = ppuVar15;
  puStack_3490 = (undefined1 *)lVar2;
  local_3488 = lVar2;
  FUN_1806e6120(lVar20,lVar28,ppuVar15);
  plVar5 = local_34c0;
  local_3498 = (undefined **)*local_34c0;
  *local_34c0 = (longlong)ppuVar15;
  puStack_3490 = (undefined1 *)local_34c0[1];
  local_34c0[1] = lVar2;
  local_3488 = local_34c0[2];
  local_34c0[2] = lVar2;
  local_3480 = (uint)local_34c0[3];
  *(uint *)(local_34c0 + 3) = uVar8;
  if (local_3498 != (undefined **)0x0) {
    FUN_18074b280();
  }
  (**(code **)(*DAT_180d91d00 + 0x188))();
  FUN_1806e48b0(plVar5,*(undefined4 *)(DAT_180d91d00[0x3e] + 0x18));
  local_34f0 = rglVarString::vftable;
  if (local_34e8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_34e8 = (char *)0x0;
  local_34d8 = local_34d8 & 0xffffffff00000000;
  local_34f0 = rglString_base::vftable;
  local_3478 = rglVarString::vftable;
  if (local_3470 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
LAB_1806e4e5a:
  puVar9 = (undefined8 *)puVar9[0xb];
  goto LAB_1806e4dd6;
LAB_1806e5ae7:
  FUN_180722320("Sound event data must have a \'guid\' attribute!");
  pcVar17 = "event";
  do {
    pcVar19 = pcVar17;
    pcVar17 = pcVar19 + 1;
  } while (*pcVar17 != '\0');
  for (pcVar17 = *(char **)(pcVar27 + 0x58); pcVar27 = pcVar26, puVar25 = local_3440,
      iVar7 = local_34cc, uVar8 = local_34c8, lVar28 = local_3448, pcVar17 != (char *)0x0;
      pcVar17 = *(char **)(pcVar17 + 0x58)) {
    pcVar18 = *(char **)pcVar17;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar13 = pcVar26;
    }
    else {
      pcVar13 = *(char **)(pcVar17 + 0x10);
    }
    if (pcVar13 == pcVar19 + -0x180b1f5c7) {
      pcVar13 = pcVar18 + (longlong)pcVar13;
      pcVar27 = pcVar17;
      if (pcVar13 <= pcVar18) break;
      lVar20 = (longlong)"event" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar20]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar13 <= pcVar18) goto joined_r0x0001806e4f18;
      }
    }
  }
  goto joined_r0x0001806e4f18;
LAB_1806e5b71:
  FUN_180722320("Sound event data must have a \'path\' attribute!");
  pcVar17 = "event";
  do {
    pcVar19 = pcVar17;
    pcVar17 = pcVar19 + 1;
  } while (*pcVar17 != '\0');
  for (pcVar17 = *(char **)(pcVar27 + 0x58); pcVar27 = pcVar26, puVar25 = local_3440,
      iVar7 = local_34cc, uVar8 = local_34c8, lVar28 = local_3448, pcVar17 != (char *)0x0;
      pcVar17 = *(char **)(pcVar17 + 0x58)) {
    pcVar18 = *(char **)pcVar17;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar13 = pcVar26;
    }
    else {
      pcVar13 = *(char **)(pcVar17 + 0x10);
    }
    if (pcVar13 == pcVar19 + -0x180b1f5c7) {
      pcVar13 = pcVar13 + (longlong)pcVar18;
      pcVar27 = pcVar17;
      if (pcVar13 <= pcVar18) break;
      lVar20 = (longlong)"event" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar20]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar13 <= pcVar18) goto joined_r0x0001806e4f18;
      }
    }
  }
  goto joined_r0x0001806e4f18;
}




/* fixed_string_set_checked_5 @ 0x1806e5ee0 */

void fixed_string_set_checked_5(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 10) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x0001806e5f17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),10,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",10,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* FUN_1806e5f60 @ 0x1806e5f60 */

void FUN_1806e5f60(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 10) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* FUN_1806e5fc0 @ 0x1806e5fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1806e5fc0(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined **local_70;
  char *local_68;
  int local_60;
  char local_58 [16];
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_70 = rglConstString<10>::vftable;
  local_68 = local_58;
  local_60 = 0;
  local_58[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_68;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_68,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_60 = (int)pcVar3 - (int)local_68;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_60;
    pcVar3 = "";
    if (local_68 != (char *)0x0) {
      pcVar3 = local_68;
    }
    strcpy_s(*(char **)(param_1 + 8),10,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* FUN_1806e6120 @ 0x1806e6120 */

void * FUN_1806e6120(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((longlong)param_3 + (((longlong)param_2 - (longlong)param_1) / 0x14) * 0x14);
  }
  return param_3;
}




/* FUN_1806e6170 @ 0x1806e6170 */

void * FUN_1806e6170(void *param_1,ulonglong param_2)

{
  FUN_1806e61b0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1806e61b0 @ 0x1806e61b0 */

void FUN_1806e61b0(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = Face_generation_task::vftable;
  plVar1 = (longlong *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x1e];
  param_1[0x1e] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x1f];
  param_1[0x1f] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x20];
  param_1[0x20] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)param_1[0x21] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x21] + 0x38))();
  }
  if ((longlong *)param_1[0x20] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x20] + 0x38))();
  }
  if ((longlong *)param_1[0x1f] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1f] + 0x38))();
  }
  if ((longlong *)param_1[0x1e] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1e] + 0x38))();
  }
  if ((longlong *)param_1[0x1d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1d] + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  return;
}




/* FUN_1806e62e0 @ 0x1806e62e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806e62e0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong **pplVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined1 uVar14;
  int iVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_e8;
  longlong *local_e0;
  longlong **local_d8;
  longlong **local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  longlong **local_a0;
  longlong **local_98;
  longlong **local_90;
  
  local_c8 = 0xfffffffffffffffe;
  if ((*(char *)(param_1 + 200) != '\0') &&
     ((*(longlong *)(*(longlong *)(param_1 + 0x108) + 0xd8) != 0 ||
      (*(char *)(param_1 + 0x11a) == '\0')))) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x108) + 0x100);
    local_c0 = plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x108) + 0x108);
    local_b8 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x108) + 0x110);
    local_b0 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x108) + 0x118);
    local_a8 = plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    uVar14 = 0;
    uVar16 = 0;
    uVar8 = (ulonglong)local_res8 >> 8;
    local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffffffffff00);
    uVar9 = (ulonglong)local_res10 >> 8;
    local_res10 = (longlong *)((ulonglong)local_res10 & 0xffffffffffffff00);
    uVar17 = _DAT_180b28750;
    uVar18 = _UNK_180b28754;
    uVar19 = _UNK_180b28758;
    uVar20 = _UNK_180b2875c;
    if ((plVar1 != (longlong *)0x0) && (lVar5 = *(longlong *)plVar1[7], lVar5 != 0)) {
      uVar14 = *(undefined1 *)(lVar5 + 0xf8);
      uVar17 = *(undefined4 *)(lVar5 + 0x1a0);
      uVar18 = *(undefined4 *)(lVar5 + 0x1a4);
      uVar19 = *(undefined4 *)(lVar5 + 0x1a8);
      uVar20 = *(undefined4 *)(lVar5 + 0x1ac);
    }
    uVar21 = _DAT_180b28750;
    uVar22 = _UNK_180b28754;
    uVar23 = _UNK_180b28758;
    uVar24 = _UNK_180b2875c;
    if ((plVar2 != (longlong *)0x0) && (lVar5 = *(longlong *)plVar2[7], lVar5 != 0)) {
      uVar16 = *(undefined1 *)(lVar5 + 0xf8);
      uVar21 = *(undefined4 *)(lVar5 + 0x1a0);
      uVar22 = *(undefined4 *)(lVar5 + 0x1a4);
      uVar23 = *(undefined4 *)(lVar5 + 0x1a8);
      uVar24 = *(undefined4 *)(lVar5 + 0x1ac);
    }
    uVar25 = _DAT_180b28750;
    uVar26 = _UNK_180b28754;
    uVar27 = _UNK_180b28758;
    uVar28 = _UNK_180b2875c;
    if ((plVar3 != (longlong *)0x0) && (lVar5 = *(longlong *)plVar3[7], lVar5 != 0)) {
      local_res8 = (longlong *)CONCAT71((int7)uVar8,*(undefined1 *)(lVar5 + 0xf8));
      uVar25 = *(undefined4 *)(lVar5 + 0x1a0);
      uVar26 = *(undefined4 *)(lVar5 + 0x1a4);
      uVar27 = *(undefined4 *)(lVar5 + 0x1a8);
      uVar28 = *(undefined4 *)(lVar5 + 0x1ac);
    }
    uVar29 = _DAT_180b28750;
    uVar30 = _UNK_180b28754;
    uVar31 = _UNK_180b28758;
    uVar32 = _UNK_180b2875c;
    if ((plVar4 != (longlong *)0x0) && (lVar5 = *(longlong *)plVar4[7], lVar5 != 0)) {
      local_res10 = (longlong *)CONCAT71((int7)uVar9,*(undefined1 *)(lVar5 + 0xf8));
      uVar29 = *(undefined4 *)(lVar5 + 0x1a0);
      uVar30 = *(undefined4 *)(lVar5 + 0x1a4);
      uVar31 = *(undefined4 *)(lVar5 + 0x1a8);
      uVar32 = *(undefined4 *)(lVar5 + 0x1ac);
    }
    *(undefined1 *)(param_1 + 0xc9) = 1;
    FUN_18058afc0(&DAT_180da4aa0,param_1 + 0xe8,param_1 + 0xf0,param_1 + 0xf8,param_1 + 0x100);
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      FUN_1802c4440(*(longlong *)(param_1 + 0xe8),uVar14);
      lVar5 = *(longlong *)(param_1 + 0xe8);
      iVar15 = 0;
      if (*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4 != 0) {
        lVar13 = 0;
        do {
          lVar6 = *(longlong *)(lVar13 + *(longlong *)(lVar5 + 0x38));
          *(undefined4 *)(lVar6 + 0x1a0) = uVar17;
          *(undefined4 *)(lVar6 + 0x1a4) = uVar18;
          *(undefined4 *)(lVar6 + 0x1a8) = uVar19;
          *(undefined4 *)(lVar6 + 0x1ac) = uVar20;
          iVar15 = iVar15 + 1;
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)(longlong)iVar15 <
                 (ulonglong)(*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4));
      }
    }
    if (*(longlong *)(param_1 + 0xf0) != 0) {
      FUN_1802c4440(*(longlong *)(param_1 + 0xf0),uVar16);
      lVar5 = *(longlong *)(param_1 + 0xf0);
      iVar15 = 0;
      if (*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4 != 0) {
        lVar13 = 0;
        do {
          lVar6 = *(longlong *)(lVar13 + *(longlong *)(lVar5 + 0x38));
          *(undefined4 *)(lVar6 + 0x1a0) = uVar21;
          *(undefined4 *)(lVar6 + 0x1a4) = uVar22;
          *(undefined4 *)(lVar6 + 0x1a8) = uVar23;
          *(undefined4 *)(lVar6 + 0x1ac) = uVar24;
          iVar15 = iVar15 + 1;
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)(longlong)iVar15 <
                 (ulonglong)(*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4));
      }
    }
    if (*(longlong *)(param_1 + 0xf8) != 0) {
      FUN_1802c4440(*(longlong *)(param_1 + 0xf8),(ulonglong)local_res8 & 0xff);
      lVar5 = *(longlong *)(param_1 + 0xf8);
      iVar15 = 0;
      if (*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4 != 0) {
        lVar13 = 0;
        do {
          lVar6 = *(longlong *)(lVar13 + *(longlong *)(lVar5 + 0x38));
          *(undefined4 *)(lVar6 + 0x1a0) = uVar25;
          *(undefined4 *)(lVar6 + 0x1a4) = uVar26;
          *(undefined4 *)(lVar6 + 0x1a8) = uVar27;
          *(undefined4 *)(lVar6 + 0x1ac) = uVar28;
          iVar15 = iVar15 + 1;
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)(longlong)iVar15 <
                 (ulonglong)(*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4));
      }
    }
    if (*(longlong *)(param_1 + 0x100) != 0) {
      FUN_1802c4440();
      lVar5 = *(longlong *)(param_1 + 0x100);
      iVar15 = 0;
      if (*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4 != 0) {
        lVar13 = 0;
        do {
          lVar6 = *(longlong *)(lVar13 + *(longlong *)(lVar5 + 0x38));
          *(undefined4 *)(lVar6 + 0x1a0) = uVar29;
          *(undefined4 *)(lVar6 + 0x1a4) = uVar30;
          *(undefined4 *)(lVar6 + 0x1a8) = uVar31;
          *(undefined4 *)(lVar6 + 0x1ac) = uVar32;
          iVar15 = iVar15 + 1;
          lVar13 = lVar13 + 0x10;
        } while ((ulonglong)(longlong)iVar15 <
                 (ulonglong)(*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4));
      }
    }
    concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0x110));
    if (*(char *)(param_1 + 200) != '\0') {
      plVar7 = *(longlong **)(param_1 + 0xe8);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0xd8))(plVar7,1);
      }
      plVar7 = *(longlong **)(param_1 + 0xf0);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0xd8))(plVar7,1);
      }
      plVar7 = *(longlong **)(param_1 + 0xf8);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0xd8))(plVar7,1);
      }
      plVar7 = *(longlong **)(param_1 + 0x100);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0xd8))(plVar7,1);
      }
      uVar11 = crash_write_dump(DAT_180d9d9a8,0xf8,8,3);
      uVar14 = *(undefined1 *)(param_1 + 0x118);
      local_res8 = (longlong *)CONCAT71(local_res8._1_7_,*(undefined1 *)(param_1 + 0x119));
      local_a0 = &local_res10;
      local_res10 = *(longlong **)(param_1 + 0x100);
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x28))();
      }
      local_98 = &local_res18;
      local_res18 = *(longlong **)(param_1 + 0xf8);
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x28))();
      }
      local_90 = &local_res20;
      local_res20 = *(longlong **)(param_1 + 0xf0);
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x28))();
      }
      local_d8 = &local_e8;
      local_e8 = *(longlong **)(param_1 + 0xe8);
      if (local_e8 != (longlong *)0x0) {
        (**(code **)(*local_e8 + 0x28))();
      }
      local_d0 = &local_e0;
      local_e0 = *(longlong **)(param_1 + 0x108);
      if (local_e0 != (longlong *)0x0) {
        (**(code **)(*local_e0 + 0x28))();
      }
      plVar12 = (longlong *)
                FUN_1806e68b0(uVar11,&local_e0,&local_e8,&local_res20,&local_res18,&local_res10,
                              local_res8._0_1_,uVar14);
      plVar7 = plVar12;
      pplVar10 = &local_res8;
      local_d0 = (longlong **)plVar12;
      uVar11 = DAT_180d8dce8;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x28))(plVar12);
        uVar11 = DAT_180d8dce8;
        local_res8 = plVar12;
        local_d8 = &local_res8;
        (**(code **)(*plVar12 + 0x28))(plVar12);
        plVar7 = local_res8;
        pplVar10 = local_d8;
      }
      local_d8 = pplVar10;
      local_res8 = plVar7;
      dispatch_main_queue_task(uVar11,&local_res8);
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x38))(plVar12);
      }
    }
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
    }
  }
  local_res8 = *(longlong **)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806e68b0 @ 0x1806e68b0 */

undefined8 *
FUN_1806e68b0(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
             longlong *param_5,longlong *param_6,undefined1 param_7,undefined1 param_8)

{
  longlong *plVar1;
  longlong *plVar2;
  
  concurrent_task_base_init();
  *param_1 = `public:_virtual_void___cdecl_Face_generation_task::run(void)___ptr64'::__l5::
             Face_mesh_commit_task::vftable;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x19];
  param_1[0x19] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)*param_3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x1a];
  param_1[0x1a] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)*param_4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x1b];
  param_1[0x1b] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)*param_5;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x1c];
  param_1[0x1c] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)*param_6;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x1d];
  param_1[0x1d] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x1e) = param_7;
  *(undefined1 *)((longlong)param_1 + 0xf1) = param_8;
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  if ((longlong *)*param_5 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_5 + 0x38))();
  }
  if ((longlong *)*param_6 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_6 + 0x38))();
  }
  return param_1;
}




/* FUN_1806e6ac0 @ 0x1806e6ac0 */

void FUN_1806e6ac0(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  uVar3 = *(undefined8 *)(param_1 + 200);
  uVar1 = *(undefined1 *)(param_1 + 0xf1);
  uVar2 = *(undefined1 *)(param_1 + 0xf0);
  local_res8 = *(longlong **)(param_1 + 0xe8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = *(longlong **)(param_1 + 0xe0);
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  local_res18 = *(longlong **)(param_1 + 0xd8);
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x28))();
  }
  local_res20 = *(longlong **)(param_1 + 0xd0);
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x28))();
  }
  FUN_1806241c0(uVar3,&local_res20,&local_res18,&local_res10,&local_res8,uVar2,uVar1);
  return;
}




/* FUN_1806e6bd0 @ 0x1806e6bd0 */

void * FUN_1806e6bd0(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0xe8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xe8) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0xe0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xe0) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0xd8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xd8) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0xd0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xd0) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 200) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 200) + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1806e6c80 @ 0x1806e6c80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806e6c80(longlong param_1)

{
  char cVar1;
  ulonglong *puVar2;
  char *_Source;
  ulonglong uVar3;
  longlong lVar4;
  byte bVar5;
  undefined1 auStack_2a8 [32];
  undefined1 *local_288;
  undefined4 local_280;
  undefined4 local_278;
  char *local_270;
  undefined4 local_268;
  byte local_258;
  uint local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined1 local_248 [4];
  undefined1 local_244 [4];
  undefined1 local_240 [4];
  undefined1 local_23c [4];
  undefined1 local_238 [8];
  longlong local_230;
  char local_228 [16];
  undefined1 local_218 [48];
  undefined1 local_1e8 [112];
  undefined1 local_178 [112];
  undefined1 local_108 [112];
  undefined1 local_98 [112];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  bVar5 = local_258;
  do {
    puVar2 = *(ulonglong **)(param_1 + 0x618);
    uVar3 = *puVar2;
    if ((uVar3 == puVar2[1]) && (puVar2[1] = puVar2[8], uVar3 == puVar2[8])) {
      if (puVar2 == *(ulonglong **)(param_1 + 0x658)) {
        return;
      }
      puVar2 = *(ulonglong **)(param_1 + 0x618);
      puVar2[1] = puVar2[8];
      uVar3 = *puVar2;
      if (uVar3 != puVar2[8]) goto LAB_1806e6d3e;
      puVar2 = (ulonglong *)puVar2[0x10];
      uVar3 = *puVar2;
      puVar2[1] = puVar2[8];
      *(ulonglong **)(param_1 + 0x618) = puVar2;
      lVar4 = *(longlong *)(puVar2[0x11] + uVar3 * 8);
      *puVar2 = puVar2[0x12] & uVar3 + 1;
    }
    else {
LAB_1806e6d3e:
      lVar4 = *(longlong *)(puVar2[0x11] + uVar3 * 8);
      *puVar2 = puVar2[0x12] & uVar3 + 1;
    }
    local_254 = (uint)bVar5;
    *(undefined4 *)(lVar4 + 0x5c4) = 0;
    integer_compression_decode_safe(lVar4,&local_254,&DAT_180adc8e8);
    bVar5 = (byte)local_254;
    if ((byte)local_254 == 2) {
      cVar1 = FUN_180743210(lVar4,local_218,0x28,local_248);
      if (cVar1 != '\0') {
        cVar1 = FUN_180743210(lVar4,local_98,100,local_244);
        if (cVar1 != '\0') {
          cVar1 = FUN_180743210(lVar4,local_108,100,local_240);
          if (cVar1 != '\0') {
            cVar1 = FUN_180743210(lVar4,local_178,100,local_23c);
            if (cVar1 != '\0') {
              cVar1 = FUN_180743210(lVar4,local_1e8,100,local_238);
              if (cVar1 != '\0') {
                cVar1 = integer_compression_decode_safe(lVar4,&local_24c,&DAT_180adc8f8);
                if (cVar1 != '\0') {
                  cVar1 = integer_compression_decode_safe(lVar4,&local_250,&DAT_180adc8f8);
                  if (cVar1 != '\0') {
                    _Source = inet_ntoa((in_addr)((_union_1248 *)(lVar4 + 0x5e4))->S_un_b);
                    if (_Source == (char *)0x0) {
                      local_228[0] = '\0';
                    }
                    else {
                      strncpy(local_228,_Source,0xf);
                    }
                    local_268 = 9999;
                    local_270 = local_228;
                    local_278 = local_250;
                    local_280 = local_24c;
                    local_288 = local_1e8;
                    (**(code **)(DAT_180d9d970 + 0x1c0))(local_218,local_98,local_108,local_178);
                  }
                }
              }
            }
          }
        }
      }
    }
    local_230 = lVar4;
    FUN_18063c430(param_1 + 0x668,&local_230);
  } while( true );
}




/* FUN_1806e6f20 @ 0x1806e6f20 */

void FUN_1806e6f20(char *param_1)

{
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    *(undefined8 **)(param_1 + 0x38) = &DAT_180da4d60;
    *(code **)(param_1 + 0x40) = on_network_message_add_jump;
    *(code **)(param_1 + 0x50) = on_network_message_add_forced_fall_down;
    *(undefined8 **)(param_1 + 0x48) = &DAT_180da4d60;
    *(code **)(param_1 + 0x60) = on_network_message_add_blow_knock_back;
    *(undefined8 **)(param_1 + 0x58) = &DAT_180da4d60;
    *(code **)(param_1 + 0x70) = FUN_1805e3c20;
    *(undefined8 **)(param_1 + 0x68) = &DAT_180da4d60;
    *(code **)(param_1 + 0x80) = on_network_message_set_rotation_speed_reduced;
    *(undefined8 **)(param_1 + 0x78) = &DAT_180da4d60;
    *(code **)(param_1 + 0x90) = on_network_message_set_use_smaller_capsule_radiu;
    *(undefined8 **)(param_1 + 0x88) = &DAT_180da4d60;
    *(code **)(param_1 + 0xa0) = FUN_1805e3cd0;
    *(undefined8 **)(param_1 + 0x98) = &DAT_180da4d60;
    *(undefined1 **)(param_1 + 0xb0) = &LAB_1805e3da0;
    *(undefined8 **)(param_1 + 0xa8) = &DAT_180da4d60;
    *(code **)(param_1 + 0xc0) = FUN_1805e2f70;
    *(undefined8 **)(param_1 + 0xb8) = &DAT_180da4d60;
    *(code **)(param_1 + 0xd0) = on_network_message_agent_routed;
    *(undefined8 **)(param_1 + 200) = &DAT_180da4d60;
    *(code **)(param_1 + 0xe0) = on_network_message_delete_agent;
    *(undefined8 **)(param_1 + 0xd8) = &DAT_180da4d60;
    *(code **)(param_1 + 0xf0) = FUN_1805e31a0;
    *(undefined8 **)(param_1 + 0xe8) = &DAT_180da4d60;
    *(code **)(param_1 + 0x100) = on_network_message_fade_out_corpse;
    *(undefined8 **)(param_1 + 0xf8) = &DAT_180da4d60;
    *(code **)(param_1 + 0x110) = FUN_1805e3370;
    *(undefined8 **)(param_1 + 0x108) = &DAT_180da4d60;
    *(code **)(param_1 + 0x120) = FUN_1805e3480;
    *(undefined8 **)(param_1 + 0x118) = &DAT_180da4d60;
    *(code **)(param_1 + 0x130) = FUN_1805e3650;
    *(undefined8 **)(param_1 + 0x128) = &DAT_180da4d60;
    *(code **)(param_1 + 0x140) = on_network_message_destroy_missile_physics;
    *(undefined8 **)(param_1 + 0x138) = &DAT_180da4d60;
    *(code **)(param_1 + 0x150) = FUN_1805e37b0;
    *(undefined8 **)(param_1 + 0x148) = &DAT_180da4d60;
    *(code **)(param_1 + 0x160) = FUN_1805e39b0;
    *(undefined8 **)(param_1 + 0x158) = &DAT_180da4d60;
    *(code **)(param_1 + 0x170) = FUN_1805e3f80;
    *(undefined8 **)(param_1 + 0x168) = &DAT_180da4d60;
  }
  return;
}




/* FUN_1806e70c0 @ 0x1806e70c0 */

undefined1 FUN_1806e70c0(void)

{
  FUN_18063a5e0(&DAT_180da1260);
  return 1;
}




/* FUN_1806e70e0 @ 0x1806e70e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1806e70e0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  undefined4 local_res20 [2];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  
  cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adcc60);
  if (cVar2 != '\0') {
    cVar2 = compression_decode_float_safe(param_3,&local_48,&DAT_180adcc70);
    if (cVar2 != '\0') {
      cVar2 = compression_decode_float_safe(param_3,&local_44,&DAT_180adcc70);
      if (cVar2 != '\0') {
        cVar2 = compression_decode_float_safe(param_3,&local_40,&DAT_180adcc80);
        if (cVar2 != '\0') {
          if (((param_2 != 0) && (lVar3 = *(longlong *)(param_2 + 0x58f8), lVar3 != 0)) &&
             (*(int *)(lVar3 + 0x10) == 1)) {
            *(undefined4 *)(lVar3 + 0xc) = local_res20[0];
            fVar8 = _DAT_180b27fa0;
            if (((*(longlong *)(param_2 + 0x58f8) != 0) && (DAT_180da4d60 != 0)) &&
               (iVar1 = *(int *)(*(longlong *)(param_2 + 0x58f8) + 0x18), -1 < iVar1)) {
              lVar3 = (longlong)iVar1 * 0xc60;
              lVar4 = DAT_180da4d60 + 0x2d50 + lVar3;
              if (((lVar4 != 0) && (*(longlong *)(lVar4 + 0x8f8) != 0)) &&
                 (*(int *)(lVar4 + 0x560) == 1)) {
                *(undefined1 *)(*(longlong *)(lVar3 + 0x3648 + DAT_180da4d60) + 0x5b8) = 1;
                *(longlong *)(*(longlong *)(lVar4 + 0x8f8) + 0x5c0) =
                     (&DAT_180d9d9c0)[*(int *)(*(longlong *)(lVar4 + 0x8f8) + 0x5c8)] -
                     (longlong)_DAT_180b27778;
                lVar3 = *(longlong *)(lVar4 + 0x8f8);
                fVar5 = local_44 * local_44 + local_48 * local_48 + local_40 * local_40;
                auVar7 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
                fVar6 = auVar7._0_4_;
                fVar8 = fVar8 * fVar6 * (_DAT_180b28510 - fVar5 * fVar6 * fVar6);
                *(float *)(lVar3 + 0x5d0) = local_48 * fVar8;
                *(float *)(lVar3 + 0x5d4) = local_44 * fVar8;
                *(float *)(lVar3 + 0x5d8) = local_40 * fVar8;
                *(undefined4 *)(lVar3 + 0x5dc) = local_3c;
              }
            }
          }
          return 1;
        }
      }
    }
  }
  return 0;
}




/* FUN_1806e7310 @ 0x1806e7310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1806e7310(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  
  cVar2 = compression_decode_float_safe(param_3,&local_48,&DAT_180adcc70);
  if (cVar2 != '\0') {
    cVar2 = compression_decode_float_safe(param_3,&local_44,&DAT_180adcc70);
    if (cVar2 != '\0') {
      cVar2 = compression_decode_float_safe(param_3,&local_40,&DAT_180adcc80);
      if (cVar2 != '\0') {
        if (((((param_2 != 0) && (lVar3 = *(longlong *)(param_2 + 0x58f8), lVar3 != 0)) &&
             (*(int *)(lVar3 + 0x10) == 1)) &&
            ((DAT_180da4d60 != 0 && (-1 < *(int *)(lVar3 + 0x18))))) &&
           ((lVar3 = DAT_180da4d60 + 0x2d50 + (longlong)*(int *)(lVar3 + 0x18) * 0xc60, lVar3 != 0
            && ((lVar1 = *(longlong *)(lVar3 + 0x8f8), lVar1 != 0 && (*(int *)(lVar3 + 0x560) == 1))
               )))) {
          fVar4 = local_44 * local_44 + local_48 * local_48 + local_40 * local_40;
          auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
          fVar5 = auVar6._0_4_;
          fVar4 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
          *(float *)(lVar1 + 0x5d0) = local_48 * fVar4;
          *(float *)(lVar1 + 0x5d4) = local_44 * fVar4;
          *(float *)(lVar1 + 0x5d8) = local_40 * fVar4;
          *(undefined4 *)(lVar1 + 0x5dc) = local_3c;
        }
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_1806e74c0 @ 0x1806e74c0 */

undefined8 FUN_1806e74c0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res20 [2];
  
  local_res20[0] = 0;
  cVar2 = compression_decode_uint_safe(param_3,local_res20,&DAT_180adcca0);
  if (cVar2 != '\0') {
    if (((param_2 != 0) && (lVar1 = *(longlong *)(param_2 + 0x58f8), lVar1 != 0)) &&
       (*(int *)(lVar1 + 0x10) == 1)) {
      *(uint *)(lVar1 + 0x20) = *(uint *)(lVar1 + 0x20) | local_res20[0];
    }
    return 1;
  }
  return 0;
}




/* FUN_1806e7520 @ 0x1806e7520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806e7520(longlong param_1)

{
  void *_Src;
  void *_Dst;
  LARGE_INTEGER LVar1;
  int iVar2;
  double *pdVar3;
  void *pvVar4;
  ulonglong uVar5;
  LARGE_INTEGER local_res8;
  
  LVar1 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res8);
    LVar1 = local_res8;
  }
  pvVar4 = *(void **)(param_1 + 0x10);
  iVar2 = 0;
  _Dst = *(void **)(param_1 + 8);
  uVar5 = (longlong)pvVar4 - (longlong)_Dst >> 5;
  if (uVar5 != 0) {
    pdVar3 = (double *)((longlong)_Dst + 8);
    while (*pdVar3 + DAT_180b270c8 < (double)(LVar1.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8) {
      iVar2 = iVar2 + 1;
      pdVar3 = pdVar3 + 4;
      if (uVar5 <= (ulonglong)(longlong)iVar2) {
        return;
      }
    }
    if (iVar2 != 0) {
      _Src = (void *)((longlong)iVar2 * 0x20 + (longlong)_Dst);
      if (_Dst != _Src) {
        if (_Src != pvVar4) {
          memmove(_Dst,_Src,(longlong)pvVar4 - (longlong)_Src);
          pvVar4 = *(void **)(param_1 + 0x10);
        }
        *(void **)(param_1 + 0x10) = (void *)((longlong)pvVar4 + (longlong)iVar2 * -0x20);
      }
    }
  }
  return;
}




/* validate_position_limits @ 0x1806e75f0 */

void validate_position_limits(float *param_1)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = DAT_180b27760;
  uVar1 = DAT_180b27710;
  fVar3 = *param_1;
  if (fVar3 < DAT_180b27760) {
    FUN_180722320("position: %.3f, %.3f, %.3f. Position X value is smaller than limit %.1f",
                  (double)fVar3,(double)param_1[1],(double)param_1[2],DAT_180b27710);
    *param_1 = -100.0;
    fVar3 = fVar4;
  }
  fVar2 = param_1[1];
  if (fVar2 < fVar4) {
    FUN_180722320("position: %.3f, %.3f, %.3f. Position Y value is smaller than limit %.1f",
                  (double)fVar3,(double)fVar2,(double)param_1[2],uVar1);
    param_1[1] = -100.0;
    fVar2 = fVar4;
  }
  fVar3 = param_1[2];
  if (fVar3 < fVar4) {
    FUN_180722320("position: %.3f, %.3f, %.3f. Position Z value is smaller than limit %.1f",
                  (double)*param_1,(double)fVar2,(double)fVar3,uVar1);
    param_1[2] = -100.0;
    fVar3 = fVar4;
  }
  fVar2 = DAT_180b274f4;
  uVar1 = DAT_180b271e8;
  fVar4 = *param_1;
  if (DAT_180b274f4 < fVar4) {
    FUN_180722320("position: %.3f, %.3f, %.3f. Position X value is bigger than limit %.1f",
                  (double)fVar4,(double)param_1[1],(double)fVar3,DAT_180b271e8);
    *param_1 = 10385.0;
    fVar4 = fVar2;
  }
  fVar3 = param_1[1];
  if (fVar2 < fVar3) {
    FUN_180722320("position: %.3f, %.3f, %.3f. Position Y value is bigger than limit %.1f",
                  (double)fVar4,(double)fVar3,(double)param_1[2],uVar1);
    param_1[1] = 10385.0;
    fVar3 = fVar2;
  }
  if (DAT_180b274b8 < param_1[2]) {
    FUN_180722320("position: %.3f, %.3f, %.3f. Position Z value is bigger than limit %.1f",
                  (double)*param_1,(double)fVar3,(double)param_1[2],DAT_180b271c0);
    param_1[2] = 2521.0;
  }
  return;
}




/* FUN_1806e77d0 @ 0x1806e77d0 */

undefined8 *
FUN_1806e77d0(undefined8 *param_1,undefined8 *param_2,float *param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar13 = DAT_180b2726c;
  *(undefined4 *)param_1 = 0;
  *(undefined8 *)((longlong)param_1 + 4) = 2;
  *(undefined8 *)((longlong)param_1 + 0xc) = 2;
  *(undefined8 *)((longlong)param_1 + 0x14) = 2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 3;
  param_1[4] = 2;
  *(undefined4 *)(param_1 + 5) = 3;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 2;
  *(undefined4 *)((longlong)param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 9) = param_4;
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  uVar3 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar3;
  uVar3 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar3;
  param_1[6] = param_2[6];
  uVar4 = *(uint *)(param_2 + 7);
  *(uint *)(param_1 + 7) = uVar4;
  fVar14 = param_3[2] * fVar13;
  iVar5 = (int)fVar14;
  fVar10 = fVar14;
  if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar14)) {
    auVar11._4_4_ = fVar14;
    auVar11._0_4_ = fVar14;
    auVar11._8_8_ = 0;
    uVar4 = movmskps(uVar4,auVar11);
    uVar4 = uVar4 & 1;
    fVar10 = (float)(int)(iVar5 - uVar4);
  }
  fVar12 = param_3[1] * fVar13;
  iVar5 = (int)fVar12;
  fVar6 = fVar12;
  if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar12)) {
    auVar7._4_4_ = fVar12;
    auVar7._0_4_ = fVar12;
    auVar7._8_8_ = 0;
    uVar4 = movmskps(uVar4,auVar7);
    uVar4 = uVar4 & 1;
    fVar6 = (float)(int)(iVar5 - uVar4);
  }
  fVar13 = *param_3 * fVar13;
  iVar5 = (int)fVar13;
  fVar8 = fVar13;
  if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar13)) {
    auVar9._4_4_ = fVar13;
    auVar9._0_4_ = fVar13;
    auVar9._8_8_ = 0;
    uVar4 = movmskps(uVar4,auVar9);
    fVar8 = (float)(int)(iVar5 - (uVar4 & 1));
  }
  iVar5 = (int)fVar8;
  if (DAT_180b26c6c < fVar13 - fVar8) {
    iVar5 = (int)fVar8 + 1;
  }
  iVar1 = (int)fVar6;
  if (DAT_180b26c6c < fVar12 - fVar6) {
    iVar1 = (int)fVar6 + 1;
  }
  iVar2 = (int)fVar10;
  if (DAT_180b26c6c < fVar14 - fVar10) {
    iVar2 = (int)fVar10 + 1;
  }
  *(ulonglong *)((longlong)param_1 + 0x3c) = CONCAT44(iVar1,iVar5);
  *(int *)((longlong)param_1 + 0x44) = iVar2;
  return param_1;
}




/* FUN_1806e7960 @ 0x1806e7960 */

int FUN_1806e7960(longlong param_1,float *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((*(char *)(param_1 + 0x48) == '\0') &&
     (lVar3 = (longlong)((int)(*param_2 * DAT_180b2726c) - *(int *)(param_1 + 0x3c)),
     lVar4 = (longlong)((int)(param_2[2] * DAT_180b2726c) - *(int *)(param_1 + 0x44)),
     lVar1 = (longlong)((int)(param_2[1] * DAT_180b2726c) - *(int *)(param_1 + 0x40)),
     lVar1 = lVar4 * lVar4 + lVar1 * lVar1 + lVar3 * lVar3, 250000 < lVar1)) {
    if (lVar1 < 0xf4241) {
      return *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x20) + 6;
    }
    iVar2 = 0;
    if (lVar1 < 0x3d0901) {
      iVar2 = 3;
    }
    return *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x20) + iVar2;
  }
  return *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x20) + 9;
}




/* validate_scaled_written_position @ 0x1806e7a20 */

void validate_scaled_written_position(longlong param_1,undefined8 param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = *param_3;
  fStack_14 = param_3[1];
  fStack_10 = param_3[2];
  fStack_c = param_3[3];
  validate_position_limits(&local_18);
  iVar2 = (int)(local_18 * DAT_180b2726c);
  iVar3 = (int)(fStack_14 * DAT_180b2726c);
  iVar1 = (int)(fStack_10 * DAT_180b2726c);
  local_28 = iVar2;
  local_24 = iVar3;
  local_20 = iVar1;
  if (iVar2 < -0x4e3) {
    FUN_180722320("scaled_written_pos.x is lower than limits. %d, %d, %d",iVar2,iVar3,iVar1);
  }
  if (iVar3 < -0x4e3) {
    FUN_180722320("scaled_written_pos.y is lower than limits. %d, %d, %d",iVar2,iVar3,iVar1);
  }
  if (iVar1 < -0x4e3) {
    FUN_180722320("scaled_written_pos.z is lower than limits. %d, %d, %d",iVar2,iVar3,iVar1);
  }
  if (0x1fb15 < iVar2) {
    FUN_180722320("scaled_written_pos.x is higher than limits. %d, %d, %d",iVar2,iVar3,iVar1);
  }
  if (0x1fb15 < iVar3) {
    FUN_180722320("scaled_written_pos.y is higher than limits. %d, %d, %d",iVar2,iVar3,iVar1);
  }
  if (0x7b19 < iVar1) {
    FUN_180722320("scaled_written_pos.z is higher than limits. %d, %d, %d",iVar2,iVar3,iVar1);
  }
  compression_encode_int_safe(param_2,iVar2,param_1 + 0x18);
  compression_encode_int_safe(param_2,iVar3,param_1 + 0x24);
  compression_encode_int_safe(param_2,iVar1,param_1 + 0x30);
  FUN_1806e7ba0(param_1,param_2,&local_18,&local_28);
  return;
}




/* FUN_1806e7ba0 @ 0x1806e7ba0 */

void FUN_1806e7ba0(longlong param_1,longlong param_2,float *param_3,int *param_4)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  
  if ((*(char *)(param_1 + 0x48) == '\0') &&
     (lVar6 = (longlong)(*param_4 - *(int *)(param_1 + 0x3c)),
     lVar4 = (longlong)(param_4[1] - *(int *)(param_1 + 0x40)),
     lVar8 = (longlong)(param_4[2] - *(int *)(param_1 + 0x44)),
     lVar4 = lVar8 * lVar8 + lVar4 * lVar4 + lVar6 * lVar6, 250000 < lVar4)) {
    if (lVar4 < 0xf4241) {
      iVar7 = 2;
    }
    else {
      if (4000000 < lVar4) {
        return;
      }
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 3;
  }
  fVar9 = param_3[1];
  fVar10 = param_3[2];
  local_38 = DAT_180b27698;
  local_34 = 0x3f800000;
  local_30 = DAT_180b26e1c / (float)((1 << (sbyte)iVar7) - 1);
  local_30 = local_30 + local_30;
  local_2c = iVar7;
  uVar2 = float_compression_encode_safe(&local_38,*param_3 * DAT_180b2726c - (float)*param_4);
  fVar9 = fVar9 * DAT_180b2726c;
  uVar5 = *(int *)(param_2 + 0x5c4) >> 0x1f & 0x1f;
  iVar3 = *(int *)(param_2 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(*(longlong *)(param_2 + 0x598) + (longlong)(iVar3 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)uVar2 << (((byte)iVar3 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_2 + 0x5c4) = *(int *)(param_2 + 0x5c4) + iVar7;
  *(int *)(param_2 + 0x5c8) = *(int *)(param_2 + 0x5c8) + iVar7;
  uVar2 = float_compression_encode_safe(&local_38,fVar9 - (float)param_4[1]);
  fVar10 = fVar10 * DAT_180b2726c;
  uVar5 = *(int *)(param_2 + 0x5c4) >> 0x1f & 0x1f;
  iVar3 = *(int *)(param_2 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(*(longlong *)(param_2 + 0x598) + (longlong)(iVar3 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)uVar2 << (((byte)iVar3 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_2 + 0x5c4) = *(int *)(param_2 + 0x5c4) + iVar7;
  *(int *)(param_2 + 0x5c8) = *(int *)(param_2 + 0x5c8) + iVar7;
  uVar2 = float_compression_encode_safe(&local_38,fVar10 - (float)param_4[2]);
  uVar5 = *(int *)(param_2 + 0x5c4) >> 0x1f & 0x1f;
  iVar3 = *(int *)(param_2 + 0x5c4) + uVar5;
  puVar1 = (ulonglong *)(*(longlong *)(param_2 + 0x598) + (longlong)(iVar3 >> 5) * 4);
  *puVar1 = *puVar1 | (ulonglong)uVar2 << (((byte)iVar3 & 0x1f) - (char)uVar5 & 0x3f);
  *(int *)(param_2 + 0x5c4) = *(int *)(param_2 + 0x5c4) + iVar7;
  *(int *)(param_2 + 0x5c8) = *(int *)(param_2 + 0x5c8) + iVar7;
  return;
}




/* FUN_1806e7dc0 @ 0x1806e7dc0 */

undefined8 FUN_1806e7dc0(longlong param_1,undefined8 param_2,float *param_3,int *param_4)

{
  int iVar1;
  float fVar2;
  char cVar3;
  char extraout_AL;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  float fVar10;
  float local_res8 [2];
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  
  fVar2 = DAT_180b26a14;
  iVar1 = param_4[1];
  local_1c = 1;
  if (*(char *)(param_1 + 0x48) == '\0') {
    iVar9 = param_4[2];
    lVar7 = (longlong)(*param_4 - *(int *)(param_1 + 0x3c));
    lVar6 = (longlong)(iVar1 - *(int *)(param_1 + 0x40));
    lVar8 = (longlong)(iVar9 - *(int *)(param_1 + 0x44));
    lVar6 = lVar8 * lVar8 + lVar6 * lVar6 + lVar7 * lVar7;
    if (lVar6 < 0x3d091) {
      local_1c = 3;
    }
    else if (lVar6 < 0xf4241) {
      local_1c = 2;
    }
    else if (4000000 < lVar6) {
      local_1c = 0;
    }
  }
  else {
    iVar9 = param_4[2];
    local_1c = 3;
  }
  fVar10 = (float)iVar9 * DAT_180b26a14;
  *param_3 = (float)*param_4 * DAT_180b26a14;
  param_3[2] = fVar10;
  param_3[1] = (float)iVar1 * fVar2;
  if (local_1c == 0) {
    uVar5 = 1;
  }
  else {
    local_28 = DAT_180b27698;
    local_24 = 0x3f800000;
    local_res8[0] = 0.0;
    local_20 = DAT_180b26e1c / (float)((1 << (sbyte)local_1c) - 1);
    local_20 = local_20 + local_20;
    cVar3 = compression_decode_float_safe(param_2,local_res8,&local_28);
    fVar10 = local_res8[0] * fVar2;
    local_res8[0] = 0.0;
    *param_3 = fVar10 + *param_3;
    if ((cVar3 == '\0') || (compression_decode_float_safe(param_2,local_res8,&local_28), extraout_AL == '\0')) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    fVar10 = local_res8[0] * fVar2;
    local_res8[0] = 0.0;
    param_3[1] = fVar10 + param_3[1];
    if ((bVar4) && (cVar3 = compression_decode_float_safe(param_2,local_res8,&local_28), cVar3 != '\0')) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    param_3[2] = local_res8[0] * fVar2 + param_3[2];
  }
  return uVar5;
}




/* FUN_1806e7fa0 @ 0x1806e7fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806e7fa0(int *param_1,longlong *param_2,longlong *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  char local_res18 [8];
  undefined1 local_res20 [8];
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined4 *puStack_90;
  longlong *local_88;
  char *pcStack_80;
  longlong *local_78;
  undefined8 *puStack_70;
  undefined1 *local_68;
  undefined8 *puStack_60;
  longlong *local_58 [2];
  code *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_res20[0] = 1;
  if (0 < (int)((param_3[1] - *param_3) / 0xd08)) {
    local_res18[0] = '\0';
    local_b8 = _DAT_180b28880;
    uStack_b0 = _UNK_180b28888;
    local_a8 = _DAT_180b28940;
    uStack_a0 = _UNK_180b28948;
    local_c0[0] = (undefined4)(param_2[1] - *param_2 >> 3);
    local_d8[0] = 0;
    local_d0 = local_58;
    local_98 = local_res20;
    puStack_90 = local_c0;
    pcStack_80 = local_res18;
    puStack_70 = &local_a8;
    local_68 = local_d8;
    puStack_60 = &local_b8;
    local_48 = FUN_1806e8aa0;
    local_40 = &LAB_1806e89a0;
    local_88 = param_2;
    local_78 = param_3;
    local_58[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c);
    *local_58[0] = (longlong)local_98;
    local_58[0][1] = (longlong)puStack_90;
    local_58[0][2] = (longlong)local_88;
    local_58[0][3] = (longlong)pcStack_80;
    local_58[0][4] = (longlong)local_78;
    local_58[0][5] = (longlong)puStack_70;
    local_58[0][6] = (longlong)local_68;
    local_58[0][7] = (longlong)puStack_60;
    uVar1 = FUN_1801f1f90();
    if (local_res18[0] == '\0') {
      *param_1 = 0;
      iVar3 = 2;
      param_1[1] = 2;
      param_1[2] = 0;
      param_1[3] = 2;
      param_1[4] = 0;
      param_1[5] = 1;
      iVar4 = 2;
      iVar5 = 0;
      iVar9 = 0;
      iVar7 = 1;
      iVar8 = 0;
    }
    else {
      fVar16 = (float)local_b8 * DAT_180b2726c;
      local_b8._4_4_ = local_b8._4_4_ * DAT_180b2726c;
      uStack_b0._0_4_ = (float)uStack_b0 * DAT_180b2726c;
      auVar10._0_4_ = (float)local_a8 * DAT_180b2726c;
      auVar14._0_4_ = local_a8._4_4_ * DAT_180b2726c;
      auVar12._0_4_ = (float)uStack_a0 * DAT_180b2726c;
      if (fVar16 <= 0.0) {
        fVar16 = fVar16 - DAT_180b26e14;
      }
      iVar5 = (int)fVar16;
      if (local_b8._4_4_ <= 0.0) {
        local_b8._4_4_ = local_b8._4_4_ - DAT_180b26e14;
      }
      iVar9 = (int)local_b8._4_4_;
      if ((float)uStack_b0 <= 0.0) {
        uStack_b0._0_4_ = (float)uStack_b0 - DAT_180b26e14;
      }
      iVar8 = (int)(float)uStack_b0;
      iVar3 = (int)auVar10._0_4_;
      if (auVar10._0_4_ <= 0.0) {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar10._0_4_)) {
          auVar11._4_4_ = auVar10._0_4_;
          auVar11._0_4_ = auVar10._0_4_;
          auVar11._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar11);
          uVar1 = uVar1 & 1 ^ 1;
          auVar10._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar10._0_4_ = auVar10._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar10._0_4_)) {
          auVar10._4_4_ = auVar10._0_4_;
          auVar10._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar10);
          uVar1 = uVar1 & 1 ^ 1;
          auVar10._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar10._0_4_ = auVar10._0_4_ + DAT_180b267c8;
      }
      iVar3 = (int)auVar14._0_4_;
      if (auVar14._0_4_ <= 0.0) {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar14._0_4_)) {
          auVar15._4_4_ = auVar14._0_4_;
          auVar15._0_4_ = auVar14._0_4_;
          auVar15._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar15);
          uVar1 = uVar1 & 1 ^ 1;
          auVar14._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar14._0_4_ = auVar14._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar14._0_4_)) {
          auVar14._4_4_ = auVar14._0_4_;
          auVar14._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar14);
          uVar1 = uVar1 & 1 ^ 1;
          auVar14._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar14._0_4_ = auVar14._0_4_ + DAT_180b267c8;
      }
      iVar3 = (int)auVar12._0_4_;
      if (auVar12._0_4_ <= 0.0) {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar12._0_4_)) {
          auVar13._4_4_ = auVar12._0_4_;
          auVar13._0_4_ = auVar12._0_4_;
          auVar13._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar13);
          auVar12._0_4_ = (float)(int)(iVar3 + (uVar1 & 1 ^ 1));
        }
        auVar12._0_4_ = auVar12._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar12._0_4_)) {
          auVar12._4_4_ = auVar12._0_4_;
          auVar12._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar12);
          auVar12._0_4_ = (float)(int)(iVar3 + (uVar1 & 1 ^ 1));
        }
        auVar12._0_4_ = auVar12._0_4_ + DAT_180b267c8;
      }
      iVar2 = 0;
      iVar7 = 0;
      for (iVar3 = (int)auVar10._0_4_ - iVar5; iVar3 != 0; iVar3 = iVar3 >> 1) {
        iVar7 = iVar7 + 1;
      }
      iVar6 = 0;
      for (iVar3 = (int)auVar14._0_4_ - iVar9; iVar3 != 0; iVar3 = iVar3 >> 1) {
        iVar6 = iVar6 + 1;
      }
      for (iVar3 = (int)auVar12._0_4_ - iVar8; iVar3 != 0; iVar3 = iVar3 >> 1) {
        iVar2 = iVar2 + 1;
      }
      *param_1 = iVar5;
      iVar4 = 2;
      if (2 < iVar7) {
        iVar4 = iVar7;
      }
      param_1[1] = iVar4;
      param_1[2] = iVar9;
      iVar3 = 2;
      if (2 < iVar6) {
        iVar3 = iVar6;
      }
      param_1[3] = iVar3;
      param_1[4] = iVar8;
      iVar7 = 1;
      if (1 < iVar2) {
        iVar7 = iVar2;
      }
      param_1[5] = iVar7;
    }
    local_d0 = (longlong **)CONCAT44((1 << ((byte)iVar4 & 0x1f)) + -1 + iVar5,iVar5);
    *(longlong ***)(param_1 + 6) = local_d0;
    param_1[8] = iVar4;
    local_d0 = (longlong **)CONCAT44((1 << ((byte)iVar3 & 0x1f)) + -1 + iVar9,iVar9);
    *(longlong ***)(param_1 + 9) = local_d0;
    param_1[0xb] = iVar3;
    local_d0 = (longlong **)CONCAT44(iVar8 + -1 + (1 << ((byte)iVar7 & 0x1f)),iVar8);
    *(longlong ***)(param_1 + 0xc) = local_d0;
    param_1[0xe] = iVar7;
  }
  return;
}




/* FUN_1806e83d0 @ 0x1806e83d0 */

void FUN_1806e83d0(undefined8 *param_1,int param_2,int param_3)

{
  float *pfVar1;
  char cVar2;
  float fVar3;
  longlong lVar4;
  float *pfVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  
  if (param_2 < param_3) {
    uVar9 = (ulonglong)param_2;
    lVar10 = uVar9 * 0xd080;
    lVar8 = uVar9 * 8 + 4;
    uVar12 = (ulonglong)(uint)(param_3 - param_2);
    do {
      if (*(char *)*param_1 == '\0') {
LAB_1806e846e:
        *(undefined1 *)param_1[3] = 1;
        lVar7 = *(longlong *)param_1[4];
        pfVar5 = (float *)param_1[5];
        fVar3 = *(float *)(lVar7 + 0x1a10 + lVar10);
        if (((*pfVar5 <= fVar3 && fVar3 != *pfVar5) ||
            (pfVar5[1] < *(float *)(lVar7 + 0x1a14 + lVar10))) ||
           (pfVar5[2] < *(float *)(lVar7 + 0x1a18 + lVar10))) {
          pcVar6 = (char *)param_1[6];
          do {
            do {
            } while (*pcVar6 != '\0');
            LOCK();
            cVar2 = *pcVar6;
            if (cVar2 == '\0') {
              *pcVar6 = '\x01';
            }
            UNLOCK();
          } while (cVar2 != '\0');
          auVar13 = maxps(*(undefined1 (*) [16])param_1[5],
                          *(undefined1 (*) [16])(lVar7 + 0x1a10 + lVar10));
          *(undefined1 (*) [16])param_1[5] = auVar13;
          *pcVar6 = '\0';
          fVar3 = *(float *)(lVar7 + 0x1a10 + lVar10);
        }
        pfVar5 = (float *)param_1[7];
        if (((fVar3 < *pfVar5) ||
            (pfVar1 = (float *)(lVar7 + 0x1a14 + lVar10),
            *pfVar1 <= pfVar5[1] && pfVar5[1] != *pfVar1)) ||
           (pfVar1 = (float *)(lVar7 + 0x1a18 + lVar10),
           *pfVar1 <= pfVar5[2] && pfVar5[2] != *pfVar1)) {
          pcVar6 = (char *)param_1[6];
          do {
            do {
            } while (*pcVar6 != '\0');
            LOCK();
            cVar2 = *pcVar6;
            if (cVar2 == '\0') {
              *pcVar6 = '\x01';
            }
            UNLOCK();
          } while (cVar2 != '\0');
          auVar13 = minps(*(undefined1 (*) [16])param_1[7],
                          *(undefined1 (*) [16])(lVar7 + 0x1a10 + lVar10));
          *(undefined1 (*) [16])param_1[7] = auVar13;
          *pcVar6 = '\0';
        }
      }
      else {
        lVar7 = 0;
        if (0 < *(int *)param_1[1]) {
          plVar11 = *(longlong **)param_1[2];
          do {
            lVar4 = *(longlong *)(*plVar11 + 0x5960);
            if ((uVar9 < (ulonglong)(*(longlong *)(*plVar11 + 0x5968) - lVar4 >> 3)) &&
               ((*(byte *)(lVar4 + lVar8) & 4) != 0)) goto LAB_1806e846e;
            lVar7 = lVar7 + 1;
            plVar11 = plVar11 + 1;
          } while (lVar7 < *(int *)param_1[1]);
        }
        if (*(char *)*param_1 == '\0') goto LAB_1806e846e;
      }
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
      lVar10 = lVar10 + 0xd080;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  return;
}




/* FUN_1806e8570 @ 0x1806e8570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806e8570(int *param_1,longlong *param_2,longlong *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  char local_res18 [8];
  undefined1 local_res20 [8];
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 *local_98;
  undefined4 *puStack_90;
  longlong *local_88;
  char *pcStack_80;
  longlong *local_78;
  undefined8 *puStack_70;
  undefined1 *local_68;
  undefined8 *puStack_60;
  longlong *local_58 [2];
  code *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_res20[0] = 0;
  if (0 < (int)((param_3[1] - *param_3) / 0xd08)) {
    local_res18[0] = '\0';
    local_b8 = _DAT_180b28880;
    uStack_b0 = _UNK_180b28888;
    local_a8 = _DAT_180b28940;
    uStack_a0 = _UNK_180b28948;
    local_c0[0] = (undefined4)(param_2[1] - *param_2 >> 3);
    local_d8[0] = 0;
    local_d0 = local_58;
    local_98 = local_res20;
    puStack_90 = local_c0;
    pcStack_80 = local_res18;
    puStack_70 = &local_a8;
    local_68 = local_d8;
    puStack_60 = &local_b8;
    local_48 = FUN_1806e89b0;
    local_40 = &LAB_1806e89a0;
    local_88 = param_2;
    local_78 = param_3;
    local_58[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c);
    *local_58[0] = (longlong)local_98;
    local_58[0][1] = (longlong)puStack_90;
    local_58[0][2] = (longlong)local_88;
    local_58[0][3] = (longlong)pcStack_80;
    local_58[0][4] = (longlong)local_78;
    local_58[0][5] = (longlong)puStack_70;
    local_58[0][6] = (longlong)local_68;
    local_58[0][7] = (longlong)puStack_60;
    uVar1 = FUN_1801f1f90();
    if (local_res18[0] == '\0') {
      *param_1 = 0;
      iVar3 = 2;
      param_1[1] = 2;
      param_1[2] = 0;
      param_1[3] = 2;
      param_1[4] = 0;
      param_1[5] = 1;
      iVar4 = 2;
      iVar5 = 0;
      iVar9 = 0;
      iVar7 = 1;
      iVar8 = 0;
    }
    else {
      fVar16 = (float)local_b8 * DAT_180b2726c;
      local_b8._4_4_ = local_b8._4_4_ * DAT_180b2726c;
      uStack_b0._0_4_ = (float)uStack_b0 * DAT_180b2726c;
      auVar10._0_4_ = (float)local_a8 * DAT_180b2726c;
      auVar14._0_4_ = local_a8._4_4_ * DAT_180b2726c;
      auVar12._0_4_ = (float)uStack_a0 * DAT_180b2726c;
      if (fVar16 <= 0.0) {
        fVar16 = fVar16 - DAT_180b26e14;
      }
      iVar5 = (int)fVar16;
      if (local_b8._4_4_ <= 0.0) {
        local_b8._4_4_ = local_b8._4_4_ - DAT_180b26e14;
      }
      iVar9 = (int)local_b8._4_4_;
      if ((float)uStack_b0 <= 0.0) {
        uStack_b0._0_4_ = (float)uStack_b0 - DAT_180b26e14;
      }
      iVar8 = (int)(float)uStack_b0;
      iVar3 = (int)auVar10._0_4_;
      if (auVar10._0_4_ <= 0.0) {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar10._0_4_)) {
          auVar11._4_4_ = auVar10._0_4_;
          auVar11._0_4_ = auVar10._0_4_;
          auVar11._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar11);
          uVar1 = uVar1 & 1 ^ 1;
          auVar10._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar10._0_4_ = auVar10._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar10._0_4_)) {
          auVar10._4_4_ = auVar10._0_4_;
          auVar10._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar10);
          uVar1 = uVar1 & 1 ^ 1;
          auVar10._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar10._0_4_ = auVar10._0_4_ + DAT_180b267c8;
      }
      iVar3 = (int)auVar14._0_4_;
      if (auVar14._0_4_ <= 0.0) {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar14._0_4_)) {
          auVar15._4_4_ = auVar14._0_4_;
          auVar15._0_4_ = auVar14._0_4_;
          auVar15._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar15);
          uVar1 = uVar1 & 1 ^ 1;
          auVar14._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar14._0_4_ = auVar14._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar14._0_4_)) {
          auVar14._4_4_ = auVar14._0_4_;
          auVar14._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar14);
          uVar1 = uVar1 & 1 ^ 1;
          auVar14._0_4_ = (float)(int)(iVar3 + uVar1);
        }
        auVar14._0_4_ = auVar14._0_4_ + DAT_180b267c8;
      }
      iVar3 = (int)auVar12._0_4_;
      if (auVar12._0_4_ <= 0.0) {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar12._0_4_)) {
          auVar13._4_4_ = auVar12._0_4_;
          auVar13._0_4_ = auVar12._0_4_;
          auVar13._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar13);
          auVar12._0_4_ = (float)(int)(iVar3 + (uVar1 & 1 ^ 1));
        }
        auVar12._0_4_ = auVar12._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar3 != -0x80000000) && ((float)iVar3 != auVar12._0_4_)) {
          auVar12._4_4_ = auVar12._0_4_;
          auVar12._8_8_ = 0;
          uVar1 = movmskps(uVar1,auVar12);
          auVar12._0_4_ = (float)(int)(iVar3 + (uVar1 & 1 ^ 1));
        }
        auVar12._0_4_ = auVar12._0_4_ + DAT_180b267c8;
      }
      iVar2 = 0;
      iVar7 = 0;
      for (iVar3 = (int)auVar10._0_4_ - iVar5; iVar3 != 0; iVar3 = iVar3 >> 1) {
        iVar7 = iVar7 + 1;
      }
      iVar6 = 0;
      for (iVar3 = (int)auVar14._0_4_ - iVar9; iVar3 != 0; iVar3 = iVar3 >> 1) {
        iVar6 = iVar6 + 1;
      }
      for (iVar3 = (int)auVar12._0_4_ - iVar8; iVar3 != 0; iVar3 = iVar3 >> 1) {
        iVar2 = iVar2 + 1;
      }
      *param_1 = iVar5;
      iVar4 = 2;
      if (2 < iVar7) {
        iVar4 = iVar7;
      }
      param_1[1] = iVar4;
      param_1[2] = iVar9;
      iVar3 = 2;
      if (2 < iVar6) {
        iVar3 = iVar6;
      }
      param_1[3] = iVar3;
      param_1[4] = iVar8;
      iVar7 = 1;
      if (1 < iVar2) {
        iVar7 = iVar2;
      }
      param_1[5] = iVar7;
    }
    local_d0 = (longlong **)CONCAT44((1 << ((byte)iVar4 & 0x1f)) + -1 + iVar5,iVar5);
    *(longlong ***)(param_1 + 6) = local_d0;
    param_1[8] = iVar4;
    local_d0 = (longlong **)CONCAT44((1 << ((byte)iVar3 & 0x1f)) + -1 + iVar9,iVar9);
    *(longlong ***)(param_1 + 9) = local_d0;
    param_1[0xb] = iVar3;
    local_d0 = (longlong **)CONCAT44(iVar8 + -1 + (1 << ((byte)iVar7 & 0x1f)),iVar8);
    *(longlong ***)(param_1 + 0xc) = local_d0;
    param_1[0xe] = iVar7;
  }
  return;
}




/* FUN_1806e89b0 @ 0x1806e89b0 */

TypeDescriptor * FUN_1806e89b0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_0361e7913b75192d712b447447d78c73>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      uVar2 = puVar1[7];
      puVar3[6] = puVar1[6];
      puVar3[7] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_1806e8aa0 @ 0x1806e8aa0 */

TypeDescriptor * FUN_1806e8aa0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_4721e231c8604402e17236f09ecf0e8c>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      uVar2 = puVar1[7];
      puVar3[6] = puVar1[6];
      puVar3[7] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_1806e8b90 @ 0x1806e8b90 */

char FUN_1806e8b90(undefined8 param_1,longlong param_2)

{
  char cVar1;
  bool bVar2;
  uint local_res10 [2];
  uint local_res18 [2];
  
  bVar2 = false;
  cVar1 = integer_compression_decode_safe(param_1,param_2,&DAT_180d067d0);
  if ((cVar1 == '\0') || (cVar1 = integer_compression_decode_safe(param_1,param_2 + 8,&DAT_180adc998), cVar1 == '\0'))
  {
LAB_1806e8bfd:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 0;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8bfd;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  local_res18[0] = 0;
  if ((cVar1 == '\0') || (cVar1 = compression_decode_uint_safe(param_1,local_res18,&DAT_180adc9b8), cVar1 == '\0'))
  {
LAB_1806e8c4e:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = (uint)bVar2;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8c4e;
    cVar1 = '\x01';
  }
  *(ulonglong *)(param_2 + 0x20) = (ulonglong)local_res18[0];
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x2c,&DAT_180adc9c8), cVar1 == '\0')) {
LAB_1806e8ca3:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8ca3;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x30,&DAT_180adc958), cVar1 == '\0')) {
LAB_1806e8cf6:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8cf6;
    cVar1 = '\x01';
  }
  if (*(float *)(param_2 + 0x30) <= 0.0 && *(float *)(param_2 + 0x30) != 0.0) {
    *(undefined4 *)(param_2 + 0x30) = 0xbe4ccccd;
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if (cVar1 == '\0') {
LAB_1806e8d6a:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = (uint)(*(char *)(param_2 + 0x40) != '\0');
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    *(bool *)(param_2 + 0x40) = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8d6a;
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8d6a;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x38,&DAT_180adc958), cVar1 == '\0')) {
LAB_1806e8db8:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8db8;
    cVar1 = '\x01';
  }
  if (*(float *)(param_2 + 0x38) <= 0.0 && *(float *)(param_2 + 0x38) != 0.0) {
    *(undefined4 *)(param_2 + 0x38) = 0x3ecccccd;
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 == '\0') ||
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x3c,&DAT_180adc968), cVar1 == '\0')) {
LAB_1806e8e13:
    cVar1 = '\0';
  }
  else {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 == '\0') goto LAB_1806e8e13;
    cVar1 = '\x01';
  }
  if (bVar2 == false) {
    return cVar1;
  }
  if ((cVar1 != '\0') &&
     (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x28,&DAT_180adc978), cVar1 != '\0')) {
    local_res10[0] = 1;
    cVar1 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar2 = local_res10[0] != 0;
    if (cVar1 != '\0') {
      cVar1 = '\x01';
      goto LAB_1806e8e5f;
    }
  }
  cVar1 = '\0';
LAB_1806e8e5f:
  if (bVar2 != false) {
    if ((cVar1 == '\0') ||
       (cVar1 = compression_decode_float_safe(param_1,param_2 + 0x34,&DAT_180adc958), cVar1 == '\0')) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    if (*(float *)(param_2 + 0x34) <= 0.0 && *(float *)(param_2 + 0x34) != 0.0) {
      *(undefined4 *)(param_2 + 0x34) = 0xbe4ccccd;
    }
  }
  return cVar1;
}




/* FUN_1806e8eb0 @ 0x1806e8eb0 */

undefined8 FUN_1806e8eb0(longlong param_1,undefined4 *param_2)

{
  ulonglong *puVar1;
  float fVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  
  cVar5 = compression_encode_int_safe(param_1,*param_2,&DAT_180d067d0);
  if ((cVar5 == '\0') || (cVar5 = compression_encode_int_safe(param_1,param_2[2],&DAT_180adc998), cVar5 == '\0'))
  {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (DAT_180b27614 == (float)param_2[0xd]) {
    if ((float)param_2[10] == 0.0) {
      if ((float)param_2[0xf] == 0.0) {
        if (DAT_180b26c00 == (float)param_2[0xe]) {
          if (*(char *)(param_2 + 0x10) == '\0') {
            if (DAT_180b27614 == (float)param_2[0xc]) {
              if (DAT_180b26e1c == (float)param_2[0xb]) {
                if (*(longlong *)(param_2 + 8) == 0) goto LAB_1806e930f;
                uVar8 = 1;
              }
              else {
                uVar8 = 2;
              }
            }
            else {
              uVar8 = 3;
            }
          }
          else {
            uVar8 = 4;
          }
        }
        else {
          uVar8 = 5;
        }
      }
      else {
        uVar8 = 6;
      }
    }
    else {
      uVar8 = 7;
    }
  }
  else {
    uVar8 = 8;
  }
  uVar3 = param_2[8];
  if (((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) &&
     (cVar5 = compression_encode_uint_safe(param_1,uVar3,&DAT_180adc9b8), cVar5 != '\0')) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (1 < uVar8) {
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc9c8,param_2[0xb]);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 10;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 10;
    }
    else {
      bVar4 = false;
    }
  }
  if (2 < uVar8) {
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc958,param_2[0xc]);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    }
    else {
      bVar4 = false;
    }
  }
  if (3 < uVar8) {
    if (((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) &&
       (cVar5 = compression_encode_int_safe(param_1,*(undefined1 *)(param_2 + 0x10),&DAT_180adc9a8), cVar5 != '\0'
       )) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  if (4 < uVar8) {
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc958,param_2[0xe]);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    }
    else {
      bVar4 = false;
    }
  }
  if (5 < uVar8) {
    fVar2 = (float)param_2[0xf];
    fVar10 = 0.0;
    if ((0.0 <= fVar2) && (fVar10 = fVar2, DAT_180b26e1c <= fVar2)) {
      fVar10 = DAT_180b26e1c;
    }
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc968,fVar10);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    }
    else {
      bVar4 = false;
    }
  }
  if (6 < uVar8) {
    fVar2 = (float)param_2[10];
    fVar10 = 0.0;
    if ((0.0 <= fVar2) && (fVar10 = fVar2, DAT_180b26e1c <= fVar2)) {
      fVar10 = DAT_180b26e1c;
    }
    if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8), cVar5 != '\0')) {
      uVar6 = float_compression_encode_safe(&DAT_180adc978,fVar10);
      uVar9 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar7 = *(int *)(param_1 + 0x5c4) + uVar9;
      bVar4 = true;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar6 << (((byte)iVar7 & 0x1f) - (char)uVar9 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 7;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 7;
    }
    else {
      bVar4 = false;
    }
  }
  if (7 < uVar8) {
    if (!bVar4) {
      return 0;
    }
    cVar5 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8);
    if (cVar5 == '\0') {
      return 0;
    }
    uVar8 = float_compression_encode_safe(&DAT_180adc958,param_2[0xd]);
    uVar6 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
    iVar7 = *(int *)(param_1 + 0x5c4) + uVar6;
    puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar7 >> 5) * 4);
    *puVar1 = *puVar1 | (ulonglong)uVar8 << (((byte)iVar7 & 0x1f) - (char)uVar6 & 0x3f);
    *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 6;
    *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 6;
    return 1;
  }
LAB_1806e930f:
  if ((bVar4) && (cVar5 = compression_encode_int_safe(param_1,0,&DAT_180adc9a8), cVar5 != '\0')) {
    return 1;
  }
  return 0;
}




/* FUN_1806e9350 @ 0x1806e9350 */

char FUN_1806e9350(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  uint local_res10 [2];
  
  *param_2 = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  bVar4 = false;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)(param_2 + 6) = 0xbe4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0xbe4ccccd;
  param_2[7] = 0x3ecccccd;
  *(undefined2 *)(param_2 + 8) = 0x100;
  *(undefined1 *)(param_2 + 9) = 1;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0xffffffffffffffff;
  param_2[0xf] = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 0x10) = 0xff;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x11) = 0;
  cVar2 = integer_compression_decode_safe(param_1,param_2 + 0x11,&DAT_180adc998);
  if (cVar2 == '\0') {
    cVar2 = *(char *)(param_2 + 9);
LAB_1806e9444:
    bVar1 = false;
  }
  else {
    local_res10[0] = (uint)(*(char *)(param_2 + 9) != '\0');
    cVar3 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    cVar2 = local_res10[0] != 0;
    *(char *)(param_2 + 9) = cVar2;
    if (cVar3 == '\0') goto LAB_1806e9444;
    bVar1 = true;
  }
  if (cVar2 != '\0') {
    if ((bVar1) && (cVar2 = FUN_1806e8b90(param_1,param_2), cVar2 != '\0')) {
      return '\x01';
    }
    return '\0';
  }
  if (((bVar1) &&
      (cVar2 = integer_compression_decode_safe(param_1,(longlong)param_2 + 0x4c,&DAT_180adc988), cVar2 != '\0')) &&
     (cVar2 = integer_compression_decode_safe(param_1,param_2 + 10,&DAT_180adca08), cVar2 != '\0')) {
    local_res10[0] = 0;
    cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    bVar4 = local_res10[0] != 0;
    if (cVar2 != '\0') {
      cVar2 = '\x01';
      goto LAB_1806e94cc;
    }
  }
  cVar2 = '\0';
LAB_1806e94cc:
  if (bVar4) {
    local_res10[0] = 0xffffffff;
    if ((((cVar2 == '\0') ||
         (cVar2 = integer_compression_decode_safe(param_1,(longlong)param_2 + 0x7c,&DAT_180adca18), cVar2 == '\0')) ||
        ((cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adca28), cVar2 == '\0' ||
         ((cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x84,&DAT_180adca38), cVar2 == '\0' ||
          (cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x54,&DAT_180adc9d8), cVar2 == '\0'))))
        )) || ((cVar2 = compression_decode_float_safe(param_1,param_2 + 0xb,&DAT_180adc9d8), cVar2 == '\0' ||
               (((((cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x5c,&DAT_180adc9e8),
                   cVar2 == '\0' ||
                   (cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 100,&DAT_180adc9d8),
                   cVar2 == '\0')) ||
                  (cVar2 = compression_decode_float_safe(param_1,param_2 + 0xd,&DAT_180adc9d8), cVar2 == '\0')) ||
                 ((cVar2 = compression_decode_float_safe(param_1,(longlong)param_2 + 0x6c,&DAT_180adc9e8),
                  cVar2 == '\0' ||
                  (cVar2 = integer_compression_decode_safe(param_1,(longlong)param_2 + 0x74,&DAT_180d067d0),
                  cVar2 == '\0')))) ||
                (cVar2 = integer_compression_decode_safe(param_1,param_2 + 0xf,&DAT_180d067d0), cVar2 == '\0')))))) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    *(undefined1 *)(param_2 + 0x10) = (undefined1)local_res10[0];
    return cVar2;
  }
  return cVar2;
}




/* FUN_1806e9630 @ 0x1806e9630 */

undefined8 FUN_1806e9630(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  
  cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x88),&DAT_180adc998);
  if ((cVar3 == '\0') ||
     (cVar3 = compression_encode_int_safe(param_1,*(undefined1 *)(param_2 + 0x48),&DAT_180adc9a8), cVar3 == '\0'))
  {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (*(char *)(param_2 + 0x48) == '\0') {
    if (((bVar2) &&
        (cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x4c),&DAT_180adc988),
        cVar3 != '\0')) &&
       (cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x50),&DAT_180adca08), cVar3 != '\0'
       )) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((((*(int *)(param_2 + 0x7c) == -1) && (*(char *)(param_2 + 0x80) == -1)) &&
        ((*(float *)(param_2 + 0x84) == 0.0 &&
         ((*(float *)(param_2 + 0x54) == 0.0 && (*(float *)(param_2 + 0x58) == 0.0)))))) &&
       ((*(float *)(param_2 + 0x5c) == 0.0 &&
        ((((*(float *)(param_2 + 100) == 0.0 && (*(float *)(param_2 + 0x68) == 0.0)) &&
          (*(float *)(param_2 + 0x6c) == 0.0)) && (*(int *)(param_2 + 0x74) == -1)))))) {
      if (!bVar2) {
        return 0;
      }
      puVar8 = &DAT_180adc9a8;
      uVar7 = 0;
    }
    else {
      if (!bVar2) {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,1,&DAT_180adc9a8);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x7c),&DAT_180adca18);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,(int)*(char *)(param_2 + 0x80),&DAT_180adca28);
      if (cVar3 == '\0') {
        return 0;
      }
      uVar4 = float_compression_encode_safe(&DAT_180adca38,*(undefined4 *)(param_2 + 0x84));
      uVar6 = *(int *)(param_1 + 0x5c4) >> 0x1f & 0x1f;
      iVar5 = *(int *)(param_1 + 0x5c4) + uVar6;
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x598) + (longlong)(iVar5 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)uVar4 << (((byte)iVar5 & 0x1f) - (char)uVar6 & 0x3f);
      *(int *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) + 8;
      *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 8;
      cVar3 = FUN_180645df0(param_1,param_2 + 0x54,&DAT_180adc9d8);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = FUN_180645df0(param_1,param_2 + 100,&DAT_180adc9d8);
      if (cVar3 == '\0') {
        return 0;
      }
      cVar3 = compression_encode_int_safe(param_1,*(undefined4 *)(param_2 + 0x74),&DAT_180d067d0);
      if (cVar3 == '\0') {
        return 0;
      }
      uVar7 = *(undefined4 *)(param_2 + 0x78);
      puVar8 = &DAT_180d067d0;
    }
    cVar3 = compression_encode_int_safe(param_1,uVar7,puVar8);
  }
  else {
    if (!bVar2) {
      return 0;
    }
    cVar3 = FUN_1806e8eb0(param_1,param_2);
  }
  if (cVar3 == '\0') {
    return 0;
  }
  return 1;
}




/* FUN_1806e9850 @ 0x1806e9850 */

char FUN_1806e9850(undefined8 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint local_res10 [2];
  
  param_2[0] = -1;
  param_2[1] = -1;
  *(undefined2 *)(param_2 + 10) = 0xff;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[0xb] = 0;
  cVar2 = integer_compression_decode_safe(param_1,param_2 + 0xb,&DAT_180adc998);
  if ((cVar2 == '\0') || (cVar2 = integer_compression_decode_safe(param_1,param_2,&DAT_180adc988), cVar2 == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = integer_compression_decode_safe(param_1,param_2 + 1,&DAT_180adca08);
  }
  else if (iVar1 == 1) {
    if (cVar2 == '\0') {
      return '\0';
    }
    local_res10[0] = (uint)(*(char *)((longlong)param_2 + 0x29) != '\0');
    cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9a8);
    *(bool *)((longlong)param_2 + 0x29) = local_res10[0] != 0;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return cVar2;
      }
      local_res10[0] = 0;
      if (((((cVar2 != '\0') &&
            (cVar2 = integer_compression_decode_safe(param_1,local_res10,&DAT_180adc9f8), cVar2 != '\0')) &&
           (cVar2 = compression_decode_float_safe(param_1,param_2 + 2,&DAT_180adc9d8), cVar2 != '\0')) &&
          ((cVar2 = compression_decode_float_safe(param_1,param_2 + 3,&DAT_180adc9d8), cVar2 != '\0' &&
           (cVar2 = compression_decode_float_safe(param_1,param_2 + 4,&DAT_180adc9e8), cVar2 != '\0')))) &&
         ((cVar2 = compression_decode_float_safe(param_1,param_2 + 6,&DAT_180adc9d8), cVar2 != '\0' &&
          ((cVar2 = compression_decode_float_safe(param_1,param_2 + 7,&DAT_180adc9d8), cVar2 != '\0' &&
           (cVar2 = compression_decode_float_safe(param_1,param_2 + 8,&DAT_180adc9e8), cVar2 != '\0')))))) {
        *(undefined1 *)(param_2 + 10) = (undefined1)local_res10[0];
        return '\x01';
      }
      *(undefined1 *)(param_2 + 10) = (undefined1)local_res10[0];
      return '\0';
    }
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 2,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 3,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 4,&DAT_180adc9e8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 6,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 7,&DAT_180adc9d8);
    if (cVar2 == '\0') {
      return '\0';
    }
    cVar2 = compression_decode_float_safe(param_1,param_2 + 8,&DAT_180adc9e8);
  }
  if (cVar2 == '\0') {
    return '\0';
  }
  return '\x01';
}




/* FUN_1806e9ad0 @ 0x1806e9ad0 */

char FUN_1806e9ad0(undefined8 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  
  cVar3 = compression_encode_int_safe(param_1,param_2[0xb],&DAT_180adc998);
  if ((cVar3 == '\0') || (cVar3 = compression_encode_int_safe(param_1,*param_2,&DAT_180adc988), cVar3 == '\0')) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    if (cVar3 == '\0') {
      return '\0';
    }
    uVar2 = param_2[1];
    puVar4 = &DAT_180adca08;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180742920(param_1,param_2[2],&DAT_180adc9d8);
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180742920(param_1,param_2[3],&DAT_180adc9d8);
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180742920(param_1,param_2[4],&DAT_180adc9e8);
      }
      else {
        if (iVar1 != 3) {
          return cVar3;
        }
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = compression_encode_int_safe(param_1,(int)(char)param_2[10],&DAT_180adc9f8);
        if (cVar3 == '\0') {
          return '\0';
        }
        cVar3 = FUN_180645df0(param_1,param_2 + 2,&DAT_180adc9d8);
      }
      if (cVar3 == '\0') {
        return '\0';
      }
      cVar3 = FUN_180645df0(param_1,param_2 + 6,&DAT_180adc9d8);
      goto LAB_1806e9bfb;
    }
    if (cVar3 == '\0') {
      return '\0';
    }
    puVar4 = &DAT_180adc9a8;
    uVar2 = (uint)(*(char *)((longlong)param_2 + 0x29) != '\0');
  }
  cVar3 = compression_encode_int_safe(param_1,uVar2,puVar4);
LAB_1806e9bfb:
  if (cVar3 == '\0') {
    return '\0';
  }
  return '\x01';
}




/* FUN_1806e9c20 @ 0x1806e9c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806e9c20(longlong *param_1,undefined8 param_2)

{
  double dVar1;
  longlong lVar2;
  LARGE_INTEGER LVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auStack_478 [32];
  LARGE_INTEGER local_458 [2];
  int aiStack_448 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  uVar10 = 0;
  if (0 < *(int *)(param_1[4] + 0x5c8)) {
    FUN_1806eaa00();
    *(undefined4 *)(*(longlong *)(param_1[1] + -8) + 0x5c4) = 0;
  }
  FUN_1806e9e90(param_1,param_2);
  LVar3 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(local_458);
    LVar3 = local_458[0];
  }
  lVar4 = param_1[1];
  plVar6 = (longlong *)*param_1;
  dVar1 = (double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  uVar5 = uVar10;
  uVar7 = uVar10;
  if (lVar4 - (longlong)plVar6 >> 3 != 0) {
    do {
      lVar4 = *(longlong *)((longlong)plVar6 + uVar5);
      if (((lVar4 != 0) && (*(int *)(lVar4 + 0x5c0) == 1)) &&
         ((double)param_1[0x969] + *(double *)(lVar4 + 0x5b8) < dVar1)) {
        *(undefined4 *)(lVar4 + 0x5c0) = 2;
        plVar6 = (longlong *)*param_1;
      }
      lVar4 = param_1[1];
      uVar13 = (int)uVar7 + 1;
      uVar5 = uVar5 + 8;
      uVar7 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)(lVar4 - (longlong)plVar6 >> 3));
  }
  lVar2 = param_1[0x96a];
  uVar12 = lVar4 - (longlong)plVar6 >> 3;
  uVar5 = uVar10;
  uVar7 = uVar10;
  uVar8 = uVar10;
  uVar11 = uVar10;
  if (uVar12 != 0) {
    do {
      lVar4 = *plVar6;
      uVar13 = (int)uVar8 + 0x19 + *(int *)(lVar4 + 0x5c8);
      if (((int)lVar2 * 8 + -8 < (int)uVar13) || (0xfe < (longlong)uVar11)) break;
      if ((lVar4 != 0) && ((*(uint *)(lVar4 + 0x5c0) & 0xfffffffd) == 0)) {
        uVar7 = (ulonglong)((int)uVar7 + 1);
        aiStack_448[uVar11] = (int)uVar5;
        uVar11 = uVar11 + 1;
        uVar8 = (ulonglong)uVar13;
      }
      uVar13 = (int)uVar5 + 1;
      plVar6 = plVar6 + 1;
      uVar5 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < uVar12);
  }
  compression_encode_int_safe(param_2,uVar7,&DAT_180adcaa8);
  if (0 < (int)uVar7) {
    do {
      lVar9 = (longlong)aiStack_448[uVar10];
      lVar4 = *(longlong *)(*param_1 + lVar9 * 8);
      compression_encode_int_safe(param_2,*(uint *)(lVar4 + 0x5a0) % 0xffa,&DAT_180adcab8);
      compression_encode_int_safe(param_2,*(undefined4 *)(lVar4 + 0x5c8),&DAT_180adcac8);
      FUN_180742b80(param_2,lVar4,*(undefined4 *)(lVar4 + 0x5c8));
      *(double *)(*(longlong *)(*param_1 + lVar9 * 8) + 0x5b8) = dVar1;
      lVar4 = *param_1;
      lVar2 = *(longlong *)(lVar4 + lVar9 * 8);
      if (*(int *)(lVar2 + 0x5c0) != 2) {
        *(double *)(lVar2 + 0x5b0) = dVar1;
        lVar4 = *param_1;
      }
      uVar10 = uVar10 + 1;
      *(undefined4 *)(*(longlong *)(lVar4 + lVar9 * 8) + 0x5c0) = 1;
    } while ((longlong)uVar10 < (longlong)(int)uVar7);
  }
  return;
}




/* FUN_1806e9e90 @ 0x1806e9e90 */

void FUN_1806e9e90(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  compression_encode_int_safe(param_2,*(uint *)(param_1 + 0x4b38) % 0xffa,&DAT_180adcab8);
  if (*(int *)(param_1 + 0x4b40) < *(int *)(param_1 + 0x4b3c)) {
    compression_encode_int_safe(param_2,1,&DAT_180adca88);
    compression_encode_int_safe(param_2,(*(int *)(param_1 + 0x4b3c) - 1U) % 0xffa,&DAT_180adcab8);
    iVar9 = *(int *)(param_1 + 0x4b3c);
    *(int *)(param_1 + 0x4b40) = iVar9;
  }
  else {
    compression_encode_int_safe(param_2,0,&DAT_180adca88);
    iVar9 = *(int *)(param_1 + 0x4b3c);
  }
  iVar6 = *(int *)(param_1 + 0x4b38);
  bVar2 = true;
  iVar5 = iVar6 + 1;
  iVar7 = iVar6;
  if (iVar6 < iVar9) {
    do {
      bVar1 = false;
      iVar8 = iVar7;
      if (iVar5 == iVar9) {
        iVar8 = iVar5;
        if (!bVar2) {
          iVar8 = iVar7;
        }
LAB_1806e9fee:
        compression_encode_int_safe(param_2,1,&DAT_180adca88);
        compression_encode_int_safe(param_2,iVar8 - iVar6,&DAT_180adca98);
        compression_encode_int_safe(param_2,iVar5 - iVar8,&DAT_180adca98);
        iVar9 = *(int *)(param_1 + 0x4b3c);
        bVar2 = true;
        iVar6 = iVar5;
        iVar7 = iVar5;
      }
      else {
        if (*(longlong *)(param_1 + 0x30 + (longlong)(iVar5 % 0x960) * 8) == 0) {
          bVar3 = bVar2;
          if (!bVar2) {
            bVar3 = true;
          }
          bVar1 = !bVar2;
          bVar2 = bVar3;
        }
        else if (bVar2) {
          bVar2 = false;
          iVar8 = iVar5;
        }
        if (bVar1) goto LAB_1806e9fee;
        if (bVar2) {
          iVar4 = iVar5 - iVar6;
          iVar7 = iVar5;
          if (iVar4 < 0xf) {
            iVar7 = iVar8;
          }
        }
        else {
          iVar4 = iVar5 - iVar8;
          iVar7 = iVar8;
        }
        iVar8 = iVar7;
        if (0xe < iVar4) goto LAB_1806e9fee;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar9);
  }
  compression_encode_int_safe(param_2,0,&DAT_180adca88);
  return;
}




/* FUN_1806ea070 @ 0x1806ea070 */

void FUN_1806ea070(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int local_res18 [2];
  
  iVar2 = 0;
  local_res18[0] = 0;
  cVar1 = FUN_1806ea4e0();
  iVar3 = 0;
  if ((cVar1 == '\0') ||
     (cVar1 = integer_compression_decode_safe(param_2,local_res18,&DAT_180adcaa8), iVar3 = local_res18[0],
     cVar1 == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (0 < iVar3) {
    do {
      if (!bVar4) {
        return;
      }
      cVar1 = FUN_1806ea0f0(param_1,param_2);
      bVar4 = cVar1 != '\0';
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}




/* FUN_1806ea0f0 @ 0x1806ea0f0 */

longlong FUN_1806ea0f0(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  byte bVar12;
  longlong lVar13;
  int iVar14;
  uint local_res8 [2];
  
  iVar8 = 0;
  iVar4 = 0;
  local_res8[0] = 0;
  cVar3 = integer_compression_decode_safe(param_2,local_res8,&DAT_180adcab8);
  uVar11 = *(uint *)(param_1 + 0x4b38) % 0xffa;
  uVar9 = local_res8[0] - uVar11;
  if (local_res8[0] <= uVar11) {
    uVar9 = uVar11 - local_res8[0];
  }
  if ((0x7fd < uVar9) && (iVar4 = 1, uVar11 < 0x7fd)) {
    iVar4 = -1;
  }
  iVar14 = (*(uint *)(param_1 + 0x4b38) / 0xffa + iVar4) * 0xffa + local_res8[0];
  iVar4 = iVar14 - *(int *)(param_1 + 0x4b44);
  if ((0x95f < iVar4) || (iVar14 < 0)) {
    return (ulonglong)(uint3)((uint)iVar4 >> 8) << 8;
  }
  lVar6 = FUN_1806eacd0();
  local_res8[0] = 0;
  if ((cVar3 == '\0') || (cVar3 = integer_compression_decode_safe(param_2,local_res8,&DAT_180adcac8), cVar3 == '\0'))
  {
    lVar13 = 0;
  }
  else {
    lVar13 = 1;
  }
  uVar9 = local_res8[0];
  if ((((longlong)*(int *)(lVar6 + 0x5c4) & 7U) == 0) &&
     (((longlong)*(int *)(param_2 + 0x5c4) & 7U) == 0)) {
    iVar4 = (int)local_res8[0] >> 3;
    if ((local_res8[0] & 7) != 0) {
      iVar4 = ((int)local_res8[0] >> 3) + 1;
    }
    memcpy((void *)(((longlong)*(int *)(lVar6 + 0x5c4) >> 3) + *(longlong *)(lVar6 + 0x598)),
           (void *)(((longlong)*(int *)(param_2 + 0x5c4) >> 3) + *(longlong *)(param_2 + 0x598)),
           (longlong)iVar4);
    *(int *)(param_2 + 0x5c4) = *(int *)(param_2 + 0x5c4) + uVar9;
    *(int *)(lVar6 + 0x5c4) = *(int *)(lVar6 + 0x5c4) + uVar9;
    uVar11 = *(uint *)(lVar6 + 0x5c4);
    *(int *)(lVar6 + 0x5c8) = *(int *)(lVar6 + 0x5c8) + uVar9;
    pbVar7 = (byte *)((longlong)((int)(uVar11 + ((int)uVar11 >> 0x1f & 7U)) >> 3) +
                     *(longlong *)(lVar6 + 0x598));
    uVar11 = uVar11 & 0x80000007;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffff8) + 1;
    }
    *pbVar7 = *pbVar7 & ~(-1 << ((byte)uVar11 & 0x1f));
  }
  else {
    for (; 0 < (int)uVar9; uVar9 = uVar9 - uVar11) {
      iVar4 = *(int *)(param_2 + 0x5c4);
      uVar11 = 0x20;
      if ((int)uVar9 < 0x20) {
        uVar11 = uVar9;
      }
      bVar10 = (byte)iVar4 & 0x1f;
      iVar5 = iVar4;
      if (iVar4 < 0) {
        iVar5 = iVar4 + 0x1f;
        bVar10 = bVar10 - 0x20;
      }
      uVar2 = *(ulonglong *)(*(longlong *)(param_2 + 0x598) + (longlong)(iVar5 >> 5) * 4);
      *(uint *)(param_2 + 0x5c4) = iVar4 + uVar11;
      iVar4 = *(int *)(lVar6 + 0x5c4);
      bVar12 = (byte)iVar4 & 0x1f;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1f;
        bVar12 = bVar12 - 0x20;
      }
      puVar1 = (ulonglong *)(*(longlong *)(lVar6 + 0x598) + (longlong)(iVar4 >> 5) * 4);
      *puVar1 = *puVar1 | (ulonglong)
                          ((int)(1L << ((byte)uVar11 & 0x3f)) - 1U &
                          (uint)(uVar2 >> (bVar10 & 0x3f))) << (bVar12 & 0x3f);
      *(int *)(lVar6 + 0x5c4) = *(int *)(lVar6 + 0x5c4) + uVar11;
      *(int *)(lVar6 + 0x5c8) = *(int *)(lVar6 + 0x5c8) + uVar11;
    }
  }
  if ((iVar14 < *(int *)(param_1 + 0x4b38)) || (*(int *)(param_1 + 0x4b3c) + 0x960 < iVar14)) {
    FUN_18074b280(lVar6);
  }
  else {
    if (*(longlong *)(param_1 + 0x30 + (longlong)(iVar14 % 0x960) * 8) == 0) {
      *(undefined8 *)(lVar6 + 0x5a8) = *(undefined8 *)(param_2 + 0x5a8);
      *(undefined4 *)(lVar6 + 0x5c4) = 0;
      *(int *)(lVar6 + 0x5a0) = iVar14;
      *(undefined4 *)(lVar6 + 0x5a4) = 0;
      *(longlong *)(param_1 + 0x30 + (longlong)(iVar14 % 0x960) * 8) = lVar6;
    }
    else {
      FUN_18074b280(lVar6);
    }
    do {
      if (*(longlong *)
           (param_1 + 0x30 + (longlong)((*(int *)(param_1 + 0x4b38) + iVar8) % 0x960) * 8) == 0)
      break;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x960);
    *(int *)(param_1 + 0x4b38) = *(int *)(param_1 + 0x4b38) + iVar8;
    if (*(int *)(param_1 + 0x4b3c) < iVar14) {
      *(int *)(param_1 + 0x4b3c) = iVar14 + 1;
      return lVar13;
    }
  }
  return lVar13;
}




/* FUN_1806ea460 @ 0x1806ea460 */

void FUN_1806ea460(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4b44);
  if (*(longlong *)(param_1 + 0x30 + (longlong)(iVar1 % 0x960) * 8) != 0) {
    FUN_18074b280();
    iVar1 = *(int *)(param_1 + 0x4b44);
  }
  *(undefined8 *)(param_1 + 0x30 + (longlong)(iVar1 % 0x960) * 8) = 0;
  *(int *)(param_1 + 0x4b44) = *(int *)(param_1 + 0x4b44) + 1;
  return;
}




/* FUN_1806ea4e0 @ 0x1806ea4e0 */

char FUN_1806ea4e0(longlong *param_1,undefined8 param_2)

{
  void *_Src;
  bool bVar1;
  char cVar2;
  longlong lVar3;
  void *_Dst;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
  uint local_res8 [2];
  int local_res18 [2];
  uint local_res20 [2];
  
  uVar10 = 0;
  iVar8 = 0;
  local_res8[0] = 0;
  cVar2 = integer_compression_decode_safe(param_2,local_res8,&DAT_180adcab8);
  uVar12 = *(uint *)((longlong)param_1 + 0x4b34);
  uVar11 = uVar12 % 0xffa;
  uVar4 = local_res8[0] - uVar11;
  if (local_res8[0] <= uVar11) {
    uVar4 = uVar11 - local_res8[0];
  }
  iVar7 = iVar8;
  if ((0x7fd < uVar4) && (iVar7 = 1, uVar11 < 0x7fd)) {
    iVar7 = -1;
  }
  iVar7 = (uVar12 / 0xffa + iVar7) * 0xffa + local_res8[0];
  if ((int)uVar12 < iVar7) {
    *(int *)((longlong)param_1 + 0x4b34) = iVar7;
  }
  bVar14 = false;
  if (cVar2 == '\0') {
LAB_1806ea5bb:
    bVar1 = false;
  }
  else {
    local_res8[0] = 0;
    cVar2 = integer_compression_decode_safe(param_2,local_res8,&DAT_180adca88);
    bVar14 = local_res8[0] != 0;
    if (cVar2 == '\0') goto LAB_1806ea5bb;
    bVar1 = true;
  }
  if (bVar14) {
    if ((bVar1) && (cVar2 = integer_compression_decode_safe(param_2,local_res8,&DAT_180adcab8), cVar2 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  pvVar9 = (void *)param_1[1];
  _Dst = (void *)*param_1;
  uVar6 = uVar10;
  uVar13 = uVar10;
  if ((longlong)pvVar9 - (longlong)_Dst >> 3 != 0) {
    do {
      uVar12 = (uint)uVar13;
      if (*(int *)((longlong)param_1 + 0x4b34) <=
          *(int *)(*(longlong *)(uVar6 + (longlong)_Dst) + 0x5a0)) break;
      if (*(longlong *)(uVar6 + (longlong)_Dst) != 0) {
        FUN_18074b280();
        _Dst = (void *)*param_1;
      }
      *(undefined8 *)(uVar6 + (longlong)_Dst) = 0;
      uVar4 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar4;
      _Dst = (void *)*param_1;
      uVar12 = uVar12 + 1;
      pvVar9 = (void *)param_1[1];
      uVar6 = uVar6 + 8;
      uVar13 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)((longlong)pvVar9 - (longlong)_Dst >> 3));
    if (0 < (int)uVar12) {
      _Src = (void *)((longlong)(int)uVar12 * 8 + (longlong)_Dst);
      if (_Dst != _Src) {
        if (_Src != pvVar9) {
          memmove(_Dst,_Src,(longlong)pvVar9 - (longlong)_Src);
          pvVar9 = (void *)param_1[1];
        }
        param_1[1] = (longlong)((longlong)pvVar9 + (longlong)(int)uVar12 * -8);
      }
    }
  }
  bVar14 = false;
  if (bVar1) {
    local_res8[0] = 0;
    cVar2 = integer_compression_decode_safe(param_2,local_res8,&DAT_180adca88);
    bVar14 = local_res8[0] != 0;
    if (cVar2 != '\0') {
      cVar2 = '\x01';
      goto LAB_1806ea6c1;
    }
  }
  cVar2 = '\0';
LAB_1806ea6c1:
  if ((bVar14) && (cVar2 != '\0')) {
    iVar5 = (int)(param_1[1] - *param_1 >> 3);
    if (0 < iVar5) {
      iVar8 = iVar7 - *(int *)(*(longlong *)*param_1 + 0x5a0);
    }
    do {
      cVar2 = integer_compression_decode_safe(param_2,local_res18,&DAT_180adca98);
      if ((cVar2 == '\0') ||
         (cVar2 = integer_compression_decode_safe(param_2,local_res20,&DAT_180adca98), cVar2 == '\0')) {
        return '\0';
      }
      iVar8 = iVar8 + local_res18[0];
      if (0 < (int)local_res20[0]) {
        lVar3 = (longlong)iVar8;
        uVar10 = (ulonglong)local_res20[0];
        iVar8 = iVar8 + local_res20[0];
        do {
          if ((-1 < lVar3) && (lVar3 < iVar5)) {
            *(undefined4 *)(*(longlong *)(*param_1 + lVar3 * 8) + 0x5c0) = 3;
          }
          lVar3 = lVar3 + 1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      local_res8[0] = 1;
      cVar2 = integer_compression_decode_safe(param_2,local_res8,&DAT_180adca88);
      if (cVar2 == '\0') {
        return '\0';
      }
    } while (local_res8[0] != 0);
    cVar2 = '\x01';
  }
  return cVar2;
}




/* FUN_1806ea7b0 @ 0x1806ea7b0 */

undefined8 *
FUN_1806ea7b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong local_res10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  _Mtx_init_in_situ(param_1 + 0x96b,2,param_3,param_4,0xfffffffffffffffe);
  param_1[0x966] = 0;
  param_1[0x967] = 0;
  param_1[0x968] = 0;
  param_1[0x969] = 0x3fb999999999999a;
  *(undefined4 *)(param_1 + 0x96a) = 0x348;
  lVar2 = 300;
  puVar1 = param_1 + 6;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    lVar2 = lVar2 + -1;
    puVar1 = puVar1 + 8;
  } while (lVar2 != 0);
  param_1[4] = 0;
  lVar2 = FUN_1806eacd0();
  param_1[4] = lVar2;
  local_res10 = (ulonglong)*(uint *)(param_1 + 0x966);
  *(ulonglong *)(lVar2 + 0x5a0) = local_res10;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1[4] + 0x5c0) = 0;
  return param_1;
}




/* FUN_1806ea8b0 @ 0x1806ea8b0 */

void FUN_1806ea8b0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar4;
  
  plVar5 = param_1 + 6;
  lVar3 = 0x960;
  uVar4 = 0;
  do {
    lVar1 = *plVar5;
    if (lVar1 != 0) {
      if (*(longlong *)(lVar1 + 0x588) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar1 + 0x588) = 0;
      FUN_18074b280(lVar1);
    }
    *plVar5 = 0;
    plVar5 = plVar5 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  uVar6 = uVar4;
  if (param_1[1] - *param_1 >> 3 != 0) {
    do {
      lVar3 = *(longlong *)(uVar6 + *param_1);
      if (lVar3 != 0) {
        if (*(longlong *)(lVar3 + 0x588) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar3 + 0x588) = 0;
        FUN_18074b280(lVar3);
      }
      *(undefined8 *)(uVar6 + *param_1) = 0;
      uVar2 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar2;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 < (ulonglong)(param_1[1] - *param_1 >> 3));
  }
  lVar3 = param_1[4];
  if (lVar3 != 0) {
    if (*(longlong *)(lVar3 + 0x588) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar3 + 0x588) = 0;
    FUN_18074b280(lVar3);
  }
  param_1[4] = 0;
  _Mtx_destroy_in_situ();
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1806eaa00 @ 0x1806eaa00 */

void FUN_1806eaa00(longlong *param_1)

{
  longlong *_Dst;
  void *pvVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *_Src;
  longlong *plVar4;
  
  plVar4 = (longlong *)param_1[1];
  _Dst = (longlong *)0x0;
  if (plVar4 < (longlong *)param_1[2]) {
    param_1[1] = (longlong)(plVar4 + 1);
    *plVar4 = param_1[4];
    goto LAB_1806eaacb;
  }
  _Src = (longlong *)*param_1;
  lVar2 = (longlong)plVar4 - (longlong)_Src >> 3;
  if (lVar2 == 0) {
    lVar2 = 1;
LAB_1806eaa5c:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_1[3]);
    _Src = (longlong *)*param_1;
    plVar4 = (longlong *)param_1[1];
  }
  else {
    lVar2 = lVar2 * 2;
    if (lVar2 != 0) goto LAB_1806eaa5c;
  }
  plVar3 = _Dst;
  if (_Src != plVar4) {
    pvVar1 = memmove(_Dst,_Src,(longlong)plVar4 - (longlong)_Src);
    plVar3 = (longlong *)((longlong)pvVar1 + ((longlong)plVar4 - (longlong)_Src >> 3) * 8);
  }
  *plVar3 = param_1[4];
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar2);
  param_1[1] = (longlong)(plVar3 + 1);
LAB_1806eaacb:
  lVar2 = FUN_1806eacd0();
  param_1[4] = lVar2;
  *(ulonglong *)(lVar2 + 0x5a0) = (ulonglong)*(uint *)(param_1 + 0x966);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1[4] + 0x5c0) = 0;
  *(int *)(param_1 + 0x966) = (int)param_1[0x966] + 1;
  *(ulonglong *)(param_1[4] + 0x5a0) = (ulonglong)*(uint *)(param_1 + 0x966);
  return;
}




/* FUN_1806eab30 @ 0x1806eab30 */

longlong FUN_1806eab30(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = _Mtx_lock(param_1 + 0x4b58);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x4b50) * 8 + -0x21 <= *(int *)(lVar2 + 0x5c8) + param_2) {
    FUN_1806eaa00(param_1);
    *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + -8) + 0x5c4) = 0;
    lVar2 = *(longlong *)(param_1 + 0x20);
  }
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(lVar2 + 0x5c8);
  return lVar2;
}




/* FUN_1806eabb0 @ 0x1806eabb0 */

void FUN_1806eabb0(longlong param_1)

{
  byte *pbVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(*(longlong *)(param_1 + 0x20) + 0x5c8);
  if (*(int *)(param_1 + 0x4b50) * 8 + -0x21 < iVar7) {
    iVar4 = *(int *)(param_1 + 0x28);
    iVar7 = iVar7 - iVar4;
    FUN_1806eaa00();
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + -8);
    *(int *)(lVar2 + 0x5c4) = *(int *)(lVar2 + 0x5c4) - iVar7;
    FUN_180742b80(*(undefined8 *)(param_1 + 0x20),lVar2,iVar7);
    *(int *)(lVar2 + 0x5c8) = iVar4;
    iVar7 = *(int *)(lVar2 + 0x5c4);
    if (iVar4 < *(int *)(lVar2 + 0x5c4)) {
      *(int *)(lVar2 + 0x5c4) = iVar4;
      iVar7 = iVar4;
    }
    lVar3 = *(longlong *)(lVar2 + 0x598);
    uVar5 = iVar7 >> 0x1f & 7;
    iVar7 = iVar7 + uVar5;
    iVar8 = iVar7 >> 3;
    iVar4 = iVar8 + 1;
    pbVar1 = (byte *)(iVar8 + lVar3);
    *pbVar1 = *pbVar1 & ~(-1 << (((byte)iVar7 & 7) - (char)uVar5 & 0x1f));
    if (iVar4 < *(int *)(lVar2 + 0x590) >> 3) {
      puVar6 = (undefined1 *)(iVar4 + lVar3);
      do {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(lVar2 + 0x590) >> 3);
    }
    *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + -8) + 0x5c4) = 0;
  }
  iVar7 = _Mtx_unlock(param_1 + 0x4b58);
  if (iVar7 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001806eacbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::_Throw_C_error(iVar7);
    return;
  }
  return;
}




/* FUN_1806eacd0 @ 0x1806eacd0 */

void * FUN_1806eacd0(void)

{
  void *_Dst;
  
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x5d0,8,3);
  *(undefined8 *)((longlong)_Dst + 0x598) = 0;
  *(undefined4 *)((longlong)_Dst + 0x590) = 0;
  *(undefined8 *)((longlong)_Dst + 0x5a0) = 0;
  *(undefined8 *)((longlong)_Dst + 0x588) = 0;
  *(undefined8 *)((longlong)_Dst + 0x5a0) = DAT_180da5428;
  *(undefined8 *)((longlong)_Dst + 0x5c0) = 0;
  *(void **)((longlong)_Dst + 0x598) = _Dst;
  *(undefined4 *)((longlong)_Dst + 0x590) = 0x2c40;
  *(undefined4 *)((longlong)_Dst + 0x5c8) = 0;
  memset(_Dst,0,0x588);
  *(undefined8 *)((longlong)_Dst + 0x5a8) = 0;
  return _Dst;
}




/* find_accessible_point @ 0x1806ead70 */

void find_accessible_point(longlong param_1,undefined8 param_2,float param_3,undefined8 param_4,
                  float *param_5)

{
  int iVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  int iVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  undefined8 local_res10;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  
  bVar22 = false;
  iVar21 = 0;
  *(undefined8 *)param_5 = param_2;
  local_res10 = param_2;
  lVar14 = FUN_1804dd820(param_1 + 0x2da0,&local_res10,(longlong *)(param_1 + 0x2bb0));
  uVar8 = DAT_180b28950;
  fVar7 = DAT_180b27598;
  fVar6 = DAT_180b26f2c;
  fVar5 = DAT_180b26e1c;
  fVar4 = DAT_180b267e8;
  fVar3 = DAT_180b2679c;
  fVar10 = local_res10._4_4_;
  fVar9 = (float)local_res10;
  if (lVar14 == 0) {
LAB_1806eb081:
    FUN_180722640("Could not find an accessible point (at %.3f,%.3f radius=%.3f)",(double)fVar9,
                  (double)fVar10,(double)param_3);
  }
  else {
    do {
      if (2999 < iVar21) {
        if (bVar22) {
          return;
        }
        goto LAB_1806eb081;
      }
      uVar16 = DAT_180d00908 << 0xd ^ DAT_180d00908;
      iVar21 = iVar21 + 1;
      uVar16 = uVar16 >> 0x11 ^ uVar16;
      uVar16 = uVar16 << 5 ^ uVar16;
      uVar12 = uVar16 << 0xd ^ uVar16;
      uVar12 = uVar12 >> 0x11 ^ uVar12;
      DAT_180d00908 = uVar12 << 5 ^ uVar12;
      fVar23 = (float)(uVar16 - 1) * fVar3;
      fVar24 = (float)(DAT_180d00908 - 1) * fVar3;
      fVar23 = ((fVar23 + fVar23) - fVar5) * param_3;
      fVar24 = ((fVar24 + fVar24) - fVar5) * param_3;
      if (fVar24 * fVar24 + fVar23 * fVar23 <= param_3 * param_3) {
        local_d0 = 0;
        local_cc = 0x7f7fffff;
        lVar19 = 0;
        local_res10 = CONCAT44(fVar24 + fVar10,fVar23 + fVar9);
        *(undefined8 *)param_5 = local_res10;
        local_d8 = *param_5;
        local_d4 = param_5[1];
        if (*(longlong *)(param_1 + 0x3220) - *(longlong *)(param_1 + 0x3218) >> 3 != 0) {
          iVar13 = (int)(((local_d8 - *(float *)(param_1 + 0x2bb8)) - fVar4) /
                        *(float *)(param_1 + 0x2bc8));
          if (iVar13 < 0) {
            iVar13 = 0;
          }
          else if (*(int *)(param_1 + 0x2bd0) <= iVar13) {
            iVar13 = *(int *)(param_1 + 0x2bd0) + -1;
          }
          iVar1 = *(int *)(param_1 + 0x2bd4);
          iVar17 = (int)(((local_d4 - *(float *)(param_1 + 0x2bbc)) - fVar4) /
                        *(float *)(param_1 + 0x2bcc));
          if (iVar17 < 0) {
            iVar17 = 0;
          }
          else if (iVar1 <= iVar17) {
            iVar17 = iVar1 + -1;
          }
          lVar15 = (longlong)(iVar13 * iVar1 + iVar17);
          lVar20 = *(longlong *)(param_1 + 0x2bb0);
          plVar18 = *(longlong **)(lVar20 + 8 + lVar15 * 0x28);
          plVar2 = *(longlong **)(lVar20 + 0x10 + lVar15 * 0x28);
          fVar23 = fVar7;
          if (plVar18 != plVar2) {
            do {
              lVar20 = *plVar18;
              if (((((*(uint *)(lVar20 + 0x134) & 0xfffffffe) == 0xfffffffe) ||
                   ((*(uint *)(lVar20 + 0x134) & 1) != 0)) && ((*(byte *)(lVar20 + 0x139) & 1) != 0)
                  ) && (((*(byte *)(lVar20 + 0x139) & 2) == 0 &&
                        (cVar11 = FUN_180413700(lVar20,&local_d8), cVar11 != '\0')))) {
                uVar16 = FUN_180413960(lVar20,&local_d8);
                fVar24 = (float)(uVar16 & uVar8);
                if ((fVar24 < fVar6) && (fVar24 < fVar23)) {
                  lVar19 = lVar20;
                  fVar23 = fVar24;
                }
              }
              plVar18 = plVar18 + 1;
            } while (plVar18 != plVar2);
            if (lVar19 != 0) {
              bVar22 = *(int *)(lVar14 + 0x128) == *(int *)(lVar19 + 0x128);
            }
          }
        }
      }
    } while (!bVar22);
  }
  return;
}




/* FUN_1806eb110 @ 0x1806eb110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806eb110(undefined4 param_1,uint param_2,longlong param_3,undefined8 *param_4)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  ulonglong uVar4;
  longlong lVar5;
  float *pfVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  float local_b0 [6];
  ulonglong local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  ulonglong local_78;
  
  local_b8 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  uVar9 = param_2;
  fVar3 = (float)FUN_1806ee8e0(&DAT_180da4be8,param_1);
  if (fVar3 != -NAN) {
    if (uVar9 - 2 < 4) {
      plVar11 = *(longlong **)(param_3 + 0x250);
      lVar5 = plVar11[0x4b8];
      lVar2 = *(longlong *)
               ((longlong)*(int *)(lVar5 + 0x10) * 0x30 + *(longlong *)(lVar5 + 0x48) +
               (longlong)*(int *)(lVar5 + 0x54) * 8);
      local_b0[0] = *(float *)(lVar2 + 0x6c);
      local_b0[1] = (float)*(undefined4 *)(lVar2 + 0x70);
      local_b0[2] = (float)*(undefined4 *)(lVar2 + 0x74);
      local_b0[3] = (float)*(undefined4 *)(lVar2 + 0x78);
      if ((param_2 == 3) && (1 < *(int *)(lVar5 + 0x10) - 4U)) {
        param_2 = 4;
        fVar3 = (float)FUN_1806ee8e0(&DAT_180da4be8,param_1,4);
      }
      fVar14 = *(float *)(plVar11 + 0x16);
      if ((undefined **)*plVar11 == Horse_anim_system::vftable) {
        fVar12 = *(float *)(lVar5 + 0x40);
      }
      else {
        fVar12 = (float)(*(code *)((undefined **)*plVar11)[0x2f])(plVar11);
      }
    }
    else {
      if (1 < uVar9) {
        return;
      }
      plVar11 = *(longlong **)(param_3 + 0x250);
      fVar14 = *(float *)(plVar11 + 0x16);
      if ((undefined **)*plVar11 == Human_anim_system::vftable) {
        fVar12 = *(float *)(plVar11 + 0x69e);
      }
      else {
        fVar12 = (float)(*(code *)((undefined **)*plVar11)[0x2f])(plVar11);
      }
      if ((int)plVar11[0x6a3] < 1) {
        local_b0[0] = _DAT_180b28a50;
        local_b0[1] = (float)_UNK_180b28a54;
        local_b0[2] = (float)_UNK_180b28a58;
        local_b0[3] = (float)_UNK_180b28a5c;
      }
      else {
        lVar5 = *(longlong *)(plVar11[(longlong)(int)plVar11[0x6a3] * 0x2a + 0x67c] + 8);
        local_b0[0] = *(float *)(lVar5 + 0x6c);
        local_b0[1] = *(float *)(lVar5 + 0x70);
        local_b0[2] = *(float *)(lVar5 + 0x74);
        local_b0[3] = *(float *)(lVar5 + 0x78);
      }
      iVar8 = 1;
      uVar10 = 0x3000000000;
      do {
        uVar4 = FUN_180617690(plVar11,iVar8);
        if ((uVar10 & uVar4) != 0) {
          lVar5 = (**(code **)(*plVar11 + 0x148))(plVar11,iVar8);
          if (lVar5 != 0) {
            if ((*(uint *)(lVar5 + 0x1d0) >> 0x11 & 1) == 0) {
              return;
            }
            fVar14 = *(float *)(plVar11[(longlong)iVar8 * 0x236 + 0x23] + 0x2c);
            fVar12 = (float)(**(code **)(*plVar11 + 0x98))(plVar11,iVar8);
            local_b0[0] = (float)*(undefined8 *)(lVar5 + 0x6c);
            local_b0[1] = (float)((ulonglong)*(undefined8 *)(lVar5 + 0x6c) >> 0x20);
            local_b0[2] = (float)*(undefined8 *)(lVar5 + 0x74);
            local_b0[3] = (float)((ulonglong)*(undefined8 *)(lVar5 + 0x74) >> 0x20);
            break;
          }
          uVar10 = 0x3000000000;
        }
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
    }
    iVar8 = 0;
    pfVar6 = local_b0;
    do {
      fVar1 = *pfVar6;
      if (fVar12 < fVar14) {
        if ((fVar14 < fVar1) || ((fVar1 < fVar12 && (0.0 <= fVar1)))) goto LAB_1806eb31a;
      }
      else if ((fVar14 <= fVar1) && (fVar1 < fVar12)) {
LAB_1806eb31a:
        if (param_2 - 1 < 2) {
          if (DAT_180da4c14 == -1) {
            local_b0[0] = -1.6371314e-38;
            local_b0[1] = 1.4013e-45;
            local_98 = 0;
            local_b0[2] = 0.0;
            local_b0[3] = 0.0;
            local_b0[4] = 0.0;
            puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            local_b0[2] = SUB84(puVar7,0);
            local_b0[3] = (float)((ulonglong)puVar7 >> 0x20);
            *puVar7 = 0;
            uVar13 = FUN_18074b310(puVar7);
            local_98 = CONCAT44(local_98._4_4_,uVar13);
            *(undefined8 *)CONCAT44(local_b0[3],local_b0[2]) = s_ArmySize_180b1ffc8._0_8_;
            ((char *)CONCAT44(local_b0[3],local_b0[2]))[8] = s_ArmySize_180b1ffc8[8];
            local_b0[4] = 1.12104e-44;
            DAT_180da4c14 = (**(code **)(*DAT_180d91d00 + 0xf0))(DAT_180d91d00,local_b0);
            local_b0[0] = -1.6371314e-38;
            local_b0[1] = 1.4013e-45;
            if (CONCAT44(local_b0[3],local_b0[2]) != 0) {
              FUN_18074b280();
            }
            local_b0[2] = 0.0;
            local_b0[3] = 0.0;
            local_98 = local_98 & 0xffffffff00000000;
            local_b0[0] = -1.532164e-38;
            local_b0[1] = 1.4013e-45;
          }
          FUN_18070cc80(fVar3,DAT_180da4c14);
        }
        else {
          local_b0[1] = (float)*param_4;
          local_b0[2] = (float)((ulonglong)*param_4 >> 0x20);
          local_b0[3] = (float)param_4[1];
          local_b0[4] = (float)((ulonglong)param_4[1] >> 0x20);
          local_b0[5] = 1.4013e-45;
          local_98 = 0;
          uStack_90 = 0;
          local_88 = 0;
          local_84 = DAT_180b26e1c;
          local_80 = 0;
          local_b0[0] = fVar3;
          if (-1 < (int)fVar3) {
            FUN_180620440(&DAT_180da4e00,local_b0,0,0);
          }
        }
        break;
      }
      iVar8 = iVar8 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar8 < 4);
  }
  plVar11 = *(longlong **)(param_3 + 0x250);
  uVar13 = (**(code **)(*plVar11 + 0x178))(plVar11);
  *(undefined4 *)(plVar11 + 0x16) = uVar13;
  return;
}




/* FUN_1806eb4d0 @ 0x1806eb4d0 */

undefined1 *
FUN_1806eb4d0(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)(param_1 + 8);
  *plVar7 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *plVar7 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  plVar1 = (longlong *)(param_1 + 0x28);
  *plVar1 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  plVar2 = (longlong *)(param_1 + 0x48);
  *plVar2 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  plVar3 = (longlong *)(param_1 + 0x68);
  *plVar3 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *plVar3 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  plVar4 = (longlong *)(param_1 + 0x88);
  *plVar4 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *plVar4 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  plVar5 = (longlong *)(param_1 + 0xa8);
  *plVar5 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *plVar5 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  plVar6 = (longlong *)(param_1 + 200);
  *plVar6 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *plVar6 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *param_1 = 0;
  (**(code **)(*plVar7 + 0x10))(plVar7,&DAT_180b1ff28,0,param_4,0xfffffffffffffffe);
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180b1ff28);
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180b1ff28);
  (**(code **)(*plVar3 + 0x10))(plVar3,&DAT_180b1ff28);
  (**(code **)(*plVar4 + 0x10))(plVar4,&DAT_180b1ff28);
  (**(code **)(*plVar5 + 0x10))(plVar5,&DAT_180b1ff28);
  (**(code **)(*plVar6 + 0x10))(plVar6,&DAT_180b1ff28);
  return param_1;
}




/* FUN_1806eb6a0 @ 0x1806eb6a0 */

undefined1 *
FUN_1806eb6a0(undefined1 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
             undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8)

{
  *param_1 = 1;
  FUN_180722e70(param_1 + 8);
  FUN_180722e70(param_1 + 0x28,param_3);
  FUN_180722e70(param_1 + 0x48,param_4);
  FUN_180722e70(param_1 + 0x68,param_5);
  FUN_180722e70(param_1 + 0x88,param_6);
  FUN_180722e70(param_1 + 0xa8,param_7);
  FUN_180722e70(param_1 + 200,param_8);
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  *param_4 = rglVarString::vftable;
  if (param_4[1] != 0) {
    FUN_18074b280();
  }
  param_4[1] = 0;
  *(undefined4 *)(param_4 + 3) = 0;
  *param_4 = rglString_base::vftable;
  *param_5 = rglVarString::vftable;
  if (param_5[1] != 0) {
    FUN_18074b280();
  }
  param_5[1] = 0;
  *(undefined4 *)(param_5 + 3) = 0;
  *param_5 = rglString_base::vftable;
  *param_6 = rglVarString::vftable;
  if (param_6[1] != 0) {
    FUN_18074b280();
  }
  param_6[1] = 0;
  *(undefined4 *)(param_6 + 3) = 0;
  *param_6 = rglString_base::vftable;
  *param_7 = rglVarString::vftable;
  if (param_7[1] != 0) {
    FUN_18074b280();
  }
  param_7[1] = 0;
  *(undefined4 *)(param_7 + 3) = 0;
  *param_7 = rglString_base::vftable;
  *param_8 = rglVarString::vftable;
  if (param_8[1] != 0) {
    FUN_18074b280();
  }
  param_8[1] = 0;
  *(undefined4 *)(param_8 + 3) = 0;
  *param_8 = rglString_base::vftable;
  return param_1;
}




/* FUN_1806eb880 @ 0x1806eb880 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806eb880(longlong *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 auStackY_1a18 [32];
  undefined **local_19d8;
  char *local_19d0;
  undefined4 local_19c8;
  undefined8 local_19c0;
  undefined **local_19b8;
  char (*local_19b0) [8];
  undefined4 local_19a8;
  undefined8 local_19a0;
  undefined **local_1998;
  char *local_1990;
  undefined4 local_1988;
  undefined8 local_1980;
  undefined **local_1978;
  char *local_1970;
  undefined4 local_1968;
  undefined8 local_1960;
  undefined **local_1958;
  char *local_1950;
  undefined4 local_1948;
  undefined8 local_1940;
  undefined **local_1938;
  char (*local_1930) [8];
  undefined4 local_1928;
  undefined8 local_1920;
  undefined **local_1918;
  char *local_1910;
  undefined4 local_1908;
  undefined8 local_1900;
  undefined ***local_18f8;
  undefined ***local_18f0;
  undefined ***local_18e8;
  undefined ***local_18e0;
  undefined ***local_18d8;
  undefined ***local_18d0;
  undefined ***local_18c8;
  undefined1 local_18c0 [232];
  undefined8 local_17d8;
  char local_17c8 [232];
  undefined1 local_16e0 [232];
  undefined1 local_15f8 [232];
  undefined1 local_1510 [232];
  undefined1 local_1428 [232];
  undefined1 local_1340 [232];
  undefined1 local_1258 [232];
  undefined1 local_1170 [232];
  undefined1 local_1088 [232];
  undefined1 local_fa0 [232];
  undefined1 local_eb8 [232];
  undefined1 local_dd0 [232];
  undefined1 local_ce8 [232];
  undefined1 local_c00 [232];
  undefined1 local_b18 [232];
  undefined1 local_a30 [232];
  undefined1 local_948 [232];
  undefined1 local_860 [232];
  undefined1 local_778 [232];
  undefined1 local_690 [1392];
  undefined1 local_120 [232];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x1806eb89b;
  local_17d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_1a18;
  _eh_vector_constructor_iterator_(local_17c8,0xe8,0x1a,FUN_1806eb4d0,FUN_1806ee6f0);
  uVar2 = FUN_1806eb4d0(local_18c0);
  FUN_1806ee850(local_17c8,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_18f8 = &local_19d8;
  lVar3 = 0;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,4);
  *(undefined4 *)local_19d0 = DAT_180b1ff38;
  *(undefined1 *)((longlong)local_19d0 + 4) = DAT_180b1ff3c;
  local_19c8 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,7);
  *local_19b0 = s_caravan_180b1ff30;
  local_19a8 = 7;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,10);
  *(undefined8 *)local_1990 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1990 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1990[10] = s_horse_slow_180b1ff70[10];
  local_1988 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,4);
  *(undefined4 *)local_1950 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1950 + 4) = DAT_180b1ff68;
  local_1948 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,4);
  *(undefined4 *)local_1930 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1930 + 4) = DAT_180b1ff68;
  local_1928 = 4;
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,8);
  *(undefined8 *)local_1910 = s_infantry_180b1ff88._0_8_;
  local_1910[8] = s_infantry_180b1ff88[8];
  local_1908 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_1918,&local_1938,&local_1958);
  FUN_1806ee850(local_16e0,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff7c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff80;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_15f8,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff48;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff4c;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_1510,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,6);
  *(undefined4 *)local_1910 = s_boreal_180b1ff40._0_4_;
  *(undefined2 *)(local_1910 + 4) = s_boreal_180b1ff40._4_2_;
  local_1910[6] = s_boreal_180b1ff40[6];
  local_1908 = 6;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_1428,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff7c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff80;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_1340,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_1258,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,8);
  *(undefined8 *)local_1910 = s_mountain_180b1ff50._0_8_;
  local_1910[8] = s_mountain_180b1ff50[8];
  local_1908 = 8;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_1170,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_1088,uVar2);
  FUN_1806ee6f0(local_18c0);
  uVar2 = FUN_1806eb4d0(local_18c0);
  FUN_1806ee850(local_fa0,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_eb8,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_dd0,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_120,uVar2);
  FUN_1806ee6f0(local_18c0);
  uVar2 = FUN_1806eb4d0(local_18c0);
  FUN_1806ee850(local_ce8,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,8);
  *(undefined8 *)local_1910 = s_mountain_180b1ff50._0_8_;
  local_1910[8] = s_mountain_180b1ff50[8];
  local_1908 = 8;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_c00,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff38;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff3c;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_b18,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff38;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff3c;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_a30,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff7c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff80;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_948,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,7);
  *local_1930 = s_caravan_180b1ff30;
  local_1928 = 7;
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (char *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,10);
  *(undefined8 *)local_1950 = s_horse_slow_180b1ff70._0_8_;
  *(undefined2 *)(local_1950 + 8) = s_horse_slow_180b1ff70._8_2_;
  local_1950[10] = s_horse_slow_180b1ff70[10];
  local_1948 = 10;
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (char *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,5);
  *(undefined4 *)local_1970 = s_horse_180af7e48._0_4_;
  *(undefined2 *)(local_1970 + 4) = s_horse_180af7e48._4_2_;
  local_1968 = 5;
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (char *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,4);
  *(undefined4 *)local_1990 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_1990 + 4) = DAT_180b1ff68;
  local_1988 = 4;
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,4);
  *(undefined4 *)local_19b0 = DAT_180b1ff64;
  *(undefined1 *)((longlong)local_19b0 + 4) = DAT_180b1ff68;
  local_19a8 = 4;
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (char *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,8);
  *(undefined8 *)local_19d0 = s_infantry_180b1ff88._0_8_;
  local_19d0[8] = s_infantry_180b1ff88[8];
  local_19c8 = 8;
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_860,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,0);
  local_1928 = 0;
  if (local_1930 != (char (*) [8])0x0) {
    (*local_1930)[0] = 0;
  }
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (undefined1 *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,0);
  local_1948 = 0;
  if (local_1950 != (undefined1 *)0x0) {
    *local_1950 = 0;
  }
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (undefined1 *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,0);
  local_1968 = 0;
  if (local_1970 != (undefined1 *)0x0) {
    *local_1970 = 0;
  }
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (undefined1 *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,0);
  local_1988 = 0;
  if (local_1990 != (undefined1 *)0x0) {
    *local_1990 = 0;
  }
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,0);
  local_19a8 = 0;
  if (local_19b0 != (char (*) [8])0x0) {
    (*local_19b0)[0] = 0;
  }
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (undefined1 *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,0);
  local_19c8 = 0;
  if (local_19d0 != (undefined1 *)0x0) {
    *local_19d0 = 0;
  }
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_778,uVar2);
  FUN_1806ee6f0(local_18c0);
  local_1918 = rglVarString::vftable;
  local_1900 = 0;
  local_1910 = (char *)0x0;
  local_1908 = 0;
  local_18c8 = &local_1918;
  FUN_180722b50(&local_1918,4);
  *(undefined4 *)local_1910 = DAT_180b1ff5c;
  *(undefined1 *)((longlong)local_1910 + 4) = DAT_180b1ff60;
  local_1908 = 4;
  local_18d0 = &local_1938;
  local_1938 = rglVarString::vftable;
  local_1920 = 0;
  local_1930 = (char (*) [8])0x0;
  local_1928 = 0;
  FUN_180722b50(&local_1938,0);
  local_1928 = 0;
  if (local_1930 != (char (*) [8])0x0) {
    (*local_1930)[0] = 0;
  }
  local_18d8 = &local_1958;
  local_1958 = rglVarString::vftable;
  local_1940 = 0;
  local_1950 = (undefined1 *)0x0;
  local_1948 = 0;
  FUN_180722b50(&local_1958,0);
  local_1948 = 0;
  if (local_1950 != (undefined1 *)0x0) {
    *local_1950 = 0;
  }
  local_18e0 = &local_1978;
  local_1978 = rglVarString::vftable;
  local_1960 = 0;
  local_1970 = (undefined1 *)0x0;
  local_1968 = 0;
  FUN_180722b50(&local_1978,0);
  local_1968 = 0;
  if (local_1970 != (undefined1 *)0x0) {
    *local_1970 = 0;
  }
  local_18e8 = &local_1998;
  local_1998 = rglVarString::vftable;
  local_1980 = 0;
  local_1990 = (undefined1 *)0x0;
  local_1988 = 0;
  FUN_180722b50(&local_1998,0);
  local_1988 = 0;
  if (local_1990 != (undefined1 *)0x0) {
    *local_1990 = 0;
  }
  local_18f0 = &local_19b8;
  local_19b8 = rglVarString::vftable;
  local_19a0 = 0;
  local_19b0 = (char (*) [8])0x0;
  local_19a8 = 0;
  FUN_180722b50(&local_19b8,0);
  local_19a8 = 0;
  if (local_19b0 != (char (*) [8])0x0) {
    (*local_19b0)[0] = 0;
  }
  local_18f8 = &local_19d8;
  local_19d8 = rglVarString::vftable;
  local_19c0 = 0;
  local_19d0 = (undefined1 *)0x0;
  local_19c8 = 0;
  FUN_180722b50(&local_19d8,0);
  local_19c8 = 0;
  if (local_19d0 != (undefined1 *)0x0) {
    *local_19d0 = 0;
  }
  uVar2 = FUN_1806eb6a0(local_18c0,&local_19d8,&local_19b8,&local_1998);
  FUN_1806ee850(local_690,uVar2);
  FUN_1806ee6f0(local_18c0);
  uVar1 = (param_1[1] - *param_1) / 0x1c;
  if (uVar1 < 0x1a) {
    FUN_1806ef440(param_1,0x1a - uVar1);
  }
  else {
    param_1[1] = *param_1 + 0x2d8;
  }
  pcVar5 = local_17c8;
  pcVar4 = local_17c8;
  lVar6 = 0x1a;
  do {
    if (*pcVar5 != '\0') {
      FUN_1806ee950(*param_1 + lVar3,pcVar4);
    }
    lVar3 = lVar3 + 0x1c;
    pcVar4 = pcVar4 + 0xe8;
    pcVar5 = pcVar5 + 0xe8;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  _eh_vector_destructor_iterator_(local_17c8,0xe8,0x1a,FUN_1806ee6f0);
  return;
}



