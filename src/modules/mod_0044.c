/* Module 44: address range 0x1803bc630 .. 0x1803e0790 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1803bc630 @ 0x1803bc630 */

void FUN_1803bc630(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_1803bc630(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      varstring_ref_destructor(param_2 + 4);
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_1803bc6a0 @ 0x1803bc6a0 */

void FUN_1803bc6a0(longlong param_1)

{
  FUN_1803bb240();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1803bc6d0 @ 0x1803bc6d0 */

void FUN_1803bc6d0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar3 = param_1[1];
  lVar6 = *param_1;
  lVar7 = (lVar3 - lVar6) / 0x18;
  plVar2 = (longlong *)0x0;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) goto LAB_1803bc75b;
  }
  plVar2 = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x18,(char)param_1[3],lVar6,0xfffffffffffffffe);
  lVar3 = param_1[1];
  lVar6 = *param_1;
LAB_1803bc75b:
  plVar4 = plVar2;
  if (lVar6 != lVar3) {
    lVar6 = lVar6 - (longlong)plVar2;
    do {
      *plVar4 = *(longlong *)(lVar6 + (longlong)plVar4);
      *(undefined8 *)(lVar6 + (longlong)plVar4) = 0;
      plVar4[1] = *(longlong *)(lVar6 + 8 + (longlong)plVar4);
      *(undefined1 *)(plVar4 + 2) = *(undefined1 *)(lVar6 + 0x10 + (longlong)plVar4);
      plVar4 = plVar4 + 3;
    } while (lVar6 + (longlong)plVar4 != lVar3);
  }
  plVar1 = (longlong *)*param_2;
  *plVar4 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar4[1] = param_2[1];
  *(char *)(plVar4 + 2) = (char)param_2[2];
  plVar1 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  if (plVar5 != plVar1) {
    do {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
      plVar5 = plVar5 + 3;
    } while (plVar5 != plVar1);
    plVar5 = (longlong *)*param_1;
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_18074b280(plVar5);
  }
  *param_1 = (longlong)plVar2;
  param_1[1] = (longlong)(plVar4 + 3);
  param_1[2] = (longlong)(plVar2 + lVar7 * 3);
  return;
}




/* FUN_1803bc840 @ 0x1803bc840 */

void FUN_1803bc840(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1803bc880 @ 0x1803bc880 */

longlong *
FUN_1803bc880(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             ulonglong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) &&
     (*(ulonglong *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x58,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 3;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  *(undefined8 *)(lVar1 + 0x50) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_1803bc960 @ 0x1803bc960 */

undefined8 * FUN_1803bc960(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar3 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x28));
  *(int *)(puVar3 + 4) = (int)param_2[4];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = param_3;
  *(char *)(puVar3 + 3) = (char)param_2[3];
  if (*param_2 != 0) {
    uVar4 = FUN_1803bc960(param_1,*param_2,puVar3);
    *puVar3 = uVar4;
  }
  puVar2 = puVar3;
  for (plVar1 = (longlong *)param_2[1]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x28));
    *(int *)(puVar5 + 4) = (int)plVar1[4];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = puVar2;
    *(char *)(puVar5 + 3) = (char)plVar1[3];
    puVar2[1] = puVar5;
    if (*plVar1 != 0) {
      uVar4 = FUN_1803bc960(param_1,*plVar1,puVar5);
      *puVar5 = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}




/* FUN_1803bca60 @ 0x1803bca60 */

longlong * FUN_1803bca60(undefined8 *param_1,longlong *param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  iVar1 = *param_4;
  bVar4 = true;
  puVar6 = (undefined8 *)param_1[2];
  puVar5 = param_1;
  while (puVar6 != (undefined8 *)0x0) {
    bVar4 = iVar1 < *(int *)(puVar6 + 4);
    puVar5 = puVar6;
    if (iVar1 < *(int *)(puVar6 + 4)) {
      puVar6 = (undefined8 *)puVar6[1];
    }
    else {
      puVar6 = (undefined8 *)*puVar6;
    }
  }
  puVar6 = puVar5;
  if (bVar4) {
    if (puVar5 == (undefined8 *)param_1[1]) goto LAB_1803bcac8;
    puVar6 = (undefined8 *)FUN_180772390();
  }
  if (iVar1 <= *(int *)(puVar6 + 4)) {
    *param_2 = (longlong)puVar6;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_1803bcac8:
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48);
  *(int *)(lVar7 + 0x20) = *param_4;
  puVar6 = (undefined8 *)(lVar7 + 0x28);
  uVar8 = 0;
  *puVar6 = 0;
  *(undefined8 *)(lVar7 + 0x30) = 0;
  *(undefined8 *)(lVar7 + 0x38) = 0;
  *(int *)(lVar7 + 0x40) = param_4[8];
  uVar3 = *puVar6;
  *puVar6 = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_4 + 2) = uVar3;
  uVar3 = *(undefined8 *)(lVar7 + 0x30);
  *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_4 + 4) = uVar3;
  uVar3 = *(undefined8 *)(lVar7 + 0x38);
  *(undefined8 *)(lVar7 + 0x38) = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(param_4 + 6) = uVar3;
  iVar2 = *(int *)(lVar7 + 0x40);
  *(int *)(lVar7 + 0x40) = param_4[8];
  param_4[8] = iVar2;
  if ((puVar5 != param_1) && (*(int *)(puVar5 + 4) <= iVar1)) {
    uVar8 = 1;
  }
  FUN_1807727b0(lVar7,puVar5,param_1,uVar8,uVar9);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_1803bcba0 @ 0x1803bcba0 */

longlong * FUN_1803bcba0(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  undefined **local_40;
  byte *local_38;
  int local_30;
  
  FUN_180722e70(&local_40,param_4,param_3,param_4,0xfffffffffffffffe);
  bVar2 = true;
  puVar5 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    puVar3 = puVar5;
    if (*(int *)(puVar5 + 6) == 0) {
      bVar2 = false;
LAB_1803bcc00:
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      if (local_30 == 0) {
        bVar2 = true;
      }
      else {
        pbVar9 = (byte *)puVar5[5];
        lVar6 = (longlong)local_38 - (longlong)pbVar9;
        do {
          bVar1 = *pbVar9;
          uVar4 = (uint)pbVar9[lVar6];
          if (bVar1 != uVar4) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar4 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar4);
      }
      if (!bVar2) goto LAB_1803bcc00;
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  puVar5 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1803bcc29;
    }
  }
  else {
LAB_1803bcc29:
    if (local_30 == 0) {
LAB_1803bcd51:
      *param_2 = (longlong)puVar5;
      *(undefined1 *)(param_2 + 1) = 0;
      local_40 = rglVarString::vftable;
      if (local_38 == (byte *)0x0) {
        return param_2;
      }
      FUN_18074b280();
      return param_2;
    }
    if (*(int *)(puVar5 + 6) != 0) {
      pbVar9 = local_38;
      do {
        bVar1 = *pbVar9;
        uVar4 = (uint)pbVar9[puVar5[5] - (longlong)local_38];
        if (bVar1 != uVar4) break;
        pbVar9 = pbVar9 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) goto LAB_1803bcd51;
    }
  }
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 5));
  FUN_180722e70(lVar6 + 0x20,param_4);
  *(undefined8 *)(lVar6 + 0x40) = *(undefined8 *)(param_4 + 0x20);
  uVar8 = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (puVar3 == param_1) goto LAB_1803bcd11;
  if (*(int *)(puVar3 + 6) != 0) {
    if (local_30 == 0) goto LAB_1803bcd11;
    pbVar9 = (byte *)puVar3[5];
    lVar7 = (longlong)local_38 - (longlong)pbVar9;
    do {
      bVar1 = *pbVar9;
      uVar4 = (uint)pbVar9[lVar7];
      if (bVar1 != uVar4) break;
      pbVar9 = pbVar9 + 1;
    } while (uVar4 != 0);
    if (0 < (int)(bVar1 - uVar4)) goto LAB_1803bcd11;
  }
  uVar8 = 1;
LAB_1803bcd11:
  FUN_1807727b0(lVar6,puVar3,param_1,uVar8);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  local_40 = rglVarString::vftable;
  if (local_38 != (byte *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* FUN_1803bcdb0 @ 0x1803bcdb0 */

void FUN_1803bcdb0(longlong *param_1,void *param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  void *pvVar2;
  longlong lVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  size_t _Size;
  size_t sVar7;
  
  if (param_3 != param_4) {
    pvVar1 = (void *)param_1[1];
    sVar7 = (longlong)param_4 - (longlong)param_3;
    uVar6 = (longlong)sVar7 >> 2;
    if ((ulonglong)(param_1[2] - (longlong)pvVar1 >> 2) < uVar6) {
      pvVar4 = (void *)*param_1;
      lVar3 = (longlong)pvVar1 - (longlong)pvVar4 >> 2;
      uVar5 = lVar3 * 2;
      if (lVar3 == 0) {
        uVar5 = 1;
      }
      if (uVar5 <= lVar3 + uVar6) {
        uVar5 = lVar3 + uVar6;
      }
      if (uVar5 == 0) {
        pvVar1 = (void *)0x0;
      }
      else {
        pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 4,(char)param_1[3]);
        pvVar4 = (void *)*param_1;
      }
      pvVar2 = pvVar1;
      if (pvVar4 != param_2) {
        pvVar2 = memmove(pvVar1,pvVar4,(longlong)param_2 - (longlong)pvVar4);
        pvVar2 = (void *)((longlong)pvVar2 + ((longlong)param_2 - (longlong)pvVar4 >> 2) * 4);
      }
      pvVar4 = memmove(pvVar2,param_3,sVar7);
      pvVar4 = (void *)((longlong)pvVar4 + uVar6 * 4);
      if (param_2 != (void *)param_1[1]) {
        sVar7 = param_1[1] - (longlong)param_2;
        pvVar4 = memmove(pvVar4,param_2,sVar7);
        pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 >> 2) * 4);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar1;
      param_1[2] = (longlong)((longlong)pvVar1 + uVar5 * 4);
      param_1[1] = (longlong)pvVar4;
    }
    else {
      uVar5 = (longlong)pvVar1 - (longlong)param_2 >> 2;
      if (uVar6 < uVar5) {
        pvVar4 = (void *)((longlong)pvVar1 + uVar6 * -4);
        if (pvVar4 != pvVar1) {
          memmove(pvVar1,pvVar4,uVar6 * 4);
          pvVar1 = (void *)param_1[1];
        }
        _Size = (longlong)pvVar1 + (uVar6 * -4 - (longlong)param_2);
        memmove((void *)((longlong)pvVar1 - (_Size & 0xfffffffffffffffc)),param_2,_Size);
        memmove(param_2,param_3,sVar7);
        param_1[1] = param_1[1] + uVar6 * 4;
      }
      else {
        pvVar4 = (void *)((longlong)param_3 + uVar5 * 4);
        if (pvVar4 != param_4) {
          memmove(pvVar1,pvVar4,(longlong)param_4 - (longlong)pvVar4);
          pvVar1 = (void *)param_1[1];
        }
        if (param_2 != pvVar1) {
          memmove((void *)((longlong)pvVar1 + (uVar6 - uVar5) * 4),param_2,
                  (longlong)pvVar1 - (longlong)param_2);
        }
        memmove((void *)((longlong)param_2 +
                        (uVar5 - ((longlong)pvVar4 - (longlong)param_3 >> 2)) * 4),param_3,
                (longlong)pvVar4 - (longlong)param_3);
        param_1[1] = param_1[1] + uVar6 * 4;
      }
    }
  }
  return;
}




/* FUN_1803bcfb0 @ 0x1803bcfb0 */

undefined8 * FUN_1803bcfb0(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4)

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  int *piVar4;
  void *_Dst;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int *local_res8;
  
  piVar4 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
  *piVar4 = *param_4;
  *(undefined8 *)(piVar4 + 2) = *(undefined8 *)(param_4 + 2);
  uVar7 = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  piVar4[4] = 0;
  piVar4[5] = 0;
  iVar1 = *piVar4;
  uVar8 = (ulonglong)(longlong)iVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  piVar2 = *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  while( true ) {
    local_res8 = piVar4;
    if (piVar2 == (int *)0x0) {
      FUN_180772c10(param_1 + 0x20,&local_res8,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if ((char)local_res8 == '\0') {
        _Dst = *(void **)(param_1 + 8);
      }
      else {
        uVar3 = (ulonglong)local_res8 >> 0x20;
        uVar8 = (ulonglong)(longlong)iVar1 % uVar3;
        _Size = uVar3 * 8;
        _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
        memset(_Dst,0,_Size);
        *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
        if (*(longlong *)(param_1 + 0x10) == 0) {
          lVar6 = *(longlong *)(param_1 + 8);
          uVar5 = 0;
        }
        else {
          do {
            lVar6 = *(longlong *)(param_1 + 8);
            piVar2 = *(int **)(lVar6 + uVar7 * 8);
            while (piVar2 != (int *)0x0) {
              iVar1 = *piVar2;
              *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(piVar2 + 4);
              *(undefined8 *)(piVar2 + 4) =
                   *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar3) * 8);
              *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar3) * 8) = piVar2;
              lVar6 = *(longlong *)(param_1 + 8);
              piVar2 = *(int **)(lVar6 + uVar7 * 8);
            }
            uVar7 = uVar7 + 1;
            uVar5 = *(ulonglong *)(param_1 + 0x10);
          } while (uVar7 < uVar5);
        }
        if ((1 < uVar5) && (lVar6 != 0)) {
          FUN_18074b280(lVar6);
        }
        *(ulonglong *)(param_1 + 0x10) = uVar3;
        *(void **)(param_1 + 8) = _Dst;
      }
      *(undefined8 *)(piVar4 + 4) = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
      *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar4;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar6 = *(longlong *)(param_1 + 8);
      *param_2 = piVar4;
      param_2[1] = lVar6 + uVar8 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (iVar1 == *piVar2) break;
    piVar2 = *(int **)(piVar2 + 4);
  }
  if (*(longlong **)(piVar4 + 2) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(piVar4 + 2) + 0x38))();
  }
  FUN_18074b280(piVar4);
  lVar6 = *(longlong *)(param_1 + 8);
  *param_2 = piVar2;
  param_2[1] = lVar6 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}




/* FUN_1803bd1d0 @ 0x1803bd1d0 */

TypeDescriptor * FUN_1803bd1d0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_4bd45e64f08058a1a2cecf32b3e92e71>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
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




/* FUN_1803bd2c0 @ 0x1803bd2c0 */

TypeDescriptor * FUN_1803bd2c0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_b3f1651c31b1cef34ba0b2b1942c0c92>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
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




/* FUN_1803bd3a0 @ 0x1803bd3a0 */

void FUN_1803bd3a0(longlong param_1)

{
  FUN_1802777c0(*(undefined8 *)(**(longlong **)(param_1 + 8) + 8));
  FUN_180261e00();
  return;
}




/* FUN_1803bd410 @ 0x1803bd410 */

void FUN_1803bd410(int param_1,int param_2,longlong *param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  
  fVar2 = DAT_180b275c4;
  fVar1 = DAT_180b26854;
  for (lVar6 = (longlong)param_1; lVar6 < param_2; lVar6 = lVar6 + 1) {
    puVar4 = (uint *)FUN_1803ab0b0(*param_3,*(undefined4 *)(*(longlong *)param_3[1] + lVar6 * 4),
                                   *(undefined4 *)(*param_3 + 0x150));
    lVar5 = FUN_1803ab0b0(*param_3,*(undefined4 *)(*(longlong *)param_3[1] + lVar6 * 4),
                          *(int *)(*param_3 + 0x150) + -1);
    cVar3 = FUN_1802c7b20(lVar5 + 4,puVar4 + 1,fVar1);
    if (cVar3 == '\0') {
      *puVar4 = *puVar4 | 8;
    }
    if (*(char *)(lVar5 + 0xb0) != (char)puVar4[0x2c]) {
      *puVar4 = *puVar4 | 8;
    }
    if (*(char *)(lVar5 + 0x4c) != (char)puVar4[0x13]) {
      *puVar4 = *puVar4 | 8;
    }
    if (*(uint *)(lVar5 + 0x44) != puVar4[0x11]) {
      *puVar4 = *puVar4 | 8;
    }
    if (*(uint *)(lVar5 + 0x48) != puVar4[0x12]) {
      *puVar4 = *puVar4 | 8;
    }
    fVar7 = *(float *)(lVar5 + 0xa8) - (float)puVar4[0x2a];
    if ((fVar7 <= fVar2) || (fVar1 <= fVar7)) {
      *puVar4 = *puVar4 | 8;
    }
    FUN_1803a7700(*param_3,lVar5 + 0xc0,puVar4 + 0x30);
    FUN_1803a7ba0(*param_3,lVar5 + 400,puVar4 + 100);
    FUN_1803a74d0(*param_3,lVar5 + 0x170,puVar4 + 0x5c,0);
  }
  return;
}




/* FUN_1803bd5c0 @ 0x1803bd5c0 */

TypeDescriptor * FUN_1803bd5c0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_0f60596b0cbefa99dd08c0ec959028d1>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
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




/* FUN_1803bd6b0 @ 0x1803bd6b0 */

TypeDescriptor * FUN_1803bd6b0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_51e4f13f8c3a909dc4944b5cafeec6f6>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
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




/* FUN_1803bd790 @ 0x1803bd790 */

void FUN_1803bd790(int param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    mesh_bender_register(param_3[1],*(undefined8 *)(*(longlong *)*param_3 + lVar1 * 8),0xffffffff);
  }
  return;
}




/* FUN_1803bd8b0 @ 0x1803bd8b0 */

void FUN_1803bd8b0(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  code *pcVar1;
  longlong local_res10;
  longlong *local_res18;
  
  pcVar1 = (code *)*param_3;
  local_res18 = &local_res10;
  local_res10 = *param_1;
  *param_1 = 0;
  (*pcVar1)(&local_res10);
  if ((longlong *)*param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803bd8fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)*param_1 + 0x38))();
    return;
  }
  return;
}




/* FUN_1803bd990 @ 0x1803bd990 */

void FUN_1803bd990(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong _Size;
  ulonglong uVar10;
  
  if (param_3 != param_4) {
    lVar7 = param_1[1];
    uVar10 = param_4 - param_3 >> 5;
    if ((ulonglong)(param_1[2] - lVar7 >> 5) < uVar10) {
      lVar9 = *param_1;
      lVar7 = lVar7 - lVar9 >> 5;
      uVar8 = lVar7 * 2;
      if (lVar7 == 0) {
        uVar8 = 1;
      }
      if (uVar8 <= lVar7 + uVar10) {
        uVar8 = lVar7 + uVar10;
      }
      if (uVar8 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar8 << 5,(char)param_1[3]);
        lVar9 = *param_1;
      }
      uVar4 = var_string_move_range(lVar9,param_2,lVar7);
      uVar4 = copy_conststring_array_construct(param_3,param_4,uVar4);
      lVar9 = var_string_move_range(param_2,param_1[1],uVar4);
      puVar3 = (undefined8 *)param_1[1];
      puVar6 = (undefined8 *)*param_1;
      if (puVar6 != puVar3) {
        do {
          (**(code **)*puVar6)(puVar6,0);
          puVar6 = puVar6 + 4;
        } while (puVar6 != puVar3);
        puVar6 = (undefined8 *)*param_1;
      }
      if (puVar6 != (undefined8 *)0x0) {
        FUN_18074b280(puVar6);
      }
      *param_1 = lVar7;
      param_1[2] = uVar8 * 0x20 + lVar7;
      param_1[1] = lVar9;
    }
    else {
      uVar8 = lVar7 - param_2 >> 5;
      if (uVar10 < uVar8) {
        var_string_move_range(lVar7 + uVar10 * -0x20);
        varstring_vector_relocate(param_2,param_1[1] + uVar10 * -0x20);
        copy_conststring_array_alloc(param_3,param_4,param_2);
        param_1[1] = param_1[1] + uVar10 * 0x20;
      }
      else {
        lVar9 = uVar8 * 0x20;
        param_3 = param_3 + lVar9;
        copy_conststring_array_construct(param_3,param_4,lVar7);
        var_string_move_range(param_2,param_1[1],(uVar10 - uVar8) * 0x20 + param_1[1]);
        lVar7 = lVar9 + param_2;
        if (0 < (longlong)uVar8) {
          param_2 = param_2 + (lVar9 - param_3);
          plVar5 = (longlong *)(param_3 + 8);
          do {
            uVar2 = *(uint *)(plVar5 + -3);
            _Size = (ulonglong)uVar2;
            plVar1 = plVar5 + -4;
            lVar7 = lVar7 + -0x20;
            if (*plVar1 != 0) {
              FUN_180722b50(lVar7,_Size);
            }
            if (uVar2 != 0) {
              memcpy(*(void **)(param_2 + (longlong)plVar1),(void *)*plVar1,_Size);
            }
            *(uint *)(param_2 + 8 + (longlong)plVar1) = uVar2;
            if (*(longlong *)(param_2 + (longlong)plVar1) != 0) {
              *(undefined1 *)(_Size + *(longlong *)(param_2 + (longlong)plVar1)) = 0;
            }
            uVar8 = uVar8 - 1;
            *(undefined4 *)(param_2 + 0x14 + (longlong)plVar1) =
                 *(undefined4 *)((longlong)plVar5 + -0xc);
            plVar5 = plVar1;
          } while (0 < (longlong)uVar8);
        }
        param_1[1] = param_1[1] + uVar10 * 0x20;
      }
    }
  }
  return;
}




/* FUN_1803bdbc0 @ 0x1803bdbc0 */

void FUN_1803bdbc0(uint *param_1,uint *param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  
  uVar3 = (longlong)param_2 - (longlong)param_1;
  while ((0x70 < (longlong)(uVar3 & 0xfffffffffffffffc) && (0 < param_3))) {
    lVar4 = (longlong)param_2 - (longlong)param_1 >> 2;
    if (lVar4 < 0) {
      lVar4 = lVar4 + 1;
    }
    uVar6 = *param_1;
    uVar1 = param_1[lVar4 >> 1];
    uVar2 = param_2[-1];
    uVar8 = uVar6;
    if (uVar6 < uVar1) {
      uVar8 = uVar1;
      uVar1 = uVar6;
    }
    puVar5 = param_2;
    puVar7 = param_1;
    if ((uVar2 <= uVar8) && (uVar8 = uVar1, uVar1 < uVar2)) {
      uVar8 = uVar2;
    }
    while( true ) {
      while (uVar6 < uVar8) {
        uVar6 = puVar7[1];
        puVar7 = puVar7 + 1;
      }
      puVar5 = puVar5 + -1;
      uVar1 = *puVar5;
      while (uVar8 < uVar1) {
        puVar5 = puVar5 + -1;
        uVar1 = *puVar5;
      }
      if (puVar5 <= puVar7) break;
      uVar1 = *puVar7;
      *puVar7 = *puVar5;
      *puVar5 = uVar1;
      uVar6 = puVar7[1];
      puVar7 = puVar7 + 1;
    }
    param_3 = param_3 + -1;
    FUN_1803bdbc0(puVar7,param_2,param_3);
    uVar3 = (longlong)puVar7 - (longlong)param_1;
    param_2 = puVar7;
  }
  if (param_3 == 0) {
    FUN_1803bde40(param_1,param_2,param_2);
    return;
  }
  return;
}




/* FUN_1803bdcd0 @ 0x1803bdcd0 */

longlong * FUN_1803bdcd0(longlong *param_1,longlong *param_2,longlong *param_3,undefined4 *param_4)

{
  longlong *plVar1;
  uint uVar2;
  void *_Src;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  void *pvVar6;
  longlong *plVar7;
  longlong lVar8;
  size_t _Size;
  char *_Src_00;
  
  *param_1 = (longlong)param_4;
  if (param_2 != param_3) {
    plVar7 = param_2 + 0x12;
    do {
      *param_4 = (int)plVar7[-0x12];
      uVar3 = *(undefined4 *)((longlong)plVar7 + -0x7c);
      lVar5 = plVar7[-0xf];
      uVar4 = *(undefined4 *)((longlong)plVar7 + -0x74);
      param_4[4] = (int)plVar7[-0x10];
      param_4[5] = uVar3;
      param_4[6] = (int)lVar5;
      param_4[7] = uVar4;
      uVar3 = *(undefined4 *)((longlong)plVar7 + -0x6c);
      lVar5 = plVar7[-0xd];
      uVar4 = *(undefined4 *)((longlong)plVar7 + -100);
      param_4[8] = (int)plVar7[-0xe];
      param_4[9] = uVar3;
      param_4[10] = (int)lVar5;
      param_4[0xb] = uVar4;
      *(undefined ***)(param_4 + 0xc) = rglString_base::vftable;
      *(undefined8 *)(param_4 + 0xe) = 0;
      param_4[0x10] = 0;
      *(undefined ***)(param_4 + 0xc) = rglConstString<64>::vftable;
      *(undefined4 **)(param_4 + 0xe) = param_4 + 0x12;
      param_4[0x10] = 0;
      *(undefined1 *)(param_4 + 0x12) = 0;
      param_4[0x10] = (int)plVar7[-10];
      _Src_00 = "";
      if ((char *)plVar7[-0xb] != (char *)0x0) {
        _Src_00 = (char *)plVar7[-0xb];
      }
      strcpy_s(*(char **)(param_4 + 0xe),0x40,_Src_00);
      lVar8 = *plVar7 - plVar7[-1] >> 3;
      uVar2 = *(uint *)(plVar7 + 2);
      param_4[0x28] = uVar2;
      lVar5 = 0;
      if (lVar8 != 0) {
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,uVar2 & 0xff);
      }
      *(longlong *)(param_4 + 0x22) = lVar5;
      *(longlong *)(param_4 + 0x24) = lVar5;
      *(longlong *)(param_4 + 0x26) = lVar5 + lVar8 * 8;
      pvVar6 = *(void **)(param_4 + 0x22);
      _Src = (void *)plVar7[-1];
      if (_Src != (void *)*plVar7) {
        _Size = *plVar7 - (longlong)_Src;
        pvVar6 = memmove(pvVar6,_Src,_Size);
        pvVar6 = (void *)((longlong)pvVar6 + ((longlong)_Size >> 3) * 8);
      }
      *(void **)(param_4 + 0x24) = pvVar6;
      *param_1 = *param_1 + 0xb0;
      param_4 = (undefined4 *)*param_1;
      plVar1 = plVar7 + 4;
      plVar7 = plVar7 + 0x16;
    } while (plVar1 != param_3);
  }
  return param_1;
}




/* FUN_1803bde40 @ 0x1803bde40 */

void FUN_1803bde40(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  
  uVar9 = (longlong)param_2 - (longlong)param_1 >> 2;
  if (1 < (longlong)uVar9) {
    uVar8 = ((longlong)(uVar9 - 2) >> 1) + 1;
    uVar4 = uVar8 * 2 + 2;
    do {
      uVar1 = param_1[uVar8 - 1];
      uVar8 = uVar8 - 1;
      uVar4 = uVar4 - 2;
      uVar5 = uVar8;
      uVar2 = uVar4;
      while ((longlong)uVar2 < (longlong)uVar9) {
        uVar7 = uVar2 - 1;
        if (param_1[uVar2 - 1] <= param_1[uVar2]) {
          uVar7 = uVar2;
        }
        param_1[uVar5] = param_1[uVar7];
        uVar5 = uVar7;
        uVar2 = uVar7 * 2 + 2;
      }
      if (uVar2 == uVar9) {
        param_1[uVar5] = param_1[uVar2 - 1];
        uVar5 = uVar2 - 1;
      }
      while ((longlong)uVar8 < (longlong)uVar5) {
        uVar2 = (longlong)(uVar5 - 1) >> 1;
        if (uVar1 <= param_1[uVar2]) break;
        param_1[uVar5] = param_1[uVar2];
        uVar5 = uVar2;
      }
      param_1[uVar5] = uVar1;
    } while (uVar8 != 0);
  }
  uVar8 = 0;
  uVar4 = (ulonglong)((longlong)param_3 + (3 - (longlong)param_2)) >> 2;
  if (param_3 < param_2) {
    uVar4 = uVar8;
  }
  puVar3 = param_2;
  uVar5 = uVar8;
  if (uVar4 != 0) {
    do {
      uVar1 = *puVar3;
      if (uVar1 < *param_1) {
        uVar7 = 2;
        *puVar3 = *param_1;
        bVar10 = uVar9 == 2;
        uVar2 = uVar8;
        uVar6 = uVar8;
        if (2 < (longlong)uVar9) {
          do {
            uVar2 = uVar7 - 1;
            if (param_1[uVar7 - 1] <= param_1[uVar7]) {
              uVar2 = uVar7;
            }
            uVar7 = uVar2 * 2 + 2;
            param_1[uVar6] = param_1[uVar2];
            bVar10 = uVar7 == uVar9;
            uVar6 = uVar2;
          } while ((longlong)uVar7 < (longlong)uVar9);
        }
        if (bVar10) {
          param_1[uVar2] = param_1[uVar7 - 1];
          uVar2 = uVar7 - 1;
        }
        while (0 < (longlong)uVar2) {
          uVar7 = (longlong)(uVar2 - 1) >> 1;
          if (uVar1 <= param_1[uVar7]) break;
          param_1[uVar2] = param_1[uVar7];
          uVar2 = uVar7;
        }
        param_1[uVar2] = uVar1;
      }
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  if (1 < (longlong)uVar9) {
    param_2 = param_2 + -1;
    do {
      uVar1 = *param_2;
      uVar9 = uVar9 - 1;
      uVar5 = 2;
      *param_2 = *param_1;
      bVar10 = uVar9 == 2;
      uVar4 = uVar8;
      uVar2 = uVar8;
      if (2 < (longlong)uVar9) {
        do {
          uVar4 = uVar5 - 1;
          if (param_1[uVar5 - 1] <= param_1[uVar5]) {
            uVar4 = uVar5;
          }
          uVar5 = uVar4 * 2 + 2;
          param_1[uVar2] = param_1[uVar4];
          bVar10 = uVar5 == uVar9;
          uVar2 = uVar4;
        } while ((longlong)uVar5 < (longlong)uVar9);
      }
      if (bVar10) {
        param_1[uVar4] = param_1[uVar5 - 1];
        uVar4 = uVar5 - 1;
      }
      while (0 < (longlong)uVar4) {
        uVar9 = (longlong)(uVar4 - 1) >> 1;
        if (uVar1 <= param_1[uVar9]) break;
        param_1[uVar4] = param_1[uVar9];
        uVar4 = uVar9;
      }
      param_2 = param_2 + -1;
      param_1[uVar4] = uVar1;
      uVar9 = (4 - (longlong)param_1) + (longlong)param_2 >> 2;
    } while (1 < (longlong)uVar9);
  }
  return;
}




/* FUN_1803be0b0 @ 0x1803be0b0 */

void FUN_1803be0b0(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar1 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (puVar1 != (ulonglong *)0x0) {
        do {
          uVar2 = *puVar1 % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = puVar1[2];
          puVar1[2] = *(ulonglong *)((longlong)_Dst + uVar2 * 8);
          *(ulonglong **)((longlong)_Dst + uVar2 * 8) = puVar1;
          puVar1 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (puVar1 != (ulonglong *)0x0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}




/* FUN_1803be190 @ 0x1803be190 */

longlong FUN_1803be190(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  ulonglong _Size;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0xc0);
  iVar4 = 0;
  *(int *)(param_1 + 0xc0) = iVar1;
  if (0 < iVar1) {
    plVar3 = (longlong *)(param_2 + 8);
    param_2 = param_1 - param_2;
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      _Size = (ulonglong)uVar2;
      if (*plVar3 != 0) {
        FUN_180722b50(param_2 + -8 + (longlong)plVar3,_Size);
      }
      if (uVar2 != 0) {
        memcpy(*(void **)(param_2 + (longlong)plVar3),(void *)*plVar3,_Size);
      }
      *(uint *)(param_2 + 8 + (longlong)plVar3) = uVar2;
      if (*(longlong *)(param_2 + (longlong)plVar3) != 0) {
        *(undefined1 *)(_Size + *(longlong *)(param_2 + (longlong)plVar3)) = 0;
      }
      iVar4 = iVar4 + 1;
      *(undefined4 *)(param_2 + 0x14 + (longlong)plVar3) = *(undefined4 *)((longlong)plVar3 + 0x14);
      *(int *)(param_2 + 0x18 + (longlong)plVar3) = (int)plVar3[3];
      *(undefined4 *)(param_2 + 0x1c + (longlong)plVar3) = *(undefined4 *)((longlong)plVar3 + 0x1c);
      *(char *)(param_2 + 0x20 + (longlong)plVar3) = (char)plVar3[4];
      plVar3 = plVar3 + 6;
    } while (iVar4 < *(int *)(param_1 + 0xc0));
  }
  return param_1;
}




/* FUN_1803be260 @ 0x1803be260 */

undefined8 * FUN_1803be260(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  shader_material_id_to_string();
  shader_generate_vertex_input_struct();
  FUN_1803c3cd0();
  FUN_1803be2f0();
  return param_2;
}




/* FUN_1803be2f0 @ 0x1803be2f0 */

void FUN_1803be2f0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined2 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  uint *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined4 uVar23;
  
  uVar15 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar6 = '\0';
  FUN_18074b310(pcVar6);
  uVar2 = s_Pixel_shader_input_type_180b02708._12_4_;
  uVar1 = s_Pixel_shader_input_type_180b02708._8_4_;
  uVar23 = s_Pixel_shader_input_type_180b02708._4_4_;
  *(undefined4 *)pcVar6 = s_Pixel_shader_input_type_180b02708._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar23;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined8 *)(pcVar6 + 0x10) = s_Pixel_shader_input_type_180b02708._16_8_;
  iVar17 = *(int *)(param_2 + 0x10);
  iVar16 = iVar17 + 0x11;
  FUN_180722b50(param_2,iVar16);
  uVar2 = s__if_PIXEL_SHADER_180b01378._12_4_;
  uVar1 = s__if_PIXEL_SHADER_180b01378._8_4_;
  uVar23 = s__if_PIXEL_SHADER_180b01378._4_4_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar9 = s__if_PIXEL_SHADER_180b01378._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar23;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined2 *)(pcVar9 + 0x10) = s__if_PIXEL_SHADER_180b01378._16_2_;
  *(int *)(param_2 + 0x10) = iVar16;
  if (*(char *)(param_3 + 0x10f8) == '\0') {
    FUN_180722b50(param_2,iVar17 + 0x39);
    uVar3 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._8_8_;
    pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar9 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._0_8_;
    *(undefined8 *)(pcVar9 + 8) = uVar3;
    uVar2 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._28_4_;
    uVar1 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._24_4_;
    uVar23 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._20_4_;
    *(undefined4 *)(pcVar9 + 0x10) = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._16_4_;
    *(undefined4 *)(pcVar9 + 0x14) = uVar23;
    *(undefined4 *)(pcVar9 + 0x18) = uVar1;
    *(undefined4 *)(pcVar9 + 0x1c) = uVar2;
    *(undefined8 *)(pcVar9 + 0x20) = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._32_8_;
    pcVar9[0x28] = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0[0x28];
    *(int *)(param_2 + 0x10) = iVar17 + 0x39;
    FUN_180722b50(param_2,iVar17 + 0x4d);
    uVar2 = s__earlydepthstencil__180b013b8._12_4_;
    uVar1 = s__earlydepthstencil__180b013b8._8_4_;
    uVar23 = s__earlydepthstencil__180b013b8._4_4_;
    pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar9 = s__earlydepthstencil__180b013b8._0_4_;
    *(undefined4 *)(pcVar9 + 4) = uVar23;
    *(undefined4 *)(pcVar9 + 8) = uVar1;
    *(undefined4 *)(pcVar9 + 0xc) = uVar2;
    *(undefined4 *)(pcVar9 + 0x10) = s__earlydepthstencil__180b013b8._16_4_;
    pcVar9[0x14] = s__earlydepthstencil__180b013b8[0x14];
    *(int *)(param_2 + 0x10) = iVar17 + 0x4d;
    iVar16 = iVar17 + 0x54;
    FUN_180722b50(param_2,iVar16);
    *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         s__endif_180b013b0;
    *(int *)(param_2 + 0x10) = iVar16;
  }
  FUN_180722b50(param_2,iVar16 + 0x19);
  uVar2 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._12_4_;
  uVar1 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._8_4_;
  uVar23 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._4_4_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar9 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar23;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 0x10) = s_PS_OUTPUT_TO_USE_main_ps__180b01390._16_8_;
  *(undefined2 *)(pcVar9 + 0x18) = s_PS_OUTPUT_TO_USE_main_ps__180b01390._24_2_;
  *(int *)(param_2 + 0x10) = iVar16 + 0x19;
  FUN_180722b50(param_2,iVar16 + 0x30);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  uVar23 = *(undefined4 *)(pcVar6 + 4);
  uVar1 = *(undefined4 *)(pcVar6 + 8);
  uVar2 = *(undefined4 *)(pcVar6 + 0xc);
  *puVar7 = *(undefined4 *)pcVar6;
  puVar7[1] = uVar23;
  puVar7[2] = uVar1;
  puVar7[3] = uVar2;
  *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(pcVar6 + 0x10);
  *(int *)(param_2 + 0x10) = iVar16 + 0x30;
  FUN_180722b50(param_2,iVar16 + 0x35);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180b01480;
  *(undefined2 *)(puVar7 + 1) = DAT_180b01484;
  *(int *)(param_2 + 0x10) = iVar16 + 0x35;
  FUN_180722b50(param_2,iVar16 + 0x37);
  puVar10 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar10 = DAT_180b0147c;
  *(undefined1 *)(puVar10 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar16 + 0x37;
  FUN_180722b50(param_2,iVar16 + 0x67);
  uVar3 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar3;
  uVar2 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._28_4_;
  uVar1 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._24_4_;
  uVar23 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar23;
  *(undefined4 *)(pcVar9 + 0x18) = uVar1;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar2;
  uVar2 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._44_4_;
  uVar1 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._40_4_;
  uVar23 = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._36_4_;
  *(undefined4 *)(pcVar9 + 0x20) = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448._32_4_;
  *(undefined4 *)(pcVar9 + 0x24) = uVar23;
  *(undefined4 *)(pcVar9 + 0x28) = uVar1;
  *(undefined4 *)(pcVar9 + 0x2c) = uVar2;
  pcVar9[0x30] = s_PS_OUTPUT_TO_USE_Output____PS_OU_180b01448[0x30];
  *(int *)(param_2 + 0x10) = iVar16 + 0x67;
  FUN_180722b50(param_2,iVar16 + 0xae);
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Per_pixel_static_variables_pp_st_180b01400._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar3;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Per_pixel_static_variables_pp_st_180b01400._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar3;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Per_pixel_static_variables_pp_st_180b01400._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar3;
  uVar2 = s_Per_pixel_static_variables_pp_st_180b01400._60_4_;
  uVar1 = s_Per_pixel_static_variables_pp_st_180b01400._56_4_;
  uVar23 = s_Per_pixel_static_variables_pp_st_180b01400._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Per_pixel_static_variables_pp_st_180b01400._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar23;
  *(undefined4 *)(pcVar9 + 0x38) = uVar1;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar2;
  *(undefined8 *)(pcVar9 + 0x40) = s_Per_pixel_static_variables_pp_st_180b01400._64_8_;
  *(int *)(param_2 + 0x10) = iVar16 + 0xae;
  FUN_180722b50(param_2,iVar16 + 0x102);
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Per_pixel_modifiable_variables_p_180b01520._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar3;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Per_pixel_modifiable_variables_p_180b01520._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar3;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Per_pixel_modifiable_variables_p_180b01520._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar3;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._60_4_;
  uVar1 = s_Per_pixel_modifiable_variables_p_180b01520._56_4_;
  uVar23 = s_Per_pixel_modifiable_variables_p_180b01520._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Per_pixel_modifiable_variables_p_180b01520._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar23;
  *(undefined4 *)(pcVar9 + 0x38) = uVar1;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar2;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._76_4_;
  uVar1 = s_Per_pixel_modifiable_variables_p_180b01520._72_4_;
  uVar23 = s_Per_pixel_modifiable_variables_p_180b01520._68_4_;
  *(undefined4 *)(pcVar9 + 0x40) = s_Per_pixel_modifiable_variables_p_180b01520._64_4_;
  *(undefined4 *)(pcVar9 + 0x44) = uVar23;
  *(undefined4 *)(pcVar9 + 0x48) = uVar1;
  *(undefined4 *)(pcVar9 + 0x4c) = uVar2;
  *(undefined4 *)(pcVar9 + 0x50) = s_Per_pixel_modifiable_variables_p_180b01520._80_4_;
  pcVar9[0x54] = s_Per_pixel_modifiable_variables_p_180b01520[0x54];
  *(int *)(param_2 + 0x10) = iVar16 + 0x102;
  FUN_180722b50(param_2,iVar16 + 0x14d);
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Per_pixel_auxiliary_variables_pp_180b014d0._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar3;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Per_pixel_auxiliary_variables_pp_180b014d0._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar3;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Per_pixel_auxiliary_variables_pp_180b014d0._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar3;
  uVar2 = s_Per_pixel_auxiliary_variables_pp_180b014d0._60_4_;
  uVar1 = s_Per_pixel_auxiliary_variables_pp_180b014d0._56_4_;
  uVar23 = s_Per_pixel_auxiliary_variables_pp_180b014d0._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Per_pixel_auxiliary_variables_pp_180b014d0._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar23;
  *(undefined4 *)(pcVar9 + 0x38) = uVar1;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar2;
  *(undefined8 *)(pcVar9 + 0x40) = s_Per_pixel_auxiliary_variables_pp_180b014d0._64_8_;
  *(undefined4 *)(pcVar9 + 0x48) = s_Per_pixel_auxiliary_variables_pp_180b014d0._72_4_;
  *(int *)(param_2 + 0x10) = iVar16 + 0x14d;
  iVar16 = iVar16 + 0x184;
  FUN_180722b50(param_2,iVar16);
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_calculate_per_pixel_static_varia_180b01490._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar3;
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_calculate_per_pixel_static_varia_180b01490._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar3;
  uVar4 = s_calculate_per_pixel_static_varia_180b01490._44_4_;
  uVar2 = s_calculate_per_pixel_static_varia_180b01490._40_4_;
  uVar1 = s_calculate_per_pixel_static_varia_180b01490._36_4_;
  uVar23 = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar9 + 0x20) = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar9 + 0x24) = uVar1;
  *(undefined4 *)(pcVar9 + 0x28) = uVar2;
  *(undefined4 *)(pcVar9 + 0x2c) = uVar4;
  *(undefined8 *)(pcVar9 + 0x30) = s_calculate_per_pixel_static_varia_180b01490._48_8_;
  *(int *)(param_2 + 0x10) = iVar16;
  lVar11 = *(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490);
  lVar14 = lVar11 >> 0x3f;
  uVar21 = uVar15;
  uVar22 = uVar15;
  if (lVar11 / 0x98 + lVar14 != lVar14) {
    do {
      iVar16 = iVar16 + 1;
      FUN_180722b50(param_2,iVar16);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar16;
      lVar14 = *(longlong *)(param_3 + 0x490);
      iVar17 = *(int *)(lVar14 + 0x10 + uVar22);
      if (0 < iVar17) {
        iVar16 = iVar16 + iVar17;
        FUN_180722b50(param_2,iVar16);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar14 + 8 + uVar22),(longlong)(*(int *)(lVar14 + 0x10 + uVar22) + 1));
        *(int *)(param_2 + 0x10) = iVar16;
      }
      iVar16 = iVar16 + 6;
      uVar23 = FUN_180722b50(param_2,iVar16);
      puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar7 = DAT_180b015b8;
      *(undefined2 *)(puVar7 + 1) = DAT_180b015bc;
      *(undefined1 *)((longlong)puVar7 + 6) = DAT_180b015be;
      *(int *)(param_2 + 0x10) = iVar16;
      uVar13 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar13;
      uVar22 = uVar22 + 0x98;
    } while ((ulonglong)(longlong)(int)uVar13 <
             (ulonglong)((*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490)) / 0x98));
  }
  do {
    if (uVar15 != 5) {
      lVar14 = uVar15 * 0x98 + param_3;
      if (*(int *)(lVar14 + 0xa40) != 0) {
        iVar17 = *(int *)(param_2 + 0x10) + 1;
        FUN_180722b50(param_2,iVar17);
        *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
             DAT_180b01488;
        *(int *)(param_2 + 0x10) = iVar17;
        if (0 < *(int *)(lVar14 + 0xa40)) {
          iVar17 = iVar17 + *(int *)(lVar14 + 0xa40);
          FUN_180722b50(param_2,iVar17);
          memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
                 *(void **)(lVar14 + 0xa38),(longlong)(*(int *)(lVar14 + 0xa40) + 1));
          *(int *)(param_2 + 0x10) = iVar17;
        }
        FUN_180722b50(param_2,iVar17 + 0x1f);
        uVar2 = s__In___pp_static___pp_modifiable_180b01598._12_4_;
        uVar1 = s__In___pp_static___pp_modifiable_180b01598._8_4_;
        uVar23 = s__In___pp_static___pp_modifiable_180b01598._4_4_;
        pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *(undefined4 *)pcVar9 = s__In___pp_static___pp_modifiable_180b01598._0_4_;
        *(undefined4 *)(pcVar9 + 4) = uVar23;
        *(undefined4 *)(pcVar9 + 8) = uVar1;
        *(undefined4 *)(pcVar9 + 0xc) = uVar2;
        uVar2 = s__In___pp_static___pp_modifiable_180b01598._28_4_;
        uVar1 = s__In___pp_static___pp_modifiable_180b01598._24_4_;
        uVar23 = s__In___pp_static___pp_modifiable_180b01598._20_4_;
        *(undefined4 *)(pcVar9 + 0x10) = s__In___pp_static___pp_modifiable_180b01598._16_4_;
        *(undefined4 *)(pcVar9 + 0x14) = uVar23;
        *(undefined4 *)(pcVar9 + 0x18) = uVar1;
        *(undefined4 *)(pcVar9 + 0x1c) = uVar2;
        *(int *)(param_2 + 0x10) = iVar17 + 0x1f;
        iVar16 = iVar17 + 0x27;
        if (uVar15 - 7 < 2) {
          FUN_180722b50(param_2,iVar16);
          pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
          *(undefined8 *)pcVar9 = s___Output_180b01588._0_8_;
          cVar5 = s___Output_180b01588[8];
        }
        else {
          FUN_180722b50(param_2,iVar16);
          pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
          *(undefined8 *)pcVar9 = DAT_180b01578;
          cVar5 = DAT_180b01580;
        }
        pcVar9[8] = cVar5;
        *(int *)(param_2 + 0x10) = iVar16;
        uVar23 = FUN_180722b50(param_2,iVar17 + 0x2a);
        *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
             DAT_180b016a4;
        *(int *)(param_2 + 0x10) = iVar17 + 0x2a;
      }
      if (uVar15 == 1) {
        uVar23 = FUN_1803c5eb0(uVar23,param_2,param_3);
      }
    }
    uVar15 = uVar15 + 1;
  } while ((longlong)uVar15 < 9);
  iVar17 = 0;
  lVar11 = *(longlong *)(param_3 + 0x10c0) - *(longlong *)(param_3 + 0x10b8);
  lVar14 = lVar11 >> 0x3f;
  if (lVar11 / 0x98 + lVar14 != lVar14) {
    lVar14 = 0;
    iVar16 = *(int *)(param_2 + 0x10);
    do {
      iVar18 = iVar16 + 1;
      if (iVar18 != 0) {
        uVar13 = iVar16 + 2;
        if (*(longlong *)(param_2 + 8) == 0) {
          if ((int)uVar13 < 0x10) {
            uVar13 = 0x10;
          }
          puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
          *(undefined1 **)(param_2 + 8) = puVar8;
          *puVar8 = 0;
          uVar15 = *(ulonglong *)(param_2 + 8);
          uVar21 = uVar15 & 0xffffffffffc00000;
          if (uVar21 == 0) {
            uVar13 = 0;
          }
          else {
            lVar11 = uVar21 + 0x80 + (uVar15 - uVar21 >> 0x10) * 0x50;
LAB_1803bea1a:
            puVar20 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
            if ((*(byte *)((longlong)puVar20 + 0xe) & 2) == 0) {
              uVar13 = puVar20[7];
              if (0x3ffffff < uVar13) {
                uVar13 = *puVar20 << 0x10;
              }
            }
            else {
              uVar13 = puVar20[7];
              if (uVar13 < 0x4000000) {
                uVar22 = (ulonglong)uVar13;
              }
              else {
                uVar22 = (ulonglong)*puVar20 << 0x10;
              }
              if (0x3ffffff < uVar13) {
                uVar13 = *puVar20 << 0x10;
              }
              uVar13 = uVar13 - (int)((uVar15 - (((longlong)((longlong)puVar20 + (-0x80 - uVar21)) /
                                                 0x50) * 0x10000 + uVar21)) % uVar22);
            }
          }
        }
        else {
          if (uVar13 <= *(uint *)(param_2 + 0x18)) goto LAB_1803bea9d;
          uVar15 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_2 + 8),uVar13,0x10,0x13);
          *(ulonglong *)(param_2 + 8) = uVar15;
          uVar21 = uVar15 & 0xffffffffffc00000;
          if (uVar21 != 0) {
            lVar11 = (uVar15 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
            goto LAB_1803bea1a;
          }
          uVar13 = 0;
        }
        *(uint *)(param_2 + 0x18) = uVar13;
      }
LAB_1803bea9d:
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar18;
      lVar11 = lVar14 * 0x98 + *(longlong *)(param_3 + 0x10b8);
      if (0 < *(int *)(lVar11 + 0x10)) {
        iVar18 = *(int *)(lVar11 + 0x10) + iVar18;
        if (iVar18 != 0) {
          uVar13 = iVar18 + 1;
          if (*(longlong *)(param_2 + 8) == 0) {
            if ((int)uVar13 < 0x10) {
              uVar13 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
            *(undefined1 **)(param_2 + 8) = puVar8;
            *puVar8 = 0;
            uVar15 = *(ulonglong *)(param_2 + 8);
            uVar21 = uVar15 & 0xffffffffffc00000;
            if (uVar21 == 0) {
              uVar13 = 0;
            }
            else {
              lVar19 = uVar21 + 0x80 + (uVar15 - uVar21 >> 0x10) * 0x50;
LAB_1803beb88:
              puVar20 = (uint *)(lVar19 - (ulonglong)*(uint *)(lVar19 + 4));
              if ((*(byte *)((longlong)puVar20 + 0xe) & 2) == 0) {
                uVar13 = puVar20[7];
                if (0x3ffffff < uVar13) {
                  uVar13 = *puVar20 << 0x10;
                }
              }
              else {
                uVar13 = puVar20[7];
                if (uVar13 < 0x4000000) {
                  uVar22 = (ulonglong)uVar13;
                }
                else {
                  uVar22 = (ulonglong)*puVar20 << 0x10;
                }
                if (0x3ffffff < uVar13) {
                  uVar13 = *puVar20 << 0x10;
                }
                uVar13 = uVar13 - (int)((uVar15 - (((longlong)((longlong)puVar20 + (-0x80 - uVar21))
                                                   / 0x50) * 0x10000 + uVar21)) % uVar22);
              }
            }
          }
          else {
            if (uVar13 <= *(uint *)(param_2 + 0x18)) goto LAB_1803bec12;
            uVar15 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_2 + 8),uVar13,0x10,0x13);
            *(ulonglong *)(param_2 + 8) = uVar15;
            uVar21 = uVar15 & 0xffffffffffc00000;
            if (uVar21 != 0) {
              lVar19 = (uVar15 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
              goto LAB_1803beb88;
            }
            uVar13 = 0;
          }
          *(uint *)(param_2 + 0x18) = uVar13;
        }
LAB_1803bec12:
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar11 + 8),(longlong)(*(int *)(lVar11 + 0x10) + 1));
        *(int *)(param_2 + 0x10) = iVar18;
      }
      iVar16 = iVar18 + 0x32;
      if (iVar16 != 0) {
        uVar13 = iVar18 + 0x33;
        if (*(longlong *)(param_2 + 8) == 0) {
          if ((int)uVar13 < 0x10) {
            uVar13 = 0x10;
          }
          puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
          *(undefined1 **)(param_2 + 8) = puVar8;
          *puVar8 = 0;
          uVar15 = *(ulonglong *)(param_2 + 8);
          uVar21 = uVar15 & 0xffffffffffc00000;
          if (uVar21 == 0) {
            uVar13 = 0;
          }
          else {
            lVar11 = uVar21 + 0x80 + (uVar15 - uVar21 >> 0x10) * 0x50;
LAB_1803becf1:
            puVar20 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
            if ((*(byte *)((longlong)puVar20 + 0xe) & 2) == 0) {
              uVar13 = puVar20[7];
              if (0x3ffffff < uVar13) {
                uVar13 = *puVar20 << 0x10;
              }
            }
            else {
              uVar13 = puVar20[7];
              if (uVar13 < 0x4000000) {
                uVar22 = (ulonglong)uVar13;
              }
              else {
                uVar22 = (ulonglong)*puVar20 << 0x10;
              }
              if (0x3ffffff < uVar13) {
                uVar13 = *puVar20 << 0x10;
              }
              uVar13 = uVar13 - (int)((uVar15 - (((longlong)((longlong)puVar20 + (-0x80 - uVar21)) /
                                                 0x50) * 0x10000 + uVar21)) % uVar22);
            }
          }
        }
        else {
          if (uVar13 <= *(uint *)(param_2 + 0x18)) goto LAB_1803bed74;
          uVar15 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_2 + 8),uVar13,0x10,0x13);
          *(ulonglong *)(param_2 + 8) = uVar15;
          uVar21 = uVar15 & 0xffffffffffc00000;
          if (uVar21 != 0) {
            lVar11 = (uVar15 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
            goto LAB_1803becf1;
          }
          uVar13 = 0;
        }
        *(uint *)(param_2 + 0x18) = uVar13;
      }
LAB_1803bed74:
      uVar3 = s__In___pp_static___pp_modifiable__180b01670._8_8_;
      pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined8 *)pcVar9 = s__In___pp_static___pp_modifiable__180b01670._0_8_;
      *(undefined8 *)(pcVar9 + 8) = uVar3;
      uVar3 = s__In___pp_static___pp_modifiable__180b01670._24_8_;
      *(undefined8 *)(pcVar9 + 0x10) = s__In___pp_static___pp_modifiable__180b01670._16_8_;
      *(undefined8 *)(pcVar9 + 0x18) = uVar3;
      uVar2 = s__In___pp_static___pp_modifiable__180b01670._44_4_;
      uVar1 = s__In___pp_static___pp_modifiable__180b01670._40_4_;
      uVar23 = s__In___pp_static___pp_modifiable__180b01670._36_4_;
      *(undefined4 *)(pcVar9 + 0x20) = s__In___pp_static___pp_modifiable__180b01670._32_4_;
      *(undefined4 *)(pcVar9 + 0x24) = uVar23;
      *(undefined4 *)(pcVar9 + 0x28) = uVar1;
      *(undefined4 *)(pcVar9 + 0x2c) = uVar2;
      *(undefined2 *)(pcVar9 + 0x30) = s__In___pp_static___pp_modifiable__180b01670._48_2_;
      pcVar9[0x32] = s__In___pp_static___pp_modifiable__180b01670[0x32];
      *(int *)(param_2 + 0x10) = iVar16;
      iVar17 = iVar17 + 1;
      lVar14 = lVar14 + 1;
    } while ((ulonglong)(longlong)iVar17 <
             (ulonglong)((*(longlong *)(param_3 + 0x10c0) - *(longlong *)(param_3 + 0x10b8)) / 0x98)
            );
  }
  iVar17 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar17 + 0x21);
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._12_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._8_4_;
  uVar23 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._4_4_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar9 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar23;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._28_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._24_4_;
  uVar23 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar23;
  *(undefined4 *)(pcVar9 + 0x18) = uVar1;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar2;
  *(undefined2 *)(pcVar9 + 0x20) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._32_2_;
  *(int *)(param_2 + 0x10) = iVar17 + 0x21;
  FUN_180722b50(param_2,iVar17 + 0xa3);
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar3;
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar3;
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar3;
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._56_8_;
  *(undefined8 *)(pcVar9 + 0x30) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._48_8_;
  *(undefined8 *)(pcVar9 + 0x38) = uVar3;
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._72_8_;
  *(undefined8 *)(pcVar9 + 0x40) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._64_8_;
  *(undefined8 *)(pcVar9 + 0x48) = uVar3;
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._88_8_;
  *(undefined8 *)(pcVar9 + 0x50) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._80_8_;
  *(undefined8 *)(pcVar9 + 0x58) = uVar3;
  uVar2 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._108_4_;
  uVar1 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._104_4_;
  uVar23 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._100_4_;
  *(undefined4 *)(pcVar9 + 0x60) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._96_4_;
  *(undefined4 *)(pcVar9 + 100) = uVar23;
  *(undefined4 *)(pcVar9 + 0x68) = uVar1;
  *(undefined4 *)(pcVar9 + 0x6c) = uVar2;
  uVar2 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._124_4_;
  uVar1 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._120_4_;
  uVar23 = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._116_4_;
  *(undefined4 *)(pcVar9 + 0x70) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._112_4_;
  *(undefined4 *)(pcVar9 + 0x74) = uVar23;
  *(undefined4 *)(pcVar9 + 0x78) = uVar1;
  *(undefined4 *)(pcVar9 + 0x7c) = uVar2;
  *(undefined2 *)(pcVar9 + 0x80) = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0._128_2_;
  pcVar9[0x82] = s__if__MATERIAL_ID_TERRAIN____my_m_180b015c0[0x82];
  *(int *)(param_2 + 0x10) = iVar17 + 0xa3;
  FUN_180722b50(param_2,iVar17 + 0xeb);
  uVar3 = s_Output_RGBColor_rgba___get_maske_180b016e0._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Output_RGBColor_rgba___get_maske_180b016e0._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar3;
  uVar3 = s_Output_RGBColor_rgba___get_maske_180b016e0._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Output_RGBColor_rgba___get_maske_180b016e0._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar3;
  uVar3 = s_Output_RGBColor_rgba___get_maske_180b016e0._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Output_RGBColor_rgba___get_maske_180b016e0._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar3;
  uVar2 = s_Output_RGBColor_rgba___get_maske_180b016e0._60_4_;
  uVar1 = s_Output_RGBColor_rgba___get_maske_180b016e0._56_4_;
  uVar23 = s_Output_RGBColor_rgba___get_maske_180b016e0._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Output_RGBColor_rgba___get_maske_180b016e0._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar23;
  *(undefined4 *)(pcVar9 + 0x38) = uVar1;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar2;
  *(undefined8 *)(pcVar9 + 0x40) = s_Output_RGBColor_rgba___get_maske_180b016e0._64_8_;
  pcVar9[0x48] = s_Output_RGBColor_rgba___get_maske_180b016e0[0x48];
  *(int *)(param_2 + 0x10) = iVar17 + 0xeb;
  FUN_180722b50(param_2,iVar17 + 0xf3);
  puVar12 = (undefined8 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar12 = DAT_180b016c8;
  *(undefined1 *)(puVar12 + 1) = DAT_180b016d0;
  *(int *)(param_2 + 0x10) = iVar17 + 0xf3;
  FUN_180722b50(param_2,iVar17 + 0xfa);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar17 + 0xfa;
  FUN_180722b50(param_2,iVar17 + 0x10a);
  uVar2 = s_return_Output__180b016b0._12_4_;
  uVar1 = s_return_Output__180b016b0._8_4_;
  uVar23 = s_return_Output__180b016b0._4_4_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar9 = s_return_Output__180b016b0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar23;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  pcVar9[0x10] = s_return_Output__180b016b0[0x10];
  *(int *)(param_2 + 0x10) = iVar17 + 0x10a;
  FUN_180722b50(param_2,iVar17 + 0x10c);
  puVar10 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar10 = DAT_180b016a8;
  *(undefined1 *)(puVar10 + 1) = DAT_180b016aa;
  *(int *)(param_2 + 0x10) = iVar17 + 0x10c;
  FUN_180722b50(param_2,iVar17 + 0x113);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar17 + 0x113;
  FUN_18074b280(pcVar6);
  return;
}




/* shader_material_id_to_string @ 0x1803bf040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_material_id_to_string(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 *_Src;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  int *piVar18;
  undefined1 auStack_a8 [32];
  undefined **local_88;
  undefined1 *local_80;
  uint local_78;
  ulonglong local_70;
  uint local_64;
  longlong local_60;
  undefined8 local_58;
  char local_50 [16];
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_64 = 1;
  if (*(int *)(param_3 + 0x408) == 0) {
    local_64 = (uint)(*(int *)(param_3 + 0x1a8) != 0);
  }
  iVar13 = *(int *)(param_2 + 0x10);
  iVar12 = iVar13 + 0x25;
  local_60 = param_3;
  FUN_180722b50(param_2,iVar12);
  uVar3 = s___WARNING___This_is_a_generated_f_180b01780._12_4_;
  uVar2 = s___WARNING___This_is_a_generated_f_180b01780._8_4_;
  uVar1 = s___WARNING___This_is_a_generated_f_180b01780._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s___WARNING___This_is_a_generated_f_180b01780._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s___WARNING___This_is_a_generated_f_180b01780._28_4_;
  uVar2 = s___WARNING___This_is_a_generated_f_180b01780._24_4_;
  uVar1 = s___WARNING___This_is_a_generated_f_180b01780._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s___WARNING___This_is_a_generated_f_180b01780._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar5 + 0x20) = s___WARNING___This_is_a_generated_f_180b01780._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s___WARNING___This_is_a_generated_f_180b01780._36_2_;
  *(int *)(param_2 + 0x10) = iVar12;
  iVar13 = iVar13 + 0x4b;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s___WARNING___Do_not_change_this_f_180b01758._12_4_;
  uVar2 = s___WARNING___Do_not_change_this_f_180b01758._8_4_;
  uVar1 = s___WARNING___Do_not_change_this_f_180b01758._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s___WARNING___Do_not_change_this_f_180b01758._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar4 = s___WARNING___Do_not_change_this_f_180b01758._24_8_;
  *(undefined8 *)(pcVar5 + 0x10) = s___WARNING___Do_not_change_this_f_180b01758._16_8_;
  *(undefined8 *)(pcVar5 + 0x18) = uVar4;
  *(undefined4 *)(pcVar5 + 0x20) = s___WARNING___Do_not_change_this_f_180b01758._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s___WARNING___Do_not_change_this_f_180b01758._36_2_;
  pcVar5[0x26] = s___WARNING___Do_not_change_this_f_180b01758[0x26];
  *(int *)(param_2 + 0x10) = iVar13;
  uVar9 = 0;
  piVar18 = (int *)(param_3 + 0x4c0);
  lVar17 = -1;
  lVar16 = -1;
  uVar10 = uVar9;
  do {
    if (*piVar18 != 0) {
      iVar13 = *(int *)(param_2 + 0x10) + 8;
      FUN_180722b50(param_2,iVar13);
      pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined8 *)pcVar5 = s__define_180b01748._0_8_;
      pcVar5[8] = s__define_180b01748[8];
      *(int *)(param_2 + 0x10) = iVar13;
      if (0 < *piVar18) {
        iVar13 = iVar13 + *piVar18;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(piVar18 + -2),(longlong)(*piVar18 + 1));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      FUN_180722b50(param_2,iVar13 + 1);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar13 + 1;
      FUN_180722b50(param_2,iVar13 + 8);
      *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           s_texture_180af21a8;
      *(int *)(param_2 + 0x10) = iVar13 + 8;
      local_88 = rglVarString::vftable;
      local_70 = 0;
      local_80 = (undefined1 *)0x0;
      local_78 = 0;
      vsnprintf_format_buffer(local_50,&DAT_180adebe8,uVar10);
      lVar15 = lVar17;
      do {
        lVar11 = lVar15;
        lVar15 = lVar11 + 1;
      } while (local_50[lVar11 + 1] != '\0');
      iVar13 = (int)(lVar11 + 1);
      if (0 < iVar13) {
        uVar14 = local_78 + iVar13;
        FUN_180722b50(&local_88,uVar14);
        memcpy(local_80 + local_78,local_50,(longlong)((int)lVar11 + 2));
        local_78 = uVar14;
      }
      lVar15 = lVar17;
      _Src = &DAT_180a6d643;
      if (local_80 != (undefined1 *)0x0) {
        _Src = local_80;
      }
      do {
        lVar11 = lVar15;
        lVar15 = lVar11 + 1;
      } while (_Src[lVar15] != '\0');
      iVar13 = *(int *)(param_2 + 0x10);
      if (0 < (int)lVar15) {
        iVar13 = iVar13 + (int)lVar15;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),_Src,
               (longlong)((int)lVar11 + 2));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      FUN_180722b50(param_2,iVar13 + 1);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180ade7e8;
      *(int *)(param_2 + 0x10) = iVar13 + 1;
      local_88 = rglVarString::vftable;
      if (local_80 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_80 = (undefined1 *)0x0;
      local_70 = local_70 & 0xffffffff00000000;
      local_88 = rglString_base::vftable;
    }
    uVar14 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar14;
    piVar18 = piVar18 + 0x16;
  } while ((int)uVar14 < 0x10);
  iVar13 = *(int *)(param_2 + 0x10) + 1;
  FUN_180722b50(param_2,iVar13);
  lVar11 = local_60;
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar13;
  lVar6 = *(longlong *)(local_60 + 0x180) - *(longlong *)(local_60 + 0x178);
  lVar15 = lVar6 >> 0x3f;
  uVar10 = uVar9;
  if (lVar6 / 0x98 + lVar15 != lVar15) {
    do {
      iVar13 = iVar13 + 8;
      FUN_180722b50(param_2,iVar13);
      pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined8 *)pcVar5 = s__define_180b01748._0_8_;
      pcVar5[8] = s__define_180b01748[8];
      *(int *)(param_2 + 0x10) = iVar13;
      lVar15 = *(longlong *)(lVar11 + 0x178);
      iVar12 = *(int *)(lVar15 + 0x10 + uVar10);
      if (0 < iVar12) {
        iVar13 = iVar13 + iVar12;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar15 + 8 + uVar10),(longlong)(*(int *)(lVar15 + 0x10 + uVar10) + 1));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      iVar13 = iVar13 + 1;
      FUN_180722b50(param_2,iVar13);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180ade7e8;
      *(int *)(param_2 + 0x10) = iVar13;
      uVar14 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar14;
      uVar10 = uVar10 + 0x98;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)((*(longlong *)(lVar11 + 0x180) - *(longlong *)(lVar11 + 0x178)) / 0x98));
  }
  uVar10 = 0;
  if ((char)local_64 != '\0') {
    iVar13 = iVar13 + 0x15;
    FUN_180722b50(param_2,iVar13);
    uVar3 = s__define_HAS_MODIFIER_180b01730._12_4_;
    uVar2 = s__define_HAS_MODIFIER_180b01730._8_4_;
    uVar1 = s__define_HAS_MODIFIER_180b01730._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__define_HAS_MODIFIER_180b01730._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined4 *)(pcVar5 + 0x10) = s__define_HAS_MODIFIER_180b01730._16_4_;
    *(undefined2 *)(pcVar5 + 0x14) = s__define_HAS_MODIFIER_180b01730._20_2_;
    *(int *)(param_2 + 0x10) = iVar13;
  }
  iVar13 = iVar13 + 0x22;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s__define_Vertex_shader_output_typ_180b01810._12_4_;
  uVar2 = s__define_Vertex_shader_output_typ_180b01810._8_4_;
  uVar1 = s__define_Vertex_shader_output_typ_180b01810._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__define_Vertex_shader_output_typ_180b01810._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__define_Vertex_shader_output_typ_180b01810._28_4_;
  uVar2 = s__define_Vertex_shader_output_typ_180b01810._24_4_;
  uVar1 = s__define_Vertex_shader_output_typ_180b01810._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__define_Vertex_shader_output_typ_180b01810._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar5 + 0x20) = s__define_Vertex_shader_output_typ_180b01810._32_2_;
  pcVar5[0x22] = s__define_Vertex_shader_output_typ_180b01810[0x22];
  *(int *)(param_2 + 0x10) = iVar13;
  if (0 < *(int *)(lVar11 + 0x50)) {
    iVar13 = iVar13 + *(int *)(lVar11 + 0x50);
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(lVar11 + 0x48),(longlong)(*(int *)(lVar11 + 0x50) + 1));
    *(int *)(param_2 + 0x10) = iVar13;
  }
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  FUN_1803c4590(puVar7,param_2,lVar11);
  iVar13 = *(int *)(param_2 + 0x10) + 0x17;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s__define_my_material_id_180b017f8._12_4_;
  uVar2 = s__define_my_material_id_180b017f8._8_4_;
  uVar1 = s__define_my_material_id_180b017f8._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__define_my_material_id_180b017f8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined8 *)(pcVar5 + 0x10) = s__define_my_material_id_180b017f8._16_8_;
  *(int *)(param_2 + 0x10) = iVar13;
  switch(*(undefined4 *)(lVar11 + 0xdc)) {
  case 1:
    pcVar5 = "MATERIAL_ID_STANDART";
    lVar17 = lVar16;
    break;
  case 2:
    pcVar5 = "MATERIAL_ID_METALLIC";
    lVar17 = lVar16;
    break;
  case 3:
    pcVar5 = "MATERIAL_ID_TERRAIN";
    lVar17 = lVar16;
    break;
  case 4:
    pcVar5 = "MATERIAL_ID_DEFERRED";
    lVar17 = lVar16;
    break;
  case 5:
    pcVar5 = "MATERIAL_ID_FACE";
    lVar17 = lVar16;
    break;
  case 6:
    pcVar5 = "MATERIAL_ID_FLORA";
    lVar17 = lVar16;
    break;
  case 7:
    pcVar5 = "MATERIAL_ID_FLORA_BILLBOARD";
    lVar17 = lVar16;
    break;
  case 8:
    pcVar5 = "MATERIAL_ID_GRASS";
    lVar17 = lVar16;
    break;
  case 9:
    pcVar5 = "MATERIAL_ID_FLORA_BILLBOARD_DYNAMIC_SHADOWED";
    lVar17 = lVar16;
    break;
  case 10:
    pcVar5 = "MATERIAL_ID_SKYBOX";
    break;
  case 0xb:
    pcVar5 = "MATERIAL_ID_TRANSLUCENT_FACE";
    break;
  case 0xc:
    pcVar5 = "MATERIAL_ID_NONE";
    break;
  default:
    FUN_1807223c0("Invalid rendering type at generated shader");
    iVar13 = *(int *)(param_2 + 0x10);
    goto LAB_1803bf64d;
  }
  do {
    lVar16 = lVar17;
    lVar17 = lVar16 + 1;
  } while (pcVar5[lVar17] != '\0');
  if (0 < (int)lVar17) {
    iVar13 = iVar13 + (int)lVar17;
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),pcVar5,
           (longlong)((int)lVar16 + 2));
    *(int *)(param_2 + 0x10) = iVar13;
  }
LAB_1803bf64d:
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  iVar13 = iVar13 + 0x29;
  FUN_180722b50(param_2,iVar13);
  uVar4 = s__define_Per_pixel_modifiable_var_180b017d0._8_8_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__define_Per_pixel_modifiable_var_180b017d0._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar4;
  uVar3 = s__define_Per_pixel_modifiable_var_180b017d0._28_4_;
  uVar2 = s__define_Per_pixel_modifiable_var_180b017d0._24_4_;
  uVar1 = s__define_Per_pixel_modifiable_var_180b017d0._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__define_Per_pixel_modifiable_var_180b017d0._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined8 *)(pcVar5 + 0x20) = s__define_Per_pixel_modifiable_var_180b017d0._32_8_;
  *(int *)(param_2 + 0x10) = iVar13;
  if (0 < *(int *)(lVar11 + 0xf98)) {
    iVar13 = iVar13 + *(int *)(lVar11 + 0xf98);
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(lVar11 + 0xf90),(longlong)(*(int *)(lVar11 + 0xf98) + 1));
    *(int *)(param_2 + 0x10) = iVar13;
  }
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  iVar13 = iVar13 + 0x28;
  FUN_180722b50(param_2,iVar13);
  uVar3 = s__define_Per_pixel_auxiliary_vari_180b017a8._12_4_;
  uVar2 = s__define_Per_pixel_auxiliary_vari_180b017a8._8_4_;
  uVar1 = s__define_Per_pixel_auxiliary_vari_180b017a8._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__define_Per_pixel_auxiliary_vari_180b017a8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__define_Per_pixel_auxiliary_vari_180b017a8._28_4_;
  uVar2 = s__define_Per_pixel_auxiliary_vari_180b017a8._24_4_;
  uVar1 = s__define_Per_pixel_auxiliary_vari_180b017a8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__define_Per_pixel_auxiliary_vari_180b017a8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar5 + 0x20) = s__define_Per_pixel_auxiliary_vari_180b017a8._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s__define_Per_pixel_auxiliary_vari_180b017a8._36_2_;
  pcVar5[0x26] = s__define_Per_pixel_auxiliary_vari_180b017a8[0x26];
  *(int *)(param_2 + 0x10) = iVar13;
  if (0 < *(int *)(lVar11 + 0x1030)) {
    iVar13 = iVar13 + *(int *)(lVar11 + 0x1030);
    FUN_180722b50(param_2,iVar13);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(lVar11 + 0x1028),(longlong)(*(int *)(lVar11 + 0x1030) + 1));
    *(int *)(param_2 + 0x10) = iVar13;
  }
  FUN_180722b50(param_2,iVar13 + 2);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180ae1ac0;
  *(undefined1 *)(puVar7 + 1) = DAT_180ae1ac2;
  *(int *)(param_2 + 0x10) = iVar13 + 2;
  FUN_180722b50(param_2,iVar13 + 0x28);
  uVar3 = s__include_____shader_configuratio_180b018b0._12_4_;
  uVar2 = s__include_____shader_configuratio_180b018b0._8_4_;
  uVar1 = s__include_____shader_configuratio_180b018b0._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include_____shader_configuratio_180b018b0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__include_____shader_configuratio_180b018b0._28_4_;
  uVar2 = s__include_____shader_configuratio_180b018b0._24_4_;
  uVar1 = s__include_____shader_configuratio_180b018b0._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__include_____shader_configuratio_180b018b0._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined4 *)(pcVar5 + 0x20) = s__include_____shader_configuratio_180b018b0._32_4_;
  *(undefined2 *)(pcVar5 + 0x24) = s__include_____shader_configuratio_180b018b0._36_2_;
  pcVar5[0x26] = s__include_____shader_configuratio_180b018b0[0x26];
  *(int *)(param_2 + 0x10) = iVar13 + 0x28;
  FUN_180722b50(param_2,iVar13 + 0x44);
  uVar3 = s__include__definitions_rsh__180b01890._12_4_;
  uVar2 = s__include__definitions_rsh__180b01890._8_4_;
  uVar1 = s__include__definitions_rsh__180b01890._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include__definitions_rsh__180b01890._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined8 *)(pcVar5 + 0x10) = s__include__definitions_rsh__180b01890._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s__include__definitions_rsh__180b01890._24_4_;
  pcVar5[0x1c] = s__include__definitions_rsh__180b01890[0x1c];
  *(int *)(param_2 + 0x10) = iVar13 + 0x44;
  FUN_180722b50(param_2,iVar13 + 0x6f);
  uVar4 = s__include__modular_struct_definit_180b01860._8_8_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__include__modular_struct_definit_180b01860._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar4;
  uVar3 = s__include__modular_struct_definit_180b01860._28_4_;
  uVar2 = s__include__modular_struct_definit_180b01860._24_4_;
  uVar1 = s__include__modular_struct_definit_180b01860._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__include__modular_struct_definit_180b01860._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined8 *)(pcVar5 + 0x20) = s__include__modular_struct_definit_180b01860._32_8_;
  *(undefined4 *)(pcVar5 + 0x28) = s__include__modular_struct_definit_180b01860._40_4_;
  *(int *)(param_2 + 0x10) = iVar13 + 0x6f;
  FUN_180722b50(param_2,iVar13 + 0x90);
  uVar3 = s__include__shared_functions_rsh__180b01838._12_4_;
  uVar2 = s__include__shared_functions_rsh__180b01838._8_4_;
  uVar1 = s__include__shared_functions_rsh__180b01838._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include__shared_functions_rsh__180b01838._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  uVar3 = s__include__shared_functions_rsh__180b01838._28_4_;
  uVar2 = s__include__shared_functions_rsh__180b01838._24_4_;
  uVar1 = s__include__shared_functions_rsh__180b01838._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s__include__shared_functions_rsh__180b01838._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar1;
  *(undefined4 *)(pcVar5 + 0x18) = uVar2;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar5 + 0x20) = s__include__shared_functions_rsh__180b01838._32_2_;
  *(int *)(param_2 + 0x10) = iVar13 + 0x90;
  FUN_180722b50(param_2,iVar13 + 0xae);
  uVar3 = s__include__motion_vector_rsh__180b01918._12_4_;
  uVar2 = s__include__motion_vector_rsh__180b01918._8_4_;
  uVar1 = s__include__motion_vector_rsh__180b01918._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__include__motion_vector_rsh__180b01918._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined8 *)(pcVar5 + 0x10) = s__include__motion_vector_rsh__180b01918._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s__include__motion_vector_rsh__180b01918._24_4_;
  *(undefined2 *)(pcVar5 + 0x1c) = s__include__motion_vector_rsh__180b01918._28_2_;
  pcVar5[0x1e] = s__include__motion_vector_rsh__180b01918[0x1e];
  *(int *)(param_2 + 0x10) = iVar13 + 0xae;
  iVar13 = iVar13 + 0xd5;
  FUN_180722b50(param_2,iVar13);
  uVar4 = s__include__generated_definitions__180b018f0._8_8_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__include__generated_definitions__180b018f0._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar4;
  uVar4 = s__include__generated_definitions__180b018f0._24_8_;
  *(undefined8 *)(pcVar5 + 0x10) = s__include__generated_definitions__180b018f0._16_8_;
  *(undefined8 *)(pcVar5 + 0x18) = uVar4;
  *(undefined8 *)(pcVar5 + 0x20) = s__include__generated_definitions__180b018f0._32_8_;
  *(int *)(param_2 + 0x10) = iVar13;
  lVar16 = *(longlong *)(lVar11 + 0x28) - *(longlong *)(lVar11 + 0x20);
  lVar17 = lVar16 >> 0x3f;
  uVar9 = uVar10;
  if (lVar16 / 0x98 + lVar17 != lVar17) {
    do {
      iVar13 = iVar13 + 10;
      FUN_180722b50(param_2,iVar13);
      pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined8 *)pcVar5 = s__include___180b018e0._0_8_;
      *(undefined2 *)(pcVar5 + 8) = s__include___180b018e0._8_2_;
      pcVar5[10] = s__include___180b018e0[10];
      *(int *)(param_2 + 0x10) = iVar13;
      lVar17 = *(longlong *)(lVar11 + 0x20);
      iVar12 = *(int *)(lVar17 + 0x10 + uVar9);
      if (0 < iVar12) {
        iVar13 = iVar13 + iVar12;
        FUN_180722b50(param_2,iVar13);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar17 + 8 + uVar9),(longlong)(*(int *)(lVar17 + 0x10 + uVar9) + 1));
        *(int *)(param_2 + 0x10) = iVar13;
      }
      iVar13 = iVar13 + 4;
      FUN_180722b50(param_2,iVar13);
      puVar8 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar8 = DAT_180b018d8;
      *(undefined1 *)(puVar8 + 1) = DAT_180b018dc;
      *(int *)(param_2 + 0x10) = iVar13;
      uVar14 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar14;
      uVar9 = uVar9 + 0x98;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)((*(longlong *)(lVar11 + 0x28) - *(longlong *)(lVar11 + 0x20)) / 0x98));
  }
  return;
}




/* shader_generate_vertex_input_struct @ 0x1803bfaa0 */

void shader_generate_vertex_input_struct(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  undefined **local_30;
  longlong local_28;
  
  pcVar7 = "uint instanceID, uint vertexID";
  if (*(char *)(param_3 + 0xd8) != '\0') {
    pcVar7 = "RGL_VS_INPUT In";
  }
  FUN_180722ca0(&local_30,pcVar7,param_3,param_4,0xfffffffffffffffe);
  iVar10 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar10 + 0x12);
  uVar3 = s__if_VERTEX_SHADER_180b01970._12_4_;
  uVar2 = s__if_VERTEX_SHADER_180b01970._8_4_;
  uVar1 = s__if_VERTEX_SHADER_180b01970._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s__if_VERTEX_SHADER_180b01970._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  *(undefined2 *)(pcVar7 + 0x10) = s__if_VERTEX_SHADER_180b01970._16_2_;
  pcVar7[0x12] = s__if_VERTEX_SHADER_180b01970[0x12];
  *(int *)(param_2 + 0x10) = iVar10 + 0x12;
  FUN_180722b50(param_2,iVar10 + 0x45);
  uVar4 = s_Vertex_shader_output_type_main_v_180b01938._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Vertex_shader_output_type_main_v_180b01938._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar4;
  uVar3 = s_Vertex_shader_output_type_main_v_180b01938._28_4_;
  uVar2 = s_Vertex_shader_output_type_main_v_180b01938._24_4_;
  uVar1 = s_Vertex_shader_output_type_main_v_180b01938._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_Vertex_shader_output_type_main_v_180b01938._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  uVar3 = s_Vertex_shader_output_type_main_v_180b01938._44_4_;
  uVar2 = s_Vertex_shader_output_type_main_v_180b01938._40_4_;
  uVar1 = s_Vertex_shader_output_type_main_v_180b01938._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_Vertex_shader_output_type_main_v_180b01938._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar1;
  *(undefined4 *)(pcVar7 + 0x28) = uVar2;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar3;
  *(undefined4 *)(pcVar7 + 0x30) = s_Vertex_shader_output_type_main_v_180b01938._48_4_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x45;
  FUN_180722b50(param_2,iVar10 + 0x47);
  puVar5 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar5 = DAT_180b0147c;
  *(undefined1 *)(puVar5 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar10 + 0x47;
  FUN_180722b50(param_2,iVar10 + 0x7b);
  uVar4 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar4;
  uVar3 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._28_4_;
  uVar2 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._24_4_;
  uVar1 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  uVar3 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._44_4_;
  uVar2 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._40_4_;
  uVar1 = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar1;
  *(undefined4 *)(pcVar7 + 0x28) = uVar2;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar3;
  *(undefined4 *)(pcVar7 + 0x30) = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58._48_4_;
  pcVar7[0x34] = s_INITIALIZE_OUTPUT_Vertex_shader__180b01a58[0x34];
  *(int *)(param_2 + 0x10) = iVar10 + 0x7b;
  FUN_180722b50(param_2,iVar10 + 0xd1);
  uVar4 = s_Per_vertex_modifiable_variables_p_180b01a00._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Per_vertex_modifiable_variables_p_180b01a00._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar4;
  uVar4 = s_Per_vertex_modifiable_variables_p_180b01a00._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_Per_vertex_modifiable_variables_p_180b01a00._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar4;
  uVar4 = s_Per_vertex_modifiable_variables_p_180b01a00._40_8_;
  *(undefined8 *)(pcVar7 + 0x20) = s_Per_vertex_modifiable_variables_p_180b01a00._32_8_;
  *(undefined8 *)(pcVar7 + 0x28) = uVar4;
  uVar3 = s_Per_vertex_modifiable_variables_p_180b01a00._60_4_;
  uVar2 = s_Per_vertex_modifiable_variables_p_180b01a00._56_4_;
  uVar1 = s_Per_vertex_modifiable_variables_p_180b01a00._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s_Per_vertex_modifiable_variables_p_180b01a00._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar1;
  *(undefined4 *)(pcVar7 + 0x38) = uVar2;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar3;
  uVar3 = s_Per_vertex_modifiable_variables_p_180b01a00._76_4_;
  uVar2 = s_Per_vertex_modifiable_variables_p_180b01a00._72_4_;
  uVar1 = s_Per_vertex_modifiable_variables_p_180b01a00._68_4_;
  *(undefined4 *)(pcVar7 + 0x40) = s_Per_vertex_modifiable_variables_p_180b01a00._64_4_;
  *(undefined4 *)(pcVar7 + 0x44) = uVar1;
  *(undefined4 *)(pcVar7 + 0x48) = uVar2;
  *(undefined4 *)(pcVar7 + 0x4c) = uVar3;
  *(undefined4 *)(pcVar7 + 0x50) = s_Per_vertex_modifiable_variables_p_180b01a00._80_4_;
  *(undefined2 *)(pcVar7 + 0x54) = s_Per_vertex_modifiable_variables_p_180b01a00._84_2_;
  pcVar7[0x56] = s_Per_vertex_modifiable_variables_p_180b01a00[0x56];
  *(int *)(param_2 + 0x10) = iVar10 + 0xd1;
  if (*(int *)(param_3 + 0x1a8) != 0) {
    iVar10 = iVar10 + 0xd2;
    FUN_180722b50(param_2,iVar10);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x1a8)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x1a8);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1a0),(longlong)(*(int *)(param_3 + 0x1a8) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 6);
    puVar6 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar6 = DAT_180b015b8;
    *(undefined2 *)(puVar6 + 1) = DAT_180b015bc;
    *(undefined1 *)((longlong)puVar6 + 6) = DAT_180b015be;
    *(int *)(param_2 + 0x10) = iVar10 + 6;
  }
  piVar9 = (int *)(param_3 + 0x240);
  lVar8 = 3;
  do {
    iVar10 = *(int *)(param_2 + 0x10);
    if (*piVar9 != 0) {
      iVar10 = iVar10 + 1;
      FUN_180722b50(param_2,iVar10);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar10;
      if (0 < *piVar9) {
        iVar10 = iVar10 + *piVar9;
        FUN_180722b50(param_2,iVar10);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(piVar9 + -2),(longlong)(*piVar9 + 1));
        *(int *)(param_2 + 0x10) = iVar10;
      }
      iVar10 = iVar10 + 0x1c;
      FUN_180722b50(param_2,iVar10);
      uVar3 = s__In___pv_modifiable__Out____180b019d8._12_4_;
      uVar2 = s__In___pv_modifiable__Out____180b019d8._8_4_;
      uVar1 = s__In___pv_modifiable__Out____180b019d8._4_4_;
      pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined4 *)pcVar7 = s__In___pv_modifiable__Out____180b019d8._0_4_;
      *(undefined4 *)(pcVar7 + 4) = uVar1;
      *(undefined4 *)(pcVar7 + 8) = uVar2;
      *(undefined4 *)(pcVar7 + 0xc) = uVar3;
      *(undefined8 *)(pcVar7 + 0x10) = s__In___pv_modifiable__Out____180b019d8._16_8_;
      *(undefined4 *)(pcVar7 + 0x18) = s__In___pv_modifiable__Out____180b019d8._24_4_;
      pcVar7[0x1c] = s__In___pv_modifiable__Out____180b019d8[0x1c];
      *(int *)(param_2 + 0x10) = iVar10;
    }
    piVar9 = piVar9 + 0x26;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if (*(int *)(param_3 + 0x408) != 0) {
    iVar10 = *(int *)(param_2 + 0x10) + 1;
    FUN_180722b50(param_2,iVar10);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x408)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x408);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x400),(longlong)(*(int *)(param_3 + 0x408) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    iVar10 = iVar10 + 0x1b;
    FUN_180722b50(param_2,iVar10);
    uVar3 = s__In___pv_modifiable__Out___180b019b8._12_4_;
    uVar2 = s__In___pv_modifiable__Out___180b019b8._8_4_;
    uVar1 = s__In___pv_modifiable__Out___180b019b8._4_4_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar7 = s__In___pv_modifiable__Out___180b019b8._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar1;
    *(undefined4 *)(pcVar7 + 8) = uVar2;
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *(undefined8 *)(pcVar7 + 0x10) = s__In___pv_modifiable__Out___180b019b8._16_8_;
    *(undefined4 *)(pcVar7 + 0x18) = s__In___pv_modifiable__Out___180b019b8._24_4_;
    *(int *)(param_2 + 0x10) = iVar10;
  }
  FUN_180722b50(param_2,iVar10 + 0x21);
  uVar3 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._12_4_;
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._8_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  uVar3 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._28_4_;
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._24_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar7 + 0x20) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._32_2_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x21;
  FUN_180722b50(param_2,iVar10 + 0x43);
  uVar3 = s_vs_output_vertex_color_Out__In___180b01aa8._12_4_;
  uVar2 = s_vs_output_vertex_color_Out__In___180b01aa8._8_4_;
  uVar1 = s_vs_output_vertex_color_Out__In___180b01aa8._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s_vs_output_vertex_color_Out__In___180b01aa8._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  uVar3 = s_vs_output_vertex_color_Out__In___180b01aa8._28_4_;
  uVar2 = s_vs_output_vertex_color_Out__In___180b01aa8._24_4_;
  uVar1 = s_vs_output_vertex_color_Out__In___180b01aa8._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_vs_output_vertex_color_Out__In___180b01aa8._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar1;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar7 + 0x20) = s_vs_output_vertex_color_Out__In___180b01aa8._32_2_;
  pcVar7[0x22] = s_vs_output_vertex_color_Out__In___180b01aa8[0x22];
  *(int *)(param_2 + 0x10) = iVar10 + 0x43;
  FUN_180722b50(param_2,iVar10 + 0x4a);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar10 + 0x4a;
  FUN_180722b50(param_2,iVar10 + 0x57);
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_return_Out__180b01a98._0_8_;
  *(undefined4 *)(pcVar7 + 8) = s_return_Out__180b01a98._8_4_;
  *(undefined2 *)(pcVar7 + 0xc) = s_return_Out__180b01a98._12_2_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x57;
  FUN_180722b50(param_2,iVar10 + 0x5a);
  *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180b01a90
  ;
  *(int *)(param_2 + 0x10) = iVar10 + 0x5a;
  FUN_180722b50(param_2,iVar10 + 0x61);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar10 + 0x61;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* shader_resolve_base_path_a @ 0x1803bffa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c0262) */

void shader_resolve_base_path_a(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803be260(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c00c0;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c00c0:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  if (0 < *(int *)(param_2 + 0x10)) {
    uVar7 = local_b8 + *(int *)(param_2 + 0x10);
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c0154;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c0154:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c01d4;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c01d4:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_resolve_base_path_b @ 0x1803c02f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c05dd) */

void shader_resolve_base_path_b(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c0660(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c0410;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c0410:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 8;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__gbuffer_180af85f8._0_8_;
  pcVar5[8] = s__gbuffer_180af85f8[8];
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c04cf;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c04cf:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c054f;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c054f:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803c0660 @ 0x1803c0660 */

undefined8 *
FUN_1803c0660(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x15,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_GBUFFER_PASS_180b01ae8._12_4_;
  uVar2 = s__define_GBUFFER_PASS_180b01ae8._8_4_;
  uVar5 = s__define_GBUFFER_PASS_180b01ae8._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_GBUFFER_PASS_180b01ae8._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_GBUFFER_PASS_180b01ae8._16_4_;
  *(undefined2 *)(pcVar4 + 0x14) = s__define_GBUFFER_PASS_180b01ae8._20_2_;
  *(int *)(param_2 + 2) = iVar1 + 0x15;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c08e0(uVar5,param_2,param_3);
  return param_2;
}




/* FUN_1803c0730 @ 0x1803c0730 */

undefined8 *
FUN_1803c0730(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x17,param_3,param_4,1,0xfffffffffffffffe);
  uVar4 = s__define_SHADOWMAP_PASS_180b01ad0._12_4_;
  uVar3 = s__define_SHADOWMAP_PASS_180b01ad0._8_4_;
  uVar2 = s__define_SHADOWMAP_PASS_180b01ad0._4_4_;
  uVar6 = s__define_SHADOWMAP_PASS_180b01ad0._0_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar5 = s__define_SHADOWMAP_PASS_180b01ad0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar2;
  *(undefined4 *)(pcVar5 + 8) = uVar3;
  *(undefined4 *)(pcVar5 + 0xc) = uVar4;
  *(undefined8 *)(pcVar5 + 0x10) = s__define_SHADOWMAP_PASS_180b01ad0._16_8_;
  *(int *)(param_2 + 2) = iVar1 + 0x17;
  uVar6 = shader_material_id_to_string(uVar6,param_2,param_3);
  uVar6 = shader_generate_vertex_input_struct(uVar6,param_2,param_3);
  uVar6 = FUN_1803c3cd0(uVar6,param_2,param_3);
  FUN_1803c1250(uVar6,param_2,param_3);
  return param_2;
}




/* FUN_1803c0800 @ 0x1803c0800 */

undefined8 *
FUN_1803c0800(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x22,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._12_4_;
  uVar2 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._8_4_;
  uVar5 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  uVar3 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._28_4_;
  uVar2 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._24_4_;
  uVar5 = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._20_4_;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._16_4_;
  *(undefined4 *)(pcVar4 + 0x14) = uVar5;
  *(undefined4 *)(pcVar4 + 0x18) = uVar2;
  *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar4 + 0x20) = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88._32_2_;
  pcVar4[0x22] = s__define_POINTLIGHT_SHADOWMAP_PAS_180b01b88[0x22];
  *(int *)(param_2 + 2) = iVar1 + 0x22;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c1f40(uVar5,param_2,param_3);
  return param_2;
}




/* FUN_1803c08e0 @ 0x1803c08e0 */

void FUN_1803c08e0(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined2 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  uint uVar13;
  longlong lVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  ulonglong uVar14;
  
  uVar14 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13,param_4,0,0xfffffffffffffffe,
                                 rglVarString::vftable,0,0,0);
  *pcVar5 = '\0';
  FUN_18074b310(pcVar5);
  uVar2 = s_Pixel_shader_input_type_180b02708._12_4_;
  uVar1 = s_Pixel_shader_input_type_180b02708._8_4_;
  uVar19 = s_Pixel_shader_input_type_180b02708._4_4_;
  *(undefined4 *)pcVar5 = s_Pixel_shader_input_type_180b02708._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar19;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_Pixel_shader_input_type_180b02708._16_8_;
  iVar17 = *(int *)(param_2 + 0x10);
  iVar16 = iVar17 + 0x11;
  FUN_180722b50(param_2,iVar16);
  uVar2 = s__if_PIXEL_SHADER_180b01378._12_4_;
  uVar1 = s__if_PIXEL_SHADER_180b01378._8_4_;
  uVar19 = s__if_PIXEL_SHADER_180b01378._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s__if_PIXEL_SHADER_180b01378._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar19;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  *(undefined2 *)(pcVar7 + 0x10) = s__if_PIXEL_SHADER_180b01378._16_2_;
  *(int *)(param_2 + 0x10) = iVar16;
  if (*(char *)(param_3 + 0x10f8) == '\0') {
    FUN_180722b50(param_2,iVar17 + 0x39);
    uVar3 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._8_8_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar7 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._0_8_;
    *(undefined8 *)(pcVar7 + 8) = uVar3;
    uVar2 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._28_4_;
    uVar1 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._24_4_;
    uVar19 = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._20_4_;
    *(undefined4 *)(pcVar7 + 0x10) = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._16_4_;
    *(undefined4 *)(pcVar7 + 0x14) = uVar19;
    *(undefined4 *)(pcVar7 + 0x18) = uVar1;
    *(undefined4 *)(pcVar7 + 0x1c) = uVar2;
    *(undefined8 *)(pcVar7 + 0x20) = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0._32_8_;
    pcVar7[0x28] = s__if__ALPHA_TEST_____USE_SMOOTH_F_180b013d0[0x28];
    *(int *)(param_2 + 0x10) = iVar17 + 0x39;
    FUN_180722b50(param_2,iVar17 + 0x4d);
    uVar2 = s__earlydepthstencil__180b013b8._12_4_;
    uVar1 = s__earlydepthstencil__180b013b8._8_4_;
    uVar19 = s__earlydepthstencil__180b013b8._4_4_;
    pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar7 = s__earlydepthstencil__180b013b8._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar19;
    *(undefined4 *)(pcVar7 + 8) = uVar1;
    *(undefined4 *)(pcVar7 + 0xc) = uVar2;
    *(undefined4 *)(pcVar7 + 0x10) = s__earlydepthstencil__180b013b8._16_4_;
    pcVar7[0x14] = s__earlydepthstencil__180b013b8[0x14];
    *(int *)(param_2 + 0x10) = iVar17 + 0x4d;
    iVar16 = iVar17 + 0x54;
    FUN_180722b50(param_2,iVar16);
    *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         s__endif_180b013b0;
    *(int *)(param_2 + 0x10) = iVar16;
  }
  FUN_180722b50(param_2,iVar16 + 0x1a);
  uVar2 = s_PS_OUTPUT_GBUFFER_main_ps__180b01b68._12_4_;
  uVar1 = s_PS_OUTPUT_GBUFFER_main_ps__180b01b68._8_4_;
  uVar19 = s_PS_OUTPUT_GBUFFER_main_ps__180b01b68._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s_PS_OUTPUT_GBUFFER_main_ps__180b01b68._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar19;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  *(undefined8 *)(pcVar7 + 0x10) = s_PS_OUTPUT_GBUFFER_main_ps__180b01b68._16_8_;
  *(undefined2 *)(pcVar7 + 0x18) = s_PS_OUTPUT_GBUFFER_main_ps__180b01b68._24_2_;
  pcVar7[0x1a] = s_PS_OUTPUT_GBUFFER_main_ps__180b01b68[0x1a];
  *(int *)(param_2 + 0x10) = iVar16 + 0x1a;
  FUN_180722b50(param_2,iVar16 + 0x31);
  puVar6 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  uVar19 = *(undefined4 *)(pcVar5 + 4);
  uVar1 = *(undefined4 *)(pcVar5 + 8);
  uVar2 = *(undefined4 *)(pcVar5 + 0xc);
  *puVar6 = *(undefined4 *)pcVar5;
  puVar6[1] = uVar19;
  puVar6[2] = uVar1;
  puVar6[3] = uVar2;
  *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(pcVar5 + 0x10);
  *(int *)(param_2 + 0x10) = iVar16 + 0x31;
  FUN_180722b50(param_2,iVar16 + 0x36);
  puVar6 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar6 = DAT_180b01480;
  *(undefined2 *)(puVar6 + 1) = DAT_180b01484;
  *(int *)(param_2 + 0x10) = iVar16 + 0x36;
  FUN_180722b50(param_2,iVar16 + 0x38);
  puVar8 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar8 = DAT_180b0147c;
  *(undefined1 *)(puVar8 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar16 + 0x38;
  FUN_180722b50(param_2,iVar16 + 0x6a);
  uVar3 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar2 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._28_4_;
  uVar1 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._24_4_;
  uVar19 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar19;
  *(undefined4 *)(pcVar7 + 0x18) = uVar1;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar2;
  uVar2 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._44_4_;
  uVar1 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._40_4_;
  uVar19 = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar19;
  *(undefined4 *)(pcVar7 + 0x28) = uVar1;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar2;
  *(undefined2 *)(pcVar7 + 0x30) = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30._48_2_;
  pcVar7[0x32] = s_PS_OUTPUT_GBUFFER_Output____PS_O_180b01b30[0x32];
  *(int *)(param_2 + 0x10) = iVar16 + 0x6a;
  FUN_180722b50(param_2,iVar16 + 0xb1);
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Per_pixel_static_variables_pp_st_180b01400._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_Per_pixel_static_variables_pp_st_180b01400._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._40_8_;
  *(undefined8 *)(pcVar7 + 0x20) = s_Per_pixel_static_variables_pp_st_180b01400._32_8_;
  *(undefined8 *)(pcVar7 + 0x28) = uVar3;
  uVar2 = s_Per_pixel_static_variables_pp_st_180b01400._60_4_;
  uVar1 = s_Per_pixel_static_variables_pp_st_180b01400._56_4_;
  uVar19 = s_Per_pixel_static_variables_pp_st_180b01400._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s_Per_pixel_static_variables_pp_st_180b01400._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar19;
  *(undefined4 *)(pcVar7 + 0x38) = uVar1;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar2;
  *(undefined8 *)(pcVar7 + 0x40) = s_Per_pixel_static_variables_pp_st_180b01400._64_8_;
  *(int *)(param_2 + 0x10) = iVar16 + 0xb1;
  FUN_180722b50(param_2,iVar16 + 0x105);
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Per_pixel_modifiable_variables_p_180b01520._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_Per_pixel_modifiable_variables_p_180b01520._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._40_8_;
  *(undefined8 *)(pcVar7 + 0x20) = s_Per_pixel_modifiable_variables_p_180b01520._32_8_;
  *(undefined8 *)(pcVar7 + 0x28) = uVar3;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._60_4_;
  uVar1 = s_Per_pixel_modifiable_variables_p_180b01520._56_4_;
  uVar19 = s_Per_pixel_modifiable_variables_p_180b01520._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s_Per_pixel_modifiable_variables_p_180b01520._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar19;
  *(undefined4 *)(pcVar7 + 0x38) = uVar1;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar2;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._76_4_;
  uVar1 = s_Per_pixel_modifiable_variables_p_180b01520._72_4_;
  uVar19 = s_Per_pixel_modifiable_variables_p_180b01520._68_4_;
  *(undefined4 *)(pcVar7 + 0x40) = s_Per_pixel_modifiable_variables_p_180b01520._64_4_;
  *(undefined4 *)(pcVar7 + 0x44) = uVar19;
  *(undefined4 *)(pcVar7 + 0x48) = uVar1;
  *(undefined4 *)(pcVar7 + 0x4c) = uVar2;
  *(undefined4 *)(pcVar7 + 0x50) = s_Per_pixel_modifiable_variables_p_180b01520._80_4_;
  pcVar7[0x54] = s_Per_pixel_modifiable_variables_p_180b01520[0x54];
  *(int *)(param_2 + 0x10) = iVar16 + 0x105;
  FUN_180722b50(param_2,iVar16 + 0x150);
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Per_pixel_auxiliary_variables_pp_180b014d0._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_Per_pixel_auxiliary_variables_pp_180b014d0._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._40_8_;
  *(undefined8 *)(pcVar7 + 0x20) = s_Per_pixel_auxiliary_variables_pp_180b014d0._32_8_;
  *(undefined8 *)(pcVar7 + 0x28) = uVar3;
  uVar2 = s_Per_pixel_auxiliary_variables_pp_180b014d0._60_4_;
  uVar1 = s_Per_pixel_auxiliary_variables_pp_180b014d0._56_4_;
  uVar19 = s_Per_pixel_auxiliary_variables_pp_180b014d0._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s_Per_pixel_auxiliary_variables_pp_180b014d0._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar19;
  *(undefined4 *)(pcVar7 + 0x38) = uVar1;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar2;
  *(undefined8 *)(pcVar7 + 0x40) = s_Per_pixel_auxiliary_variables_pp_180b014d0._64_8_;
  *(undefined4 *)(pcVar7 + 0x48) = s_Per_pixel_auxiliary_variables_pp_180b014d0._72_4_;
  *(int *)(param_2 + 0x10) = iVar16 + 0x150;
  iVar16 = iVar16 + 0x187;
  FUN_180722b50(param_2,iVar16);
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_calculate_per_pixel_static_varia_180b01490._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_calculate_per_pixel_static_varia_180b01490._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar4 = s_calculate_per_pixel_static_varia_180b01490._44_4_;
  uVar2 = s_calculate_per_pixel_static_varia_180b01490._40_4_;
  uVar1 = s_calculate_per_pixel_static_varia_180b01490._36_4_;
  uVar19 = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar1;
  *(undefined4 *)(pcVar7 + 0x28) = uVar2;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar4;
  *(undefined8 *)(pcVar7 + 0x30) = s_calculate_per_pixel_static_varia_180b01490._48_8_;
  *(int *)(param_2 + 0x10) = iVar16;
  lVar9 = *(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490);
  lVar15 = lVar9 >> 0x3f;
  uVar18 = uVar14;
  if (lVar9 / 0x98 + lVar15 != lVar15) {
    do {
      iVar16 = iVar16 + 1;
      FUN_180722b50(param_2,iVar16);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar16;
      lVar15 = *(longlong *)(param_3 + 0x490);
      iVar17 = *(int *)(lVar15 + 0x10 + uVar18);
      if (0 < iVar17) {
        iVar16 = iVar16 + iVar17;
        FUN_180722b50(param_2,iVar16);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar15 + 8 + uVar18),(longlong)(*(int *)(lVar15 + 0x10 + uVar18) + 1));
        *(int *)(param_2 + 0x10) = iVar16;
      }
      iVar16 = iVar16 + 6;
      uVar19 = FUN_180722b50(param_2,iVar16);
      puVar6 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar6 = DAT_180b015b8;
      *(undefined2 *)(puVar6 + 1) = DAT_180b015bc;
      *(undefined1 *)((longlong)puVar6 + 6) = DAT_180b015be;
      *(int *)(param_2 + 0x10) = iVar16;
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
      uVar18 = uVar18 + 0x98;
    } while ((ulonglong)(longlong)(int)uVar13 <
             (ulonglong)((*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490)) / 0x98));
  }
  lVar15 = 0;
  do {
    if (lVar15 != 6) {
      lVar9 = lVar15 * 0x98 + param_3;
      if (*(int *)(lVar9 + 0xa40) != 0) {
        iVar17 = *(int *)(param_2 + 0x10) + 1;
        FUN_180722b50(param_2,iVar17);
        *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
             DAT_180b01488;
        *(int *)(param_2 + 0x10) = iVar17;
        if (0 < *(int *)(lVar9 + 0xa40)) {
          iVar17 = iVar17 + *(int *)(lVar9 + 0xa40);
          FUN_180722b50(param_2,iVar17);
          memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
                 *(void **)(lVar9 + 0xa38),(longlong)(*(int *)(lVar9 + 0xa40) + 1));
          *(int *)(param_2 + 0x10) = iVar17;
        }
        FUN_180722b50(param_2,iVar17 + 0x2a);
        uVar3 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
        pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *(undefined8 *)pcVar7 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
        *(undefined8 *)(pcVar7 + 8) = uVar3;
        uVar3 = s__In___pp_static___pp_modifiable__180b01b00._24_8_;
        *(undefined8 *)(pcVar7 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_8_;
        *(undefined8 *)(pcVar7 + 0x18) = uVar3;
        uVar19 = (undefined4)s__In___pp_static___pp_modifiable__180b01b00._32_8_;
        *(undefined8 *)(pcVar7 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
        *(undefined2 *)(pcVar7 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
        pcVar7[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
        *(int *)(param_2 + 0x10) = iVar17 + 0x2a;
      }
      if (lVar15 == 1) {
        uVar19 = FUN_1803c5eb0(uVar19,param_2,param_3);
      }
    }
    lVar15 = lVar15 + 1;
  } while (lVar15 < 7);
  iVar17 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar17 + 0x39);
  uVar3 = s_float_occlusion_info___pp_modifi_180b01d38._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_float_occlusion_info___pp_modifi_180b01d38._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s_float_occlusion_info___pp_modifi_180b01d38._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_float_occlusion_info___pp_modifi_180b01d38._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar2 = s_float_occlusion_info___pp_modifi_180b01d38._44_4_;
  uVar1 = s_float_occlusion_info___pp_modifi_180b01d38._40_4_;
  uVar19 = s_float_occlusion_info___pp_modifi_180b01d38._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_float_occlusion_info___pp_modifi_180b01d38._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar19;
  *(undefined4 *)(pcVar7 + 0x28) = uVar1;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar2;
  *(undefined8 *)(pcVar7 + 0x30) = s_float_occlusion_info___pp_modifi_180b01d38._48_8_;
  *(undefined2 *)(pcVar7 + 0x38) = s_float_occlusion_info___pp_modifi_180b01d38._56_2_;
  *(int *)(param_2 + 0x10) = iVar17 + 0x39;
  FUN_180722b50(param_2,iVar17 + 0x14f);
  lVar15 = 2;
  puVar11 = (undefined8 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  pcVar7 = 
  "\tset_gbuffer_values(Output, pp_modifiable.world_space_normal, pp_modifiable.early_alpha_value, pp_modifiable.albedo_color, \t\tpp_modifiable.specularity, occlusion_info, pp_modifiable.vertex_normal, pp_modifiable.translucency, pp_modifiable.shadow, pp_modifiable.resolve_output);\n"
  ;
  do {
    pcVar12 = pcVar7;
    puVar10 = puVar11;
    uVar3 = *(undefined8 *)(pcVar12 + 8);
    *puVar10 = *(undefined8 *)pcVar12;
    puVar10[1] = uVar3;
    uVar3 = *(undefined8 *)(pcVar12 + 0x18);
    puVar10[2] = *(undefined8 *)(pcVar12 + 0x10);
    puVar10[3] = uVar3;
    uVar3 = *(undefined8 *)(pcVar12 + 0x28);
    puVar10[4] = *(undefined8 *)(pcVar12 + 0x20);
    puVar10[5] = uVar3;
    uVar3 = *(undefined8 *)(pcVar12 + 0x38);
    puVar10[6] = *(undefined8 *)(pcVar12 + 0x30);
    puVar10[7] = uVar3;
    uVar3 = *(undefined8 *)(pcVar12 + 0x48);
    puVar10[8] = *(undefined8 *)(pcVar12 + 0x40);
    puVar10[9] = uVar3;
    uVar3 = *(undefined8 *)(pcVar12 + 0x58);
    puVar10[10] = *(undefined8 *)(pcVar12 + 0x50);
    puVar10[0xb] = uVar3;
    uVar3 = *(undefined8 *)(pcVar12 + 0x68);
    puVar10[0xc] = *(undefined8 *)(pcVar12 + 0x60);
    puVar10[0xd] = uVar3;
    uVar19 = *(undefined4 *)(pcVar12 + 0x74);
    uVar1 = *(undefined4 *)(pcVar12 + 0x78);
    uVar2 = *(undefined4 *)(pcVar12 + 0x7c);
    *(undefined4 *)(puVar10 + 0xe) = *(undefined4 *)(pcVar12 + 0x70);
    *(undefined4 *)((longlong)puVar10 + 0x74) = uVar19;
    *(undefined4 *)(puVar10 + 0xf) = uVar1;
    *(undefined4 *)((longlong)puVar10 + 0x7c) = uVar2;
    lVar15 = lVar15 + -1;
    puVar11 = puVar10 + 0x10;
    pcVar7 = pcVar12 + 0x80;
  } while (lVar15 != 0);
  uVar19 = *(undefined4 *)(pcVar12 + 0x84);
  uVar1 = *(undefined4 *)(pcVar12 + 0x88);
  uVar2 = *(undefined4 *)(pcVar12 + 0x8c);
  *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(pcVar12 + 0x80);
  *(undefined4 *)((longlong)puVar10 + 0x84) = uVar19;
  *(undefined4 *)(puVar10 + 0x11) = uVar1;
  *(undefined4 *)((longlong)puVar10 + 0x8c) = uVar2;
  *(undefined4 *)(puVar10 + 0x12) = *(undefined4 *)(pcVar12 + 0x90);
  *(undefined2 *)((longlong)puVar10 + 0x94) = *(undefined2 *)(pcVar12 + 0x94);
  *(char *)((longlong)puVar10 + 0x96) = pcVar12[0x96];
  *(int *)(param_2 + 0x10) = iVar17 + 0x14f;
  FUN_180722b50(param_2,iVar17 + 0x177);
  uVar3 = s_set_gbuffer_motion_vector_In__Ou_180b01bf0._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_set_gbuffer_motion_vector_In__Ou_180b01bf0._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar2 = s_set_gbuffer_motion_vector_In__Ou_180b01bf0._28_4_;
  uVar1 = s_set_gbuffer_motion_vector_In__Ou_180b01bf0._24_4_;
  uVar19 = s_set_gbuffer_motion_vector_In__Ou_180b01bf0._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_set_gbuffer_motion_vector_In__Ou_180b01bf0._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar19;
  *(undefined4 *)(pcVar7 + 0x18) = uVar1;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar2;
  *(undefined8 *)(pcVar7 + 0x20) = s_set_gbuffer_motion_vector_In__Ou_180b01bf0._32_8_;
  pcVar7[0x28] = s_set_gbuffer_motion_vector_In__Ou_180b01bf0[0x28];
  *(int *)(param_2 + 0x10) = iVar17 + 0x177;
  FUN_180722b50(param_2,iVar17 + 0x1b6);
  uVar3 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar2 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._44_4_;
  uVar1 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._40_4_;
  uVar19 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar19;
  *(undefined4 *)(pcVar7 + 0x28) = uVar1;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar2;
  uVar2 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._60_4_;
  uVar1 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._56_4_;
  uVar19 = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s_set_gbuffer_entity_id_In__pp_sta_180b01bb0._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar19;
  *(undefined4 *)(pcVar7 + 0x38) = uVar1;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar2;
  *(int *)(param_2 + 0x10) = iVar17 + 0x1b6;
  FUN_180722b50(param_2,iVar17 + 0x1d7);
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._12_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._8_4_;
  uVar19 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar19;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  uVar2 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._28_4_;
  uVar1 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._24_4_;
  uVar19 = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar19;
  *(undefined4 *)(pcVar7 + 0x18) = uVar1;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar2;
  *(undefined2 *)(pcVar7 + 0x20) = s__ifdef_SYSTEM_SHOW_VERTEX_COLORS_180b01648._32_2_;
  *(int *)(param_2 + 0x10) = iVar17 + 0x1d7;
  FUN_180722b50(param_2,iVar17 + 0x22d);
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar3 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._40_8_;
  *(undefined8 *)(pcVar7 + 0x20) = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._32_8_;
  *(undefined8 *)(pcVar7 + 0x28) = uVar3;
  uVar2 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._60_4_;
  uVar1 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._56_4_;
  uVar19 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar19;
  *(undefined4 *)(pcVar7 + 0x38) = uVar1;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar2;
  uVar2 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._76_4_;
  uVar1 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._72_4_;
  uVar19 = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._68_4_;
  *(undefined4 *)(pcVar7 + 0x40) = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._64_4_;
  *(undefined4 *)(pcVar7 + 0x44) = uVar19;
  *(undefined4 *)(pcVar7 + 0x48) = uVar1;
  *(undefined4 *)(pcVar7 + 0x4c) = uVar2;
  *(undefined4 *)(pcVar7 + 0x50) = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._80_4_;
  *(undefined2 *)(pcVar7 + 0x54) = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00._84_2_;
  pcVar7[0x56] = s__if__MATERIAL_ID_TERRAIN____my_m_180b01e00[0x56];
  *(int *)(param_2 + 0x10) = iVar17 + 0x22d;
  FUN_180722b50(param_2,iVar17 + 0x288);
  uVar3 = s_Output_gbuffer_albedo_thickness__180b01da0._8_8_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar7 = s_Output_gbuffer_albedo_thickness__180b01da0._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar3;
  uVar3 = s_Output_gbuffer_albedo_thickness__180b01da0._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s_Output_gbuffer_albedo_thickness__180b01da0._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar3;
  uVar3 = s_Output_gbuffer_albedo_thickness__180b01da0._40_8_;
  *(undefined8 *)(pcVar7 + 0x20) = s_Output_gbuffer_albedo_thickness__180b01da0._32_8_;
  *(undefined8 *)(pcVar7 + 0x28) = uVar3;
  uVar3 = s_Output_gbuffer_albedo_thickness__180b01da0._56_8_;
  *(undefined8 *)(pcVar7 + 0x30) = s_Output_gbuffer_albedo_thickness__180b01da0._48_8_;
  *(undefined8 *)(pcVar7 + 0x38) = uVar3;
  uVar2 = s_Output_gbuffer_albedo_thickness__180b01da0._76_4_;
  uVar1 = s_Output_gbuffer_albedo_thickness__180b01da0._72_4_;
  uVar19 = s_Output_gbuffer_albedo_thickness__180b01da0._68_4_;
  *(undefined4 *)(pcVar7 + 0x40) = s_Output_gbuffer_albedo_thickness__180b01da0._64_4_;
  *(undefined4 *)(pcVar7 + 0x44) = uVar19;
  *(undefined4 *)(pcVar7 + 0x48) = uVar1;
  *(undefined4 *)(pcVar7 + 0x4c) = uVar2;
  *(undefined8 *)(pcVar7 + 0x50) = s_Output_gbuffer_albedo_thickness__180b01da0._80_8_;
  *(undefined4 *)(pcVar7 + 0x58) = s_Output_gbuffer_albedo_thickness__180b01da0._88_4_;
  *(int *)(param_2 + 0x10) = iVar17 + 0x288;
  FUN_180722b50(param_2,iVar17 + 0x290);
  puVar11 = (undefined8 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar11 = DAT_180b016c8;
  *(undefined1 *)(puVar11 + 1) = DAT_180b016d0;
  *(int *)(param_2 + 0x10) = iVar17 + 0x290;
  FUN_180722b50(param_2,iVar17 + 0x297);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar17 + 0x297;
  FUN_180722b50(param_2,iVar17 + 0x2a7);
  uVar2 = s_return_Output__180b016b0._12_4_;
  uVar1 = s_return_Output__180b016b0._8_4_;
  uVar19 = s_return_Output__180b016b0._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar7 = s_return_Output__180b016b0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar19;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  pcVar7[0x10] = s_return_Output__180b016b0[0x10];
  *(int *)(param_2 + 0x10) = iVar17 + 0x2a7;
  FUN_180722b50(param_2,iVar17 + 0x2a9);
  puVar8 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar8 = DAT_180b016a8;
  *(undefined1 *)(puVar8 + 1) = DAT_180b016aa;
  *(int *)(param_2 + 0x10) = iVar17 + 0x2a9;
  FUN_180722b50(param_2,iVar17 + 0x2b0);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar17 + 0x2b0;
  FUN_18074b280(pcVar5);
  return;
}




/* FUN_1803c1250 @ 0x1803c1250 */

void FUN_1803c1250(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  uVar12 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13,param_4,0,0xfffffffffffffffe,
                                 rglVarString::vftable,0,0,0);
  *pcVar6 = '\0';
  FUN_18074b310(pcVar6);
  uVar4 = s_Pixel_shader_input_type_180b02708._12_4_;
  uVar3 = s_Pixel_shader_input_type_180b02708._8_4_;
  uVar2 = s_Pixel_shader_input_type_180b02708._4_4_;
  *(undefined4 *)pcVar6 = s_Pixel_shader_input_type_180b02708._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar2;
  *(undefined4 *)(pcVar6 + 8) = uVar3;
  *(undefined4 *)(pcVar6 + 0xc) = uVar4;
  *(undefined8 *)(pcVar6 + 0x10) = s_Pixel_shader_input_type_180b02708._16_8_;
  iVar10 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar10 + 0x11);
  uVar4 = s__if_PIXEL_SHADER_180b01378._12_4_;
  uVar3 = s__if_PIXEL_SHADER_180b01378._8_4_;
  uVar2 = s__if_PIXEL_SHADER_180b01378._4_4_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar8 = s__if_PIXEL_SHADER_180b01378._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  *(undefined2 *)(pcVar8 + 0x10) = s__if_PIXEL_SHADER_180b01378._16_2_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x11;
  FUN_180722b50(param_2,iVar10 + 0x1e);
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_void_main_ps__180b01d90._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_void_main_ps__180b01d90._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_void_main_ps__180b01d90._12_2_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x1e;
  FUN_180722b50(param_2,iVar10 + 0x35);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  uVar2 = *(undefined4 *)(pcVar6 + 4);
  uVar3 = *(undefined4 *)(pcVar6 + 8);
  uVar4 = *(undefined4 *)(pcVar6 + 0xc);
  *puVar7 = *(undefined4 *)pcVar6;
  puVar7[1] = uVar2;
  puVar7[2] = uVar3;
  puVar7[3] = uVar4;
  *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(pcVar6 + 0x10);
  *(int *)(param_2 + 0x10) = iVar10 + 0x35;
  FUN_180722b50(param_2,iVar10 + 0x3a);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180b01480;
  *(undefined2 *)(puVar7 + 1) = DAT_180b01484;
  *(int *)(param_2 + 0x10) = iVar10 + 0x3a;
  FUN_180722b50(param_2,iVar10 + 0x3c);
  puVar9 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar9 = DAT_180b0147c;
  *(undefined1 *)(puVar9 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar10 + 0x3c;
  FUN_180722b50(param_2,iVar10 + 0x83);
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_static_variables_pp_st_180b01400._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_static_variables_pp_st_180b01400._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_static_variables_pp_st_180b01400._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_static_variables_pp_st_180b01400._60_4_;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._56_4_;
  uVar2 = s_Per_pixel_static_variables_pp_st_180b01400._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_static_variables_pp_st_180b01400._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar2;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x40) = s_Per_pixel_static_variables_pp_st_180b01400._64_8_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x83;
  FUN_180722b50(param_2,iVar10 + 0xd7);
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_modifiable_variables_p_180b01520._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_modifiable_variables_p_180b01520._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_modifiable_variables_p_180b01520._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._60_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._56_4_;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_modifiable_variables_p_180b01520._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar2;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._76_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._72_4_;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._68_4_;
  *(undefined4 *)(pcVar8 + 0x40) = s_Per_pixel_modifiable_variables_p_180b01520._64_4_;
  *(undefined4 *)(pcVar8 + 0x44) = uVar2;
  *(undefined4 *)(pcVar8 + 0x48) = uVar3;
  *(undefined4 *)(pcVar8 + 0x4c) = uVar4;
  *(undefined4 *)(pcVar8 + 0x50) = s_Per_pixel_modifiable_variables_p_180b01520._80_4_;
  pcVar8[0x54] = s_Per_pixel_modifiable_variables_p_180b01520[0x54];
  *(int *)(param_2 + 0x10) = iVar10 + 0xd7;
  FUN_180722b50(param_2,iVar10 + 0x122);
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_auxiliary_variables_pp_180b014d0._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_auxiliary_variables_pp_180b014d0._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_auxiliary_variables_pp_180b014d0._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_auxiliary_variables_pp_180b014d0._60_4_;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._56_4_;
  uVar2 = s_Per_pixel_auxiliary_variables_pp_180b014d0._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_auxiliary_variables_pp_180b014d0._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar2;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x40) = s_Per_pixel_auxiliary_variables_pp_180b014d0._64_8_;
  *(undefined4 *)(pcVar8 + 0x48) = s_Per_pixel_auxiliary_variables_pp_180b014d0._72_4_;
  *(int *)(param_2 + 0x10) = iVar10 + 0x122;
  iVar10 = iVar10 + 0x159;
  FUN_180722b50(param_2,iVar10);
  uVar5 = s_calculate_per_pixel_static_varia_180b01490._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_calculate_per_pixel_static_varia_180b01490._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_calculate_per_pixel_static_varia_180b01490._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_calculate_per_pixel_static_varia_180b01490._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar4 = s_calculate_per_pixel_static_varia_180b01490._44_4_;
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._40_4_;
  uVar2 = s_calculate_per_pixel_static_varia_180b01490._36_4_;
  *(undefined4 *)(pcVar8 + 0x20) = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar8 + 0x24) = uVar2;
  *(undefined4 *)(pcVar8 + 0x28) = uVar3;
  *(undefined4 *)(pcVar8 + 0x2c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x30) = s_calculate_per_pixel_static_varia_180b01490._48_8_;
  *(int *)(param_2 + 0x10) = iVar10;
  pcVar8 = (char *)(*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490));
  uVar14 = uVar12;
  if ((longlong)pcVar8 / 0x98 + ((longlong)pcVar8 >> 0x3f) != (longlong)pcVar8 >> 0x3f) {
    do {
      iVar10 = iVar10 + 1;
      FUN_180722b50(param_2,iVar10);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar10;
      lVar1 = *(longlong *)(param_3 + 0x490);
      iVar11 = *(int *)(lVar1 + 0x10 + uVar12);
      if (0 < iVar11) {
        iVar10 = iVar10 + iVar11;
        FUN_180722b50(param_2,iVar10);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar1 + 8 + uVar12),(longlong)(*(int *)(lVar1 + 0x10 + uVar12) + 1));
        *(int *)(param_2 + 0x10) = iVar10;
      }
      iVar10 = iVar10 + 6;
      FUN_180722b50(param_2,iVar10);
      puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar7 = DAT_180b015b8;
      *(undefined2 *)(puVar7 + 1) = DAT_180b015bc;
      *(undefined1 *)((longlong)puVar7 + 6) = DAT_180b015be;
      *(int *)(param_2 + 0x10) = iVar10;
      uVar13 = (int)uVar14 + 1;
      uVar12 = uVar12 + 0x98;
      pcVar8 = (char *)(*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490));
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)((longlong)pcVar8 / 0x98));
  }
  if (*(int *)(param_3 + 0xa40) != 0) {
    iVar10 = iVar10 + 1;
    FUN_180722b50(param_2,iVar10);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0xa40)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0xa40);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0xa38),(longlong)(*(int *)(param_3 + 0xa40) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    iVar10 = iVar10 + 0x2a;
    FUN_180722b50(param_2,iVar10);
    uVar5 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
    pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar8 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar5;
    uVar5 = s__In___pp_static___pp_modifiable__180b01b00._24_8_;
    *(undefined8 *)(pcVar8 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_8_;
    *(undefined8 *)(pcVar8 + 0x18) = uVar5;
    *(undefined8 *)(pcVar8 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
    *(undefined2 *)(pcVar8 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
    pcVar8[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
    *(int *)(param_2 + 0x10) = iVar10;
  }
  if (*(int *)(param_3 + 0xad8) != 0) {
    iVar10 = iVar10 + 1;
    FUN_180722b50(param_2,iVar10);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0xad8)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0xad8);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0xad0),(longlong)(*(int *)(param_3 + 0xad8) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 0x2a);
    uVar5 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
    pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar8 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar5;
    uVar5 = s__In___pp_static___pp_modifiable__180b01b00._24_8_;
    *(undefined8 *)(pcVar8 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_8_;
    *(undefined8 *)(pcVar8 + 0x18) = uVar5;
    *(undefined8 *)(pcVar8 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
    *(undefined2 *)(pcVar8 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
    pcVar8[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
    *(int *)(param_2 + 0x10) = iVar10 + 0x2a;
  }
  FUN_1803c5eb0(pcVar8,param_2,param_3);
  iVar10 = *(int *)(param_2 + 0x10);
  iVar11 = iVar10 + 2;
  FUN_180722b50(param_2,iVar11);
  puVar9 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar9 = DAT_180b016a8;
  *(undefined1 *)(puVar9 + 1) = DAT_180b016aa;
  *(int *)(param_2 + 0x10) = iVar11;
  iVar10 = iVar10 + 9;
  FUN_180722b50(param_2,iVar10);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar10;
  FUN_18074b280(pcVar6);
  return;
}




/* shader_resolve_base_path_c @ 0x1803c1850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c1b48) */

void shader_resolve_base_path_c(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c0730(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c1970;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1970:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 10;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__shadowmap_180af8608._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s__shadowmap_180af8608._8_2_;
  pcVar5[10] = s__shadowmap_180af8608[10];
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c1a3a;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c1a3a:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c1aba;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1aba:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_resolve_base_path_d @ 0x1803c1bd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c1ebc) */

void shader_resolve_base_path_d(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c0800(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c1cf0;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1cf0:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 0xb;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__pointlight_180af85d0._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s__pointlight_180af85d0._8_4_;
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c1dae;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c1dae:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c1e2e;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c1e2e:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803c1f40 @ 0x1803c1f40 */

void FUN_1803c1f40(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 *puVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  
  uVar13 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13,param_4,0,0xfffffffffffffffe,
                                 rglVarString::vftable,0,0,0);
  *pcVar6 = '\0';
  FUN_18074b310(pcVar6);
  uVar4 = s_Pixel_shader_input_type_180b02708._12_4_;
  uVar3 = s_Pixel_shader_input_type_180b02708._8_4_;
  uVar2 = s_Pixel_shader_input_type_180b02708._4_4_;
  *(undefined4 *)pcVar6 = s_Pixel_shader_input_type_180b02708._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar2;
  *(undefined4 *)(pcVar6 + 8) = uVar3;
  *(undefined4 *)(pcVar6 + 0xc) = uVar4;
  *(undefined8 *)(pcVar6 + 0x10) = s_Pixel_shader_input_type_180b02708._16_8_;
  iVar11 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar11 + 0x11);
  uVar4 = s__if_PIXEL_SHADER_180b01378._12_4_;
  uVar3 = s__if_PIXEL_SHADER_180b01378._8_4_;
  uVar2 = s__if_PIXEL_SHADER_180b01378._4_4_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar8 = s__if_PIXEL_SHADER_180b01378._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  *(undefined2 *)(pcVar8 + 0x10) = s__if_PIXEL_SHADER_180b01378._16_2_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x11;
  FUN_180722b50(param_2,iVar11 + 0x1e);
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_void_main_ps__180b01d90._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_void_main_ps__180b01d90._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_void_main_ps__180b01d90._12_2_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x1e;
  FUN_180722b50(param_2,iVar11 + 0x35);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  uVar2 = *(undefined4 *)(pcVar6 + 4);
  uVar3 = *(undefined4 *)(pcVar6 + 8);
  uVar4 = *(undefined4 *)(pcVar6 + 0xc);
  *puVar7 = *(undefined4 *)pcVar6;
  puVar7[1] = uVar2;
  puVar7[2] = uVar3;
  puVar7[3] = uVar4;
  *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(pcVar6 + 0x10);
  *(int *)(param_2 + 0x10) = iVar11 + 0x35;
  FUN_180722b50(param_2,iVar11 + 0x3a);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180b01480;
  *(undefined2 *)(puVar7 + 1) = DAT_180b01484;
  *(int *)(param_2 + 0x10) = iVar11 + 0x3a;
  FUN_180722b50(param_2,iVar11 + 0x3c);
  puVar9 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar9 = DAT_180b0147c;
  *(undefined1 *)(puVar9 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar11 + 0x3c;
  FUN_180722b50(param_2,iVar11 + 0x83);
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_static_variables_pp_st_180b01400._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_static_variables_pp_st_180b01400._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_static_variables_pp_st_180b01400._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_static_variables_pp_st_180b01400._60_4_;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._56_4_;
  uVar2 = s_Per_pixel_static_variables_pp_st_180b01400._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_static_variables_pp_st_180b01400._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar2;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x40) = s_Per_pixel_static_variables_pp_st_180b01400._64_8_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x83;
  FUN_180722b50(param_2,iVar11 + 0xd7);
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_modifiable_variables_p_180b01520._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_modifiable_variables_p_180b01520._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_modifiable_variables_p_180b01520._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._60_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._56_4_;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_modifiable_variables_p_180b01520._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar2;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._76_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._72_4_;
  uVar2 = s_Per_pixel_modifiable_variables_p_180b01520._68_4_;
  *(undefined4 *)(pcVar8 + 0x40) = s_Per_pixel_modifiable_variables_p_180b01520._64_4_;
  *(undefined4 *)(pcVar8 + 0x44) = uVar2;
  *(undefined4 *)(pcVar8 + 0x48) = uVar3;
  *(undefined4 *)(pcVar8 + 0x4c) = uVar4;
  *(undefined4 *)(pcVar8 + 0x50) = s_Per_pixel_modifiable_variables_p_180b01520._80_4_;
  pcVar8[0x54] = s_Per_pixel_modifiable_variables_p_180b01520[0x54];
  *(int *)(param_2 + 0x10) = iVar11 + 0xd7;
  FUN_180722b50(param_2,iVar11 + 0x122);
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_auxiliary_variables_pp_180b014d0._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_auxiliary_variables_pp_180b014d0._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_auxiliary_variables_pp_180b014d0._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_auxiliary_variables_pp_180b014d0._60_4_;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._56_4_;
  uVar2 = s_Per_pixel_auxiliary_variables_pp_180b014d0._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_auxiliary_variables_pp_180b014d0._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar2;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x40) = s_Per_pixel_auxiliary_variables_pp_180b014d0._64_8_;
  *(undefined4 *)(pcVar8 + 0x48) = s_Per_pixel_auxiliary_variables_pp_180b014d0._72_4_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x122;
  iVar11 = iVar11 + 0x159;
  FUN_180722b50(param_2,iVar11);
  uVar5 = s_calculate_per_pixel_static_varia_180b01490._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_calculate_per_pixel_static_varia_180b01490._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_calculate_per_pixel_static_varia_180b01490._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_calculate_per_pixel_static_varia_180b01490._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar4 = s_calculate_per_pixel_static_varia_180b01490._44_4_;
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._40_4_;
  uVar2 = s_calculate_per_pixel_static_varia_180b01490._36_4_;
  *(undefined4 *)(pcVar8 + 0x20) = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar8 + 0x24) = uVar2;
  *(undefined4 *)(pcVar8 + 0x28) = uVar3;
  *(undefined4 *)(pcVar8 + 0x2c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x30) = s_calculate_per_pixel_static_varia_180b01490._48_8_;
  *(int *)(param_2 + 0x10) = iVar11;
  lVar10 = *(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490);
  lVar1 = lVar10 >> 0x3f;
  uVar15 = uVar13;
  if (lVar10 / 0x98 + lVar1 != lVar1) {
    do {
      iVar11 = iVar11 + 1;
      FUN_180722b50(param_2,iVar11);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar11;
      lVar1 = *(longlong *)(param_3 + 0x490);
      iVar12 = *(int *)(lVar1 + 0x10 + uVar13);
      if (0 < iVar12) {
        iVar11 = iVar11 + iVar12;
        FUN_180722b50(param_2,iVar11);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar1 + 8 + uVar13),(longlong)(*(int *)(lVar1 + 0x10 + uVar13) + 1));
        *(int *)(param_2 + 0x10) = iVar11;
      }
      iVar11 = iVar11 + 6;
      FUN_180722b50(param_2,iVar11);
      puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar7 = DAT_180b015b8;
      *(undefined2 *)(puVar7 + 1) = DAT_180b015bc;
      *(undefined1 *)((longlong)puVar7 + 6) = DAT_180b015be;
      *(int *)(param_2 + 0x10) = iVar11;
      uVar14 = (int)uVar15 + 1;
      uVar13 = uVar13 + 0x98;
      uVar15 = (ulonglong)uVar14;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)((*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490)) / 0x98));
  }
  if (*(int *)(param_3 + 0xa40) != 0) {
    iVar11 = iVar11 + 1;
    FUN_180722b50(param_2,iVar11);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar11;
    if (0 < *(int *)(param_3 + 0xa40)) {
      iVar11 = iVar11 + *(int *)(param_3 + 0xa40);
      FUN_180722b50(param_2,iVar11);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0xa38),(longlong)(*(int *)(param_3 + 0xa40) + 1));
      *(int *)(param_2 + 0x10) = iVar11;
    }
    iVar11 = iVar11 + 0x2a;
    FUN_180722b50(param_2,iVar11);
    uVar5 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
    pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar8 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar5;
    uVar5 = CONCAT44(s__In___pp_static___pp_modifiable__180b01b00._28_4_,
                     s__In___pp_static___pp_modifiable__180b01b00._24_4_);
    *(ulonglong *)(pcVar8 + 0x10) =
         CONCAT44(s__In___pp_static___pp_modifiable__180b01b00._20_4_,
                  s__In___pp_static___pp_modifiable__180b01b00._16_4_);
    *(undefined8 *)(pcVar8 + 0x18) = uVar5;
    *(undefined8 *)(pcVar8 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
    *(undefined2 *)(pcVar8 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
    pcVar8[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
    *(int *)(param_2 + 0x10) = iVar11;
  }
  iVar11 = iVar11 + 1;
  FUN_180722b50(param_2,iVar11);
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180b01488
  ;
  *(int *)(param_2 + 0x10) = iVar11;
  if (0 < *(int *)(param_3 + 0xad8)) {
    iVar11 = iVar11 + *(int *)(param_3 + 0xad8);
    FUN_180722b50(param_2,iVar11);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(param_3 + 0xad0),(longlong)(*(int *)(param_3 + 0xad8) + 1));
    *(int *)(param_2 + 0x10) = iVar11;
  }
  FUN_180722b50(param_2,iVar11 + 0x2a);
  uVar5 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar4 = s__In___pp_static___pp_modifiable__180b01b00._28_4_;
  uVar3 = s__In___pp_static___pp_modifiable__180b01b00._24_4_;
  uVar2 = s__In___pp_static___pp_modifiable__180b01b00._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar2;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
  *(undefined2 *)(pcVar8 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
  pcVar8[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
  *(int *)(param_2 + 0x10) = iVar11 + 0x2a;
  FUN_1803c5eb0(pcVar8,param_2,param_3);
  iVar11 = *(int *)(param_2 + 0x10);
  iVar12 = iVar11 + 2;
  FUN_180722b50(param_2,iVar12);
  puVar9 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar9 = DAT_180b016a8;
  *(undefined1 *)(puVar9 + 1) = DAT_180b016aa;
  *(int *)(param_2 + 0x10) = iVar12;
  iVar11 = iVar11 + 9;
  FUN_180722b50(param_2,iVar11);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar11;
  FUN_18074b280(pcVar6);
  return;
}




/* shader_resolve_base_path_e @ 0x1803c2530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c3263) */

void shader_resolve_base_path_e(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auStack_148 [32];
  undefined1 local_128;
  undefined **local_118;
  undefined1 *local_110;
  uint local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined **local_f0;
  undefined1 *local_e8;
  uint local_e0;
  ulonglong local_d8;
  int local_d0;
  undefined8 local_c8;
  FILE *local_c0;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  uint local_98;
  char local_90 [16];
  char local_80 [16];
  char local_70 [16];
  char local_60 [16];
  char local_50 [16];
  char local_40 [16];
  ulonglong local_30;
  
  local_b0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  uVar21 = 0;
  local_f8 = 0;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (undefined1 *)0x0;
  local_108 = 0;
  FUN_180722b50(&local_118,3);
  *(undefined4 *)(local_110 + local_108) = DAT_180b01fb4;
  local_108 = 3;
  FUN_180722b50(&local_118,0x57);
  uVar2 = s____This_file_is_auto_generated__G_180b02040._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s____This_file_is_auto_generated__G_180b02040._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s____This_file_is_auto_generated__G_180b02040._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s____This_file_is_auto_generated__G_180b02040._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s____This_file_is_auto_generated__G_180b02040._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s____This_file_is_auto_generated__G_180b02040._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar5 = s____This_file_is_auto_generated__G_180b02040._60_4_;
  uVar4 = s____This_file_is_auto_generated__G_180b02040._56_4_;
  uVar3 = s____This_file_is_auto_generated__G_180b02040._52_4_;
  *(undefined4 *)(pcVar6 + 0x30) = s____This_file_is_auto_generated__G_180b02040._48_4_;
  *(undefined4 *)(pcVar6 + 0x34) = uVar3;
  *(undefined4 *)(pcVar6 + 0x38) = uVar4;
  *(undefined4 *)(pcVar6 + 0x3c) = uVar5;
  uVar5 = s____This_file_is_auto_generated__G_180b02040._76_4_;
  uVar4 = s____This_file_is_auto_generated__G_180b02040._72_4_;
  uVar3 = s____This_file_is_auto_generated__G_180b02040._68_4_;
  *(undefined4 *)(pcVar6 + 0x40) = s____This_file_is_auto_generated__G_180b02040._64_4_;
  *(undefined4 *)(pcVar6 + 0x44) = uVar3;
  *(undefined4 *)(pcVar6 + 0x48) = uVar4;
  *(undefined4 *)(pcVar6 + 0x4c) = uVar5;
  *(undefined4 *)(pcVar6 + 0x50) = s____This_file_is_auto_generated__G_180b02040._80_4_;
  pcVar6[0x54] = s____This_file_is_auto_generated__G_180b02040[0x54];
  local_108 = 0x57;
  FUN_180722b50(&local_118,0x5b);
  *(undefined4 *)(local_110 + local_108) = DAT_180b02034;
  *(undefined1 *)((longlong)(local_110 + local_108) + 4) = DAT_180b02038;
  local_108 = 0x5b;
  FUN_180722b50(&local_118,0xbc);
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._56_8_;
  *(undefined8 *)(pcVar6 + 0x30) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._48_8_;
  *(undefined8 *)(pcVar6 + 0x38) = uVar2;
  uVar5 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._76_4_;
  uVar4 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._72_4_;
  uVar3 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._68_4_;
  *(undefined4 *)(pcVar6 + 0x40) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._64_4_;
  *(undefined4 *)(pcVar6 + 0x44) = uVar3;
  *(undefined4 *)(pcVar6 + 0x48) = uVar4;
  *(undefined4 *)(pcVar6 + 0x4c) = uVar5;
  uVar2 = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._88_8_;
  *(undefined8 *)(pcVar6 + 0x50) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._80_8_;
  *(undefined8 *)(pcVar6 + 0x58) = uVar2;
  *(undefined2 *)(pcVar6 + 0x60) = s__ifndef_DEFINITIONS_SHADER_RESOU_180b01fd0._96_2_;
  local_108 = 0xbc;
  ppuVar20 = &PTR_s_regular_180a75200;
  lVar16 = -1;
  uVar18 = uVar21;
  do {
    uVar14 = local_108 + 0xb;
    FUN_180722b50(&local_118,uVar14);
    *(undefined8 *)(local_110 + local_108) = s__define_il__180b01fb8._0_8_;
    *(undefined4 *)(local_110 + local_108 + 8) = s__define_il__180b01fb8._8_4_;
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar14;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar14 = uVar14 + (int)lVar10;
        FUN_180722b50(&local_118,uVar14);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar14;
      }
    }
    uVar14 = local_108 + 1;
    FUN_180722b50(&local_118,uVar14);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade4a4;
    local_108 = uVar14;
    vsnprintf_format_buffer(local_80,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_80[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar14 = uVar14 + iVar9;
      FUN_180722b50(&local_118,uVar14);
      memcpy(local_110 + local_108,local_80,(longlong)((int)lVar11 + 2));
      local_108 = uVar14;
    }
    uVar15 = uVar14 + 1;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar22 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar22;
    ppuVar20 = ppuVar20 + 1;
    local_108 = uVar15;
  } while ((int)uVar22 < 0x10);
  uVar14 = uVar14 + 2;
  FUN_180722b50(&local_118,uVar14);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  ppuVar20 = &PTR_s_point_180a74df0;
  uVar18 = uVar21;
  do {
    uVar15 = uVar14 + 10;
    local_108 = uVar14;
    FUN_180722b50(&local_118,uVar15);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_s__180b020e0._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_s__180b020e0._8_2_;
    pcVar6[10] = s__define_s__180b020e0[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar15;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar15 = uVar15 + (int)lVar10;
        FUN_180722b50(&local_118,uVar15);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar15;
      }
    }
    uVar15 = local_108 + 2;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180b020dc;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180b020de;
    local_108 = uVar15;
    vsnprintf_format_buffer(local_70,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_70[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar15 = uVar15 + iVar9;
      FUN_180722b50(&local_118,uVar15);
      memcpy(local_110 + local_108,local_70,(longlong)((int)lVar11 + 2));
      local_108 = uVar15;
    }
    uVar14 = uVar15 + 1;
    FUN_180722b50(&local_118,uVar14);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar22 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar22;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar22 < 9);
  local_108 = uVar14;
  FUN_180722b50(&local_118,uVar15 + 2);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  uVar14 = uVar15 + 0x32;
  local_108 = uVar15 + 2;
  FUN_180722b50(&local_118,uVar14);
  uVar2 = s__if_defined_USE_DIRECTX11_____de_180b020a8._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s__if_defined_USE_DIRECTX11_____de_180b020a8._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s__if_defined_USE_DIRECTX11_____de_180b020a8._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s__if_defined_USE_DIRECTX11_____de_180b020a8._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar5 = s__if_defined_USE_DIRECTX11_____de_180b020a8._44_4_;
  uVar4 = s__if_defined_USE_DIRECTX11_____de_180b020a8._40_4_;
  uVar3 = s__if_defined_USE_DIRECTX11_____de_180b020a8._36_4_;
  *(undefined4 *)(pcVar6 + 0x20) = s__if_defined_USE_DIRECTX11_____de_180b020a8._32_4_;
  *(undefined4 *)(pcVar6 + 0x24) = uVar3;
  *(undefined4 *)(pcVar6 + 0x28) = uVar4;
  *(undefined4 *)(pcVar6 + 0x2c) = uVar5;
  pcVar6[0x30] = s__if_defined_USE_DIRECTX11_____de_180b020a8[0x30];
  ppuVar20 = &PTR_s_custom_0_180a74ea0;
  uVar18 = uVar21;
  do {
    uVar15 = uVar14 + 10;
    local_108 = uVar14;
    FUN_180722b50(&local_118,uVar15);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_t__180b02098._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_t__180b02098._8_2_;
    pcVar6[10] = s__define_t__180b02098[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar15;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar15 = uVar15 + (int)lVar10;
        FUN_180722b50(&local_118,uVar15);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar15;
      }
    }
    uVar15 = local_108 + 2;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180b0210c;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180b0210e;
    local_108 = uVar15;
    vsnprintf_format_buffer(local_60,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_60[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar15 = uVar15 + iVar9;
      FUN_180722b50(&local_118,uVar15);
      memcpy(local_110 + local_108,local_60,(longlong)((int)lVar11 + 2));
      local_108 = uVar15;
    }
    uVar14 = uVar15 + 1;
    FUN_180722b50(&local_118,uVar14);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar22 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar22;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar22 < 0x5d);
  uVar15 = uVar15 + 2;
  local_108 = uVar14;
  FUN_180722b50(&local_118,uVar15);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  uVar14 = 0;
  ppuVar20 = &PTR_s_output_0_180a74e50;
  uVar18 = uVar21;
  do {
    uVar22 = uVar15 + 10;
    local_108 = uVar15;
    FUN_180722b50(&local_118,uVar22);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_u__180b02100._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_u__180b02100._8_2_;
    pcVar6[10] = s__define_u__180b02100[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar22;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar22 = uVar22 + (int)lVar10;
        FUN_180722b50(&local_118,uVar22);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar22;
      }
    }
    uVar22 = local_108 + 2;
    FUN_180722b50(&local_118,uVar22);
    *(undefined2 *)(local_110 + local_108) = DAT_180b020fc;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180b020fe;
    local_108 = uVar22;
    vsnprintf_format_buffer(local_50,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_50[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar22 = uVar22 + iVar9;
      FUN_180722b50(&local_118,uVar22);
      memcpy(local_110 + local_108,local_50,(longlong)((int)lVar11 + 2));
      local_108 = uVar22;
    }
    uVar15 = uVar22 + 1;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar23 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar23;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar23 < 9);
  local_108 = uVar15;
  FUN_180722b50(&local_118,uVar22 + 2);
  *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
  uVar15 = uVar22 + 10;
  local_108 = uVar22 + 2;
  FUN_180722b50(&local_118,uVar15);
  *(undefined8 *)(local_110 + local_108) = DAT_180b020f0;
  *(undefined1 *)((longlong)(local_110 + local_108) + 8) = DAT_180b020f8;
  ppuVar20 = &PTR_s_per_framef_180a75190;
  uVar18 = uVar21;
  do {
    uVar22 = uVar15 + 10;
    local_108 = uVar15;
    FUN_180722b50(&local_118,uVar22);
    pcVar6 = local_110 + local_108;
    *(undefined8 *)pcVar6 = s__define_b__180b021d8._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s__define_b__180b021d8._8_2_;
    pcVar6[10] = s__define_b__180b021d8[10];
    puVar1 = *ppuVar20;
    lVar10 = lVar16;
    local_108 = uVar22;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar11 = lVar10;
        lVar10 = lVar11 + 1;
      } while (puVar1[lVar10] != '\0');
      if (0 < (int)lVar10) {
        uVar22 = uVar22 + (int)lVar10;
        FUN_180722b50(&local_118,uVar22);
        memcpy(local_110 + local_108,puVar1,(longlong)((int)lVar11 + 2));
        local_108 = uVar22;
      }
    }
    uVar22 = local_108 + 2;
    FUN_180722b50(&local_118,uVar22);
    *(undefined2 *)(local_110 + local_108) = DAT_180afbdf0;
    *(undefined1 *)((longlong)(local_110 + local_108) + 2) = DAT_180afbdf2;
    local_108 = uVar22;
    vsnprintf_format_buffer(local_40,&DAT_180adebe8,uVar18);
    lVar10 = lVar16;
    do {
      lVar11 = lVar10;
      lVar10 = lVar11 + 1;
    } while (local_40[lVar11 + 1] != '\0');
    iVar9 = (int)(lVar11 + 1);
    if (0 < iVar9) {
      uVar22 = uVar22 + iVar9;
      FUN_180722b50(&local_118,uVar22);
      memcpy(local_110 + local_108,local_40,(longlong)((int)lVar11 + 2));
      local_108 = uVar22;
    }
    uVar15 = uVar22 + 1;
    FUN_180722b50(&local_118,uVar15);
    *(undefined2 *)(local_110 + local_108) = DAT_180ade7e8;
    uVar23 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar23;
    ppuVar20 = ppuVar20 + 1;
  } while ((int)uVar23 < 0xe);
  iVar9 = uVar22 + 0x34;
  local_108 = uVar15;
  local_d0 = iVar9;
  FUN_180722b50(&local_118,iVar9);
  puVar13 = local_110;
  uVar2 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._8_8_;
  pcVar6 = local_110 + local_108;
  *(undefined8 *)pcVar6 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar5 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._28_4_;
  uVar4 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._24_4_;
  uVar3 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s__endif____DEFINITIONS_SHADER_RES_180b021a0._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  uVar5 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._44_4_;
  uVar4 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._40_4_;
  uVar3 = s__endif____DEFINITIONS_SHADER_RES_180b021a0._36_4_;
  *(undefined4 *)(pcVar6 + 0x20) = s__endif____DEFINITIONS_SHADER_RES_180b021a0._32_4_;
  *(undefined4 *)(pcVar6 + 0x24) = uVar3;
  *(undefined4 *)(pcVar6 + 0x28) = uVar4;
  *(undefined4 *)(pcVar6 + 0x2c) = uVar5;
  *(undefined4 *)(pcVar6 + 0x30) = s__endif____DEFINITIONS_SHADER_RES_180b021a0._48_4_;
  local_a8 = rglConstString<16>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 6;
  local_108 = iVar9;
  strcpy_s(local_90,0x10,"$BASE/");
  local_f8 = 1;
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = (undefined1 *)0x0;
  local_e0 = 0;
  if (local_98 != 0) {
    iVar9 = local_98 + 1;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    local_e8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *local_e8 = 0;
    uVar18 = (ulonglong)local_e8 & 0xffffffffffc00000;
    uVar14 = 0;
    if (uVar18 != 0) {
      lVar16 = ((longlong)local_e8 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
      puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
      uVar14 = puVar17[7];
      uVar19 = (ulonglong)uVar14;
      if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
        if (0x3ffffff < uVar19) {
          uVar14 = *puVar17 << 0x10;
        }
      }
      else {
        uVar7 = uVar19;
        if (0x3ffffff < uVar19) {
          uVar7 = (ulonglong)*puVar17 << 0x10;
        }
        if (0x3ffffff < uVar19) {
          uVar14 = *puVar17 << 0x10;
        }
        uVar14 = uVar14 - (int)(((longlong)local_e8 -
                                (((longlong)((longlong)puVar17 + (-0x80 - uVar18)) / 0x50) * 0x10000
                                + uVar18)) % uVar7);
      }
    }
    local_d8 = CONCAT44(local_d8._4_4_,uVar14);
  }
  puVar12 = local_e8;
  if ((int)local_98 < 1) {
    if ((local_a0 != (char *)0x0) && (local_e0 = 0, uVar21 = 0, local_e8 != (undefined1 *)0x0)) {
      *local_e8 = 0;
    }
  }
  else {
    pcVar6 = "";
    if (local_a0 != (char *)0x0) {
      pcVar6 = local_a0;
    }
    memcpy(local_e8,pcVar6,(longlong)(int)(local_98 + 1));
    local_e0 = local_98;
    uVar21 = (ulonglong)local_98;
  }
  local_f8 = 0;
  local_a8 = rglString_base::vftable;
  iVar9 = (int)uVar21 + 0x37;
  if (iVar9 == 0) goto LAB_1803c31b6;
  uVar15 = (int)uVar21 + 0x38;
  if (puVar12 == (undefined1 *)0x0) {
    if ((int)uVar15 < 0x10) {
      uVar15 = 0x10;
    }
    local_e8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
    *local_e8 = 0;
    uVar18 = (ulonglong)local_e8 & 0xffffffffffc00000;
    if (uVar18 == 0) {
      uVar14 = 0;
    }
    else {
      lVar16 = ((longlong)local_e8 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
      puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
LAB_1803c3132:
      if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
        uVar14 = puVar17[7];
        if (0x3ffffff < uVar14) {
          uVar14 = *puVar17 << 0x10;
        }
      }
      else {
        uVar14 = puVar17[7];
        if (uVar14 < 0x4000000) {
          uVar19 = (ulonglong)uVar14;
        }
        else {
          uVar19 = (ulonglong)*puVar17 << 0x10;
        }
        if (0x3ffffff < uVar14) {
          uVar14 = *puVar17 << 0x10;
        }
        uVar14 = uVar14 - (int)(((longlong)local_e8 -
                                (((longlong)((longlong)puVar17 + (-0x80 - uVar18)) / 0x50) * 0x10000
                                + uVar18)) % uVar19);
      }
    }
  }
  else {
    if (uVar15 <= uVar14) goto LAB_1803c31b6;
    local_128 = 0x13;
    local_e8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar15,0x10);
    uVar18 = (ulonglong)local_e8 & 0xffffffffffc00000;
    if (uVar18 != 0) {
      lVar16 = ((longlong)local_e8 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
      puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
      goto LAB_1803c3132;
    }
    uVar14 = 0;
  }
  local_d8 = CONCAT44(local_d8._4_4_,uVar14);
  puVar12 = local_e8;
LAB_1803c31b6:
  uVar2 = s_Shaders_Sources_definitions_shad_180b02168._8_8_;
  pcVar6 = puVar12 + uVar21;
  *(undefined8 *)pcVar6 = s_Shaders_Sources_definitions_shad_180b02168._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s_Shaders_Sources_definitions_shad_180b02168._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s_Shaders_Sources_definitions_shad_180b02168._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar5 = s_Shaders_Sources_definitions_shad_180b02168._44_4_;
  uVar4 = s_Shaders_Sources_definitions_shad_180b02168._40_4_;
  uVar3 = s_Shaders_Sources_definitions_shad_180b02168._36_4_;
  *(undefined4 *)(pcVar6 + 0x20) = s_Shaders_Sources_definitions_shad_180b02168._32_4_;
  *(undefined4 *)(pcVar6 + 0x24) = uVar3;
  *(undefined4 *)(pcVar6 + 0x28) = uVar4;
  *(undefined4 *)(pcVar6 + 0x2c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x30) = s_Shaders_Sources_definitions_shad_180b02168._48_8_;
  local_c8 = 0;
  local_c0 = (FILE *)0x0;
  puVar8 = &DAT_180a6d643;
  if (puVar12 != (undefined1 *)0x0) {
    puVar8 = puVar12;
  }
  local_e0 = iVar9;
  FUN_180729d70(&local_c8,puVar8,&DAT_180ade3ac);
  _File = local_c0;
  puVar8 = &DAT_180a6d643;
  if (puVar13 != (undefined1 *)0x0) {
    puVar8 = puVar13;
  }
  fwrite(puVar8,(longlong)local_d0,1,local_c0);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_c0 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar12 = local_e8;
    puVar13 = local_110;
  }
  local_f0 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  local_e8 = (undefined1 *)0x0;
  local_d8 = local_d8 & 0xffffffff00000000;
  local_f0 = rglString_base::vftable;
  local_118 = rglVarString::vftable;
  if (puVar13 != (undefined1 *)0x0) {
    FUN_18074b280(puVar13);
  }
  return;
}




/* shader_resolve_base_path_f @ 0x1803c3300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c3c35) */

void shader_resolve_base_path_f(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  FILE *_File;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined **ppuVar21;
  ulonglong uVar22;
  undefined1 auStack_108 [32];
  undefined1 local_e8;
  undefined **local_d8;
  undefined1 *local_d0;
  uint local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  undefined1 *local_a8;
  uint local_a0;
  ulonglong local_98;
  int local_90;
  undefined8 local_88;
  FILE *local_80;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  uint local_58;
  char local_50 [16];
  char local_40 [16];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  uVar22 = 0;
  local_b8 = 0;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (undefined1 *)0x0;
  local_c8 = 0;
  FUN_180722b50(&local_d8,0x53);
  uVar2 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._8_8_;
  pcVar6 = local_d0 + local_c8;
  *(undefined8 *)pcVar6 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar5 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._60_4_;
  uVar4 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._56_4_;
  uVar3 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._52_4_;
  *(undefined4 *)(pcVar6 + 0x30) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._48_4_;
  *(undefined4 *)(pcVar6 + 0x34) = uVar3;
  *(undefined4 *)(pcVar6 + 0x38) = uVar4;
  *(undefined4 *)(pcVar6 + 0x3c) = uVar5;
  uVar5 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._76_4_;
  uVar4 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._72_4_;
  uVar3 = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._68_4_;
  *(undefined4 *)(pcVar6 + 0x40) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._64_4_;
  *(undefined4 *)(pcVar6 + 0x44) = uVar3;
  *(undefined4 *)(pcVar6 + 0x48) = uVar4;
  *(undefined4 *)(pcVar6 + 0x4c) = uVar5;
  *(undefined4 *)(pcVar6 + 0x50) = s__ifndef_SHADER_RESOURCE_INDICES__180b02110._80_4_;
  local_c8 = 0x53;
  FUN_180722b50(&local_d8,0x66);
  uVar5 = s__ifdef___cplusplus_180b02240._12_4_;
  uVar4 = s__ifdef___cplusplus_180b02240._8_4_;
  uVar3 = s__ifdef___cplusplus_180b02240._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s__ifdef___cplusplus_180b02240._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  *(undefined4 *)(pcVar6 + 0x10) = s__ifdef___cplusplus_180b02240._16_4_;
  local_c8 = 0x66;
  FUN_180722b50(&local_d8,0x86);
  uVar5 = s_union_shader_resource_indices___180b02218._12_4_;
  uVar4 = s_union_shader_resource_indices___180b02218._8_4_;
  uVar3 = s_union_shader_resource_indices___180b02218._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s_union_shader_resource_indices___180b02218._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  uVar5 = s_union_shader_resource_indices___180b02218._28_4_;
  uVar4 = s_union_shader_resource_indices___180b02218._24_4_;
  uVar3 = s_union_shader_resource_indices___180b02218._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s_union_shader_resource_indices___180b02218._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  pcVar6[0x20] = s_union_shader_resource_indices___180b02218[0x20];
  local_c8 = 0x86;
  FUN_180722b50(&local_d8,0x8d);
  *(char (*) [8])(local_d0 + local_c8) = s__endif_180b013b0;
  local_c8 = 0x8d;
  FUN_180722b50(&local_d8,0xa9);
  uVar5 = s_struct_resource_indices___180b021f8._12_4_;
  uVar4 = s_struct_resource_indices___180b021f8._8_4_;
  uVar3 = s_struct_resource_indices___180b021f8._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s_struct_resource_indices___180b021f8._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  *(undefined8 *)(pcVar6 + 0x10) = s_struct_resource_indices___180b021f8._16_8_;
  *(undefined4 *)(pcVar6 + 0x18) = s_struct_resource_indices___180b021f8._24_4_;
  pcVar6[0x1c] = s_struct_resource_indices___180b021f8[0x1c];
  local_c8 = 0xa9;
  ppuVar21 = &PTR_s_custom_0_180a74ea0;
  lVar17 = -1;
  do {
    uVar16 = local_c8 + 9;
    FUN_180722b50(&local_d8,uVar16);
    *(undefined8 *)(local_d0 + local_c8) = s_uint_t__180b021e8._0_8_;
    *(undefined2 *)(local_d0 + local_c8 + 8) = s_uint_t__180b021e8._8_2_;
    puVar1 = *ppuVar21;
    lVar12 = lVar17;
    local_c8 = uVar16;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar13 = lVar12;
        lVar12 = lVar13 + 1;
      } while (puVar1[lVar12] != '\0');
      if (0 < (int)lVar12) {
        uVar16 = uVar16 + (int)lVar12;
        FUN_180722b50(&local_d8,uVar16);
        memcpy(local_d0 + local_c8,puVar1,(longlong)((int)lVar13 + 2));
        local_c8 = uVar16;
      }
    }
    uVar9 = local_c8;
    uVar16 = local_c8 + 1;
    FUN_180722b50(&local_d8,uVar16);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180af3720;
    uVar9 = uVar9 + 2;
    local_c8 = uVar16;
    FUN_180722b50(&local_d8,uVar9);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180ade7e8;
    ppuVar21 = ppuVar21 + 1;
    uVar19 = uVar22;
    local_c8 = uVar9;
  } while ((longlong)ppuVar21 < 0x180a75188);
  do {
    uVar16 = uVar9 + 0x11;
    local_c8 = uVar9;
    FUN_180722b50(&local_d8,uVar16);
    uVar5 = s_uint_t_terrain__180b022e8._12_4_;
    uVar4 = s_uint_t_terrain__180b022e8._8_4_;
    uVar3 = s_uint_t_terrain__180b022e8._4_4_;
    pcVar6 = local_d0 + local_c8;
    *(undefined4 *)pcVar6 = s_uint_t_terrain__180b022e8._0_4_;
    *(undefined4 *)(pcVar6 + 4) = uVar3;
    *(undefined4 *)(pcVar6 + 8) = uVar4;
    *(undefined4 *)(pcVar6 + 0xc) = uVar5;
    *(undefined2 *)(pcVar6 + 0x10) = s_uint_t_terrain__180b022e8._16_2_;
    local_c8 = uVar16;
    vsnprintf_format_buffer(local_40,&DAT_180adebe8,uVar19);
    lVar12 = lVar17;
    do {
      lVar13 = lVar12;
      lVar12 = lVar13 + 1;
    } while (local_40[lVar13 + 1] != '\0');
    iVar11 = (int)(lVar13 + 1);
    if (0 < iVar11) {
      uVar16 = uVar16 + iVar11;
      FUN_180722b50(&local_d8,uVar16);
      memcpy(local_d0 + local_c8,local_40,(longlong)((int)lVar13 + 2));
      local_c8 = uVar16;
    }
    FUN_180722b50(&local_d8,uVar16 + 1);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180af3720;
    uVar9 = uVar16 + 2;
    local_c8 = uVar16 + 1;
    FUN_180722b50(&local_d8,uVar9);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180ade7e8;
    uVar16 = (int)uVar19 + 1;
    uVar19 = (ulonglong)uVar16;
  } while ((int)uVar16 < 0x23);
  ppuVar21 = &PTR_s_output_0_180a74e50;
  do {
    uVar16 = uVar9 + 9;
    local_c8 = uVar9;
    FUN_180722b50(&local_d8,uVar16);
    *(undefined8 *)(local_d0 + local_c8) = DAT_180b022d8;
    *(undefined2 *)((longlong)(local_d0 + local_c8) + 8) = DAT_180b022e0;
    puVar1 = *ppuVar21;
    lVar12 = lVar17;
    local_c8 = uVar16;
    if (puVar1 != (undefined *)0x0) {
      do {
        lVar13 = lVar12;
        lVar12 = lVar13 + 1;
      } while (puVar1[lVar12] != '\0');
      if (0 < (int)lVar12) {
        uVar16 = uVar16 + (int)lVar12;
        FUN_180722b50(&local_d8,uVar16);
        memcpy(local_d0 + local_c8,puVar1,(longlong)((int)lVar13 + 2));
        local_c8 = uVar16;
      }
    }
    uVar16 = local_c8;
    uVar10 = local_c8 + 1;
    FUN_180722b50(&local_d8,uVar10);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180af3720;
    uVar9 = uVar16 + 2;
    local_c8 = uVar10;
    FUN_180722b50(&local_d8,uVar9);
    *(undefined2 *)(local_d0 + local_c8) = DAT_180ade7e8;
    ppuVar21 = ppuVar21 + 1;
  } while ((longlong)ppuVar21 < 0x180a74e98);
  local_c8 = uVar9;
  FUN_180722b50(&local_d8,uVar16 + 6);
  *(undefined4 *)(local_d0 + local_c8) = DAT_180b022cc;
  *(undefined1 *)((longlong)(local_d0 + local_c8) + 4) = DAT_180b022d0;
  local_c8 = uVar16 + 6;
  FUN_180722b50(&local_d8,uVar16 + 0x19);
  uVar5 = s__ifdef___cplusplus_180b02240._12_4_;
  uVar4 = s__ifdef___cplusplus_180b02240._8_4_;
  uVar3 = s__ifdef___cplusplus_180b02240._4_4_;
  pcVar6 = local_d0 + local_c8;
  *(undefined4 *)pcVar6 = s__ifdef___cplusplus_180b02240._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar4;
  *(undefined4 *)(pcVar6 + 0xc) = uVar5;
  *(undefined4 *)(pcVar6 + 0x10) = s__ifdef___cplusplus_180b02240._16_4_;
  local_c8 = uVar16 + 0x19;
  FUN_180722b50(&local_d8,uVar16 + 0x84);
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._8_8_;
  pcVar6 = local_d0 + local_c8;
  *(undefined8 *)pcVar6 = s_uint_all_indices_rgl_rosr_user_i_180b02260._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s_uint_all_indices_rgl_rosr_user_i_180b02260._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._40_8_;
  *(undefined8 *)(pcVar6 + 0x20) = s_uint_all_indices_rgl_rosr_user_i_180b02260._32_8_;
  *(undefined8 *)(pcVar6 + 0x28) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._56_8_;
  *(undefined8 *)(pcVar6 + 0x30) = s_uint_all_indices_rgl_rosr_user_i_180b02260._48_8_;
  *(undefined8 *)(pcVar6 + 0x38) = uVar2;
  uVar2 = s_uint_all_indices_rgl_rosr_user_i_180b02260._72_8_;
  *(undefined8 *)(pcVar6 + 0x40) = s_uint_all_indices_rgl_rosr_user_i_180b02260._64_8_;
  *(undefined8 *)(pcVar6 + 0x48) = uVar2;
  uVar5 = s_uint_all_indices_rgl_rosr_user_i_180b02260._92_4_;
  uVar4 = s_uint_all_indices_rgl_rosr_user_i_180b02260._88_4_;
  uVar3 = s_uint_all_indices_rgl_rosr_user_i_180b02260._84_4_;
  *(undefined4 *)(pcVar6 + 0x50) = s_uint_all_indices_rgl_rosr_user_i_180b02260._80_4_;
  *(undefined4 *)(pcVar6 + 0x54) = uVar3;
  *(undefined4 *)(pcVar6 + 0x58) = uVar4;
  *(undefined4 *)(pcVar6 + 0x5c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x60) = s_uint_all_indices_rgl_rosr_user_i_180b02260._96_8_;
  *(undefined4 *)(pcVar6 + 0x68) = s_uint_all_indices_rgl_rosr_user_i_180b02260._104_4_;
  local_c8 = uVar16 + 0x84;
  FUN_180722b50(&local_d8,uVar16 + 0x87);
  *(undefined4 *)(local_d0 + local_c8) = DAT_180b02378;
  local_c8 = uVar16 + 0x87;
  FUN_180722b50(&local_d8,uVar16 + 0x8e);
  *(char (*) [8])(local_d0 + local_c8) = s__endif_180b013b0;
  iVar11 = uVar16 + 0xba;
  local_c8 = uVar16 + 0x8e;
  local_90 = iVar11;
  FUN_180722b50(&local_d8,iVar11);
  puVar15 = local_d0;
  uVar2 = s__endif____SHADER_RESOURCE_INDICE_180b02348._8_8_;
  pcVar6 = local_d0 + local_c8;
  *(undefined8 *)pcVar6 = s__endif____SHADER_RESOURCE_INDICE_180b02348._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar5 = s__endif____SHADER_RESOURCE_INDICE_180b02348._28_4_;
  uVar4 = s__endif____SHADER_RESOURCE_INDICE_180b02348._24_4_;
  uVar3 = s__endif____SHADER_RESOURCE_INDICE_180b02348._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s__endif____SHADER_RESOURCE_INDICE_180b02348._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x20) = s__endif____SHADER_RESOURCE_INDICE_180b02348._32_8_;
  *(undefined4 *)(pcVar6 + 0x28) = s__endif____SHADER_RESOURCE_INDICE_180b02348._40_4_;
  pcVar6[0x2c] = s__endif____SHADER_RESOURCE_INDICE_180b02348[0x2c];
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 6;
  local_c8 = iVar11;
  strcpy_s(local_50,0x10,"$BASE/");
  local_b8 = 1;
  uVar16 = 0;
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (undefined1 *)0x0;
  local_a0 = 0;
  if (local_58 != 0) {
    iVar11 = local_58 + 1;
    if (iVar11 < 0x10) {
      iVar11 = 0x10;
    }
    local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,0x13);
    *local_a8 = 0;
    uVar19 = (ulonglong)local_a8 & 0xffffffffffc00000;
    uVar16 = 0;
    if (uVar19 != 0) {
      lVar17 = ((longlong)local_a8 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
      puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
      uVar16 = puVar18[7];
      uVar20 = (ulonglong)uVar16;
      if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
        if (0x3ffffff < uVar20) {
          uVar16 = *puVar18 << 0x10;
        }
      }
      else {
        uVar7 = uVar20;
        if (0x3ffffff < uVar20) {
          uVar7 = (ulonglong)*puVar18 << 0x10;
        }
        if (0x3ffffff < uVar20) {
          uVar16 = *puVar18 << 0x10;
        }
        uVar16 = uVar16 - (int)(((longlong)local_a8 -
                                (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) * 0x10000
                                + uVar19)) % uVar7);
      }
    }
    local_98 = CONCAT44(local_98._4_4_,uVar16);
  }
  puVar14 = local_a8;
  if ((int)local_58 < 1) {
    if (local_60 != (char *)0x0) {
      uVar22 = 0;
      local_a0 = 0;
      if (local_a8 != (undefined1 *)0x0) {
        *local_a8 = 0;
      }
    }
  }
  else {
    pcVar6 = "";
    if (local_60 != (char *)0x0) {
      pcVar6 = local_60;
    }
    memcpy(local_a8,pcVar6,(longlong)(int)(local_58 + 1));
    uVar22 = (ulonglong)local_58;
    local_a0 = local_58;
  }
  local_b8 = 0;
  local_68 = rglString_base::vftable;
  iVar11 = (int)uVar22 + 0x28;
  if (iVar11 == 0) goto LAB_1803c3b8d;
  uVar9 = (int)uVar22 + 0x29;
  if (puVar14 == (undefined1 *)0x0) {
    if ((int)uVar9 < 0x10) {
      uVar9 = 0x10;
    }
    local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
    *local_a8 = 0;
    uVar19 = (ulonglong)local_a8 & 0xffffffffffc00000;
    if (uVar19 == 0) {
      uVar16 = 0;
    }
    else {
      lVar17 = ((longlong)local_a8 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
      puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
LAB_1803c3b0a:
      if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
        uVar16 = puVar18[7];
        if (0x3ffffff < uVar16) {
          uVar16 = *puVar18 << 0x10;
        }
      }
      else {
        uVar16 = puVar18[7];
        if (uVar16 < 0x4000000) {
          uVar20 = (ulonglong)uVar16;
        }
        else {
          uVar20 = (ulonglong)*puVar18 << 0x10;
        }
        if (0x3ffffff < uVar16) {
          uVar16 = *puVar18 << 0x10;
        }
        uVar16 = uVar16 - (int)(((longlong)local_a8 -
                                (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) * 0x10000
                                + uVar19)) % uVar20);
      }
    }
  }
  else {
    if (uVar9 <= uVar16) goto LAB_1803c3b8d;
    local_e8 = 0x13;
    local_a8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar14,uVar9,0x10);
    uVar19 = (ulonglong)local_a8 & 0xffffffffffc00000;
    if (uVar19 != 0) {
      lVar17 = ((longlong)local_a8 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
      puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
      goto LAB_1803c3b0a;
    }
    uVar16 = 0;
  }
  local_98 = CONCAT44(local_98._4_4_,uVar16);
  puVar14 = local_a8;
LAB_1803c3b8d:
  uVar2 = s_Shaders_shader_resource_indices__180b02318._8_8_;
  pcVar6 = puVar14 + uVar22;
  *(undefined8 *)pcVar6 = s_Shaders_shader_resource_indices__180b02318._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  uVar5 = s_Shaders_shader_resource_indices__180b02318._28_4_;
  uVar4 = s_Shaders_shader_resource_indices__180b02318._24_4_;
  uVar3 = s_Shaders_shader_resource_indices__180b02318._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s_Shaders_shader_resource_indices__180b02318._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar3;
  *(undefined4 *)(pcVar6 + 0x18) = uVar4;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar5;
  *(undefined8 *)(pcVar6 + 0x20) = s_Shaders_shader_resource_indices__180b02318._32_8_;
  pcVar6[0x28] = s_Shaders_shader_resource_indices__180b02318[0x28];
  local_88 = 0;
  local_80 = (FILE *)0x0;
  puVar8 = &DAT_180a6d643;
  if (puVar14 != (undefined1 *)0x0) {
    puVar8 = puVar14;
  }
  local_a0 = iVar11;
  FUN_180729d70(&local_88,puVar8,&DAT_180ade3ac);
  _File = local_80;
  puVar8 = &DAT_180a6d643;
  if (puVar15 != (undefined1 *)0x0) {
    puVar8 = puVar15;
  }
  fwrite(puVar8,(longlong)local_90,1,local_80);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_80 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar14 = local_a8;
    puVar15 = local_d0;
  }
  local_b0 = rglVarString::vftable;
  if (puVar14 != (undefined1 *)0x0) {
    FUN_18074b280(puVar14);
  }
  local_a8 = (undefined1 *)0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  return;
}




/* FUN_1803c3cd0 @ 0x1803c3cd0 */

void FUN_1803c3cd0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  
  if (*(char *)(param_3 + 0x10f9) != '\0') {
    iVar10 = *(int *)(param_2 + 0x10);
    iVar9 = iVar10 + 0x14;
    FUN_180722b50(param_2,iVar9);
    uVar3 = s__if_USE_TESSELATION_180b02300._12_4_;
    uVar2 = s__if_USE_TESSELATION_180b02300._8_4_;
    uVar1 = s__if_USE_TESSELATION_180b02300._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__if_USE_TESSELATION_180b02300._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined4 *)(pcVar5 + 0x10) = s__if_USE_TESSELATION_180b02300._16_4_;
    pcVar5[0x14] = s__if_USE_TESSELATION_180b02300[0x14];
    *(int *)(param_2 + 0x10) = iVar9;
    iVar10 = iVar10 + 0x35;
    FUN_180722b50(param_2,iVar10);
    uVar3 = s__define_Constant_hs_output_type_180b02400._12_4_;
    uVar2 = s__define_Constant_hs_output_type_180b02400._8_4_;
    uVar1 = s__define_Constant_hs_output_type_180b02400._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__define_Constant_hs_output_type_180b02400._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    uVar3 = s__define_Constant_hs_output_type_180b02400._28_4_;
    uVar2 = s__define_Constant_hs_output_type_180b02400._24_4_;
    uVar1 = s__define_Constant_hs_output_type_180b02400._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s__define_Constant_hs_output_type_180b02400._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar5 + 0x20) = s__define_Constant_hs_output_type_180b02400._32_2_;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x1110)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x1110);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1108),(longlong)(*(int *)(param_3 + 0x1110) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 2);
    puVar6 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar6 = DAT_180ae1ac0;
    *(undefined1 *)(puVar6 + 1) = DAT_180ae1ac2;
    *(int *)(param_2 + 0x10) = iVar10 + 2;
    iVar10 = iVar10 + 0x23;
    FUN_180722b50(param_2,iVar10);
    uVar3 = s__define_Hull_shader_output_type_180b023d8._12_4_;
    uVar2 = s__define_Hull_shader_output_type_180b023d8._8_4_;
    uVar1 = s__define_Hull_shader_output_type_180b023d8._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__define_Hull_shader_output_type_180b023d8._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    uVar3 = s__define_Hull_shader_output_type_180b023d8._28_4_;
    uVar2 = s__define_Hull_shader_output_type_180b023d8._24_4_;
    uVar1 = s__define_Hull_shader_output_type_180b023d8._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s__define_Hull_shader_output_type_180b023d8._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar5 + 0x20) = s__define_Hull_shader_output_type_180b023d8._32_2_;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x1240)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x1240);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1238),(longlong)(*(int *)(param_3 + 0x1240) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 2);
    puVar6 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar6 = DAT_180ae1ac0;
    *(undefined1 *)(puVar6 + 1) = DAT_180ae1ac2;
    *(int *)(param_2 + 0x10) = iVar10 + 2;
    iVar10 = iVar10 + 0x25;
    FUN_180722b50(param_2,iVar10);
    uVar3 = s__define_Domain_shader_output_typ_180b023b0._12_4_;
    uVar2 = s__define_Domain_shader_output_typ_180b023b0._8_4_;
    uVar1 = s__define_Domain_shader_output_typ_180b023b0._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__define_Domain_shader_output_typ_180b023b0._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    uVar3 = s__define_Domain_shader_output_typ_180b023b0._28_4_;
    uVar2 = s__define_Domain_shader_output_typ_180b023b0._24_4_;
    uVar1 = s__define_Domain_shader_output_typ_180b023b0._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s__define_Domain_shader_output_typ_180b023b0._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined4 *)(pcVar5 + 0x20) = s__define_Domain_shader_output_typ_180b023b0._32_4_;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x1370)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x1370);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1368),(longlong)(*(int *)(param_3 + 0x1370) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 2);
    puVar6 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar6 = DAT_180ae1ac0;
    *(undefined1 *)(puVar6 + 1) = DAT_180ae1ac2;
    *(int *)(param_2 + 0x10) = iVar10 + 2;
    iVar10 = iVar10 + 0x2b;
    FUN_180722b50(param_2,iVar10);
    uVar4 = s__define_Generated_hull_shader_fu_180b02380._8_8_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar5 = s__define_Generated_hull_shader_fu_180b02380._0_8_;
    *(undefined8 *)(pcVar5 + 8) = uVar4;
    uVar3 = s__define_Generated_hull_shader_fu_180b02380._28_4_;
    uVar2 = s__define_Generated_hull_shader_fu_180b02380._24_4_;
    uVar1 = s__define_Generated_hull_shader_fu_180b02380._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s__define_Generated_hull_shader_fu_180b02380._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined8 *)(pcVar5 + 0x20) = s__define_Generated_hull_shader_fu_180b02380._32_8_;
    *(undefined2 *)(pcVar5 + 0x28) = s__define_Generated_hull_shader_fu_180b02380._40_2_;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x12d8)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x12d8);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x12d0),(longlong)(*(int *)(param_3 + 0x12d8) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 2);
    puVar6 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar6 = DAT_180ae1ac0;
    *(undefined1 *)(puVar6 + 1) = DAT_180ae1ac2;
    *(int *)(param_2 + 0x10) = iVar10 + 2;
    iVar10 = iVar10 + 0x2d;
    FUN_180722b50(param_2,iVar10);
    uVar4 = s__define_Generated_domain_shader__180b02480._8_8_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar5 = s__define_Generated_domain_shader__180b02480._0_8_;
    *(undefined8 *)(pcVar5 + 8) = uVar4;
    uVar3 = s__define_Generated_domain_shader__180b02480._28_4_;
    uVar2 = s__define_Generated_domain_shader__180b02480._24_4_;
    uVar1 = s__define_Generated_domain_shader__180b02480._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s__define_Generated_domain_shader__180b02480._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined8 *)(pcVar5 + 0x20) = s__define_Generated_domain_shader__180b02480._32_8_;
    *(undefined4 *)(pcVar5 + 0x28) = s__define_Generated_domain_shader__180b02480._40_4_;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x1408)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x1408);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1400),(longlong)(*(int *)(param_3 + 0x1408) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 2);
    puVar6 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar6 = DAT_180ae1ac0;
    *(undefined1 *)(puVar6 + 1) = DAT_180ae1ac2;
    *(int *)(param_2 + 0x10) = iVar10 + 2;
    FUN_180722b50(param_2,iVar10 + 0x12);
    uVar3 = s__if_HULL_SHADER_180b02468._12_4_;
    uVar2 = s__if_HULL_SHADER_180b02468._8_4_;
    uVar1 = s__if_HULL_SHADER_180b02468._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__if_HULL_SHADER_180b02468._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    pcVar5[0x10] = s__if_HULL_SHADER_180b02468[0x10];
    *(int *)(param_2 + 0x10) = iVar10 + 0x12;
    FUN_180722b50(param_2,iVar10 + 0x23);
    uVar3 = s__domain__tri____180b02450._12_4_;
    uVar2 = s__domain__tri____180b02450._8_4_;
    uVar1 = s__domain__tri____180b02450._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__domain__tri____180b02450._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined2 *)(pcVar5 + 0x10) = s__domain__tri____180b02450._16_2_;
    *(int *)(param_2 + 0x10) = iVar10 + 0x23;
    FUN_180722b50(param_2,iVar10 + 0x45);
    uVar3 = s__partitioning__fractional_odd____180b02428._12_4_;
    uVar2 = s__partitioning__fractional_odd____180b02428._8_4_;
    uVar1 = s__partitioning__fractional_odd____180b02428._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__partitioning__fractional_odd____180b02428._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    uVar3 = s__partitioning__fractional_odd____180b02428._28_4_;
    uVar2 = s__partitioning__fractional_odd____180b02428._24_4_;
    uVar1 = s__partitioning__fractional_odd____180b02428._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s__partitioning__fractional_odd____180b02428._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar5 + 0x20) = s__partitioning__fractional_odd____180b02428._32_2_;
    pcVar5[0x22] = s__partitioning__fractional_odd____180b02428[0x22];
    *(int *)(param_2 + 0x10) = iVar10 + 0x45;
    FUN_180722b50(param_2,iVar10 + 0x66);
    uVar3 = s__outputtopology__triangle_cw____180b024f0._12_4_;
    uVar2 = s__outputtopology__triangle_cw____180b024f0._8_4_;
    uVar1 = s__outputtopology__triangle_cw____180b024f0._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__outputtopology__triangle_cw____180b024f0._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    uVar3 = s__outputtopology__triangle_cw____180b024f0._28_4_;
    uVar2 = s__outputtopology__triangle_cw____180b024f0._24_4_;
    uVar1 = s__outputtopology__triangle_cw____180b024f0._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s__outputtopology__triangle_cw____180b024f0._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar5 + 0x20) = s__outputtopology__triangle_cw____180b024f0._32_2_;
    *(int *)(param_2 + 0x10) = iVar10 + 0x66;
    FUN_180722b50(param_2,iVar10 + 0x80);
    uVar3 = s__outputcontrolpoints_3___180b024d0._12_4_;
    uVar2 = s__outputcontrolpoints_3___180b024d0._8_4_;
    uVar1 = s__outputcontrolpoints_3___180b024d0._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__outputcontrolpoints_3___180b024d0._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined8 *)(pcVar5 + 0x10) = s__outputcontrolpoints_3___180b024d0._16_8_;
    *(undefined2 *)(pcVar5 + 0x18) = s__outputcontrolpoints_3___180b024d0._24_2_;
    pcVar5[0x1a] = s__outputcontrolpoints_3___180b024d0[0x1a];
    *(int *)(param_2 + 0x10) = iVar10 + 0x80;
    iVar10 = iVar10 + 0x95;
    FUN_180722b50(param_2,iVar10);
    uVar3 = s__patchconstantfunc___180b024b8._12_4_;
    uVar2 = s__patchconstantfunc___180b024b8._8_4_;
    uVar1 = s__patchconstantfunc___180b024b8._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__patchconstantfunc___180b024b8._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined4 *)(pcVar5 + 0x10) = s__patchconstantfunc___180b024b8._16_4_;
    *(undefined2 *)(pcVar5 + 0x14) = s__patchconstantfunc___180b024b8._20_2_;
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x11a8)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x11a8);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x11a0),(longlong)(*(int *)(param_3 + 0x11a8) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 4);
    puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar7 = DAT_180b024ac;
    *(undefined1 *)(puVar7 + 1) = DAT_180b024b0;
    *(int *)(param_2 + 0x10) = iVar10 + 4;
    FUN_180722b50(param_2,iVar10 + 0x1b);
    uVar3 = s__maxtessfactor_16_0___180b02598._12_4_;
    uVar2 = s__maxtessfactor_16_0___180b02598._8_4_;
    uVar1 = s__maxtessfactor_16_0___180b02598._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__maxtessfactor_16_0___180b02598._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined8 *)(pcVar5 + 0x10) = s__maxtessfactor_16_0___180b02598._16_8_;
    *(int *)(param_2 + 0x10) = iVar10 + 0x1b;
    iVar10 = iVar10 + 0x47;
    FUN_180722b50(param_2,iVar10);
    uVar4 = s_Hull_shader_output_type_main_hs__180b02568._8_8_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar5 = s_Hull_shader_output_type_main_hs__180b02568._0_8_;
    *(undefined8 *)(pcVar5 + 8) = uVar4;
    uVar3 = s_Hull_shader_output_type_main_hs__180b02568._28_4_;
    uVar2 = s_Hull_shader_output_type_main_hs__180b02568._24_4_;
    uVar1 = s_Hull_shader_output_type_main_hs__180b02568._20_4_;
    *(undefined4 *)(pcVar5 + 0x10) = s_Hull_shader_output_type_main_hs__180b02568._16_4_;
    *(undefined4 *)(pcVar5 + 0x14) = uVar1;
    *(undefined4 *)(pcVar5 + 0x18) = uVar2;
    *(undefined4 *)(pcVar5 + 0x1c) = uVar3;
    *(undefined8 *)(pcVar5 + 0x20) = s_Hull_shader_output_type_main_hs__180b02568._32_8_;
    *(undefined4 *)(pcVar5 + 0x28) = s_Hull_shader_output_type_main_hs__180b02568._40_4_;
    pcVar5[0x2c] = s_Hull_shader_output_type_main_hs__180b02568[0x2c];
    *(int *)(param_2 + 0x10) = iVar10;
    if (0 < *(int *)(param_3 + 0x50)) {
      iVar10 = iVar10 + *(int *)(param_3 + 0x50);
      FUN_180722b50(param_2,iVar10);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x48),(longlong)(*(int *)(param_3 + 0x50) + 1));
      *(int *)(param_2 + 0x10) = iVar10;
    }
    FUN_180722b50(param_2,iVar10 + 0x42);
    uVar4 = s___3>_inputPatch__uint_control_po_180b02520._8_8_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar5 = s___3>_inputPatch__uint_control_po_180b02520._0_8_;
    *(undefined8 *)(pcVar5 + 8) = uVar4;
    uVar4 = s___3>_inputPatch__uint_control_po_180b02520._24_8_;
    *(undefined8 *)(pcVar5 + 0x10) = s___3>_inputPatch__uint_control_po_180b02520._16_8_;
    *(undefined8 *)(pcVar5 + 0x18) = uVar4;
    uVar3 = s___3>_inputPatch__uint_control_po_180b02520._44_4_;
    uVar2 = s___3>_inputPatch__uint_control_po_180b02520._40_4_;
    uVar1 = s___3>_inputPatch__uint_control_po_180b02520._36_4_;
    *(undefined4 *)(pcVar5 + 0x20) = s___3>_inputPatch__uint_control_po_180b02520._32_4_;
    *(undefined4 *)(pcVar5 + 0x24) = uVar1;
    *(undefined4 *)(pcVar5 + 0x28) = uVar2;
    *(undefined4 *)(pcVar5 + 0x2c) = uVar3;
    uVar3 = s___3>_inputPatch__uint_control_po_180b02520._60_4_;
    uVar2 = s___3>_inputPatch__uint_control_po_180b02520._56_4_;
    uVar1 = s___3>_inputPatch__uint_control_po_180b02520._52_4_;
    *(undefined4 *)(pcVar5 + 0x30) = s___3>_inputPatch__uint_control_po_180b02520._48_4_;
    *(undefined4 *)(pcVar5 + 0x34) = uVar1;
    *(undefined4 *)(pcVar5 + 0x38) = uVar2;
    *(undefined4 *)(pcVar5 + 0x3c) = uVar3;
    *(undefined2 *)(pcVar5 + 0x40) = s___3>_inputPatch__uint_control_po_180b02520._64_2_;
    pcVar5[0x42] = s___3>_inputPatch__uint_control_po_180b02520[0x42];
    *(int *)(param_2 + 0x10) = iVar10 + 0x42;
    FUN_180722b50(param_2,iVar10 + 0x45);
    *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b02514;
    *(int *)(param_2 + 0x10) = iVar10 + 0x45;
    FUN_180722b50(param_2,iVar10 + 0x98);
    uVar4 = s_return_Generated_hull_shader_fun_180b02680._8_8_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar5 = s_return_Generated_hull_shader_fun_180b02680._0_8_;
    *(undefined8 *)(pcVar5 + 8) = uVar4;
    uVar4 = s_return_Generated_hull_shader_fun_180b02680._24_8_;
    *(undefined8 *)(pcVar5 + 0x10) = s_return_Generated_hull_shader_fun_180b02680._16_8_;
    *(undefined8 *)(pcVar5 + 0x18) = uVar4;
    uVar4 = s_return_Generated_hull_shader_fun_180b02680._40_8_;
    *(undefined8 *)(pcVar5 + 0x20) = s_return_Generated_hull_shader_fun_180b02680._32_8_;
    *(undefined8 *)(pcVar5 + 0x28) = uVar4;
    uVar3 = s_return_Generated_hull_shader_fun_180b02680._60_4_;
    uVar2 = s_return_Generated_hull_shader_fun_180b02680._56_4_;
    uVar1 = s_return_Generated_hull_shader_fun_180b02680._52_4_;
    *(undefined4 *)(pcVar5 + 0x30) = s_return_Generated_hull_shader_fun_180b02680._48_4_;
    *(undefined4 *)(pcVar5 + 0x34) = uVar1;
    *(undefined4 *)(pcVar5 + 0x38) = uVar2;
    *(undefined4 *)(pcVar5 + 0x3c) = uVar3;
    uVar3 = s_return_Generated_hull_shader_fun_180b02680._76_4_;
    uVar2 = s_return_Generated_hull_shader_fun_180b02680._72_4_;
    uVar1 = s_return_Generated_hull_shader_fun_180b02680._68_4_;
    *(undefined4 *)(pcVar5 + 0x40) = s_return_Generated_hull_shader_fun_180b02680._64_4_;
    *(undefined4 *)(pcVar5 + 0x44) = uVar1;
    *(undefined4 *)(pcVar5 + 0x48) = uVar2;
    *(undefined4 *)(pcVar5 + 0x4c) = uVar3;
    *(undefined4 *)(pcVar5 + 0x50) = s_return_Generated_hull_shader_fun_180b02680._80_4_;
    *(int *)(param_2 + 0x10) = iVar10 + 0x98;
    FUN_180722b50(param_2,iVar10 + 0x9b);
    *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b02674;
    *(int *)(param_2 + 0x10) = iVar10 + 0x9b;
    FUN_180722b50(param_2,iVar10 + 0xa2);
    *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         s__endif_180b013b0;
    *(int *)(param_2 + 0x10) = iVar10 + 0xa2;
    FUN_180722b50(param_2,iVar10 + 0xb4);
    uVar3 = s__if_DOMAIN_SHADER_180b02660._12_4_;
    uVar2 = s__if_DOMAIN_SHADER_180b02660._8_4_;
    uVar1 = s__if_DOMAIN_SHADER_180b02660._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__if_DOMAIN_SHADER_180b02660._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined2 *)(pcVar5 + 0x10) = s__if_DOMAIN_SHADER_180b02660._16_2_;
    pcVar5[0x12] = s__if_DOMAIN_SHADER_180b02660[0x12];
    *(int *)(param_2 + 0x10) = iVar10 + 0xb4;
    FUN_180722b50(param_2,iVar10 + 0xc5);
    uVar3 = s__domain__tri____180b02450._12_4_;
    uVar2 = s__domain__tri____180b02450._8_4_;
    uVar1 = s__domain__tri____180b02450._4_4_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar5 = s__domain__tri____180b02450._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    *(undefined2 *)(pcVar5 + 0x10) = s__domain__tri____180b02450._16_2_;
    *(int *)(param_2 + 0x10) = iVar10 + 0xc5;
    FUN_180722b50(param_2,iVar10 + 0x174);
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._8_8_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar5 = s_Domain_shader_output_type_main_d_180b025b0._0_8_;
    *(undefined8 *)(pcVar5 + 8) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._24_8_;
    *(undefined8 *)(pcVar5 + 0x10) = s_Domain_shader_output_type_main_d_180b025b0._16_8_;
    *(undefined8 *)(pcVar5 + 0x18) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._40_8_;
    *(undefined8 *)(pcVar5 + 0x20) = s_Domain_shader_output_type_main_d_180b025b0._32_8_;
    *(undefined8 *)(pcVar5 + 0x28) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._56_8_;
    *(undefined8 *)(pcVar5 + 0x30) = s_Domain_shader_output_type_main_d_180b025b0._48_8_;
    *(undefined8 *)(pcVar5 + 0x38) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._72_8_;
    *(undefined8 *)(pcVar5 + 0x40) = s_Domain_shader_output_type_main_d_180b025b0._64_8_;
    *(undefined8 *)(pcVar5 + 0x48) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._88_8_;
    *(undefined8 *)(pcVar5 + 0x50) = s_Domain_shader_output_type_main_d_180b025b0._80_8_;
    *(undefined8 *)(pcVar5 + 0x58) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._104_8_;
    *(undefined8 *)(pcVar5 + 0x60) = s_Domain_shader_output_type_main_d_180b025b0._96_8_;
    *(undefined8 *)(pcVar5 + 0x68) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._120_8_;
    *(undefined8 *)(pcVar5 + 0x70) = s_Domain_shader_output_type_main_d_180b025b0._112_8_;
    *(undefined8 *)(pcVar5 + 0x78) = uVar4;
    uVar4 = s_Domain_shader_output_type_main_d_180b025b0._136_8_;
    *(undefined8 *)(pcVar5 + 0x80) = s_Domain_shader_output_type_main_d_180b025b0._128_8_;
    *(undefined8 *)(pcVar5 + 0x88) = uVar4;
    uVar3 = s_Domain_shader_output_type_main_d_180b025b0._156_4_;
    uVar2 = s_Domain_shader_output_type_main_d_180b025b0._152_4_;
    uVar1 = s_Domain_shader_output_type_main_d_180b025b0._148_4_;
    *(undefined4 *)(pcVar5 + 0x90) = s_Domain_shader_output_type_main_d_180b025b0._144_4_;
    *(undefined4 *)(pcVar5 + 0x94) = uVar1;
    *(undefined4 *)(pcVar5 + 0x98) = uVar2;
    *(undefined4 *)(pcVar5 + 0x9c) = uVar3;
    uVar3 = s_Domain_shader_output_type_main_d_180b025b0._172_4_;
    uVar2 = s_Domain_shader_output_type_main_d_180b025b0._168_4_;
    uVar1 = s_Domain_shader_output_type_main_d_180b025b0._164_4_;
    *(undefined4 *)(pcVar5 + 0xa0) = s_Domain_shader_output_type_main_d_180b025b0._160_4_;
    *(undefined4 *)(pcVar5 + 0xa4) = uVar1;
    *(undefined4 *)(pcVar5 + 0xa8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xac) = uVar3;
    *(int *)(param_2 + 0x10) = iVar10 + 0x174;
    FUN_180722b50(param_2,iVar10 + 0x177);
    *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b02514;
    *(int *)(param_2 + 0x10) = iVar10 + 0x177;
    FUN_180722b50(param_2,iVar10 + 0x1da);
    uVar4 = s_return_Generated_domain_shader_f_180b02720._8_8_;
    pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar5 = s_return_Generated_domain_shader_f_180b02720._0_8_;
    *(undefined8 *)(pcVar5 + 8) = uVar4;
    uVar4 = s_return_Generated_domain_shader_f_180b02720._24_8_;
    *(undefined8 *)(pcVar5 + 0x10) = s_return_Generated_domain_shader_f_180b02720._16_8_;
    *(undefined8 *)(pcVar5 + 0x18) = uVar4;
    uVar4 = s_return_Generated_domain_shader_f_180b02720._40_8_;
    *(undefined8 *)(pcVar5 + 0x20) = s_return_Generated_domain_shader_f_180b02720._32_8_;
    *(undefined8 *)(pcVar5 + 0x28) = uVar4;
    uVar4 = s_return_Generated_domain_shader_f_180b02720._56_8_;
    *(undefined8 *)(pcVar5 + 0x30) = s_return_Generated_domain_shader_f_180b02720._48_8_;
    *(undefined8 *)(pcVar5 + 0x38) = uVar4;
    uVar3 = s_return_Generated_domain_shader_f_180b02720._76_4_;
    uVar2 = s_return_Generated_domain_shader_f_180b02720._72_4_;
    uVar1 = s_return_Generated_domain_shader_f_180b02720._68_4_;
    *(undefined4 *)(pcVar5 + 0x40) = s_return_Generated_domain_shader_f_180b02720._64_4_;
    *(undefined4 *)(pcVar5 + 0x44) = uVar1;
    *(undefined4 *)(pcVar5 + 0x48) = uVar2;
    *(undefined4 *)(pcVar5 + 0x4c) = uVar3;
    uVar3 = s_return_Generated_domain_shader_f_180b02720._92_4_;
    uVar2 = s_return_Generated_domain_shader_f_180b02720._88_4_;
    uVar1 = s_return_Generated_domain_shader_f_180b02720._84_4_;
    *(undefined4 *)(pcVar5 + 0x50) = s_return_Generated_domain_shader_f_180b02720._80_4_;
    *(undefined4 *)(pcVar5 + 0x54) = uVar1;
    *(undefined4 *)(pcVar5 + 0x58) = uVar2;
    *(undefined4 *)(pcVar5 + 0x5c) = uVar3;
    *(undefined4 *)(pcVar5 + 0x60) = s_return_Generated_domain_shader_f_180b02720._96_4_;
    *(int *)(param_2 + 0x10) = iVar10 + 0x1da;
    FUN_180722b50(param_2,iVar10 + 0x1dd);
    *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b02674;
    *(int *)(param_2 + 0x10) = iVar10 + 0x1dd;
    FUN_180722b50(param_2,iVar10 + 0x1e4);
    *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         s__endif_180b013b0;
    *(int *)(param_2 + 0x10) = iVar10 + 0x1e4;
    FUN_180722b50(param_2,iVar10 + 0x1ec);
    puVar8 = (undefined8 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar8 = DAT_180b020f0;
    *(undefined1 *)(puVar8 + 1) = DAT_180b020f8;
    *(int *)(param_2 + 0x10) = iVar10 + 0x1ec;
  }
  return;
}




/* FUN_1803c4590 @ 0x1803c4590 */

void FUN_1803c4590(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_2 + 0x10);
  if (*(char *)(param_3 + 0x10f9) != '\0') {
    FUN_180722b50(param_2,iVar6 + 0x14);
    uVar3 = s__if_USE_TESSELATION_180b02300._12_4_;
    uVar2 = s__if_USE_TESSELATION_180b02300._8_4_;
    uVar1 = s__if_USE_TESSELATION_180b02300._4_4_;
    pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar4 = s__if_USE_TESSELATION_180b02300._0_4_;
    *(undefined4 *)(pcVar4 + 4) = uVar1;
    *(undefined4 *)(pcVar4 + 8) = uVar2;
    *(undefined4 *)(pcVar4 + 0xc) = uVar3;
    *(undefined4 *)(pcVar4 + 0x10) = s__if_USE_TESSELATION_180b02300._16_4_;
    pcVar4[0x14] = s__if_USE_TESSELATION_180b02300[0x14];
    *(int *)(param_2 + 0x10) = iVar6 + 0x14;
    iVar6 = iVar6 + 0x35;
    FUN_180722b50(param_2,iVar6);
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._12_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._8_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._4_4_;
    pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar4 = s__define_Pixel_shader_input_type_180b026e0._0_4_;
    *(undefined4 *)(pcVar4 + 4) = uVar1;
    *(undefined4 *)(pcVar4 + 8) = uVar2;
    *(undefined4 *)(pcVar4 + 0xc) = uVar3;
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._28_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._24_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._20_4_;
    *(undefined4 *)(pcVar4 + 0x10) = s__define_Pixel_shader_input_type_180b026e0._16_4_;
    *(undefined4 *)(pcVar4 + 0x14) = uVar1;
    *(undefined4 *)(pcVar4 + 0x18) = uVar2;
    *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar4 + 0x20) = s__define_Pixel_shader_input_type_180b026e0._32_2_;
    *(int *)(param_2 + 0x10) = iVar6;
    if (0 < *(int *)(param_3 + 0x1370)) {
      iVar6 = iVar6 + *(int *)(param_3 + 0x1370);
      FUN_180722b50(param_2,iVar6);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x1368),(longlong)(*(int *)(param_3 + 0x1370) + 1));
      *(int *)(param_2 + 0x10) = iVar6;
    }
    FUN_180722b50(param_2,iVar6 + 7);
    *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         s__else_180b026d8;
    *(int *)(param_2 + 0x10) = iVar6 + 7;
    iVar6 = iVar6 + 0x28;
    FUN_180722b50(param_2,iVar6);
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._12_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._8_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._4_4_;
    pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar4 = s__define_Pixel_shader_input_type_180b026e0._0_4_;
    *(undefined4 *)(pcVar4 + 4) = uVar1;
    *(undefined4 *)(pcVar4 + 8) = uVar2;
    *(undefined4 *)(pcVar4 + 0xc) = uVar3;
    uVar3 = s__define_Pixel_shader_input_type_180b026e0._28_4_;
    uVar2 = s__define_Pixel_shader_input_type_180b026e0._24_4_;
    uVar1 = s__define_Pixel_shader_input_type_180b026e0._20_4_;
    *(undefined4 *)(pcVar4 + 0x10) = s__define_Pixel_shader_input_type_180b026e0._16_4_;
    *(undefined4 *)(pcVar4 + 0x14) = uVar1;
    *(undefined4 *)(pcVar4 + 0x18) = uVar2;
    *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
    *(undefined2 *)(pcVar4 + 0x20) = s__define_Pixel_shader_input_type_180b026e0._32_2_;
    *(int *)(param_2 + 0x10) = iVar6;
    if (0 < *(int *)(param_3 + 0x50)) {
      iVar6 = iVar6 + *(int *)(param_3 + 0x50);
      FUN_180722b50(param_2,iVar6);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x48),(longlong)(*(int *)(param_3 + 0x50) + 1));
      *(int *)(param_2 + 0x10) = iVar6;
    }
    FUN_180722b50(param_2,iVar6 + 9);
    puVar5 = (undefined8 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *puVar5 = DAT_180b027e8;
    *(undefined2 *)(puVar5 + 1) = DAT_180b027f0;
    *(int *)(param_2 + 0x10) = iVar6 + 9;
    return;
  }
  iVar6 = iVar6 + 0x20;
  FUN_180722b50(param_2,iVar6);
  uVar3 = s__define_Pixel_shader_input_type_180b027c0._12_4_;
  uVar2 = s__define_Pixel_shader_input_type_180b027c0._8_4_;
  uVar1 = s__define_Pixel_shader_input_type_180b027c0._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar4 = s__define_Pixel_shader_input_type_180b027c0._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar1;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  uVar3 = s__define_Pixel_shader_input_type_180b027c0._28_4_;
  uVar2 = s__define_Pixel_shader_input_type_180b027c0._24_4_;
  uVar1 = s__define_Pixel_shader_input_type_180b027c0._20_4_;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_Pixel_shader_input_type_180b027c0._16_4_;
  *(undefined4 *)(pcVar4 + 0x14) = uVar1;
  *(undefined4 *)(pcVar4 + 0x18) = uVar2;
  *(undefined4 *)(pcVar4 + 0x1c) = uVar3;
  pcVar4[0x20] = s__define_Pixel_shader_input_type_180b027c0[0x20];
  *(int *)(param_2 + 0x10) = iVar6;
  if (0 < *(int *)(param_3 + 0x50)) {
    iVar6 = iVar6 + *(int *)(param_3 + 0x50);
    FUN_180722b50(param_2,iVar6);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
           *(void **)(param_3 + 0x48),(longlong)(*(int *)(param_3 + 0x50) + 1));
    *(int *)(param_2 + 0x10) = iVar6;
  }
  FUN_180722b50(param_2,iVar6 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar6 + 1;
  return;
}




/* shader_resolve_base_path_g @ 0x1803c47b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c4a9b) */

void shader_resolve_base_path_g(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c4e90(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c48d0;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c48d0:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 0x10;
  FUN_180722b50(param_2,iVar8);
  uVar3 = s__constant_output_180af85e0._12_4_;
  uVar2 = s__constant_output_180af85e0._8_4_;
  uVar1 = s__constant_output_180af85e0._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar5 = s__constant_output_180af85e0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s__constant_output_180af85e0[0x10];
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c498d;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c498d:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c4a0d;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c4a0d:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_resolve_base_path_h @ 0x1803c4b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001803c4e0e) */

void shader_resolve_base_path_h(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  FILE *local_98;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_a8 = 0;
  FUN_1803c4f70(param_1,&local_88);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 6;
  strcpy_s(local_48,0x10,"$BASE/");
  local_a8 = 2;
  FUN_180722d50(&local_c8,&local_60);
  local_a8 = 0;
  local_60 = rglString_base::vftable;
  uVar7 = local_b8 + 0x10;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 0x11;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= local_b0) goto LAB_1803c4c40;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c4c40:
  uVar3 = s_Shaders_Sources__180af0718._12_4_;
  uVar2 = s_Shaders_Sources__180af0718._8_4_;
  uVar1 = s_Shaders_Sources__180af0718._4_4_;
  pcVar5 = local_c0 + local_b8;
  *(undefined4 *)pcVar5 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  pcVar5[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_b8 = uVar7;
  FUN_180722f70(param_2,param_3);
  iVar8 = *(int *)(param_2 + 0x10) + 9;
  FUN_180722b50(param_2,iVar8);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s__overdraw_180af8618._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s__overdraw_180af8618._8_2_;
  *(int *)(param_2 + 0x10) = iVar8;
  if (0 < iVar8) {
    uVar7 = iVar8 + local_b8;
    if (uVar7 != 0) {
      uVar4 = uVar7 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar4 <= local_b0) goto LAB_1803c4d00;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10);
      }
      local_b0 = FUN_18074b310(local_c0);
    }
LAB_1803c4d00:
    memcpy(local_c0 + local_b8,*(void **)(param_2 + 8),(longlong)(*(int *)(param_2 + 0x10) + 1));
    local_b8 = uVar7;
  }
  iVar8 = local_b8 + 3;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 4;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= local_b0) goto LAB_1803c4d80;
      local_d8 = 0x13;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
    }
    local_b0 = FUN_18074b310(local_c0);
  }
LAB_1803c4d80:
  *(undefined4 *)(local_c0 + local_b8) = DAT_180af072c;
  local_a0 = 0;
  local_98 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_c0 != (undefined1 *)0x0) {
    puVar6 = local_c0;
  }
  local_b8 = iVar8;
  FUN_180729d70(&local_a0,puVar6,&DAT_180ade3ac);
  _File = local_98;
  puVar6 = &DAT_180a6d643;
  if (local_80 != (undefined1 *)0x0) {
    puVar6 = local_80;
  }
  fwrite(puVar6,(longlong)local_78,1,local_98);
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_98 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803c4e90 @ 0x1803c4e90 */

undefined8 *
FUN_1803c4e90(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x1d,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._12_4_;
  uVar2 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._8_4_;
  uVar5 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_CONSTANT_OUTPUT_PASS_180b027a0._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined8 *)(pcVar4 + 0x10) = s__define_CONSTANT_OUTPUT_PASS_180b027a0._16_8_;
  *(undefined4 *)(pcVar4 + 0x18) = s__define_CONSTANT_OUTPUT_PASS_180b027a0._24_4_;
  *(undefined2 *)(pcVar4 + 0x1c) = s__define_CONSTANT_OUTPUT_PASS_180b027a0._28_2_;
  *(int *)(param_2 + 2) = iVar1 + 0x1d;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c5050(uVar5,param_2,param_3);
  return param_2;
}




/* FUN_1803c4f70 @ 0x1803c4f70 */

undefined8 *
FUN_1803c4f70(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar1 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar1 + 0x16,param_3,param_4,1,0xfffffffffffffffe);
  uVar3 = s__define_OVERDRAW_PASS_180b02788._12_4_;
  uVar2 = s__define_OVERDRAW_PASS_180b02788._8_4_;
  uVar5 = s__define_OVERDRAW_PASS_180b02788._4_4_;
  pcVar4 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar4 = s__define_OVERDRAW_PASS_180b02788._0_4_;
  *(undefined4 *)(pcVar4 + 4) = uVar5;
  *(undefined4 *)(pcVar4 + 8) = uVar2;
  *(undefined4 *)(pcVar4 + 0xc) = uVar3;
  *(undefined4 *)(pcVar4 + 0x10) = s__define_OVERDRAW_PASS_180b02788._16_4_;
  *(undefined2 *)(pcVar4 + 0x14) = s__define_OVERDRAW_PASS_180b02788._20_2_;
  pcVar4[0x16] = s__define_OVERDRAW_PASS_180b02788[0x16];
  *(int *)(param_2 + 2) = iVar1 + 0x16;
  uVar5 = shader_material_id_to_string(pcVar4,param_2,param_3);
  uVar5 = shader_generate_vertex_input_struct(uVar5,param_2,param_3);
  uVar5 = FUN_1803c3cd0(uVar5,param_2,param_3);
  FUN_1803c5750(uVar5,param_2,param_3);
  return param_2;
}




/* FUN_1803c5050 @ 0x1803c5050 */

void FUN_1803c5050(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined2 *puVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  uVar12 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13,param_4,0,0xfffffffffffffffe,
                                 rglVarString::vftable,0,0,0);
  *pcVar7 = '\0';
  FUN_18074b310(pcVar7);
  uVar5 = s_Pixel_shader_input_type_180b02708._12_4_;
  uVar4 = s_Pixel_shader_input_type_180b02708._8_4_;
  uVar3 = s_Pixel_shader_input_type_180b02708._4_4_;
  *(undefined4 *)pcVar7 = s_Pixel_shader_input_type_180b02708._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar3;
  *(undefined4 *)(pcVar7 + 8) = uVar4;
  *(undefined4 *)(pcVar7 + 0xc) = uVar5;
  *(undefined8 *)(pcVar7 + 0x10) = s_Pixel_shader_input_type_180b02708._16_8_;
  iVar11 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar11 + 0x14);
  uVar5 = s__ifdef_PIXEL_SHADER_180b02890._12_4_;
  uVar4 = s__ifdef_PIXEL_SHADER_180b02890._8_4_;
  uVar3 = s__ifdef_PIXEL_SHADER_180b02890._4_4_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar9 = s__ifdef_PIXEL_SHADER_180b02890._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar3;
  *(undefined4 *)(pcVar9 + 8) = uVar4;
  *(undefined4 *)(pcVar9 + 0xc) = uVar5;
  *(undefined4 *)(pcVar9 + 0x10) = s__ifdef_PIXEL_SHADER_180b02890._16_4_;
  pcVar9[0x14] = s__ifdef_PIXEL_SHADER_180b02890[0x14];
  *(int *)(param_2 + 0x10) = iVar11 + 0x14;
  FUN_180722b50(param_2,iVar11 + 0x2d);
  uVar5 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._12_4_;
  uVar4 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._8_4_;
  uVar3 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._4_4_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar9 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar3;
  *(undefined4 *)(pcVar9 + 8) = uVar4;
  *(undefined4 *)(pcVar9 + 0xc) = uVar5;
  *(undefined8 *)(pcVar9 + 0x10) = s_PS_OUTPUT_TO_USE_main_ps__180b01390._16_8_;
  *(undefined2 *)(pcVar9 + 0x18) = s_PS_OUTPUT_TO_USE_main_ps__180b01390._24_2_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x2d;
  FUN_180722b50(param_2,iVar11 + 0x44);
  puVar8 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  uVar3 = *(undefined4 *)(pcVar7 + 4);
  uVar4 = *(undefined4 *)(pcVar7 + 8);
  uVar5 = *(undefined4 *)(pcVar7 + 0xc);
  *puVar8 = *(undefined4 *)pcVar7;
  puVar8[1] = uVar3;
  puVar8[2] = uVar4;
  puVar8[3] = uVar5;
  *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(pcVar7 + 0x10);
  *(int *)(param_2 + 0x10) = iVar11 + 0x44;
  FUN_180722b50(param_2,iVar11 + 0x49);
  puVar8 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar8 = DAT_180b01480;
  *(undefined2 *)(puVar8 + 1) = DAT_180b01484;
  *(int *)(param_2 + 0x10) = iVar11 + 0x49;
  FUN_180722b50(param_2,iVar11 + 0x4b);
  puVar10 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar10 = DAT_180b0147c;
  *(undefined1 *)(puVar10 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar11 + 0x4b;
  FUN_180722b50(param_2,iVar11 + 0x78);
  uVar6 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar6;
  uVar5 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._28_4_;
  uVar4 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._24_4_;
  uVar3 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar3;
  *(undefined4 *)(pcVar9 + 0x18) = uVar4;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar5;
  *(undefined8 *)(pcVar9 + 0x20) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._32_8_;
  *(undefined4 *)(pcVar9 + 0x28) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._40_4_;
  *(undefined2 *)(pcVar9 + 0x2c) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._44_2_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x78;
  FUN_180722b50(param_2,iVar11 + 0xbf);
  uVar6 = s_Per_pixel_static_variables_pp_st_180b01400._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Per_pixel_static_variables_pp_st_180b01400._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar6;
  uVar6 = s_Per_pixel_static_variables_pp_st_180b01400._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Per_pixel_static_variables_pp_st_180b01400._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar6;
  uVar6 = s_Per_pixel_static_variables_pp_st_180b01400._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Per_pixel_static_variables_pp_st_180b01400._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar6;
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._60_4_;
  uVar4 = s_Per_pixel_static_variables_pp_st_180b01400._56_4_;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Per_pixel_static_variables_pp_st_180b01400._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar3;
  *(undefined4 *)(pcVar9 + 0x38) = uVar4;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar5;
  *(undefined8 *)(pcVar9 + 0x40) = s_Per_pixel_static_variables_pp_st_180b01400._64_8_;
  *(int *)(param_2 + 0x10) = iVar11 + 0xbf;
  FUN_180722b50(param_2,iVar11 + 0x113);
  uVar6 = s_Per_pixel_modifiable_variables_p_180b01520._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Per_pixel_modifiable_variables_p_180b01520._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar6;
  uVar6 = s_Per_pixel_modifiable_variables_p_180b01520._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Per_pixel_modifiable_variables_p_180b01520._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar6;
  uVar6 = s_Per_pixel_modifiable_variables_p_180b01520._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Per_pixel_modifiable_variables_p_180b01520._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar6;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._60_4_;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._56_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Per_pixel_modifiable_variables_p_180b01520._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar3;
  *(undefined4 *)(pcVar9 + 0x38) = uVar4;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar5;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._76_4_;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._72_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._68_4_;
  *(undefined4 *)(pcVar9 + 0x40) = s_Per_pixel_modifiable_variables_p_180b01520._64_4_;
  *(undefined4 *)(pcVar9 + 0x44) = uVar3;
  *(undefined4 *)(pcVar9 + 0x48) = uVar4;
  *(undefined4 *)(pcVar9 + 0x4c) = uVar5;
  *(undefined4 *)(pcVar9 + 0x50) = s_Per_pixel_modifiable_variables_p_180b01520._80_4_;
  pcVar9[0x54] = s_Per_pixel_modifiable_variables_p_180b01520[0x54];
  *(int *)(param_2 + 0x10) = iVar11 + 0x113;
  FUN_180722b50(param_2,iVar11 + 0x15e);
  uVar6 = s_Per_pixel_auxiliary_variables_pp_180b014d0._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Per_pixel_auxiliary_variables_pp_180b014d0._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar6;
  uVar6 = s_Per_pixel_auxiliary_variables_pp_180b014d0._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Per_pixel_auxiliary_variables_pp_180b014d0._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar6;
  uVar6 = s_Per_pixel_auxiliary_variables_pp_180b014d0._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Per_pixel_auxiliary_variables_pp_180b014d0._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar6;
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._60_4_;
  uVar4 = s_Per_pixel_auxiliary_variables_pp_180b014d0._56_4_;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Per_pixel_auxiliary_variables_pp_180b014d0._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar3;
  *(undefined4 *)(pcVar9 + 0x38) = uVar4;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar5;
  *(undefined8 *)(pcVar9 + 0x40) = s_Per_pixel_auxiliary_variables_pp_180b014d0._64_8_;
  *(undefined4 *)(pcVar9 + 0x48) = s_Per_pixel_auxiliary_variables_pp_180b014d0._72_4_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x15e;
  iVar11 = iVar11 + 0x195;
  FUN_180722b50(param_2,iVar11);
  uVar6 = s_calculate_per_pixel_static_varia_180b01490._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_calculate_per_pixel_static_varia_180b01490._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar6;
  uVar6 = s_calculate_per_pixel_static_varia_180b01490._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_calculate_per_pixel_static_varia_180b01490._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar6;
  uVar5 = s_calculate_per_pixel_static_varia_180b01490._44_4_;
  uVar4 = s_calculate_per_pixel_static_varia_180b01490._40_4_;
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._36_4_;
  *(undefined4 *)(pcVar9 + 0x20) = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar9 + 0x24) = uVar3;
  *(undefined4 *)(pcVar9 + 0x28) = uVar4;
  *(undefined4 *)(pcVar9 + 0x2c) = uVar5;
  *(undefined8 *)(pcVar9 + 0x30) = s_calculate_per_pixel_static_varia_180b01490._48_8_;
  *(int *)(param_2 + 0x10) = iVar11;
  pcVar9 = (char *)(*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490));
  uVar14 = uVar12;
  if ((longlong)pcVar9 / 0x98 + ((longlong)pcVar9 >> 0x3f) != (longlong)pcVar9 >> 0x3f) {
    do {
      iVar11 = iVar11 + 1;
      FUN_180722b50(param_2,iVar11);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar11;
      lVar2 = *(longlong *)(param_3 + 0x490);
      iVar1 = *(int *)(lVar2 + 0x10 + uVar12);
      if (0 < iVar1) {
        iVar11 = iVar11 + iVar1;
        FUN_180722b50(param_2,iVar11);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar2 + 8 + uVar12),(longlong)(*(int *)(lVar2 + 0x10 + uVar12) + 1));
        *(int *)(param_2 + 0x10) = iVar11;
      }
      iVar11 = iVar11 + 6;
      FUN_180722b50(param_2,iVar11);
      puVar8 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar8 = DAT_180b015b8;
      *(undefined2 *)(puVar8 + 1) = DAT_180b015bc;
      *(undefined1 *)((longlong)puVar8 + 6) = DAT_180b015be;
      *(int *)(param_2 + 0x10) = iVar11;
      uVar13 = (int)uVar14 + 1;
      uVar12 = uVar12 + 0x98;
      pcVar9 = (char *)(*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490));
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)((longlong)pcVar9 / 0x98));
  }
  if (*(int *)(param_3 + 0xa40) != 0) {
    iVar11 = iVar11 + 1;
    FUN_180722b50(param_2,iVar11);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar11;
    if (0 < *(int *)(param_3 + 0xa40)) {
      iVar11 = iVar11 + *(int *)(param_3 + 0xa40);
      FUN_180722b50(param_2,iVar11);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0xa38),(longlong)(*(int *)(param_3 + 0xa40) + 1));
      *(int *)(param_2 + 0x10) = iVar11;
    }
    iVar11 = iVar11 + 0x2a;
    FUN_180722b50(param_2,iVar11);
    uVar6 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
    pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar9 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
    *(undefined8 *)(pcVar9 + 8) = uVar6;
    uVar6 = s__In___pp_static___pp_modifiable__180b01b00._24_8_;
    *(undefined8 *)(pcVar9 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_8_;
    *(undefined8 *)(pcVar9 + 0x18) = uVar6;
    *(undefined8 *)(pcVar9 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
    *(undefined2 *)(pcVar9 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
    pcVar9[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
    *(int *)(param_2 + 0x10) = iVar11;
  }
  if (*(int *)(param_3 + 0xad8) != 0) {
    iVar11 = iVar11 + 1;
    FUN_180722b50(param_2,iVar11);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar11;
    if (0 < *(int *)(param_3 + 0xad8)) {
      iVar11 = iVar11 + *(int *)(param_3 + 0xad8);
      FUN_180722b50(param_2,iVar11);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0xad0),(longlong)(*(int *)(param_3 + 0xad8) + 1));
      *(int *)(param_2 + 0x10) = iVar11;
    }
    FUN_180722b50(param_2,iVar11 + 0x2a);
    uVar6 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
    pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar9 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
    *(undefined8 *)(pcVar9 + 8) = uVar6;
    uVar6 = s__In___pp_static___pp_modifiable__180b01b00._24_8_;
    *(undefined8 *)(pcVar9 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_8_;
    *(undefined8 *)(pcVar9 + 0x18) = uVar6;
    *(undefined8 *)(pcVar9 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
    *(undefined2 *)(pcVar9 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
    pcVar9[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
    *(int *)(param_2 + 0x10) = iVar11 + 0x2a;
  }
  FUN_1803c5eb0(pcVar9,param_2,param_3);
  iVar11 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar11 + 0x4e);
  uVar6 = s_Out_RGBColor___g_zero_constant_o_180b02810._8_8_;
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_Out_RGBColor___g_zero_constant_o_180b02810._0_8_;
  *(undefined8 *)(pcVar9 + 8) = uVar6;
  uVar6 = s_Out_RGBColor___g_zero_constant_o_180b02810._24_8_;
  *(undefined8 *)(pcVar9 + 0x10) = s_Out_RGBColor___g_zero_constant_o_180b02810._16_8_;
  *(undefined8 *)(pcVar9 + 0x18) = uVar6;
  uVar6 = s_Out_RGBColor___g_zero_constant_o_180b02810._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = s_Out_RGBColor___g_zero_constant_o_180b02810._32_8_;
  *(undefined8 *)(pcVar9 + 0x28) = uVar6;
  uVar5 = s_Out_RGBColor___g_zero_constant_o_180b02810._60_4_;
  uVar4 = s_Out_RGBColor___g_zero_constant_o_180b02810._56_4_;
  uVar3 = s_Out_RGBColor___g_zero_constant_o_180b02810._52_4_;
  *(undefined4 *)(pcVar9 + 0x30) = s_Out_RGBColor___g_zero_constant_o_180b02810._48_4_;
  *(undefined4 *)(pcVar9 + 0x34) = uVar3;
  *(undefined4 *)(pcVar9 + 0x38) = uVar4;
  *(undefined4 *)(pcVar9 + 0x3c) = uVar5;
  *(undefined8 *)(pcVar9 + 0x40) = s_Out_RGBColor___g_zero_constant_o_180b02810._64_8_;
  *(undefined4 *)(pcVar9 + 0x48) = s_Out_RGBColor___g_zero_constant_o_180b02810._72_4_;
  *(undefined2 *)(pcVar9 + 0x4c) = s_Out_RGBColor___g_zero_constant_o_180b02810._76_2_;
  pcVar9[0x4e] = s_Out_RGBColor___g_zero_constant_o_180b02810[0x4e];
  *(int *)(param_2 + 0x10) = iVar11 + 0x4e;
  FUN_180722b50(param_2,iVar11 + 0x5b);
  pcVar9 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar9 = s_return_Out__180b01a98._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_return_Out__180b01a98._8_4_;
  *(undefined2 *)(pcVar9 + 0xc) = s_return_Out__180b01a98._12_2_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x5b;
  FUN_180722b50(param_2,iVar11 + 0x5d);
  puVar10 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar10 = DAT_180b016a8;
  *(undefined1 *)(puVar10 + 1) = DAT_180b016aa;
  *(int *)(param_2 + 0x10) = iVar11 + 0x5d;
  FUN_180722b50(param_2,iVar11 + 100);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar11 + 100;
  FUN_18074b280(pcVar7);
  return;
}




/* FUN_1803c5750 @ 0x1803c5750 */

void FUN_1803c5750(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 *puVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  
  uVar12 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13,param_4,0,0xfffffffffffffffe,
                                 rglVarString::vftable,0,0,0);
  *pcVar6 = '\0';
  FUN_18074b310(pcVar6);
  uVar4 = s_Pixel_shader_input_type_180b02708._12_4_;
  uVar3 = s_Pixel_shader_input_type_180b02708._8_4_;
  uVar15 = s_Pixel_shader_input_type_180b02708._4_4_;
  *(undefined4 *)pcVar6 = s_Pixel_shader_input_type_180b02708._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar15;
  *(undefined4 *)(pcVar6 + 8) = uVar3;
  *(undefined4 *)(pcVar6 + 0xc) = uVar4;
  *(undefined8 *)(pcVar6 + 0x10) = s_Pixel_shader_input_type_180b02708._16_8_;
  iVar1 = *(int *)(param_2 + 0x10);
  iVar11 = iVar1 + 0x14;
  FUN_180722b50(param_2,iVar11);
  uVar4 = s__ifdef_PIXEL_SHADER_180b02890._12_4_;
  uVar3 = s__ifdef_PIXEL_SHADER_180b02890._8_4_;
  uVar15 = s__ifdef_PIXEL_SHADER_180b02890._4_4_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar8 = s__ifdef_PIXEL_SHADER_180b02890._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar15;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  *(undefined4 *)(pcVar8 + 0x10) = s__ifdef_PIXEL_SHADER_180b02890._16_4_;
  pcVar8[0x14] = s__ifdef_PIXEL_SHADER_180b02890[0x14];
  *(int *)(param_2 + 0x10) = iVar11;
  if (*(char *)(param_3 + 0x10f8) == '\0') {
    FUN_180722b50(param_2,iVar1 + 0x24);
    uVar4 = s__if__ALPHA_TEST_180b027f8._12_4_;
    uVar3 = s__if__ALPHA_TEST_180b027f8._8_4_;
    uVar15 = s__if__ALPHA_TEST_180b027f8._4_4_;
    pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar8 = s__if__ALPHA_TEST_180b027f8._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar15;
    *(undefined4 *)(pcVar8 + 8) = uVar3;
    *(undefined4 *)(pcVar8 + 0xc) = uVar4;
    pcVar8[0x10] = s__if__ALPHA_TEST_180b027f8[0x10];
    *(int *)(param_2 + 0x10) = iVar1 + 0x24;
    FUN_180722b50(param_2,iVar1 + 0x38);
    uVar4 = s__earlydepthstencil__180b013b8._12_4_;
    uVar3 = s__earlydepthstencil__180b013b8._8_4_;
    uVar15 = s__earlydepthstencil__180b013b8._4_4_;
    pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined4 *)pcVar8 = s__earlydepthstencil__180b013b8._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar15;
    *(undefined4 *)(pcVar8 + 8) = uVar3;
    *(undefined4 *)(pcVar8 + 0xc) = uVar4;
    *(undefined4 *)(pcVar8 + 0x10) = s__earlydepthstencil__180b013b8._16_4_;
    pcVar8[0x14] = s__earlydepthstencil__180b013b8[0x14];
    *(int *)(param_2 + 0x10) = iVar1 + 0x38;
    iVar11 = iVar1 + 0x3f;
    FUN_180722b50(param_2,iVar11);
    *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         s__endif_180b013b0;
    *(int *)(param_2 + 0x10) = iVar11;
  }
  FUN_180722b50(param_2,iVar11 + 0x19);
  uVar4 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._12_4_;
  uVar3 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._8_4_;
  uVar15 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._4_4_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar8 = s_PS_OUTPUT_TO_USE_main_ps__180b01390._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar15;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  *(undefined8 *)(pcVar8 + 0x10) = s_PS_OUTPUT_TO_USE_main_ps__180b01390._16_8_;
  *(undefined2 *)(pcVar8 + 0x18) = s_PS_OUTPUT_TO_USE_main_ps__180b01390._24_2_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x19;
  FUN_180722b50(param_2,iVar11 + 0x30);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  uVar15 = *(undefined4 *)(pcVar6 + 4);
  uVar3 = *(undefined4 *)(pcVar6 + 8);
  uVar4 = *(undefined4 *)(pcVar6 + 0xc);
  *puVar7 = *(undefined4 *)pcVar6;
  puVar7[1] = uVar15;
  puVar7[2] = uVar3;
  puVar7[3] = uVar4;
  *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(pcVar6 + 0x10);
  *(int *)(param_2 + 0x10) = iVar11 + 0x30;
  FUN_180722b50(param_2,iVar11 + 0x54);
  uVar4 = s_In__uint_prim_id___SV_PrimitiveI_180b02950._12_4_;
  uVar3 = s_In__uint_prim_id___SV_PrimitiveI_180b02950._8_4_;
  uVar15 = s_In__uint_prim_id___SV_PrimitiveI_180b02950._4_4_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar8 = s_In__uint_prim_id___SV_PrimitiveI_180b02950._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar15;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar4 = s_In__uint_prim_id___SV_PrimitiveI_180b02950._28_4_;
  uVar3 = s_In__uint_prim_id___SV_PrimitiveI_180b02950._24_4_;
  uVar15 = s_In__uint_prim_id___SV_PrimitiveI_180b02950._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_In__uint_prim_id___SV_PrimitiveI_180b02950._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar15;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  *(undefined4 *)(pcVar8 + 0x20) = s_In__uint_prim_id___SV_PrimitiveI_180b02950._32_4_;
  pcVar8[0x24] = s_In__uint_prim_id___SV_PrimitiveI_180b02950[0x24];
  *(int *)(param_2 + 0x10) = iVar11 + 0x54;
  FUN_180722b50(param_2,iVar11 + 0x56);
  puVar9 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar9 = DAT_180b0147c;
  *(undefined1 *)(puVar9 + 1) = DAT_180b0147e;
  *(int *)(param_2 + 0x10) = iVar11 + 0x56;
  FUN_180722b50(param_2,iVar11 + 0x83);
  uVar5 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar4 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._28_4_;
  uVar3 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._24_4_;
  uVar15 = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar15;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x20) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._32_8_;
  *(undefined4 *)(pcVar8 + 0x28) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._40_4_;
  *(undefined2 *)(pcVar8 + 0x2c) = s_PS_OUTPUT_TO_USE_Out____PS_OUTPU_180b02860._44_2_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x83;
  FUN_180722b50(param_2,iVar11 + 0xca);
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_static_variables_pp_st_180b01400._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_static_variables_pp_st_180b01400._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_static_variables_pp_st_180b01400._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_static_variables_pp_st_180b01400._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_static_variables_pp_st_180b01400._60_4_;
  uVar3 = s_Per_pixel_static_variables_pp_st_180b01400._56_4_;
  uVar15 = s_Per_pixel_static_variables_pp_st_180b01400._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_static_variables_pp_st_180b01400._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar15;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x40) = s_Per_pixel_static_variables_pp_st_180b01400._64_8_;
  *(int *)(param_2 + 0x10) = iVar11 + 0xca;
  FUN_180722b50(param_2,iVar11 + 0x11e);
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_modifiable_variables_p_180b01520._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_modifiable_variables_p_180b01520._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_modifiable_variables_p_180b01520._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_modifiable_variables_p_180b01520._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._60_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._56_4_;
  uVar15 = s_Per_pixel_modifiable_variables_p_180b01520._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_modifiable_variables_p_180b01520._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar15;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  uVar4 = s_Per_pixel_modifiable_variables_p_180b01520._76_4_;
  uVar3 = s_Per_pixel_modifiable_variables_p_180b01520._72_4_;
  uVar15 = s_Per_pixel_modifiable_variables_p_180b01520._68_4_;
  *(undefined4 *)(pcVar8 + 0x40) = s_Per_pixel_modifiable_variables_p_180b01520._64_4_;
  *(undefined4 *)(pcVar8 + 0x44) = uVar15;
  *(undefined4 *)(pcVar8 + 0x48) = uVar3;
  *(undefined4 *)(pcVar8 + 0x4c) = uVar4;
  *(undefined4 *)(pcVar8 + 0x50) = s_Per_pixel_modifiable_variables_p_180b01520._80_4_;
  pcVar8[0x54] = s_Per_pixel_modifiable_variables_p_180b01520[0x54];
  *(int *)(param_2 + 0x10) = iVar11 + 0x11e;
  FUN_180722b50(param_2,iVar11 + 0x169);
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_Per_pixel_auxiliary_variables_pp_180b014d0._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_Per_pixel_auxiliary_variables_pp_180b014d0._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar5 = s_Per_pixel_auxiliary_variables_pp_180b014d0._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = s_Per_pixel_auxiliary_variables_pp_180b014d0._32_8_;
  *(undefined8 *)(pcVar8 + 0x28) = uVar5;
  uVar4 = s_Per_pixel_auxiliary_variables_pp_180b014d0._60_4_;
  uVar3 = s_Per_pixel_auxiliary_variables_pp_180b014d0._56_4_;
  uVar15 = s_Per_pixel_auxiliary_variables_pp_180b014d0._52_4_;
  *(undefined4 *)(pcVar8 + 0x30) = s_Per_pixel_auxiliary_variables_pp_180b014d0._48_4_;
  *(undefined4 *)(pcVar8 + 0x34) = uVar15;
  *(undefined4 *)(pcVar8 + 0x38) = uVar3;
  *(undefined4 *)(pcVar8 + 0x3c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x40) = s_Per_pixel_auxiliary_variables_pp_180b014d0._64_8_;
  *(undefined4 *)(pcVar8 + 0x48) = s_Per_pixel_auxiliary_variables_pp_180b014d0._72_4_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x169;
  iVar11 = iVar11 + 0x1a0;
  FUN_180722b50(param_2,iVar11);
  uVar5 = s_calculate_per_pixel_static_varia_180b01490._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_calculate_per_pixel_static_varia_180b01490._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_calculate_per_pixel_static_varia_180b01490._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_calculate_per_pixel_static_varia_180b01490._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar4 = s_calculate_per_pixel_static_varia_180b01490._44_4_;
  uVar3 = s_calculate_per_pixel_static_varia_180b01490._40_4_;
  uVar15 = s_calculate_per_pixel_static_varia_180b01490._36_4_;
  *(undefined4 *)(pcVar8 + 0x20) = s_calculate_per_pixel_static_varia_180b01490._32_4_;
  *(undefined4 *)(pcVar8 + 0x24) = uVar15;
  *(undefined4 *)(pcVar8 + 0x28) = uVar3;
  *(undefined4 *)(pcVar8 + 0x2c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x30) = s_calculate_per_pixel_static_varia_180b01490._48_8_;
  *(int *)(param_2 + 0x10) = iVar11;
  lVar10 = *(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490);
  lVar2 = lVar10 >> 0x3f;
  uVar14 = uVar12;
  if (lVar10 / 0x98 + lVar2 != lVar2) {
    do {
      iVar11 = iVar11 + 1;
      FUN_180722b50(param_2,iVar11);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
           DAT_180b01488;
      *(int *)(param_2 + 0x10) = iVar11;
      lVar2 = *(longlong *)(param_3 + 0x490);
      iVar1 = *(int *)(lVar2 + 0x10 + uVar12);
      if (0 < iVar1) {
        iVar11 = iVar11 + iVar1;
        FUN_180722b50(param_2,iVar11);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
               *(void **)(lVar2 + 8 + uVar12),(longlong)(*(int *)(lVar2 + 0x10 + uVar12) + 1));
        *(int *)(param_2 + 0x10) = iVar11;
      }
      iVar11 = iVar11 + 6;
      FUN_180722b50(param_2,iVar11);
      puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar7 = DAT_180b015b8;
      *(undefined2 *)(puVar7 + 1) = DAT_180b015bc;
      *(undefined1 *)((longlong)puVar7 + 6) = DAT_180b015be;
      *(int *)(param_2 + 0x10) = iVar11;
      uVar13 = (int)uVar14 + 1;
      uVar12 = uVar12 + 0x98;
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 <
             (ulonglong)((*(longlong *)(param_3 + 0x498) - *(longlong *)(param_3 + 0x490)) / 0x98));
  }
  if (*(int *)(param_3 + 0xad8) != 0) {
    iVar11 = iVar11 + 1;
    FUN_180722b50(param_2,iVar11);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar11;
    if (0 < *(int *)(param_3 + 0xad8)) {
      iVar11 = iVar11 + *(int *)(param_3 + 0xad8);
      FUN_180722b50(param_2,iVar11);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0xad0),(longlong)(*(int *)(param_3 + 0xad8) + 1));
      *(int *)(param_2 + 0x10) = iVar11;
    }
    iVar11 = iVar11 + 0x2a;
    FUN_180722b50(param_2,iVar11);
    uVar5 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
    pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar8 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar5;
    uVar5 = s__In___pp_static___pp_modifiable__180b01b00._24_8_;
    *(undefined8 *)(pcVar8 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_8_;
    *(undefined8 *)(pcVar8 + 0x18) = uVar5;
    *(undefined8 *)(pcVar8 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
    *(undefined2 *)(pcVar8 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
    pcVar8[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
    *(int *)(param_2 + 0x10) = iVar11;
  }
  FUN_180722b50(param_2,iVar11 + 0x14);
  uVar4 = s__ifdef_PIXEL_SHADER_180b02890._12_4_;
  uVar3 = s__ifdef_PIXEL_SHADER_180b02890._8_4_;
  uVar15 = s__ifdef_PIXEL_SHADER_180b02890._4_4_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar8 = s__ifdef_PIXEL_SHADER_180b02890._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar15;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  *(undefined4 *)(pcVar8 + 0x10) = s__ifdef_PIXEL_SHADER_180b02890._16_4_;
  pcVar8[0x14] = s__ifdef_PIXEL_SHADER_180b02890[0x14];
  *(int *)(param_2 + 0x10) = iVar11 + 0x14;
  FUN_180722b50(param_2,iVar11 + 0x4f);
  uVar5 = s_compute_overdraw_In__In_position_180b02910._8_8_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_compute_overdraw_In__In_position_180b02910._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar5;
  uVar5 = s_compute_overdraw_In__In_position_180b02910._24_8_;
  *(undefined8 *)(pcVar8 + 0x10) = s_compute_overdraw_In__In_position_180b02910._16_8_;
  *(undefined8 *)(pcVar8 + 0x18) = uVar5;
  uVar4 = s_compute_overdraw_In__In_position_180b02910._44_4_;
  uVar3 = s_compute_overdraw_In__In_position_180b02910._40_4_;
  uVar15 = s_compute_overdraw_In__In_position_180b02910._36_4_;
  *(undefined4 *)(pcVar8 + 0x20) = s_compute_overdraw_In__In_position_180b02910._32_4_;
  *(undefined4 *)(pcVar8 + 0x24) = uVar15;
  *(undefined4 *)(pcVar8 + 0x28) = uVar3;
  *(undefined4 *)(pcVar8 + 0x2c) = uVar4;
  *(undefined8 *)(pcVar8 + 0x30) = s_compute_overdraw_In__In_position_180b02910._48_8_;
  *(undefined4 *)(pcVar8 + 0x38) = s_compute_overdraw_In__In_position_180b02910._56_4_;
  *(int *)(param_2 + 0x10) = iVar11 + 0x4f;
  FUN_180722b50(param_2,iVar11 + 0x56);
  uVar15 = s__endif_180b013b0._0_4_;
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar11 + 0x56;
  FUN_1803c5eb0(uVar15,param_2,param_3);
  iVar1 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar1 + 0x20);
  uVar4 = s_Out_RGBColor___float4_1_1_0_1___180b028e8._12_4_;
  uVar3 = s_Out_RGBColor___float4_1_1_0_1___180b028e8._8_4_;
  uVar15 = s_Out_RGBColor___float4_1_1_0_1___180b028e8._4_4_;
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar8 = s_Out_RGBColor___float4_1_1_0_1___180b028e8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar15;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar4 = s_Out_RGBColor___float4_1_1_0_1___180b028e8._28_4_;
  uVar3 = s_Out_RGBColor___float4_1_1_0_1___180b028e8._24_4_;
  uVar15 = s_Out_RGBColor___float4_1_1_0_1___180b028e8._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_Out_RGBColor___float4_1_1_0_1___180b028e8._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar15;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  pcVar8[0x20] = s_Out_RGBColor___float4_1_1_0_1___180b028e8[0x20];
  *(int *)(param_2 + 0x10) = iVar1 + 0x20;
  FUN_180722b50(param_2,iVar1 + 0x2d);
  pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar8 = s_return_Out__180b01a98._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_return_Out__180b01a98._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_return_Out__180b01a98._12_2_;
  *(int *)(param_2 + 0x10) = iVar1 + 0x2d;
  FUN_180722b50(param_2,iVar1 + 0x2f);
  puVar9 = (undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar9 = DAT_180b016a8;
  *(undefined1 *)(puVar9 + 1) = DAT_180b016aa;
  *(int *)(param_2 + 0x10) = iVar1 + 0x2f;
  FUN_180722b50(param_2,iVar1 + 0x36);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s__endif_180b013b0;
  *(int *)(param_2 + 0x10) = iVar1 + 0x36;
  FUN_18074b280(pcVar6);
  return;
}




/* FUN_1803c5eb0 @ 0x1803c5eb0 */

void FUN_1803c5eb0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  
  if (*(int *)(param_3 + 0x10e8) != 0) {
    iVar3 = *(int *)(param_2 + 0x10) + 1;
    FUN_180722b50(param_2,iVar3);
    *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
         DAT_180b01488;
    *(int *)(param_2 + 0x10) = iVar3;
    if (0 < *(int *)(param_3 + 0x10e8)) {
      iVar3 = iVar3 + *(int *)(param_3 + 0x10e8);
      FUN_180722b50(param_2,iVar3);
      memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),
             *(void **)(param_3 + 0x10e0),(longlong)(*(int *)(param_3 + 0x10e8) + 1));
      *(int *)(param_2 + 0x10) = iVar3;
    }
    FUN_180722b50(param_2,iVar3 + 0x2a);
    uVar1 = s__In___pp_static___pp_modifiable__180b01b00._8_8_;
    pcVar2 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar2 = s__In___pp_static___pp_modifiable__180b01b00._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar1;
    uVar1 = s__In___pp_static___pp_modifiable__180b01b00._24_8_;
    *(undefined8 *)(pcVar2 + 0x10) = s__In___pp_static___pp_modifiable__180b01b00._16_8_;
    *(undefined8 *)(pcVar2 + 0x18) = uVar1;
    *(undefined8 *)(pcVar2 + 0x20) = s__In___pp_static___pp_modifiable__180b01b00._32_8_;
    *(undefined2 *)(pcVar2 + 0x28) = s__In___pp_static___pp_modifiable__180b01b00._40_2_;
    pcVar2[0x2a] = s__In___pp_static___pp_modifiable__180b01b00[0x2a];
    *(int *)(param_2 + 0x10) = iVar3 + 0x2a;
    return;
  }
  iVar3 = *(int *)(param_2 + 0x10) + 0x38;
  FUN_180722b50(param_2,iVar3);
  uVar1 = s_apply_alpha_test_In__pp_modifiab_180b028a8._8_8_;
  pcVar2 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar2 = s_apply_alpha_test_In__pp_modifiab_180b028a8._0_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar1;
  uVar1 = s_apply_alpha_test_In__pp_modifiab_180b028a8._24_8_;
  *(undefined8 *)(pcVar2 + 0x10) = s_apply_alpha_test_In__pp_modifiab_180b028a8._16_8_;
  *(undefined8 *)(pcVar2 + 0x18) = uVar1;
  uVar1 = s_apply_alpha_test_In__pp_modifiab_180b028a8._40_8_;
  *(undefined8 *)(pcVar2 + 0x20) = s_apply_alpha_test_In__pp_modifiab_180b028a8._32_8_;
  *(undefined8 *)(pcVar2 + 0x28) = uVar1;
  *(undefined8 *)(pcVar2 + 0x30) = s_apply_alpha_test_In__pp_modifiab_180b028a8._48_8_;
  pcVar2[0x38] = s_apply_alpha_test_In__pp_modifiab_180b028a8[0x38];
  *(int *)(param_2 + 0x10) = iVar3;
  return;
}




/* FUN_1803c5ff0 @ 0x1803c5ff0 */

void FUN_1803c5ff0(longlong param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  uint *puVar11;
  char *pcVar12;
  ulonglong uVar13;
  longlong lVar14;
  int *piVar15;
  int *piVar16;
  
  FUN_18027ba40();
  uVar9 = 0;
  uVar10 = 0;
  lVar6 = *(longlong *)(param_3 + 0x28) - *(longlong *)(param_3 + 0x20);
  lVar8 = lVar6 >> 0x3f;
  uVar2 = uVar9;
  uVar13 = uVar9;
  if (lVar6 / 0x98 + lVar8 != lVar8) {
    do {
      FUN_1803c6750(param_1 + 0x20,uVar13 * 0x98 + *(longlong *)(param_3 + 0x20));
      uVar7 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar7;
      uVar13 = (longlong)(int)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)((*(longlong *)(param_3 + 0x28) - *(longlong *)(param_3 + 0x20)) / 0x98));
  }
  lVar6 = *(longlong *)(param_3 + 0x180) - *(longlong *)(param_3 + 0x178);
  lVar8 = lVar6 >> 0x3f;
  uVar2 = uVar9;
  uVar13 = uVar9;
  if (lVar6 / 0x98 + lVar8 != lVar8) {
    do {
      FUN_1803c6750(param_1 + 0x178,uVar13 * 0x98 + *(longlong *)(param_3 + 0x178));
      uVar7 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar7;
      uVar13 = (longlong)(int)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)((*(longlong *)(param_3 + 0x180) - *(longlong *)(param_3 + 0x178)) / 0x98));
  }
  if (*(int *)(param_3 + 0xdc) != 0) {
    *(int *)(param_1 + 0xdc) = *(int *)(param_3 + 0xdc);
  }
  *(undefined1 *)(param_1 + 0xd8) = *(undefined1 *)(param_3 + 0xd8);
  uVar7 = *(uint *)(param_3 + 0x10);
  uVar2 = (ulonglong)uVar7;
  if (*(longlong *)(param_3 + 8) != 0) {
    FUN_180722b50(param_1,uVar2);
  }
  if (uVar7 != 0) {
    memcpy(*(void **)(param_1 + 8),*(void **)(param_3 + 8),uVar2);
  }
  *(uint *)(param_1 + 0x10) = uVar7;
  if (*(longlong *)(param_1 + 8) != 0) {
    *(undefined1 *)(uVar2 + *(longlong *)(param_1 + 8)) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
  if (*(int *)(param_3 + 0x1110) != 0) {
    *(int *)(param_1 + 0x1110) = *(int *)(param_3 + 0x1110);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x1108) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x1108);
    }
    strcpy_s(*(char **)(param_1 + 0x1108),0x80,pcVar12);
  }
  if (*(int *)(param_3 + 0x11a8) != 0) {
    *(int *)(param_1 + 0x11a8) = *(int *)(param_3 + 0x11a8);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x11a0) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x11a0);
    }
    strcpy_s(*(char **)(param_1 + 0x11a0),0x80,pcVar12);
  }
  if (*(int *)(param_3 + 0x1240) != 0) {
    *(int *)(param_1 + 0x1240) = *(int *)(param_3 + 0x1240);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x1238) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x1238);
    }
    strcpy_s(*(char **)(param_1 + 0x1238),0x80,pcVar12);
  }
  if (*(int *)(param_3 + 0x12d8) != 0) {
    *(int *)(param_1 + 0x1240) = *(int *)(param_3 + 0x12d8);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x12d0) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x12d0);
    }
    strcpy_s(*(char **)(param_1 + 0x1238),0x80,pcVar12);
  }
  if (*(int *)(param_3 + 0x1370) != 0) {
    *(int *)(param_1 + 0x1240) = *(int *)(param_3 + 0x1370);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x1368) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x1368);
    }
    strcpy_s(*(char **)(param_1 + 0x1238),0x80,pcVar12);
  }
  if (*(int *)(param_3 + 0x1408) != 0) {
    *(int *)(param_1 + 0x1240) = *(int *)(param_3 + 0x1408);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x1400) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x1400);
    }
    strcpy_s(*(char **)(param_1 + 0x1238),0x80,pcVar12);
  }
  if (*(int *)(param_3 + 0x50) != 0) {
    *(int *)(param_1 + 0x1240) = *(int *)(param_3 + 0x50);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x48) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x48);
    }
    strcpy_s(*(char **)(param_1 + 0x1238),0x80,pcVar12);
  }
  piVar15 = (int *)(param_3 + 0x1a8);
  lVar6 = param_1 - param_3;
  lVar8 = 5;
  do {
    if (*piVar15 != 0) {
      *(int *)((longlong)piVar15 + lVar6) = *piVar15;
      pcVar12 = "";
      if (*(char **)(piVar15 + -2) != (char *)0x0) {
        pcVar12 = *(char **)(piVar15 + -2);
      }
      strcpy_s(*(char **)((longlong)piVar15 + lVar6 + -8),0x80,pcVar12);
    }
    piVar15 = piVar15 + 0x26;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  piVar15 = (int *)(param_3 + 0xa40);
  lVar8 = 9;
  do {
    if (*piVar15 != 0) {
      *(int *)((longlong)piVar15 + lVar6) = *piVar15;
      pcVar12 = "";
      if (*(char **)(piVar15 + -2) != (char *)0x0) {
        pcVar12 = *(char **)(piVar15 + -2);
      }
      strcpy_s(*(char **)((longlong)piVar15 + lVar6 + -8),0x80,pcVar12);
    }
    piVar15 = piVar15 + 0x26;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  lVar8 = *(longlong *)(param_3 + 0x490);
  lVar4 = *(longlong *)(param_3 + 0x498) - lVar8;
  lVar14 = lVar4 >> 0x3f;
  uVar2 = uVar9;
  uVar13 = uVar9;
  uVar5 = uVar9;
  if (lVar4 / 0x98 + lVar14 != lVar14) {
    do {
      if (*(int *)(lVar8 + 0x10 + uVar2) != 0) {
        FUN_1803c6750(param_1 + 0x490,uVar13 * 0x98 + lVar8);
      }
      lVar8 = *(longlong *)(param_3 + 0x490);
      uVar7 = (int)uVar5 + 1;
      uVar2 = uVar2 + 0x98;
      uVar13 = (longlong)(int)uVar7;
      uVar5 = (ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)((*(longlong *)(param_3 + 0x498) - lVar8) / 0x98));
  }
  lVar8 = *(longlong *)(param_3 + 0x10b8);
  lVar4 = *(longlong *)(param_3 + 0x10c0) - lVar8;
  lVar14 = lVar4 >> 0x3f;
  uVar2 = uVar9;
  uVar13 = uVar9;
  if (lVar4 / 0x98 + lVar14 != lVar14) {
    do {
      if (*(int *)(lVar8 + 0x10 + uVar9) != 0) {
        FUN_1803c6750(param_1 + 0x10b8,uVar2 * 0x98 + lVar8);
      }
      lVar8 = *(longlong *)(param_3 + 0x10b8);
      uVar7 = (int)uVar13 + 1;
      uVar9 = uVar9 + 0x98;
      uVar2 = (longlong)(int)uVar7;
      uVar13 = (ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)((*(longlong *)(param_3 + 0x10c0) - lVar8) / 0x98));
  }
  piVar15 = (int *)(param_3 + 0x4c0);
  lVar14 = 0x10;
  lVar8 = 0x10;
  piVar16 = piVar15;
  do {
    if (*piVar16 != 0) {
      *(int *)((longlong)piVar16 + lVar6) = *piVar16;
      pcVar12 = "";
      if (*(char **)(piVar16 + -2) != (char *)0x0) {
        pcVar12 = *(char **)(piVar16 + -2);
      }
      strcpy_s(*(char **)((longlong)piVar16 + lVar6 + -8),0x40,pcVar12);
    }
    piVar16 = piVar16 + 0x16;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  uVar7 = *(uint *)(param_3 + 0x10e8);
  if (uVar7 == 0) goto LAB_1803c6672;
  if (*(longlong *)(param_3 + 0x10e0) == 0) {
LAB_1803c6635:
    if (uVar7 != 0) {
      memcpy(*(void **)(param_1 + 0x10e0),*(void **)(param_3 + 0x10e0),(ulonglong)uVar7);
    }
  }
  else if (uVar7 != 0) {
    uVar1 = uVar7 + 1;
    if (*(longlong *)(param_1 + 0x10e0) == 0) {
      if ((int)uVar1 < 0x10) {
        uVar1 = 0x10;
      }
      puVar3 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar1,0x13);
      *(undefined1 **)(param_1 + 0x10e0) = puVar3;
      *puVar3 = 0;
      uVar2 = *(ulonglong *)(param_1 + 0x10e0);
      uVar13 = uVar2 & 0xffffffffffc00000;
      if (uVar13 != 0) {
        lVar8 = uVar13 + 0x80 + (uVar2 - uVar13 >> 0x10) * 0x50;
LAB_1803c65a4:
        puVar11 = (uint *)(lVar8 - (ulonglong)*(uint *)(lVar8 + 4));
        uVar10 = puVar11[7];
        uVar9 = (ulonglong)uVar10;
        if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
          if (0x3ffffff < uVar9) {
            uVar10 = *puVar11 << 0x10;
          }
        }
        else {
          uVar5 = uVar9;
          if (0x3ffffff < uVar9) {
            uVar5 = (ulonglong)*puVar11 << 0x10;
          }
          if (0x3ffffff < uVar9) {
            uVar10 = *puVar11 << 0x10;
          }
          uVar10 = uVar10 - (int)(((uVar2 + ((longlong)((longlong)puVar11 + (-0x80 - uVar13)) / 0x50
                                            ) * -0x10000) - uVar13) % uVar5);
        }
      }
    }
    else {
      if (uVar1 <= *(uint *)(param_1 + 0x10f0)) goto LAB_1803c6635;
      uVar2 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_1 + 0x10e0),uVar1,0x10,0x13);
      *(ulonglong *)(param_1 + 0x10e0) = uVar2;
      uVar13 = uVar2 & 0xffffffffffc00000;
      if (uVar13 != 0) {
        lVar8 = (uVar2 - uVar13 >> 0x10) * 0x50 + 0x80 + uVar13;
        goto LAB_1803c65a4;
      }
    }
    *(uint *)(param_1 + 0x10f0) = uVar10;
    goto LAB_1803c6635;
  }
  *(uint *)(param_1 + 0x10e8) = uVar7;
  if (*(longlong *)(param_1 + 0x10e0) != 0) {
    *(undefined1 *)((ulonglong)uVar7 + *(longlong *)(param_1 + 0x10e0)) = 0;
  }
  *(undefined4 *)(param_1 + 0x10f4) = *(undefined4 *)(param_3 + 0x10f4);
LAB_1803c6672:
  if (*(int *)(param_3 + 0xf98) != 0) {
    *(int *)(param_1 + 0xf98) = *(int *)(param_3 + 0xf98);
    pcVar12 = "";
    if (*(char **)(param_3 + 0xf90) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0xf90);
    }
    strcpy_s(*(char **)(param_1 + 0xf90),0x80,pcVar12);
  }
  if (*(int *)(param_3 + 0x1030) != 0) {
    *(int *)(param_1 + 0x1030) = *(int *)(param_3 + 0x1030);
    pcVar12 = "";
    if (*(char **)(param_3 + 0x1028) != (char *)0x0) {
      pcVar12 = *(char **)(param_3 + 0x1028);
    }
    strcpy_s(*(char **)(param_1 + 0x1028),0x80,pcVar12);
  }
  do {
    if (*piVar15 != 0) {
      *(int *)((longlong)piVar15 + lVar6) = *piVar15;
      pcVar12 = "";
      if (*(char **)(piVar15 + -2) != (char *)0x0) {
        pcVar12 = *(char **)(piVar15 + -2);
      }
      strcpy_s(*(char **)((longlong)piVar15 + lVar6 + -8),0x40,pcVar12);
    }
    piVar15 = piVar15 + 0x16;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  *(undefined1 *)(param_1 + 0x10f8) = *(undefined1 *)(param_3 + 0x10f8);
  return;
}




/* FUN_1803c6750 @ 0x1803c6750 */

void FUN_1803c6750(ulonglong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  char *_Src;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar6 = param_1[1];
  if (uVar6 < param_1[2]) {
    param_1[1] = uVar6 + 0x98;
    const_string128_init_from_string(uVar6);
    return;
  }
  uVar7 = *param_1;
  lVar9 = (longlong)(uVar6 - uVar7) / 0x98;
  puVar3 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_1803c67fd;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x98,(char)param_1[3],param_4,0xfffffffffffffffe);
  uVar6 = param_1[1];
  uVar7 = *param_1;
LAB_1803c67fd:
  puVar4 = puVar3;
  if (uVar7 != uVar6) {
    lVar8 = uVar7 - (longlong)puVar3;
    do {
      *puVar4 = rglString_base::vftable;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar4 = rglConstString<128>::vftable;
      puVar4[1] = puVar4 + 3;
      *(undefined4 *)(puVar4 + 2) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar4);
      pcVar1 = *(char **)(lVar8 + 8 + (longlong)puVar4);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)puVar4[1],0x80,_Src);
      puVar4 = puVar4 + 0x13;
    } while (lVar8 + (longlong)puVar4 != uVar6);
  }
  const_string128_init_from_string(puVar4,param_2);
  puVar2 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != puVar2) {
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 0x13;
    } while (puVar5 != puVar2);
    puVar5 = (undefined8 *)*param_1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_18074b280(puVar5);
  }
  *param_1 = (ulonglong)puVar3;
  param_1[1] = (ulonglong)(puVar4 + 0x13);
  param_1[2] = (ulonglong)(puVar3 + lVar9 * 0x13);
  return;
}




/* FUN_1803c6910 @ 0x1803c6910 */

undefined8 * FUN_1803c6910(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[4] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 0x109) = 0;
  plVar1 = (longlong *)param_1[4];
  param_1[4] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  plVar1 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x109) = 0;
  *(undefined2 *)(param_1 + 8) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x844) = 0xffffffff;
  return param_1;
}




/* FUN_1803c69c0 @ 0x1803c69c0 */

void FUN_1803c69c0(void)

{
  FUN_1803c83a0();
  return;
}




/* FUN_1803c69e0 @ 0x1803c69e0 */

undefined8 * FUN_1803c69e0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  puVar10 = param_1;
  FUN_1803c87a0();
  *puVar10 = animation_instance::vftable;
  plVar1 = puVar10 + 0xf;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar10[0x10] = 0;
  *(undefined4 *)(puVar10 + 0x11) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar10[0x12] = 0;
  puVar10[0x10] = 0;
  *(undefined4 *)(puVar10 + 0x11) = 0;
  plVar2 = param_1 + 0x13;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  plVar3 = param_1 + 0x17;
  *plVar3 = (longlong)rglString_base::vftable;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *plVar3 = (longlong)rglVarString::vftable;
  param_1[0x1a] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1b] = rglString_base::vftable;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  param_1[0x1b] = rglVarString::vftable;
  param_1[0x1e] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  (**(code **)(*plVar3 + 0x10))(plVar3,&DAT_180a6d643);
  param_1[0x1f] = 0x3ff0000000000000;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char *)0x0;
  local_118 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_120 = pcVar8;
  uVar6 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_Skeleton_Name_180b02ab0._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_Skeleton_Name_180b02ab0._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_Skeleton_Name_180b02ab0._12_2_;
  local_118 = 0xd;
  local_110._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_128,plVar1,0);
  local_128 = rglVarString::vftable;
  FUN_18074b280();
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_100 = pcVar8;
  uVar6 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_Animation_Name_180b02aa0._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_Animation_Name_180b02aa0._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_Animation_Name_180b02aa0._12_2_;
  pcVar8[0xe] = s_Animation_Name_180b02aa0[0xe];
  local_f8 = 0xe;
  local_f0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_108,plVar2,0);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *pcVar8 = '\0';
  local_e0 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar5 = s_Morph_Animation_Name_180b02b00._12_4_;
  uVar4 = s_Morph_Animation_Name_180b02b00._8_4_;
  uVar6 = s_Morph_Animation_Name_180b02b00._4_4_;
  *(undefined4 *)pcVar8 = s_Morph_Animation_Name_180b02b00._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar6;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar5;
  *(undefined4 *)(pcVar8 + 0x10) = s_Morph_Animation_Name_180b02b00._16_4_;
  pcVar8[0x14] = s_Morph_Animation_Name_180b02b00[0x14];
  local_d8 = 0x14;
  local_d0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_e8,plVar3,0);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar8 = '\0';
  local_c0 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar5 = s_Speed_Multiplier_180b02ae8._12_4_;
  uVar4 = s_Speed_Multiplier_180b02ae8._8_4_;
  uVar6 = s_Speed_Multiplier_180b02ae8._4_4_;
  *(undefined4 *)pcVar8 = s_Speed_Multiplier_180b02ae8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar6;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar5;
  pcVar8[0x10] = s_Speed_Multiplier_180b02ae8[0x10];
  local_b8 = 0x10;
  local_b0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0x1f,1);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_a0 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar5 = s_Animation_Phase_180b02ad8._12_4_;
  uVar4 = s_Animation_Phase_180b02ad8._8_4_;
  uVar6 = s_Animation_Phase_180b02ad8._4_4_;
  *(undefined4 *)pcVar8 = s_Animation_Phase_180b02ad8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar6;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar5;
  local_98 = 0xf;
  local_90._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_a8,param_1 + 0x20,1);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar8 = '\0';
  local_80 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar5 = s_Morph_Animation_Phase_180b02ac0._12_4_;
  uVar4 = s_Morph_Animation_Phase_180b02ac0._8_4_;
  uVar6 = s_Morph_Animation_Phase_180b02ac0._4_4_;
  *(undefined4 *)pcVar8 = s_Morph_Animation_Phase_180b02ac0._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar6;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar5;
  *(undefined4 *)(pcVar8 + 0x10) = s_Morph_Animation_Phase_180b02ac0._16_4_;
  *(undefined2 *)(pcVar8 + 0x14) = s_Morph_Animation_Phase_180b02ac0._20_2_;
  local_78 = 0x15;
  local_70._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_88,param_1 + 0x21,1);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar8 = '\0';
  local_60 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar5 = s_Freeze_Animation_180b02b38._12_4_;
  uVar4 = s_Freeze_Animation_180b02b38._8_4_;
  uVar6 = s_Freeze_Animation_180b02b38._4_4_;
  *(undefined4 *)pcVar8 = s_Freeze_Animation_180b02b38._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar6;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar5;
  pcVar8[0x10] = s_Freeze_Animation_180b02b38[0x10];
  local_58 = 0x10;
  local_50._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_68,param_1 + 0x23,3);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_60 = (char *)0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x850,8,3);
  uVar9 = FUN_1803c6910(uVar9);
  param_1[0x25] = uVar9;
  return param_1;
}




/* FUN_1803c6fe0 @ 0x1803c6fe0 */

undefined8 * FUN_1803c6fe0(undefined8 *param_1,ulonglong param_2)

{
  longlong lVar1;
  
  *param_1 = animation_instance::vftable;
  lVar1 = param_1[0x24];
  if (lVar1 != 0) {
    FUN_1803c8400(lVar1);
    FUN_18074b280(lVar1);
  }
  param_1[0x24] = 0;
  param_1[0x1b] = rglVarString::vftable;
  if (param_1[0x1c] != 0) {
    FUN_18074b280();
  }
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x1b] = rglString_base::vftable;
  param_1[0x17] = rglVarString::vftable;
  if (param_1[0x18] != 0) {
    FUN_18074b280();
  }
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x17] = rglString_base::vftable;
  param_1[0x13] = rglVarString::vftable;
  if (param_1[0x14] != 0) {
    FUN_18074b280();
  }
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x13] = rglString_base::vftable;
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803c7110 @ 0x1803c7110 */

void FUN_1803c7110(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x120);
  if (lVar1 != 0) {
    FUN_1803c8400(lVar1);
    FUN_18074b280(lVar1);
    *(undefined8 *)(param_1 + 0x120) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x120) = 0;
  return;
}




/* thunk_FUN_1803c7d90 @ 0x1803c7170 */

void thunk_FUN_1803c7d90(undefined4 param_1)

{
  longlong lVar1;
  float *pfVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong in_RCX;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined4 extraout_XMM0_Da;
  longlong *plStackX_8;
  longlong *plStackX_10;
  longlong *plStackX_18;
  longlong *plStackX_20;
  undefined ****ppppuVar11;
  undefined4 uVar12;
  undefined ***apppuStack_100 [2];
  code *pcStack_f0;
  undefined1 *puStack_e8;
  undefined **ppuStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined8 uStack_c0;
  longlong alStack_b8 [3];
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined2 uStack_88;
  undefined8 uStack_86;
  undefined8 uStack_7e;
  undefined2 uStack_76;
  undefined8 uStack_68;
  longlong **pplStack_60;
  longlong *plStack_58;
  longlong **pplStack_50;
  ulonglong uVar10;
  
  uStack_68 = 0xfffffffffffffffe;
  uVar8 = 0;
  if ((*(longlong *)(*(longlong *)(in_RCX + 0x18) + 0x298) == 0) && (0 < *(int *)(in_RCX + 0x88))) {
    plVar3 = (longlong *)resource_find_skeleton_model_warn(in_RCX,&plStackX_18,in_RCX + 0x78,1);
    lVar1 = *plVar3;
    param_1 = extraout_XMM0_Da;
    if (plStackX_18 != (longlong *)0x0) {
      param_1 = (**(code **)(*plStackX_18 + 0x38))();
    }
    if (lVar1 != 0) {
      plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x78,8,3);
      *plVar3 = (longlong)rglAnim_node::vftable;
      *plVar3 = (longlong)rglAnim_tree::vftable;
      plVar3[9] = 0;
      plVar3[10] = 0;
      *(undefined1 *)(plVar3 + 0xb) = 0;
      *plVar3 = (longlong)rglDefault_anim_system::vftable;
      plVar3[0xd] = 0;
      plVar3[0xe] = 0;
      plVar3[0xc] = 0;
      plStackX_10 = plVar3;
      FUN_1803575b0(plVar3,lVar1);
      uVar4 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,3);
      plVar5 = (longlong *)FUN_18035a450(uVar4);
      plStackX_20 = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      FUN_180358f40(plVar5,lVar1,plVar3);
      param_1 = FUN_18034b970(*(undefined8 *)(in_RCX + 0x18),plVar5);
      lVar1 = *(longlong *)(in_RCX + 0x18);
      lVar7 = *(longlong *)(lVar1 + 0xf0);
      if (*(longlong *)(lVar1 + 0xf8) - lVar7 >> 3 != 0) {
        pplStack_60 = &plStackX_10;
        uVar10 = uVar8;
        do {
          plVar3 = *(longlong **)(uVar8 + lVar7);
          plStack_58 = plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x28))(plVar3);
          }
          FUN_18034a530(lVar1,plVar3);
          uVar4 = *(undefined8 *)(lVar1 + 0x298);
          pplStack_50 = &plStackX_10;
          plStackX_10 = plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x28))(plVar3);
          }
          FUN_18035b0c0(uVar4,plStackX_10);
          if (plStackX_10 != (longlong *)0x0) {
            (**(code **)(*plStackX_10 + 0x38))();
          }
          param_1 = FUN_180341ca0(lVar1);
          if (plVar3 != (longlong *)0x0) {
            param_1 = (**(code **)(*plVar3 + 0x38))(plVar3);
          }
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
          uVar8 = uVar8 + 8;
          lVar7 = *(longlong *)(lVar1 + 0xf0);
        } while ((ulonglong)(longlong)(int)uVar9 <
                 (ulonglong)(*(longlong *)(lVar1 + 0xf8) - lVar7 >> 3));
      }
      if (plVar5 != (longlong *)0x0) {
        param_1 = (**(code **)(*plVar5 + 0x38))(plVar5);
      }
    }
  }
  lVar1 = *(longlong *)(*(longlong *)(in_RCX + 0x18) + 0x298);
  resource_find_optional(param_1,&plStackX_8,in_RCX + 0x98);
  if (((lVar1 != 0) && (plStackX_8 != (longlong *)0x0)) && (0.0 < *(double *)(in_RCX + 0xf8))) {
    ppuStack_d8 = rglVarString::vftable;
    uStack_c0 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    plStackX_10 = alStack_b8;
    alStack_b8[0] = 0;
    alStack_b8[1] = 0;
    alStack_b8[2] = 0;
    uStack_a0 = 3;
    uStack_88 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_76 = 0;
    uStack_86 = 0;
    uStack_7e = 0;
    plVar3 = *(longlong **)(plStackX_8[0x15] + 0x88);
    pcStack_f0 = FUN_1803c84b0;
    puStack_e8 = &LAB_1803c84a0;
    apppuStack_100[0] = &ppuStack_d8;
    ppppuVar11 = apppuStack_100;
    (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_180a6e2d0,plStackX_8[0x15] + 0xc,0,ppppuVar11);
    uVar12 = (undefined4)((ulonglong)ppppuVar11 >> 0x20);
    if (pcStack_f0 != (code *)0x0) {
      (*pcStack_f0)(apppuStack_100,0,0);
    }
    lVar1 = alStack_b8[0];
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x1b0,8,3);
    puVar6 = (undefined8 *)FUN_1803c85e0(uVar4);
    *(undefined8 **)(in_RCX + 0x120) = puVar6;
    if ('\0' < (char)plStackX_8[0x17]) {
      *puVar6 = 0;
      puVar6[1] = 0;
      pfVar2 = *(float **)(lVar1 + 8);
      uVar8 = CONCAT44(uVar12,((pfVar2[(ulonglong)*(ushort *)(lVar1 + 0x10) - 1] - *pfVar2) +
                              DAT_180b26e1c) * DAT_180b269a8);
      FUN_180485cd0(*(undefined8 *)(in_RCX + 0x120),&plStackX_8,(int)*pfVar2,
                    (int)pfVar2[(ulonglong)*(ushort *)(lVar1 + 0x10) - 1],uVar8);
      FUN_180360770(*(undefined8 *)(*(longlong *)(in_RCX + 0x18) + 0x298),0,
                    *(undefined8 *)(in_RCX + 0x120),0x10004,uVar8 & 0xffffffff00000000,
                    (float)*(double *)(in_RCX + 0xf8));
    }
    skeleton_anim_data_destroy(&ppuStack_d8);
  }
  if (plStackX_8 != (longlong *)0x0) {
    (**(code **)(*plStackX_8 + 0x38))();
  }
  return;
}




/* FUN_1803c7180 @ 0x1803c7180 */

void FUN_1803c7180(ulonglong param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *local_res8;
  undefined4 uVar10;
  undefined8 uVar11;
  
  uVar11 = 0xfffffffffffffffe;
  uVar8 = 0;
  uVar10 = 0;
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar5 = param_1;
  if ((*(longlong *)(lVar1 + 0x298) != 0) &&
     (lVar6 = *(longlong *)(lVar1 + 0xf0), uVar9 = uVar8,
     *(longlong *)(lVar1 + 0xf8) - lVar6 >> 3 != 0)) {
    do {
      plVar4 = *(longlong **)(uVar9 + lVar6);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))(plVar4);
      }
      FUN_18034a530(lVar1,plVar4);
      uVar2 = *(undefined8 *)(lVar1 + 0x298);
      local_res8 = plVar4;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))(plVar4);
      }
      FUN_18035b0c0(uVar2,local_res8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      FUN_180341ca0(lVar1);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))(plVar4);
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      lVar6 = *(longlong *)(lVar1 + 0xf0);
      uVar5 = *(longlong *)(lVar1 + 0xf8) - lVar6 >> 3;
      uVar9 = uVar9 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar5);
  }
  plVar4 = (longlong *)resource_find_morph_animation_warn(uVar5,&local_res8,param_1 + 0xb8,1,uVar10,uVar11);
  if ((*plVar4 == 0) || (*(char *)(param_1 + 0x118) != '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if (bVar3) {
    set_struct_field_848(*(undefined8 *)(param_1 + 0x128),param_2);
    register_gpu_morph_mesh(*(undefined8 *)(param_1 + 0x128));
  }
  return;
}




/* animation_component_editor_ui @ 0x1803c7340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void animation_component_editor_ui(undefined8 param_1)

{
  undefined1 auStack_368 [32];
  undefined4 local_348;
  undefined ***local_340 [2];
  undefined8 local_330;
  undefined **local_328 [11];
  undefined4 local_2d0;
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  char local_250 [72];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [72];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_330 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_368;
  local_348 = 0;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0xd;
  strcpy_s(local_2b0,0x40,"Skeleton Name");
  conststring64_construct_from_string(local_328,&local_2c8);
  local_2d0 = 0;
  local_348 = 1;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_2c8 = rglString_base::vftable;
  local_268 = rglConstString<64>::vftable;
  local_260 = local_250;
  local_250[0] = '\0';
  local_258 = 0xe;
  strcpy_s(local_250,0x40,"Animation Name");
  conststring64_construct_from_string(local_328,&local_268);
  local_2d0 = 0;
  local_348 = 2;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_268 = rglString_base::vftable;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0x14;
  strcpy_s(local_1f0,0x40,"Morph Animation Name");
  conststring64_construct_from_string(local_328,&local_208);
  local_2d0 = 0;
  local_348 = 4;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0x10;
  strcpy_s(local_190,0x40,"Speed Multiplier");
  conststring64_construct_from_string(local_328,&local_1a8);
  local_2d0 = 1;
  local_348 = 8;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xf;
  strcpy_s(local_130,0x40,"Animation Phase");
  conststring64_construct_from_string(local_328,&local_148);
  local_2d0 = 1;
  local_348 = 0x10;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x15;
  strcpy_s(local_d0,0x40,"Morph Animation Phase");
  conststring64_construct_from_string(local_328,&local_e8);
  local_2d0 = 1;
  local_348 = 0x20;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  local_348 = 0;
  local_340[0] = local_328;
  local_328[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x10;
  strcpy_s(local_70,0x40,"Freeze Animation");
  conststring64_construct_from_string(local_328,&local_88);
  local_2d0 = 3;
  local_348 = 0x40;
  string_map_insert_1801a4520(param_1,local_340,local_328);
  return;
}




/* animation_component_set_skeleton @ 0x1803c7800 */

void animation_component_set_skeleton(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  float fVar13;
  
  if (*(int *)(param_2 + 0x10) == 0xd) {
    iVar7 = strcmp(*(char **)(param_2 + 8),"Skeleton Name");
    if (iVar7 == 0) {
      FUN_1803c7d90(param_1);
      goto LAB_1803c7d48;
    }
  }
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_Animation_Name_180b02aa0._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_Animation_Name_180b02aa0._8_4_;
  *(undefined2 *)(pcVar8 + 0xc) = s_Animation_Name_180b02aa0._12_2_;
  pcVar8[0xe] = s_Animation_Name_180b02aa0[0xe];
  if (*(int *)(param_2 + 0x10) == 0xe) {
    pcVar9 = *(char **)(param_2 + 8);
    lVar11 = (longlong)pcVar8 - (longlong)pcVar9;
    do {
      cVar1 = *pcVar9;
      cVar2 = pcVar9[lVar11];
      if (cVar1 != cVar2) break;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    bVar12 = cVar1 == cVar2;
  }
  else {
    bVar12 = false;
  }
  FUN_18074b280(pcVar8);
  if (bVar12) {
    FUN_1803c7d90(param_1);
  }
  else {
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar8 = '\0';
    FUN_18074b310(pcVar8);
    uVar6 = s_Speed_Multiplier_180b02ae8._12_4_;
    uVar5 = s_Speed_Multiplier_180b02ae8._8_4_;
    uVar4 = s_Speed_Multiplier_180b02ae8._4_4_;
    *(undefined4 *)pcVar8 = s_Speed_Multiplier_180b02ae8._0_4_;
    *(undefined4 *)(pcVar8 + 4) = uVar4;
    *(undefined4 *)(pcVar8 + 8) = uVar5;
    *(undefined4 *)(pcVar8 + 0xc) = uVar6;
    pcVar8[0x10] = s_Speed_Multiplier_180b02ae8[0x10];
    if (*(int *)(param_2 + 0x10) == 0x10) {
      pcVar9 = *(char **)(param_2 + 8);
      lVar11 = (longlong)pcVar8 - (longlong)pcVar9;
      do {
        cVar1 = *pcVar9;
        cVar2 = pcVar9[lVar11];
        if (cVar1 != cVar2) break;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      bVar12 = cVar1 == cVar2;
    }
    else {
      bVar12 = false;
    }
    FUN_18074b280(pcVar8);
    if (bVar12) {
      FUN_1803c7d90(param_1);
    }
    else {
      pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar8 = '\0';
      FUN_18074b310(pcVar8);
      uVar6 = s_Animation_Phase_180b02ad8._12_4_;
      uVar5 = s_Animation_Phase_180b02ad8._8_4_;
      uVar4 = s_Animation_Phase_180b02ad8._4_4_;
      *(undefined4 *)pcVar8 = s_Animation_Phase_180b02ad8._0_4_;
      *(undefined4 *)(pcVar8 + 4) = uVar4;
      *(undefined4 *)(pcVar8 + 8) = uVar5;
      *(undefined4 *)(pcVar8 + 0xc) = uVar6;
      if (*(int *)(param_2 + 0x10) == 0xf) {
        pcVar9 = *(char **)(param_2 + 8);
        lVar11 = (longlong)pcVar8 - (longlong)pcVar9;
        do {
          cVar1 = *pcVar9;
          cVar2 = pcVar9[lVar11];
          if (cVar1 != cVar2) break;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
        bVar12 = cVar1 == cVar2;
      }
      else {
        bVar12 = false;
      }
      FUN_18074b280(pcVar8);
      if (bVar12) {
        lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x298);
        if (lVar11 != 0) {
          if (((byte)*(ushort *)(lVar11 + 0xa8) >> 3 & 1) != 0) {
            *(ushort *)(lVar11 + 0xa8) = *(ushort *)(lVar11 + 0xa8) & 0xfff7;
          }
          plVar3 = *(longlong **)(lVar11 + 0x250);
          if (plVar3 != (longlong *)0x0) {
            lVar10 = (**(code **)(*plVar3 + 200))(plVar3,0);
            if (lVar10 != 0) {
              fVar13 = (float)*(double *)(param_1 + 0x100);
              if (0.0 <= fVar13) {
                if (DAT_180b26e1c <= fVar13) {
                  fVar13 = DAT_180b26e1c;
                }
              }
              else {
                fVar13 = 0.0;
              }
              *(double *)(param_1 + 0x100) = (double)fVar13;
              (**(code **)(*plVar3 + 0xa0))(plVar3,0,fVar13);
              if (*(float *)(lVar11 + 0x3c) < 0.0) {
                *(undefined4 *)(lVar11 + 0x34) = 0x3dcccccd;
              }
              else {
                *(float *)(lVar11 + 0x34) = *(float *)(lVar11 + 0x3c) + DAT_180b267dc;
              }
              FUN_180359d70(lVar11,*(longlong *)(param_1 + 0x18) + 0x70,DAT_180b27698);
            }
          }
          if ((*(byte *)(lVar11 + 0xa8) >> 3 & 1) != 0) {
            FUN_18035a920(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x298),
                          *(longlong *)(param_1 + 0x18) + 0x70,1);
          }
        }
      }
      else {
        pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
        *pcVar8 = '\0';
        FUN_18074b310(pcVar8);
        uVar6 = s_Morph_Animation_Name_180b02b00._12_4_;
        uVar5 = s_Morph_Animation_Name_180b02b00._8_4_;
        uVar4 = s_Morph_Animation_Name_180b02b00._4_4_;
        *(undefined4 *)pcVar8 = s_Morph_Animation_Name_180b02b00._0_4_;
        *(undefined4 *)(pcVar8 + 4) = uVar4;
        *(undefined4 *)(pcVar8 + 8) = uVar5;
        *(undefined4 *)(pcVar8 + 0xc) = uVar6;
        *(undefined4 *)(pcVar8 + 0x10) = s_Morph_Animation_Name_180b02b00._16_4_;
        pcVar8[0x14] = s_Morph_Animation_Name_180b02b00[0x14];
        if (*(int *)(param_2 + 0x10) == 0x14) {
          pcVar9 = *(char **)(param_2 + 8);
          lVar11 = (longlong)pcVar8 - (longlong)pcVar9;
          do {
            cVar1 = *pcVar9;
            cVar2 = pcVar9[lVar11];
            if (cVar1 != cVar2) break;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          bVar12 = cVar1 == cVar2;
        }
        else {
          bVar12 = false;
        }
        FUN_18074b280(pcVar8);
        if (bVar12) {
          face_mesh_load_default_heads(param_1);
        }
        else {
          pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
          *pcVar8 = '\0';
          FUN_18074b310(pcVar8);
          uVar6 = s_Morph_Animation_Phase_180b02ac0._12_4_;
          uVar5 = s_Morph_Animation_Phase_180b02ac0._8_4_;
          uVar4 = s_Morph_Animation_Phase_180b02ac0._4_4_;
          *(undefined4 *)pcVar8 = s_Morph_Animation_Phase_180b02ac0._0_4_;
          *(undefined4 *)(pcVar8 + 4) = uVar4;
          *(undefined4 *)(pcVar8 + 8) = uVar5;
          *(undefined4 *)(pcVar8 + 0xc) = uVar6;
          *(undefined4 *)(pcVar8 + 0x10) = s_Morph_Animation_Phase_180b02ac0._16_4_;
          *(undefined2 *)(pcVar8 + 0x14) = s_Morph_Animation_Phase_180b02ac0._20_2_;
          if (*(int *)(param_2 + 0x10) == 0x15) {
            pcVar9 = *(char **)(param_2 + 8);
            lVar11 = (longlong)pcVar8 - (longlong)pcVar9;
            do {
              cVar1 = *pcVar9;
              cVar2 = pcVar9[lVar11];
              if (cVar1 != cVar2) break;
              pcVar9 = pcVar9 + 1;
            } while (cVar2 != '\0');
            bVar12 = cVar1 == cVar2;
          }
          else {
            bVar12 = false;
          }
          FUN_18074b280(pcVar8);
          if (bVar12) {
            *(float *)(*(longlong *)(param_1 + 0x128) + 0x848) = (float)*(double *)(param_1 + 0x108)
            ;
            register_gpu_morph_mesh(*(undefined8 *)(param_1 + 0x128));
          }
        }
      }
    }
  }
LAB_1803c7d48:
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x298);
  if (lVar11 != 0) {
    FUN_18035a920(lVar11,*(longlong *)(param_1 + 0x18) + 0x70,*(undefined1 *)(param_1 + 0x118));
  }
  return;
}




/* FUN_1803c7d90 @ 0x1803c7d90 */

void FUN_1803c7d90(undefined4 param_1)

{
  longlong lVar1;
  float *pfVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong in_RCX;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined4 extraout_XMM0_Da;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  undefined ****ppppuVar11;
  undefined4 uVar12;
  undefined ***local_100 [2];
  code *local_f0;
  undefined1 *local_e8;
  undefined **local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  longlong local_b8 [3];
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined2 local_88;
  undefined8 local_86;
  undefined8 local_7e;
  undefined2 local_76;
  undefined8 local_68;
  longlong **local_60;
  longlong *local_58;
  longlong **local_50;
  ulonglong uVar10;
  
  local_68 = 0xfffffffffffffffe;
  uVar8 = 0;
  if ((*(longlong *)(*(longlong *)(in_RCX + 0x18) + 0x298) == 0) && (0 < *(int *)(in_RCX + 0x88))) {
    plVar3 = (longlong *)resource_find_skeleton_model_warn(in_RCX,&local_res18,in_RCX + 0x78,1);
    lVar1 = *plVar3;
    param_1 = extraout_XMM0_Da;
    if (local_res18 != (longlong *)0x0) {
      param_1 = (**(code **)(*local_res18 + 0x38))();
    }
    if (lVar1 != 0) {
      plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x78,8,3);
      *plVar3 = (longlong)rglAnim_node::vftable;
      *plVar3 = (longlong)rglAnim_tree::vftable;
      plVar3[9] = 0;
      plVar3[10] = 0;
      *(undefined1 *)(plVar3 + 0xb) = 0;
      *plVar3 = (longlong)rglDefault_anim_system::vftable;
      plVar3[0xd] = 0;
      plVar3[0xe] = 0;
      plVar3[0xc] = 0;
      local_res10 = plVar3;
      FUN_1803575b0(plVar3,lVar1);
      uVar4 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,3);
      plVar5 = (longlong *)FUN_18035a450(uVar4);
      local_res20 = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      FUN_180358f40(plVar5,lVar1,plVar3);
      param_1 = FUN_18034b970(*(undefined8 *)(in_RCX + 0x18),plVar5);
      lVar1 = *(longlong *)(in_RCX + 0x18);
      lVar7 = *(longlong *)(lVar1 + 0xf0);
      if (*(longlong *)(lVar1 + 0xf8) - lVar7 >> 3 != 0) {
        local_60 = &local_res10;
        uVar10 = uVar8;
        do {
          plVar3 = *(longlong **)(uVar8 + lVar7);
          local_58 = plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x28))(plVar3);
          }
          FUN_18034a530(lVar1,plVar3);
          uVar4 = *(undefined8 *)(lVar1 + 0x298);
          local_50 = &local_res10;
          local_res10 = plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x28))(plVar3);
          }
          FUN_18035b0c0(uVar4,local_res10);
          if (local_res10 != (longlong *)0x0) {
            (**(code **)(*local_res10 + 0x38))();
          }
          param_1 = FUN_180341ca0(lVar1);
          if (plVar3 != (longlong *)0x0) {
            param_1 = (**(code **)(*plVar3 + 0x38))(plVar3);
          }
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
          uVar8 = uVar8 + 8;
          lVar7 = *(longlong *)(lVar1 + 0xf0);
        } while ((ulonglong)(longlong)(int)uVar9 <
                 (ulonglong)(*(longlong *)(lVar1 + 0xf8) - lVar7 >> 3));
      }
      if (plVar5 != (longlong *)0x0) {
        param_1 = (**(code **)(*plVar5 + 0x38))(plVar5);
      }
    }
  }
  lVar1 = *(longlong *)(*(longlong *)(in_RCX + 0x18) + 0x298);
  resource_find_optional(param_1,&local_res8,in_RCX + 0x98);
  if (((lVar1 != 0) && (local_res8 != (longlong *)0x0)) && (0.0 < *(double *)(in_RCX + 0xf8))) {
    local_d8 = rglVarString::vftable;
    local_c0 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_res10 = local_b8;
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_a0 = 3;
    local_88 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_76 = 0;
    local_86 = 0;
    local_7e = 0;
    plVar3 = *(longlong **)(local_res8[0x15] + 0x88);
    local_f0 = FUN_1803c84b0;
    local_e8 = &LAB_1803c84a0;
    local_100[0] = &local_d8;
    ppppuVar11 = local_100;
    (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_180a6e2d0,local_res8[0x15] + 0xc,0,ppppuVar11);
    uVar12 = (undefined4)((ulonglong)ppppuVar11 >> 0x20);
    if (local_f0 != (code *)0x0) {
      (*local_f0)(local_100,0,0);
    }
    lVar1 = local_b8[0];
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x1b0,8,3);
    puVar6 = (undefined8 *)FUN_1803c85e0(uVar4);
    *(undefined8 **)(in_RCX + 0x120) = puVar6;
    if ('\0' < (char)local_res8[0x17]) {
      *puVar6 = 0;
      puVar6[1] = 0;
      pfVar2 = *(float **)(lVar1 + 8);
      uVar8 = CONCAT44(uVar12,((pfVar2[(ulonglong)*(ushort *)(lVar1 + 0x10) - 1] - *pfVar2) +
                              DAT_180b26e1c) * DAT_180b269a8);
      FUN_180485cd0(*(undefined8 *)(in_RCX + 0x120),&local_res8,(int)*pfVar2,
                    (int)pfVar2[(ulonglong)*(ushort *)(lVar1 + 0x10) - 1],uVar8);
      FUN_180360770(*(undefined8 *)(*(longlong *)(in_RCX + 0x18) + 0x298),0,
                    *(undefined8 *)(in_RCX + 0x120),0x10004,uVar8 & 0xffffffff00000000,
                    (float)*(double *)(in_RCX + 0xf8));
    }
    skeleton_anim_data_destroy(&local_d8);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* face_mesh_load_default_heads @ 0x1803c81b0 */

void face_mesh_load_default_heads(longlong param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar11;
  longlong *local_res8;
  
  uVar6 = 0;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x298);
  plVar4 = (longlong *)(lVar5 + 0x1e8);
  if (lVar5 == 0) {
    plVar4 = (longlong *)(*(longlong *)(param_1 + 0x18) + 0xf0);
  }
  lVar5 = *plVar4;
  uVar7 = uVar6;
  uVar8 = uVar6;
  uVar10 = uVar6;
  if (plVar4[1] - lVar5 >> 3 != 0) {
    do {
      iVar2 = (**(code **)(**(longlong **)(uVar7 + lVar5) + 0xa0))();
      if (iVar2 == 0) {
        uVar8 = *(ulonglong *)(uVar7 + *plVar4);
        pcVar3 = "";
        if (*(char **)(uVar8 + 0x1f8) != (char *)0x0) {
          pcVar3 = *(char **)(uVar8 + 0x1f8);
        }
        pcVar3 = strstr(pcVar3,"head_male_a");
        uVar11 = extraout_XMM0_Qa;
        if (pcVar3 == (char *)0x0) {
          pcVar3 = "";
          if (*(char **)(uVar8 + 0x1f8) != (char *)0x0) {
            pcVar3 = *(char **)(uVar8 + 0x1f8);
          }
          pcVar3 = strstr(pcVar3,"head_female_a");
          uVar11 = extraout_XMM0_Qa_00;
          if (pcVar3 == (char *)0x0) goto LAB_1803c828e;
        }
        if (uVar8 != 0) {
          plVar4 = (longlong *)resource_find_morph_animation_warn(uVar11,&local_res8,param_1 + 0xb8,1);
          uVar6 = 1;
          if (*plVar4 != 0) {
            bVar1 = true;
            goto LAB_1803c82b5;
          }
        }
        break;
      }
LAB_1803c828e:
      uVar9 = (int)uVar10 + 1;
      lVar5 = *plVar4;
      uVar7 = uVar7 + 8;
      uVar8 = uVar6;
      uVar10 = (ulonglong)uVar9;
    } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(plVar4[1] - lVar5 >> 3));
  }
  bVar1 = false;
LAB_1803c82b5:
  if ((uVar6 != 0) && (local_res8 != (longlong *)0x0)) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if (bVar1) {
    unclassified_proc_18023c770(*(undefined8 *)(param_1 + 0x128));
    unclassified_proc_18023c210(*(undefined8 *)(param_1 + 0x128),uVar8);
    resource_find_morph_animation_warn_18023c650(*(undefined8 *)(param_1 + 0x128),param_1 + 0xb8,1);
    *(float *)(*(longlong *)(param_1 + 0x128) + 0x848) = (float)*(double *)(param_1 + 0x108);
    if (*(char *)(param_1 + 0x118) != '\0') {
      set_struct_field_848(*(undefined8 *)(param_1 + 0x128),DAT_180b268a0);
    }
  }
  return;
}




/* FUN_1803c83a0 @ 0x1803c83a0 */

void FUN_1803c83a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
    unclassified_proc_18023c160(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803c8400 @ 0x1803c8400 */

void FUN_1803c8400(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_1803c84f0(param_1 + 0x198);
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1 + 0xe8);
  plVar1 = *(longlong **)(param_1 + 0xd0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))
              (plVar1,plVar1 != (longlong *)(param_1 + 0x98),param_3,param_4,uVar2);
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  *(undefined ***)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




/* FUN_1803c84b0 @ 0x1803c84b0 */

TypeDescriptor * FUN_1803c84b0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_96e2df5570b45cafbbe197f627625cd8>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1803c84f0 @ 0x1803c84f0 */

void FUN_1803c84f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = 0;
  do {
    puVar1 = *(undefined8 **)(param_1 + lVar3 * 8);
    if (puVar1 != (undefined8 *)0x0) {
      lVar2 = __RTCastToVoid(puVar1);
      (**(code **)*puVar1)(puVar1,0,(undefined8 *)*puVar1,param_4,uVar4);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
    }
    *(undefined8 *)(param_1 + lVar3 * 8) = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 < 2);
  return;
}




/* FUN_1803c8580 @ 0x1803c8580 */

void FUN_1803c8580(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  iVar1 = _Mtx_unlock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_1803c85e0 @ 0x1803c85e0 */

undefined8 *
FUN_1803c85e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<64>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[0x1a] = 0;
  _Cnd_init_in_situ(param_1 + 0x1d);
  _Mtx_init_in_situ(param_1 + 0x26,2,param_3,param_4,uVar1);
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xe) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xbf800000;
  param_1[0xf] = 0xffffffffbf800000;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  LOCK();
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  UNLOCK();
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x1b) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0xdc) = 0;
  UNLOCK();
  FUN_1803c8580(param_1 + 0x1d);
  LOCK();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  UNLOCK();
  *(undefined1 *)((longlong)param_1 + 0x194) = 0;
  return param_1;
}




/* FUN_1803c8710 @ 0x1803c8710 */

undefined4 FUN_1803c8710(void)

{
  return DAT_180da0bc8;
}




/* rglnative_script_component_meta_register @ 0x1803c8720 */

undefined8 * rglnative_script_component_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x1a;
  strcpy_s((char *)param_2[1],0x80,"rglNative_script_component");
  return param_2;
}




/* FUN_1803c87a0 @ 0x1803c87a0 */

undefined8 * FUN_1803c87a0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglScript_component::vftable;
  param_1[3] = 0;
  puVar1 = param_1 + 4;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 3;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *param_1 = rglNative_script_component::vftable;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xd;
  lVar2 = param_1[3];
  if (param_1[3] != param_2) {
    lVar2 = param_2;
  }
  param_1[3] = lVar2;
  param_1[2] = param_3;
  return param_1;
}




/* FUN_1803c8850 @ 0x1803c8850 */

void * FUN_1803c8850(void *param_1,ulonglong param_2)

{
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803c8890 @ 0x1803c8890 */

void FUN_1803c8890(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglNative_script_component::vftable;
  if (param_1[0xb] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglScript_component::vftable;
  FUN_180353370(param_1 + 4,param_1[6],param_3,param_4,uVar1);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1803c8900 @ 0x1803c8900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c8900(longlong *param_1,longlong *param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar6;
  undefined1 auStack_348 [32];
  undefined1 local_328;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined1 local_298 [512];
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  ulonglong local_78;
  ulonglong uVar5;
  
  uVar3 = _UNK_180b281f8;
  uVar2 = _DAT_180b281f0;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  uVar5 = 0;
  lVar1 = param_1[0xc] - param_1[0xb] >> 0x3f;
  uVar6 = uVar5;
  if ((param_1[0xc] - param_1[0xb]) / 0x18 + lVar1 != lVar1) {
    do {
      lVar1 = param_1[0xb];
      memset(local_298,0,0x200);
      local_2b8 = 0;
      uStack_2b0 = 0;
      local_318 = _DAT_180ae2670;
      uStack_310 = _UNK_180ae2678;
      local_308 = _DAT_180ae2680;
      uStack_300 = _UNK_180ae2688;
      local_2f8 = DAT_180ae2690;
      uStack_2f4 = _UNK_180ae2694;
      uStack_2f0 = _UNK_180ae2698;
      uStack_2ec = _UNK_180ae269c;
      local_98 = 0;
      local_90 = 0;
      local_88 = 0;
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2a8 = 0;
      local_2d8 = uVar2;
      uStack_2d0 = uVar3;
      local_2e8 = _DAT_180ae26a0;
      uStack_2e4 = _UNK_180ae26a4;
      uStack_2e0 = _UNK_180ae26a8;
      uStack_2dc = _UNK_180ae26ac;
      (**(code **)(*param_2 + 0x168))
                (param_2,*(undefined4 *)(uVar6 + lVar1),&local_318,
                 *(undefined4 *)(uVar6 + 0x10 + lVar1));
      local_328 = param_3;
      (**(code **)(*param_1 + 0x128))
                (param_1,*(undefined4 *)(uVar6 + lVar1),&local_318,
                 *(undefined4 *)(uVar6 + 0x10 + lVar1));
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = uVar6 + 0x18;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)((param_1[0xc] - param_1[0xb]) / 0x18));
  }
  return;
}




/* FUN_1803c8ad0 @ 0x1803c8ad0 */

void FUN_1803c8ad0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *_Dst;
  void *pvVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 *_Src;
  undefined4 *puVar6;
  ulonglong uVar7;
  int iVar8;
  
  lVar5 = *(longlong *)(param_1 + 0x60) - *(longlong *)(param_1 + 0x58);
  lVar5 = lVar5 / 6 + (lVar5 >> 0x3f);
  uVar7 = (lVar5 >> 2) - (lVar5 >> 0x3f);
  vector_uint32_resize(param_2,uVar7);
  iVar8 = 0;
  if (uVar7 != 0) {
    lVar5 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x58);
      puVar6 = (undefined4 *)param_2[1];
      if (puVar6 < (undefined4 *)param_2[2]) {
        param_2[1] = (longlong)(puVar6 + 1);
        *puVar6 = *(undefined4 *)(lVar1 + lVar5);
      }
      else {
        _Src = (undefined4 *)*param_2;
        lVar2 = (longlong)puVar6 - (longlong)_Src >> 2;
        if (lVar2 == 0) {
          lVar2 = 1;
LAB_1803c8b85:
          _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 4,(char)param_2[3]);
          _Src = (undefined4 *)*param_2;
          puVar6 = (undefined4 *)param_2[1];
        }
        else {
          lVar2 = lVar2 * 2;
          if (lVar2 != 0) goto LAB_1803c8b85;
          _Dst = (undefined4 *)0x0;
        }
        puVar4 = _Dst;
        if (_Src != puVar6) {
          pvVar3 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
          puVar4 = (undefined4 *)((longlong)pvVar3 + ((longlong)puVar6 - (longlong)_Src >> 2) * 4);
        }
        *puVar4 = *(undefined4 *)(lVar1 + lVar5);
        if (*param_2 != 0) {
          FUN_18074b280();
        }
        *param_2 = (longlong)_Dst;
        param_2[2] = (longlong)(_Dst + lVar2);
        param_2[1] = (longlong)(puVar4 + 1);
      }
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 0x18;
    } while ((ulonglong)(longlong)iVar8 < uVar7);
  }
  return;
}




/* FUN_1803c8c20 @ 0x1803c8c20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c8c20(longlong param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  uint uVar15;
  int *piVar16;
  undefined **local_28;
  undefined1 *local_20;
  int local_18;
  
  piVar13 = (int *)0x0;
  switch(param_4) {
  case 0:
    FUN_1803c9cf0(param_1,&local_28,param_2);
    puVar14 = &DAT_180a6d643;
    if (local_20 != (undefined1 *)0x0) {
      puVar14 = local_20;
    }
    memcpy(param_3 + 0x10,puVar14,(longlong)local_18);
    local_28 = rglVarString::vftable;
    if (local_20 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    break;
  case 1:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          param_3[0x50] = *(undefined8 *)_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    param_3[0x50] = **(undefined8 **)(piVar13 + 2);
    return;
  case 2:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    *(undefined4 *)(param_3 + 0x51) = **(undefined4 **)(piVar13 + 2);
    return;
  case 3:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          *(uint *)((longlong)param_3 + 0x28c) = (uint)*_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    *(uint *)((longlong)param_3 + 0x28c) = (uint)**(byte **)(piVar13 + 2);
    return;
  case 4:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          *(undefined4 *)(param_3 + 0x52) = *(undefined4 *)_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    *(undefined4 *)(param_3 + 0x52) = **(undefined4 **)(piVar13 + 2);
    return;
  case 5:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          uVar4 = *(undefined8 *)(_DAT_00000008 + 8);
          param_3[10] = *(undefined8 *)_DAT_00000008;
          param_3[0xb] = uVar4;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    uVar4 = (*(undefined8 **)(piVar13 + 2))[1];
    param_3[10] = **(undefined8 **)(piVar13 + 2);
    param_3[0xb] = uVar4;
    return;
  case 6:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          param_3[0xc] = *(undefined8 *)_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    param_3[0xc] = **(undefined8 **)(piVar13 + 2);
    return;
  case 7:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          param_3[0xd] = *(undefined8 *)_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    param_3[0xd] = **(undefined8 **)(piVar13 + 2);
    return;
  case 8:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          param_3[0xe] = *(undefined8 *)_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    param_3[0xe] = **(undefined8 **)(piVar13 + 2);
    return;
  case 9:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    piVar16 = piVar13;
    if (lVar11 != lVar3) {
      do {
        if (*piVar12 == param_2) {
          piVar13 = piVar1 + (longlong)(int)piVar16 * 6;
          break;
        }
        uVar15 = (int)piVar16 + 1;
        piVar16 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
      } while ((ulonglong)(longlong)(int)uVar15 < (ulonglong)(lVar11 - lVar3));
    }
    FUN_180722e70(&local_28,*(undefined8 *)(piVar13 + 2),piVar16,piVar1,0,0xfffffffffffffffe);
    puVar14 = &DAT_180a6d643;
    if (local_20 != (undefined1 *)0x0) {
      puVar14 = local_20;
    }
    memcpy(param_3 + 0x30,puVar14,(longlong)local_18);
    local_28 = rglVarString::vftable;
    if (local_20 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    break;
  case 10:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          param_3[0xf] = *(undefined8 *)_DAT_00000008;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    param_3[0xf] = **(undefined8 **)(piVar13 + 2);
    return;
  case 0xb:
    break;
  case 0xc:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar15 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar15;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar15) {
          uVar4 = *(undefined8 *)(_DAT_00000008 + 8);
          param_3[8] = *(undefined8 *)_DAT_00000008;
          param_3[9] = uVar4;
          return;
        }
      }
      piVar13 = piVar1 + (longlong)(int)piVar13 * 6;
    }
    uVar4 = (*(undefined8 **)(piVar13 + 2))[1];
    param_3[8] = **(undefined8 **)(piVar13 + 2);
    param_3[9] = uVar4;
    return;
  case 0xd:
    piVar1 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar1;
    piVar16 = piVar13;
    if (lVar11 != lVar3) {
      do {
        if (*piVar12 == param_2) {
          piVar13 = piVar1 + (longlong)(int)piVar16 * 6;
          break;
        }
        uVar15 = (int)piVar16 + 1;
        piVar12 = piVar12 + 6;
        piVar16 = (int *)(ulonglong)uVar15;
      } while ((ulonglong)(longlong)(int)uVar15 < (ulonglong)(lVar11 - lVar3));
    }
    puVar2 = *(undefined8 **)(piVar13 + 2);
    uVar4 = puVar2[1];
    uVar5 = puVar2[2];
    uVar6 = puVar2[3];
    uVar7 = puVar2[4];
    uVar8 = puVar2[5];
    uVar9 = puVar2[6];
    uVar10 = puVar2[7];
    *param_3 = *puVar2;
    param_3[1] = uVar4;
    param_3[2] = uVar5;
    param_3[3] = uVar6;
    param_3[4] = uVar7;
    param_3[5] = uVar8;
    param_3[6] = uVar9;
    param_3[7] = uVar10;
    return;
  default:
    goto switchD_1803c8c63_default;
  }
switchD_1803c8c63_default:
  return;
}




/* FUN_1803c93a0 @ 0x1803c93a0 */

int FUN_1803c93a0(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0x58);
  lVar4 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
  iVar5 = 0;
  lVar2 = lVar4 >> 0x3f;
  lVar4 = lVar4 / 0x18 + lVar2;
  piVar3 = piVar1;
  if (lVar4 != lVar2) {
    do {
      if (*piVar3 == param_2) {
        return piVar1[(longlong)iVar5 * 6 + 4];
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 6;
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(lVar4 - lVar2));
  }
  return -1;
}




/* FUN_1803c9400 @ 0x1803c9400 */

ulonglong FUN_1803c9400(longlong param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int *piVar7;
  
  piVar1 = *(int **)(param_1 + 0x58);
  piVar7 = (int *)0x0;
  lVar4 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
  lVar2 = lVar4 >> 0x3f;
  lVar5 = lVar4 / 0x18 + lVar2;
  lVar4 = -lVar2;
  piVar3 = piVar1;
  if (lVar5 != lVar2) {
    while (*piVar3 != param_2) {
      uVar6 = (int)piVar7 + 1;
      piVar7 = (int *)(ulonglong)uVar6;
      piVar3 = piVar3 + 6;
      if ((ulonglong)(lVar5 + lVar4) <= (ulonglong)(longlong)(int)uVar6) {
        return (ulonglong)piVar3 & 0xffffffffffffff00;
      }
    }
    lVar4 = (longlong)(int)piVar7;
    piVar7 = piVar1 + lVar4 * 6;
  }
  return CONCAT71((int7)((ulonglong)lVar4 >> 8),piVar7 != (int *)0x0);
}




/* FUN_1803c9470 @ 0x1803c9470 */

void FUN_1803c9470(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *_Dst;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *_Src;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  
  pcVar5 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 8);
  }
  iVar2 = 0x1505;
  cVar1 = *pcVar5;
  while (cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    iVar2 = iVar2 * 0x21 + (int)cVar1;
    cVar1 = *pcVar5;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x60);
  if (puVar7 < *(undefined8 **)(param_1 + 0x68)) {
    *(undefined8 **)(param_1 + 0x60) = puVar7 + 3;
    *puVar7 = CONCAT44(iStack_24,iVar2);
    puVar7[1] = param_3;
    puVar7[2] = CONCAT44(uStack_14,param_4);
    return;
  }
  _Src = *(undefined8 **)(param_1 + 0x58);
  lVar6 = ((longlong)puVar7 - (longlong)_Src) / 0x18;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) {
      _Dst = (int *)0x0;
      goto LAB_1803c9568;
    }
  }
  _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x18,*(undefined1 *)(param_1 + 0x70));
  _Src = *(undefined8 **)(param_1 + 0x58);
  puVar7 = *(undefined8 **)(param_1 + 0x60);
LAB_1803c9568:
  piVar4 = _Dst;
  if (_Src != puVar7) {
    pvVar3 = memmove(_Dst,_Src,(longlong)puVar7 - (longlong)_Src);
    piVar4 = (int *)((longlong)pvVar3 + (((longlong)puVar7 - (longlong)_Src) / 0x18) * 0x18);
  }
  iStack_20 = (int)param_3;
  iStack_1c = (int)((ulonglong)param_3 >> 0x20);
  *piVar4 = iVar2;
  piVar4[1] = iStack_24;
  piVar4[2] = iStack_20;
  piVar4[3] = iStack_1c;
  *(ulonglong *)(piVar4 + 4) = CONCAT44(uStack_14,param_4);
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FUN_18074b280();
  }
  *(int **)(param_1 + 0x58) = _Dst;
  *(int **)(param_1 + 0x68) = _Dst + lVar6 * 6;
  *(int **)(param_1 + 0x60) = piVar4 + 6;
  return;
}




/* FUN_1803c9600 @ 0x1803c9600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c9600(longlong param_1,int param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined **local_30;
  longlong local_28;
  
  puVar2 = _DAT_00000008;
  iVar15 = (int)param_4;
  if (iVar15 == 0) {
    uVar10 = FUN_180722ca0(&local_30,param_3 + 0x10,param_3,param_4,0xfffffffffffffffe);
    FUN_1803c9d80(param_1,param_2,uVar10);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
    return;
  }
  if (iVar15 == 1) {
    piVar13 = (int *)0x0;
    piVar17 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar17;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar14 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar14;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar14) {
          *_DAT_00000008 = param_3[0x50];
          return;
        }
      }
      piVar13 = piVar17 + (longlong)(int)piVar13 * 6;
    }
    **(undefined8 **)(piVar13 + 2) = param_3[0x50];
    return;
  }
  if (iVar15 == 2) {
    piVar13 = (int *)0x0;
    piVar17 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar17;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar14 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar14;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar14) {
          *(undefined4 *)_DAT_00000008 = *(undefined4 *)(param_3 + 0x51);
          return;
        }
      }
      piVar13 = piVar17 + (longlong)(int)piVar13 * 6;
    }
    **(undefined4 **)(piVar13 + 2) = *(undefined4 *)(param_3 + 0x51);
    return;
  }
  if (iVar15 == 3) {
    bVar18 = *(int *)((longlong)param_3 + 0x28c) != 0;
    piVar13 = (int *)0x0;
    piVar17 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar17;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar14 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar14;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar14) {
          *(bool *)_DAT_00000008 = bVar18;
          return;
        }
      }
      piVar13 = piVar17 + (longlong)(int)piVar13 * 6;
    }
    *(bool *)*(undefined8 *)(piVar13 + 2) = bVar18;
    return;
  }
  if (iVar15 == 4) {
    piVar13 = (int *)0x0;
    piVar17 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar17;
    if (lVar11 != lVar3) {
      while (*piVar12 != param_2) {
        uVar14 = (int)piVar13 + 1;
        piVar13 = (int *)(ulonglong)uVar14;
        piVar12 = piVar12 + 6;
        if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)uVar14) {
          *(undefined4 *)_DAT_00000008 = *(undefined4 *)(param_3 + 0x52);
          return;
        }
      }
      piVar13 = piVar17 + (longlong)(int)piVar13 * 6;
    }
    **(undefined4 **)(piVar13 + 2) = *(undefined4 *)(param_3 + 0x52);
    return;
  }
  if (iVar15 == 5) {
    uVar19 = *(undefined4 *)(param_3 + 10);
    uVar20 = *(undefined4 *)((longlong)param_3 + 0x54);
    uVar21 = *(undefined4 *)(param_3 + 0xb);
    uVar22 = *(undefined4 *)((longlong)param_3 + 0x5c);
    piVar13 = (int *)0x0;
    piVar17 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar17;
    if (lVar11 == lVar3) goto LAB_1803c9995;
    while (iVar15 = (int)piVar13, *piVar12 != param_2) {
      piVar13 = (int *)(ulonglong)(iVar15 + 1U);
      piVar12 = piVar12 + 6;
      if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)(iVar15 + 1U)) {
        *(undefined4 *)_DAT_00000008 = uVar19;
        *(undefined4 *)((longlong)puVar2 + 4) = uVar20;
        *(undefined4 *)(puVar2 + 1) = uVar21;
        *(undefined4 *)((longlong)puVar2 + 0xc) = uVar22;
        return;
      }
    }
  }
  else {
    if (iVar15 != 0xc) {
      if (iVar15 == 6) {
        uVar10 = param_3[0xc];
        piVar13 = (int *)0x0;
        piVar17 = *(int **)(param_1 + 0x58);
        lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
        lVar3 = lVar11 >> 0x3f;
        lVar11 = lVar11 / 0x18 + lVar3;
        piVar12 = piVar17;
        if (lVar11 == lVar3) goto LAB_1803c9b75;
        while (iVar15 = (int)piVar13, *piVar12 != param_2) {
          piVar13 = (int *)(ulonglong)(iVar15 + 1U);
          piVar12 = piVar12 + 6;
          if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)(iVar15 + 1U)) {
            *_DAT_00000008 = uVar10;
            return;
          }
        }
      }
      else if (iVar15 == 7) {
        uVar10 = param_3[0xd];
        piVar13 = (int *)0x0;
        piVar17 = *(int **)(param_1 + 0x58);
        lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
        lVar3 = lVar11 >> 0x3f;
        lVar11 = lVar11 / 0x18 + lVar3;
        piVar12 = piVar17;
        if (lVar11 == lVar3) goto LAB_1803c9b75;
        while (iVar15 = (int)piVar13, *piVar12 != param_2) {
          piVar13 = (int *)(ulonglong)(iVar15 + 1U);
          piVar12 = piVar12 + 6;
          if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)(iVar15 + 1U)) {
            *_DAT_00000008 = uVar10;
            return;
          }
        }
      }
      else if (iVar15 == 8) {
        uVar10 = param_3[0xe];
        iVar15 = 0;
        piVar13 = (int *)0x0;
        piVar17 = *(int **)(param_1 + 0x58);
        lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
        lVar3 = lVar11 >> 0x3f;
        lVar11 = lVar11 / 0x18 + lVar3;
        piVar12 = piVar17;
        if (lVar11 == lVar3) goto LAB_1803c9b75;
        while (*piVar12 != param_2) {
          iVar15 = iVar15 + 1;
          piVar12 = piVar12 + 6;
          if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)iVar15) {
            *_DAT_00000008 = uVar10;
            return;
          }
        }
      }
      else {
        if (iVar15 != 10) {
          if (iVar15 == 0xd) {
            uVar10 = param_3[1];
            uVar4 = param_3[2];
            uVar5 = param_3[3];
            uVar6 = param_3[4];
            uVar7 = param_3[5];
            uVar8 = param_3[6];
            uVar9 = param_3[7];
            piVar13 = (int *)0x0;
            piVar17 = *(int **)(param_1 + 0x58);
            lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
            lVar3 = lVar11 >> 0x3f;
            lVar11 = lVar11 / 0x18 + lVar3;
            piVar12 = piVar17;
            piVar16 = piVar13;
            if (lVar11 != lVar3) {
              do {
                if (*piVar12 == param_2) {
                  piVar13 = piVar17 + (longlong)(int)piVar16 * 6;
                  break;
                }
                uVar14 = (int)piVar16 + 1;
                piVar12 = piVar12 + 6;
                piVar16 = (int *)(ulonglong)uVar14;
              } while ((ulonglong)(longlong)(int)uVar14 < (ulonglong)(lVar11 - lVar3));
            }
            puVar2 = *(undefined8 **)(piVar13 + 2);
            *puVar2 = *param_3;
            puVar2[1] = uVar10;
            puVar2[2] = uVar4;
            puVar2[3] = uVar5;
            puVar2[4] = uVar6;
            puVar2[5] = uVar7;
            puVar2[6] = uVar8;
            puVar2[7] = uVar9;
            return;
          }
          if (iVar15 != 9) {
            return;
          }
          uVar10 = FUN_180722ca0(&local_30,param_3 + 0x30,param_3,param_4,0xfffffffffffffffe);
          piVar13 = (int *)0x0;
          piVar17 = *(int **)(param_1 + 0x58);
          lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
          lVar3 = lVar11 >> 0x3f;
          lVar11 = lVar11 / 0x18 + lVar3;
          piVar12 = piVar17;
          piVar16 = piVar13;
          if (lVar11 != lVar3) {
            do {
              if (*piVar12 == param_2) {
                piVar13 = piVar17 + (longlong)(int)piVar16 * 6;
                break;
              }
              uVar14 = (int)piVar16 + 1;
              piVar12 = piVar12 + 6;
              piVar16 = (int *)(ulonglong)uVar14;
            } while ((ulonglong)(longlong)(int)uVar14 < (ulonglong)(lVar11 - lVar3));
          }
          FUN_180722f70(*(undefined8 *)(piVar13 + 2),uVar10);
          local_30 = rglVarString::vftable;
          if (local_28 == 0) {
            return;
          }
          FUN_18074b280();
          return;
        }
        uVar10 = param_3[0xf];
        iVar15 = 0;
        piVar13 = (int *)0x0;
        piVar17 = *(int **)(param_1 + 0x58);
        lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
        lVar3 = lVar11 >> 0x3f;
        lVar11 = lVar11 / 0x18 + lVar3;
        piVar12 = piVar17;
        if (lVar11 == lVar3) goto LAB_1803c9b75;
        while (*piVar12 != param_2) {
          iVar15 = iVar15 + 1;
          piVar12 = piVar12 + 6;
          if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)iVar15) {
            *_DAT_00000008 = uVar10;
            return;
          }
        }
      }
      piVar13 = piVar17 + (longlong)iVar15 * 6;
LAB_1803c9b75:
      **(undefined8 **)(piVar13 + 2) = uVar10;
      return;
    }
    uVar19 = *(undefined4 *)(param_3 + 8);
    uVar20 = *(undefined4 *)((longlong)param_3 + 0x44);
    uVar21 = *(undefined4 *)(param_3 + 9);
    uVar22 = *(undefined4 *)((longlong)param_3 + 0x4c);
    piVar13 = (int *)0x0;
    piVar17 = *(int **)(param_1 + 0x58);
    lVar11 = *(longlong *)(param_1 + 0x60) - (longlong)piVar17;
    lVar3 = lVar11 >> 0x3f;
    lVar11 = lVar11 / 0x18 + lVar3;
    piVar12 = piVar17;
    if (lVar11 == lVar3) goto LAB_1803c9995;
    while (iVar15 = (int)piVar13, *piVar12 != param_2) {
      piVar13 = (int *)(ulonglong)(iVar15 + 1U);
      piVar12 = piVar12 + 6;
      if ((ulonglong)(lVar11 - lVar3) <= (ulonglong)(longlong)(int)(iVar15 + 1U)) {
        *(undefined4 *)_DAT_00000008 = uVar19;
        *(undefined4 *)((longlong)puVar2 + 4) = uVar20;
        *(undefined4 *)(puVar2 + 1) = uVar21;
        *(undefined4 *)((longlong)puVar2 + 0xc) = uVar22;
        return;
      }
    }
  }
  piVar13 = piVar17 + (longlong)iVar15 * 6;
LAB_1803c9995:
  puVar1 = *(undefined4 **)(piVar13 + 2);
  *puVar1 = uVar19;
  puVar1[1] = uVar20;
  puVar1[2] = uVar21;
  puVar1[3] = uVar22;
  return;
}




/* FUN_1803c9cf0 @ 0x1803c9cf0 */

undefined8 FUN_1803c9cf0(longlong param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  uint uVar5;
  int *piVar7;
  int *piVar6;
  
  piVar7 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x58);
  lVar4 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
  lVar2 = lVar4 >> 0x3f;
  lVar4 = lVar4 / 0x18 + lVar2;
  piVar3 = piVar1;
  piVar6 = piVar7;
  if (lVar4 != lVar2) {
    do {
      if (*piVar3 == param_3) {
        piVar7 = piVar1 + (longlong)(int)piVar6 * 6;
        break;
      }
      uVar5 = (int)piVar6 + 1;
      piVar6 = (int *)(ulonglong)uVar5;
      piVar3 = piVar3 + 6;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(lVar4 - lVar2));
  }
  FUN_180722e70(param_2,*(undefined8 *)(piVar7 + 2),param_3,piVar6,0,0xfffffffffffffffe);
  return param_2;
}




/* FUN_1803c9d80 @ 0x1803c9d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c9d80(longlong param_1,int param_2,undefined8 param_3)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  uint uVar5;
  int *piVar6;
  
  piVar1 = *(int **)(param_1 + 0x58);
  piVar6 = (int *)0x0;
  lVar4 = *(longlong *)(param_1 + 0x60) - (longlong)piVar1;
  lVar2 = lVar4 >> 0x3f;
  lVar4 = lVar4 / 0x18 + lVar2;
  piVar3 = piVar1;
  if (lVar4 != lVar2) {
    while (*piVar3 != param_2) {
      uVar5 = (int)piVar6 + 1;
      piVar6 = (int *)(ulonglong)uVar5;
      piVar3 = piVar3 + 6;
      if ((ulonglong)(lVar4 - lVar2) <= (ulonglong)(longlong)(int)uVar5) {
        FUN_180722f70(_DAT_00000008,param_3);
        return;
      }
    }
    piVar6 = piVar1 + (longlong)(int)piVar6 * 6;
  }
  FUN_180722f70(*(undefined8 *)(piVar6 + 2),param_3);
  return;
}




/* FUN_1803c9df0 @ 0x1803c9df0 */

undefined8 * FUN_1803c9df0(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglScript_component::vftable;
  FUN_180353370(param_1 + 4,param_1[6],param_3,param_4,0xfffffffffffffffe);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803c9e60 @ 0x1803c9e60 */

void FUN_1803c9e60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180353370(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1803c9e80 @ 0x1803c9e80 */

void FUN_1803c9e80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180353370(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1803c9eb0 @ 0x1803c9eb0 */

void FUN_1803c9eb0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180353370(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1803c9ee0 @ 0x1803c9ee0 */

undefined8 * FUN_1803c9ee0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = face_visual_test_script::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* face_mesh_load_head_male_x @ 0x1803c9f30 */

undefined8 face_mesh_load_head_male_x(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *local_res8;
  longlong *local_res10;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar10 = *(longlong *)(lVar2 + 0x20);
  bVar1 = *(byte *)(lVar2 + 0x311);
  iVar12 = 0;
  lVar14 = *(longlong *)(lVar2 + 0xf0);
  if (*(longlong *)(lVar2 + 0xf8) - lVar14 >> 3 != 0) {
    lVar13 = 0;
    do {
      plVar3 = *(longlong **)(lVar14 + lVar13);
      if (((bVar1 & 1) == 0) || (plVar3 != (longlong *)0x0)) {
        (**(code **)(*plVar3 + 0x1f0))(plVar3,0);
        if (*(longlong *)(lVar2 + 0x20) != 0) {
          FUN_1802937a0(plVar3);
        }
      }
      iVar12 = iVar12 + 1;
      lVar13 = lVar13 + 8;
      lVar14 = *(longlong *)(lVar2 + 0xf0);
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(*(longlong *)(lVar2 + 0xf8) - lVar14 >> 3));
  }
  vector_clear_pointers(lVar2 + 0xf0);
  vector_clear_pointers(lVar2 + 0x1f8);
  puVar11 = *(undefined8 **)(lVar2 + 0x1d8);
  if (puVar11 != *(undefined8 **)(lVar2 + 0x1e0)) {
    do {
      FUN_180345110(*puVar11,0,0,0,0);
      puVar11 = puVar11 + 1;
    } while (puVar11 != *(undefined8 **)(lVar2 + 0x1e0));
  }
  if (*(longlong *)(lVar2 + 0x298) != 0) {
    FUN_18035b300();
  }
  uVar9 = DAT_180d91db8;
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_50 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  *(undefined8 *)pcVar8 = s_head_male_x_180b03038._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_head_male_x_180b03038._8_4_;
  local_48 = 0xb;
  local_40._0_4_ = uVar7;
  uVar9 = resource_find_meta_mesh_warn(uVar9,&local_58,1);
  local_58 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_50 = (char *)0x0;
  local_40 = (ulonglong)local_40._4_4_ << 0x20;
  local_58 = rglString_base::vftable;
  uVar7 = FUN_1802b6220(uVar9,&local_res8);
  find_material_resource(uVar7,&local_res10,"head_male_x",1);
  (**(code **)(*local_res8 + 0x128))(local_res8,&local_res10);
  FUN_180349940(*(undefined8 *)(param_1 + 0x18),local_res8,1);
  uVar9 = 0;
  lVar2 = lVar10 + 0x994e8;
  lVar10 = *(longlong *)(lVar10 + 0x994f0);
  if (lVar10 != lVar2) {
    uVar9 = 1;
    do {
      lVar14 = *(longlong *)(lVar10 + 0x20);
      lVar13 = *(longlong *)(param_1 + 0x18);
      uVar7 = *(undefined4 *)(lVar13 + 0xa0);
      uVar4 = *(undefined4 *)(lVar13 + 0xa4);
      uVar5 = *(undefined4 *)(lVar13 + 0xa8);
      uVar6 = *(undefined4 *)(lVar13 + 0xac);
      *(undefined1 *)(lVar14 + 0x638) = 1;
      *(undefined4 *)(lVar14 + 0x63c) = uVar7;
      *(undefined4 *)(lVar14 + 0x640) = uVar4;
      *(undefined4 *)(lVar14 + 0x644) = uVar5;
      *(undefined4 *)(lVar14 + 0x648) = uVar6;
      *(undefined4 *)(lVar14 + 0x64c) = 0x3f199999;
      lVar10 = FUN_180772760(lVar10);
    } while (lVar10 != lVar2);
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return uVar9;
}




/* FUN_1803ca1d0 @ 0x1803ca1d0 */

void FUN_1803ca1d0(longlong param_1)

{
  undefined1 uVar1;
  
  if ((*(char *)(param_1 + 0x78) == '\0') ||
     (*(int *)(DAT_180d91da8 + 0x770) != *(int *)(param_1 + 0x7c))) {
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(DAT_180d91da8 + 0x770);
    uVar1 = face_mesh_load_head_male_x(param_1);
    *(undefined1 *)(param_1 + 0x78) = uVar1;
  }
  return;
}




/* FUN_1803ca210 @ 0x1803ca210 */

void FUN_1803ca210(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001803ca213. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x98))();
  return;
}




/* editor_set_normal_property @ 0x1803ca220 */

undefined8 * editor_set_normal_property(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  puVar7 = param_1;
  FUN_1803c87a0();
  *puVar7 = gi_partial_bake_probe::vftable;
  plVar1 = puVar7 + 0x10;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar7[0x11] = 0;
  *(undefined4 *)(puVar7 + 0x12) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar7[0x13] = 0;
  puVar7[0x11] = 0;
  *(undefined4 *)(puVar7 + 0x12) = 0;
  *(undefined1 *)(puVar7 + 0xf) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,"Normal");
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13);
  *pcVar6 = '\0';
  local_78 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar4 = s_Partial_Bake_For_Current_Level_180b031e0._12_4_;
  uVar3 = s_Partial_Bake_For_Current_Level_180b031e0._8_4_;
  uVar2 = s_Partial_Bake_For_Current_Level_180b031e0._4_4_;
  *(undefined4 *)pcVar6 = s_Partial_Bake_For_Current_Level_180b031e0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar2;
  *(undefined4 *)(pcVar6 + 8) = uVar3;
  *(undefined4 *)(pcVar6 + 0xc) = uVar4;
  *(undefined8 *)(pcVar6 + 0x10) = s_Partial_Bake_For_Current_Level_180b031e0._16_8_;
  *(undefined4 *)(pcVar6 + 0x18) = s_Partial_Bake_For_Current_Level_180b031e0._24_4_;
  *(undefined2 *)(pcVar6 + 0x1c) = s_Partial_Bake_For_Current_Level_180b031e0._28_2_;
  pcVar6[0x1e] = s_Partial_Bake_For_Current_Level_180b031e0[0x1e];
  local_70 = 0x1e;
  local_68._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_80,param_1 + 0xf,0xb);
  local_80 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_78 = (char *)0x0;
  local_68 = (ulonglong)local_68._4_4_ << 0x20;
  local_80 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_58 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar4 = s_RayCast_Quality_180b03208._12_4_;
  uVar3 = s_RayCast_Quality_180b03208._8_4_;
  uVar2 = s_RayCast_Quality_180b03208._4_4_;
  local_48 = CONCAT44(local_48._4_4_,uVar5);
  *(undefined4 *)pcVar6 = s_RayCast_Quality_180b03208._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar2;
  *(undefined4 *)(pcVar6 + 8) = uVar3;
  *(undefined4 *)(pcVar6 + 0xc) = uVar4;
  local_50 = 0xf;
  FUN_1803c9470(param_1,&local_60,plVar1,9);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  return param_1;
}




/* FUN_1803ca400 @ 0x1803ca400 */

void * FUN_1803ca400(void *param_1,ulonglong param_2)

{
  *(undefined8 *)((longlong)param_1 + 0x80) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x88) = 0;
  *(undefined4 *)((longlong)param_1 + 0x98) = 0;
  *(undefined8 *)((longlong)param_1 + 0x80) = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* editor_set_raycast_quality @ 0x1803ca490 */

void editor_set_raycast_quality(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  undefined4 *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  uVar5 = 0xfffffffffffffffe;
  if ((*(int *)(param_2 + 0x10) == 0xf) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"RayCast Quality"), iVar1 == 0)) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
    *pcVar3 = '\0';
    local_58 = pcVar3;
    uVar2 = FUN_18074b310(pcVar3);
    local_48 = CONCAT44(local_48._4_4_,uVar2);
    *(undefined4 *)pcVar3 = s_Normal_180b03200._0_4_;
    *(undefined2 *)(pcVar3 + 4) = s_Normal_180b03200._4_2_;
    pcVar3[6] = s_Normal_180b03200[6];
    local_50 = 6;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (undefined4 *)0x0;
    local_30 = 0;
    puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar4 = 0;
    local_38 = puVar4;
    uVar2 = FUN_18074b310(puVar4);
    local_28 = CONCAT44(local_28._4_4_,uVar2);
    *puVar4 = DAT_180af31f8;
    *(undefined1 *)(puVar4 + 1) = DAT_180af31fc;
    local_30 = 4;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1803ca620 @ 0x1803ca620 */

undefined8 * FUN_1803ca620(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = mass_selection::vftable;
  if (param_1[0x14] != 0) {
    FUN_18074b280();
  }
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803ca690 @ 0x1803ca690 */

undefined8 * FUN_1803ca690(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  puVar7 = param_1;
  FUN_1803c87a0();
  *puVar7 = mass_selection::vftable;
  puVar7[0x14] = 0;
  puVar7[0x15] = 0;
  puVar7[0x16] = 0;
  *(undefined4 *)(puVar7 + 0x17) = 3;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (char *)0x0;
  local_128 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar6 = '\0';
  local_130 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Bounding_Box_Constraint_180b033c0._12_4_;
  uVar1 = s_Bounding_Box_Constraint_180b033c0._8_4_;
  uVar5 = s_Bounding_Box_Constraint_180b033c0._4_4_;
  *(undefined4 *)pcVar6 = s_Bounding_Box_Constraint_180b033c0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar5;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined8 *)(pcVar6 + 0x10) = s_Bounding_Box_Constraint_180b033c0._16_8_;
  local_128 = 0x17;
  local_120._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_138,(longlong)param_1 + 0x7c,2);
  local_138 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_130 = (char *)0x0;
  local_120 = (ulonglong)local_120._4_4_ << 0x20;
  local_138 = rglString_base::vftable;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (char *)0x0;
  local_108 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_110 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Select_Prefabs_180b033b0._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Select_Prefabs_180b033b0._8_4_;
  *(undefined2 *)(pcVar6 + 0xc) = s_Select_Prefabs_180b033b0._12_2_;
  pcVar6[0xe] = s_Select_Prefabs_180b033b0[0xe];
  local_108 = 0xe;
  local_100._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_118,(longlong)param_1 + 0x79,3);
  local_118 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_110 = (char *)0x0;
  local_100 = (ulonglong)local_100._4_4_ << 0x20;
  local_118 = rglString_base::vftable;
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = (char *)0x0;
  local_e8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_f0 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Select_Decals_180b03418._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Select_Decals_180b03418._8_4_;
  *(undefined2 *)(pcVar6 + 0xc) = s_Select_Decals_180b03418._12_2_;
  local_e8 = 0xd;
  local_e0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_f8,(longlong)param_1 + 0x7a,3);
  local_f8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_f0 = (char *)0x0;
  local_e0 = (ulonglong)local_e0._4_4_ << 0x20;
  local_f8 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (char *)0x0;
  local_c8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_d0 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Select_Objects_180b03408._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Select_Objects_180b03408._8_4_;
  *(undefined2 *)(pcVar6 + 0xc) = s_Select_Objects_180b03408._12_2_;
  pcVar6[0xe] = s_Select_Objects_180b03408[0xe];
  local_c8 = 0xe;
  local_c0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_d8,param_1 + 0xf,0xb);
  local_d8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_d0 = (char *)0x0;
  local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
  local_d8 = rglString_base::vftable;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar6 = '\0';
  local_b0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Random_Rotate_Min_180b033f0._12_4_;
  uVar1 = s_Random_Rotate_Min_180b033f0._8_4_;
  uVar5 = s_Random_Rotate_Min_180b033f0._4_4_;
  *(undefined4 *)pcVar6 = s_Random_Rotate_Min_180b033f0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar5;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined2 *)(pcVar6 + 0x10) = s_Random_Rotate_Min_180b033f0._16_2_;
  local_a8 = 0x11;
  local_a0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_b8,param_1 + 0x10,5);
  local_b8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_b0 = (char *)0x0;
  local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar6 = '\0';
  local_90 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Random_Rotate_Max_180b033d8._12_4_;
  uVar1 = s_Random_Rotate_Max_180b033d8._8_4_;
  uVar5 = s_Random_Rotate_Max_180b033d8._4_4_;
  *(undefined4 *)pcVar6 = s_Random_Rotate_Max_180b033d8._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar5;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined2 *)(pcVar6 + 0x10) = s_Random_Rotate_Max_180b033d8._16_2_;
  local_88 = 0x11;
  local_80._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_98,param_1 + 0x12,5);
  local_98 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_90 = (char *)0x0;
  local_80 = (ulonglong)local_80._4_4_ << 0x20;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2a,0x13);
  *pcVar6 = '\0';
  local_70 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar3 = s_Apply_Random_Rotation_to_Selecte_180b03440._8_8_;
  *(undefined8 *)pcVar6 = s_Apply_Random_Rotation_to_Selecte_180b03440._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar3;
  uVar2 = s_Apply_Random_Rotation_to_Selecte_180b03440._28_4_;
  uVar1 = s_Apply_Random_Rotation_to_Selecte_180b03440._24_4_;
  uVar5 = s_Apply_Random_Rotation_to_Selecte_180b03440._20_4_;
  *(undefined4 *)(pcVar6 + 0x10) = s_Apply_Random_Rotation_to_Selecte_180b03440._16_4_;
  *(undefined4 *)(pcVar6 + 0x14) = uVar5;
  *(undefined4 *)(pcVar6 + 0x18) = uVar1;
  *(undefined4 *)(pcVar6 + 0x1c) = uVar2;
  *(undefined8 *)(pcVar6 + 0x20) = s_Apply_Random_Rotation_to_Selecte_180b03440._32_8_;
  *(undefined2 *)(pcVar6 + 0x28) = s_Apply_Random_Rotation_to_Selecte_180b03440._40_2_;
  local_68 = 0x29;
  local_60._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_78,param_1 + 0xf,0xb);
  local_78 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_70 = (char *)0x0;
  local_60 = (ulonglong)local_60._4_4_ << 0x20;
  local_78 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar6 = '\0';
  local_50 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Revert_Last_Rotations_180b03428._12_4_;
  uVar1 = s_Revert_Last_Rotations_180b03428._8_4_;
  uVar5 = s_Revert_Last_Rotations_180b03428._4_4_;
  local_40 = CONCAT44(local_40._4_4_,uVar4);
  *(undefined4 *)pcVar6 = s_Revert_Last_Rotations_180b03428._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar5;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined4 *)(pcVar6 + 0x10) = s_Revert_Last_Rotations_180b03428._16_4_;
  *(undefined2 *)(pcVar6 + 0x14) = s_Revert_Last_Rotations_180b03428._20_2_;
  local_48 = 0x15;
  FUN_1803c9470(param_1,&local_58,param_1 + 0xf,0xb);
  local_58 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  return param_1;
}




/* scene_editor_selection_tools_ui @ 0x1803cac20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void scene_editor_selection_tools_ui(undefined8 param_1)

{
  undefined1 auStack_3c8 [32];
  undefined4 local_3a8;
  undefined ***local_3a0 [2];
  undefined8 local_390;
  undefined **local_388 [11];
  undefined4 local_330;
  undefined **local_328;
  char *local_320;
  undefined4 local_318;
  char local_310 [72];
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  char local_250 [72];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [72];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_390 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_3c8;
  local_3a8 = 0;
  local_328 = rglConstString<64>::vftable;
  local_320 = local_310;
  local_310[0] = '\0';
  local_318 = 0x17;
  strcpy_s(local_310,0x40,"Bounding Box Constraint");
  conststring64_construct_from_string(local_388,&local_328);
  local_330 = 2;
  local_3a8 = 1;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  local_3a8 = 0;
  local_3a0[0] = local_388;
  local_388[0] = rglString_base::vftable;
  local_328 = rglString_base::vftable;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0xe;
  strcpy_s(local_2b0,0x40,"Select Prefabs");
  conststring64_construct_from_string(local_388,&local_2c8);
  local_330 = 3;
  local_3a8 = 2;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  local_3a8 = 0;
  local_3a0[0] = local_388;
  local_388[0] = rglString_base::vftable;
  local_2c8 = rglString_base::vftable;
  local_268 = rglConstString<64>::vftable;
  local_260 = local_250;
  local_250[0] = '\0';
  local_258 = 0xd;
  strcpy_s(local_250,0x40,"Select Decals");
  conststring64_construct_from_string(local_388,&local_268);
  local_330 = 3;
  local_3a8 = 4;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  local_3a8 = 0;
  local_3a0[0] = local_388;
  local_388[0] = rglString_base::vftable;
  local_268 = rglString_base::vftable;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0xe;
  strcpy_s(local_1f0,0x40,"Select Objects");
  conststring64_construct_from_string(local_388,&local_208);
  local_330 = 0xb;
  local_3a8 = 8;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  local_3a8 = 0;
  local_3a0[0] = local_388;
  local_388[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0x11;
  strcpy_s(local_190,0x40,"Random Rotate Min");
  conststring64_construct_from_string(local_388,&local_1a8);
  local_330 = 5;
  local_3a8 = 0x10;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  local_3a8 = 0;
  local_3a0[0] = local_388;
  local_388[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x11;
  strcpy_s(local_130,0x40,"Random Rotate Max");
  conststring64_construct_from_string(local_388,&local_148);
  local_330 = 5;
  local_3a8 = 0x20;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  local_3a8 = 0;
  local_3a0[0] = local_388;
  local_388[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x29;
  strcpy_s(local_d0,0x40,"Apply Random Rotation to Selected Objects");
  conststring64_construct_from_string(local_388,&local_e8);
  local_330 = 0xb;
  local_3a8 = 0x40;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  local_3a8 = 0;
  local_3a0[0] = local_388;
  local_388[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x15;
  strcpy_s(local_70,0x40,"Revert Last Rotations");
  conststring64_construct_from_string(local_388,&local_88);
  local_330 = 0xb;
  local_3a8 = 0x80;
  string_map_insert_1801a4520(param_1,local_3a0,local_388);
  return;
}




/* FUN_1803cb190 @ 0x1803cb190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803cb190(longlong param_1)

{
  longlong lVar1;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_74 = _DAT_180b28750;
  uStack_6c = _UNK_180b28758;
  local_78 = DAT_180d00968;
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_64 = _DAT_180b288c0;
  uStack_5c = _UNK_180b288c8;
  local_48 = *(undefined8 *)(lVar1 + 0x70);
  uStack_40 = *(undefined8 *)(lVar1 + 0x78);
  local_38 = *(undefined8 *)(lVar1 + 0x80);
  uStack_30 = *(undefined8 *)(lVar1 + 0x88);
  local_28 = *(undefined8 *)(lVar1 + 0x90);
  uStack_20 = *(undefined8 *)(lVar1 + 0x98);
  local_18 = *(undefined4 *)(lVar1 + 0xa0);
  uStack_14 = *(undefined4 *)(lVar1 + 0xa4);
  uStack_10 = *(undefined4 *)(lVar1 + 0xa8);
  uStack_c = *(undefined4 *)(lVar1 + 0xac);
  if (*(char *)(DAT_180d9d9f8 + 0x50) != '\0') {
    FUN_180730950(DAT_180d9d9f8,&local_64,&local_74,&local_48,&local_78,1,0);
  }
  return;
}




/* FUN_1803cb230 @ 0x1803cb230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803cb230(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_180b28628;
  uVar1 = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x80) = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  *(undefined4 *)(param_1 + 0x7c) = 0x40e00000;
  *(undefined2 *)(param_1 + 0x79) = 0x101;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  return;
}




/* FUN_1803cb260 @ 0x1803cb260 */

undefined8 * FUN_1803cb260(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = mesh_bender::vftable;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803cb2d0 @ 0x1803cb2d0 */

undefined8 * FUN_1803cb2d0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  puVar6 = param_1;
  FUN_1803c87a0();
  *puVar6 = mesh_bender::vftable;
  puVar6[0x12] = 0;
  puVar6[0x13] = 0;
  puVar6[0x14] = 0;
  *(undefined4 *)(puVar6 + 0x15) = 3;
  puVar6[0xf] = 0x3fe0000000000000;
  puVar6[0x10] = 0x4024000000000000;
  *(undefined2 *)(puVar6 + 0x11) = 1;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_78 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_Bend_Amount_180b03810._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_Bend_Amount_180b03810._8_4_;
  local_70 = 0xb;
  local_68._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_80,param_1 + 0x10,1);
  local_80 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_78 = (char *)0x0;
  local_68 = (ulonglong)local_68._4_4_ << 0x20;
  local_80 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar5 = '\0';
  local_58 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar2 = s_Bend_Center_Ratio_180b037f8._12_4_;
  uVar1 = s_Bend_Center_Ratio_180b037f8._8_4_;
  uVar3 = s_Bend_Center_Ratio_180b037f8._4_4_;
  local_48 = CONCAT44(local_48._4_4_,uVar4);
  *(undefined4 *)pcVar5 = s_Bend_Center_Ratio_180b037f8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar3;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined2 *)(pcVar5 + 0x10) = s_Bend_Center_Ratio_180b037f8._16_2_;
  local_50 = 0x11;
  FUN_1803c9470(param_1,&local_60,param_1 + 0xf,1);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  return param_1;
}




/* FUN_1803cb4a0 @ 0x1803cb4a0 */

void FUN_1803cb4a0(longlong param_1)

{
  if ((*(char *)(param_1 + 0x89) != '\0') &&
     ((*(byte *)(*(longlong *)(param_1 + 0x18) + 0x310) & 1) != 0)) {
    FUN_1803ce140();
    *(undefined1 *)(param_1 + 0x89) = 0;
  }
  return;
}




/* FUN_1803cb4e0 @ 0x1803cb4e0 */

void FUN_1803cb4e0(longlong param_1)

{
  if (*(char *)(param_1 + 0x88) == '\x01') {
    FUN_1803ce140();
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  return;
}




/* FUN_1803cb510 @ 0x1803cb510 */

void FUN_1803cb510(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x88) = 1;
  return;
}




/* entity_component_clone @ 0x1803cb520 */

void entity_component_clone(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  longlong *plVar8;
  longlong lVar9;
  uint *puVar10;
  ulonglong uVar11;
  int iVar12;
  undefined7 uVar13;
  longlong *plVar14;
  longlong *local_res10;
  longlong *local_res18;
  char *local_c0;
  char *local_a0;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_68 = 0xfffffffffffffffe;
  plVar8 = *(longlong **)(param_2 + 0x1d8);
  plVar14 = *(longlong **)(param_2 + 0x1e0);
  if (plVar8 != plVar14) {
    do {
      local_res10 = (longlong *)*plVar8;
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x28))(local_res10);
      }
      entity_component_clone(param_1,local_res10);
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x38))(local_res10);
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 != plVar14);
    plVar14 = *(longlong **)(param_2 + 0x1e0);
  }
  plVar8 = *(longlong **)(param_2 + 0x1d8);
  do {
    if (plVar8 == plVar14) {
      return;
    }
    plVar1 = (longlong *)*plVar8;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    lVar2 = plVar1[0x22];
    if (lVar2 != 0) {
      local_c0 = (char *)0x0;
      if (*(int *)(lVar2 + 0x20) == 0) {
LAB_1803cb739:
        uVar11 = 0;
        if ((*(longlong *)(lVar2 + 0x18) != 0) && (uVar11 = 0, local_c0 != (char *)0x0)) {
          *local_c0 = '\0';
        }
      }
      else {
        iVar3 = *(int *)(lVar2 + 0x20) + 1;
        if (iVar3 < 0x10) {
          iVar3 = 0x10;
        }
        local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
        *local_c0 = '\0';
        param_4 = (ulonglong)local_c0 & 0xffffffffffc00000;
        if ((param_4 != 0) &&
           (lVar9 = ((longlong)local_c0 - param_4 >> 0x10) * 0x50 + 0x80 + param_4,
           puVar10 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4)),
           (*(byte *)((longlong)puVar10 + 0xe) & 2) != 0)) {
          if (puVar10[7] < 0x4000000) {
            param_4 = (ulonglong)puVar10[7];
          }
          else {
            param_4 = (ulonglong)*puVar10 << 0x10;
          }
        }
        if (*(int *)(lVar2 + 0x20) < 1) goto LAB_1803cb739;
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar2 + 0x18) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar2 + 0x18);
        }
        memcpy(local_c0,puVar6,(longlong)(*(int *)(lVar2 + 0x20) + 1));
        uVar11 = (ulonglong)*(uint *)(lVar2 + 0x20);
      }
      while ((uVar7 = (uint)uVar11, 0 < (int)uVar7 &&
             (pcVar4 = strstr(local_c0,"(copy)"), pcVar4 != (char *)0x0))) {
        param_4 = 6;
        iVar3 = (int)pcVar4 - (int)local_c0;
        if (uVar7 < iVar3 + 6U) {
          param_4 = (ulonglong)(uVar7 - iVar3);
        }
        iVar12 = (int)param_4;
        uVar5 = iVar3 + iVar12;
        if (uVar5 < uVar7) {
          pcVar4 = local_c0 + (int)uVar5;
          uVar11 = (ulonglong)(uVar7 - uVar5);
          do {
            pcVar4[-(longlong)iVar12] = *pcVar4;
            pcVar4 = pcVar4 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        uVar11 = (ulonglong)(uVar7 - iVar12);
        local_c0[uVar11] = '\0';
      }
      uVar13 = (undefined7)(param_4 >> 8);
      resource_get_body_object_warn();
      matrix3_extract_scale(plVar1 + 0xe,&local_58);
      local_78 = local_58;
      uStack_74 = uStack_54;
      uStack_70 = uStack_50;
      uStack_6c = uStack_4c;
      param_4 = CONCAT71(uVar13,1);
      dump_entry_map_insert(local_58,local_res10,&local_78,param_4);
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x38))();
      }
      if (local_c0 != (char *)0x0) {
        FUN_18074b280(local_c0);
      }
    }
    lVar2 = plVar1[2];
    if (lVar2 != 0) {
      local_a0 = (char *)0x0;
      if (*(int *)(lVar2 + 0x20) == 0) {
LAB_1803cb97d:
        uVar11 = 0;
        if ((*(longlong *)(lVar2 + 0x18) != 0) && (uVar11 = 0, local_a0 != (char *)0x0)) {
          *local_a0 = '\0';
        }
      }
      else {
        iVar3 = *(int *)(lVar2 + 0x20) + 1;
        if (iVar3 < 0x10) {
          iVar3 = 0x10;
        }
        local_a0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
        *local_a0 = '\0';
        if (*(int *)(lVar2 + 0x20) < 1) goto LAB_1803cb97d;
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar2 + 0x18) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar2 + 0x18);
        }
        memcpy(local_a0,puVar6,(longlong)(*(int *)(lVar2 + 0x20) + 1));
        uVar11 = (ulonglong)*(uint *)(lVar2 + 0x20);
      }
      while ((uVar7 = (uint)uVar11, 0 < (int)uVar7 &&
             (pcVar4 = strstr(local_a0,"(copy)"), pcVar4 != (char *)0x0))) {
        iVar12 = 6;
        iVar3 = (int)pcVar4 - (int)local_a0;
        if (uVar7 < iVar3 + 6U) {
          iVar12 = uVar7 - iVar3;
        }
        uVar5 = iVar3 + iVar12;
        if (uVar5 < uVar7) {
          pcVar4 = local_a0 + (int)uVar5;
          uVar11 = (ulonglong)(uVar7 - uVar5);
          do {
            pcVar4[-(longlong)iVar12] = *pcVar4;
            pcVar4 = pcVar4 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        uVar11 = (ulonglong)(uVar7 - iVar12);
        local_a0[uVar11] = '\0';
      }
      resource_get_body_object_warn();
      matrix3_extract_scale(plVar1 + 0xe,&local_48);
      local_78 = local_48;
      uStack_74 = uStack_44;
      uStack_70 = uStack_40;
      uStack_6c = uStack_3c;
      param_4 = 0;
      dump_entry_map_insert(local_48,local_res18,&local_78,0);
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x38))();
      }
      if (local_a0 != (char *)0x0) {
        FUN_18074b280(local_a0);
      }
    }
    (**(code **)(*plVar1 + 0x38))(plVar1);
    plVar8 = plVar8 + 1;
  } while( true );
}




/* FUN_1803cbab0 @ 0x1803cbab0 */

void FUN_1803cbab0(longlong param_1)

{
  entity_component_clone(param_1,*(undefined8 *)(param_1 + 0x18));
  dump_entries_flush();
  if ((*(byte *)(*(longlong *)(param_1 + 0x18) + 0x310) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x89) = 1;
    return;
  }
  FUN_1803ce140(param_1);
  return;
}




/* mesh_bender_editor_ui @ 0x1803cbaf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mesh_bender_editor_ui(undefined8 param_1)

{
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined ***local_160 [2];
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88 [11];
  undefined4 local_30;
  ulonglong local_28;
  
  local_150 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_168 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xb;
  strcpy_s(local_130,0x40,"Bend Amount");
  conststring64_construct_from_string(local_88,&local_148);
  local_30 = 1;
  local_168 = 1;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  local_168 = 0;
  local_88[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x11;
  local_160[0] = local_88;
  strcpy_s(local_d0,0x40,"Bend Center Ratio");
  conststring64_construct_from_string(local_88,&local_e8);
  local_30 = 1;
  local_168 = 2;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  return;
}




/* FUN_1803cbc80 @ 0x1803cbc80 */

void FUN_1803cbc80(longlong param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *(double *)(param_1 + 0x78);
  dVar2 = DAT_180b26d48;
  if ((DAT_180b26d48 <= dVar1) && (dVar2 = dVar1, DAT_180b27010 <= dVar1)) {
    dVar2 = DAT_180b27010;
  }
  *(double *)(param_1 + 0x78) = dVar2;
  FUN_1803ce140();
  return;
}




/* FUN_1803cbcb0 @ 0x1803cbcb0 */

float * FUN_1803cbcb0(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  float *pfVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_188;
  float fStack_184;
  float fStack_180;
  float local_168;
  float fStack_164;
  float fStack_160;
  float local_158;
  float fStack_154;
  
  lVar5 = *(longlong *)(param_1 + 0x18);
  fVar29 = *param_3;
  fVar8 = *(float *)(lVar5 + 0xa4);
  fVar9 = *(float *)(lVar5 + 0xa8);
  fVar26 = param_3[0xc] - *(float *)(lVar5 + 0xa0);
  fVar39 = param_3[0xd] - fVar8;
  fVar25 = *(float *)(lVar5 + 0x70);
  fVar10 = *(float *)(lVar5 + 0x74);
  fVar11 = *(float *)(lVar5 + 0x78);
  fVar34 = *(float *)(lVar5 + 0x80);
  fVar12 = *(float *)(lVar5 + 0x84);
  fVar13 = *(float *)(lVar5 + 0x88);
  fVar36 = *(float *)(lVar5 + 0x90);
  fVar14 = *(float *)(lVar5 + 0x94);
  fVar15 = *(float *)(lVar5 + 0x98);
  fVar22 = param_3[0xe] - fVar9;
  fVar35 = fVar39 * fVar10 + fVar26 * fVar25 + fVar22 * fVar11;
  fVar41 = fVar39 * fVar12 + fVar26 * fVar34 + fVar22 * fVar13;
  fVar21 = param_3[2];
  fVar40 = fVar39 * fVar14 + fVar26 * fVar36 + fVar22 * fVar15;
  fVar22 = param_3[1];
  fVar31 = fVar29 * fVar25 + fVar22 * fVar10 + fVar21 * fVar11;
  fVar26 = param_3[4];
  fVar39 = param_3[5];
  fVar28 = fVar29 * fVar36 + fVar22 * fVar14 + fVar21 * fVar15;
  fVar38 = param_3[6];
  fVar32 = fVar29 * fVar34 + fVar22 * fVar12 + fVar21 * fVar13;
  fVar33 = fVar26 * fVar25 + fVar39 * fVar10 + fVar38 * fVar11;
  fVar29 = param_3[9];
  fVar37 = fVar26 * fVar36 + fVar39 * fVar14 + fVar38 * fVar15;
  fVar21 = param_3[10];
  fVar26 = fVar26 * fVar34 + fVar39 * fVar12 + fVar38 * fVar13;
  fVar22 = param_3[8];
  fVar39 = fVar22 * fVar25 + fVar29 * fVar10 + fVar21 * fVar11;
  fVar38 = fVar22 * fVar36 + fVar29 * fVar14 + fVar21 * fVar15;
  fVar29 = fVar22 * fVar34 + fVar29 * fVar12 + fVar21 * fVar13;
  pfVar6 = *(float **)(param_1 + 0x90);
  lVar20 = *(longlong *)(param_1 + 0x98) - (longlong)pfVar6;
  lVar7 = lVar20 >> 0x3f;
  if (lVar20 / 0x180 + lVar7 == lVar7) {
    uVar16 = *(undefined8 *)(param_3 + 2);
    uVar17 = *(undefined8 *)(param_3 + 4);
    uVar18 = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)param_2 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 2) = uVar16;
    uVar16 = *(undefined8 *)(param_3 + 8);
    uVar19 = *(undefined8 *)(param_3 + 10);
    *(undefined8 *)(param_2 + 4) = uVar17;
    *(undefined8 *)(param_2 + 6) = uVar18;
    uVar17 = *(undefined8 *)(param_3 + 0xc);
    uVar18 = *(undefined8 *)(param_3 + 0xe);
    *(undefined8 *)(param_2 + 8) = uVar16;
    *(undefined8 *)(param_2 + 10) = uVar19;
    *(undefined8 *)(param_2 + 0xc) = uVar17;
    *(undefined8 *)(param_2 + 0xe) = uVar18;
  }
  else {
    fVar21 = (pfVar6[0x24] - pfVar6[0x20]) * pfVar6[0x2d] + pfVar6[0x20];
    if (fVar21 <= fVar35) {
      fVar22 = pfVar6[0x14];
      fVar25 = pfVar6[0x10];
      fVar34 = pfVar6[0x18];
      fVar36 = pfVar6[0x11];
      fVar1 = pfVar6[0x19];
      fVar2 = pfVar6[0x12];
      fVar3 = pfVar6[0x1a];
      fVar4 = pfVar6[0x16];
      local_158 = fVar22 * fVar41 + fVar35 * fVar25 + fVar34 * fVar40 + pfVar6[0x1c];
      fStack_154 = pfVar6[0x15] * fVar41 + fVar36 * fVar35 + fVar1 * fVar40 + pfVar6[0x1d];
      fVar23 = fVar2 * fVar35 + fVar4 * fVar41 + fVar3 * fVar40 + pfVar6[0x1e];
      local_188 = fVar22 * fVar32 + fVar31 * fVar25 + fVar28 * fVar34;
      fStack_184 = fVar31 * fVar36 + pfVar6[0x15] * fVar32 + fVar28 * fVar1;
      fStack_180 = fVar31 * fVar2 + fVar4 * fVar32 + fVar28 * fVar3;
      fVar27 = fVar33 * fVar25 + fVar26 * fVar22 + fVar37 * fVar34;
      fVar24 = fVar26 * pfVar6[0x15] + fVar33 * fVar36 + fVar37 * fVar1;
      fVar30 = fVar33 * fVar2 + fVar26 * fVar4 + fVar37 * fVar3;
      local_168 = fVar39 * fVar25 + fVar29 * fVar22 + fVar34 * fVar38;
      fStack_160 = fVar2 * fVar39 + fVar4 * fVar29 + fVar3 * fVar38;
      fStack_164 = pfVar6[0x15] * fVar29 + fVar36 * fVar39 + fVar1 * fVar38;
      fVar21 = (fVar35 - fVar21) / (pfVar6[0x24] - fVar21);
    }
    else {
      fVar22 = pfVar6[4];
      fVar25 = *pfVar6;
      fVar34 = pfVar6[5];
      fVar36 = pfVar6[1];
      fVar1 = pfVar6[9];
      fVar2 = pfVar6[10];
      fVar3 = pfVar6[2];
      fVar4 = pfVar6[6];
      local_158 = fVar25 * fVar35 + fVar22 * fVar41 + fVar40 * pfVar6[8] + pfVar6[0xc];
      fStack_154 = fVar36 * fVar35 + fVar34 * fVar41 + fVar40 * fVar1 + pfVar6[0xd];
      fVar23 = fVar3 * fVar35 + fVar4 * fVar41 + fVar40 * fVar2 + pfVar6[0xe];
      local_188 = fVar32 * fVar22 + fVar31 * fVar25 + fVar28 * pfVar6[8];
      fStack_184 = fVar32 * fVar34 + fVar31 * fVar36 + fVar28 * fVar1;
      fStack_180 = fVar32 * fVar4 + fVar31 * fVar3 + fVar28 * fVar2;
      fVar27 = fVar33 * fVar25 + fVar26 * fVar22 + fVar37 * pfVar6[8];
      fVar24 = fVar26 * fVar34 + fVar33 * fVar36 + fVar37 * fVar1;
      fVar30 = fVar26 * fVar4 + fVar33 * fVar3 + fVar37 * fVar2;
      local_168 = fVar39 * fVar25 + fVar29 * fVar22 + pfVar6[8] * fVar38;
      fStack_160 = fVar29 * fVar4 + fVar39 * fVar3 + fVar2 * fVar38;
      fStack_164 = fVar29 * fVar34 + fVar39 * fVar36 + fVar1 * fVar38;
      fVar21 = (fVar21 - fVar35) / (fVar21 - pfVar6[0x20]);
    }
    fVar22 = DAT_180b26e1c - fVar21;
    fVar36 = fVar22 * fVar35 + local_158 * fVar21;
    fVar34 = fStack_154 * fVar21 + fVar22 * fVar41;
    fVar25 = fVar40 * fVar22 + fVar23 * fVar21;
    fVar35 = local_188 * fVar21 + fVar31 * fVar22;
    fVar31 = fVar22 * fVar32 + fStack_184 * fVar21;
    fVar28 = fStack_180 * fVar21 + fVar28 * fVar22;
    fVar40 = fVar27 * fVar21 + fVar33 * fVar22;
    fVar33 = fVar24 * fVar21 + fVar26 * fVar22;
    fVar32 = fVar30 * fVar21 + fVar37 * fVar22;
    fVar41 = local_168 * fVar21 + fVar39 * fVar22;
    fVar37 = fStack_164 * fVar21 + fVar29 * fVar22;
    fVar39 = fStack_160 * fVar21 + fVar38 * fVar22;
    fVar29 = *(float *)(lVar5 + 0x70);
    fVar21 = *(float *)(lVar5 + 0x90);
    param_2[0xc] = *(float *)(lVar5 + 0x70) * fVar36 + *(float *)(lVar5 + 0x80) * fVar34 +
                   *(float *)(lVar5 + 0x90) * fVar25 + *(float *)(lVar5 + 0xa0);
    param_2[0xd] = fVar10 * fVar36 + fVar12 * fVar34 + fVar14 * fVar25 + fVar8;
    param_2[0xe] = fVar11 * fVar36 + fVar13 * fVar34 + fVar15 * fVar25 + fVar9;
    param_2[0xf] = 3.4028235e+38;
    fVar22 = *(float *)(lVar5 + 0x90);
    fVar26 = *(float *)(lVar5 + 0x80);
    *param_2 = fVar29 * fVar35 + *(float *)(lVar5 + 0x80) * fVar31 + fVar21 * fVar28;
    param_2[1] = fVar10 * fVar35 + fVar12 * fVar31 + fVar14 * fVar28;
    param_2[2] = fVar11 * fVar35 + fVar13 * fVar31 + fVar15 * fVar28;
    param_2[3] = 3.4028235e+38;
    param_2[4] = fVar29 * fVar40 + fVar26 * fVar33 + fVar22 * fVar32;
    param_2[5] = fVar10 * fVar40 + fVar12 * fVar33 + fVar14 * fVar32;
    param_2[6] = fVar11 * fVar40 + fVar13 * fVar33 + fVar15 * fVar32;
    param_2[7] = 3.4028235e+38;
    param_2[8] = fVar29 * fVar41 + fVar26 * fVar37 + fVar22 * fVar39;
    param_2[9] = fVar10 * fVar41 + fVar12 * fVar37 + fVar14 * fVar39;
    param_2[10] = fVar11 * fVar41 + fVar13 * fVar37 + fVar15 * fVar39;
    param_2[0xb] = 3.4028235e+38;
  }
  return param_2;
}




/* FUN_1803cca70 @ 0x1803cca70 */

void FUN_1803cca70(longlong param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  int iVar6;
  longlong lVar7;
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
  
  fVar5 = DAT_180b26e1c;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xb8) + 0x40);
  iVar6 = (int)(*(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28) >> 4);
  lVar8 = (longlong)iVar6;
  if (0 < iVar6) {
    lVar7 = 0;
    do {
      lVar4 = *(longlong *)(lVar3 + 0x28);
      pfVar1 = (float *)(lVar7 + lVar4);
      fVar9 = *pfVar1;
      fVar13 = pfVar1[1];
      fVar15 = pfVar1[2];
      fVar14 = fVar9 * param_2[0x3e] + fVar13 * param_2[0x42] + fVar15 * param_2[0x46] +
               param_2[0x4a];
      fVar11 = param_2[0x20];
      fVar19 = fVar9 * param_2[0x3f] + fVar13 * param_2[0x43] + fVar15 * param_2[0x47] +
               param_2[0x4b];
      fVar13 = fVar13 * param_2[0x44] + fVar9 * param_2[0x40] + fVar15 * param_2[0x48] +
               param_2[0x4c];
      fVar9 = (param_2[0x24] - fVar11) * param_2[0x2d] + fVar11;
      if (fVar9 <= fVar14) {
        fVar9 = (fVar14 - fVar9) / (param_2[0x24] - fVar9);
        fVar11 = fVar5 - fVar9;
        fVar18 = (fVar19 * param_2[0x14] + fVar14 * param_2[0x10] + fVar13 * param_2[0x18] +
                 param_2[0x1c]) * fVar9 + fVar14 * fVar11;
        fVar17 = (fVar14 * param_2[0x11] + fVar19 * param_2[0x15] + fVar13 * param_2[0x19] +
                 param_2[0x1d]) * fVar9 + fVar19 * fVar11;
        fVar15 = fVar14 * param_2[0x12] + fVar19 * param_2[0x16] + fVar13 * param_2[0x1a] +
                 param_2[0x1e];
      }
      else {
        fVar9 = (fVar9 - fVar14) / (fVar9 - fVar11);
        fVar11 = fVar5 - fVar9;
        fVar18 = (fVar19 * param_2[4] + fVar14 * *param_2 + fVar13 * param_2[8] + param_2[0xc]) *
                 fVar9 + fVar14 * fVar11;
        fVar17 = (fVar14 * param_2[1] + fVar19 * param_2[5] + fVar13 * param_2[9] + param_2[0xd]) *
                 fVar9 + fVar11 * fVar19;
        fVar15 = fVar14 * param_2[2] + fVar19 * param_2[6] + fVar13 * param_2[10] + param_2[0xe];
      }
      fVar16 = fVar15 * fVar9 + fVar13 * fVar11;
      fVar11 = param_2[0x55];
      fVar19 = fVar17 * param_2[0x52] + fVar18 * param_2[0x4e] + fVar16 * param_2[0x56] +
               param_2[0x5a];
      fVar9 = param_2[0x51];
      fVar13 = param_2[0x59];
      fVar14 = fVar17 * param_2[0x53] + fVar18 * param_2[0x4f] + fVar16 * param_2[0x57] +
               param_2[0x5b];
      fVar15 = fVar19;
      if (*param_3 <= fVar19) {
        fVar15 = *param_3;
      }
      fVar12 = fVar17 * param_2[0x54] + fVar18 * param_2[0x50] + fVar16 * param_2[0x58] +
               param_2[0x5c];
      fVar10 = fVar14;
      if (param_3[1] <= fVar14) {
        fVar10 = param_3[1];
      }
      fVar2 = param_2[0x5d];
      *param_3 = fVar15;
      fVar15 = fVar12;
      if (param_3[2] <= fVar12) {
        fVar15 = param_3[2];
      }
      param_3[1] = fVar10;
      param_3[2] = fVar15;
      fVar15 = fVar19;
      if (fVar19 <= *param_4) {
        fVar15 = *param_4;
      }
      fVar10 = param_4[1];
      if (param_4[1] <= fVar14) {
        fVar10 = fVar14;
      }
      *param_4 = fVar15;
      fVar15 = fVar12;
      if (fVar12 <= param_4[2]) {
        fVar15 = param_4[2];
      }
      param_4[1] = fVar10;
      param_4[2] = fVar15;
      pfVar1 = (float *)(lVar7 + lVar4);
      *pfVar1 = fVar19;
      pfVar1[1] = fVar14;
      pfVar1[2] = fVar12;
      pfVar1[3] = fVar17 * fVar11 + fVar18 * fVar9 + fVar16 * fVar13 + fVar2;
      lVar7 = lVar7 + 0x10;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}




/* FUN_1803cce40 @ 0x1803cce40 */

void FUN_1803cce40(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  int local_res18;
  
  lVar6 = 0;
  local_res18 = 0;
  lVar3 = *(longlong *)(param_1 + 0x1d8);
  if (*(longlong *)(param_1 + 0x1e0) - lVar3 >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(lVar3 + lVar6);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar2 = (longlong *)0x0;
      if ((plVar1[0x22] != 0) && ((*(byte *)(plVar1 + 0x62) & 0xb) == 0xb)) {
        plVar4 = (longlong *)param_2[1];
        if (plVar4 < (longlong *)param_2[2]) {
          param_2[1] = (longlong)(plVar4 + 1);
          *plVar4 = (longlong)plVar1;
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        else {
          plVar5 = (longlong *)*param_2;
          lVar3 = (longlong)plVar4 - (longlong)plVar5 >> 3;
          if (lVar3 == 0) {
            lVar3 = 1;
LAB_1803ccf16:
            plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8);
            plVar4 = (longlong *)param_2[1];
            plVar5 = (longlong *)*param_2;
            plVar7 = plVar2;
          }
          else {
            lVar3 = lVar3 * 2;
            plVar7 = plVar2;
            if (lVar3 != 0) goto LAB_1803ccf16;
          }
          for (; plVar5 != plVar4; plVar5 = plVar5 + 1) {
            *plVar2 = *plVar5;
            *plVar5 = 0;
            plVar2 = plVar2 + 1;
          }
          *plVar2 = (longlong)plVar1;
          (**(code **)(*plVar1 + 0x28))(plVar1);
          plVar4 = (longlong *)param_2[1];
          plVar5 = (longlong *)*param_2;
          if (plVar5 != plVar4) {
            do {
              if ((longlong *)*plVar5 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar5 + 0x38))();
              }
              plVar5 = plVar5 + 1;
            } while (plVar5 != plVar4);
            plVar5 = (longlong *)*param_2;
          }
          if (plVar5 != (longlong *)0x0) {
            FUN_18074b280(plVar5);
          }
          *param_2 = (longlong)plVar7;
          param_2[1] = (longlong)(plVar2 + 1);
          param_2[2] = (longlong)(plVar7 + lVar3);
        }
      }
      FUN_1803cce40(plVar1,param_2);
      (**(code **)(*plVar1 + 0x38))(plVar1);
      local_res18 = local_res18 + 1;
      lVar6 = lVar6 + 8;
      lVar3 = *(longlong *)(param_1 + 0x1d8);
    } while ((ulonglong)(longlong)local_res18 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - lVar3 >> 3));
  }
  return;
}




/* mesh_bender_validate_physics_body @ 0x1803cd030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_bender_validate_physics_body(longlong param_1,longlong param_2,undefined8 *param_3,float *param_4,
                  float *param_5)

{
  uint uVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong ***ppplVar16;
  longlong *plVar17;
  longlong *plVar18;
  char cVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  undefined8 *puVar23;
  longlong *plVar24;
  undefined ***pppuVar25;
  undefined8 *_Dst;
  void *pvVar26;
  char *pcVar27;
  char *pcVar28;
  char *pcVar29;
  uint uVar30;
  longlong lVar31;
  undefined1 *puVar32;
  longlong lVar33;
  int iVar34;
  undefined8 *puVar35;
  uint *puVar36;
  undefined8 *_Src;
  ulonglong uVar37;
  int iVar38;
  ulonglong uVar39;
  longlong *plVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  longlong ***local_res10;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  longlong ***local_358;
  longlong ***local_350;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined8 local_338;
  float fStack_330;
  float fStack_32c;
  undefined **local_328;
  char *pcStack_320;
  ulonglong local_318;
  ulonglong uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  float fStack_2d0;
  float fStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined **local_2a8;
  undefined8 uStack_2a0;
  ulonglong local_298;
  ulonglong uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined **local_268;
  undefined8 uStack_260;
  ulonglong local_258;
  ulonglong uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined **local_228;
  undefined8 uStack_220;
  ulonglong local_218;
  ulonglong uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  float local_1b4;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  longlong local_f0;
  undefined8 local_e8;
  
  local_e8 = 0xfffffffffffffffe;
  *(undefined1 *)(param_2 + 0x300) = 0;
  plVar24 = *(longlong **)(param_2 + 0x1e0);
  fVar41 = _DAT_180b28880;
  fVar42 = _UNK_180b28884;
  fVar43 = _UNK_180b28888;
  fVar44 = _UNK_180b2888c;
  fVar45 = _DAT_180b28940;
  fVar46 = _UNK_180b28944;
  fVar47 = _UNK_180b28948;
  fVar11 = _UNK_180b2894c;
  for (plVar40 = *(longlong **)(param_2 + 0x1d8); local_378 = fVar41, fStack_374 = fVar42,
      fStack_370 = fVar43, fStack_36c = fVar44, local_368 = fVar45, fStack_364 = fVar46,
      fStack_360 = fVar47, fStack_35c = fVar11, plVar40 != plVar24; plVar40 = plVar40 + 1) {
    local_res10 = (longlong ***)*plVar40;
    if ((longlong ****)local_res10 != (longlong ****)0x0) {
      (*(code *)(*local_res10)[5])(local_res10);
    }
    mesh_bender_validate_physics_body(param_1,local_res10,param_3,&local_378,&local_368);
    if ((longlong ****)local_res10 != (longlong ****)0x0) {
      (*(code *)(*local_res10)[7])(local_res10);
    }
    fVar41 = local_378;
    fVar42 = fStack_374;
    fVar43 = fStack_370;
    fVar44 = fStack_36c;
    fVar45 = local_368;
    fVar46 = fStack_364;
    fVar47 = fStack_360;
    fVar11 = fStack_35c;
  }
  cVar19 = FUN_18034bca0(param_2,"not_bendable");
  fStack_2cc = fVar11;
  if (cVar19 != '\0') goto LAB_1803cdf35;
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x90);
  uVar6 = _UNK_180ae26a8;
  uVar15 = _DAT_180ae26a0;
  uVar14 = _UNK_180ae2698;
  uVar13 = _DAT_180ae2690;
  uVar37 = _UNK_180ae2688;
  uVar39 = _DAT_180ae2680;
  uVar12 = _UNK_180ae2678;
  ppuVar5 = _DAT_180ae2670;
  local_328 = _DAT_180ae2670;
  pcStack_320 = (char *)_UNK_180ae2678;
  local_318 = _DAT_180ae2680;
  uStack_310 = _UNK_180ae2688;
  local_308 = _DAT_180ae2690;
  uStack_300 = _UNK_180ae2698;
  local_2f8 = _DAT_180ae26a0;
  uStack_2f0 = _UNK_180ae26a8;
  dVar2 = *(double *)(param_1 + 0x80);
  matrix_rotate_axis_3(&local_328,(float)(dVar2 * _DAT_180b26e98));
  local_2a8 = ppuVar5;
  uStack_2a0 = uVar12;
  local_298 = uVar39;
  uStack_290 = uVar37;
  local_288 = uVar13;
  uStack_280 = uVar14;
  local_278 = uVar15;
  uStack_270 = uVar6;
  matrix_rotate_axis_3(&local_2a8,(float)(dVar2 * _DAT_180b276a8));
  local_268 = local_328;
  uStack_260 = pcStack_320;
  local_258 = local_318;
  uStack_250 = uStack_310;
  local_248 = local_308;
  uStack_240 = uStack_300;
  local_238 = local_2f8;
  uStack_230 = uStack_2f0;
  local_228 = local_2a8;
  uStack_220 = uStack_2a0;
  local_218 = local_298;
  uStack_210 = uStack_290;
  local_208 = local_288;
  uStack_200 = uStack_280;
  local_1f8 = local_278;
  uStack_1f0 = uStack_270;
  local_1b4 = (float)*(double *)(param_1 + 0x78);
  local_1e8 = *param_3;
  uStack_1e0 = param_3[1];
  local_1d8 = param_3[2];
  uStack_1d0 = param_3[3];
  local_1c8 = param_3[4];
  uStack_1c0 = param_3[5];
  local_1b8 = *(undefined4 *)(param_3 + 6);
  lVar33 = *(longlong *)(param_1 + 0x18);
  local_1b0 = *(undefined8 *)(lVar33 + 0x70);
  uStack_1a8 = *(undefined8 *)(lVar33 + 0x78);
  local_1a0 = *(undefined8 *)(lVar33 + 0x80);
  uStack_198 = *(undefined8 *)(lVar33 + 0x88);
  local_190 = *(undefined4 *)(lVar33 + 0x90);
  uStack_18c = *(undefined4 *)(lVar33 + 0x94);
  uStack_188 = *(undefined4 *)(lVar33 + 0x98);
  uStack_184 = *(undefined4 *)(lVar33 + 0x9c);
  local_180 = *(undefined4 *)(lVar33 + 0xa0);
  uStack_17c = *(undefined4 *)(lVar33 + 0xa4);
  uStack_178 = *(undefined4 *)(lVar33 + 0xa8);
  uStack_174 = *(undefined4 *)(lVar33 + 0xac);
  local_f0 = param_1;
  puVar23 = (undefined8 *)FUN_1801f09c0(&local_1b0,&local_2a8);
  local_170 = *puVar23;
  uStack_168 = puVar23[1];
  local_160 = puVar23[2];
  uStack_158 = puVar23[3];
  local_150 = *(undefined4 *)(puVar23 + 4);
  uStack_14c = *(undefined4 *)((longlong)puVar23 + 0x24);
  uStack_148 = *(undefined4 *)(puVar23 + 5);
  uStack_144 = *(undefined4 *)((longlong)puVar23 + 0x2c);
  local_140 = *(undefined4 *)(puVar23 + 6);
  uStack_13c = *(undefined4 *)((longlong)puVar23 + 0x34);
  uStack_138 = *(undefined4 *)(puVar23 + 7);
  uStack_134 = *(undefined4 *)((longlong)puVar23 + 0x3c);
  FUN_18009e080(&local_170,&local_130);
  local_2e8 = (longlong *)0x0;
  uStack_2e0 = (longlong *)0x0;
  local_2d8 = 0;
  lVar33 = 3;
  fStack_2d0 = 4.2039e-45;
  FUN_180343af0(param_2,&local_2e8,0,0xffffffff);
  uVar15 = uStack_158;
  uVar14 = local_160;
  uVar13 = uStack_168;
  uVar12 = local_170;
  uVar39 = (longlong)uStack_2e0 - (longlong)local_2e8 >> 3;
  iVar38 = 0;
  if (uVar39 != 0) {
    uVar8 = CONCAT44(uStack_13c,local_140);
    uVar9 = CONCAT44(uStack_134,uStack_138);
    uVar6 = CONCAT44(uStack_14c,local_150);
    uVar7 = CONCAT44(uStack_144,uStack_148);
    fVar42 = (float)local_1d8;
    fVar41 = (float)local_1e8;
    plVar40 = local_2e8;
    do {
      lVar31 = *plVar40;
      if (lVar31 != 0) {
        plVar24 = *(longlong **)(lVar31 + 600);
        if (plVar24 == (longlong *)0x0) {
          plVar24 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
          *(undefined8 *)((longlong)plVar24 + 0x2c) = 0xffffffffffffffff;
          *(undefined4 *)(plVar24 + 9) = 0xffffffff;
          *plVar24 = 0;
          plVar24[2] = 0;
          plVar24[7] = 0;
          *(undefined4 *)(plVar24 + 5) = 0xffffffff;
          *(undefined4 *)(plVar24 + 4) = 0xffffffff;
          plVar24[3] = 0;
          *(undefined4 *)(plVar24 + 8) = 0;
          *(undefined4 *)(plVar24 + 1) = 0;
          *(undefined1 *)((longlong)plVar24 + 0x44) = 0;
          *(undefined1 *)((longlong)plVar24 + 0x24) = 0;
          *(longlong **)(lVar31 + 600) = plVar24;
        }
        if (*(int *)((longlong)plVar24 + 0x1c) != 4) {
          *(undefined4 *)((longlong)plVar24 + 0x1c) = 4;
          mesh_resize_edit_data_array(lVar31,*(int *)(*(longlong *)(lVar31 + 600) + 0x1c) +
                               *(int *)(*(longlong *)(lVar31 + 600) + 0x18));
          plVar24 = *(longlong **)(lVar31 + 600);
        }
        puVar23 = (undefined8 *)((longlong)(int)plVar24[3] * 0x40 + *plVar24);
        *puVar23 = local_268;
        puVar23[1] = uStack_260;
        puVar23[2] = local_258;
        puVar23[3] = uStack_250;
        puVar23[4] = local_248;
        puVar23[5] = uStack_240;
        puVar23[6] = local_238;
        puVar23[7] = uStack_230;
        puVar23[8] = local_228;
        puVar23[9] = uStack_220;
        puVar23[10] = local_218;
        puVar23[0xb] = uStack_210;
        puVar23[0xc] = local_208;
        puVar23[0xd] = uStack_200;
        puVar23[0xe] = local_1f8;
        puVar23[0xf] = uStack_1f0;
        puVar23[0x10] = uVar12;
        puVar23[0x11] = uVar13;
        puVar23[0x12] = uVar14;
        puVar23[0x13] = uVar15;
        puVar23[0x14] = uVar6;
        puVar23[0x15] = uVar7;
        puVar23[0x16] = uVar8;
        puVar23[0x17] = uVar9;
        puVar23[0x18] = local_130;
        puVar23[0x19] = uStack_128;
        puVar23[0x1a] = local_120;
        puVar23[0x1b] = uStack_118;
        puVar23[0x1c] = local_110;
        puVar23[0x1d] = uStack_108;
        puVar23[0x1e] = local_100;
        puVar23[0x1f] = uStack_f8;
        fStack_340 = (fVar42 - fVar41) * local_1b4 + fVar41;
        fStack_33c = (local_1e8._4_4_ + local_1d8._4_4_) * DAT_180b26c6c;
        local_348 = fVar41;
        fStack_344 = fVar42;
        *(float *)(lVar31 + 0x2b8) = fVar41;
        *(float *)(lVar31 + 700) = fVar42;
        *(float *)(lVar31 + 0x2c0) = fStack_340;
        *(float *)(lVar31 + 0x2c4) = fStack_33c;
        mesh_modify_shader_flag(param_1,lVar31);
      }
      iVar38 = iVar38 + 1;
      plVar40 = plVar40 + 1;
    } while ((ulonglong)(longlong)iVar38 < uVar39);
  }
  _Dst = (undefined8 *)0x0;
  puVar23 = *(undefined8 **)(param_1 + 0x98);
  if (puVar23 < *(undefined8 **)(param_1 + 0xa0)) {
    *(undefined8 **)(param_1 + 0x98) = puVar23 + 0x30;
    pppuVar25 = &local_268;
    do {
      ppuVar5 = pppuVar25[1];
      *puVar23 = *pppuVar25;
      puVar23[1] = ppuVar5;
      ppuVar5 = pppuVar25[3];
      puVar23[2] = pppuVar25[2];
      puVar23[3] = ppuVar5;
      ppuVar5 = pppuVar25[5];
      puVar23[4] = pppuVar25[4];
      puVar23[5] = ppuVar5;
      ppuVar5 = pppuVar25[7];
      puVar23[6] = pppuVar25[6];
      puVar23[7] = ppuVar5;
      ppuVar5 = pppuVar25[9];
      puVar23[8] = pppuVar25[8];
      puVar23[9] = ppuVar5;
      ppuVar5 = pppuVar25[0xb];
      puVar23[10] = pppuVar25[10];
      puVar23[0xb] = ppuVar5;
      uVar20 = *(undefined4 *)((longlong)pppuVar25 + 100);
      uVar3 = *(undefined4 *)(pppuVar25 + 0xd);
      uVar4 = *(undefined4 *)((longlong)pppuVar25 + 0x6c);
      *(undefined4 *)(puVar23 + 0xc) = *(undefined4 *)(pppuVar25 + 0xc);
      *(undefined4 *)((longlong)puVar23 + 100) = uVar20;
      *(undefined4 *)(puVar23 + 0xd) = uVar3;
      *(undefined4 *)((longlong)puVar23 + 0x6c) = uVar4;
      ppuVar5 = pppuVar25[0xf];
      puVar23[0xe] = pppuVar25[0xe];
      puVar23[0xf] = ppuVar5;
      pppuVar25 = pppuVar25 + 0x10;
      lVar33 = lVar33 + -1;
      puVar23 = puVar23 + 0x10;
    } while (lVar33 != 0);
  }
  else {
    _Src = *(undefined8 **)(param_1 + 0x90);
    lVar31 = ((longlong)puVar23 - (longlong)_Src) / 0x180;
    if (lVar31 == 0) {
      lVar31 = 1;
LAB_1803cd5fe:
      _Dst = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 0x180,*(undefined1 *)(param_1 + 0xa8));
      puVar23 = *(undefined8 **)(param_1 + 0x98);
      _Src = *(undefined8 **)(param_1 + 0x90);
    }
    else {
      lVar31 = lVar31 * 2;
      if (lVar31 != 0) goto LAB_1803cd5fe;
    }
    puVar35 = _Dst;
    if (_Src != puVar23) {
      pvVar26 = memmove(_Dst,_Src,(longlong)puVar23 - (longlong)_Src);
      puVar35 = (undefined8 *)
                ((longlong)pvVar26 + (((longlong)puVar23 - (longlong)_Src) / 0x180) * 0x180);
    }
    pppuVar25 = &local_268;
    puVar23 = puVar35;
    do {
      ppuVar5 = pppuVar25[1];
      *puVar23 = *pppuVar25;
      puVar23[1] = ppuVar5;
      ppuVar5 = pppuVar25[3];
      puVar23[2] = pppuVar25[2];
      puVar23[3] = ppuVar5;
      ppuVar5 = pppuVar25[5];
      puVar23[4] = pppuVar25[4];
      puVar23[5] = ppuVar5;
      ppuVar5 = pppuVar25[7];
      puVar23[6] = pppuVar25[6];
      puVar23[7] = ppuVar5;
      ppuVar5 = pppuVar25[9];
      puVar23[8] = pppuVar25[8];
      puVar23[9] = ppuVar5;
      ppuVar5 = pppuVar25[0xb];
      puVar23[10] = pppuVar25[10];
      puVar23[0xb] = ppuVar5;
      uVar20 = *(undefined4 *)((longlong)pppuVar25 + 100);
      uVar3 = *(undefined4 *)(pppuVar25 + 0xd);
      uVar4 = *(undefined4 *)((longlong)pppuVar25 + 0x6c);
      *(undefined4 *)(puVar23 + 0xc) = *(undefined4 *)(pppuVar25 + 0xc);
      *(undefined4 *)((longlong)puVar23 + 100) = uVar20;
      *(undefined4 *)(puVar23 + 0xd) = uVar3;
      *(undefined4 *)((longlong)puVar23 + 0x6c) = uVar4;
      uVar20 = *(undefined4 *)((longlong)pppuVar25 + 0x74);
      uVar3 = *(undefined4 *)(pppuVar25 + 0xf);
      uVar4 = *(undefined4 *)((longlong)pppuVar25 + 0x7c);
      *(undefined4 *)(puVar23 + 0xe) = *(undefined4 *)(pppuVar25 + 0xe);
      *(undefined4 *)((longlong)puVar23 + 0x74) = uVar20;
      *(undefined4 *)(puVar23 + 0xf) = uVar3;
      *(undefined4 *)((longlong)puVar23 + 0x7c) = uVar4;
      pppuVar25 = pppuVar25 + 0x10;
      lVar33 = lVar33 + -1;
      puVar23 = puVar23 + 0x10;
    } while (lVar33 != 0);
    if (*(longlong *)(param_1 + 0x90) != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)(param_1 + 0x90) = _Dst;
    *(undefined8 **)(param_1 + 0x98) = puVar35 + 0x30;
    *(undefined8 **)(param_1 + 0xa0) = _Dst + lVar31 * 0x30;
  }
  lVar33 = *(longlong *)(param_2 + 0x10);
  pcVar29 = (char *)0x0;
  uVar30 = 0;
  if (lVar33 != 0) {
    local_328 = rglVarString::vftable;
    uStack_310 = 0;
    pcStack_320 = (char *)0x0;
    local_318 = local_318 & 0xffffffff00000000;
    pcVar27 = pcVar29;
    if (*(int *)(lVar33 + 0x20) == 0) {
LAB_1803cd7aa:
      pcVar28 = pcVar29;
      if (*(longlong *)(lVar33 + 0x18) != 0) {
        pcVar28 = (char *)0x0;
        local_318 = local_318 & 0xffffffff00000000;
        if (pcVar27 != (char *)0x0) {
          *pcVar27 = '\0';
        }
      }
    }
    else {
      iVar38 = *(int *)(lVar33 + 0x20) + 1;
      if (iVar38 < 0x10) {
        iVar38 = 0x10;
      }
      pcVar27 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar38,0x13);
      *pcVar27 = '\0';
      pcStack_320 = pcVar27;
      uVar20 = FUN_18074b310(pcVar27);
      uStack_310 = CONCAT44(uStack_310._4_4_,uVar20);
      if (*(int *)(lVar33 + 0x20) < 1) goto LAB_1803cd7aa;
      puVar32 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar33 + 0x18) != (undefined1 *)0x0) {
        puVar32 = *(undefined1 **)(lVar33 + 0x18);
      }
      memcpy(pcVar27,puVar32,(longlong)(*(int *)(lVar33 + 0x20) + 1));
      local_318 = CONCAT44(local_318._4_4_,*(uint *)(lVar33 + 0x20));
      pcVar28 = (char *)(ulonglong)*(uint *)(lVar33 + 0x20);
    }
    iVar38 = (int)pcStack_320;
    while ((uVar21 = (uint)pcVar28, 0 < (int)uVar21 &&
           (pcVar28 = strstr(pcVar27,"(copy)"), pcVar28 != (char *)0x0))) {
      iVar34 = 6;
      iVar22 = (int)pcVar28 - iVar38;
      if (uVar21 < iVar22 + 6U) {
        iVar34 = uVar21 - iVar22;
      }
      uVar1 = iVar22 + iVar34;
      if (uVar1 < uVar21) {
        pcVar28 = pcVar27 + ((longlong)(int)uVar1 - (longlong)iVar34);
        uVar39 = (ulonglong)(uVar21 - uVar1);
        do {
          *pcVar28 = pcVar28[iVar34];
          pcVar28 = pcVar28 + 1;
          uVar39 = uVar39 - 1;
        } while (uVar39 != 0);
      }
      pcVar28 = (char *)(ulonglong)(uVar21 - iVar34);
      local_318 = CONCAT44(local_318._4_4_,uVar21 - iVar34);
      pcVar28[(longlong)pcVar27] = '\0';
    }
    uVar20 = resource_get_body_object_warn();
    ppplVar16 = local_358;
    local_res10 = local_358;
    if ((longlong ****)local_358 != (longlong ****)0x0) {
      uVar20 = (*(code *)(*local_358)[5])(local_358);
    }
    resource_prepare_for_render(uVar20,ppplVar16,0xffffffff);
    if ((longlong ****)ppplVar16 != (longlong ****)0x0) {
      (*(code *)(*ppplVar16)[7])(ppplVar16);
    }
    lVar31 = (longlong)local_358[0x17][9] - (longlong)local_358[0x17][8];
    lVar33 = lVar31 >> 0x3f;
    if (lVar31 / 0x88 + lVar33 != lVar33) {
      physics_shape_clone(local_358,&local_350);
      local_338 = (longlong ****)CONCAT44(_UNK_180b28884,_DAT_180b28880);
      fStack_330 = _UNK_180b28888;
      fStack_32c = _UNK_180b2888c;
      local_348 = _DAT_180b28940;
      fStack_344 = _UNK_180b28944;
      fStack_340 = _UNK_180b28948;
      fStack_33c = _UNK_180b2894c;
      FUN_1803cca70(local_350,&local_268,&local_338,&local_348);
      FUN_180348c90(param_2,local_350,*(undefined4 *)(param_2 + 0x18));
      if ((float)local_338 < local_378) {
        local_378 = (float)local_338;
      }
      if (local_338._4_4_ < fStack_374) {
        fStack_374 = local_338._4_4_;
      }
      if (fStack_330 < fStack_370) {
        fStack_370 = fStack_330;
      }
      if (local_368 < (float)local_338) {
        local_368 = (float)local_338;
      }
      if (fStack_364 < local_338._4_4_) {
        fStack_364 = local_338._4_4_;
      }
      if (fStack_360 < fStack_330) {
        fStack_360 = fStack_330;
      }
      if (local_348 < local_378) {
        local_378 = local_348;
      }
      if (fStack_344 < fStack_374) {
        fStack_374 = fStack_344;
      }
      if (fStack_340 < fStack_370) {
        fStack_370 = fStack_340;
      }
      if (local_368 < local_348) {
        local_368 = local_348;
      }
      if (fStack_364 < fStack_344) {
        fStack_364 = fStack_344;
      }
      if (fStack_360 < fStack_340) {
        fStack_360 = fStack_340;
      }
      if ((longlong ****)local_350 != (longlong ****)0x0) {
        (*(code *)(*local_350)[7])();
      }
    }
    if ((longlong ****)local_358 != (longlong ****)0x0) {
      (*(code *)(*local_358)[7])();
    }
    local_328 = rglVarString::vftable;
    if (pcVar27 != (char *)0x0) {
      FUN_18074b280(pcVar27);
    }
    pcStack_320 = (char *)0x0;
    uStack_310 = uStack_310 & 0xffffffff00000000;
    local_328 = rglString_base::vftable;
  }
  lVar33 = *(longlong *)(param_2 + 0x110);
  plVar40 = local_2e8;
  plVar24 = local_2e8;
  plVar10 = uStack_2e0;
  if (lVar33 != 0) {
    local_328 = rglVarString::vftable;
    uStack_310 = 0;
    pcStack_320 = (char *)0x0;
    local_318 = local_318 & 0xffffffff00000000;
    if (*(int *)(lVar33 + 0x20) == 0) {
LAB_1803cdb7c:
      pcVar27 = pcStack_320;
      if (*(longlong *)(lVar33 + 0x18) != 0) {
        pcVar29 = (char *)0x0;
        local_318 = local_318 & 0xffffffff00000000;
        if (pcStack_320 != (char *)0x0) {
          *pcStack_320 = '\0';
        }
      }
    }
    else {
      iVar38 = *(int *)(lVar33 + 0x20) + 1;
      if (iVar38 < 0x10) {
        iVar38 = 0x10;
      }
      pcVar27 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar38,0x13);
      *pcVar27 = '\0';
      uVar39 = (ulonglong)pcVar27 & 0xffffffffffc00000;
      if (uVar39 != 0) {
        lVar31 = ((longlong)pcVar27 - uVar39 >> 0x10) * 0x50 + 0x80 + uVar39;
        puVar36 = (uint *)(lVar31 - (ulonglong)*(uint *)(lVar31 + 4));
        if ((*(byte *)((longlong)puVar36 + 0xe) & 2) == 0) {
          uVar30 = puVar36[7];
          if (0x3ffffff < uVar30) {
            uVar30 = *puVar36 << 0x10;
          }
        }
        else {
          uVar30 = puVar36[7];
          if (uVar30 < 0x4000000) {
            uVar37 = (ulonglong)uVar30;
          }
          else {
            uVar37 = (ulonglong)*puVar36 << 0x10;
          }
          if (0x3ffffff < uVar30) {
            uVar30 = *puVar36 << 0x10;
          }
          uVar30 = uVar30 - (int)(((longlong)pcVar27 -
                                  (((longlong)((longlong)puVar36 + (-0x80 - uVar39)) / 0x50) *
                                   0x10000 + uVar39)) % uVar37);
        }
      }
      uStack_310 = CONCAT44(uStack_310._4_4_,uVar30);
      pcStack_320 = pcVar27;
      if (*(int *)(lVar33 + 0x20) < 1) goto LAB_1803cdb7c;
      puVar32 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar33 + 0x18) != (undefined1 *)0x0) {
        puVar32 = *(undefined1 **)(lVar33 + 0x18);
      }
      memcpy(pcVar27,puVar32,(longlong)(*(int *)(lVar33 + 0x20) + 1));
      pcVar29 = (char *)(ulonglong)*(uint *)(lVar33 + 0x20);
      local_318 = CONCAT44(local_318._4_4_,*(uint *)(lVar33 + 0x20));
    }
    iVar38 = (int)pcStack_320;
    while ((uVar30 = (uint)pcVar29, 0 < (int)uVar30 &&
           (pcVar29 = strstr(pcVar27,"(copy)"), pcVar29 != (char *)0x0))) {
      iVar34 = 6;
      iVar22 = (int)pcVar29 - iVar38;
      if (uVar30 < iVar22 + 6U) {
        iVar34 = uVar30 - iVar22;
      }
      uVar21 = iVar22 + iVar34;
      if (uVar21 < uVar30) {
        pcVar29 = pcVar27 + ((longlong)(int)uVar21 - (longlong)iVar34);
        uVar39 = (ulonglong)(uVar30 - uVar21);
        do {
          *pcVar29 = pcVar29[iVar34];
          pcVar29 = pcVar29 + 1;
          uVar39 = uVar39 - 1;
        } while (uVar39 != 0);
      }
      pcVar29 = (char *)(ulonglong)(uVar30 - iVar34);
      local_318 = CONCAT44(local_318._4_4_,uVar30 - iVar34);
      pcVar29[(longlong)pcVar27] = '\0';
    }
    uVar20 = resource_get_body_object_warn();
    local_338 = (longlong ****)local_res10;
    if ((longlong ****)local_res10 != (longlong ****)0x0) {
      uVar20 = (*(code *)(*local_res10)[5])(local_res10);
    }
    resource_prepare_for_render(uVar20,local_res10,0xffffffff);
    if ((longlong ****)local_res10 != (longlong ****)0x0) {
      (*(code *)(*local_res10)[7])(local_res10);
    }
    lVar31 = (longlong)local_res10[0x17][9] - (longlong)local_res10[0x17][8];
    lVar33 = lVar31 >> 0x3f;
    if (lVar31 / 0x88 + lVar33 != lVar33) {
      physics_shape_clone(local_res10,&local_358);
      local_348 = _DAT_180b28880;
      fStack_344 = _UNK_180b28884;
      fStack_340 = _UNK_180b28888;
      fStack_33c = _UNK_180b2888c;
      local_338._0_4_ = _DAT_180b28940;
      local_338._4_4_ = _UNK_180b28944;
      fStack_330 = _UNK_180b28948;
      fStack_32c = _UNK_180b2894c;
      FUN_1803cca70(local_358,&local_268,&local_348,&local_338);
      if (local_348 < local_378) {
        local_378 = local_348;
      }
      if (fStack_344 < fStack_374) {
        fStack_374 = fStack_344;
      }
      if (fStack_340 < fStack_370) {
        fStack_370 = fStack_340;
      }
      if (local_368 < local_348) {
        local_368 = local_348;
      }
      if (fStack_364 < fStack_344) {
        fStack_364 = fStack_344;
      }
      if (fStack_360 < fStack_340) {
        fStack_360 = fStack_340;
      }
      if ((float)local_338 < local_378) {
        local_378 = (float)local_338;
      }
      if (local_338._4_4_ < fStack_374) {
        fStack_374 = local_338._4_4_;
      }
      if (fStack_330 < fStack_370) {
        fStack_370 = fStack_330;
      }
      if (local_368 < (float)local_338) {
        local_368 = (float)local_338;
      }
      if (fStack_364 < local_338._4_4_) {
        fStack_364 = local_338._4_4_;
      }
      if (fStack_360 < fStack_330) {
        fStack_360 = fStack_330;
      }
      local_338 = &local_350;
      local_350 = local_358;
      if ((longlong ****)local_358 != (longlong ****)0x0) {
        (*(code *)(*local_358)[5])();
      }
      FUN_18034b6d0(param_2,&local_350);
      FUN_180348c00(param_2);
      lVar33 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
      lVar31 = *(longlong *)(lVar33 + 0x590);
      if (lVar31 != 0) {
        if (*(longlong *)(param_2 + 0x20) != 0) {
          FUN_180379280(param_2 + 0x288,param_2);
        }
        FUN_18034fd50(param_2,lVar33,lVar31);
      }
      if ((longlong ****)local_358 != (longlong ****)0x0) {
        (*(code *)(*local_358)[7])();
      }
    }
    lVar31 = (longlong)local_res10[0x17][1] - (longlong)*local_res10[0x17];
    lVar33 = lVar31 >> 0x3f;
    if (lVar31 / 0x30 + lVar33 != lVar33) {
      puVar32 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 0x2b8) != (undefined1 *)0x0) {
        puVar32 = *(undefined1 **)(param_2 + 0x2b8);
      }
      FUN_1807223c0("Mesh bender does not support capsule physics bodies.(Entity \'%s\') ",puVar32);
    }
    if ((longlong)local_res10[0x17][5] - (longlong)local_res10[0x17][4] >> 5 != 0) {
      puVar32 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 0x2b8) != (undefined1 *)0x0) {
        puVar32 = *(undefined1 **)(param_2 + 0x2b8);
      }
      FUN_1807223c0("Mesh bender does not support sphere physics bodies.(Entity \'%s\') ",puVar32);
    }
    if ((longlong ****)local_res10 != (longlong ****)0x0) {
      (*(code *)(*local_res10)[7])();
    }
    local_328 = rglVarString::vftable;
    if (pcVar27 != (char *)0x0) {
      FUN_18074b280(pcVar27);
    }
    pcStack_320 = (char *)0x0;
    uStack_310 = uStack_310 & 0xffffffff00000000;
    local_328 = rglString_base::vftable;
    plVar40 = local_2e8;
    plVar24 = local_2e8;
    plVar10 = uStack_2e0;
  }
  for (; plVar18 = uStack_2e0, plVar17 = local_2e8, plVar40 != uStack_2e0; plVar40 = plVar40 + 1) {
    local_2e8 = plVar24;
    uStack_2e0 = plVar10;
    if ((longlong *)*plVar40 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar40 + 0x38))();
    }
    plVar24 = local_2e8;
    plVar10 = uStack_2e0;
    uStack_2e0 = plVar18;
    local_2e8 = plVar17;
  }
  fVar41 = local_378;
  fVar42 = fStack_374;
  fVar43 = fStack_370;
  fVar44 = fStack_36c;
  fVar45 = local_368;
  fVar46 = fStack_364;
  fVar47 = fStack_360;
  fStack_2cc = fStack_35c;
  if (local_2e8 != (longlong *)0x0) {
    local_2e8 = plVar24;
    uStack_2e0 = plVar10;
    FUN_18074b280(plVar17);
    fVar41 = local_378;
    fVar42 = fStack_374;
    fVar43 = fStack_370;
    fVar44 = fStack_36c;
    fVar45 = local_368;
    fVar46 = fStack_364;
    fVar47 = fStack_360;
    fStack_2cc = fStack_35c;
  }
LAB_1803cdf35:
  if ((((fVar41 != DAT_180b27598) || (fStack_374 = fVar42, fVar42 != DAT_180b27598)) ||
      (fStack_370 = fVar43, fVar43 != DAT_180b27598)) &&
     (((fVar45 != DAT_180b277e8 || (fStack_364 = fVar46, fVar46 != DAT_180b277e8)) ||
      (fStack_360 = fVar47, fVar47 != DAT_180b277e8)))) {
    local_2e8 = (longlong *)CONCAT44(fVar42,fVar41);
    uStack_2e0 = (longlong *)CONCAT44(fVar44,fVar43);
    local_378 = fVar41;
    local_368 = fVar45;
    fStack_2d0 = fVar47;
    local_2d8._0_4_ = fVar45;
    local_2d8._4_4_ = fVar46;
    aabb_compute_bounding_sphere(&local_2e8);
    lVar33 = *(longlong *)(param_2 + 0x28);
    *(longlong **)(lVar33 + 0xf8) = local_2e8;
    *(longlong **)(lVar33 + 0x100) = uStack_2e0;
    *(float *)(lVar33 + 0x108) = (float)local_2d8;
    *(float *)(lVar33 + 0x10c) = local_2d8._4_4_;
    *(float *)(lVar33 + 0x110) = fStack_2d0;
    *(float *)(lVar33 + 0x114) = fStack_2cc;
    *(undefined4 *)(lVar33 + 0x118) = local_2c8;
    *(undefined4 *)(lVar33 + 0x11c) = uStack_2c4;
    *(undefined4 *)(lVar33 + 0x120) = uStack_2c0;
    *(undefined4 *)(lVar33 + 0x124) = uStack_2bc;
    *(undefined4 *)(lVar33 + 0x128) = local_2b8;
    *(undefined2 *)(param_2 + 0x2d8) = *(undefined2 *)(param_2 + 0x2dc);
    *(short *)(param_2 + 0x2da) = *(short *)(param_2 + 0x2da) + 1;
    FUN_1801f0960(param_2);
    fVar41 = *param_4;
    if (local_378 <= *param_4) {
      fVar41 = local_378;
    }
    *param_4 = fVar41;
    fVar41 = param_4[1];
    if (fStack_374 <= param_4[1]) {
      fVar41 = fStack_374;
    }
    param_4[1] = fVar41;
    fVar41 = fStack_370;
    if (param_4[2] <= fStack_370) {
      fVar41 = param_4[2];
    }
    param_4[2] = fVar41;
    fVar41 = *param_5;
    if (*param_5 <= local_378) {
      fVar41 = local_378;
    }
    *param_5 = fVar41;
    fVar41 = param_5[1];
    if (param_5[1] <= fStack_374) {
      fVar41 = fStack_374;
    }
    param_5[1] = fVar41;
    fVar41 = param_5[2];
    if (param_5[2] <= fStack_370) {
      fVar41 = fStack_370;
    }
    param_5[2] = fVar41;
    fVar41 = *param_4;
    if (local_368 <= *param_4) {
      fVar41 = local_368;
    }
    *param_4 = fVar41;
    fVar41 = param_4[1];
    if (fStack_364 <= param_4[1]) {
      fVar41 = fStack_364;
    }
    param_4[1] = fVar41;
    fVar41 = fStack_360;
    if (param_4[2] <= fStack_360) {
      fVar41 = param_4[2];
    }
    param_4[2] = fVar41;
    fVar41 = *param_5;
    if (*param_5 <= local_368) {
      fVar41 = local_368;
    }
    *param_5 = fVar41;
    fVar41 = param_5[1];
    if (param_5[1] <= fStack_364) {
      fVar41 = fStack_364;
    }
    param_5[1] = fVar41;
    fVar41 = param_5[2];
    if (param_5[2] <= fStack_360) {
      fVar41 = fStack_360;
    }
    param_5[2] = fVar41;
  }
  *(undefined1 *)(param_2 + 0x300) = 1;
  return;
}




/* FUN_1803ce140 @ 0x1803ce140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803ce140(longlong param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong local_res8;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_res8 = 0;
  local_18 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  mesh_bender_set_not_bendable(0,lVar1,&local_res8,&local_48);
  if (local_res8 != 0) {
    local_58 = _DAT_180b28880;
    uStack_54 = _UNK_180b28884;
    uStack_50 = _UNK_180b28888;
    uStack_4c = _UNK_180b2888c;
    local_68 = _DAT_180b28940;
    uStack_64 = _UNK_180b28944;
    uStack_60 = _UNK_180b28948;
    uStack_5c = _UNK_180b2894c;
    mesh_bender_validate_physics_body(param_1,lVar1,&local_48,&local_58,&local_68);
    return;
  }
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar1 + 0x2b8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(lVar1 + 0x2b8);
  }
  FUN_1807223c0("Entities without physics shape cannot be used with mesh bender. (Entity \'%s\') Make sure to have \t\t\ta physics body at the root entity or any of its first level children."
                ,puVar2);
  return;
}




/* mesh_bender_set_not_bendable @ 0x1803ce210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_bender_set_not_bendable(undefined8 param_1,longlong param_2,longlong *param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  char cVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  longlong *local_d0;
  longlong *plStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  
  if (*(longlong *)(param_2 + 0x110) == 0) {
    local_d0 = (longlong *)0x0;
    plStack_c8 = (longlong *)0x0;
    uVar9 = 0;
    local_c0 = 0;
    local_b8 = 3;
    FUN_1803cce40(param_2,&local_d0,param_3,(char)param_4,0xfffffffffffffffe);
    uVar3 = _UNK_180b286fc;
    plVar7 = local_d0;
    uVar10 = uVar9;
    fVar11 = _DAT_180b286f0;
    fVar12 = _UNK_180b286f4;
    fVar13 = _UNK_180b286f8;
    fVar14 = DAT_180b27598;
    fVar15 = DAT_180b27598;
    fVar16 = DAT_180b27598;
    if ((longlong)plStack_c8 - (longlong)local_d0 >> 3 != 0) {
      do {
        lVar1 = *(longlong *)(uVar10 + (longlong)plVar7);
        cVar5 = FUN_18034bca0(lVar1,"not_bendable");
        if (cVar5 == '\0') {
          *param_3 = lVar1;
          FUN_180351a60(lVar1,&local_b0,1);
          if (local_b0 <= fVar16) {
            fVar16 = local_b0;
          }
          if (fStack_ac <= fVar14) {
            fVar14 = fStack_ac;
          }
          if (fStack_a8 <= fVar15) {
            fVar15 = fStack_a8;
          }
          if (fVar11 <= local_a0) {
            fVar11 = local_a0;
          }
          if (fVar12 <= fStack_9c) {
            fVar12 = fStack_9c;
          }
          plVar7 = local_d0;
          if (fVar13 <= fStack_98) {
            fVar13 = fStack_98;
          }
        }
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
        uVar10 = uVar10 + 8;
      } while ((ulonglong)(longlong)(int)uVar8 <
               (ulonglong)((longlong)plStack_c8 - (longlong)plVar7 >> 3));
    }
    uStack_a4 = 0x7f7fffff;
    local_b0 = fVar16;
    fStack_ac = fVar14;
    fStack_a8 = fVar15;
    local_a0 = fVar11;
    fStack_9c = fVar12;
    fStack_98 = fVar13;
    uStack_94 = uVar3;
    aabb_compute_bounding_sphere(&local_b0);
    plVar4 = plStack_c8;
    *param_4 = CONCAT44(fStack_ac,local_b0);
    param_4[1] = CONCAT44(uStack_a4,fStack_a8);
    param_4[2] = CONCAT44(fStack_9c,local_a0);
    param_4[3] = CONCAT44(uStack_94,fStack_98);
    *(undefined4 *)(param_4 + 4) = local_90;
    *(undefined4 *)((longlong)param_4 + 0x24) = uStack_8c;
    *(undefined4 *)(param_4 + 5) = uStack_88;
    *(undefined4 *)((longlong)param_4 + 0x2c) = uStack_84;
    *(undefined4 *)(param_4 + 6) = local_80;
    for (plVar7 = local_d0; plVar7 != plVar4; plVar7 = plVar7 + 1) {
      if ((longlong *)*plVar7 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar7 + 0x38))();
      }
    }
    if (local_d0 != (longlong *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    *param_3 = param_2;
    puVar6 = (undefined8 *)FUN_180351a60(param_2,&local_b0,1);
    uVar2 = puVar6[1];
    *param_4 = *puVar6;
    param_4[1] = uVar2;
    uVar2 = puVar6[3];
    param_4[2] = puVar6[2];
    param_4[3] = uVar2;
    uVar2 = puVar6[5];
    param_4[4] = puVar6[4];
    param_4[5] = uVar2;
    *(undefined4 *)(param_4 + 6) = *(undefined4 *)(puVar6 + 6);
  }
  return;
}




/* mesh_modify_shader_flag @ 0x1803ce490 */

void mesh_modify_shader_flag(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  uint uVar11;
  undefined1 *puVar13;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  ulonglong local_68;
  longlong local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong uVar12;
  
  plVar1 = *(longlong **)(param_2 + 0x1b8);
  local_res10 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  uVar12 = 0;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar6 = '\0';
  local_78 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar4 = s_use_mesh_bending_180af0bd0._12_4_;
  uVar3 = s_use_mesh_bending_180af0bd0._8_4_;
  uVar2 = s_use_mesh_bending_180af0bd0._4_4_;
  local_68 = CONCAT44(local_68._4_4_,uVar5);
  *(undefined4 *)pcVar6 = s_use_mesh_bending_180af0bd0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar2;
  *(undefined4 *)(pcVar6 + 8) = uVar3;
  *(undefined4 *)(pcVar6 + 0xc) = uVar4;
  pcVar6[0x10] = s_use_mesh_bending_180af0bd0[0x10];
  local_70 = 0x10;
  lVar7 = shader_parse_flag(plVar1[0x3d],&local_80,0);
  plVar10 = plVar1;
  if (lVar7 != 0) {
    uVar8 = shader_parse_flag(plVar1[0x3d],&local_80,0);
    if ((plVar1[0x28] & uVar8) == 0) {
      puVar9 = (undefined8 *)material_copy(plVar1,&local_res20);
      plVar10 = (longlong *)*puVar9;
      *puVar9 = 0;
      local_res10 = plVar10;
      local_res18 = plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      uVar8 = shader_parse_flag(plVar10[0x3d],&local_80,1);
      if (uVar8 == 0) {
        puVar13 = &DAT_180a6d643;
        if ((undefined1 *)plVar10[3] != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)plVar10[3];
        }
        FUN_180722640("modify_shader_flag failed for %s on material %s",pcVar6,puVar13);
      }
      else {
        plVar10[0x28] = plVar10[0x28] | uVar8;
        FUN_18026a1f0(plVar10);
      }
      mesh_set_material(param_2,&local_res10);
      local_60 = 0;
      lStack_58 = 0;
      local_50 = 0;
      local_48 = 3;
      FUN_180342fb0(*(undefined8 *)(param_1 + 0x18),&local_60,0);
      FUN_180347b50(*(undefined8 *)(param_1 + 0x18),1,1,0);
      uVar8 = uVar12;
      if (lStack_58 - local_60 >> 3 != 0) {
        do {
          FUN_180347b50(*(undefined8 *)(uVar8 + local_60),1,1,0);
          uVar11 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar11;
          uVar8 = uVar8 + 8;
        } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(lStack_58 - local_60 >> 3));
      }
      if (local_60 != 0) {
        FUN_18074b280();
      }
    }
  }
  local_80 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_78 = (char *)0x0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x38))(plVar10);
  }
  return;
}




/* mesh_set_use_mesh_bending @ 0x1803ce700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mesh_set_use_mesh_bending(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  undefined4 uVar15;
  undefined1 auStack_188 [32];
  longlong local_168;
  longlong *local_160;
  longlong *local_158;
  longlong *local_150;
  longlong local_148;
  longlong lStack_140;
  undefined8 local_138;
  undefined4 local_130;
  longlong *local_120;
  longlong *plStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  uVar9 = 0;
  local_120 = (longlong *)0x0;
  plStack_118 = (longlong *)0x0;
  local_110 = 0;
  local_108 = 3;
  local_168 = param_1;
  FUN_180343af0(*(undefined8 *)(param_1 + 0x18),&local_120,1,0xffffffff);
  uVar13 = (longlong)plStack_118 - (longlong)local_120 >> 3;
  uVar12 = uVar9;
  plVar14 = local_120;
  if (uVar13 != 0) {
    do {
      lVar2 = *plVar14;
      if (lVar2 != 0) {
        plVar3 = *(longlong **)(lVar2 + 0x1b8);
        local_158 = plVar3;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        lVar5 = plVar3[0x3d];
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = 0x10;
        strcpy_s(local_e0,0x40,"use_mesh_bending");
        lVar5 = shader_parse_flag(lVar5,&local_f8,0);
        local_f8 = rglString_base::vftable;
        plVar10 = plVar3;
        if (lVar5 != 0) {
          puVar6 = (undefined8 *)material_copy(plVar3,&local_160);
          plVar10 = (longlong *)*puVar6;
          *puVar6 = 0;
          local_158 = plVar10;
          local_150 = plVar3;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
          if (local_160 != (longlong *)0x0) {
            (**(code **)(*local_160 + 0x38))();
          }
          local_98 = rglConstString<64>::vftable;
          local_90 = local_80;
          local_80[0] = '\0';
          local_88 = 0x10;
          strcpy_s(local_80,0x40,"use_mesh_bending");
          uVar7 = shader_parse_flag(plVar10[0x3d],&local_98,1);
          plVar10[0x28] = plVar10[0x28] & ~uVar7;
          FUN_18026a1f0(plVar10);
          local_98 = rglString_base::vftable;
          mesh_set_material(lVar2,&local_158);
        }
        if (plVar10 != (longlong *)0x0) {
          (**(code **)(*plVar10 + 0x38))(plVar10);
        }
      }
      uVar11 = (int)uVar12 + 1;
      param_1 = local_168;
      uVar12 = (ulonglong)uVar11;
      plVar14 = plVar14 + 1;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar13);
  }
  plVar14 = plStack_118;
  local_148 = 0;
  lStack_140 = 0;
  local_138 = 0;
  local_130 = 3;
  FUN_180342fb0(*(undefined8 *)(param_1 + 0x18),&local_148,0);
  local_168 = *(longlong *)(param_1 + 0x18);
  uVar15 = vector_push_back(&local_148,&local_168);
  uVar12 = uVar9;
  if (lStack_140 - local_148 >> 3 != 0) {
    do {
      lVar2 = *(longlong *)(uVar12 + local_148);
      *(undefined1 *)(lVar2 + 0x300) = 0;
      if (*(longlong *)(lVar2 + 0x110) != 0) {
        local_150 = &local_168;
        uVar8 = resource_get_body_object_warn(uVar15,&local_168,*(longlong *)(lVar2 + 0x110) + 0x10,1);
        FUN_18034b6d0(lVar2,uVar8);
        uVar15 = FUN_180348c00(lVar2);
      }
      if (*(longlong *)(lVar2 + 0x10) != 0) {
        uVar1 = *(undefined4 *)(lVar2 + 0x18);
        puVar6 = (undefined8 *)resource_get_body_object_warn(uVar15,&local_160,*(longlong *)(lVar2 + 0x10) + 0x10,1)
        ;
        uVar15 = FUN_180348c90(lVar2,*puVar6,uVar1);
        if (local_160 != (longlong *)0x0) {
          uVar15 = (**(code **)(*local_160 + 0x38))();
        }
      }
      uVar11 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar11;
      uVar12 = uVar12 + 8;
    } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(lStack_140 - local_148 >> 3));
  }
  plVar3 = local_120;
  plVar10 = local_120;
  if (local_148 != 0) {
    FUN_18074b280();
    plVar3 = local_120;
    plVar10 = local_120;
  }
  for (; plVar4 = local_120, plVar3 != plVar14; plVar3 = plVar3 + 1) {
    local_120 = plVar10;
    if ((longlong *)*plVar3 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar3 + 0x38))();
    }
    plVar10 = local_120;
    local_120 = plVar4;
  }
  if (local_120 != (longlong *)0x0) {
    local_120 = plVar10;
    FUN_18074b280(plVar4);
  }
  return;
}




/* FUN_1803ceac0 @ 0x1803ceac0 */

undefined8 * FUN_1803ceac0(undefined8 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  puVar3 = param_1;
  FUN_1803c87a0();
  *puVar3 = mesh_seasonal_material::vftable;
  _eh_vector_constructor_iterator_(puVar3 + 0xf,0x20,4,FUN_180722be0,FUN_180722f20);
  _eh_vector_constructor_iterator_(param_1 + 0x1f,0x20,4,FUN_180722be0,FUN_180722f20);
  param_1[0x30] = 0;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_b0 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_SummerMaterial_180b03948._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_SummerMaterial_180b03948._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_SummerMaterial_180b03948._12_2_;
  pcVar2[0xe] = s_SummerMaterial_180b03948[0xe];
  local_a8 = 0xe;
  local_a0._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_b8,param_1 + 0xf,0);
  local_b8 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_b0 = (char *)0x0;
  local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_90 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_FallMaterial_180b03938._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_FallMaterial_180b03938._8_4_;
  pcVar2[0xc] = s_FallMaterial_180b03938[0xc];
  local_88 = 0xc;
  local_80._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_98,param_1 + 0x13,0);
  local_98 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_90 = (char *)0x0;
  local_80 = (ulonglong)local_80._4_4_ << 0x20;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_70 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_WinterMaterial_180b03928._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_WinterMaterial_180b03928._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_WinterMaterial_180b03928._12_2_;
  pcVar2[0xe] = s_WinterMaterial_180b03928[0xe];
  local_68 = 0xe;
  local_60._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_78,param_1 + 0x17,0);
  local_78 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_70 = (char *)0x0;
  local_60 = (ulonglong)local_60._4_4_ << 0x20;
  local_78 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_50 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  local_40 = CONCAT44(local_40._4_4_,uVar1);
  *(undefined8 *)pcVar2 = s_SpringMaterial_180b03918._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_SpringMaterial_180b03918._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_SpringMaterial_180b03918._12_2_;
  pcVar2[0xe] = s_SpringMaterial_180b03918[0xe];
  local_48 = 0xe;
  FUN_1803c9470(param_1,&local_58,param_1 + 0x1b,0);
  local_58 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  return param_1;
}




/* FUN_1803cee10 @ 0x1803cee10 */

undefined8 * FUN_1803cee10(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = mesh_seasonal_material::vftable;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  if ((longlong *)param_1[0x30] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x30] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x1f,0x20,4,FUN_180722f20);
  _eh_vector_destructor_iterator_(param_1 + 0xf,0x20,4,FUN_180722f20);
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* mesh_find_under_entity_or_warn @ 0x1803ceec0 */

void mesh_find_under_entity_or_warn(longlong param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong _Size;
  uint uVar7;
  longlong *local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  longlong *plVar3;
  
  local_30 = (longlong *)0x0;
  lStack_28 = 0;
  plVar5 = (longlong *)0x0;
  local_20 = 0;
  local_18 = 3;
  FUN_180343be0(*(undefined8 *)(param_1 + 0x18),&local_30);
  uVar7 = (uint)(lStack_28 - (longlong)local_30 >> 3);
  if (uVar7 == 0) {
    puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x18) + 0x2b8);
    puVar4 = &DAT_180a6d643;
    if (puVar1 != (undefined1 *)0x0) {
      puVar4 = puVar1;
    }
    FUN_1807223c0("There are no mesh under the entity \"%s\".",puVar4);
  }
  else {
    if (uVar7 != 0) {
      plVar3 = plVar5;
      do {
        if (*(longlong *)(*local_30 + 0x1b8) != *(longlong *)(local_30[(longlong)plVar3] + 0x1b8))
        goto LAB_1803cef7d;
        uVar2 = (int)plVar3 + 1;
        plVar3 = (longlong *)(ulonglong)uVar2;
      } while (uVar2 < uVar7);
    }
    plVar5 = *(longlong **)(*local_30 + 0x1b8);
LAB_1803cef7d:
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar3 = *(longlong **)(param_1 + 0x180);
    *(longlong **)(param_1 + 0x180) = plVar5;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (*(longlong *)(param_1 + 0x180) == 0) {
      puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x18) + 0x2b8);
      puVar4 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar4 = puVar1;
      }
      FUN_1807223c0("Mesh Seasonal Material: All meshes under the entity \"%s\" should use the same material!"
                    ,puVar4);
    }
    else {
      *(undefined4 *)(param_1 + 0x178) =
           *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x342c);
      if (*(int *)(param_1 + 0x88) == 0) {
        puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x180) + 0x18);
        puVar4 = &DAT_180a6d643;
        if (puVar1 != (undefined1 *)0x0) {
          puVar4 = puVar1;
        }
        (**(code **)(*(longlong *)(param_1 + 0x78) + 0x10))((longlong *)(param_1 + 0x78),puVar4);
      }
      plVar5 = (longlong *)(param_1 + 0x100);
      lVar6 = 4;
      do {
        uVar7 = *(uint *)(plVar5 + -0xf);
        _Size = (ulonglong)uVar7;
        if (plVar5[-0x10] != 0) {
          FUN_180722b50(plVar5 + -1,_Size);
        }
        if (uVar7 != 0) {
          memcpy((void *)*plVar5,(void *)plVar5[-0x10],_Size);
        }
        *(uint *)(plVar5 + 1) = uVar7;
        if (*plVar5 != 0) {
          *(undefined1 *)(_Size + *plVar5) = 0;
        }
        *(undefined4 *)((longlong)plVar5 + 0x14) = *(undefined4 *)((longlong)plVar5 + -0x6c);
        plVar5 = plVar5 + 4;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      seasonal_material_find_mesh_or_warn(param_1,*(undefined4 *)(param_1 + 0x178));
    }
  }
  if (local_30 != (longlong *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803cf0b0 @ 0x1803cf0b0 */

void FUN_1803cf0b0(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x342c);
  if (iVar1 != *(int *)(param_1 + 0x178)) {
    seasonal_material_find_mesh_or_warn(param_1,iVar1);
    *(int *)(param_1 + 0x178) = iVar1;
  }
  return;
}




/* FUN_1803cf0f0 @ 0x1803cf0f0 */

void FUN_1803cf0f0(undefined8 param_1)

{
  seasonal_material_find_mesh_or_warn(param_1,0);
  return;
}




/* seasonal_material_editor_ui @ 0x1803cf100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void seasonal_material_editor_ui(undefined8 param_1)

{
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined ***local_220 [2];
  undefined8 local_210;
  undefined **local_208 [11];
  undefined4 local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_210 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_228 = 0;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0xe;
  strcpy_s(local_190,0x40,"SummerMaterial");
  conststring64_construct_from_string(local_208,&local_1a8);
  local_1b0 = 0;
  local_228 = 1;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xc;
  strcpy_s(local_130,0x40,"FallMaterial");
  conststring64_construct_from_string(local_208,&local_148);
  local_1b0 = 0;
  local_228 = 2;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xe;
  strcpy_s(local_d0,0x40,"WinterMaterial");
  conststring64_construct_from_string(local_208,&local_e8);
  local_1b0 = 0;
  local_228 = 4;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xe;
  strcpy_s(local_70,0x40,"SpringMaterial");
  conststring64_construct_from_string(local_208,&local_88);
  local_1b0 = 0;
  local_228 = 8;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  return;
}




/* seasonal_material_apply @ 0x1803cf3c0 */

void seasonal_material_apply(longlong param_1,longlong param_2)

{
  longlong lVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 *puVar11;
  longlong *local_res8;
  
  lVar8 = 0;
  iVar3 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x342c);
  iVar5 = *(int *)(param_2 + 0x10);
  if ((iVar5 == 0xc) && (iVar4 = strcmp(*(char **)(param_2 + 8),"FallMaterial"), iVar4 == 0)) {
    lVar8 = 1;
  }
  else if (iVar5 == 0xe) {
    iVar5 = strcmp(*(char **)(param_2 + 8),"WinterMaterial");
    if (iVar5 == 0) {
      lVar8 = 2;
    }
    else {
      iVar5 = strcmp(*(char **)(param_2 + 8),"SpringMaterial");
      lVar8 = 0;
      if (iVar5 == 0) {
        lVar8 = 3;
      }
    }
  }
  plVar9 = (longlong *)(param_1 + 0x78 + lVar8 * 0x20);
  lVar1 = lVar8 * 0x20 + param_1;
  iVar5 = (int)plVar9[2];
  iVar4 = *(int *)(lVar1 + 0x108);
  if (iVar5 == iVar4) {
    if (iVar5 != 0) {
      pbVar6 = (byte *)plVar9[1];
      lVar10 = *(longlong *)(lVar1 + 0x100) - (longlong)pbVar6;
      do {
        pbVar2 = pbVar6 + lVar10;
        iVar4 = (uint)*pbVar6 - (uint)*pbVar2;
        if (iVar4 != 0) break;
        pbVar6 = pbVar6 + 1;
      } while (*pbVar2 != 0);
    }
  }
  else if (iVar5 != 0) goto LAB_1803cf4a4;
  if (iVar4 == 0) {
    return;
  }
LAB_1803cf4a4:
  resource_find_material_warn(DAT_180d91db8,&local_res8,plVar9,0);
  if (local_res8 == (longlong *)0x0) {
    if ((int)plVar9[2] != 0) {
      lVar10 = season_get_names(lVar8);
      puVar11 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
        puVar11 = *(undefined1 **)(lVar10 + 8);
      }
      puVar7 = &DAT_180a6d643;
      if ((undefined1 *)plVar9[1] != (undefined1 *)0x0) {
        puVar7 = (undefined1 *)plVar9[1];
      }
      FUN_1807223c0("Cannot find material \"%s\". Using original material for %s season",puVar7,
                    puVar11);
    }
    (**(code **)(*plVar9 + 0x10))(plVar9,&DAT_180a6d643);
  }
  if (iVar3 == (int)lVar8) {
    seasonal_material_find_mesh_or_warn(param_1,lVar8);
  }
  FUN_180722f70(lVar1 + 0xf8,plVar9);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* seasonal_material_find_mesh_or_warn @ 0x1803cf560 */

/* WARNING: Removing unreachable block (ram,0x0001803cf6df) */
/* WARNING: Removing unreachable block (ram,0x0001803cf724) */

void seasonal_material_find_mesh_or_warn(longlong param_1,int param_2)

{
  undefined1 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *local_res8;
  longlong *local_res20;
  undefined **local_78;
  longlong local_70;
  uint local_68;
  ulonglong local_60;
  longlong *local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined4 local_40;
  ulonglong uVar6;
  
  uVar10 = 0;
  if (*(longlong *)(param_1 + 0x180) == 0) {
    return;
  }
  local_res8 = (longlong *)0x0;
  plVar2 = (longlong *)
           resource_find_material_warn(DAT_180d91db8,&local_res20,param_1 + 0x78 + (longlong)param_2 * 0x20,0);
  plVar9 = (longlong *)*plVar2;
  *plVar2 = 0;
  local_res8 = plVar9;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  if (plVar9 == (longlong *)0x0) {
    lVar3 = season_get_names(param_2);
    local_78 = rglVarString::vftable;
    local_60 = 0;
    local_70 = 0;
    local_68 = 0;
    uVar8 = *(uint *)(param_1 + 0x88);
    if (0 < (int)uVar8) {
      FUN_180722b50(&local_78,uVar8);
      memcpy((void *)((ulonglong)local_68 + local_70),*(void **)(param_1 + 0x80),
             (longlong)(*(int *)(param_1 + 0x88) + 1));
      local_68 = uVar8;
    }
    uVar8 = local_68 + 1;
    FUN_180722b50(&local_78,uVar8);
    *(undefined2 *)((ulonglong)local_68 + local_70) = DAT_180adf678;
    local_68 = uVar8;
    if (0 < *(int *)(lVar3 + 0x10)) {
      uVar8 = uVar8 + *(int *)(lVar3 + 0x10);
      FUN_180722b50(&local_78,uVar8);
      memcpy((void *)((ulonglong)local_68 + local_70),*(void **)(lVar3 + 8),
             (longlong)(*(int *)(lVar3 + 0x10) + 1));
      local_68 = uVar8;
    }
    plVar2 = (longlong *)resource_find_material_warn(DAT_180d91db8,&local_res20,&local_78,0);
    plVar9 = (longlong *)*plVar2;
    *plVar2 = 0;
    local_res8 = plVar9;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    plVar2 = local_res8;
    if ((plVar9 == (longlong *)0x0) &&
       (plVar9 = *(longlong **)(param_1 + 0x180), plVar2 = plVar9, plVar9 != (longlong *)0x0)) {
      (**(code **)(*plVar9 + 0x28))(plVar9);
    }
    local_res8 = plVar2;
    local_78 = rglVarString::vftable;
    if (local_70 != 0) {
      FUN_18074b280();
    }
    local_70 = 0;
    local_60 = local_60 & 0xffffffff00000000;
    local_78 = rglString_base::vftable;
  }
  local_58 = (longlong *)0x0;
  lStack_50 = 0;
  local_48 = 0;
  local_40 = 3;
  FUN_180343be0(*(undefined8 *)(param_1 + 0x18),&local_58);
  uVar11 = lStack_50 - (longlong)local_58 >> 3;
  uVar8 = (uint)uVar11;
  if (uVar8 == 0) {
    puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x18) + 0x2b8);
    puVar7 = &DAT_180a6d643;
    if (puVar1 != (undefined1 *)0x0) {
      puVar7 = puVar1;
    }
    pcVar4 = "There are no mesh under the entity \"%s\".";
  }
  else {
    if (uVar8 != 0) {
      uVar6 = uVar10;
      do {
        if (*(longlong *)(*local_58 + 0x1b8) != *(longlong *)(local_58[uVar6] + 0x1b8))
        goto LAB_1803cf810;
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < uVar8);
    }
    if (*(longlong *)(*local_58 + 0x1b8) != 0) {
      if (uVar8 != 0) {
        uVar11 = uVar11 & 0xffffffff;
        do {
          mesh_set_material(*(undefined8 *)(uVar10 + (longlong)local_58),&local_res8);
          uVar10 = uVar10 + 8;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      goto LAB_1803cf7a5;
    }
LAB_1803cf810:
    puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x18) + 0x2b8);
    puVar7 = &DAT_180a6d643;
    if (puVar1 != (undefined1 *)0x0) {
      puVar7 = puVar1;
    }
    pcVar4 = 
    "Mesh Seasonal Material: All meshes under the entity \"%s\" should use the same material!";
  }
  FUN_1807223c0(pcVar4,puVar7);
LAB_1803cf7a5:
  if (local_58 != (longlong *)0x0) {
    FUN_18074b280();
  }
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))(plVar9);
  }
  return;
}




/* FUN_1803cf870 @ 0x1803cf870 */

undefined8 * FUN_1803cf870(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = multi_material_paint::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803cf8c0 @ 0x1803cf8c0 */

undefined8 * FUN_1803cf8c0(undefined8 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  char (*pacVar3) [8];
  undefined8 *puVar4;
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined **local_50;
  char (*local_48) [8];
  undefined4 local_40;
  undefined8 local_38;
  
  puVar4 = param_1;
  FUN_1803c87a0();
  *puVar4 = multi_material_paint::vftable;
  puVar4[0xf] = 0;
  *(undefined4 *)(puVar4 + 0x10) = 0x3f800000;
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (char *)0x0;
  local_80 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_88 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Material_180ae2780._0_8_;
  pcVar2[8] = s_Material_180ae2780[8];
  local_80 = 8;
  local_78._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_90,param_1 + 0xf,10);
  local_90 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_88 = (char *)0x0;
  local_78 = (ulonglong)local_78._4_4_ << 0x20;
  local_90 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_68 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined4 *)pcVar2 = s_Tiling_180b03bd0._0_4_;
  *(undefined2 *)(pcVar2 + 4) = s_Tiling_180b03bd0._4_2_;
  pcVar2[6] = s_Tiling_180b03bd0[6];
  local_60 = 6;
  local_58._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_70,param_1 + 0x10,2);
  local_70 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_68 = (char *)0x0;
  local_58 = (ulonglong)local_58._4_4_ << 0x20;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char (*) [8])0x0;
  local_40 = 0;
  pacVar3 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar3)[0] = '\0';
  local_48 = pacVar3;
  uVar1 = FUN_18074b310(pacVar3);
  local_38 = CONCAT44(local_38._4_4_,uVar1);
  *pacVar3 = s_Density_180b03bd8;
  local_40 = 7;
  FUN_1803c9470(param_1,&local_50,(longlong)param_1 + 0x84,2);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pacVar3);
  return param_1;
}




/* FUN_1803cfb00 @ 0x1803cfb00 */

void FUN_1803cfb00(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (*(longlong *)(param_1 + 0x78) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    uVar2 = 0;
    uVar4 = uVar2;
    if (*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3 != 0) {
      do {
        (**(code **)(**(longlong **)(uVar2 + *(longlong *)(lVar1 + 0xf0)) + 0xa0))();
        uVar2 = uVar2 + 8;
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while ((ulonglong)(longlong)(int)uVar3 <
               (ulonglong)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3));
    }
  }
  return;
}




/* thunk_FUN_1803cfb00 @ 0x1803cfb90 */

void thunk_FUN_1803cfb00(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (*(longlong *)(param_1 + 0x78) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    uVar2 = 0;
    uVar4 = uVar2;
    if (*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3 != 0) {
      do {
        (**(code **)(**(longlong **)(uVar2 + *(longlong *)(lVar1 + 0xf0)) + 0xa0))();
        uVar2 = uVar2 + 8;
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while ((ulonglong)(longlong)(int)uVar3 <
               (ulonglong)(*(longlong *)(lVar1 + 0xf8) - *(longlong *)(lVar1 + 0xf0) >> 3));
    }
  }
  return;
}




/* grass_layer_editor_ui @ 0x1803cfba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void grass_layer_editor_ui(undefined8 param_1)

{
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined ***local_1c0 [2];
  undefined8 local_1b0;
  undefined **local_1a8 [11];
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_1b0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 8;
  strcpy_s(local_130,0x40,"Material");
  conststring64_construct_from_string(local_1a8,&local_148);
  local_150 = 10;
  local_1c8 = 1;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 6;
  strcpy_s(local_d0,0x40,"Tiling");
  conststring64_construct_from_string(local_1a8,&local_e8);
  local_150 = 2;
  local_1c8 = 2;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 7;
  strcpy_s(local_70,0x40,"Density");
  conststring64_construct_from_string(local_1a8,&local_88);
  local_150 = 2;
  local_1c8 = 4;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  return;
}




/* grass_layer_apply @ 0x1803cfdc0 */

void grass_layer_apply(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x10) == 8) {
    iVar1 = _stricmp(*(char **)(param_2 + 8),"Material");
    if (iVar1 == 0) {
      FUN_1803cfb00(param_1);
    }
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 == 6) {
    _stricmp(*(char **)(param_2 + 8),"Tiling");
    iVar1 = *(int *)(param_2 + 0x10);
  }
  if (iVar1 == 7) {
    _stricmp(*(char **)(param_2 + 8),"Density");
  }
  return;
}




/* FUN_1803cfe30 @ 0x1803cfe30 */

undefined8 * FUN_1803cfe30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = object_mover::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803cfe80 @ 0x1803cfe80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1803cfe80(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  puVar6 = param_1;
  FUN_1803c87a0();
  *puVar6 = object_mover::vftable;
  *(undefined4 *)(param_1 + 0x15) = 0x3f800000;
  param_1[0xf] = 0x4044000000000000;
  param_1[0x10] = 0x4010000000000000;
  *(undefined4 *)(param_1 + 0x13) = 0;
  uVar2 = _UNK_180b281fc;
  uVar1 = _UNK_180b281f8;
  uVar3 = _UNK_180b281f4;
  *(undefined4 *)((longlong)param_1 + 0x9c) = _DAT_180b281f0;
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0xa4) = uVar1;
  *(undefined4 *)(param_1 + 0x15) = uVar2;
  param_1[0x11] = 0x4024000000000000;
  param_1[0x12] = 0x3fd0000000000000;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_b0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_Move_Amount_180b03d88._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_Move_Amount_180b03d88._8_4_;
  local_a8 = 0xb;
  local_a0._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_b8,param_1 + 0xf,1);
  local_b8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_b0 = (char *)0x0;
  local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_90 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_Move_Duration_180b03d78._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_Move_Duration_180b03d78._8_4_;
  *(undefined2 *)(pcVar5 + 0xc) = s_Move_Duration_180b03d78._12_2_;
  local_88 = 0xd;
  local_80._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_98,param_1 + 0x10,1);
  local_98 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_90 = (char *)0x0;
  local_80 = (ulonglong)local_80._4_4_ << 0x20;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar5 = '\0';
  local_70 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar2 = s_Up_Movement_Amount_180b03db0._12_4_;
  uVar1 = s_Up_Movement_Amount_180b03db0._8_4_;
  uVar3 = s_Up_Movement_Amount_180b03db0._4_4_;
  *(undefined4 *)pcVar5 = s_Up_Movement_Amount_180b03db0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar3;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined2 *)(pcVar5 + 0x10) = s_Up_Movement_Amount_180b03db0._16_2_;
  pcVar5[0x12] = s_Up_Movement_Amount_180b03db0[0x12];
  local_68 = 0x12;
  local_60._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_78,param_1 + 0x12,1);
  local_78 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_70 = (char *)0x0;
  local_60 = (ulonglong)local_60._4_4_ << 0x20;
  local_78 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar5 = '\0';
  local_50 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar2 = s_Up_Movement_Frequency_180b03d98._12_4_;
  uVar1 = s_Up_Movement_Frequency_180b03d98._8_4_;
  uVar3 = s_Up_Movement_Frequency_180b03d98._4_4_;
  local_40 = CONCAT44(local_40._4_4_,uVar4);
  *(undefined4 *)pcVar5 = s_Up_Movement_Frequency_180b03d98._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar3;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_Up_Movement_Frequency_180b03d98._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_Up_Movement_Frequency_180b03d98._20_2_;
  local_48 = 0x15;
  FUN_1803c9470(param_1,&local_58,param_1 + 0x11,1);
  local_58 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  return param_1;
}




/* FUN_1803d01c0 @ 0x1803d01c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803d01c0(longlong param_1,float param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  local_38 = *(undefined4 *)(param_1 + 0x9c);
  fVar2 = (float)*(double *)(param_1 + 0x80) + DAT_180b268a0;
  local_58 = _DAT_180ae2680;
  uStack_50 = _UNK_180ae2688;
  fVar3 = DAT_180b26e1c / fVar2;
  local_68 = _DAT_180ae2670;
  uStack_60 = _UNK_180ae2678;
  local_48 = _DAT_180ae2690;
  uStack_40 = _UNK_180ae2698;
  fStack_30 = *(float *)(param_1 + 0xa4);
  fVar3 = (*(float *)(param_1 + 0x98) - (float)(int)(*(float *)(param_1 + 0x98) * fVar3) * fVar2) *
          fVar3;
  fStack_34 = (float)*(double *)(param_1 + 0x78) * fVar3 + *(float *)(param_1 + 0xa0);
  uStack_2c = DAT_180b27598;
  dVar1 = sin((double)fVar3 * *(double *)(param_1 + 0x88));
  fStack_30 = (float)(dVar1 * *(double *)(param_1 + 0x90));
  FUN_180345880(*(undefined8 *)(param_1 + 0x18),&local_68,1);
  *(float *)(param_1 + 0x98) = param_2 + *(float *)(param_1 + 0x98);
  return;
}




/* FUN_1803d02f0 @ 0x1803d02f0 */

void FUN_1803d02f0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xa8);
  *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xa0);
  *(undefined8 *)(param_1 + 0xa4) = uVar1;
  return;
}




/* wind_movement_editor_ui @ 0x1803d0310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void wind_movement_editor_ui(undefined8 param_1)

{
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined ***local_220 [2];
  undefined8 local_210;
  undefined **local_208 [11];
  undefined4 local_1b0;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_210 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_228 = 0;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0xb;
  strcpy_s(local_190,0x40,"Move Amount");
  conststring64_construct_from_string(local_208,&local_1a8);
  local_1b0 = 1;
  local_228 = 1;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xd;
  strcpy_s(local_130,0x40,"Move Duration");
  conststring64_construct_from_string(local_208,&local_148);
  local_1b0 = 1;
  local_228 = 2;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x12;
  strcpy_s(local_d0,0x40,"Up Movement Amount");
  conststring64_construct_from_string(local_208,&local_e8);
  local_1b0 = 1;
  local_228 = 4;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  local_228 = 0;
  local_220[0] = local_208;
  local_208[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x15;
  strcpy_s(local_70,0x40,"Up Movement Frequency");
  conststring64_construct_from_string(local_208,&local_88);
  local_1b0 = 1;
  local_228 = 8;
  string_map_insert_1801a4520(param_1,local_220,local_208);
  return;
}




/* FUN_1803d05e0 @ 0x1803d05e0 */

undefined8 * FUN_1803d05e0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  puVar7 = param_1;
  FUN_1803c87a0();
  *puVar7 = path_converger::vftable;
  plVar1 = puVar7 + 0xf;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar7[0x10] = 0;
  *(undefined4 *)(puVar7 + 0x11) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar7[0x12] = 0;
  puVar7[0x10] = 0;
  *(undefined4 *)(puVar7 + 0x11) = 0;
  puVar7[0x13] = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_90 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Path_Name_180b03f60._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_Path_Name_180b03f60._8_2_;
  local_88 = 9;
  local_80._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_98,plVar1,0);
  local_98 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_90 = (char *)0x0;
  local_80 = (ulonglong)local_80._4_4_ << 0x20;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar6 = '\0';
  local_70 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar3 = s_Rotate_To_Camera_180b03f80._12_4_;
  uVar2 = s_Rotate_To_Camera_180b03f80._8_4_;
  uVar4 = s_Rotate_To_Camera_180b03f80._4_4_;
  *(undefined4 *)pcVar6 = s_Rotate_To_Camera_180b03f80._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar4;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  pcVar6[0x10] = s_Rotate_To_Camera_180b03f80[0x10];
  local_68 = 0x10;
  local_60._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_78,param_1 + 0x14,3);
  local_78 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_70 = (char *)0x0;
  local_60 = (ulonglong)local_60._4_4_ << 0x20;
  local_78 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_50 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Apply_Scale_180b03f70._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Apply_Scale_180b03f70._8_4_;
  local_48 = 0xb;
  local_40._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_58,(longlong)param_1 + 0xa1,3);
  local_58 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_50 = (char *)0x0;
  local_40 = (ulonglong)local_40._4_4_ << 0x20;
  local_58 = rglString_base::vftable;
  plVar1 = (longlong *)param_1[0x13];
  param_1[0x13] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  return param_1;
}




/* FUN_1803d0860 @ 0x1803d0860 */

undefined8 * FUN_1803d0860(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = path_converger::vftable;
  plVar1 = (longlong *)param_1[0x13];
  param_1[0x13] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)param_1[0x13] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x13] + 0x38))();
  }
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803d0930 @ 0x1803d0930 */

void FUN_1803d0930(longlong param_1)

{
  longlong *plVar1;
  
  if ((*(longlong *)(param_1 + 0x98) != 0) && (*(int *)(*(longlong *)(param_1 + 0x98) + 8) == 1)) {
    plVar1 = *(longlong **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  FUN_1803d0cd0(param_1);
  return;
}




/* FUN_1803d0990 @ 0x1803d0990 */

void FUN_1803d0990(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *local_res10 [3];
  
  puVar3 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,local_res10,
                         param_1 + 0x78,param_4,0xfffffffffffffffe);
  uVar1 = *puVar3;
  *puVar3 = 0;
  plVar2 = *(longlong **)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* path_entity_editor_ui @ 0x1803d0a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void path_entity_editor_ui(undefined8 param_1)

{
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined ***local_1c0 [2];
  undefined8 local_1b0;
  undefined **local_1a8 [11];
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_1b0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 9;
  strcpy_s(local_130,0x40,"Path Name");
  conststring64_construct_from_string(local_1a8,&local_148);
  local_150 = 0;
  local_1c8 = 1;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x10;
  strcpy_s(local_d0,0x40,"Rotate To Camera");
  conststring64_construct_from_string(local_1a8,&local_e8);
  local_150 = 3;
  local_1c8 = 2;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xb;
  strcpy_s(local_70,0x40,"Apply Scale");
  conststring64_construct_from_string(local_1a8,&local_88);
  local_150 = 3;
  local_1c8 = 4;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  return;
}




/* path_entity_set_name @ 0x1803d0c30 */

void path_entity_set_name(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong *local_res18 [2];
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x10) == 9) {
    iVar2 = strcmp(*(char **)(param_2 + 8),"Path Name");
    if (iVar2 == 0) {
      puVar3 = (undefined8 *)
               FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,
                             local_res18,param_1 + 0x78,param_4,uVar4);
      uVar4 = *puVar3;
      *puVar3 = 0;
      plVar1 = *(longlong **)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x98) = uVar4;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x38))();
      }
    }
  }
  return;
}




/* FUN_1803d0cd0 @ 0x1803d0cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803d0cd0(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  
  lVar3 = DAT_180d91d00;
  if (*(longlong *)(param_1 + 0x98) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    local_148 = *(undefined8 *)(lVar1 + 0x70);
    uStack_140 = *(undefined8 *)(lVar1 + 0x78);
    local_138 = *(undefined8 *)(lVar1 + 0x80);
    uStack_130 = *(undefined8 *)(lVar1 + 0x88);
    fVar15 = *(float *)(lVar1 + 0x90);
    fVar11 = *(float *)(lVar1 + 0x94);
    fVar12 = *(float *)(lVar1 + 0x98);
    uVar2 = *(undefined4 *)(lVar1 + 0x9c);
    local_128 = fVar15;
    fStack_124 = fVar11;
    fStack_120 = fVar12;
    uStack_11c = uVar2;
    FUN_18052ee70(*(longlong *)(param_1 + 0x98),&local_e8,DAT_180d91d00 + 0x1b8);
    local_118 = local_b8;
    fStack_114 = fStack_b4;
    fStack_110 = fStack_b0;
    uStack_10c = uStack_ac;
    if (*(char *)(param_1 + 0xa0) != '\0') {
      matrix3_extract_scale(&local_148,&local_f8);
      fVar10 = local_b8 - *(float *)(lVar3 + 0x1b8);
      fVar9 = fStack_b4 - *(float *)(lVar3 + 0x1bc);
      fVar8 = fStack_b0 - *(float *)(lVar3 + 0x1c0);
      fVar4 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
      auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
      fVar5 = auVar6._0_4_;
      fVar7 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
      fVar4 = fVar11 * fVar11 + fVar15 * fVar15 + fVar12 * fVar12;
      auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
      fVar5 = auVar6._0_4_;
      fVar4 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
      fVar12 = fVar12 * fVar4;
      fVar15 = fVar15 * fVar4;
      fVar11 = fVar11 * fVar4;
      fVar14 = fVar11 * fVar8 * fVar7 - fVar12 * fVar9 * fVar7;
      fVar13 = fVar12 * fVar10 * fVar7 - fVar15 * fVar8 * fVar7;
      uStack_fc = 0x7f7fffff;
      fVar10 = fVar15 * fVar9 * fVar7 - fVar11 * fVar10 * fVar7;
      fVar4 = fVar14 * fVar14 + fVar13 * fVar13 + fVar10 * fVar10;
      auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
      fVar5 = auVar6._0_4_;
      fVar4 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
      fVar13 = fVar13 * fVar4;
      fVar10 = fVar10 * fVar4;
      fVar14 = fVar14 * fVar4;
      fVar9 = fVar12 * fVar13 - fVar11 * fVar10;
      fVar8 = fVar10 * fVar15 - fVar12 * fVar14;
      fVar7 = fVar11 * fVar14 - fVar13 * fVar15;
      fVar4 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
      auVar6 = rsqrtss(ZEXT416((uint)fVar4),ZEXT416((uint)fVar4));
      fVar5 = auVar6._0_4_;
      fVar4 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar4 * fVar5 * fVar5);
      local_148 = CONCAT44(local_f8 * fVar13,local_f8 * fVar14);
      uStack_130 = CONCAT44(0x7f7fffff,fVar7 * fVar4 * local_f4);
      uStack_140 = CONCAT44(0x7f7fffff,local_f8 * fVar10);
      local_138 = CONCAT44(fVar8 * fVar4 * local_f4,local_f4 * fVar9 * fVar4);
      local_128 = local_f0 * fVar15;
      fStack_124 = fVar11 * local_f0;
      fStack_120 = fVar12 * local_f0;
      uStack_11c = uVar2;
    }
    if (*(char *)(param_1 + 0xa1) != '\0') {
      local_148 = local_e8;
      uStack_140 = uStack_e0;
      local_128 = local_c8;
      fStack_124 = fStack_c4;
      fStack_120 = fStack_c0;
      uStack_11c = uStack_bc;
      local_138 = local_d8;
      uStack_130 = uStack_d0;
      local_118 = local_b8;
      fStack_114 = fStack_b4;
      fStack_110 = fStack_b0;
      uStack_10c = uStack_ac;
    }
    FUN_180345880(*(undefined8 *)(param_1 + 0x18),&local_148,1);
  }
  return;
}




/* FUN_1803d1190 @ 0x1803d1190 */

undefined8 * FUN_1803d1190(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = path_navigator::vftable;
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803d1230 @ 0x1803d1230 */

undefined8 * FUN_1803d1230(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  puVar7 = param_1;
  FUN_1803c87a0();
  *puVar7 = path_navigator::vftable;
  plVar1 = puVar7 + 0xf;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar7[0x10] = 0;
  *(undefined4 *)(puVar7 + 0x11) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar7[0x12] = 0;
  puVar7[0x10] = 0;
  *(undefined4 *)(puVar7 + 0x11) = 0;
  local_a0 = rglVarString::vftable;
  local_88 = 0;
  local_98 = (char *)0x0;
  local_90 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_98 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Path_Name_180b03f60._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_Path_Name_180b03f60._8_2_;
  local_90 = 9;
  local_88._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_a0,plVar1,0);
  local_a0 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_98 = (char *)0x0;
  local_88 = (ulonglong)local_88._4_4_ << 0x20;
  local_a0 = rglString_base::vftable;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_78 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined4 *)pcVar6 = s_Speed_180b04148._0_4_;
  *(undefined2 *)(pcVar6 + 4) = s_Speed_180b04148._4_2_;
  local_70 = 5;
  local_68._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_80,param_1 + 0x13,1);
  local_80 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_78 = (char *)0x0;
  local_68 = (ulonglong)local_68._4_4_ << 0x20;
  local_80 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar6 = '\0';
  local_58 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar3 = s_path_cache_point_index_180b04130._12_4_;
  uVar2 = s_path_cache_point_index_180b04130._8_4_;
  uVar4 = s_path_cache_point_index_180b04130._4_4_;
  *(undefined4 *)pcVar6 = s_path_cache_point_index_180b04130._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar4;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined4 *)(pcVar6 + 0x10) = s_path_cache_point_index_180b04130._16_4_;
  *(undefined2 *)(pcVar6 + 0x14) = s_path_cache_point_index_180b04130._20_2_;
  pcVar6[0x16] = s_path_cache_point_index_180b04130[0x16];
  local_50 = 0x16;
  local_48._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_60,param_1 + 0x14,1);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_58 = (char *)0x0;
  local_48 = (ulonglong)local_48._4_4_ << 0x20;
  local_60 = rglString_base::vftable;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  param_1[0x13] = 0x4000000000000000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  return param_1;
}




/* thunk_FUN_1803d16f0 @ 0x1803d14b0 */

void thunk_FUN_1803d16f0(longlong param_1,float param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  float fVar4;
  double dVar5;
  longlong *plStackX_8;
  undefined1 auStack_60 [88];
  
  *(double *)(param_1 + 0xa8) =
       (double)param_2 * *(double *)(param_1 + 0x98) + *(double *)(param_1 + 0xa8);
  plVar2 = (longlong *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&plStackX_8,
                         param_1 + 0x78,param_4,0xfffffffffffffffe);
  lVar1 = *plVar2;
  if (plStackX_8 != (longlong *)0x0) {
    (**(code **)(*plStackX_8 + 0x38))();
  }
  if (lVar1 != 0) {
    fVar4 = (float)FUN_18052ede0(lVar1);
    dVar5 = *(double *)(param_1 + 0xa8);
    if ((double)fVar4 < dVar5) {
      *(undefined8 *)(param_1 + 0xa8) = 0;
      dVar5 = 0.0;
    }
    uVar3 = FUN_18052f0c0(lVar1,auStack_60,(float)dVar5);
    FUN_180345880(*(undefined8 *)(param_1 + 0x18),uVar3,1);
  }
  return;
}




/* FUN_1803d14c0 @ 0x1803d14c0 */

void FUN_1803d14c0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xa8) = 0;
  return;
}




/* path_entity_movement_editor_ui @ 0x1803d14d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void path_entity_movement_editor_ui(undefined8 param_1)

{
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined ***local_1c0 [2];
  undefined8 local_1b0;
  undefined **local_1a8 [11];
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_1b0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 9;
  strcpy_s(local_130,0x40,"Path Name");
  conststring64_construct_from_string(local_1a8,&local_148);
  local_150 = 0;
  local_1c8 = 1;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 5;
  strcpy_s(local_d0,0x40,"Speed");
  conststring64_construct_from_string(local_1a8,&local_e8);
  local_150 = 1;
  local_1c8 = 2;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x16;
  strcpy_s(local_70,0x40,"path_cache_point_index");
  conststring64_construct_from_string(local_1a8,&local_88);
  local_150 = 1;
  local_1c8 = 4;
  string_map_insert_1801a4520(param_1,local_1c0,local_1a8);
  return;
}




/* FUN_1803d16f0 @ 0x1803d16f0 */

void FUN_1803d16f0(longlong param_1,float param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  float fVar4;
  double dVar5;
  longlong *local_res8;
  undefined1 local_60 [88];
  
  *(double *)(param_1 + 0xa8) =
       (double)param_2 * *(double *)(param_1 + 0x98) + *(double *)(param_1 + 0xa8);
  plVar2 = (longlong *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_res8,
                         param_1 + 0x78,param_4,0xfffffffffffffffe);
  lVar1 = *plVar2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if (lVar1 != 0) {
    fVar4 = (float)FUN_18052ede0(lVar1);
    dVar5 = *(double *)(param_1 + 0xa8);
    if ((double)fVar4 < dVar5) {
      *(undefined8 *)(param_1 + 0xa8) = 0;
      dVar5 = 0.0;
    }
    uVar3 = FUN_18052f0c0(lVar1,local_60,(float)dVar5);
    FUN_180345880(*(undefined8 *)(param_1 + 0x18),uVar3,1);
  }
  return;
}




/* FUN_1803d17c0 @ 0x1803d17c0 */

undefined8 * FUN_1803d17c0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = path_spline_sound_emitter::vftable;
  plVar1 = (longlong *)param_1[0x26];
  param_1[0x26] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)param_1[0x26] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x26] + 0x38))();
  }
  param_1[0x22] = rglVarString::vftable;
  if (param_1[0x23] != 0) {
    FUN_18074b280();
  }
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x22] = rglString_base::vftable;
  FUN_1803e9030(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803d1890 @ 0x1803d1890 */

void FUN_1803d1890(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [64];
  
  uVar3 = 0xfffffffffffffffe;
  if ((*(longlong *)(param_1 + 0x130) != 0) && (*(int *)(*(longlong *)(param_1 + 0x130) + 8) == 1))
  {
    plVar1 = *(longlong **)(param_1 + 0x130);
    *(undefined8 *)(param_1 + 0x130) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  if (*(longlong *)(param_1 + 0x130) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    local_88 = *(undefined8 *)(lVar2 + 0x70);
    uStack_80 = *(undefined8 *)(lVar2 + 0x78);
    local_78 = *(undefined4 *)(lVar2 + 0x80);
    uStack_74 = *(undefined4 *)(lVar2 + 0x84);
    uStack_70 = *(undefined4 *)(lVar2 + 0x88);
    uStack_6c = *(undefined4 *)(lVar2 + 0x8c);
    local_68 = *(undefined4 *)(lVar2 + 0x90);
    uStack_64 = *(undefined4 *)(lVar2 + 0x94);
    uStack_60 = *(undefined4 *)(lVar2 + 0x98);
    uStack_5c = *(undefined4 *)(lVar2 + 0x9c);
    lVar2 = FUN_18052ee70(*(longlong *)(param_1 + 0x130),local_48,DAT_180d91d00 + 0x1b8,param_4,
                          uVar3);
    local_58 = *(undefined4 *)(lVar2 + 0x30);
    uStack_54 = *(undefined4 *)(lVar2 + 0x34);
    uStack_50 = *(undefined4 *)(lVar2 + 0x38);
    uStack_4c = *(undefined4 *)(lVar2 + 0x3c);
    FUN_180345880(*(undefined8 *)(param_1 + 0x18),&local_88,1);
  }
  return;
}




/* FUN_1803d1950 @ 0x1803d1950 */

void FUN_1803d1950(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [64];
  
  uVar3 = 0xfffffffffffffffe;
  FUN_1803e9530();
  if ((*(longlong *)(param_1 + 0x130) != 0) && (*(int *)(*(longlong *)(param_1 + 0x130) + 8) == 1))
  {
    plVar1 = *(longlong **)(param_1 + 0x130);
    *(undefined8 *)(param_1 + 0x130) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  if (*(longlong *)(param_1 + 0x130) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    local_88 = *(undefined8 *)(lVar2 + 0x70);
    uStack_80 = *(undefined8 *)(lVar2 + 0x78);
    local_78 = *(undefined4 *)(lVar2 + 0x80);
    uStack_74 = *(undefined4 *)(lVar2 + 0x84);
    uStack_70 = *(undefined4 *)(lVar2 + 0x88);
    uStack_6c = *(undefined4 *)(lVar2 + 0x8c);
    local_68 = *(undefined4 *)(lVar2 + 0x90);
    uStack_64 = *(undefined4 *)(lVar2 + 0x94);
    uStack_60 = *(undefined4 *)(lVar2 + 0x98);
    uStack_5c = *(undefined4 *)(lVar2 + 0x9c);
    lVar2 = FUN_18052ee70(*(longlong *)(param_1 + 0x130),local_48,DAT_180d91d00 + 0x1b8,param_4,
                          uVar3);
    local_58 = *(undefined4 *)(lVar2 + 0x30);
    uStack_54 = *(undefined4 *)(lVar2 + 0x34);
    uStack_50 = *(undefined4 *)(lVar2 + 0x38);
    uStack_4c = *(undefined4 *)(lVar2 + 0x3c);
    FUN_180345880(*(undefined8 *)(param_1 + 0x18),&local_88,1);
  }
  return;
}




/* FUN_1803d1a20 @ 0x1803d1a20 */

void FUN_1803d1a20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *local_res10 [3];
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_1803e9400();
  puVar2 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,local_res10,
                         param_1 + 0x110,param_4,uVar3);
  uVar3 = *puVar2;
  *puVar2 = 0;
  plVar1 = *(longlong **)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x130) = uVar3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* FUN_1803d1aa0 @ 0x1803d1aa0 */

void FUN_1803d1aa0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *local_res10 [3];
  
  puVar3 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,local_res10,
                         param_1 + 0x110,param_4,0xfffffffffffffffe);
  uVar1 = *puVar3;
  *puVar3 = 0;
  plVar2 = *(longlong **)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x130) = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* path_entity_get_name @ 0x1803d1b20 */

void path_entity_get_name(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong *local_res18 [2];
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x10) == 9) {
    iVar2 = strcmp(*(char **)(param_2 + 8),"Path Name");
    if (iVar2 == 0) {
      puVar3 = (undefined8 *)
               FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,
                             local_res18,param_1 + 0x110,param_4,uVar4);
      uVar4 = *puVar3;
      *puVar3 = 0;
      plVar1 = *(longlong **)(param_1 + 0x130);
      *(undefined8 *)(param_1 + 0x130) = uVar4;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x38))();
      }
    }
  }
  return;
}




/* FUN_1803d1bc0 @ 0x1803d1bc0 */

undefined8 * FUN_1803d1bc0(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 3;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 3;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 3;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 3;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 3;
  param_1[1] = 0xffffffffffffffff;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}




/* FUN_1803d1c90 @ 0x1803d1c90 */

void FUN_1803d1c90(void)

{
  undefined8 uVar1;
  
  if (DAT_180d9a148 == 0) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    DAT_180d9a148 = FUN_1803d1bc0(uVar1);
  }
  return;
}




/* FUN_1803d1cd0 @ 0x1803d1cd0 */

void FUN_1803d1cd0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = *(longlong **)(param_1 + 0x20);
  plVar3 = *(longlong **)(param_1 + 0x18);
  if (plVar3 != plVar2) {
    do {
      if (*plVar3 == param_2) break;
      plVar3 = plVar3 + 6;
    } while (plVar3 != plVar2);
    if (plVar3 != plVar2) {
      plVar1 = plVar3 + 6;
      if (plVar1 < plVar2) {
        memmove(plVar3,plVar1,(longlong)plVar2 - (longlong)plVar1);
        plVar2 = *(longlong **)(param_1 + 0x20);
      }
      *(longlong **)(param_1 + 0x20) = plVar2 + -6;
    }
  }
  plVar2 = *(longlong **)(param_1 + 0x40);
  plVar3 = *(longlong **)(param_1 + 0x38);
  if (plVar3 != plVar2) {
    do {
      if (*plVar3 == param_2) break;
      plVar3 = plVar3 + 3;
    } while (plVar3 != plVar2);
    if (plVar3 != plVar2) {
      plVar1 = plVar3 + 3;
      if (plVar1 < plVar2) {
        memmove(plVar3,plVar1,(longlong)plVar2 - (longlong)plVar1);
        plVar2 = *(longlong **)(param_1 + 0x40);
      }
      *(longlong **)(param_1 + 0x40) = plVar2 + -3;
    }
  }
  plVar2 = *(longlong **)(param_1 + 0x60);
  plVar3 = *(longlong **)(param_1 + 0x58);
  if (plVar3 != plVar2) {
    do {
      if (*plVar3 == param_2) break;
      plVar3 = plVar3 + 6;
    } while (plVar3 != plVar2);
    if (plVar3 != plVar2) {
      plVar1 = plVar3 + 6;
      if (plVar1 < plVar2) {
        memmove(plVar3,plVar1,(longlong)plVar2 - (longlong)plVar1);
        plVar2 = *(longlong **)(param_1 + 0x60);
      }
      *(longlong **)(param_1 + 0x60) = plVar2 + -6;
    }
  }
  plVar2 = *(longlong **)(param_1 + 0x80);
  plVar3 = *(longlong **)(param_1 + 0x78);
  if (plVar3 != plVar2) {
    do {
      if (*plVar3 == param_2) break;
      plVar3 = plVar3 + 3;
    } while (plVar3 != plVar2);
    if (plVar3 != plVar2) {
      plVar1 = plVar3 + 3;
      if (plVar1 < plVar2) {
        memmove(plVar3,plVar1,(longlong)plVar2 - (longlong)plVar1);
        plVar2 = *(longlong **)(param_1 + 0x80);
      }
      *(longlong **)(param_1 + 0x80) = plVar2 + -3;
    }
  }
  plVar2 = *(longlong **)(param_1 + 0xa0);
  plVar3 = *(longlong **)(param_1 + 0x98);
  if (plVar3 != plVar2) {
    do {
      if (*plVar3 == param_2) break;
      plVar3 = plVar3 + 3;
    } while (plVar3 != plVar2);
    if (plVar3 != plVar2) {
      plVar1 = plVar3 + 3;
      if (plVar1 < plVar2) {
        memmove(plVar3,plVar1,(longlong)plVar2 - (longlong)plVar1);
        plVar2 = *(longlong **)(param_1 + 0xa0);
      }
      *(longlong **)(param_1 + 0xa0) = plVar2 + -3;
    }
  }
  return;
}




/* FUN_1803d1e70 @ 0x1803d1e70 */

undefined8 * FUN_1803d1e70(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physics_test::vftable;
  if ((longlong *)param_1[0x13] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x13] + 0x38))();
  }
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803d1f20 @ 0x1803d1f20 */

undefined8 * FUN_1803d1f20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physics_test_manager_script::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* editor_set_test_type @ 0x1803d1f70 */

void editor_set_test_type(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char (*pacVar6) [8];
  char *pcVar7;
  undefined8 uVar8;
  undefined **local_60;
  char (*local_58) [8];
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  uVar8 = 0xfffffffffffffffe;
  if ((*(int *)(param_2 + 0x10) == 8) &&
     (iVar3 = strcmp(*(char **)(param_2 + 8),"TestType"), iVar3 == 0)) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char (*) [8])0x0;
    local_50 = 0;
    pacVar6 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar8);
    (*pacVar6)[0] = '\0';
    local_58 = pacVar6;
    uVar4 = FUN_18074b310(pacVar6);
    local_48 = CONCAT44(local_48._4_4_,uVar4);
    *pacVar6 = s_RayCast_180b044a8;
    local_50 = 7;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_58 = (char (*) [8])0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_38 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    local_28 = CONCAT44(local_28._4_4_,uVar4);
    *(undefined8 *)pcVar7 = s_GetHeightAt_180b04498._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_GetHeightAt_180b04498._8_4_;
    local_30 = 0xb;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char *)0x0) {
      FUN_18074b280();
    }
    local_38 = (char *)0x0;
    local_28 = local_28 & 0xffffffff00000000;
    local_40 = rglString_base::vftable;
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char (*) [8])0x0;
    local_50 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_58 = (char (*) [8])pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    local_48 = CONCAT44(local_48._4_4_,uVar4);
    *(undefined8 *)pcVar7 = s_CapsuleCast_180b044f8._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_CapsuleCast_180b044f8._8_4_;
    local_50 = 0xb;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_58 = (char (*) [8])0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar7 = '\0';
    local_38 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar2 = s_CapsuleCollision_180b044e0._12_4_;
    uVar1 = s_CapsuleCollision_180b044e0._8_4_;
    uVar4 = s_CapsuleCollision_180b044e0._4_4_;
    local_28 = CONCAT44(local_28._4_4_,uVar5);
    *(undefined4 *)pcVar7 = s_CapsuleCollision_180b044e0._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar4;
    *(undefined4 *)(pcVar7 + 8) = uVar1;
    *(undefined4 *)(pcVar7 + 0xc) = uVar2;
    pcVar7[0x10] = s_CapsuleCollision_180b044e0[0x10];
    local_30 = 0x10;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char *)0x0) {
      FUN_18074b280();
    }
    local_38 = (char *)0x0;
    local_28 = local_28 & 0xffffffff00000000;
    local_40 = rglString_base::vftable;
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char (*) [8])0x0;
    local_50 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_58 = (char (*) [8])pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    local_48 = CONCAT44(local_48._4_4_,uVar4);
    *(undefined8 *)pcVar7 = s_ProximityTest_180b044d0._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_ProximityTest_180b044d0._8_4_;
    *(undefined2 *)(pcVar7 + 0xc) = s_ProximityTest_180b044d0._12_2_;
    local_50 = 0xd;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_58 = (char (*) [8])0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_38 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    local_28 = CONCAT44(local_28._4_4_,uVar4);
    *(undefined8 *)pcVar7 = s_TerrainTest_180b044c0._0_8_;
    *(undefined4 *)(pcVar7 + 8) = s_TerrainTest_180b044c0._8_4_;
    local_30 = 0xb;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1803d2320 @ 0x1803d2320 */

void FUN_1803d2320(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *_Dst;
  void *pvVar8;
  longlong *plVar9;
  float *pfVar10;
  longlong *_Src;
  longlong *plVar11;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong **local_res20;
  undefined **local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 uStack_e4;
  undefined4 uStack_d4;
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  
  uVar4 = DAT_180d91db8;
  local_d0 = 0xfffffffffffffffe;
  _Dst = (longlong *)0x0;
  local_110 = rglVarString::vftable;
  local_f8 = 0;
  uStack_108 = (char *)0x0;
  local_100 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0);
  *pcVar3 = '\0';
  uStack_108 = pcVar3;
  uVar2 = FUN_18074b310(pcVar3);
  *(undefined8 *)pcVar3 = s_debug_lod_mesh_180b04520._0_8_;
  *(undefined4 *)(pcVar3 + 8) = s_debug_lod_mesh_180b04520._8_4_;
  *(undefined2 *)(pcVar3 + 0xc) = s_debug_lod_mesh_180b04520._12_2_;
  pcVar3[0xe] = s_debug_lod_mesh_180b04520[0xe];
  local_100 = 0xe;
  local_f8._0_4_ = uVar2;
  uVar4 = resource_find_meta_mesh_warn(uVar4,&local_110,1);
  local_110 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  uStack_108 = (char *)0x0;
  local_f8 = (ulonglong)local_f8._4_4_ << 0x20;
  local_110 = rglString_base::vftable;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
  plVar6 = (longlong *)FUN_1802b58b0(uVar5);
  local_res10 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  uVar2 = 1;
  FUN_1802b62a0(uVar4,plVar6,1);
  if ((undefined **)*plVar6 == rglMeta_mesh::vftable) {
    pfVar10 = (float *)(plVar6 + 0x66);
  }
  else {
    pfVar10 = (float *)(*(code *)((undefined **)*plVar6)[0x2d])(plVar6);
  }
  local_98 = *(longlong *)(pfVar10 + 0xc);
  lStack_90 = *(longlong *)(pfVar10 + 0xe);
  fStack_a0 = pfVar10[10] * DAT_180b26a2c;
  fStack_a4 = pfVar10[9] * DAT_180b26a2c;
  local_a8 = pfVar10[8] * DAT_180b26a2c;
  uStack_108 = (char *)CONCAT44(0x7f7fffff,(undefined4)uStack_108);
  fStack_b0 = pfVar10[6] * DAT_180b26a2c;
  fStack_b4 = pfVar10[5] * DAT_180b26a2c;
  local_b8 = pfVar10[4] * DAT_180b26a2c;
  uStack_d4 = 0x7f7fffff;
  fStack_c0 = pfVar10[2] * DAT_180b26a2c;
  fStack_c4 = pfVar10[1] * DAT_180b26a2c;
  local_c8 = *pfVar10 * DAT_180b26a2c;
  uStack_e4 = 0x7f7fffff;
  uStack_bc = 0x7f7fffff;
  uStack_ac = 0x7f7fffff;
  uStack_9c = 0x7f7fffff;
  (**(code **)(*plVar6 + 0x158))(plVar6,&local_c8,local_c8,fStack_b4,uVar2);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  local_res18 = &local_res8;
  local_res8 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  local_res20 = &local_res8;
  FUN_180349940(uVar4,local_res8,1);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if (DAT_180d9a148 == 0) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    DAT_180d9a148 = FUN_1803d1bc0(uVar4);
  }
  lVar1 = DAT_180d9a148;
  plVar11 = *(longlong **)(DAT_180d9a148 + 0xc0);
  if (plVar11 < *(longlong **)(DAT_180d9a148 + 200)) {
    *(longlong **)(DAT_180d9a148 + 0xc0) = plVar11 + 1;
    *plVar11 = param_1;
    goto LAB_1803d26d3;
  }
  _Src = *(longlong **)(DAT_180d9a148 + 0xb8);
  lVar7 = (longlong)plVar11 - (longlong)_Src >> 3;
  if (lVar7 == 0) {
    lVar7 = 1;
LAB_1803d2655:
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,*(undefined1 *)(DAT_180d9a148 + 0xd0));
    plVar11 = *(longlong **)(lVar1 + 0xc0);
    _Src = *(longlong **)(lVar1 + 0xb8);
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 != 0) goto LAB_1803d2655;
  }
  plVar9 = _Dst;
  if (_Src != plVar11) {
    pvVar8 = memmove(_Dst,_Src,(longlong)plVar11 - (longlong)_Src);
    plVar9 = (longlong *)((longlong)pvVar8 + ((longlong)plVar11 - (longlong)_Src >> 3) * 8);
  }
  *plVar9 = param_1;
  if (*(longlong *)(lVar1 + 0xb8) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(lVar1 + 0xb8) = _Dst;
  *(longlong **)(lVar1 + 0xc0) = plVar9 + 1;
  *(longlong **)(lVar1 + 200) = _Dst + lVar7;
LAB_1803d26d3:
  physics_test_editor_ui(param_1);
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return;
}




/* FUN_1803d2730 @ 0x1803d2730 */

void FUN_1803d2730(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001803d2733. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 400))();
  return;
}




/* test_type_editor_ui @ 0x1803d2740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void test_type_editor_ui(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 8;
  strcpy_s(local_c0,0x40,"TestType");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 9;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* test_type_reset_editor_ui @ 0x1803d2850 */

void test_type_reset_editor_ui(undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((*(int *)(param_2 + 0x10) != 8) ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),"TestType"), iVar1 != 0)) {
    if (*(int *)(param_2 + 0x10) != 5) {
      return;
    }
    lVar2 = 0;
    do {
      lVar3 = lVar2 + 1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar2) != "Reset"[lVar2]) {
        return;
      }
      lVar2 = lVar3;
    } while (lVar3 != 6);
  }
  physics_test_editor_ui(param_1);
  return;
}




/* physics_test_editor_ui @ 0x1803d28c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void physics_test_editor_ui(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong *_Dst;
  void *pvVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *_Dst_00;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar27;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  uVar27 = 0xfffffffffffffffe;
  lVar12 = *(longlong *)(param_1 + 0x18);
  if (lVar12 == 0) {
    return;
  }
  if (DAT_180d9a148 == 0) {
    uVar9 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,0xfffffffffffffffe);
    DAT_180d9a148 = FUN_1803d1bc0(uVar9);
    lVar12 = *(longlong *)(param_1 + 0x18);
  }
  lVar10 = DAT_180d9a148;
  FUN_1803d1cd0(DAT_180d9a148,lVar12);
  uVar5 = DAT_180b27474;
  iVar8 = *(int *)(param_1 + 0x88);
  _Dst = (longlong *)0x0;
  if (iVar8 == 7) {
    plVar15 = _Dst;
    do {
      plVar16 = (longlong *)((longlong)plVar15 + 1);
      if (*(char *)(*(longlong *)(param_1 + 0x80) + (longlong)plVar15) != (char)plVar15[0x30160895])
      goto LAB_1803d2b5c;
      plVar15 = plVar16;
    } while (plVar16 != (longlong *)&DAT_00000008);
    lVar12 = *(longlong *)(param_1 + 0x18);
    lVar19 = *(longlong *)(lVar12 + 0xa0);
    lVar6 = *(longlong *)(lVar12 + 0xa8);
    fVar23 = *(float *)(lVar12 + 0x70);
    fVar1 = *(float *)(lVar12 + 0x74);
    fVar2 = *(float *)(lVar12 + 0x78);
    uVar4 = *(undefined4 *)(lVar12 + 0x7c);
    fVar20 = fVar1 * fVar1 + fVar23 * fVar23 + fVar2 * fVar2;
    auVar22 = rsqrtss(ZEXT416((uint)fVar20),ZEXT416((uint)fVar20));
    fVar21 = auVar22._0_4_;
    fVar20 = _DAT_180b27fa0 * fVar21 * (_DAT_180b28510 - fVar20 * fVar21 * fVar21);
    uStack_78 = CONCAT44(fVar1 * fVar20,fVar23 * fVar20);
    uStack_70 = CONCAT44(uVar4,fVar2 * fVar20);
    local_68 = CONCAT44(local_68._4_4_,DAT_180b27474);
    if (lVar10 == 0) {
      uVar27 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,uVar27);
      lVar10 = FUN_1803d1bc0(uVar27);
      DAT_180d9a148 = lVar10;
    }
    plVar15 = *(longlong **)(lVar10 + 0x20);
    if (plVar15 < *(longlong **)(lVar10 + 0x28)) {
      *(longlong **)(lVar10 + 0x20) = plVar15 + 6;
      *plVar15 = lVar12;
      plVar15[1] = lVar19;
      plVar15[2] = lVar6;
      plVar15[3] = uStack_78;
      plVar15[4] = uStack_70;
      plVar15[5] = local_68;
      return;
    }
    plVar16 = *(longlong **)(lVar10 + 0x18);
    lVar17 = ((longlong)plVar15 - (longlong)plVar16) / 0x30;
    if (lVar17 == 0) {
      lVar17 = 1;
    }
    else {
      lVar17 = lVar17 * 2;
      if (lVar17 == 0) goto LAB_1803d2ada;
    }
    _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 0x30,*(undefined1 *)(lVar10 + 0x30));
    plVar15 = *(longlong **)(lVar10 + 0x20);
    plVar16 = *(longlong **)(lVar10 + 0x18);
LAB_1803d2ada:
    plVar14 = _Dst;
    if (plVar16 != plVar15) {
      pvVar11 = memmove(_Dst,plVar16,(longlong)plVar15 - (longlong)plVar16);
      plVar14 = (longlong *)
                ((((longlong)plVar15 - (longlong)plVar16) / 0x30) * 0x30 + (longlong)pvVar11);
    }
    *plVar14 = lVar12;
    plVar14[1] = lVar19;
    uStack_80._0_4_ = (undefined4)lVar6;
    uStack_80._4_4_ = (undefined4)((ulonglong)lVar6 >> 0x20);
    *(undefined4 *)(plVar14 + 2) = (undefined4)uStack_80;
    *(undefined4 *)((longlong)plVar14 + 0x14) = uStack_80._4_4_;
    *(float *)(plVar14 + 3) = fVar23 * fVar20;
    *(float *)((longlong)plVar14 + 0x1c) = fVar1 * fVar20;
    *(float *)(plVar14 + 4) = fVar2 * fVar20;
    *(undefined4 *)((longlong)plVar14 + 0x24) = uVar4;
    *(undefined4 *)(plVar14 + 5) = uVar5;
    *(undefined4 *)((longlong)plVar14 + 0x2c) = local_68._4_4_;
    if (*(longlong *)(lVar10 + 0x18) != 0) {
      FUN_18074b280();
    }
    *(longlong **)(lVar10 + 0x18) = _Dst;
    *(longlong **)(lVar10 + 0x20) = plVar14 + 6;
    *(longlong **)(lVar10 + 0x28) = _Dst + lVar17 * 6;
    return;
  }
LAB_1803d2b5c:
  if (iVar8 == 0xb) {
    iVar7 = strcmp(*(char **)(param_1 + 0x80),"GetHeightAt");
    if (iVar7 == 0) {
      local_90 = *(longlong *)(param_1 + 0x18);
      uStack_88 = *(longlong *)(local_90 + 0xa0);
      uStack_80 = *(longlong *)(local_90 + 0xa8);
      lVar12 = FUN_1803d1c90();
      plVar15 = *(longlong **)(lVar12 + 0x40);
      if (*(longlong **)(lVar12 + 0x48) <= plVar15) {
        plVar16 = *(longlong **)(lVar12 + 0x38);
        lVar10 = ((longlong)plVar15 - (longlong)plVar16) / 0x18;
        if (lVar10 == 0) {
          lVar10 = 1;
        }
        else {
          lVar10 = lVar10 * 2;
          if (lVar10 == 0) goto LAB_1803d2c10;
        }
        _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x18,*(undefined1 *)(lVar12 + 0x50))
        ;
        plVar15 = *(longlong **)(lVar12 + 0x40);
        plVar16 = *(longlong **)(lVar12 + 0x38);
LAB_1803d2c10:
        plVar14 = _Dst;
        if (plVar16 != plVar15) {
          pvVar11 = memmove(_Dst,plVar16,(longlong)plVar15 - (longlong)plVar16);
          plVar14 = (longlong *)
                    ((longlong)pvVar11 + (((longlong)plVar15 - (longlong)plVar16) / 0x18) * 0x18);
        }
        local_90._4_4_ = (undefined4)((ulonglong)local_90 >> 0x20);
        uStack_88._4_4_ = (undefined4)((ulonglong)uStack_88 >> 0x20);
        *(undefined4 *)plVar14 = (undefined4)local_90;
        *(undefined4 *)((longlong)plVar14 + 4) = local_90._4_4_;
        *(undefined4 *)(plVar14 + 1) = (undefined4)uStack_88;
        *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_88._4_4_;
        plVar14[2] = uStack_80;
        if (*(longlong *)(lVar12 + 0x38) != 0) {
          FUN_18074b280();
        }
        *(longlong **)(lVar12 + 0x38) = _Dst;
        *(longlong **)(lVar12 + 0x40) = plVar14 + 3;
        *(longlong **)(lVar12 + 0x48) = _Dst + lVar10 * 3;
        return;
      }
      *(longlong **)(lVar12 + 0x40) = plVar15 + 3;
      goto LAB_1803d3348;
    }
    iVar7 = strcmp(*(char **)(param_1 + 0x80),"CapsuleCast");
    uVar4 = DAT_180b27474;
    uVar5 = DAT_180b26b48;
    if (iVar7 == 0) {
      lVar12 = *(longlong *)(param_1 + 0x18);
      lVar10 = *(longlong *)(lVar12 + 0xa0);
      lVar19 = *(longlong *)(lVar12 + 0xa8);
      lVar6 = *(longlong *)(lVar12 + 0x70);
      lVar17 = *(longlong *)(lVar12 + 0x78);
      local_68 = CONCAT44(DAT_180b26b48,DAT_180b27474);
      lVar13 = FUN_1803d1c90();
      plVar15 = *(longlong **)(lVar13 + 0x60);
      if (plVar15 < *(longlong **)(lVar13 + 0x68)) {
        *(longlong **)(lVar13 + 0x60) = plVar15 + 6;
        *plVar15 = lVar12;
        plVar15[1] = lVar10;
        plVar15[2] = lVar19;
        plVar15[3] = lVar6;
        plVar15[4] = lVar17;
        plVar15[5] = local_68;
        return;
      }
      plVar16 = *(longlong **)(lVar13 + 0x58);
      lVar18 = ((longlong)plVar15 - (longlong)plVar16) / 0x30;
      if (lVar18 == 0) {
        lVar18 = 1;
      }
      else {
        lVar18 = lVar18 * 2;
        if (lVar18 == 0) goto LAB_1803d2d73;
      }
      _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 * 0x30,*(undefined1 *)(lVar13 + 0x70));
      plVar15 = *(longlong **)(lVar13 + 0x60);
      plVar16 = *(longlong **)(lVar13 + 0x58);
LAB_1803d2d73:
      plVar14 = _Dst;
      if (plVar16 != plVar15) {
        pvVar11 = memmove(_Dst,plVar16,(longlong)plVar15 - (longlong)plVar16);
        plVar14 = (longlong *)
                  ((((longlong)plVar15 - (longlong)plVar16) / 0x30) * 0x30 + (longlong)pvVar11);
      }
      *plVar14 = lVar12;
      plVar14[1] = lVar10;
      uStack_80._0_4_ = (undefined4)lVar19;
      uStack_80._4_4_ = (undefined4)((ulonglong)lVar19 >> 0x20);
      uStack_78._0_4_ = (undefined4)lVar6;
      uStack_78._4_4_ = (undefined4)((ulonglong)lVar6 >> 0x20);
      *(undefined4 *)(plVar14 + 2) = (undefined4)uStack_80;
      *(undefined4 *)((longlong)plVar14 + 0x14) = uStack_80._4_4_;
      *(undefined4 *)(plVar14 + 3) = (undefined4)uStack_78;
      *(undefined4 *)((longlong)plVar14 + 0x1c) = uStack_78._4_4_;
      uStack_70._0_4_ = (undefined4)lVar17;
      uStack_70._4_4_ = (undefined4)((ulonglong)lVar17 >> 0x20);
      *(undefined4 *)(plVar14 + 4) = (undefined4)uStack_70;
      *(undefined4 *)((longlong)plVar14 + 0x24) = uStack_70._4_4_;
      *(undefined4 *)(plVar14 + 5) = uVar4;
      *(undefined4 *)((longlong)plVar14 + 0x2c) = uVar5;
      if (*(longlong *)(lVar13 + 0x58) != 0) {
        FUN_18074b280();
      }
      *(longlong **)(lVar13 + 0x58) = _Dst;
      *(longlong **)(lVar13 + 0x60) = plVar14 + 6;
      *(longlong **)(lVar13 + 0x68) = _Dst + lVar18 * 6;
      return;
    }
  }
  if ((iVar8 != 0xd) || (iVar7 = strcmp(*(char **)(param_1 + 0x80),"ProximityTest"), iVar7 != 0)) {
    if (iVar8 != 0xb) {
      return;
    }
    iVar8 = strcmp(*(char **)(param_1 + 0x80),"TerrainTest");
    if (iVar8 != 0) {
      return;
    }
    local_90 = *(longlong *)(param_1 + 0x18);
    uStack_88 = *(longlong *)(local_90 + 0xa0);
    uStack_80 = *(longlong *)(local_90 + 0xa8);
    lVar12 = FUN_1803d1c90();
    plVar15 = *(longlong **)(lVar12 + 0xa0);
    if (*(longlong **)(lVar12 + 0xa8) <= plVar15) {
      plVar16 = *(longlong **)(lVar12 + 0x98);
      lVar10 = ((longlong)plVar15 - (longlong)plVar16) / 0x18;
      if (lVar10 == 0) {
        lVar10 = 1;
      }
      else {
        lVar10 = lVar10 * 2;
        if (lVar10 == 0) goto LAB_1803d33ca;
      }
      _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x18,*(undefined1 *)(lVar12 + 0xb0));
      plVar15 = *(longlong **)(lVar12 + 0xa0);
      plVar16 = *(longlong **)(lVar12 + 0x98);
LAB_1803d33ca:
      plVar14 = _Dst;
      if (plVar16 != plVar15) {
        pvVar11 = memmove(_Dst,plVar16,(longlong)plVar15 - (longlong)plVar16);
        plVar14 = (longlong *)
                  ((longlong)pvVar11 + (((longlong)plVar15 - (longlong)plVar16) / 0x18) * 0x18);
      }
      local_90._4_4_ = (undefined4)((ulonglong)local_90 >> 0x20);
      uStack_88._4_4_ = (undefined4)((ulonglong)uStack_88 >> 0x20);
      *(undefined4 *)plVar14 = (undefined4)local_90;
      *(undefined4 *)((longlong)plVar14 + 4) = local_90._4_4_;
      *(undefined4 *)(plVar14 + 1) = (undefined4)uStack_88;
      *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_88._4_4_;
      plVar14[2] = uStack_80;
      if (*(longlong *)(lVar12 + 0x98) != 0) {
        FUN_18074b280();
      }
      *(longlong **)(lVar12 + 0x98) = _Dst;
      *(longlong **)(lVar12 + 0xa0) = plVar14 + 3;
      *(longlong **)(lVar12 + 0xa8) = _Dst + lVar10 * 3;
      return;
    }
    *(longlong **)(lVar12 + 0xa0) = plVar15 + 3;
    goto LAB_1803d3348;
  }
  uVar27 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3,uVar27);
  uVar27 = physics_shape_ctor(uVar27);
  smart_ptr_assign_addref((longlong *)(param_1 + 0x98),uVar27);
  plVar15 = *(longlong **)(*(longlong *)(param_1 + 0x98) + 0xb8);
  lVar12 = *(longlong *)(DAT_180d95e88 + 0x28);
  plVar16 = (longlong *)plVar15[1];
  lVar10 = 1;
  if (plVar16 < (longlong *)plVar15[2]) {
    plVar15[1] = (longlong)(plVar16 + 6);
    *plVar16 = local_90;
    plVar16[1] = uStack_88;
    plVar16[2] = uStack_80;
    plVar16[3] = uStack_78;
    plVar16[4] = uStack_70;
    plVar16[5] = lVar12;
  }
  else {
    plVar14 = (longlong *)*plVar15;
    lVar19 = ((longlong)plVar16 - (longlong)plVar14) / 0x30;
    if (lVar19 == 0) {
      lVar19 = 1;
LAB_1803d2ed6:
      _Dst_00 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 * 0x30,(char)plVar15[3]);
      plVar16 = (longlong *)plVar15[1];
      plVar14 = (longlong *)*plVar15;
    }
    else {
      lVar19 = lVar19 * 2;
      _Dst_00 = _Dst;
      if (lVar19 != 0) goto LAB_1803d2ed6;
    }
    local_res8 = _Dst_00;
    if (plVar14 != plVar16) {
      pvVar11 = memmove(_Dst_00,plVar14,(longlong)plVar16 - (longlong)plVar14);
      _Dst_00 = (longlong *)
                ((((longlong)plVar16 - (longlong)plVar14) / 0x30) * 0x30 + (longlong)pvVar11);
    }
    *_Dst_00 = local_90;
    _Dst_00[1] = uStack_88;
    *(undefined4 *)(_Dst_00 + 2) = (undefined4)uStack_80;
    *(undefined4 *)((longlong)_Dst_00 + 0x14) = uStack_80._4_4_;
    *(undefined4 *)(_Dst_00 + 3) = (undefined4)uStack_78;
    *(undefined4 *)((longlong)_Dst_00 + 0x1c) = uStack_78._4_4_;
    local_68._0_4_ = (undefined4)lVar12;
    local_68._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
    *(undefined4 *)(_Dst_00 + 4) = (undefined4)uStack_70;
    *(undefined4 *)((longlong)_Dst_00 + 0x24) = uStack_70._4_4_;
    *(undefined4 *)(_Dst_00 + 5) = (undefined4)local_68;
    *(undefined4 *)((longlong)_Dst_00 + 0x2c) = local_68._4_4_;
    if (*plVar15 != 0) {
      FUN_18074b280();
    }
    *plVar15 = (longlong)local_res8;
    plVar15[1] = (longlong)(_Dst_00 + 6);
    plVar15[2] = (longlong)(local_res8 + lVar19 * 6);
  }
  local_res8 = (longlong *)(param_1 + 0x98);
  uVar27 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xa8);
  lVar12 = **(longlong **)(*local_res8 + 0xb8);
  *(undefined8 *)(lVar12 + 4) = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0xa0);
  *(undefined8 *)(lVar12 + 0xc) = uVar27;
  lVar12 = *(longlong *)(param_1 + 0x18);
  fVar23 = *(float *)(lVar12 + 0xa8) + DAT_180b26fd8;
  uVar5 = *(undefined4 *)(lVar12 + 0xa4);
  lVar19 = **(longlong **)(*local_res8 + 0xb8);
  *(undefined4 *)(lVar19 + 0x14) = *(undefined4 *)(lVar12 + 0xa0);
  *(undefined4 *)(lVar19 + 0x18) = uVar5;
  *(float *)(lVar19 + 0x1c) = fVar23;
  *(undefined4 *)(lVar19 + 0x20) = 0x7f7fffff;
  *(undefined4 *)**(undefined8 **)(*local_res8 + 0xb8) = 0x3ebd70a4;
  lVar12 = *(longlong *)(param_1 + 0x18);
  lVar19 = **(longlong **)(*local_res8 + 0xb8);
  fVar25 = *(float *)(lVar19 + 0xc) - *(float *)(lVar12 + 0xa8);
  fVar26 = *(float *)(lVar19 + 8) - *(float *)(lVar12 + 0xa4);
  fVar24 = *(float *)(lVar19 + 4) - *(float *)(lVar12 + 0xa0);
  fVar23 = *(float *)(lVar12 + 0x94);
  fVar1 = *(float *)(lVar12 + 0x90);
  fVar2 = *(float *)(lVar12 + 0x98);
  fVar20 = *(float *)(lVar12 + 0x84);
  fVar21 = *(float *)(lVar12 + 0x80);
  fVar3 = *(float *)(lVar12 + 0x88);
  *(float *)(lVar19 + 4) =
       fVar26 * *(float *)(lVar12 + 0x74) + fVar24 * *(float *)(lVar12 + 0x70) +
       fVar25 * *(float *)(lVar12 + 0x78);
  *(float *)(lVar19 + 8) = fVar26 * fVar20 + fVar24 * fVar21 + fVar25 * fVar3;
  *(float *)(lVar19 + 0xc) = fVar26 * fVar23 + fVar24 * fVar1 + fVar25 * fVar2;
  *(undefined4 *)(lVar19 + 0x10) = 0x7f7fffff;
  lVar12 = *(longlong *)(param_1 + 0x18);
  lVar19 = **(longlong **)(*local_res8 + 0xb8);
  fVar25 = *(float *)(lVar19 + 0x1c) - *(float *)(lVar12 + 0xa8);
  fVar26 = *(float *)(lVar19 + 0x18) - *(float *)(lVar12 + 0xa4);
  fVar24 = *(float *)(lVar19 + 0x14) - *(float *)(lVar12 + 0xa0);
  fVar23 = *(float *)(lVar12 + 0x90);
  fVar1 = *(float *)(lVar12 + 0x94);
  fVar2 = *(float *)(lVar12 + 0x98);
  fVar20 = *(float *)(lVar12 + 0x80);
  fVar21 = *(float *)(lVar12 + 0x84);
  fVar3 = *(float *)(lVar12 + 0x88);
  *(float *)(lVar19 + 0x14) =
       fVar26 * *(float *)(lVar12 + 0x74) + fVar24 * *(float *)(lVar12 + 0x70) +
       fVar25 * *(float *)(lVar12 + 0x78);
  *(float *)(lVar19 + 0x18) = fVar24 * fVar20 + fVar26 * fVar21 + fVar25 * fVar3;
  *(float *)(lVar19 + 0x1c) = fVar24 * fVar23 + fVar26 * fVar1 + fVar25 * fVar2;
  *(undefined4 *)(lVar19 + 0x20) = 0x7f7fffff;
  uVar27 = *(undefined8 *)(param_1 + 0x18);
  local_res10 = &local_res8;
  local_res8 = (longlong *)*local_res8;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_18034b6d0(uVar27,&local_res8);
  local_90 = *(longlong *)(param_1 + 0x18);
  uStack_88 = *(longlong *)(local_90 + 0xa0);
  uStack_80 = *(longlong *)(local_90 + 0xa8);
  lVar12 = FUN_1803d1c90();
  plVar15 = *(longlong **)(lVar12 + 0x80);
  if (*(longlong **)(lVar12 + 0x88) <= plVar15) {
    plVar16 = *(longlong **)(lVar12 + 0x78);
    lVar19 = ((longlong)plVar15 - (longlong)plVar16) / 0x18;
    if ((lVar19 == 0) || (lVar10 = lVar19 * 2, lVar10 != 0)) {
      _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x18,*(undefined1 *)(lVar12 + 0x90));
      plVar15 = *(longlong **)(lVar12 + 0x80);
      plVar16 = *(longlong **)(lVar12 + 0x78);
    }
    plVar14 = _Dst;
    if (plVar16 != plVar15) {
      pvVar11 = memmove(_Dst,plVar16,(longlong)plVar15 - (longlong)plVar16);
      plVar14 = (longlong *)
                ((longlong)pvVar11 + (((longlong)plVar15 - (longlong)plVar16) / 0x18) * 0x18);
    }
    local_90._4_4_ = (undefined4)((ulonglong)local_90 >> 0x20);
    uStack_88._4_4_ = (undefined4)((ulonglong)uStack_88 >> 0x20);
    *(undefined4 *)plVar14 = (undefined4)local_90;
    *(undefined4 *)((longlong)plVar14 + 4) = local_90._4_4_;
    *(undefined4 *)(plVar14 + 1) = (undefined4)uStack_88;
    *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_88._4_4_;
    plVar14[2] = uStack_80;
    if (*(longlong *)(lVar12 + 0x78) != 0) {
      FUN_18074b280();
    }
    *(longlong **)(lVar12 + 0x78) = _Dst;
    *(longlong **)(lVar12 + 0x80) = plVar14 + 3;
    *(longlong **)(lVar12 + 0x88) = _Dst + lVar10 * 3;
    return;
  }
  *(longlong **)(lVar12 + 0x80) = plVar15 + 3;
LAB_1803d3348:
  *plVar15 = local_90;
  plVar15[1] = uStack_88;
  plVar15[2] = uStack_80;
  return;
}




/* FUN_1803d3470 @ 0x1803d3470 */

void FUN_1803d3470(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (DAT_180d9a148 == (undefined8 *)0x0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    DAT_180d9a148 = (undefined8 *)FUN_1803d1bc0(uVar2);
  }
  puVar1 = DAT_180d9a148;
  *DAT_180d9a148 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20);
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param_1 + 0x78);
  return;
}




/* FUN_1803d34d0 @ 0x1803d34d0 */

void FUN_1803d34d0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if ((undefined **)*param_1 == physics_test_manager_script::vftable) {
    if (DAT_180d9a148 == (undefined8 *)0x0) {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
      DAT_180d9a148 = (undefined8 *)FUN_1803d1bc0(uVar2);
    }
    puVar1 = DAT_180d9a148;
    *DAT_180d9a148 = *(undefined8 *)(param_1[3] + 0x20);
    *(char *)(puVar1 + 2) = (char)param_1[0xf];
    return;
  }
  (*(code *)((undefined **)*param_1)[0xf])(param_1);
  return;
}




/* physics_test_reset_editor_ui @ 0x1803d3550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void physics_test_reset_editor_ui(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0x11;
  strcpy_s(local_c0,0x40,"Reset Every Frame");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 3;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_1803d3660 @ 0x1803d3660 */

void FUN_1803d3660(void)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  
  if (DAT_180d9a148 == 0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    DAT_180d9a148 = FUN_1803d1bc0(uVar2);
  }
  lVar1 = DAT_180d9a148;
  if ((*(char *)(DAT_180d9a148 + 0x10) != '\0') &&
     (iVar3 = (int)(*(longlong *)(DAT_180d9a148 + 0xc0) - *(longlong *)(DAT_180d9a148 + 0xb8) >> 3),
     0 < iVar3)) {
    lVar4 = 0;
    do {
      physics_test_editor_ui(*(undefined8 *)(*(longlong *)(lVar1 + 0xb8) + lVar4 * 8));
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}




/* physics_test_set_reset_every_frame @ 0x1803d3700 */

void physics_test_set_reset_every_frame(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_2 + 0x10) == 0x11) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"Reset Every Frame");
    if (iVar1 == 0) {
      if (DAT_180d9a148 == 0) {
        uVar2 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
        DAT_180d9a148 = FUN_1803d1bc0(uVar2);
      }
      *(undefined1 *)(DAT_180d9a148 + 0x10) = *(undefined1 *)(param_1 + 0x78);
    }
  }
  return;
}




/* envmap_probe_editor_panel @ 0x1803d3770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * envmap_probe_editor_panel(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_178 [48];
  undefined8 local_148;
  undefined8 *local_140;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [16];
  undefined **local_110;
  char *local_108;
  undefined4 local_100;
  char local_f8 [32];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [32];
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  local_148 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  puVar1 = param_1;
  local_140 = param_1;
  FUN_1803c87a0();
  *puVar1 = reflection_capturer::vftable;
  *(undefined2 *)(puVar1 + 0x13) = 0;
  *(undefined1 *)((longlong)puVar1 + 0x9a) = 0;
  *(bool *)((longlong)puVar1 + 0x9b) = *(char *)(param_2 + 0x30d) == '\0';
  *(undefined4 *)(puVar1 + 0x14) = 0;
  *(undefined1 *)((longlong)puVar1 + 0x9c) = 0;
  *(undefined4 *)((longlong)puVar1 + 0x94) = 0x3f800000;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  *(undefined4 *)(puVar1 + 0x12) = 0x41a00000;
  local_138 = rglConstString<16>::vftable;
  local_130 = local_120;
  local_120[0] = '\0';
  local_128 = 8;
  strcpy_s(local_120,0x10,"IsGlobal");
  FUN_1803c9470(param_1,&local_138,param_1 + 0x13,3);
  local_138 = rglString_base::vftable;
  local_110 = rglConstString<32>::vftable;
  local_108 = local_f8;
  local_f8[0] = '\0';
  local_100 = 0x13;
  strcpy_s(local_f8,0x20,"IsParallaxCorrected");
  FUN_1803c9470(param_1,&local_110,(longlong)param_1 + 0x9a,3);
  local_110 = rglString_base::vftable;
  local_d8 = rglConstString<32>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0x11;
  strcpy_s(local_c0,0x20,"AmbientMultiplier");
  FUN_1803c9470(param_1,&local_d8,(longlong)param_1 + 0x94,2);
  local_d8 = rglString_base::vftable;
  local_a0 = rglConstString<32>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xf;
  strcpy_s(local_88,0x20,"AttenuationCoef");
  FUN_1803c9470(param_1,&local_a0,param_1 + 0x12,2);
  local_a0 = rglString_base::vftable;
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 9;
  strcpy_s(local_50,0x20,"BoxOffset");
  FUN_1803c9470(param_1,&local_68,param_1 + 0x10,5);
  return param_1;
}




/* FUN_1803d3a40 @ 0x1803d3a40 */

void * FUN_1803d3a40(void *param_1,ulonglong param_2)

{
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803d3a90 @ 0x1803d3a90 */

void FUN_1803d3a90(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (*(char *)(param_1 + 0x9b) == '\0') {
    uVar6 = FUN_1803990b0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x99560);
    *(undefined8 *)(param_1 + 0x78) = uVar6;
    FUN_18039ba50(uVar6,*(longlong *)(param_1 + 0x18) + 0x70,1);
    lVar1 = *(longlong *)(param_1 + 0x78);
    *(undefined4 *)(lVar1 + 0x144) = *(undefined4 *)(param_1 + 0x94);
    if (*(int *)(lVar1 + 0x4c) == 0x18) {
      LOCK();
      *(undefined4 *)(lVar1 + 0x4c) = 0x14;
      UNLOCK();
      iVar5 = *(int *)(lVar1 + 0x4c);
    }
    else {
      LOCK();
      *(undefined4 *)(lVar1 + 0x4c) = 0;
      UNLOCK();
      iVar5 = *(int *)(lVar1 + 0x4c);
    }
    if (iVar5 == 0x18) {
      *(undefined4 *)(lVar1 + 0x5c) = 0xffffffff;
    }
    lVar1 = *(longlong *)(param_1 + 0x78);
    *(undefined4 *)(lVar1 + 0x60) = *(undefined4 *)(param_1 + 0x90);
    *(undefined1 *)(lVar1 + 0x50) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x148) = *(undefined1 *)(param_1 + 0x98);
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x149) = *(undefined1 *)(param_1 + 0x9a);
    *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x14a) = *(undefined1 *)(param_1 + 0x99);
    lVar1 = *(longlong *)(param_1 + 0x78);
    uVar2 = *(undefined4 *)(param_1 + 0x84);
    uVar3 = *(undefined4 *)(param_1 + 0x88);
    uVar4 = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(lVar1 + 0xe4) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(lVar1 + 0xe8) = uVar2;
    *(undefined4 *)(lVar1 + 0xec) = uVar3;
    *(undefined4 *)(lVar1 + 0xf0) = uVar4;
    FUN_18039bd60();
    lVar1 = *(longlong *)(param_1 + 0x18);
    uVar6 = *(undefined8 *)(lVar1 + 0x78);
    *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(lVar1 + 0x70);
    *(undefined8 *)(param_1 + 0xac) = uVar6;
    uVar6 = *(undefined8 *)(lVar1 + 0x88);
    *(undefined8 *)(param_1 + 0xb4) = *(undefined8 *)(lVar1 + 0x80);
    *(undefined8 *)(param_1 + 0xbc) = uVar6;
    uVar6 = *(undefined8 *)(lVar1 + 0x98);
    *(undefined8 *)(param_1 + 0xc4) = *(undefined8 *)(lVar1 + 0x90);
    *(undefined8 *)(param_1 + 0xcc) = uVar6;
    uVar6 = *(undefined8 *)(lVar1 + 0xa8);
    *(undefined8 *)(param_1 + 0xd4) = *(undefined8 *)(lVar1 + 0xa0);
    *(undefined8 *)(param_1 + 0xdc) = uVar6;
  }
  return;
}




/* FUN_1803d3bc0 @ 0x1803d3bc0 */

void FUN_1803d3bc0(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  
  if ((undefined **)*param_1 == reflection_capturer::vftable) {
    if (*(char *)((longlong)param_1 + 0x9b) == '\0') {
      lVar6 = FUN_1803990b0(*(longlong *)(param_1[3] + 0x20) + 0x99560);
      param_1[0xf] = lVar6;
      FUN_18039ba50(lVar6,param_1[3] + 0x70,1);
      lVar6 = param_1[0xf];
      *(undefined4 *)(lVar6 + 0x144) = *(undefined4 *)((longlong)param_1 + 0x94);
      if (*(int *)(lVar6 + 0x4c) == 0x18) {
        LOCK();
        *(undefined4 *)(lVar6 + 0x4c) = 0x14;
        UNLOCK();
        iVar5 = *(int *)(lVar6 + 0x4c);
      }
      else {
        LOCK();
        *(undefined4 *)(lVar6 + 0x4c) = 0;
        UNLOCK();
        iVar5 = *(int *)(lVar6 + 0x4c);
      }
      if (iVar5 == 0x18) {
        *(undefined4 *)(lVar6 + 0x5c) = 0xffffffff;
      }
      lVar6 = param_1[0xf];
      *(int *)(lVar6 + 0x60) = (int)param_1[0x12];
      *(undefined1 *)(lVar6 + 0x50) = 1;
      *(char *)(param_1[0xf] + 0x148) = (char)param_1[0x13];
      *(undefined1 *)(param_1[0xf] + 0x149) = *(undefined1 *)((longlong)param_1 + 0x9a);
      *(undefined1 *)(param_1[0xf] + 0x14a) = *(undefined1 *)((longlong)param_1 + 0x99);
      lVar6 = param_1[0xf];
      uVar1 = *(undefined4 *)((longlong)param_1 + 0x84);
      lVar4 = param_1[0x11];
      uVar2 = *(undefined4 *)((longlong)param_1 + 0x8c);
      *(int *)(lVar6 + 0xe4) = (int)param_1[0x10];
      *(undefined4 *)(lVar6 + 0xe8) = uVar1;
      *(int *)(lVar6 + 0xec) = (int)lVar4;
      *(undefined4 *)(lVar6 + 0xf0) = uVar2;
      FUN_18039bd60();
      lVar6 = param_1[3];
      uVar3 = *(undefined8 *)(lVar6 + 0x78);
      *(undefined8 *)((longlong)param_1 + 0xa4) = *(undefined8 *)(lVar6 + 0x70);
      *(undefined8 *)((longlong)param_1 + 0xac) = uVar3;
      uVar3 = *(undefined8 *)(lVar6 + 0x88);
      *(undefined8 *)((longlong)param_1 + 0xb4) = *(undefined8 *)(lVar6 + 0x80);
      *(undefined8 *)((longlong)param_1 + 0xbc) = uVar3;
      uVar3 = *(undefined8 *)(lVar6 + 0x98);
      *(undefined8 *)((longlong)param_1 + 0xc4) = *(undefined8 *)(lVar6 + 0x90);
      *(undefined8 *)((longlong)param_1 + 0xcc) = uVar3;
      uVar3 = *(undefined8 *)(lVar6 + 0xa8);
      *(undefined8 *)((longlong)param_1 + 0xd4) = *(undefined8 *)(lVar6 + 0xa0);
      *(undefined8 *)((longlong)param_1 + 0xdc) = uVar3;
    }
  }
  else {
    (*(code *)((undefined **)*param_1)[0xf])(param_1);
  }
  lVar6 = param_1[3];
  uVar3 = *(undefined8 *)(lVar6 + 0x78);
  *(undefined8 *)((longlong)param_1 + 0xa4) = *(undefined8 *)(lVar6 + 0x70);
  *(undefined8 *)((longlong)param_1 + 0xac) = uVar3;
  uVar3 = *(undefined8 *)(lVar6 + 0x88);
  *(undefined8 *)((longlong)param_1 + 0xb4) = *(undefined8 *)(lVar6 + 0x80);
  *(undefined8 *)((longlong)param_1 + 0xbc) = uVar3;
  uVar3 = *(undefined8 *)(lVar6 + 0x98);
  *(undefined8 *)((longlong)param_1 + 0xc4) = *(undefined8 *)(lVar6 + 0x90);
  *(undefined8 *)((longlong)param_1 + 0xcc) = uVar3;
  uVar3 = *(undefined8 *)(lVar6 + 0xa8);
  *(undefined8 *)((longlong)param_1 + 0xd4) = *(undefined8 *)(lVar6 + 0xa0);
  *(undefined8 *)((longlong)param_1 + 0xdc) = uVar3;
  return;
}




/* FUN_1803d3d50 @ 0x1803d3d50 */

void FUN_1803d3d50(longlong param_1,float param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  
  if (*(char *)(param_1 + 0x9b) == '\0') {
    lVar1 = *(longlong *)(param_1 + 0x18);
    cVar3 = FUN_1802c7b20(param_1 + 0xa4,lVar1 + 0x70,DAT_180b26924);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_1 + 0xa0) = 0x40000000;
      if (*(int *)(*(longlong *)(param_1 + 0x78) + 0x4c) != 0) {
        *(undefined1 *)(param_1 + 0x9c) = 1;
      }
      FUN_18039ba50(*(undefined8 *)(param_1 + 0x78),*(longlong *)(param_1 + 0x18) + 0x70,0);
    }
    else {
      *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0xa0) - param_2;
    }
    uVar2 = *(undefined8 *)(lVar1 + 0x78);
    *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(lVar1 + 0x70);
    *(undefined8 *)(param_1 + 0xac) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x88);
    *(undefined8 *)(param_1 + 0xb4) = *(undefined8 *)(lVar1 + 0x80);
    *(undefined8 *)(param_1 + 0xbc) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x98);
    *(undefined8 *)(param_1 + 0xc4) = *(undefined8 *)(lVar1 + 0x90);
    *(undefined8 *)(param_1 + 0xcc) = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xa8);
    *(undefined8 *)(param_1 + 0xd4) = *(undefined8 *)(lVar1 + 0xa0);
    *(undefined8 *)(param_1 + 0xdc) = uVar2;
    if ((*(char *)(param_1 + 0x9c) != '\0') &&
       (*(float *)(param_1 + 0xa0) <= 0.0 && *(float *)(param_1 + 0xa0) != 0.0)) {
      lVar1 = *(longlong *)(param_1 + 0x78);
      *(undefined1 *)(param_1 + 0x9c) = 0;
      LOCK();
      *(undefined4 *)(lVar1 + 0x4c) = 0;
      UNLOCK();
      if (*(int *)(lVar1 + 0x4c) == 0x18) {
        *(undefined4 *)(lVar1 + 0x5c) = 0xffffffff;
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x50) = 1;
    }
  }
  return;
}




/* FUN_1803d3e70 @ 0x1803d3e70 */

void FUN_1803d3e70(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x70);
  puVar7 = (undefined8 *)(param_1 + 0xa4);
  cVar5 = FUN_1802c7b20(puVar6,puVar7,DAT_180b26924);
  if (cVar5 == '\0') {
    uVar4 = puVar6[1];
    *puVar7 = *puVar6;
    puVar7[1] = uVar4;
    uVar4 = puVar6[3];
    puVar7[2] = puVar6[2];
    puVar7[3] = uVar4;
    uVar1 = *(undefined4 *)((longlong)puVar6 + 0x24);
    uVar2 = *(undefined4 *)(puVar6 + 5);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x2c);
    *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar6 + 4);
    *(undefined4 *)((longlong)puVar7 + 0x24) = uVar1;
    *(undefined4 *)(puVar7 + 5) = uVar2;
    *(undefined4 *)((longlong)puVar7 + 0x2c) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar6 + 0x34);
    uVar2 = *(undefined4 *)(puVar6 + 7);
    uVar3 = *(undefined4 *)((longlong)puVar6 + 0x3c);
    *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(puVar6 + 6);
    *(undefined4 *)((longlong)puVar7 + 0x34) = uVar1;
    *(undefined4 *)(puVar7 + 7) = uVar2;
    *(undefined4 *)((longlong)puVar7 + 0x3c) = uVar3;
    FUN_18039ba50(*(undefined8 *)(param_1 + 0x78),puVar6,1);
    return;
  }
  return;
}




/* envmap_probe_apply_properties @ 0x1803d3ed0 */

void envmap_probe_apply_properties(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
  if ((*(char *)(param_1 + 0x9b) == '\0') && (lVar1 != 0)) {
    iVar7 = *(int *)(param_2 + 0x10);
    if ((iVar7 == 8) && (iVar6 = strcmp(*(char **)(param_2 + 8),"IsGlobal"), iVar6 == 0)) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x148) = *(undefined1 *)(param_1 + 0x98);
    }
    else {
      if ((iVar7 == 0x11) &&
         (iVar6 = strcmp(*(char **)(param_2 + 8),"AmbientMultiplier"), iVar6 == 0)) {
        FUN_18039b840(*(undefined8 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x94));
      }
      else if ((iVar7 == 9) && (iVar6 = strcmp(*(char **)(param_2 + 8),"BoxOffset"), iVar6 == 0)) {
        lVar2 = *(longlong *)(param_1 + 0x78);
        uVar3 = *(undefined4 *)(param_1 + 0x84);
        uVar4 = *(undefined4 *)(param_1 + 0x88);
        uVar5 = *(undefined4 *)(param_1 + 0x8c);
        *(undefined4 *)(lVar2 + 0xe4) = *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(lVar2 + 0xe8) = uVar3;
        *(undefined4 *)(lVar2 + 0xec) = uVar4;
        *(undefined4 *)(lVar2 + 0xf0) = uVar5;
        FUN_18039bd60();
      }
      else if ((iVar7 == 0xf) &&
              (iVar6 = strcmp(*(char **)(param_2 + 8),"AttenuationCoef"), iVar6 == 0)) {
        lVar2 = *(longlong *)(param_1 + 0x78);
        *(undefined4 *)(lVar2 + 0x60) = *(undefined4 *)(param_1 + 0x90);
        *(undefined1 *)(lVar2 + 0x50) = 1;
      }
      else {
        if (iVar7 != 0x13) {
          return;
        }
        iVar7 = strcmp(*(char **)(param_2 + 8),"IsParallaxCorrected");
        if (iVar7 != 0) {
          return;
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x149) = *(undefined1 *)(param_1 + 0x9a);
      }
      FUN_180397990(lVar1 + 0x99560,1);
    }
  }
  return;
}




/* envmap_probe_editor_ui @ 0x1803d4020 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void envmap_probe_editor_ui(undefined8 param_1)

{
  undefined1 auStack_2a8 [32];
  undefined4 local_288;
  undefined ***local_280 [2];
  undefined8 local_270;
  undefined **local_268 [11];
  undefined4 local_210;
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [72];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_270 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  local_288 = 0;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 8;
  strcpy_s(local_1f0,0x40,"IsGlobal");
  conststring64_construct_from_string(local_268,&local_208);
  local_210 = 3;
  local_288 = 1;
  string_map_insert_1801a4520(param_1,local_280,local_268);
  local_288 = 0;
  local_280[0] = local_268;
  local_268[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0x13;
  strcpy_s(local_190,0x40,"IsParallaxCorrected");
  conststring64_construct_from_string(local_268,&local_1a8);
  local_210 = 3;
  local_288 = 2;
  string_map_insert_1801a4520(param_1,local_280,local_268);
  local_288 = 0;
  local_280[0] = local_268;
  local_268[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x11;
  strcpy_s(local_130,0x40,"AmbientMultiplier");
  conststring64_construct_from_string(local_268,&local_148);
  local_210 = 2;
  local_288 = 4;
  string_map_insert_1801a4520(param_1,local_280,local_268);
  local_288 = 0;
  local_280[0] = local_268;
  local_268[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xf;
  strcpy_s(local_d0,0x40,"AttenuationCoef");
  conststring64_construct_from_string(local_268,&local_e8);
  local_210 = 2;
  local_288 = 8;
  string_map_insert_1801a4520(param_1,local_280,local_268);
  local_288 = 0;
  local_280[0] = local_268;
  local_268[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 9;
  strcpy_s(local_70,0x40,"BoxOffset");
  conststring64_construct_from_string(local_268,&local_88);
  local_210 = 5;
  local_288 = 0x10;
  string_map_insert_1801a4520(param_1,local_280,local_268);
  return;
}




/* FUN_1803d4390 @ 0x1803d4390 */

undefined8 * FUN_1803d4390(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = skeletal_mesh_editer::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803d43e0 @ 0x1803d43e0 */

void FUN_1803d43e0(longlong param_1)

{
  longlong lVar1;
  
  if ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x2d4) >> 0xf & 1) == 0) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x298);
    if (lVar1 != 0) {
      if (*(char *)(param_1 + 0x8c) != '\0') {
        if ((*(byte *)(lVar1 + 0xa8) & 1) == 0) {
          FUN_18035bb70(lVar1,*(longlong *)(param_1 + 0x78) + 0x70,1);
          *(undefined4 *)(lVar1 + 0x50) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
          *(ushort *)(lVar1 + 0xa8) = *(ushort *)(lVar1 + 0xa8) | 1;
        }
        FUN_1803d4f00(param_1);
        return;
      }
      FUN_1803d5660();
    }
  }
  return;
}




/* scene_create_empty_object @ 0x1803d4480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void scene_create_empty_object(longlong param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  ulonglong *puVar18;
  undefined8 uVar19;
  longlong *plVar20;
  ulonglong uVar21;
  ulonglong *puVar22;
  undefined8 uVar23;
  ulonglong *puVar24;
  uint *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  ulonglong *puVar28;
  ulonglong *puVar29;
  longlong lVar30;
  ulonglong uVar31;
  undefined1 auStack_258 [32];
  undefined8 local_238;
  undefined1 local_230;
  undefined1 local_228;
  char local_218;
  uint local_214;
  undefined **local_210;
  undefined1 *local_208;
  uint local_200;
  uint local_1f8;
  longlong **local_1f0;
  longlong *local_1e8;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  undefined4 uStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  undefined4 uStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  longlong *local_1a8;
  longlong *local_1a0;
  longlong local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  undefined8 local_160;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_dc;
  ulonglong local_d8;
  
  local_160 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  puVar28 = (ulonglong *)0x0;
  local_214 = 0;
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x298);
  lVar30 = *(longlong *)(param_1 + 0x80);
  if (lVar30 == 0) {
    if (lVar11 != 0) {
      cVar10 = *(char *)(lVar11 + 0x20);
      uVar31 = (ulonglong)cVar10;
      puVar22 = puVar28;
      local_218 = cVar10;
      if (cVar10 != '\0') {
        puVar18 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar31 * 8 + 0x10,3);
        *puVar18 = uVar31 << 0x20 | 8;
        puVar24 = puVar28;
        puVar29 = puVar18 + 2;
        do {
          *puVar29 = 0;
          uVar27 = (int)puVar24 + 1;
          puVar24 = (ulonglong *)(ulonglong)uVar27;
          puVar29 = puVar29 + 1;
          puVar22 = puVar18 + 2;
        } while ((ulonglong)(longlong)(int)uVar27 < uVar31);
      }
      *(ulonglong **)(param_1 + 0x80) = puVar22;
      memset(puVar22,0,uVar31 * 8);
      cVar15 = FUN_1803d5350(param_1);
      if (((cVar15 == '\0') && (param_2 != '\0')) &&
         (local_1b0 = *(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0x20), '\0' < cVar10)) {
        uStack_1d4 = 0x7f7fffff;
        uStack_1c4 = 0x7f7fffff;
        uStack_1b4 = 0x7f7fffff;
        puVar22 = puVar28;
        puVar29 = puVar28;
        do {
          uVar19 = 0x10;
          lVar30 = *(longlong *)(param_1 + 0x78);
          local_198 = (longlong)(char)puVar22;
          puVar25 = (uint *)(local_198 * 0x100 + *(longlong *)(lVar11 + 0x18));
          do {
            LOCK();
            uVar27 = *puVar25;
            *puVar25 = *puVar25 | 1;
            UNLOCK();
          } while ((uVar27 & 1) != 0);
          local_118 = puVar25[1];
          uStack_114 = puVar25[2];
          uStack_110 = puVar25[3];
          uStack_10c = puVar25[4];
          fVar12 = (float)puVar25[5];
          fVar13 = (float)puVar25[6];
          fVar14 = (float)puVar25[7];
          uStack_fc = puVar25[8];
          *puVar25 = 0;
          local_108 = fVar12;
          fStack_104 = fVar13;
          fStack_100 = fVar14;
          local_f8 = local_118;
          uStack_f4 = uStack_114;
          uStack_f0 = uStack_110;
          uStack_ec = uStack_10c;
          local_e8 = fVar12;
          fStack_e4 = fVar13;
          fStack_e0 = fVar14;
          uStack_dc = uStack_fc;
          FUN_180737930(&local_190,&local_118);
          fVar1 = *(float *)(lVar30 + 0x78);
          fVar2 = *(float *)(lVar30 + 0x88);
          fVar3 = *(float *)(lVar30 + 0x98);
          fStack_1d8 = fVar2 * fVar13 + fVar1 * fVar12 + fVar3 * fVar14 + *(float *)(lVar30 + 0xa8);
          fVar4 = *(float *)(lVar30 + 0x74);
          fVar5 = *(float *)(lVar30 + 0x84);
          fVar6 = *(float *)(lVar30 + 0x94);
          fStack_1dc = fVar5 * fVar13 + fVar4 * fVar12 + fVar6 * fVar14 + *(float *)(lVar30 + 0xa4);
          fVar7 = *(float *)(lVar30 + 0x80);
          fVar8 = *(float *)(lVar30 + 0x70);
          fVar9 = *(float *)(lVar30 + 0x90);
          local_1e0 = fVar12 * fVar8 + fVar13 * fVar7 + fVar14 * fVar9 + *(float *)(lVar30 + 0xa0);
          uStack_11c = uStack_1d4;
          local_150 = fVar2 * local_18c + fVar1 * local_190 + fVar3 * local_188;
          local_154 = fVar5 * local_18c + fVar4 * local_190 + fVar6 * local_188;
          local_158 = local_190 * fVar8 + local_18c * fVar7 + local_188 * fVar9;
          local_14c = 0x7f7fffff;
          fStack_1c8 = fVar2 * local_17c + fVar1 * local_180 + fVar3 * local_178;
          fStack_1cc = fVar5 * local_17c + fVar4 * local_180 + fVar6 * local_178;
          local_1d0 = local_180 * fVar8 + local_17c * fVar7 + local_178 * fVar9;
          uStack_13c = uStack_1c4;
          fStack_1b8 = fVar2 * local_16c + fVar1 * local_170 + fVar3 * local_168;
          fStack_1bc = fVar5 * local_16c + fVar4 * local_170 + fVar6 * local_168;
          local_1c0 = local_170 * fVar8 + local_16c * fVar7 + local_168 * fVar9;
          uStack_12c = uStack_1b4;
          local_148 = local_1d0;
          fStack_144 = fStack_1cc;
          fStack_140 = fStack_1c8;
          local_138 = local_1c0;
          fStack_134 = fStack_1bc;
          fStack_130 = fStack_1b8;
          local_128 = local_1e0;
          fStack_124 = fStack_1dc;
          fStack_120 = fStack_1d8;
          uVar19 = crash_write_dump(DAT_180d9d9a8,800,uVar19,0xd);
          plVar20 = (longlong *)FUN_180340940(uVar19,4);
          local_1a8 = plVar20;
          if (plVar20 != (longlong *)0x0) {
            (**(code **)(*plVar20 + 0x28))(plVar20);
          }
          uVar27 = local_214;
          local_214 = local_214 | 1;
          if (plVar20[0x54] == 0) {
            log_diag_message(plVar20,"empty_object");
          }
          FUN_180345880(plVar20,&DAT_180ae2670,1);
          local_1f0 = &local_1e8;
          local_1e8 = plVar20;
          (**(code **)(*plVar20 + 0x28))(plVar20);
          local_228 = 0;
          local_230 = 1;
          local_238 = 0;
          scene_attach_entity(local_1b0,&local_1e8,1);
          local_1a8 = (longlong *)0x0;
          local_1a0 = *(longlong **)((longlong)puVar29 + *(longlong *)(param_1 + 0x80));
          *(longlong **)((longlong)puVar29 + *(longlong *)(param_1 + 0x80)) = plVar20;
          if (local_1a0 != (longlong *)0x0) {
            (**(code **)(*local_1a0 + 0x38))();
          }
          local_214 = uVar27 & 0xfffffffe;
          FUN_180722d50(&local_210,
                        *(undefined8 *)
                         (local_198 * 0x1b0 + *(longlong *)(*(longlong *)(lVar11 + 0x248) + 0x140) +
                         0x180));
          uVar27 = local_200 + 7;
          if (uVar27 != 0) {
            uVar16 = local_200 + 8;
            if (local_208 == (undefined1 *)0x0) {
              if ((int)uVar16 < 0x10) {
                uVar16 = 0x10;
              }
              local_208 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
              *local_208 = 0;
            }
            else {
              if (uVar16 <= local_1f8) goto LAB_1803d4a29;
              local_238 = CONCAT71(local_238._1_7_,0x13);
              local_208 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_208,uVar16,0x10);
            }
            local_1f8 = FUN_18074b310(local_208);
          }
LAB_1803d4a29:
          *(char (*) [8])(local_208 + local_200) = s__helper_180b04a50;
          plVar20 = (longlong *)
                    (*(longlong *)((longlong)puVar29 + *(longlong *)(param_1 + 0x80)) + 0x2b0);
          puVar26 = &DAT_180a6d643;
          if (local_208 != (undefined1 *)0x0) {
            puVar26 = local_208;
          }
          local_200 = uVar27;
          (**(code **)(*plVar20 + 0x10))(plVar20,puVar26);
          FUN_180345880(*(undefined8 *)((longlong)puVar29 + *(longlong *)(param_1 + 0x80)),
                        &local_158,1);
          plVar20 = *(longlong **)((longlong)puVar29 + *(longlong *)(param_1 + 0x80));
          local_1f0 = (longlong **)plVar20;
          if (plVar20 != (longlong *)0x0) {
            (**(code **)(*plVar20 + 0x28))(plVar20);
            (**(code **)(*plVar20 + 0x38))(plVar20);
          }
          local_210 = rglVarString::vftable;
          if (local_208 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_208 = (undefined1 *)0x0;
          local_1f8 = 0;
          local_210 = rglString_base::vftable;
          uVar27 = (int)puVar22 + 1;
          puVar22 = (ulonglong *)(ulonglong)uVar27;
          puVar29 = puVar29 + 1;
          iVar17 = (int)local_218;
        } while ((int)uVar27 < iVar17);
        puVar22 = puVar28;
        if ('\0' < local_218) {
          do {
            cVar10 = *(char *)((longlong)(char)puVar22 * 0x100 + 0xa0 + *(longlong *)(lVar11 + 0x18)
                              );
            if (cVar10 == -1) {
              uVar19 = *(undefined8 *)((longlong)puVar28 + *(longlong *)(param_1 + 0x80));
              uVar23 = *(undefined8 *)(param_1 + 0x78);
            }
            else {
              uVar19 = *(undefined8 *)((longlong)puVar28 + *(longlong *)(param_1 + 0x80));
              uVar23 = *(undefined8 *)(*(longlong *)(param_1 + 0x80) + (longlong)cVar10 * 8);
            }
            FUN_180342dc0(uVar23,uVar19,1);
            uVar27 = (int)puVar22 + 1;
            puVar28 = puVar28 + 1;
            puVar22 = (ulonglong *)(ulonglong)uVar27;
          } while ((int)uVar27 < iVar17);
        }
      }
    }
  }
  else if (lVar11 == 0) {
    uVar31 = *(ulonglong *)(lVar30 + -0x10);
    uVar21 = uVar31 >> 0x20;
    if ((int)(uVar31 >> 0x20) != 0) {
      do {
        if (*(longlong **)((longlong)puVar28 + lVar30) != (longlong *)0x0) {
          (**(code **)(**(longlong **)((longlong)puVar28 + lVar30) + 0x38))();
        }
        puVar28 = (ulonglong *)(ulonglong)(uint)((int)puVar28 + (int)uVar31);
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    FUN_18074b280(lVar30 + -0x10);
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  return;
}




/* FUN_1803d4c20 @ 0x1803d4c20 */

void FUN_1803d4c20(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  uVar1 = *(uint *)(lVar2 + 0x2d4);
  *(uint *)(lVar2 + 0x2d4) = uVar1 | 0x40000;
  FUN_18034a790(lVar2,uVar1);
  FUN_18034a920(lVar2,uVar1);
  if (*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) != 0) {
    scene_create_empty_object(param_1,0);
    FUN_1803d5660(param_1);
  }
  return;
}




/* skeleton_set_ragdoll_enabled @ 0x1803d4c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_set_ragdoll_enabled(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  
  if (((*(int *)(param_2 + 0x10) == 0xf) &&
      (iVar5 = strcmp(*(char **)(param_2 + 8),"Ragdoll Enabled"), uVar4 = _UNK_180ae266c,
      uVar3 = DAT_180ae2668, uVar2 = DAT_180ae2664, iVar5 == 0)) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x298), lVar1 != 0)) {
    if (*(char *)(param_1 + 0x8c) == '\0') {
      if (*(short *)(lVar1 + 0x40) == 3) {
        fVar6 = DAT_180b26a2c;
        if (0.0 <= *(float *)(lVar1 + 0x3c)) {
          fVar6 = *(float *)(lVar1 + 0x3c) + DAT_180b267dc;
        }
        *(float *)(lVar1 + 0x34) = fVar6;
        *(undefined2 *)(lVar1 + 0x40) = 4;
        if ((*(longlong *)(lVar1 + 0x170) != 0) || (*(longlong *)(lVar1 + 0x178) != 0)) {
          (**(code **)(lVar1 + 0x178))(*(longlong *)(lVar1 + 0x170),lVar1);
        }
      }
    }
    else if (*(short *)(lVar1 + 0x40) == 0) {
      *(undefined4 *)(lVar1 + 0x228) = DAT_180ae2660;
      *(undefined4 *)(lVar1 + 0x22c) = uVar2;
      *(undefined4 *)(lVar1 + 0x230) = uVar3;
      *(undefined4 *)(lVar1 + 0x234) = uVar4;
      FUN_18035eb30(lVar1,&DAT_180ae2660,&DAT_180ae2660,&DAT_180ae2660);
    }
    *(ushort *)(lVar1 + 0xa8) = *(ushort *)(lVar1 + 0xa8) & 0xfff7;
  }
  return;
}




/* ragdoll_enabled_editor_ui @ 0x1803d4d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ragdoll_enabled_editor_ui(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0xf;
  strcpy_s(local_c0,0x40,"Ragdoll Enabled");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 3;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_1803d4e90 @ 0x1803d4e90 */

void FUN_1803d4e90(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  uVar1 = *(uint *)(lVar2 + 0x2d4);
  *(uint *)(lVar2 + 0x2d4) = uVar1 | 0x40000;
  FUN_18034a790(lVar2,uVar1);
  FUN_18034a920(lVar2,uVar1);
  if ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x2d4) >> 0xf & 1) == 0) {
    scene_create_empty_object(param_1,1);
  }
  return;
}




/* FUN_1803d4f00 @ 0x1803d4f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1803d4f00(longlong param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint *puVar16;
  int iVar17;
  longlong lVar18;
  undefined1 auStack_1d8 [32];
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float local_174;
  float local_170;
  float local_168;
  float local_164;
  float local_160;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  lVar11 = *(longlong *)(param_1 + 0x18);
  iVar17 = 0;
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x298);
  cVar10 = *(char *)(lVar12 + 0x20);
  if ('\0' < cVar10) {
    lVar18 = 0;
    uStack_1ac = 0x7f7fffff;
    uStack_19c = 0x7f7fffff;
    uStack_18c = 0x7f7fffff;
    do {
      puVar16 = (uint *)((longlong)(char)iVar17 * 0x100 + *(longlong *)(lVar12 + 0x18));
      do {
        LOCK();
        uVar1 = *puVar16;
        *puVar16 = *puVar16 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_118 = puVar16[1];
      uStack_114 = puVar16[2];
      uStack_110 = puVar16[3];
      uStack_10c = puVar16[4];
      fVar13 = (float)puVar16[5];
      fVar14 = (float)puVar16[6];
      fVar15 = (float)puVar16[7];
      uStack_fc = puVar16[8];
      *puVar16 = 0;
      local_108 = fVar13;
      fStack_104 = fVar14;
      fStack_100 = fVar15;
      local_f8 = local_118;
      uStack_f4 = uStack_114;
      uStack_f0 = uStack_110;
      uStack_ec = uStack_10c;
      local_e8 = fVar13;
      fStack_e4 = fVar14;
      fStack_e0 = fVar15;
      uStack_dc = uStack_fc;
      FUN_180737930(&local_188,&local_118);
      fVar2 = *(float *)(lVar11 + 0x80);
      fVar3 = *(float *)(lVar11 + 0x90);
      fVar4 = *(float *)(lVar11 + 0x74);
      fVar5 = *(float *)(lVar11 + 0x84);
      fVar6 = *(float *)(lVar11 + 0x94);
      fVar7 = *(float *)(lVar11 + 0x78);
      fVar8 = *(float *)(lVar11 + 0x88);
      fVar9 = *(float *)(lVar11 + 0x98);
      local_1b8 = *(float *)(lVar11 + 0x70) * fVar13 + fVar2 * fVar14 + fVar3 * fVar15 +
                  *(float *)(lVar11 + 0xa0);
      fStack_1b4 = fVar5 * fVar14 + fVar4 * fVar13 + fVar6 * fVar15 + *(float *)(lVar11 + 0xa4);
      fStack_1b0 = fVar8 * fVar14 + fVar7 * fVar13 + fVar9 * fVar15 + *(float *)(lVar11 + 0xa8);
      uStack_11c = uStack_1ac;
      local_158 = *(float *)(lVar11 + 0x70) * local_188 + fVar2 * local_184 + fVar3 * local_180;
      local_154 = fVar5 * local_184 + fVar4 * local_188 + fVar6 * local_180;
      local_150 = fVar8 * local_184 + fVar7 * local_188 + fVar9 * local_180;
      local_14c = 0x7f7fffff;
      local_1a8 = *(float *)(lVar11 + 0x70) * local_178 + fVar2 * local_174 + fVar3 * local_170;
      fStack_1a4 = fVar5 * local_174 + fVar4 * local_178 + fVar6 * local_170;
      fStack_1a0 = fVar8 * local_174 + fVar7 * local_178 + fVar9 * local_170;
      uStack_13c = uStack_19c;
      fStack_194 = fVar5 * local_164 + fVar4 * local_168 + fVar6 * local_160;
      fStack_190 = fVar8 * local_164 + fVar7 * local_168 + fVar9 * local_160;
      local_198 = *(float *)(lVar11 + 0x70) * local_168 + fVar2 * local_164 + fVar3 * local_160;
      uStack_12c = uStack_18c;
      local_148 = local_1a8;
      fStack_144 = fStack_1a4;
      fStack_140 = fStack_1a0;
      local_138 = local_198;
      fStack_134 = fStack_194;
      fStack_130 = fStack_190;
      local_128 = local_1b8;
      fStack_124 = fStack_1b4;
      fStack_120 = fStack_1b0;
      FUN_180345880(*(undefined8 *)(*(longlong *)(param_1 + 0x80) + lVar18),&local_158,1);
      iVar17 = iVar17 + 1;
      lVar18 = lVar18 + 8;
    } while (iVar17 < cVar10);
  }
  return;
}




/* FUN_1803d5350 @ 0x1803d5350 */

undefined8 FUN_1803d5350(longlong param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *_Dst;
  undefined1 *puVar11;
  byte *pbVar12;
  int iVar13;
  undefined1 *puVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  int iVar20;
  longlong local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x298);
  cVar3 = *(char *)(lVar5 + 0x20);
  local_60 = 0;
  lStack_58 = 0;
  local_50 = 0;
  local_48 = 3;
  FUN_180342fb0(*(undefined8 *)(param_1 + 0x78),&local_60);
  uVar19 = 0;
  iVar20 = 0;
  if ('\0' < cVar3) {
    do {
      puVar14 = (undefined1 *)0x0;
      lVar16 = *(longlong *)
                ((longlong)(char)iVar20 * 0x1b0 +
                 *(longlong *)(*(longlong *)(lVar5 + 0x248) + 0x140) + 0x180);
      _Dst = puVar14;
      puVar11 = puVar14;
      if (*(int *)(lVar16 + 0x10) == 0) {
LAB_1803d5497:
        uVar9 = (uint)puVar11;
        uVar10 = 0;
        if ((*(longlong *)(lVar16 + 8) != 0) &&
           (puVar14 = (undefined1 *)0x0, _Dst != (undefined1 *)0x0)) {
          *_Dst = 0;
          puVar14 = (undefined1 *)0x0;
        }
      }
      else {
        iVar8 = *(int *)(lVar16 + 0x10) + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8);
        *_Dst = 0;
        puVar11 = (undefined1 *)FUN_18074b310(_Dst);
        uVar9 = (uint)puVar11;
        if (*(int *)(lVar16 + 0x10) < 1) goto LAB_1803d5497;
        puVar14 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar16 + 8) != (undefined1 *)0x0) {
          puVar14 = *(undefined1 **)(lVar16 + 8);
        }
        memcpy(_Dst,puVar14,(longlong)(*(int *)(lVar16 + 0x10) + 1));
        uVar10 = *(uint *)(lVar16 + 0x10);
        puVar14 = (undefined1 *)(ulonglong)uVar10;
      }
      iVar8 = uVar10 + 7;
      if (iVar8 != 0) {
        uVar10 = uVar10 + 8;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar10 < 0x10) {
            uVar10 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10);
          *_Dst = 0;
        }
        else {
          if (uVar10 <= uVar9) goto LAB_1803d5518;
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar10,0x10,0x13);
        }
        FUN_18074b310(_Dst);
      }
LAB_1803d5518:
      *(char (*) [8])(puVar14 + (longlong)_Dst) = s__helper_180b04a50;
      iVar17 = 0;
      lVar16 = 0;
      uVar18 = lStack_58 - local_60 >> 3;
      if (uVar18 != 0) {
        do {
          lVar15 = *(longlong *)(local_60 + lVar16 * 8);
          iVar4 = *(int *)(lVar15 + 0x2c0);
          iVar13 = iVar8;
          if (iVar4 == iVar8) {
            if (iVar4 != 0) {
              pbVar12 = *(byte **)(lVar15 + 0x2b8);
              lVar15 = (longlong)_Dst - (longlong)pbVar12;
              do {
                pbVar1 = pbVar12 + lVar15;
                iVar13 = (uint)*pbVar12 - (uint)*pbVar1;
                if (iVar13 != 0) break;
                pbVar12 = pbVar12 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1803d558d:
            if (iVar13 == 0) {
              plVar6 = *(longlong **)(local_60 + lVar16 * 8);
              plVar2 = (longlong *)(*(longlong *)(param_1 + 0x80) + lVar16 * 8);
              if (plVar6 != (longlong *)0x0) {
                (**(code **)(*plVar6 + 0x28))(plVar6);
              }
              plVar7 = (longlong *)*plVar2;
              *plVar2 = (longlong)plVar6;
              if (plVar7 != (longlong *)0x0) {
                (**(code **)(*plVar7 + 0x38))();
              }
              uVar19 = 1;
              break;
            }
          }
          else if (iVar4 == 0) goto LAB_1803d558d;
          iVar17 = iVar17 + 1;
          lVar16 = lVar16 + 1;
        } while ((ulonglong)(longlong)iVar17 < uVar18);
      }
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < cVar3);
  }
  if (local_60 != 0) {
    FUN_18074b280();
  }
  return uVar19;
}




/* FUN_1803d5660 @ 0x1803d5660 */

void FUN_1803d5660(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puVar12;
  longlong lVar13;
  ulonglong uVar14;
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
  float fVar25;
  undefined8 local_188;
  undefined8 uStack_180;
  uint local_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x298);
  if ((*(longlong *)(lVar6 + 0x10) == 0) || (*(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20) == 0)
     ) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if ('\0' < (char)*(byte *)(lVar6 + 0x20)) {
    lVar13 = 0;
    uVar14 = (ulonglong)*(byte *)(lVar6 + 0x20);
    do {
      lVar7 = *(longlong *)(param_1 + 0x78);
      puVar12 = (uint *)(lVar13 * 0x100 + *(longlong *)(lVar6 + 0x18));
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x80) + lVar13 * 8);
      fVar20 = *(float *)(lVar7 + 0x70);
      fVar22 = *(float *)(lVar7 + 0x80);
      fVar24 = *(float *)(lVar8 + 0xa0) - *(float *)(lVar7 + 0xa0);
      fVar16 = *(float *)(lVar8 + 0xa4) - *(float *)(lVar7 + 0xa4);
      fVar1 = *(float *)(lVar7 + 0x94);
      fVar2 = *(float *)(lVar7 + 0x90);
      fVar3 = *(float *)(lVar7 + 0x98);
      fVar21 = *(float *)(lVar8 + 0xa8) - *(float *)(lVar7 + 0xa8);
      fVar4 = *(float *)(lVar8 + 0x78);
      fVar18 = *(float *)(lVar7 + 0x74) * fVar16 + fVar20 * fVar24 +
               *(float *)(lVar7 + 0x78) * fVar21;
      fStack_114 = *(float *)(lVar7 + 0x84) * fVar16 + fVar22 * fVar24 +
                   *(float *)(lVar7 + 0x88) * fVar21;
      fVar15 = fVar1 * fVar16 + fVar2 * fVar24 + fVar3 * fVar21;
      fVar16 = *(float *)(lVar8 + 0x74);
      fVar21 = *(float *)(lVar8 + 0x70);
      uStack_10c = 0x7f7fffff;
      local_148 = fVar20 * fVar21 + *(float *)(lVar7 + 0x74) * fVar16 +
                  *(float *)(lVar7 + 0x78) * fVar4;
      fStack_144 = fVar22 * fVar21 + *(float *)(lVar7 + 0x84) * fVar16 +
                   *(float *)(lVar7 + 0x88) * fVar4;
      fStack_140 = fVar2 * fVar21 + fVar1 * fVar16 + fVar3 * fVar4;
      fVar4 = *(float *)(lVar8 + 0x84);
      fVar16 = *(float *)(lVar8 + 0x88);
      fVar21 = *(float *)(lVar8 + 0x80);
      fVar19 = fVar21 * fVar20 + fVar4 * *(float *)(lVar7 + 0x74) +
               fVar16 * *(float *)(lVar7 + 0x78);
      fVar24 = *(float *)(lVar8 + 0x94);
      fStack_134 = fVar21 * fVar22 + fVar4 * *(float *)(lVar7 + 0x84) +
                   fVar16 * *(float *)(lVar7 + 0x88);
      fVar21 = fVar21 * fVar2 + fVar4 * fVar1 + fVar16 * fVar3;
      fVar4 = *(float *)(lVar8 + 0x98);
      fVar16 = *(float *)(lVar8 + 0x90);
      uStack_12c = 0x7f7fffff;
      fVar20 = fVar16 * fVar20 + fVar24 * *(float *)(lVar7 + 0x74) +
               fVar4 * *(float *)(lVar7 + 0x78);
      fStack_124 = fVar16 * fVar22 + fVar24 * *(float *)(lVar7 + 0x84) +
                   fVar4 * *(float *)(lVar7 + 0x88);
      fVar22 = fVar16 * fVar2 + fVar24 * fVar1 + fVar4 * fVar3;
      uStack_11c = 0x7f7fffff;
      uStack_13c = 0x7f7fffff;
      local_138 = fVar19;
      fStack_130 = fVar21;
      local_128 = fVar20;
      fStack_120 = fVar22;
      local_118 = fVar18;
      fStack_110 = fVar15;
      FUN_1807377b0(&local_188,&local_148,fStack_124,fVar24 * fVar1,fVar18,fVar15,fVar19,fVar21,
                    fVar20,fVar22);
      local_158 = CONCAT44(fStack_114,local_118);
      uStack_150 = CONCAT44(uStack_10c,fStack_110);
      local_168 = local_188;
      uVar10 = local_168;
      uStack_160 = uStack_180;
      uVar11 = uStack_160;
      do {
        LOCK();
        uVar5 = *puVar12;
        *puVar12 = *puVar12 | 1;
        UNLOCK();
      } while ((uVar5 & 1) != 0);
      local_168._0_4_ = (uint)local_188;
      local_168._4_4_ = (uint)((ulonglong)local_188 >> 0x20);
      uStack_160._0_4_ = (uint)uStack_180;
      uStack_160._4_4_ = (uint)((ulonglong)uStack_180 >> 0x20);
      puVar12[1] = (uint)local_168;
      puVar12[2] = local_168._4_4_;
      puVar12[3] = (uint)uStack_160;
      puVar12[4] = uStack_160._4_4_;
      puVar12[5] = (uint)local_118;
      puVar12[6] = (uint)fStack_114;
      puVar12[7] = (uint)fStack_110;
      puVar12[8] = uStack_10c;
      *puVar12 = 0;
      local_168 = uVar10;
      uStack_160 = uVar11;
      if (bVar9) {
        FUN_18035e730(lVar6,(longlong)(ulonglong)(uint)((int)puVar12 - *(int *)(lVar6 + 0x18)) >> 8
                            & 0xff);
      }
      if ((char)puVar12[0x28] != -1) {
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x80) + (longlong)(char)puVar12[0x28] * 8);
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x80) + lVar13 * 8);
        fVar25 = *(float *)(lVar8 + 0xa0) - *(float *)(lVar7 + 0xa0);
        fVar17 = *(float *)(lVar8 + 0xa4) - *(float *)(lVar7 + 0xa4);
        fVar1 = *(float *)(lVar7 + 0x70);
        fVar2 = *(float *)(lVar7 + 0x80);
        fVar3 = *(float *)(lVar7 + 0x94);
        fVar4 = *(float *)(lVar7 + 0x90);
        fVar16 = *(float *)(lVar7 + 0x98);
        fVar23 = *(float *)(lVar8 + 0xa8) - *(float *)(lVar7 + 0xa8);
        fVar24 = *(float *)(lVar8 + 0x78);
        local_d8 = *(float *)(lVar7 + 0x74) * fVar17 + fVar1 * fVar25 +
                   *(float *)(lVar7 + 0x78) * fVar23;
        fStack_d4 = *(float *)(lVar7 + 0x84) * fVar17 + fVar2 * fVar25 +
                    *(float *)(lVar7 + 0x88) * fVar23;
        fStack_d0 = fVar3 * fVar17 + fVar4 * fVar25 + fVar16 * fVar23;
        fVar17 = *(float *)(lVar8 + 0x74);
        fVar23 = *(float *)(lVar8 + 0x70);
        uStack_cc = 0x7f7fffff;
        local_108 = fVar1 * fVar23 + *(float *)(lVar7 + 0x74) * fVar17 +
                    *(float *)(lVar7 + 0x78) * fVar24;
        fVar25 = *(float *)(lVar8 + 0x84);
        fStack_104 = fVar2 * fVar23 + *(float *)(lVar7 + 0x84) * fVar17 +
                     *(float *)(lVar7 + 0x88) * fVar24;
        fStack_100 = fVar4 * fVar23 + fVar3 * fVar17 + fVar16 * fVar24;
        fVar24 = *(float *)(lVar8 + 0x88);
        fVar17 = *(float *)(lVar8 + 0x80);
        local_f8 = fVar17 * fVar1 + fVar25 * *(float *)(lVar7 + 0x74) +
                   fVar24 * *(float *)(lVar7 + 0x78);
        fVar23 = *(float *)(lVar8 + 0x94);
        fStack_f4 = fVar17 * fVar2 + fVar25 * *(float *)(lVar7 + 0x84) +
                    fVar24 * *(float *)(lVar7 + 0x88);
        fStack_f0 = fVar17 * fVar4 + fVar25 * fVar3 + fVar24 * fVar16;
        fVar24 = *(float *)(lVar8 + 0x98);
        fVar17 = *(float *)(lVar8 + 0x90);
        uStack_ec = 0x7f7fffff;
        local_e8 = fVar17 * fVar1 + fVar23 * *(float *)(lVar7 + 0x74) +
                   fVar24 * *(float *)(lVar7 + 0x78);
        fStack_e4 = fVar17 * fVar2 + fVar23 * *(float *)(lVar7 + 0x84) +
                    fVar24 * *(float *)(lVar7 + 0x88);
        fStack_e0 = fVar17 * fVar4 + fVar23 * fVar3 + fVar24 * fVar16;
        uStack_dc = 0x7f7fffff;
        uStack_fc = 0x7f7fffff;
        FUN_1807377b0(&local_178,&local_108,fStack_e4,fVar23 * fVar3,fVar18,fVar15,fVar19,fVar21,
                      fVar20,fVar22,local_d8,fStack_d0,local_f8,fStack_f0,local_e8,fStack_e0,
                      local_108,fStack_100);
        puVar12[0xc] = local_178;
        puVar12[0xd] = uStack_174;
        puVar12[0xe] = uStack_170;
        puVar12[0xf] = uStack_16c;
        *(ulonglong *)(puVar12 + 0x10) = CONCAT44(fStack_d4,local_d8);
        *(ulonglong *)(puVar12 + 0x12) = CONCAT44(uStack_cc,fStack_d0);
      }
      lVar13 = lVar13 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  FUN_18035aa20(lVar6);
  return;
}




/* FUN_1803d5e50 @ 0x1803d5e50 */

undefined4 FUN_1803d5e50(void)

{
  return DAT_180da0bcc;
}




/* rglscript_component_meta_register @ 0x1803d5e60 */

undefined8 * rglscript_component_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x13;
  strcpy_s((char *)param_2[1],0x80,"rglScript_component");
  return param_2;
}




/* FUN_1803d5ee0 @ 0x1803d5ee0 */

void FUN_1803d5ee0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglScript_component::vftable;
  FUN_180353370(param_1 + 4,param_1[6],param_3,param_4,0xfffffffffffffffe);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1803d5f30 @ 0x1803d5f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803d5f30(longlong *param_1,longlong *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_3b8 [32];
  undefined1 local_398;
  longlong local_388;
  longlong lStack_380;
  undefined8 local_378;
  undefined4 local_370;
  longlong local_368 [3];
  undefined4 local_350;
  undefined **local_348;
  longlong local_340;
  undefined4 local_330;
  undefined **local_328;
  longlong local_320;
  undefined8 local_308;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined1 local_278 [512];
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  ulonglong local_58;
  ulonglong uVar3;
  
  local_308 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  FUN_180722e70(&local_328,param_2[2] + 8);
  FUN_180722e70(&local_348,param_1[2] + 8);
  local_388 = 0;
  lStack_380 = 0;
  uVar3 = 0;
  local_378 = 0;
  local_370 = 3;
  (**(code **)(*param_1 + 0x120))(param_1,&local_388);
  local_368[0] = 0;
  local_368[1] = 0;
  local_368[2] = 0;
  local_350 = 3;
  (**(code **)(*param_1 + 0x120))(param_1,local_368);
  uVar4 = uVar3;
  lVar5 = local_388;
  lVar6 = lStack_380;
  if (lStack_380 - local_388 >> 2 != 0) {
    do {
      if (*(int *)(uVar4 + lVar5) == *(int *)(uVar4 + local_368[0])) {
        uVar1 = (**(code **)(*param_1 + 0x170))(param_1);
        memset(local_278,0,0x200);
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_2a8 = 0;
        uStack_2a0 = 0;
        local_298 = 0;
        uStack_290 = 0;
        local_288 = 0;
        local_2b8 = _DAT_180b281f0;
        uStack_2b0 = _UNK_180b281f8;
        local_2f8 = _DAT_180ae2670;
        uStack_2f0 = _UNK_180ae2678;
        local_2e8 = _DAT_180ae2680;
        uStack_2e0 = _UNK_180ae2688;
        local_2d8 = DAT_180ae2690;
        uStack_2d4 = _UNK_180ae2694;
        uStack_2d0 = _UNK_180ae2698;
        uStack_2cc = _UNK_180ae269c;
        local_2c8 = _DAT_180ae26a0;
        uStack_2c4 = _UNK_180ae26a4;
        uStack_2c0 = _UNK_180ae26a8;
        uStack_2bc = _UNK_180ae26ac;
        (**(code **)(*param_2 + 0x168))(param_2,*(undefined4 *)(uVar4 + local_388),&local_2f8,uVar1)
        ;
        local_398 = param_3;
        (**(code **)(*param_1 + 0x128))
                  (param_1,*(undefined4 *)(uVar4 + local_368[0]),&local_2f8,uVar1);
        lVar5 = local_388;
        lVar6 = lStack_380;
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar4 = uVar4 + 4;
    } while ((ulonglong)(longlong)(int)uVar2 < (ulonglong)(lVar6 - lVar5 >> 2));
  }
  if (local_368[0] != 0) {
    FUN_18074b280();
  }
  if (local_388 != 0) {
    FUN_18074b280();
  }
  local_348 = rglVarString::vftable;
  if (local_340 != 0) {
    FUN_18074b280();
  }
  local_340 = 0;
  local_330 = 0;
  local_348 = rglString_base::vftable;
  local_328 = rglVarString::vftable;
  if (local_320 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803d61b0 @ 0x1803d61b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803d61b0(longlong *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong *plVar5;
  longlong lVar6;
  char *_Src;
  undefined1 auStack_3e8 [32];
  undefined1 local_3c8;
  longlong *local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  longlong *local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined1 local_328 [512];
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [136];
  ulonglong local_68;
  
  uVar3 = _UNK_180b281f8;
  uVar2 = _DAT_180b281f0;
  local_3b0 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_3e8;
  lVar6 = param_1[3];
  uVar1 = *(undefined8 *)(lVar6 + 0x20);
  plVar5 = (longlong *)param_1[5];
  if (plVar5 != param_1 + 4) {
    do {
      local_108 = rglConstString<128>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = (undefined4)plVar5[7];
      _Src = "";
      if ((char *)plVar5[6] != (char *)0x0) {
        _Src = (char *)plVar5[6];
      }
      strcpy_s(local_f0,0x80,_Src);
      string_hashtable_find(uVar1,&local_3b8,&local_108);
      memset(local_328,0,0x200);
      local_128 = 0;
      local_120 = 0;
      local_118 = 0;
      local_358 = 0;
      uStack_350 = 0;
      local_340 = 0;
      local_338 = 0;
      local_368 = uVar2;
      uStack_360 = uVar3;
      local_3a8 = _DAT_180ae2670;
      uStack_3a0 = _UNK_180ae2678;
      local_398 = _DAT_180ae2680;
      uStack_390 = _UNK_180ae2688;
      local_388 = DAT_180ae2690;
      uStack_384 = _UNK_180ae2694;
      uStack_380 = _UNK_180ae2698;
      uStack_37c = _UNK_180ae269c;
      local_378 = _DAT_180ae26a0;
      uStack_374 = _UNK_180ae26a4;
      uStack_370 = _UNK_180ae26a8;
      uStack_36c = _UNK_180ae26ac;
      local_348 = local_3b8;
      if (local_3b8 != (longlong *)0x0) {
        local_3c8 = 0;
        (**(code **)(*param_1 + 0x128))(param_1,(int)plVar5[4],&local_3a8,6);
      }
      if (local_3b8 != (longlong *)0x0) {
        (**(code **)(*local_3b8 + 0x38))();
      }
      local_108 = rglString_base::vftable;
      plVar5 = (longlong *)FUN_180772760(plVar5);
    } while (plVar5 != param_1 + 4);
    lVar6 = param_1[3];
  }
  if ((*(char *)(*(longlong *)(lVar6 + 0x20) + 0x829) == '\0') ||
     (cVar4 = (**(code **)(*param_1 + 0x138))(param_1), cVar4 != '\0')) {
    (**(code **)(*param_1 + 0x78))(param_1);
    *(undefined1 *)(param_1 + 10) = 1;
  }
  return;
}




/* FUN_1803d63f0 @ 0x1803d63f0 */

longlong * FUN_1803d63f0(longlong param_1,undefined8 *param_2,char param_3,char param_4,int param_5)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 local_e8;
  undefined4 uStack_e4;
  longlong *local_d0;
  int local_c8;
  longlong *local_c0;
  longlong **local_b8;
  undefined **local_b0;
  longlong local_a8;
  undefined4 local_98;
  undefined8 local_90;
  longlong local_88 [2];
  longlong local_78 [2];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 local_58 [16];
  undefined1 local_48 [32];
  
  lVar9 = DAT_180d9d950;
  local_90 = 0xfffffffffffffffe;
  plVar6 = (longlong *)0x0;
  lVar8 = *(longlong *)(*(longlong *)(DAT_180d9d950 + 8) + *(longlong *)(DAT_180d9d950 + 0x10) * 8);
  plVar4 = (longlong *)FUN_180254690(DAT_180d9d950,local_58,param_2,param_4,0);
  if (*plVar4 == lVar8) {
    uVar5 = FUN_180722e70(local_48,param_2);
    uVar5 = FUN_1803d7190(&local_b0,uVar5);
    varstring_move_assign(param_2,uVar5);
    local_b0 = rglVarString::vftable;
    if (local_a8 != 0) {
      FUN_18074b280();
    }
    local_a8 = 0;
    local_98 = 0;
    local_b0 = rglString_base::vftable;
    lVar9 = DAT_180d9d950;
  }
  lVar8 = 0;
  FUN_180254690(lVar9,local_88,param_2);
  if ((((local_88[0] == *(longlong *)(*(longlong *)(lVar9 + 8) + *(longlong *)(lVar9 + 0x10) * 8))
       || (lVar8 = *(longlong *)(local_88[0] + 0x20), lVar8 == 0)) || (param_5 == -1)) ||
     (*(int *)(lVar8 + 0x2c) == param_5)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((lVar8 != 0) && (bVar2)) {
    FUN_180254690(lVar9,local_78,param_2);
    pcVar1 = *(char **)(local_78[0] + 0x20);
    if (*pcVar1 == '\0') {
      plVar6 = (longlong *)(**(code **)(pcVar1 + 0x50))(pcVar1,param_1);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
    }
    else {
      plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,0xd);
      *plVar6 = (longlong)ftlObject::vftable;
      *plVar6 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar6 + 1) = 0;
      *plVar6 = (longlong)rglScript_component::vftable;
      plVar6[3] = 0;
      plVar4 = plVar6 + 4;
      plVar6[7] = 0;
      *(undefined4 *)(plVar6 + 9) = 3;
      *plVar4 = (longlong)plVar4;
      plVar6[5] = (longlong)plVar4;
      plVar6[6] = 0;
      *(undefined1 *)(plVar6 + 7) = 0;
      plVar6[8] = 0;
      *(undefined1 *)(plVar6 + 10) = 0;
      *plVar6 = (longlong)rglManaged_script_component::vftable;
      *(undefined4 *)(plVar6 + 0xb) = 0;
      if (plVar6[3] != param_1) {
        plVar6[3] = param_1;
      }
      plVar6[2] = (longlong)pcVar1;
      local_b8 = (longlong **)plVar6;
      uStack_60 = (**(code **)(*plVar6 + 8))(plVar6);
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(plVar6[2] + 0x10) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(plVar6[2] + 0x10);
      }
      local_e8 = SUB84(plVar6,0);
      uStack_e4 = (undefined4)((ulonglong)plVar6 >> 0x20);
      local_68 = local_e8;
      uStack_64 = uStack_e4;
      iVar3 = (**(code **)(DAT_180d95e48 + 0xd0))(puVar7,plVar6[3],&local_68);
      if ((iVar3 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar3);
      }
      if (((int)plVar6[0xb] != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))();
      }
      *(int *)(plVar6 + 0xb) = iVar3;
      local_c0 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
      local_c0 = (longlong *)0x0;
    }
    local_b8 = &local_d0;
    local_d0 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    FUN_18034d050(param_1,&local_d0);
    if (((param_3 != '\0') && (plVar6 != (longlong *)0x0)) && (*(longlong *)(param_1 + 0x20) != 0))
    {
      scene_register_tick_listener(*(longlong *)(param_1 + 0x20),plVar6);
      (**(code **)(*plVar6 + 0x70))(plVar6);
      FUN_1803d61b0(plVar6);
    }
    lVar8 = DAT_180d95e48;
    if ((param_4 != '\0') && (*pcVar1 != '\0')) {
      iVar3 = (int)plVar6[0xb];
      local_c8 = iVar3;
      if ((iVar3 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar3);
      }
      (**(code **)(lVar8 + 0x298))(iVar3);
      if ((iVar3 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar3);
      }
    }
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))(plVar6);
    }
  }
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return plVar6;
}




/* FUN_1803d67b0 @ 0x1803d67b0 */

void FUN_1803d67b0(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined1 *_Dst;
  byte *pbVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  bool bVar17;
  longlong local_res8;
  undefined ***local_res10;
  undefined **local_108;
  undefined1 *local_100;
  uint local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  undefined1 *local_e0;
  int local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined8 *puStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined **local_88;
  longlong local_80;
  undefined8 local_68;
  undefined **local_60 [5];
  
  local_68 = 0xfffffffffffffffe;
  if (DAT_180d9d950 == 0) {
    DAT_180d9d950 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    *(undefined4 *)(DAT_180d9d950 + 0x20) = 0x3f800000;
    *(undefined8 *)(DAT_180d9d950 + 0x24) = 0x40000000;
    *(undefined4 *)(DAT_180d9d950 + 0x2c) = 3;
    *(undefined8 *)(DAT_180d9d950 + 0x10) = 1;
    *(undefined8 **)(DAT_180d9d950 + 8) = &DAT_180cea000;
    *(undefined8 *)(DAT_180d9d950 + 0x18) = 0;
    *(undefined4 *)(DAT_180d9d950 + 0x28) = 0;
    local_res8 = DAT_180d9d950;
  }
  if (*(int *)(DAT_180d91cf0 + 0x3a8) != 0) {
    lVar8 = (**(code **)(DAT_180d95e48 + 0xf0))();
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(lVar8 + 8);
    }
    FUN_180722ca0(&local_88,puVar12);
    local_a8 = (undefined8 *)0x0;
    puStack_a0 = (undefined8 *)0x0;
    local_98 = 0;
    local_90 = 3;
    local_res8 = CONCAT62(local_res8._2_6_,0x20);
    if (local_80 != 0) {
      string_split_by_delimiters(&local_88,&local_a8,&local_res8);
    }
    puVar15 = local_a8;
    puVar3 = local_a8;
    puVar4 = local_a8;
    puVar14 = puStack_a0;
    if (local_a8 != puStack_a0) {
      do {
        puVar12 = (undefined1 *)0x0;
        local_c8 = (undefined8 *)0x0;
        puStack_c0 = (undefined8 *)0x0;
        local_b8 = 0;
        local_b0 = 3;
        local_res8 = CONCAT62(local_res8._2_6_,0x2d);
        if (puVar15[1] != 0) {
          string_split_by_delimiters(puVar15,&local_c8,&local_res8);
        }
        puVar3 = local_c8;
        local_108 = rglVarString::vftable;
        local_f0 = 0;
        local_100 = (undefined1 *)0x0;
        local_f8 = 0;
        _Dst = puVar12;
        if (*(int *)(local_c8 + 2) == 0) {
LAB_1803d6995:
          puVar16 = puVar12;
          if (puVar3[1] != 0) {
            puVar16 = (undefined1 *)0x0;
            local_f8 = 0;
            if (_Dst != (undefined1 *)0x0) {
              *_Dst = 0;
            }
            puVar12 = (undefined1 *)0x0;
            goto LAB_1803d69af;
          }
        }
        else {
          iVar13 = *(int *)(local_c8 + 2) + 1;
          if (iVar13 < 0x10) {
            iVar13 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
          *_Dst = 0;
          local_100 = _Dst;
          uVar7 = FUN_18074b310(_Dst);
          local_f0 = CONCAT44(local_f0._4_4_,uVar7);
          if (*(int *)(puVar3 + 2) == 0) goto LAB_1803d6995;
          memcpy(_Dst,(void *)puVar3[1],(ulonglong)(*(int *)(puVar3 + 2) + 1));
          local_f8 = *(uint *)(puVar3 + 2);
          puVar16 = (undefined1 *)(ulonglong)local_f8;
          puVar12 = (undefined1 *)(ulonglong)*(uint *)((longlong)puVar3 + 0x1c);
LAB_1803d69af:
          local_f0 = CONCAT44((int)puVar12,(undefined4)local_f0);
        }
        clear_object_vector(&local_c8,puVar3);
        iVar13 = -1;
        if (((longlong)puStack_c0 - (longlong)local_c8 & 0xffffffffffffffe0U) == 0x40) {
          pbVar2 = (byte *)local_c8[5];
          if (*(int *)(local_c8 + 6) == 1) {
            iVar11 = (uint)*pbVar2 - (uint)DAT_180b04c00;
            if (iVar11 == 0) {
              iVar11 = (uint)pbVar2[1] - (uint)DAT_180b04c01;
            }
            if (iVar11 != 0) goto LAB_1803d6a07;
          }
          else {
LAB_1803d6a07:
            pbVar9 = &DAT_180a6d643;
            if (pbVar2 != (byte *)0x0) {
              pbVar9 = pbVar2;
            }
            iVar13 = 0x1505;
            bVar1 = *pbVar9;
            while (bVar1 != 0) {
              pbVar9 = pbVar9 + 1;
              iVar13 = iVar13 * 0x21 + (int)(char)bVar1;
              bVar1 = *pbVar9;
            }
          }
          clear_object_vector(&local_c8,local_c8 + 4);
        }
        puVar4 = puStack_c0;
        puVar3 = local_c8;
        local_res10 = &local_e8;
        local_e8 = rglVarString::vftable;
        local_d0 = 0;
        local_e0 = (undefined1 *)0x0;
        local_d8 = 0;
        iVar11 = (int)puVar16;
        FUN_180722b50(&local_e8,puVar16);
        if (iVar11 == 0) {
          if (_Dst != (undefined1 *)0x0) {
            local_d8 = 0;
            if (local_e0 != (undefined1 *)0x0) {
              *local_e0 = 0;
            }
            local_d0 = local_d0 & 0xffffffff;
          }
        }
        else {
          memcpy(local_e0,_Dst,(ulonglong)(iVar11 + 1));
          local_d0 = CONCAT44((int)puVar12,(undefined4)local_d0);
          local_d8 = iVar11;
        }
        cVar6 = FUN_1803d7070(&local_e8);
        if (cVar6 == '\0') {
          local_res10 = local_60;
          uVar10 = FUN_180722e70(local_60,&local_108);
          FUN_1803d6c10(uVar10,&local_c8,iVar13);
        }
        local_108 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_100 = (undefined1 *)0x0;
        local_f0 = local_f0 & 0xffffffff00000000;
        local_108 = rglString_base::vftable;
        for (puVar14 = puVar3; puVar14 != puVar4; puVar14 = puVar14 + 4) {
          (**(code **)*puVar14)(puVar14,0);
        }
        if (puVar3 != (undefined8 *)0x0) {
          FUN_18074b280(puVar3);
        }
        puVar15 = puVar15 + 4;
        puVar3 = local_a8;
        puVar4 = local_a8;
        puVar14 = puStack_a0;
      } while (puVar15 != puStack_a0);
    }
    for (; puVar5 = puStack_a0, puVar15 = local_a8, puVar3 != puStack_a0; puVar3 = puVar3 + 4) {
      local_a8 = puVar4;
      puStack_a0 = puVar14;
      (**(code **)*puVar3)(puVar3,0);
      puVar4 = local_a8;
      puVar14 = puStack_a0;
      puStack_a0 = puVar5;
      local_a8 = puVar15;
    }
    bVar17 = local_a8 != (undefined8 *)0x0;
    local_a8 = puVar4;
    puStack_a0 = puVar14;
    if (bVar17) {
      FUN_18074b280(puVar15);
    }
    local_88 = rglVarString::vftable;
    if (local_80 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1803d6c10 @ 0x1803d6c10 */

void FUN_1803d6c10(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  undefined1 *_Dst;
  char *pcVar6;
  undefined1 local_80 [24];
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined1 *local_48;
  
  _Dst = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x88,8,3,0xfffffffffffffffe);
  memset(_Dst,0,0x88);
  puVar1 = (undefined8 *)(_Dst + 8);
  *puVar1 = rglString_base::vftable;
  *(undefined8 *)(_Dst + 0x10) = 0;
  *(undefined4 *)(_Dst + 0x18) = 0;
  *puVar1 = rglVarString::vftable;
  *(undefined8 *)(_Dst + 0x20) = 0;
  *(undefined8 *)(_Dst + 0x10) = 0;
  *(undefined4 *)(_Dst + 0x18) = 0;
  puVar2 = (undefined8 *)(_Dst + 0x30);
  *puVar2 = 0;
  *(undefined8 *)(_Dst + 0x38) = 0;
  *(undefined8 *)(_Dst + 0x40) = 0;
  *(undefined4 *)(_Dst + 0x48) = 3;
  puVar3 = _Dst + 0x58;
  *(undefined8 *)(_Dst + 0x70) = 0;
  *(undefined4 *)(_Dst + 0x80) = 3;
  *(undefined1 **)puVar3 = puVar3;
  *(undefined1 **)(_Dst + 0x60) = puVar3;
  *(undefined8 *)(_Dst + 0x68) = 0;
  _Dst[0x70] = 0;
  *(undefined8 *)(_Dst + 0x78) = 0;
  *_Dst = 1;
  FUN_180722f70(puVar1,param_1);
  pcVar6 = "";
  if ((char *)param_1[1] != (char *)0x0) {
    pcVar6 = (char *)param_1[1];
  }
  iVar5 = 0x1505;
  cVar4 = *pcVar6;
  while (cVar4 != '\0') {
    pcVar6 = pcVar6 + 1;
    iVar5 = iVar5 * 0x21 + (int)cVar4;
    cVar4 = *pcVar6;
  }
  *(int *)(_Dst + 0x28) = iVar5;
  if (puVar2 != param_2) {
    vector_assign_range_32byte(puVar2,*param_2,param_2[1]);
  }
  *(undefined8 *)(_Dst + 0x50) = 0;
  *(undefined4 *)(_Dst + 0x2c) = param_3;
  FUN_180722e70(&local_68,param_1);
  local_48 = _Dst;
  FUN_1803d7410(DAT_180d9d950,local_80);
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = 0;
  local_68 = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_1803d6de0 @ 0x1803d6de0 */

void FUN_1803d6de0(undefined8 *param_1,undefined8 param_2,code *param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *_Dst;
  char *pcVar6;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined1 *local_48;
  
  _Dst = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x88,8,3,0,0xfffffffffffffffe);
  memset(_Dst,0,0x88);
  puVar1 = (undefined8 *)(_Dst + 8);
  *puVar1 = rglString_base::vftable;
  *(undefined8 *)(_Dst + 0x10) = 0;
  *(undefined4 *)(_Dst + 0x18) = 0;
  *puVar1 = rglVarString::vftable;
  *(undefined8 *)(_Dst + 0x20) = 0;
  *(undefined8 *)(_Dst + 0x10) = 0;
  *(undefined4 *)(_Dst + 0x18) = 0;
  *(undefined8 *)(_Dst + 0x30) = 0;
  *(undefined8 *)(_Dst + 0x38) = 0;
  *(undefined8 *)(_Dst + 0x40) = 0;
  *(undefined4 *)(_Dst + 0x48) = 3;
  puVar2 = _Dst + 0x58;
  *(undefined8 *)(_Dst + 0x70) = 0;
  *(undefined4 *)(_Dst + 0x80) = 3;
  *(undefined1 **)puVar2 = puVar2;
  *(undefined1 **)(_Dst + 0x60) = puVar2;
  *(undefined8 *)(_Dst + 0x68) = 0;
  _Dst[0x70] = 0;
  *(undefined8 *)(_Dst + 0x78) = 0;
  *_Dst = 0;
  FUN_180722f70(puVar1,param_1);
  pcVar6 = "";
  if ((char *)param_1[1] != (char *)0x0) {
    pcVar6 = (char *)param_1[1];
  }
  iVar4 = 0x1505;
  cVar3 = *pcVar6;
  while (cVar3 != '\0') {
    pcVar6 = pcVar6 + 1;
    iVar4 = iVar4 * 0x21 + (int)cVar3;
    cVar3 = *pcVar6;
  }
  *(int *)(_Dst + 0x28) = iVar4;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_80 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  local_70 = CONCAT44(local_70._4_4_,uVar5);
  *(undefined4 *)pcVar6 = s_native_180adf4e0._0_4_;
  *(undefined2 *)(pcVar6 + 4) = s_native_180adf4e0._4_2_;
  pcVar6[6] = s_native_180adf4e0[6];
  local_78 = 6;
  vector_varstring_push_move(_Dst + 0x30,&local_88);
  local_88 = rglVarString::vftable;
  if (local_80 != (char *)0x0) {
    FUN_18074b280();
  }
  local_80 = (char *)0x0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
  *(undefined8 *)(_Dst + 0x50) = param_2;
  *(undefined4 *)(_Dst + 0x2c) = 0xffffffff;
  (*param_3)(puVar2);
  FUN_180722e70(&local_68,param_1);
  local_48 = _Dst;
  FUN_1803d7410(DAT_180d9d950,&local_88);
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = 0;
  local_68 = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_1803d7070 @ 0x1803d7070 */

bool FUN_1803d7070(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined1 local_50 [40];
  
  lVar4 = DAT_180d9d950;
  uVar5 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(*(longlong *)(DAT_180d9d950 + 8) + *(longlong *)(DAT_180d9d950 + 0x10) * 8);
  plVar2 = (longlong *)FUN_180254690(DAT_180d9d950,local_90,param_1,param_4,0xfffffffffffffffe);
  if (*plVar2 == lVar1) {
    uVar3 = FUN_180722e70(local_50,param_1);
    uVar3 = FUN_1803d7190(&local_70,uVar3);
    varstring_move_assign(param_1,uVar3);
    local_70 = rglVarString::vftable;
    if (local_68 != 0) {
      FUN_18074b280();
    }
    local_68 = 0;
    local_58 = 0;
    local_70 = rglString_base::vftable;
    lVar4 = DAT_180d9d950;
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar4 + 8) + *(longlong *)(lVar4 + 0x10) * 8);
  plVar2 = (longlong *)FUN_180254690(lVar4,local_80,param_1,param_4,uVar5);
  lVar4 = *plVar2;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return lVar4 != lVar1;
}




/* FUN_1803d7190 @ 0x1803d7190 */

undefined8 *
FUN_1803d7190(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 local_48 [16];
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  lVar1 = *(longlong *)(*(longlong *)(DAT_180d9d950 + 8) + *(longlong *)(DAT_180d9d950 + 0x10) * 8);
  plVar2 = (longlong *)FUN_180254690(DAT_180d9d950,local_48,param_2,param_4,0,0xfffffffffffffffe);
  if (*plVar2 == lVar1) {
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0xa8))
              (*(longlong **)(DAT_180d91cf0 + 0x318),&local_38,param_2);
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    *(undefined4 *)(param_1 + 2) = local_28;
    param_1[1] = local_30;
    *(undefined4 *)((longlong)param_1 + 0x1c) = local_20._4_4_;
    *(undefined4 *)(param_1 + 3) = (undefined4)local_20;
    local_28 = 0;
    local_30 = 0;
    local_20 = 0;
    local_38 = rglString_base::vftable;
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  else {
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    param_1[1] = param_2[1];
    *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
    *(undefined4 *)(param_2 + 2) = 0;
    param_2[1] = 0;
    param_2[3] = 0;
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  *param_2 = rglString_base::vftable;
  return param_1;
}




/* FUN_1803d7300 @ 0x1803d7300 */

void FUN_1803d7300(void)

{
  FUN_1803d7320();
  return;
}




/* FUN_1803d7320 @ 0x1803d7320 */

void FUN_1803d7320(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      puVar4 = *(undefined8 **)(lVar2 + uVar6 * 8);
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[5];
        *puVar4 = rglVarString::vftable;
        if (puVar4[1] != 0) {
          FUN_18074b280();
        }
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 3) = 0;
        *puVar4 = rglString_base::vftable;
        FUN_18074b280(puVar4);
        puVar4 = puVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803d7410 @ 0x1803d7410 */

longlong * FUN_1803d7410(longlong param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  
  uVar14 = 0xfffffffffffffffe;
  puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8);
  *puVar7 = rglString_base::vftable;
  uVar12 = 0;
  puVar7[1] = 0;
  *(undefined4 *)(puVar7 + 2) = 0;
  *puVar7 = rglVarString::vftable;
  puVar7[3] = 0;
  puVar7[1] = 0;
  *(undefined4 *)(puVar7 + 2) = 0;
  *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_4 + 0x10);
  puVar7[1] = *(undefined8 *)(param_4 + 8);
  *(undefined4 *)((longlong)puVar7 + 0x1c) = *(undefined4 *)(param_4 + 0x1c);
  *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param_4 + 0x18);
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  puVar7[4] = *(undefined8 *)(param_4 + 0x20);
  puVar7[5] = 0;
  uVar3 = *(uint *)(puVar7 + 2);
  pbVar4 = (byte *)puVar7[1];
  pbVar8 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar8 = pbVar4;
  }
  uVar13 = 0xcbf29ce484222325;
  if (uVar3 != 0) {
    do {
      uVar13 = (uVar13 ^ *pbVar8) * 0x100000001b3;
      uVar11 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar11;
      pbVar8 = pbVar8 + 1;
    } while (uVar11 < uVar3);
  }
  uVar9 = (ulonglong)*(uint *)(param_1 + 0x10);
  uVar6 = uVar13 % uVar9;
  lVar1 = uVar6 * 8;
  lVar10 = *(longlong *)(lVar1 + *(longlong *)(param_1 + 8));
  do {
    if (lVar10 == 0) {
      FUN_1803d7610(param_1,param_2,uVar12,uVar13,uVar6,puVar7,uVar14);
      return param_2;
    }
    uVar11 = *(uint *)(lVar10 + 0x10);
    if (uVar3 == uVar11) {
      if (uVar3 != 0) {
        uVar12 = *(longlong *)(lVar10 + 8) - (longlong)pbVar4;
        pbVar8 = pbVar4;
        do {
          bVar2 = pbVar8[uVar12];
          uVar9 = (ulonglong)bVar2;
          uVar11 = (uint)*pbVar8 - (uint)bVar2;
          if (uVar11 != 0) break;
          pbVar8 = pbVar8 + 1;
        } while (bVar2 != 0);
      }
LAB_1803d7561:
      if (uVar11 == 0) {
        FUN_1803d75b0(uVar9,puVar7);
        lVar5 = *(longlong *)(param_1 + 8);
        *param_2 = lVar10;
        param_2[1] = lVar5 + lVar1;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
    }
    else if (uVar3 == 0) goto LAB_1803d7561;
    lVar10 = *(longlong *)(lVar10 + 0x28);
  } while( true );
}




/* FUN_1803d75b0 @ 0x1803d75b0 */

void FUN_1803d75b0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  FUN_18074b280(param_2);
  return;
}




/* FUN_1803d7610 @ 0x1803d7610 */

longlong *
FUN_1803d7610(longlong param_1,longlong *param_2,ulonglong param_3,ulonglong param_4,
             ulonglong param_5,longlong param_6)

{
  size_t _Size;
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong local_res18 [2];
  
  local_res18[0] = param_3;
  FUN_180772c10(param_1 + 0x20,local_res18,*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  if ((char)local_res18[0] == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar3 = local_res18[0] >> 0x20;
    param_5 = param_4 % uVar3;
    _Size = uVar3 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    uVar8 = 0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        while (lVar2 != 0) {
          pbVar6 = &DAT_180a6d643;
          if (*(byte **)(lVar2 + 8) != (byte *)0x0) {
            pbVar6 = *(byte **)(lVar2 + 8);
          }
          uVar7 = 0;
          uVar4 = 0xcbf29ce484222325;
          if (*(uint *)(lVar2 + 0x10) != 0) {
            do {
              bVar1 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              uVar7 = uVar7 + 1;
              uVar4 = (uVar4 ^ bVar1) * 0x100000001b3;
            } while (uVar7 < *(uint *)(lVar2 + 0x10));
          }
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 8) = *(undefined8 *)(lVar2 + 0x28);
          *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)((longlong)_Dst + (uVar4 % uVar3) * 8);
          *(longlong *)((longlong)_Dst + (uVar4 % uVar3) * 8) = lVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar3;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(param_6 + 0x28) = *(undefined8 *)((longlong)_Dst + param_5 * 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + param_5 * 8) = param_6;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = param_6;
  param_2[1] = lVar5 + param_5 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* FUN_1803d77d0 @ 0x1803d77d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1803d77d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined **local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined **local_2a8;
  char *local_2a0;
  undefined4 local_298;
  undefined8 local_290;
  undefined **local_288;
  char *local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined **local_248;
  char *local_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined **local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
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
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  puVar10 = param_1;
  FUN_1803c87a0();
  *puVar10 = road_instance::vftable;
  puVar1 = puVar10 + 0xf;
  *puVar1 = rglString_base::vftable;
  puVar10[0x10] = 0;
  *(undefined4 *)(puVar10 + 0x11) = 0;
  *puVar1 = rglVarString::vftable;
  puVar10[0x12] = 0;
  puVar10[0x10] = 0;
  *(undefined4 *)(puVar10 + 0x11) = 0;
  puVar10[0x23] = 0;
  puVar10[0x24] = 0;
  local_2e8 = rglVarString::vftable;
  local_2d0 = 0;
  local_2e0 = (char *)0x0;
  local_2d8 = 0;
  local_48 = puVar1;
  puVar8 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar8 = 0;
  local_2e0 = (char *)puVar8;
  uVar6 = FUN_18074b310(puVar8);
  local_2d0 = CONCAT44(local_2d0._4_4_,uVar6);
  *puVar8 = DAT_180af1bb8;
  *(undefined1 *)(puVar8 + 1) = DAT_180af1bbc;
  local_2d8 = 4;
  varstring_move_assign(puVar1);
  local_2e8 = rglVarString::vftable;
  if (local_2e0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_2e0 = (char *)0x0;
  local_2d0 = local_2d0 & 0xffffffff00000000;
  local_2e8 = rglString_base::vftable;
  param_1[0x13] = 0;
  param_1[0x14] = 0x403e000000000000;
  param_1[0x15] = 0x4008000000000000;
  param_1[0x18] = 0;
  plVar2 = (longlong *)param_1[0x23];
  param_1[0x23] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  param_1[0x16] = 0x3ff0000000000000;
  param_1[0x17] = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x19] = 0x3ff0000000000000;
  local_2e8 = rglVarString::vftable;
  local_2d0 = 0;
  local_2e0 = (char *)0x0;
  local_2d8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_2e0 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  *(undefined8 *)pcVar9 = s_Path_Name_180b03f60._0_8_;
  *(undefined2 *)(pcVar9 + 8) = s_Path_Name_180b03f60._8_2_;
  local_2d8 = 9;
  local_2d0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_2e8,local_48,0);
  local_2e8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_2e0 = (char *)0x0;
  local_2d0 = (ulonglong)local_2d0._4_4_ << 0x20;
  local_2e8 = rglString_base::vftable;
  local_2c8 = rglVarString::vftable;
  local_2b0 = 0;
  local_2c0 = (char *)0x0;
  local_2b8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_2c0 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  *(undefined8 *)pcVar9 = s_River_Mod_180b04c60._0_8_;
  *(undefined2 *)(pcVar9 + 8) = s_River_Mod_180b04c60._8_2_;
  local_2b8 = 9;
  local_2b0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_2c8,(longlong)param_1 + 0xd1,3);
  local_2c8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_2c0 = (char *)0x0;
  local_2b0 = (ulonglong)local_2b0._4_4_ << 0x20;
  local_2c8 = rglString_base::vftable;
  local_2a8 = rglVarString::vftable;
  local_290 = 0;
  local_2a0 = (char *)0x0;
  local_298 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_2a0 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  *(undefined8 *)pcVar9 = s_Mesh_Mod_180b04c50._0_8_;
  pcVar9[8] = s_Mesh_Mod_180b04c50[8];
  local_298 = 8;
  local_290._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_2a8,(longlong)param_1 + 0xd3,3);
  local_2a8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_2a0 = (char *)0x0;
  local_290 = (ulonglong)local_290._4_4_ << 0x20;
  local_2a8 = rglString_base::vftable;
  local_288 = rglVarString::vftable;
  local_270 = 0;
  local_280 = (char *)0x0;
  local_278 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar9 = '\0';
  local_280 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Road_Material_Name_180b04c38._12_4_;
  uVar3 = s_Road_Material_Name_180b04c38._8_4_;
  uVar6 = s_Road_Material_Name_180b04c38._4_4_;
  *(undefined4 *)pcVar9 = s_Road_Material_Name_180b04c38._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined2 *)(pcVar9 + 0x10) = s_Road_Material_Name_180b04c38._16_2_;
  pcVar9[0x12] = s_Road_Material_Name_180b04c38[0x12];
  local_278 = 0x12;
  local_270._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_288,param_1 + 0x13,10);
  local_288 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_280 = (char *)0x0;
  local_270 = (ulonglong)local_270._4_4_ << 0x20;
  local_288 = rglString_base::vftable;
  local_268 = rglVarString::vftable;
  local_250 = 0;
  local_260 = (char *)0x0;
  local_258 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar9 = '\0';
  local_260 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Road_Max_Turn_Angle_180b04c20._12_4_;
  uVar3 = s_Road_Max_Turn_Angle_180b04c20._8_4_;
  uVar6 = s_Road_Max_Turn_Angle_180b04c20._4_4_;
  *(undefined4 *)pcVar9 = s_Road_Max_Turn_Angle_180b04c20._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Road_Max_Turn_Angle_180b04c20._16_4_;
  local_258 = 0x13;
  local_250._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_268,param_1 + 0x14,1);
  local_268 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_260 = (char *)0x0;
  local_250 = (ulonglong)local_250._4_4_ << 0x20;
  local_268 = rglString_base::vftable;
  local_248 = rglVarString::vftable;
  local_230 = 0;
  local_240 = (char *)0x0;
  local_238 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *pcVar9 = '\0';
  local_240 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Texture_Tile_Forward_180b04cc0._12_4_;
  uVar3 = s_Texture_Tile_Forward_180b04cc0._8_4_;
  uVar6 = s_Texture_Tile_Forward_180b04cc0._4_4_;
  *(undefined4 *)pcVar9 = s_Texture_Tile_Forward_180b04cc0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Texture_Tile_Forward_180b04cc0._16_4_;
  pcVar9[0x14] = s_Texture_Tile_Forward_180b04cc0[0x14];
  local_238 = 0x14;
  local_230._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_248,param_1 + 0x16,1);
  local_248 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_240 = (char *)0x0;
  local_230 = (ulonglong)local_230._4_4_ << 0x20;
  local_248 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char *)0x0;
  local_218 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar9 = '\0';
  local_220 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Texture_Tile_Side_180b04ca8._12_4_;
  uVar3 = s_Texture_Tile_Side_180b04ca8._8_4_;
  uVar6 = s_Texture_Tile_Side_180b04ca8._4_4_;
  *(undefined4 *)pcVar9 = s_Texture_Tile_Side_180b04ca8._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined2 *)(pcVar9 + 0x10) = s_Texture_Tile_Side_180b04ca8._16_2_;
  local_218 = 0x11;
  local_210._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_228,param_1 + 0x17,1);
  local_228 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_220 = (char *)0x0;
  local_210 = (ulonglong)local_210._4_4_ << 0x20;
  local_228 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  local_200 = (char *)0x0;
  local_1f8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x24,0x13);
  *pcVar9 = '\0';
  local_200 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Road_Tesselation_Distance_Thresh_180b04c80._12_4_;
  uVar3 = s_Road_Tesselation_Distance_Thresh_180b04c80._8_4_;
  uVar6 = s_Road_Tesselation_Distance_Thresh_180b04c80._4_4_;
  *(undefined4 *)pcVar9 = s_Road_Tesselation_Distance_Thresh_180b04c80._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  uVar4 = s_Road_Tesselation_Distance_Thresh_180b04c80._28_4_;
  uVar3 = s_Road_Tesselation_Distance_Thresh_180b04c80._24_4_;
  uVar6 = s_Road_Tesselation_Distance_Thresh_180b04c80._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_Road_Tesselation_Distance_Thresh_180b04c80._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar6;
  *(undefined4 *)(pcVar9 + 0x18) = uVar3;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar4;
  *(undefined4 *)(pcVar9 + 0x20) = s_Road_Tesselation_Distance_Thresh_180b04c80._32_4_;
  local_1f8 = 0x23;
  local_1f0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_208,param_1 + 0x15,1);
  local_208 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_200 = (char *)0x0;
  local_1f0 = (ulonglong)local_1f0._4_4_ << 0x20;
  local_208 = rglString_base::vftable;
  local_1e8 = rglVarString::vftable;
  local_1d0 = 0;
  local_1e0 = (char *)0x0;
  local_1d8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_1e0 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  *(undefined8 *)pcVar9 = s_Road_Width_180b04c70._0_8_;
  *(undefined2 *)(pcVar9 + 8) = s_Road_Width_180b04c70._8_2_;
  pcVar9[10] = s_Road_Width_180b04c70[10];
  local_1d8 = 10;
  local_1d0._0_4_ = uVar6;
  FUN_1803c9470(param_1,&local_1e8,param_1 + 0x19,1);
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_1e0 = (char *)0x0;
  local_1d0 = (ulonglong)local_1d0._4_4_ << 0x20;
  local_1e8 = rglString_base::vftable;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_1c0 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Align_Road_to_Terrain_180b04d30._12_4_;
  uVar3 = s_Align_Road_to_Terrain_180b04d30._8_4_;
  uVar6 = s_Align_Road_to_Terrain_180b04d30._4_4_;
  *(undefined4 *)pcVar9 = s_Align_Road_to_Terrain_180b04d30._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Align_Road_to_Terrain_180b04d30._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Align_Road_to_Terrain_180b04d30._20_2_;
  local_1b8 = 0x15;
  local_1b0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_1c8,param_1 + 0x1a,3);
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x23,0x13);
  *pcVar9 = '\0';
  local_1a0 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Road_Elevation_Offset_From_Terra_180b04d08._12_4_;
  uVar3 = s_Road_Elevation_Offset_From_Terra_180b04d08._8_4_;
  uVar6 = s_Road_Elevation_Offset_From_Terra_180b04d08._4_4_;
  *(undefined4 *)pcVar9 = s_Road_Elevation_Offset_From_Terra_180b04d08._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  uVar4 = s_Road_Elevation_Offset_From_Terra_180b04d08._28_4_;
  uVar3 = s_Road_Elevation_Offset_From_Terra_180b04d08._24_4_;
  uVar6 = s_Road_Elevation_Offset_From_Terra_180b04d08._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_Road_Elevation_Offset_From_Terra_180b04d08._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar6;
  *(undefined4 *)(pcVar9 + 0x18) = uVar3;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar4;
  *(undefined2 *)(pcVar9 + 0x20) = s_Road_Elevation_Offset_From_Terra_180b04d08._32_2_;
  pcVar9[0x22] = s_Road_Elevation_Offset_From_Terra_180b04d08[0x22];
  local_198 = 0x22;
  local_190._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_1a8,param_1 + 0x18,1);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_180 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Align_Terrain_to_Road_180b04cf0._12_4_;
  uVar3 = s_Align_Terrain_to_Road_180b04cf0._8_4_;
  uVar6 = s_Align_Terrain_to_Road_180b04cf0._4_4_;
  *(undefined4 *)pcVar9 = s_Align_Terrain_to_Road_180b04cf0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Align_Terrain_to_Road_180b04cf0._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Align_Terrain_to_Road_180b04cf0._20_2_;
  local_178 = 0x15;
  local_170._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_188,(longlong)param_1 + 0xd2,3);
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar9 = '\0';
  local_160 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Flip_UV_Channels_180b04cd8._12_4_;
  uVar3 = s_Flip_UV_Channels_180b04cd8._8_4_;
  uVar6 = s_Flip_UV_Channels_180b04cd8._4_4_;
  *(undefined4 *)pcVar9 = s_Flip_UV_Channels_180b04cd8._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  pcVar9[0x10] = s_Flip_UV_Channels_180b04cd8[0x10];
  local_158 = 0x10;
  local_150._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_168,(longlong)param_1 + 0xd4,3);
  local_168 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_160 = (char *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_140 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Road_Mesh_Variation_1_180b04d90._12_4_;
  uVar3 = s_Road_Mesh_Variation_1_180b04d90._8_4_;
  uVar6 = s_Road_Mesh_Variation_1_180b04d90._4_4_;
  *(undefined4 *)pcVar9 = s_Road_Mesh_Variation_1_180b04d90._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Road_Mesh_Variation_1_180b04d90._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Road_Mesh_Variation_1_180b04d90._20_2_;
  local_138 = 0x15;
  local_130._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_148,param_1 + 0x1b,8);
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_140 = (char *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char *)0x0;
  local_118 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_120 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Road_Mesh_Variation_2_180b04d78._12_4_;
  uVar3 = s_Road_Mesh_Variation_2_180b04d78._8_4_;
  uVar6 = s_Road_Mesh_Variation_2_180b04d78._4_4_;
  *(undefined4 *)pcVar9 = s_Road_Mesh_Variation_2_180b04d78._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Road_Mesh_Variation_2_180b04d78._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Road_Mesh_Variation_2_180b04d78._20_2_;
  local_118 = 0x15;
  local_110._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_128,param_1 + 0x1c,8);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_100 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Road_Mesh_Variation_3_180b04d60._12_4_;
  uVar3 = s_Road_Mesh_Variation_3_180b04d60._8_4_;
  uVar6 = s_Road_Mesh_Variation_3_180b04d60._4_4_;
  *(undefined4 *)pcVar9 = s_Road_Mesh_Variation_3_180b04d60._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Road_Mesh_Variation_3_180b04d60._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Road_Mesh_Variation_3_180b04d60._20_2_;
  local_f8 = 0x15;
  local_f0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_108,param_1 + 0x1d,8);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_e0 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Mesh_1_Local_Rotation_180b04d48._12_4_;
  uVar3 = s_Mesh_1_Local_Rotation_180b04d48._8_4_;
  uVar6 = s_Mesh_1_Local_Rotation_180b04d48._4_4_;
  *(undefined4 *)pcVar9 = s_Mesh_1_Local_Rotation_180b04d48._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Mesh_1_Local_Rotation_180b04d48._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Mesh_1_Local_Rotation_180b04d48._20_2_;
  local_d8 = 0x15;
  local_d0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_e8,param_1 + 0x1e,1);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_c0 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Mesh_2_Local_Rotation_180b04e08._12_4_;
  uVar3 = s_Mesh_2_Local_Rotation_180b04e08._8_4_;
  uVar6 = s_Mesh_2_Local_Rotation_180b04e08._4_4_;
  *(undefined4 *)pcVar9 = s_Mesh_2_Local_Rotation_180b04e08._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Mesh_2_Local_Rotation_180b04e08._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Mesh_2_Local_Rotation_180b04e08._20_2_;
  local_b8 = 0x15;
  local_b0._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0x1f,1);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_a0 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Mesh_3_Local_Rotation_180b04df0._12_4_;
  uVar3 = s_Mesh_3_Local_Rotation_180b04df0._8_4_;
  uVar6 = s_Mesh_3_Local_Rotation_180b04df0._4_4_;
  *(undefined4 *)pcVar9 = s_Mesh_3_Local_Rotation_180b04df0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined4 *)(pcVar9 + 0x10) = s_Mesh_3_Local_Rotation_180b04df0._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_Mesh_3_Local_Rotation_180b04df0._20_2_;
  local_98 = 0x15;
  local_90._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_a8,param_1 + 0x20,1);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar9 = '\0';
  local_80 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Mesh_Random_Variation_Seed_180b04dd0._12_4_;
  uVar3 = s_Mesh_Random_Variation_Seed_180b04dd0._8_4_;
  uVar6 = s_Mesh_Random_Variation_Seed_180b04dd0._4_4_;
  *(undefined4 *)pcVar9 = s_Mesh_Random_Variation_Seed_180b04dd0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = s_Mesh_Random_Variation_Seed_180b04dd0._16_8_;
  *(undefined2 *)(pcVar9 + 0x18) = s_Mesh_Random_Variation_Seed_180b04dd0._24_2_;
  pcVar9[0x1a] = s_Mesh_Random_Variation_Seed_180b04dd0[0x1a];
  local_78 = 0x1a;
  local_70._0_4_ = uVar7;
  FUN_1803c9470(param_1,&local_88,param_1 + 0x21,1);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x22,0x13);
  *pcVar9 = '\0';
  local_60 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar4 = s_Create_Physics_Body_Around_Splin_180b04da8._12_4_;
  uVar3 = s_Create_Physics_Body_Around_Splin_180b04da8._8_4_;
  uVar6 = s_Create_Physics_Body_Around_Splin_180b04da8._4_4_;
  local_50 = CONCAT44(local_50._4_4_,uVar7);
  *(undefined4 *)pcVar9 = s_Create_Physics_Body_Around_Splin_180b04da8._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  uVar4 = s_Create_Physics_Body_Around_Splin_180b04da8._28_4_;
  uVar3 = s_Create_Physics_Body_Around_Splin_180b04da8._24_4_;
  uVar6 = s_Create_Physics_Body_Around_Splin_180b04da8._20_4_;
  *(undefined4 *)(pcVar9 + 0x10) = s_Create_Physics_Body_Around_Splin_180b04da8._16_4_;
  *(undefined4 *)(pcVar9 + 0x14) = uVar6;
  *(undefined4 *)(pcVar9 + 0x18) = uVar3;
  *(undefined4 *)(pcVar9 + 0x1c) = uVar4;
  *(undefined2 *)(pcVar9 + 0x20) = s_Create_Physics_Body_Around_Splin_180b04da8._32_2_;
  local_58 = 0x21;
  FUN_1803c9470(param_1,&local_68,param_1 + 0x21,0xb);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  *(undefined4 *)((longlong)param_1 + 300) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x25) = 0;
  uVar5 = _UNK_180b28918;
  param_1[0x26] = _DAT_180b28910;
  param_1[0x27] = uVar5;
  uVar5 = _UNK_180b28858;
  param_1[0x28] = _DAT_180b28850;
  param_1[0x29] = uVar5;
  return param_1;
}




/* FUN_1803d88d0 @ 0x1803d88d0 */

undefined8 * FUN_1803d88d0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = road_instance::vftable;
  plVar1 = (longlong *)param_1[0x24];
  param_1[0x24] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x23];
  param_1[0x23] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)param_1[0x24] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x24] + 0x38))();
  }
  if ((longlong *)param_1[0x23] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x23] + 0x38))();
  }
  param_1[0xf] = rglVarString::vftable;
  if (param_1[0x10] != 0) {
    FUN_18074b280();
  }
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0xf] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803d89d0 @ 0x1803d89d0 */

void FUN_1803d89d0(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x128) = 1;
  FUN_1803dad20();
  return;
}




/* FUN_1803d89e0 @ 0x1803d89e0 */

void FUN_1803d89e0(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x128) = 1;
  return;
}




/* FUN_1803d89f0 @ 0x1803d89f0 */

void FUN_1803d89f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *local_res8 [4];
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  scene_create_road_entity();
  puVar1 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,local_res8,
                         param_1 + 0x78,param_4,uVar2);
  *(undefined8 *)(param_1 + 0x110) = *puVar1;
  if (local_res8[0] != (longlong *)0x0) {
    (**(code **)(*local_res8[0] + 0x38))();
  }
  FUN_1803dad20(param_1);
  return;
}




/* road_river_editor_ui @ 0x1803d8a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void road_river_editor_ui(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 auStack_708 [32];
  longlong *local_6e8;
  undefined8 local_6e0;
  undefined **local_6d8;
  char *local_6d0;
  undefined4 local_6c8;
  char local_6c0 [72];
  undefined **local_678;
  char *local_670;
  undefined4 local_668;
  char local_660 [72];
  undefined **local_618;
  char *local_610;
  undefined4 local_608;
  char local_600 [72];
  undefined **local_5b8;
  char *local_5b0;
  undefined4 local_5a8;
  char local_5a0 [72];
  undefined **local_558;
  char *local_550;
  undefined4 local_548;
  char local_540 [72];
  undefined **local_4f8;
  char *local_4f0;
  undefined4 local_4e8;
  char local_4e0 [72];
  undefined **local_498;
  char *local_490;
  undefined4 local_488;
  char local_480 [72];
  undefined **local_438;
  char *local_430;
  undefined4 local_428;
  char local_420 [72];
  undefined **local_3d8;
  char *local_3d0;
  undefined4 local_3c8;
  char local_3c0 [72];
  undefined **local_378;
  char *local_370;
  undefined4 local_368;
  char local_360 [72];
  undefined **local_318;
  char *local_310;
  undefined4 local_308;
  char local_300 [72];
  undefined **local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char local_2a0 [72];
  undefined **local_258;
  char *local_250;
  undefined4 local_248;
  char local_240 [72];
  undefined **local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char local_1e0 [72];
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  char local_180 [72];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [72];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_6e0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_708;
  scene_create_road_entity();
  puVar1 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_6e8,
                         param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x110) = *puVar1;
  if (local_6e8 != (longlong *)0x0) {
    (**(code **)(*local_6e8 + 0x38))();
  }
  FUN_1803dad20(param_1);
  if (*(char *)(param_1 + 0xd3) == '\0') {
    if (*(char *)(param_1 + 0xd1) == '\0') {
      local_78 = rglConstString<64>::vftable;
      local_70 = local_60;
      local_60[0] = '\0';
      local_68 = 0x13;
      strcpy_s(local_60,0x40,"River Water Density");
      local_78 = rglString_base::vftable;
      local_d8 = rglConstString<64>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 0x17;
      strcpy_s(local_c0,0x40,"River Water Foam Amount");
      local_d8 = rglString_base::vftable;
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0x23;
      strcpy_s(local_120,0x40,"Road Tesselation Distance Threshold");
      local_138 = rglString_base::vftable;
      local_198 = rglConstString<64>::vftable;
      local_190 = local_180;
      local_180[0] = '\0';
      local_188 = 0x12;
      strcpy_s(local_180,0x40,"Road Material Name");
      local_198 = rglString_base::vftable;
      local_1f8 = rglConstString<64>::vftable;
      local_1f0 = local_1e0;
      local_1e0[0] = '\0';
      local_1e8 = 0x13;
      strcpy_s(local_1e0,0x40,"Road Max Turn Angle");
      local_1f8 = rglString_base::vftable;
      local_258 = rglConstString<64>::vftable;
      local_250 = local_240;
      local_240[0] = '\0';
      local_248 = 0x11;
      strcpy_s(local_240,0x40,"Road Texture Tile");
      local_258 = rglString_base::vftable;
      local_2b8 = rglConstString<64>::vftable;
      local_2b0 = local_2a0;
      local_2a0[0] = '\0';
      local_2a8 = 9;
      strcpy_s(local_2a0,0x40,"River Mod");
      local_2b8 = rglString_base::vftable;
      local_318 = rglConstString<64>::vftable;
      local_310 = local_300;
      local_300[0] = '\0';
      local_308 = 0x23;
      strcpy_s(local_300,0x40,"Road Tesselation Distance Threshold");
      local_318 = rglString_base::vftable;
      local_378 = rglConstString<64>::vftable;
      local_370 = local_360;
      local_360[0] = '\0';
      local_368 = 0x22;
      strcpy_s(local_360,0x40,"Road Elevation Offset From Terrain");
      local_378 = rglString_base::vftable;
      local_3d8 = rglConstString<64>::vftable;
      local_3d0 = local_3c0;
      local_3c0[0] = '\0';
      local_3c8 = 0x15;
      strcpy_s(local_3c0,0x40,"Align Terrain to Road");
      local_3d8 = rglString_base::vftable;
      local_438 = rglConstString<64>::vftable;
      local_430 = local_420;
      local_420[0] = '\0';
      local_428 = 0x15;
      strcpy_s(local_420,0x40,"Align Road to Terrain");
      local_438 = rglString_base::vftable;
      local_498 = rglConstString<64>::vftable;
      local_490 = local_480;
      local_480[0] = '\0';
      local_488 = 0x15;
      strcpy_s(local_480,0x40,"Road Mesh Variation 1");
      local_498 = rglString_base::vftable;
      local_4f8 = rglConstString<64>::vftable;
      local_4f0 = local_4e0;
      local_4e0[0] = '\0';
      local_4e8 = 0x15;
      strcpy_s(local_4e0,0x40,"Road Mesh Variation 2");
      local_4f8 = rglString_base::vftable;
      local_558 = rglConstString<64>::vftable;
      local_550 = local_540;
      local_540[0] = '\0';
      local_548 = 0x15;
      strcpy_s(local_540,0x40,"Road Mesh Variation 3");
      local_558 = rglString_base::vftable;
      local_5b8 = rglConstString<64>::vftable;
      local_5b0 = local_5a0;
      local_5a0[0] = '\0';
      local_5a8 = 0x15;
      strcpy_s(local_5a0,0x40,"Mesh 1 Local Rotation");
      local_5b8 = rglString_base::vftable;
      local_618 = rglConstString<64>::vftable;
      local_610 = local_600;
      local_600[0] = '\0';
      local_608 = 0x15;
      strcpy_s(local_600,0x40,"Mesh 2 Local Rotation");
      local_618 = rglString_base::vftable;
      local_678 = rglConstString<64>::vftable;
      local_670 = local_660;
      local_660[0] = '\0';
      local_668 = 0x15;
      strcpy_s(local_660,0x40,"Mesh 3 Local Rotation");
      local_678 = rglString_base::vftable;
      local_6d8 = rglConstString<64>::vftable;
      local_6d0 = local_6c0;
      local_6c0[0] = '\0';
      local_6c8 = 0x1a;
      strcpy_s(local_6c0,0x40,"Mesh Random Variation Seed");
    }
    else {
      local_d8 = rglConstString<64>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 9;
      strcpy_s(local_c0,0x40,"River Mod");
      local_d8 = rglString_base::vftable;
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0x13;
      strcpy_s(local_120,0x40,"River Water Density");
      local_138 = rglString_base::vftable;
      local_198 = rglConstString<64>::vftable;
      local_190 = local_180;
      local_180[0] = '\0';
      local_188 = 0x17;
      strcpy_s(local_180,0x40,"River Water Foam Amount");
      local_198 = rglString_base::vftable;
      local_1f8 = rglConstString<64>::vftable;
      local_1f0 = local_1e0;
      local_1e0[0] = '\0';
      local_1e8 = 0x23;
      strcpy_s(local_1e0,0x40,"Road Tesselation Distance Threshold");
      local_1f8 = rglString_base::vftable;
      local_258 = rglConstString<64>::vftable;
      local_250 = local_240;
      local_240[0] = '\0';
      local_248 = 0x12;
      strcpy_s(local_240,0x40,"Road Material Name");
      local_258 = rglString_base::vftable;
      local_2b8 = rglConstString<64>::vftable;
      local_2b0 = local_2a0;
      local_2a0[0] = '\0';
      local_2a8 = 0x13;
      strcpy_s(local_2a0,0x40,"Road Max Turn Angle");
      local_2b8 = rglString_base::vftable;
      local_318 = rglConstString<64>::vftable;
      local_310 = local_300;
      local_300[0] = '\0';
      local_308 = 0x11;
      strcpy_s(local_300,0x40,"Road Texture Tile");
      local_318 = rglString_base::vftable;
      local_378 = rglConstString<64>::vftable;
      local_370 = local_360;
      local_360[0] = '\0';
      local_368 = 0x23;
      strcpy_s(local_360,0x40,"Road Tesselation Distance Threshold");
      local_378 = rglString_base::vftable;
      local_3d8 = rglConstString<64>::vftable;
      local_3d0 = local_3c0;
      local_3c0[0] = '\0';
      local_3c8 = 0x22;
      strcpy_s(local_3c0,0x40,"Road Elevation Offset From Terrain");
      local_3d8 = rglString_base::vftable;
      local_438 = rglConstString<64>::vftable;
      local_430 = local_420;
      local_420[0] = '\0';
      local_428 = 0x15;
      strcpy_s(local_420,0x40,"Align Terrain to Road");
      local_438 = rglString_base::vftable;
      local_498 = rglConstString<64>::vftable;
      local_490 = local_480;
      local_480[0] = '\0';
      local_488 = 0x15;
      strcpy_s(local_480,0x40,"Align Road to Terrain");
      local_498 = rglString_base::vftable;
      local_4f8 = rglConstString<64>::vftable;
      local_4f0 = local_4e0;
      local_4e0[0] = '\0';
      local_4e8 = 0x15;
      strcpy_s(local_4e0,0x40,"Road Mesh Variation 1");
      local_4f8 = rglString_base::vftable;
      local_558 = rglConstString<64>::vftable;
      local_550 = local_540;
      local_540[0] = '\0';
      local_548 = 0x15;
      strcpy_s(local_540,0x40,"Road Mesh Variation 2");
      local_558 = rglString_base::vftable;
      local_5b8 = rglConstString<64>::vftable;
      local_5b0 = local_5a0;
      local_5a0[0] = '\0';
      local_5a8 = 0x15;
      strcpy_s(local_5a0,0x40,"Road Mesh Variation 3");
      local_5b8 = rglString_base::vftable;
      local_618 = rglConstString<64>::vftable;
      local_610 = local_600;
      local_600[0] = '\0';
      local_608 = 0x15;
      strcpy_s(local_600,0x40,"Mesh 1 Local Rotation");
      local_618 = rglString_base::vftable;
      local_678 = rglConstString<64>::vftable;
      local_670 = local_660;
      local_660[0] = '\0';
      local_668 = 0x15;
      strcpy_s(local_660,0x40,"Mesh 2 Local Rotation");
      local_678 = rglString_base::vftable;
      local_6d8 = rglConstString<64>::vftable;
      local_6d0 = local_6c0;
      local_6c0[0] = '\0';
      local_6c8 = 0x15;
      strcpy_s(local_6c0,0x40,"Mesh 3 Local Rotation");
      local_6d8 = rglString_base::vftable;
      local_78 = rglConstString<64>::vftable;
      local_70 = local_60;
      local_60[0] = '\0';
      local_68 = 0x1a;
      strcpy_s(local_60,0x40,"Mesh Random Variation Seed");
    }
  }
  else {
    local_6d8 = rglConstString<64>::vftable;
    local_6d0 = local_6c0;
    local_6c0[0] = '\0';
    local_6c8 = 0x12;
    strcpy_s(local_6c0,0x40,"Road Material Name");
    local_6d8 = rglString_base::vftable;
    local_678 = rglConstString<64>::vftable;
    local_670 = local_660;
    local_660[0] = '\0';
    local_668 = 0x13;
    strcpy_s(local_660,0x40,"Road Max Turn Angle");
    local_678 = rglString_base::vftable;
    local_618 = rglConstString<64>::vftable;
    local_610 = local_600;
    local_600[0] = '\0';
    local_608 = 0x11;
    strcpy_s(local_600,0x40,"Road Texture Tile");
    local_618 = rglString_base::vftable;
    local_5b8 = rglConstString<64>::vftable;
    local_5b0 = local_5a0;
    local_5a0[0] = '\0';
    local_5a8 = 9;
    strcpy_s(local_5a0,0x40,"River Mod");
    local_5b8 = rglString_base::vftable;
    local_558 = rglConstString<64>::vftable;
    local_550 = local_540;
    local_540[0] = '\0';
    local_548 = 0x13;
    strcpy_s(local_540,0x40,"River Water Density");
    local_558 = rglString_base::vftable;
    local_4f8 = rglConstString<64>::vftable;
    local_4f0 = local_4e0;
    local_4e0[0] = '\0';
    local_4e8 = 0x17;
    strcpy_s(local_4e0,0x40,"River Water Foam Amount");
    local_4f8 = rglString_base::vftable;
    local_498 = rglConstString<64>::vftable;
    local_490 = local_480;
    local_480[0] = '\0';
    local_488 = 0x23;
    strcpy_s(local_480,0x40,"Road Tesselation Distance Threshold");
    local_498 = rglString_base::vftable;
    local_438 = rglConstString<64>::vftable;
    local_430 = local_420;
    local_420[0] = '\0';
    local_428 = 0x22;
    strcpy_s(local_420,0x40,"Road Elevation Offset From Terrain");
    local_438 = rglString_base::vftable;
    local_3d8 = rglConstString<64>::vftable;
    local_3d0 = local_3c0;
    local_3c0[0] = '\0';
    local_3c8 = 0x15;
    strcpy_s(local_3c0,0x40,"Align Terrain to Road");
    local_3d8 = rglString_base::vftable;
    local_378 = rglConstString<64>::vftable;
    local_370 = local_360;
    local_360[0] = '\0';
    local_368 = 0x15;
    strcpy_s(local_360,0x40,"Align Road to Terrain");
    local_378 = rglString_base::vftable;
    local_318 = rglConstString<64>::vftable;
    local_310 = local_300;
    local_300[0] = '\0';
    local_308 = 0x15;
    strcpy_s(local_300,0x40,"Road Mesh Variation 1");
    local_318 = rglString_base::vftable;
    local_2b8 = rglConstString<64>::vftable;
    local_2b0 = local_2a0;
    local_2a0[0] = '\0';
    local_2a8 = 0x15;
    strcpy_s(local_2a0,0x40,"Road Mesh Variation 2");
    local_2b8 = rglString_base::vftable;
    local_258 = rglConstString<64>::vftable;
    local_250 = local_240;
    local_240[0] = '\0';
    local_248 = 0x15;
    strcpy_s(local_240,0x40,"Road Mesh Variation 3");
    local_258 = rglString_base::vftable;
    local_1f8 = rglConstString<64>::vftable;
    local_1f0 = local_1e0;
    local_1e0[0] = '\0';
    local_1e8 = 0x15;
    strcpy_s(local_1e0,0x40,"Mesh 1 Local Rotation");
    local_1f8 = rglString_base::vftable;
    local_198 = rglConstString<64>::vftable;
    local_190 = local_180;
    local_180[0] = '\0';
    local_188 = 0x15;
    strcpy_s(local_180,0x40,"Mesh 2 Local Rotation");
    local_198 = rglString_base::vftable;
    local_138 = rglConstString<64>::vftable;
    local_130 = local_120;
    local_120[0] = '\0';
    local_128 = 0x15;
    strcpy_s(local_120,0x40,"Mesh 3 Local Rotation");
    local_138 = rglString_base::vftable;
    local_d8 = rglConstString<64>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 0x1a;
    strcpy_s(local_c0,0x40,"Mesh Random Variation Seed");
  }
  return;
}




/* FUN_1803d9d50 @ 0x1803d9d50 */

void FUN_1803d9d50(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x150,8,3);
  FUN_1803d77d0(uVar1,param_2,param_1);
  return;
}




/* road_spline_editor_ui @ 0x1803d9da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void road_spline_editor_ui(undefined8 param_1)

{
  undefined1 auStack_968 [32];
  undefined4 local_948;
  undefined ***local_940 [2];
  undefined8 local_930;
  undefined **local_928 [11];
  undefined4 local_8d0;
  undefined **local_8c8;
  char *local_8c0;
  undefined4 local_8b8;
  char local_8b0 [72];
  undefined **local_868;
  char *local_860;
  undefined4 local_858;
  char local_850 [72];
  undefined **local_808;
  char *local_800;
  undefined4 local_7f8;
  char local_7f0 [72];
  undefined **local_7a8;
  char *local_7a0;
  undefined4 local_798;
  char local_790 [72];
  undefined **local_748;
  char *local_740;
  undefined4 local_738;
  char local_730 [72];
  undefined **local_6e8;
  char *local_6e0;
  undefined4 local_6d8;
  char local_6d0 [72];
  undefined **local_688;
  char *local_680;
  undefined4 local_678;
  char local_670 [72];
  undefined **local_628;
  char *local_620;
  undefined4 local_618;
  char local_610 [72];
  undefined **local_5c8;
  char *local_5c0;
  undefined4 local_5b8;
  char local_5b0 [72];
  undefined **local_568;
  char *local_560;
  undefined4 local_558;
  char local_550 [72];
  undefined **local_508;
  char *local_500;
  undefined4 local_4f8;
  char local_4f0 [72];
  undefined **local_4a8;
  char *local_4a0;
  undefined4 local_498;
  char local_490 [72];
  undefined **local_448;
  char *local_440;
  undefined4 local_438;
  char local_430 [72];
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char local_3d0 [72];
  undefined **local_388;
  char *local_380;
  undefined4 local_378;
  char local_370 [72];
  undefined **local_328;
  char *local_320;
  undefined4 local_318;
  char local_310 [72];
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  char local_250 [72];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [72];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_930 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_968;
  local_948 = 0;
  local_8c8 = rglConstString<64>::vftable;
  local_8c0 = local_8b0;
  local_8b0[0] = '\0';
  local_8b8 = 9;
  strcpy_s(local_8b0,0x40,"Path Name");
  conststring64_construct_from_string(local_928,&local_8c8);
  local_8d0 = 0;
  local_948 = 1;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_8c8 = rglString_base::vftable;
  local_868 = rglConstString<64>::vftable;
  local_860 = local_850;
  local_850[0] = '\0';
  local_858 = 9;
  strcpy_s(local_850,0x40,"River Mod");
  conststring64_construct_from_string(local_928,&local_868);
  local_8d0 = 3;
  local_948 = 2;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_868 = rglString_base::vftable;
  local_808 = rglConstString<64>::vftable;
  local_800 = local_7f0;
  local_7f0[0] = '\0';
  local_7f8 = 8;
  strcpy_s(local_7f0,0x40,"Mesh Mod");
  conststring64_construct_from_string(local_928,&local_808);
  local_8d0 = 3;
  local_948 = 4;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_808 = rglString_base::vftable;
  local_7a8 = rglConstString<64>::vftable;
  local_7a0 = local_790;
  local_790[0] = '\0';
  local_798 = 0x12;
  strcpy_s(local_790,0x40,"Road Material Name");
  conststring64_construct_from_string(local_928,&local_7a8);
  local_8d0 = 10;
  local_948 = 8;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_7a8 = rglString_base::vftable;
  local_748 = rglConstString<64>::vftable;
  local_740 = local_730;
  local_730[0] = '\0';
  local_738 = 0x13;
  strcpy_s(local_730,0x40,"Road Max Turn Angle");
  conststring64_construct_from_string(local_928,&local_748);
  local_8d0 = 1;
  local_948 = 0x10;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_748 = rglString_base::vftable;
  local_6e8 = rglConstString<64>::vftable;
  local_6e0 = local_6d0;
  local_6d0[0] = '\0';
  local_6d8 = 0x14;
  strcpy_s(local_6d0,0x40,"Texture Tile Forward");
  conststring64_construct_from_string(local_928,&local_6e8);
  local_8d0 = 1;
  local_948 = 0x20;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_6e8 = rglString_base::vftable;
  local_688 = rglConstString<64>::vftable;
  local_680 = local_670;
  local_670[0] = '\0';
  local_678 = 0x11;
  strcpy_s(local_670,0x40,"Texture Tile Side");
  conststring64_construct_from_string(local_928,&local_688);
  local_8d0 = 1;
  local_948 = 0x40;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_688 = rglString_base::vftable;
  local_628 = rglConstString<64>::vftable;
  local_620 = local_610;
  local_610[0] = '\0';
  local_618 = 0x23;
  strcpy_s(local_610,0x40,"Road Tesselation Distance Threshold");
  conststring64_construct_from_string(local_928,&local_628);
  local_8d0 = 1;
  local_948 = 0x80;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_628 = rglString_base::vftable;
  local_5c8 = rglConstString<64>::vftable;
  local_5c0 = local_5b0;
  local_5b0[0] = '\0';
  local_5b8 = 10;
  strcpy_s(local_5b0,0x40,"Road Width");
  conststring64_construct_from_string(local_928,&local_5c8);
  local_8d0 = 1;
  local_948 = 0x100;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_5c8 = rglString_base::vftable;
  local_568 = rglConstString<64>::vftable;
  local_560 = local_550;
  local_550[0] = '\0';
  local_558 = 0x15;
  strcpy_s(local_550,0x40,"Align Road to Terrain");
  conststring64_construct_from_string(local_928,&local_568);
  local_8d0 = 3;
  local_948 = 0x200;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_568 = rglString_base::vftable;
  local_508 = rglConstString<64>::vftable;
  local_500 = local_4f0;
  local_4f0[0] = '\0';
  local_4f8 = 0x22;
  strcpy_s(local_4f0,0x40,"Road Elevation Offset From Terrain");
  conststring64_construct_from_string(local_928,&local_508);
  local_8d0 = 1;
  local_948 = 0x400;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_508 = rglString_base::vftable;
  local_4a8 = rglConstString<64>::vftable;
  local_4a0 = local_490;
  local_490[0] = '\0';
  local_498 = 0x15;
  strcpy_s(local_490,0x40,"Align Terrain to Road");
  conststring64_construct_from_string(local_928,&local_4a8);
  local_8d0 = 3;
  local_948 = 0x800;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_4a8 = rglString_base::vftable;
  local_448 = rglConstString<64>::vftable;
  local_440 = local_430;
  local_430[0] = '\0';
  local_438 = 0x10;
  strcpy_s(local_430,0x40,"Flip UV Channels");
  conststring64_construct_from_string(local_928,&local_448);
  local_8d0 = 3;
  local_948 = 0x1000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_448 = rglString_base::vftable;
  local_3e8 = rglConstString<64>::vftable;
  local_3e0 = local_3d0;
  local_3d0[0] = '\0';
  local_3d8 = 0x13;
  strcpy_s(local_3d0,0x40,"River Water Density");
  conststring64_construct_from_string(local_928,&local_3e8);
  local_8d0 = 1;
  local_948 = 0x2000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_3e8 = rglString_base::vftable;
  local_388 = rglConstString<64>::vftable;
  local_380 = local_370;
  local_370[0] = '\0';
  local_378 = 0x17;
  strcpy_s(local_370,0x40,"River Water Foam Amount");
  conststring64_construct_from_string(local_928,&local_388);
  local_8d0 = 1;
  local_948 = 0x4000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_388 = rglString_base::vftable;
  local_328 = rglConstString<64>::vftable;
  local_320 = local_310;
  local_310[0] = '\0';
  local_318 = 0x15;
  strcpy_s(local_310,0x40,"Road Mesh Variation 1");
  conststring64_construct_from_string(local_928,&local_328);
  local_8d0 = 8;
  local_948 = 0x8000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_328 = rglString_base::vftable;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0x15;
  strcpy_s(local_2b0,0x40,"Road Mesh Variation 2");
  conststring64_construct_from_string(local_928,&local_2c8);
  local_8d0 = 8;
  local_948 = 0x10000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_2c8 = rglString_base::vftable;
  local_268 = rglConstString<64>::vftable;
  local_260 = local_250;
  local_250[0] = '\0';
  local_258 = 0x15;
  strcpy_s(local_250,0x40,"Road Mesh Variation 3");
  conststring64_construct_from_string(local_928,&local_268);
  local_8d0 = 8;
  local_948 = 0x20000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_268 = rglString_base::vftable;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0x15;
  strcpy_s(local_1f0,0x40,"Mesh 1 Local Rotation");
  conststring64_construct_from_string(local_928,&local_208);
  local_8d0 = 1;
  local_948 = 0x40000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0x15;
  strcpy_s(local_190,0x40,"Mesh 2 Local Rotation");
  conststring64_construct_from_string(local_928,&local_1a8);
  local_8d0 = 1;
  local_948 = 0x80000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x15;
  strcpy_s(local_130,0x40,"Mesh 3 Local Rotation");
  conststring64_construct_from_string(local_928,&local_148);
  local_8d0 = 1;
  local_948 = 0x100000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x1a;
  strcpy_s(local_d0,0x40,"Mesh Random Variation Seed");
  conststring64_construct_from_string(local_928,&local_e8);
  local_8d0 = 1;
  local_948 = 0x200000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x21;
  strcpy_s(local_70,0x40,"Create Physics Body Around Spline");
  conststring64_construct_from_string(local_928,&local_88);
  local_8d0 = 0xb;
  local_948 = 0x400000;
  string_map_insert_1801a4520(param_1,local_940,local_928);
  return;
}




/* FUN_1803dad20 @ 0x1803dad20 */

void FUN_1803dad20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  plVar3 = (longlong *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_res8,
                         param_1 + 0x78,param_4,0xfffffffffffffffe);
  lVar1 = *plVar3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  lVar2 = *(longlong *)(param_1 + 0x110);
  if (lVar1 != lVar2) {
    *(undefined4 *)(param_1 + 300) = 0xffffffff;
  }
  if ((lVar1 != 0) &&
     ((lVar1 != lVar2 || ((lVar2 != 0 && (*(int *)(param_1 + 300) < *(int *)(lVar2 + 0x70))))))) {
    *(longlong *)(param_1 + 0x110) = lVar1;
    if (*(char *)(param_1 + 0xd3) == '\0') {
      road_entity_create_mesh(param_1);
    }
    else {
      if (((*(longlong *)(param_1 + 0xd8) == 0) && (*(longlong *)(param_1 + 0xe0) == 0)) &&
         (*(longlong *)(param_1 + 0xe8) == 0)) {
        return;
      }
      mesh_dump_index_end(param_1);
    }
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(*(longlong *)(param_1 + 0x110) + 0x70);
  }
  return;
}




/* FUN_1803dae00 @ 0x1803dae00 */

void FUN_1803dae00(longlong param_1)

{
  if (*(char *)(param_1 + 0xd3) == '\0') {
    road_entity_create_mesh();
  }
  else {
    if (((*(longlong *)(param_1 + 0xd8) == 0) && (*(longlong *)(param_1 + 0xe0) == 0)) &&
       (*(longlong *)(param_1 + 0xe8) == 0)) {
      return;
    }
    mesh_dump_index_end();
  }
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(*(longlong *)(param_1 + 0x110) + 0x70);
  return;
}




/* road_spline_apply_properties @ 0x1803dae60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void road_spline_apply_properties(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 auStack_6c8 [32];
  longlong *local_6a8;
  undefined8 local_6a0;
  undefined **local_698;
  char *local_690;
  undefined4 local_688;
  char local_680 [72];
  undefined **local_638;
  char *local_630;
  undefined4 local_628;
  char local_620 [72];
  undefined **local_5d8;
  char *local_5d0;
  undefined4 local_5c8;
  char local_5c0 [72];
  undefined **local_578;
  char *local_570;
  undefined4 local_568;
  char local_560 [72];
  undefined **local_518;
  char *local_510;
  undefined4 local_508;
  char local_500 [72];
  undefined **local_4b8;
  char *local_4b0;
  undefined4 local_4a8;
  char local_4a0 [72];
  undefined **local_458;
  char *local_450;
  undefined4 local_448;
  char local_440 [72];
  undefined **local_3f8;
  char *local_3f0;
  undefined4 local_3e8;
  char local_3e0 [72];
  undefined **local_398;
  char *local_390;
  undefined4 local_388;
  char local_380 [72];
  undefined **local_338;
  char *local_330;
  int local_328;
  char local_320 [72];
  undefined **local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  char local_2c0 [72];
  undefined **local_278;
  char *local_270;
  undefined4 local_268;
  char local_260 [72];
  undefined **local_218;
  char *local_210;
  undefined4 local_208;
  char local_200 [72];
  undefined **local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char local_1a0 [72];
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  char local_140 [72];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_6a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_6c8;
  local_338 = rglConstString<32>::vftable;
  local_330 = local_320;
  local_320[0] = '\0';
  local_328 = 8;
  strcpy_s(local_320,0x20,"Mesh Mod");
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == local_328) {
    if (iVar3 == 0) {
LAB_1803daf4e:
      if (local_328 != 0) goto LAB_1803daf56;
      bVar7 = true;
    }
    else {
      pcVar4 = *(char **)(param_2 + 8);
      lVar6 = (longlong)local_330 - (longlong)pcVar4;
      do {
        cVar1 = *pcVar4;
        cVar2 = pcVar4[lVar6];
        if (cVar1 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      bVar7 = cVar1 == cVar2;
    }
  }
  else {
    if (iVar3 == 0) goto LAB_1803daf4e;
LAB_1803daf56:
    bVar7 = false;
  }
  local_338 = rglString_base::vftable;
  if (bVar7) {
    if (*(char *)(param_1 + 0xd3) == '\0') {
      if (*(char *)(param_1 + 0xd1) == '\0') {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x13;
        strcpy_s(local_4a0,0x40,"Road Max Turn Angle");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x11;
        strcpy_s(local_500,0x40,"Road Texture Tile");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x22;
        strcpy_s(local_560,0x40,"Road Elevation Offset From Terrain");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x15;
        strcpy_s(local_5c0,0x40,"Align Terrain to Road");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Road to Terrain");
      }
      else {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x13;
        strcpy_s(local_4a0,0x40,"Road Max Turn Angle");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x11;
        strcpy_s(local_500,0x40,"Road Texture Tile");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x22;
        strcpy_s(local_560,0x40,"Road Elevation Offset From Terrain");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x15;
        strcpy_s(local_5c0,0x40,"Align Terrain to Road");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Road to Terrain");
      }
      local_638 = rglString_base::vftable;
      local_698 = rglConstString<64>::vftable;
      local_690 = local_680;
      local_680[0] = '\0';
      local_688 = 9;
      strcpy_s(local_680,0x40,"River Mod");
      local_698 = rglString_base::vftable;
      local_3f8 = rglConstString<64>::vftable;
      local_3f0 = local_3e0;
      local_3e0[0] = '\0';
      local_3e8 = 0x12;
      strcpy_s(local_3e0,0x40,"Road Material Name");
      local_3f8 = rglString_base::vftable;
      local_458 = rglConstString<64>::vftable;
      local_450 = local_440;
      local_440[0] = '\0';
      local_448 = 0x15;
      strcpy_s(local_440,0x40,"Road Mesh Variation 1");
      local_458 = rglString_base::vftable;
      local_4b8 = rglConstString<64>::vftable;
      local_4b0 = local_4a0;
      local_4a0[0] = '\0';
      local_4a8 = 0x15;
      strcpy_s(local_4a0,0x40,"Road Mesh Variation 2");
      local_4b8 = rglString_base::vftable;
      local_518 = rglConstString<64>::vftable;
      local_510 = local_500;
      local_500[0] = '\0';
      local_508 = 0x15;
      strcpy_s(local_500,0x40,"Road Mesh Variation 3");
      local_518 = rglString_base::vftable;
      local_578 = rglConstString<64>::vftable;
      local_570 = local_560;
      local_560[0] = '\0';
      local_568 = 0x15;
      strcpy_s(local_560,0x40,"Mesh 1 Local Rotation");
      local_578 = rglString_base::vftable;
      local_5d8 = rglConstString<64>::vftable;
      local_5d0 = local_5c0;
      local_5c0[0] = '\0';
      local_5c8 = 0x15;
      strcpy_s(local_5c0,0x40,"Mesh 2 Local Rotation");
      local_5d8 = rglString_base::vftable;
      local_638 = rglConstString<64>::vftable;
      local_630 = local_620;
      local_620[0] = '\0';
      local_628 = 0x15;
      strcpy_s(local_620,0x40,"Mesh 3 Local Rotation");
      local_638 = rglString_base::vftable;
      local_398 = rglConstString<64>::vftable;
      local_390 = local_380;
      local_380[0] = '\0';
      local_388 = 0x1a;
      strcpy_s(local_380,0x40,"Mesh Random Variation Seed");
      local_398 = rglString_base::vftable;
      goto LAB_1803dc9cd;
    }
    local_338 = rglConstString<64>::vftable;
    local_330 = local_320;
    local_320[0] = '\0';
    local_328 = 0x12;
    strcpy_s(local_320,0x40,"Road Material Name");
    local_338 = rglString_base::vftable;
    local_2d8 = rglConstString<64>::vftable;
    local_2d0 = local_2c0;
    local_2c0[0] = '\0';
    local_2c8 = 0x13;
    strcpy_s(local_2c0,0x40,"Road Max Turn Angle");
    local_2d8 = rglString_base::vftable;
    local_278 = rglConstString<64>::vftable;
    local_270 = local_260;
    local_260[0] = '\0';
    local_268 = 0x11;
    strcpy_s(local_260,0x40,"Road Texture Tile");
    local_278 = rglString_base::vftable;
    local_218 = rglConstString<64>::vftable;
    local_210 = local_200;
    local_200[0] = '\0';
    local_208 = 9;
    strcpy_s(local_200,0x40,"River Mod");
    local_218 = rglString_base::vftable;
    local_1b8 = rglConstString<64>::vftable;
    local_1b0 = local_1a0;
    local_1a0[0] = '\0';
    local_1a8 = 0x13;
    strcpy_s(local_1a0,0x40,"River Water Density");
    local_1b8 = rglString_base::vftable;
    local_158 = rglConstString<64>::vftable;
    local_150 = local_140;
    local_140[0] = '\0';
    local_148 = 0x17;
    strcpy_s(local_140,0x40,"River Water Foam Amount");
    local_158 = rglString_base::vftable;
    local_f8 = rglConstString<64>::vftable;
    local_f0 = local_e0;
    local_e0[0] = '\0';
    local_e8 = 0x23;
    strcpy_s(local_e0,0x40,"Road Tesselation Distance Threshold");
    local_f8 = rglString_base::vftable;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x22;
    strcpy_s(local_80,0x40,"Road Elevation Offset From Terrain");
    local_98 = rglString_base::vftable;
    local_398 = rglConstString<64>::vftable;
    local_390 = local_380;
    local_380[0] = '\0';
    local_388 = 0x15;
    strcpy_s(local_380,0x40,"Align Terrain to Road");
    local_398 = rglString_base::vftable;
    local_638 = rglConstString<64>::vftable;
    local_630 = local_620;
    local_620[0] = '\0';
    local_628 = 0x15;
    strcpy_s(local_620,0x40,"Align Road to Terrain");
    local_638 = rglString_base::vftable;
    local_5d8 = rglConstString<64>::vftable;
    local_5d0 = local_5c0;
    local_5c0[0] = '\0';
    local_5c8 = 0x15;
    strcpy_s(local_5c0,0x40,"Road Mesh Variation 1");
    local_5d8 = rglString_base::vftable;
    local_578 = rglConstString<64>::vftable;
    local_570 = local_560;
    local_560[0] = '\0';
    local_568 = 0x15;
    strcpy_s(local_560,0x40,"Road Mesh Variation 2");
    local_578 = rglString_base::vftable;
    local_518 = rglConstString<64>::vftable;
    local_510 = local_500;
    local_500[0] = '\0';
    local_508 = 0x15;
    strcpy_s(local_500,0x40,"Road Mesh Variation 3");
    local_518 = rglString_base::vftable;
    local_4b8 = rglConstString<64>::vftable;
    local_4b0 = local_4a0;
    local_4a0[0] = '\0';
    local_4a8 = 0x15;
    strcpy_s(local_4a0,0x40,"Mesh 1 Local Rotation");
    local_4b8 = rglString_base::vftable;
    local_458 = rglConstString<64>::vftable;
    local_450 = local_440;
    local_440[0] = '\0';
    local_448 = 0x15;
    strcpy_s(local_440,0x40,"Mesh 2 Local Rotation");
    local_458 = rglString_base::vftable;
    local_3f8 = rglConstString<64>::vftable;
    local_3f0 = local_3e0;
    local_3e0[0] = '\0';
    local_3e8 = 0x15;
    strcpy_s(local_3e0,0x40,"Mesh 3 Local Rotation");
    local_3f8 = rglString_base::vftable;
    local_698 = rglConstString<64>::vftable;
    local_690 = local_680;
    local_680[0] = '\0';
    local_688 = 0x1a;
    strcpy_s(local_680,0x40,"Mesh Random Variation Seed");
  }
  else {
    local_338 = rglConstString<32>::vftable;
    local_330 = local_320;
    local_320[0] = '\0';
    local_328 = 9;
    strcpy_s(local_320,0x20,"River Mod");
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 == local_328) {
      if (iVar3 == 0) {
LAB_1803dbe2e:
        if (local_328 != 0) goto LAB_1803dbe36;
        bVar7 = true;
      }
      else {
        pcVar4 = *(char **)(param_2 + 8);
        lVar6 = (longlong)local_330 - (longlong)pcVar4;
        do {
          cVar1 = *pcVar4;
          cVar2 = pcVar4[lVar6];
          if (cVar1 != cVar2) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        bVar7 = cVar1 == cVar2;
      }
    }
    else {
      if (iVar3 == 0) goto LAB_1803dbe2e;
LAB_1803dbe36:
      bVar7 = false;
    }
    local_338 = rglString_base::vftable;
    if (bVar7) {
      if (*(char *)(param_1 + 0xd1) == '\0') {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x12;
        strcpy_s(local_4a0,0x40,"Road Material Name");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x13;
        strcpy_s(local_500,0x40,"Road Max Turn Angle");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x11;
        strcpy_s(local_560,0x40,"Road Texture Tile");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x22;
        strcpy_s(local_5c0,0x40,"Road Elevation Offset From Terrain");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Terrain to Road");
        local_638 = rglString_base::vftable;
        local_398 = rglConstString<64>::vftable;
        local_390 = local_380;
        local_380[0] = '\0';
        local_388 = 0x15;
        strcpy_s(local_380,0x40,"Align Road to Terrain");
        local_398 = rglString_base::vftable;
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = 0x15;
        strcpy_s(local_80,0x40,"Road Mesh Variation 1");
        local_98 = rglString_base::vftable;
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = 0x15;
        strcpy_s(local_e0,0x40,"Road Mesh Variation 2");
        local_f8 = rglString_base::vftable;
        local_158 = rglConstString<64>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        local_148 = 0x15;
        strcpy_s(local_140,0x40,"Road Mesh Variation 3");
        local_158 = rglString_base::vftable;
        local_1b8 = rglConstString<64>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = '\0';
        local_1a8 = 0x15;
        strcpy_s(local_1a0,0x40,"Mesh 1 Local Rotation");
        local_1b8 = rglString_base::vftable;
        local_218 = rglConstString<64>::vftable;
        local_210 = local_200;
        local_200[0] = '\0';
        local_208 = 0x15;
        strcpy_s(local_200,0x40,"Mesh 2 Local Rotation");
        local_218 = rglString_base::vftable;
        local_278 = rglConstString<64>::vftable;
        local_270 = local_260;
        local_260[0] = '\0';
        local_268 = 0x15;
        strcpy_s(local_260,0x40,"Mesh 3 Local Rotation");
        local_278 = rglString_base::vftable;
        local_2d8 = rglConstString<64>::vftable;
        local_2d0 = local_2c0;
        local_2c0[0] = '\0';
        local_2c8 = 0x1a;
        strcpy_s(local_2c0,0x40,"Mesh Random Variation Seed");
        local_2d8 = rglString_base::vftable;
      }
      else {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x12;
        strcpy_s(local_4a0,0x40,"Road Material Name");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x13;
        strcpy_s(local_500,0x40,"Road Max Turn Angle");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x11;
        strcpy_s(local_560,0x40,"Road Texture Tile");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x22;
        strcpy_s(local_5c0,0x40,"Road Elevation Offset From Terrain");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Terrain to Road");
        local_638 = rglString_base::vftable;
        local_398 = rglConstString<64>::vftable;
        local_390 = local_380;
        local_380[0] = '\0';
        local_388 = 0x15;
        strcpy_s(local_380,0x40,"Align Road to Terrain");
        local_398 = rglString_base::vftable;
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = 0x15;
        strcpy_s(local_80,0x40,"Road Mesh Variation 1");
        local_98 = rglString_base::vftable;
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = 0x15;
        strcpy_s(local_e0,0x40,"Road Mesh Variation 2");
        local_f8 = rglString_base::vftable;
        local_158 = rglConstString<64>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        local_148 = 0x15;
        strcpy_s(local_140,0x40,"Road Mesh Variation 3");
        local_158 = rglString_base::vftable;
        local_1b8 = rglConstString<64>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = '\0';
        local_1a8 = 0x15;
        strcpy_s(local_1a0,0x40,"Mesh 1 Local Rotation");
        local_1b8 = rglString_base::vftable;
        local_218 = rglConstString<64>::vftable;
        local_210 = local_200;
        local_200[0] = '\0';
        local_208 = 0x15;
        strcpy_s(local_200,0x40,"Mesh 2 Local Rotation");
        local_218 = rglString_base::vftable;
        local_278 = rglConstString<64>::vftable;
        local_270 = local_260;
        local_260[0] = '\0';
        local_268 = 0x15;
        strcpy_s(local_260,0x40,"Mesh 3 Local Rotation");
        local_278 = rglString_base::vftable;
        local_2d8 = rglConstString<64>::vftable;
        local_2d0 = local_2c0;
        local_2c0[0] = '\0';
        local_2c8 = 0x1a;
        strcpy_s(local_2c0,0x40,"Mesh Random Variation Seed");
        local_2d8 = rglString_base::vftable;
      }
      goto LAB_1803dc9cd;
    }
    local_698 = rglConstString<64>::vftable;
    local_690 = local_680;
    local_680[0] = '\0';
    local_688 = 0x21;
    strcpy_s(local_680,0x40,"Create Physics Body Around Spline");
  }
  local_698 = rglString_base::vftable;
LAB_1803dc9cd:
  puVar5 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_6a8,
                         param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x110) = *puVar5;
  if (local_6a8 != (longlong *)0x0) {
    (**(code **)(*local_6a8 + 0x38))();
  }
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_1803dae00(param_1);
  }
  return;
}




/* scene_create_road_entity @ 0x1803dca40 */

void scene_create_road_entity(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20);
  uVar4 = crash_write_dump(DAT_180d9d9a8,800,0x10,0xd);
  plVar5 = (longlong *)FUN_180340940(uVar4,4);
  local_res10 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  if (plVar5[0x54] == 0) {
    log_diag_message(plVar5,"empty_object");
  }
  FUN_180345880(plVar5,&DAT_180ae2670,1);
  local_res20 = &local_res8;
  local_res8 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  scene_attach_entity(uVar2,&local_res8,1,1,0,1,0);
  local_res10 = (longlong *)0x0;
  local_res18 = *(longlong **)(param_1 + 0x120);
  *(longlong **)(param_1 + 0x120) = plVar5;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  log_diag_message(*(undefined8 *)(param_1 + 0x120),"road_entity");
  lVar3 = *(longlong *)(param_1 + 0x120);
  uVar1 = *(uint *)(lVar3 + 0x2d4);
  *(uint *)(lVar3 + 0x2d4) = uVar1 | 0x2020000;
  FUN_18034a790(lVar3,uVar1);
  FUN_18034a920(lVar3,uVar1);
  return;
}




/* FUN_1803dcbb0 @ 0x1803dcbb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803dcbb0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_268 [32];
  undefined8 *local_248;
  undefined8 local_238;
  uint local_230;
  uint local_22c;
  undefined8 local_228;
  float local_220;
  float local_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  longlong local_1a8 [3];
  undefined4 local_190;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  longlong local_160 [3];
  undefined4 local_148;
  longlong local_138 [3];
  undefined4 local_120;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong local_e8;
  
  local_1b8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_1f8 = *(undefined8 *)(param_2 + 0x10);
  uStack_1f0 = *(undefined8 *)(param_2 + 0x18);
  local_1d8 = *(undefined8 *)(param_2 + 0x20);
  uStack_1d0 = *(undefined8 *)(param_2 + 0x28);
  local_1c8 = *(undefined8 *)(param_2 + 0x40);
  uStack_1c0 = *(undefined8 *)(param_2 + 0x48);
  local_1e8 = *(undefined8 *)(param_2 + 0x50);
  uStack_1e0 = *(undefined8 *)(param_2 + 0x58);
  fVar19 = (float)*(double *)(param_1 + 0xb0) * *(float *)(param_2 + 0x80);
  fVar18 = (float)*(double *)(param_1 + 0xb0) * *(float *)(param_2 + 0x84);
  uVar5 = (uint)(longlong)(*(float *)(param_2 + 0x6c) * DAT_180b27418);
  uVar12 = 0xff;
  if (uVar5 < 0xff) {
    uVar12 = uVar5;
  }
  uVar9 = (uint)(longlong)(*(float *)(param_2 + 0x60) * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar9 < 0xff) {
    uVar5 = uVar9;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 100) * DAT_180b27418);
  uVar9 = 0xff;
  if (uVar10 < 0xff) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 0x68) * DAT_180b27418);
  local_230 = 0xff;
  if (uVar10 < 0xff) {
    local_230 = uVar10;
  }
  local_230 = ((uVar12 << 8 | uVar5) << 8 | uVar9) << 8 | local_230;
  uVar5 = (uint)(longlong)(*(float *)(param_2 + 0x7c) * DAT_180b27418);
  uVar12 = 0xff;
  if (uVar5 < 0xff) {
    uVar12 = uVar5;
  }
  uVar9 = (uint)(longlong)(*(float *)(param_2 + 0x70) * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar9 < 0xff) {
    uVar5 = uVar9;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 0x74) * DAT_180b27418);
  uVar9 = 0xff;
  if (uVar10 < 0xff) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 0x78) * DAT_180b27418);
  local_22c = 0xff;
  if (uVar10 < 0xff) {
    local_22c = uVar10;
  }
  local_22c = ((uVar12 << 8 | uVar5) << 8 | uVar9) << 8 | local_22c;
  uVar14 = *(undefined8 *)(param_2 + 0x88);
  local_220 = (float)*(double *)(param_1 + 0xb8);
  if (*(char *)(param_1 + 0xd4) == '\0') {
    local_228 = (longlong *)CONCAT44(fVar19,local_220);
    local_238 = (longlong *)((ulonglong)(uint)fVar19 << 0x20);
    local_21c = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1f8);
    uVar7 = FUN_1802716a0(uVar14,&local_1d8);
    uVar8 = FUN_1802716a0(uVar14,&local_1e8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_238,&local_230);
    local_248 = &local_218;
    uVar7 = FUN_180271780(uVar14,uVar7,&local_228,&local_230);
    local_248 = &local_218;
    uVar8 = FUN_180271780(uVar14,uVar8,&local_220,&local_22c);
    FUN_180271ab0(uVar14,uVar6,uVar7,uVar8);
    uVar14 = *(undefined8 *)(param_2 + 0x88);
    local_220 = 0.0;
    local_228 = (longlong *)CONCAT44(fVar18,(float)*(double *)(param_1 + 0xb8));
    local_238 = (longlong *)((ulonglong)(uint)fVar19 << 0x20);
    local_21c = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1f8);
    uVar7 = FUN_1802716a0(uVar14,&local_1e8);
    uVar8 = FUN_1802716a0(uVar14,&local_1c8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_238,&local_230);
    puVar13 = &local_22c;
  }
  else {
    local_238 = (longlong *)(ulonglong)(uint)fVar19;
    local_228 = (longlong *)CONCAT44(local_220,fVar19);
    local_21c = 0.0;
    local_220 = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1e8);
    uVar7 = FUN_1802716a0(uVar14,&local_1f8);
    uVar8 = FUN_1802716a0(uVar14,&local_1d8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_220,&local_22c);
    local_248 = &local_218;
    uVar7 = FUN_180271780(uVar14,uVar7,&local_228,&local_230);
    local_248 = &local_218;
    uVar8 = FUN_180271780(uVar14,uVar8,&local_238,&local_230);
    FUN_180271ab0(uVar14,uVar6,uVar7,uVar8);
    uVar14 = *(undefined8 *)(param_2 + 0x88);
    local_21c = 0.0;
    local_228 = (longlong *)CONCAT44((float)*(double *)(param_1 + 0xb8),fVar19);
    local_238 = (longlong *)CONCAT44((float)*(double *)(param_1 + 0xb8),fVar18);
    local_220 = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1c8);
    uVar7 = FUN_1802716a0(uVar14,&local_1f8);
    uVar8 = FUN_1802716a0(uVar14,&local_1e8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_238,&local_22c);
    puVar13 = &local_230;
  }
  local_248 = &local_218;
  uVar7 = FUN_180271780(uVar14,uVar7,&local_228,puVar13);
  local_248 = &local_218;
  uVar8 = FUN_180271780(uVar14,uVar8,&local_220,&local_22c);
  FUN_180271ab0(uVar14,uVar6,uVar7,uVar8);
  uVar4 = local_1c8;
  uVar3 = local_1d8;
  uVar14 = local_1e8;
  fVar18 = *(float *)(param_1 + 0x130);
  if (*(float *)(param_1 + 0x130) <= (float)local_1f8) {
    fVar18 = (float)local_1f8;
  }
  fVar19 = *(float *)(param_1 + 0x134);
  if (*(float *)(param_1 + 0x134) <= local_1f8._4_4_) {
    fVar19 = local_1f8._4_4_;
  }
  fVar15 = (float)uStack_1f0;
  if ((float)uStack_1f0 <= *(float *)(param_1 + 0x138)) {
    fVar15 = *(float *)(param_1 + 0x138);
  }
  fVar20 = *(float *)(param_1 + 0x140);
  if ((float)local_1f8 <= *(float *)(param_1 + 0x140)) {
    fVar20 = (float)local_1f8;
  }
  fVar21 = *(float *)(param_1 + 0x144);
  if (local_1f8._4_4_ <= *(float *)(param_1 + 0x144)) {
    fVar21 = local_1f8._4_4_;
  }
  fVar17 = (float)uStack_1f0;
  if (*(float *)(param_1 + 0x148) <= (float)uStack_1f0) {
    fVar17 = *(float *)(param_1 + 0x148);
  }
  if (fVar18 <= (float)local_1d8) {
    fVar18 = (float)local_1d8;
  }
  if (fVar19 <= local_1d8._4_4_) {
    fVar19 = local_1d8._4_4_;
  }
  fVar16 = (float)uStack_1d0;
  if ((float)uStack_1d0 <= fVar15) {
    fVar16 = fVar15;
  }
  if ((float)local_1d8 <= fVar20) {
    fVar20 = (float)local_1d8;
  }
  if (local_1d8._4_4_ <= fVar21) {
    fVar21 = local_1d8._4_4_;
  }
  if ((float)uStack_1d0 <= fVar17) {
    fVar17 = (float)uStack_1d0;
  }
  if (fVar18 <= (float)local_1e8) {
    fVar18 = (float)local_1e8;
  }
  if (fVar19 <= local_1e8._4_4_) {
    fVar19 = local_1e8._4_4_;
  }
  if (fVar16 <= (float)uStack_1e0) {
    fVar16 = (float)uStack_1e0;
  }
  if ((float)local_1e8 <= fVar20) {
    fVar20 = (float)local_1e8;
  }
  if (local_1e8._4_4_ <= fVar21) {
    fVar21 = local_1e8._4_4_;
  }
  if ((float)uStack_1e0 <= fVar17) {
    fVar17 = (float)uStack_1e0;
  }
  if (fVar18 <= (float)local_1c8) {
    fVar18 = (float)local_1c8;
  }
  *(float *)(param_1 + 0x130) = fVar18;
  if (fVar19 <= local_1c8._4_4_) {
    fVar19 = local_1c8._4_4_;
  }
  *(float *)(param_1 + 0x134) = fVar19;
  if (fVar16 <= (float)uStack_1c0) {
    fVar16 = (float)uStack_1c0;
  }
  *(float *)(param_1 + 0x138) = fVar16;
  if ((float)local_1c8 <= fVar20) {
    fVar20 = (float)local_1c8;
  }
  *(float *)(param_1 + 0x140) = fVar20;
  if (local_1c8._4_4_ <= fVar21) {
    fVar21 = local_1c8._4_4_;
  }
  *(float *)(param_1 + 0x144) = fVar21;
  fVar18 = (float)uStack_1c0;
  if (fVar17 <= (float)uStack_1c0) {
    fVar18 = fVar17;
  }
  *(float *)(param_1 + 0x148) = fVar18;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  local_200 = 3;
  local_238 = (longlong *)local_1f8;
  vector_push_back(&local_218,&local_238);
  local_238 = (longlong *)uVar3;
  vector_push_back(&local_218,&local_238);
  local_238 = (longlong *)uVar4;
  vector_push_back(&local_218,&local_238);
  local_238 = (longlong *)uVar14;
  vector_push_back(&local_218,&local_238);
  lVar2 = local_218;
  local_238 = local_138;
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_120 = 3;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  lVar11 = uStack_210 - local_218;
  FUN_18073ccb0(local_218);
  FUN_18073b930(local_138,&local_218,lVar11 >> 3 & 0xffffffff,0);
  local_228 = local_1a8;
  local_1a8[0] = 0;
  local_1a8[1] = 0;
  local_1a8[2] = 0;
  local_190 = 3;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_238 = local_160;
  local_160[0] = 0;
  local_160[1] = 0;
  local_160[2] = 0;
  local_148 = 3;
  FUN_1803dd480(local_1a8,local_138);
  vector_push_16byte(local_160,&local_1f8);
  vector_push_16byte(local_160,&local_1d8);
  vector_push_16byte(local_160,&local_1c8);
  vector_push_16byte(local_160,&local_1e8);
  lVar11 = *(longlong *)(param_2 + 0x90);
  uVar1 = *(ulonglong *)(lVar11 + 8);
  if (uVar1 < *(ulonglong *)(lVar11 + 0x10)) {
    *(ulonglong *)(lVar11 + 8) = uVar1 + 0x68;
    FUN_1803dee30(uVar1);
  }
  else {
    FUN_1803deee0(lVar11,local_1a8);
  }
  local_238 = local_160;
  if (local_160[0] != 0) {
    FUN_18074b280();
  }
  local_238 = local_1a8;
  if (local_1a8[0] != 0) {
    FUN_18074b280();
  }
  local_238 = local_138;
  if (local_138[0] != 0) {
    FUN_18074b280();
  }
  if (lVar2 != 0) {
    FUN_18074b280(lVar2);
  }
  return;
}




/* FUN_1803dd430 @ 0x1803dd430 */

void FUN_1803dd430(longlong *param_1)

{
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1803dd480 @ 0x1803dd480 */

longlong * FUN_1803dd480(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  ulonglong uVar4;
  void *pvVar5;
  ulonglong uVar6;
  size_t sVar7;
  
  if (param_1 != param_2) {
    pvVar3 = (void *)*param_1;
    pvVar1 = (void *)*param_2;
    pvVar2 = (void *)param_2[1];
    sVar7 = (longlong)pvVar2 - (longlong)pvVar1;
    uVar6 = (longlong)sVar7 >> 3;
    if ((ulonglong)(param_1[2] - (longlong)pvVar3 >> 3) < uVar6) {
      if (uVar6 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      }
      if (pvVar1 != pvVar2) {
        memmove(pvVar3,pvVar1,sVar7);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      pvVar1 = (void *)((longlong)pvVar3 + uVar6 * 8);
      *param_1 = (longlong)pvVar3;
      param_1[1] = (longlong)pvVar1;
      param_1[2] = (longlong)pvVar1;
    }
    else {
      pvVar5 = (void *)param_1[1];
      uVar4 = (longlong)pvVar5 - (longlong)pvVar3 >> 3;
      if (uVar4 < uVar6) {
        sVar7 = uVar4 * 8;
        _Src = (void *)(sVar7 + (longlong)pvVar1);
        if (pvVar1 != _Src) {
          memmove(pvVar3,pvVar1,sVar7);
          pvVar5 = (void *)param_1[1];
        }
        if (_Src != pvVar2) {
          pvVar5 = memmove(pvVar5,_Src,(longlong)pvVar2 - (longlong)_Src);
          pvVar5 = (void *)((longlong)pvVar5 + ((longlong)pvVar2 - (longlong)_Src >> 3) * 8);
        }
        param_1[1] = (longlong)pvVar5;
      }
      else {
        if (pvVar1 != pvVar2) {
          pvVar3 = memmove(pvVar3,pvVar1,sVar7);
          pvVar3 = (void *)((longlong)pvVar3 + uVar6 * 8);
        }
        param_1[1] = (longlong)pvVar3;
      }
    }
  }
  *(int *)(param_1 + 4) = (int)param_2[4];
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(int *)(param_1 + 5) = (int)param_2[5];
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  return param_1;
}




/* mesh_dump_index_end @ 0x1803dd600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_dump_index_end(longlong param_1)

{
  longlong *plVar1;
  longlong **pplVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  longlong ***ppplVar10;
  longlong ***ppplVar11;
  longlong *plVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  longlong ***ppplVar15;
  longlong lVar16;
  float *pfVar17;
  undefined8 *puVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  char cVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  longlong ***local_res8;
  longlong ***local_res10;
  longlong ***local_res18;
  longlong *local_res20;
  longlong ***local_2a8;
  longlong *local_2a0;
  longlong **local_298;
  longlong ***local_290;
  undefined4 local_288;
  longlong *local_280;
  undefined2 local_278;
  char local_276;
  undefined8 local_270;
  float fStack_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  undefined4 uStack_254;
  longlong *local_250;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  longlong **local_1c8;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 local_178 [16];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_138 [248];
  undefined8 uVar25;
  
  local_1d0 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0x118) == 0) {
    uVar14 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    ppplVar15 = (longlong ***)FUN_1802b58b0(uVar14);
    if (ppplVar15 != (longlong ***)0x0) {
      local_res8 = ppplVar15;
      (*(code *)(*ppplVar15)[5])(ppplVar15);
    }
    local_res8 = *(longlong ****)(param_1 + 0x118);
    *(longlong ****)(param_1 + 0x118) = ppplVar15;
    if (local_res8 != (longlong ***)0x0) {
      (*(code *)(*local_res8)[7])();
    }
    uVar14 = *(undefined8 *)(param_1 + 0x120);
    local_res10 = (longlong ***)&local_res8;
    local_res8 = *(longlong ****)(param_1 + 0x118);
    if (local_res8 != (longlong ***)0x0) {
      (*(code *)(*local_res8)[5])();
    }
    local_res18 = (longlong ***)&local_res8;
    FUN_180349940(uVar14,local_res8,1);
    if (local_res8 != (longlong ***)0x0) {
      (*(code *)(*local_res8)[7])();
    }
  }
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
  ppplVar15 = (longlong ***)FUN_1802b58b0(uVar14);
  local_1c8 = (longlong **)ppplVar15;
  if (ppplVar15 != (longlong ***)0x0) {
    (*(code *)(*ppplVar15)[5])(ppplVar15);
  }
  fVar9 = DAT_180b26e1c;
  iVar21 = (int)(*(longlong *)(*(longlong *)(param_1 + 0x110) + 0xd8) -
                 *(longlong *)(*(longlong *)(param_1 + 0x110) + 0xd0) >> 3) + -1;
  iVar22 = 0;
  if (0 < iVar21) {
    uStack_254 = 0x7f7fffff;
    do {
      uVar14 = 0;
      plVar1 = *(longlong **)(param_1 + 0xd8);
      lVar19 = *plVar1;
      if (*(code **)(lVar19 + 0x1a8) == FUN_1802bf220) {
        puVar18 = (undefined8 *)((longlong)plVar1 + 0x214);
      }
      else {
        puVar18 = (undefined8 *)(**(code **)(lVar19 + 0x1a8))(plVar1);
        lVar19 = *plVar1;
      }
      uVar8 = _UNK_180ae26a8;
      uVar7 = _DAT_180ae26a0;
      uVar6 = _UNK_180ae2698;
      uVar5 = _DAT_180ae2690;
      fVar29 = _UNK_180ae2688;
      fVar27 = _UNK_180ae2684;
      fVar30 = _DAT_180ae2680;
      fVar28 = _UNK_180ae2678;
      fVar4 = _UNK_180ae2674;
      fVar3 = _DAT_180ae2670;
      local_208 = *puVar18;
      uStack_200 = puVar18[1];
      local_1f8 = puVar18[2];
      uStack_1f0 = puVar18[3];
      local_1e8 = puVar18[4];
      uStack_1e0 = puVar18[5];
      local_1d8 = *(undefined4 *)(puVar18 + 6);
      local_248 = _DAT_180ae2670;
      fStack_244 = _UNK_180ae2674;
      fStack_240 = _UNK_180ae2678;
      uStack_23c = _UNK_180ae267c;
      local_228 = _DAT_180ae2690;
      uStack_220 = _UNK_180ae2698;
      local_218 = _DAT_180ae26a0;
      uStack_210 = _UNK_180ae26a8;
      uVar25 = FUN_1809dd4e0((float)*(double *)(param_1 + 0xf0));
      uVar13 = uStack_254;
      fVar26 = (float)((ulonglong)uVar25 >> 0x20);
      fVar24 = (float)uVar25;
      fStack_240 = fVar29 * fVar24 + fVar28 * fVar26;
      fStack_244 = fVar27 * fVar24 + fVar4 * fVar26;
      local_248 = fVar30 * fVar24 + fVar3 * fVar26;
      fVar29 = fVar29 * fVar26 - fVar28 * fVar24;
      fVar28 = fVar27 * fVar26 - fVar4 * fVar24;
      fVar30 = fVar30 * fVar26 - fVar3 * fVar24;
      uStack_23c = 0x7f7fffff;
      uStack_22c = uStack_254;
      local_260 = fVar30;
      fStack_25c = fVar28;
      fStack_258 = fVar29;
      local_238 = fVar30;
      fStack_234 = fVar28;
      fStack_230 = fVar29;
      lVar16 = FUN_180736d50(&local_208,local_178,&local_248);
      fVar3 = *(float *)(lVar16 + 4);
      fVar4 = *(float *)(lVar16 + 0x14);
      local_1e8 = *(undefined8 *)(lVar16 + 0x20);
      uStack_1e0 = *(undefined8 *)(lVar16 + 0x28);
      local_1d8 = *(undefined4 *)(lVar16 + 0x30);
      if (*(code **)(lVar19 + 0xd0) == FUN_1802b9260) {
        cVar23 = (plVar1[8] - plVar1[7] & 0xfffffffffffffff0U) == 0;
      }
      else {
        cVar23 = (**(code **)(lVar19 + 0xd0))(plVar1);
      }
      if (cVar23 == '\0') {
        uVar14 = *(undefined8 *)plVar1[7];
      }
      mesh_clone(uVar14,&local_res8);
      ppplVar10 = local_res8;
      local_2a8 = (longlong ***)0x0;
      local_2a0 = (longlong *)0x0;
      local_res10 = &local_298;
      local_280 = (longlong *)0x0;
      local_290 = (longlong ***)0x0;
      local_298._0_1_ = 0;
      local_res18 = local_res8;
      if (local_res8 != (longlong ***)0x0) {
        (*(code *)(*local_res8)[5])(local_res8);
      }
      ppplVar11 = local_2a8;
      local_res18 = local_2a8;
      local_2a8 = ppplVar10;
      if ((longlong ****)ppplVar11 != (longlong ****)0x0) {
        (*(code *)(*ppplVar11)[7])();
      }
      local_290 = ppplVar10;
      local_288 = 0;
      mesh_wait_static_edit_operation(&local_298);
      plVar1 = local_280;
      local_res20 = local_280;
      if (local_280 != (longlong *)0x0) {
        (**(code **)(*local_280 + 0x28))(local_280);
      }
      plVar12 = local_2a0;
      local_res20 = local_2a0;
      local_2a0 = plVar1;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x38))();
      }
      local_278 = 0;
      local_276 = '\0';
      local_1b8 = local_248;
      fStack_1b4 = fStack_244;
      fStack_1b0 = fStack_240;
      uStack_1ac = uStack_23c;
      uStack_19c = uVar13;
      local_198 = uVar5;
      uStack_190 = uVar6;
      local_188 = uVar7;
      uStack_180 = uVar8;
      local_1a8 = fVar30;
      fStack_1a4 = fVar28;
      fStack_1a0 = fVar29;
      FUN_1802744c0(&local_2a8,&local_1b8);
      plVar1 = local_2a0 + 2;
      iVar20 = 0;
      if (0 < (int)*plVar1) {
        lVar19 = 0;
        do {
          pfVar17 = (float *)(local_2a0[3] + lVar19);
          fVar28 = *pfVar17;
          local_270 = *(longlong *****)pfVar17;
          fVar30 = pfVar17[2];
          fStack_264 = pfVar17[3];
          fStack_268 = fVar30;
          pfVar17 = (float *)FUN_18052efd0(*(undefined8 *)(param_1 + 0x110),local_138,
                                           (pfVar17[1] - fVar3) * (fVar9 / (fVar4 - fVar3)),iVar22);
          local_168 = *(undefined8 *)(pfVar17 + 4);
          uStack_160 = *(undefined8 *)(pfVar17 + 6);
          fStack_268 = pfVar17[2] * fVar28 + pfVar17[10] * fVar30 + pfVar17[0xe];
          fVar27 = pfVar17[1] * fVar28 + pfVar17[9] * fVar30 + pfVar17[0xd];
          fVar28 = *pfVar17 * fVar28 + pfVar17[8] * fVar30 + pfVar17[0xc];
          local_270 = (longlong ****)CONCAT44(fVar27,fVar28);
          fStack_264 = 3.4028235e+38;
          pfVar17 = (float *)(lVar19 + local_2a0[3]);
          *pfVar17 = fVar28;
          pfVar17[1] = fVar27;
          pfVar17[2] = fStack_268;
          pfVar17[3] = 3.4028235e+38;
          local_276 = '\x01';
          local_278 = CONCAT11(local_278._1_1_,1);
          iVar20 = iVar20 + 1;
          lVar19 = lVar19 + 0x10;
        } while (iVar20 < (int)*plVar1);
      }
      mesh_compute_bounds(local_res8);
      pplVar2 = local_res8[0x37];
      if (0.0 <= (*(float *)(local_res8 + 0x27) * *(float *)((longlong)local_res8 + 0x124) -
                 *(float *)((longlong)local_res8 + 0x134) * *(float *)(local_res8 + 0x25)) *
                 *(float *)(local_res8 + 0x28) +
                 (*(float *)(local_res8 + 0x26) * *(float *)(local_res8 + 0x25) -
                 *(float *)(local_res8 + 0x27) * *(float *)(local_res8 + 0x24)) *
                 *(float *)((longlong)local_res8 + 0x144) +
                 (*(float *)((longlong)local_res8 + 0x134) * *(float *)(local_res8 + 0x24) -
                 *(float *)(local_res8 + 0x26) * *(float *)((longlong)local_res8 + 0x124)) *
                 *(float *)(local_res8 + 0x29)) {
        *(byte *)((longlong)local_res8 + 0xfd) = *(byte *)((longlong)local_res8 + 0xfd) & 0xfd;
        if (pplVar2 == (longlong **)0x0) {
LAB_1803ddc7b:
          *(undefined1 *)((longlong)local_res8 + 0xff) = 1;
        }
        else if (((ulonglong)pplVar2[0x27] & 0x20) == 0) {
          if (((ulonglong)pplVar2[0x27] & 0x10) == 0) goto LAB_1803ddc7b;
          *(undefined1 *)((longlong)local_res8 + 0xff) = 2;
        }
        else {
          *(undefined1 *)((longlong)local_res8 + 0xff) = 0;
        }
      }
      else {
        *(byte *)((longlong)local_res8 + 0xfd) = *(byte *)((longlong)local_res8 + 0xfd) | 2;
        if (pplVar2 != (longlong **)0x0) {
          if (((ulonglong)pplVar2[0x27] & 0x20) != 0) {
            *(undefined1 *)((longlong)local_res8 + 0xff) = 0;
            goto LAB_1803ddc82;
          }
          if (((ulonglong)pplVar2[0x27] & 0x10) != 0) goto LAB_1803ddc7b;
        }
        *(undefined1 *)((longlong)local_res8 + 0xff) = 2;
      }
LAB_1803ddc82:
      local_270 = &local_res10;
      local_res10 = local_res8;
      if (local_res8 != (longlong ***)0x0) {
        (*(code *)(*local_res8)[5])();
      }
      FUN_1802b6530(ppplVar15,0,&local_res10,1);
      iVar22 = iVar22 + 1;
      if ((local_2a8 != (longlong ***)0x0) && (local_2a0 != (longlong *)0x0)) {
        if (local_276 != '\0') {
          mesh_compute_bounds();
        }
        mesh_end_static_edit_operation(&local_298);
        if ((char)local_278 != '\0') {
          mesh_wait_and_clear_edits(local_2a8);
        }
        if (local_278._1_1_ != '\0') {
          mesh_wait_and_clear_edits(local_2a8);
        }
        plVar1 = local_2a0;
        local_250 = local_2a0;
        local_2a0 = (longlong *)0x0;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
      }
      local_res10 = &local_298;
      mesh_end_static_edit_operation(&local_298);
      if (local_280 != (longlong *)0x0) {
        (**(code **)(*local_280 + 0x38))();
      }
      if (local_2a0 != (longlong *)0x0) {
        (**(code **)(*local_2a0 + 0x38))();
      }
      if (local_2a8 != (longlong ***)0x0) {
        (*(code *)(*local_2a8)[7])();
      }
      if (local_res8 != (longlong ***)0x0) {
        (*(code *)(*local_res8)[7])();
      }
    } while (iVar22 < iVar21);
  }
  FUN_1802b8050(ppplVar15,(longlong)ppplVar15 + 0x214,1);
  FUN_180345110(*(undefined8 *)(param_1 + 0x120),1,1,1,0);
  uVar14 = *(undefined8 *)(param_1 + 0x120);
  local_res10 = (longlong ***)&local_res8;
  local_res8 = ppplVar15;
  if (ppplVar15 != (longlong ***)0x0) {
    (*(code *)(*ppplVar15)[5])(ppplVar15);
  }
  local_res18 = (longlong ***)&local_res8;
  FUN_180349940(uVar14,local_res8,1);
  if (local_res8 != (longlong ***)0x0) {
    (*(code *)(*local_res8)[7])();
  }
  FUN_18034bae0(*(undefined8 *)(param_1 + 0x120));
  FUN_180341ca0(*(undefined8 *)(param_1 + 0x120));
  log_message_default(DAT_180d91db0,"Mesh index end \n");
  if (ppplVar15 != (longlong ***)0x0) {
    (*(code *)(*ppplVar15)[7])(ppplVar15);
  }
  return;
}




/* road_entity_create_mesh @ 0x1803dded0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void road_entity_create_mesh(longlong *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  undefined8 *_Dst;
  void *pvVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong *plVar20;
  float *pfVar21;
  undefined1 *puVar22;
  longlong lVar23;
  int iVar24;
  longlong *plVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  uint uVar29;
  longlong lVar30;
  int iVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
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
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  longlong local_res20;
  ulonglong in_stack_fffffffffffffcf8;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  longlong *local_2c8;
  longlong *local_2c0;
  undefined1 local_2b8 [8];
  undefined8 local_2b0;
  longlong *local_2a0;
  char local_298;
  char local_297;
  char local_296;
  float local_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  undefined8 *local_280;
  undefined8 *puStack_278;
  undefined8 *local_270;
  undefined4 local_268;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  longlong *local_218;
  longlong *plStack_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  float local_104;
  longlong **local_100;
  longlong **local_f8;
  
  lVar30 = _UNK_180b28918;
  local_198 = 0xfffffffffffffffe;
  if (((int)(*(longlong *)(param_1[0x22] + 0xd8) - *(longlong *)(param_1[0x22] + 0xd0) >> 3) != 0)
     && (param_1[0x13] != 0)) {
    param_1[0x26] = _DAT_180b28910;
    param_1[0x27] = lVar30;
    lVar30 = _UNK_180b28858;
    param_1[0x28] = _DAT_180b28850;
    param_1[0x29] = lVar30;
    local_280 = (undefined8 *)0x0;
    puStack_278 = (undefined8 *)0x0;
    puVar26 = (undefined8 *)0x0;
    local_270 = (undefined8 *)0x0;
    local_268 = 3;
    local_res20 = param_1[0x22];
    local_res10 = (longlong **)((ulonglong)local_res10 & 0xffffffff00000000);
    lVar30 = *(longlong *)(local_res20 + 0xd0);
    local_res8 = param_1;
    if (*(longlong *)(local_res20 + 0xd8) - lVar30 >> 3 != 0) {
      local_res18 = (longlong **)0x0;
      puVar27 = (undefined8 *)0x0;
      puVar17 = puVar26;
      do {
        puVar7 = puStack_278;
        puVar1 = *(undefined8 **)((longlong)local_res18 + lVar30);
        if (puStack_278 < puVar26) {
          uVar18 = puVar1[1];
          *puStack_278 = *puVar1;
          puStack_278[1] = uVar18;
          uVar18 = puVar1[3];
          puStack_278[2] = puVar1[2];
          puStack_278[3] = uVar18;
          uVar18 = puVar1[5];
          puStack_278[4] = puVar1[4];
          puStack_278[5] = uVar18;
          uVar18 = puVar1[7];
          puStack_278[6] = puVar1[6];
          puStack_278[7] = uVar18;
          _Dst = puVar27;
          iVar31 = (int)puVar17;
          puVar17 = puStack_278;
        }
        else {
          lVar23 = (longlong)puStack_278 - (longlong)puVar27 >> 6;
          lVar30 = lVar23 * 2;
          if (lVar23 == 0) {
            lVar30 = 1;
          }
          if (lVar30 == 0) {
            _Dst = (undefined8 *)0x0;
          }
          else {
            _Dst = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar30 << 6,
                                 CONCAT71((int7)((ulonglong)puStack_278 >> 8),3));
          }
          puVar17 = _Dst;
          if (puVar27 != puVar7) {
            uVar28 = (longlong)puVar7 - (longlong)puVar27;
            pvVar16 = memmove(_Dst,puVar27,uVar28);
            puVar17 = (undefined8 *)((longlong)pvVar16 + (uVar28 & 0xffffffffffffffc0));
          }
          uVar18 = puVar1[1];
          *puVar17 = *puVar1;
          puVar17[1] = uVar18;
          uVar18 = puVar1[3];
          puVar17[2] = puVar1[2];
          puVar17[3] = uVar18;
          uVar18 = puVar1[5];
          puVar17[4] = puVar1[4];
          puVar17[5] = uVar18;
          uVar4 = *(undefined4 *)((longlong)puVar1 + 0x34);
          uVar5 = *(undefined4 *)(puVar1 + 7);
          uVar6 = *(undefined4 *)((longlong)puVar1 + 0x3c);
          *(undefined4 *)(puVar17 + 6) = *(undefined4 *)(puVar1 + 6);
          *(undefined4 *)((longlong)puVar17 + 0x34) = uVar4;
          *(undefined4 *)(puVar17 + 7) = uVar5;
          *(undefined4 *)((longlong)puVar17 + 0x3c) = uVar6;
          if (puVar27 != (undefined8 *)0x0) {
            FUN_18074b280(puVar27);
          }
          puVar26 = _Dst + lVar30 * 8;
          iVar31 = (int)local_res10._0_4_;
          local_280 = _Dst;
          local_270 = puVar26;
        }
        puStack_278 = puVar17 + 8;
        uVar29 = iVar31 + 1;
        puVar17 = (undefined8 *)(ulonglong)uVar29;
        local_res10 = (longlong **)CONCAT44(local_res10._4_4_,uVar29);
        local_res18 = local_res18 + 1;
        lVar30 = *(longlong *)(local_res20 + 0xd0);
        puVar27 = _Dst;
      } while ((ulonglong)(longlong)(int)uVar29 <
               (ulonglong)(*(longlong *)(local_res20 + 0xd8) - lVar30 >> 3));
    }
    puVar26 = puStack_278;
    plVar25 = local_res8;
    iVar31 = 0;
    local_218 = (longlong *)0x0;
    plStack_210 = (longlong *)0x0;
    local_208 = 0;
    local_200 = 3;
    uVar28 = 10000;
    lVar30 = *(longlong *)(*(longlong *)(local_res8[3] + 0x20) + 0x994d0);
    if (lVar30 != 0) {
      plVar2 = *(longlong **)(lVar30 + 0x40);
      lVar23 = *plVar2;
      plVar20 = plVar2;
      if (lVar23 == 0) {
        plVar20 = plVar2 + 1;
        lVar23 = *plVar20;
        while (lVar23 == 0) {
          plVar20 = plVar20 + 1;
          lVar23 = *plVar20;
        }
      }
      iVar24 = -10000;
      while (lVar23 != plVar2[*(longlong *)(lVar30 + 0x48)]) {
        fVar35 = *(float *)(*(longlong *)(lVar23 + 8) + 0x7c);
        iVar15 = (int)fVar35;
        if (fVar35 <= (float)iVar24) {
          iVar15 = iVar24;
        }
        if (fVar35 < (float)(int)uVar28) {
          uVar28 = (ulonglong)(uint)(int)fVar35;
        }
        lVar23 = *(longlong *)(lVar23 + 0x10);
        while (iVar24 = iVar15, lVar23 == 0) {
          plVar20 = plVar20 + 1;
          lVar23 = *plVar20;
        }
      }
    }
    plVar20 = local_res8 + 0x23;
    if (*plVar20 == 0) {
      uVar18 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,CONCAT71((int7)(uVar28 >> 8),0x16));
      uVar18 = FUN_1802b58b0(uVar18);
      smart_ptr_assign_addref(plVar20,uVar18);
      lVar30 = plVar25[0x24];
      local_res10 = &local_res8;
      local_res8 = (longlong *)*plVar20;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      local_res18 = &local_res8;
      FUN_180349940(lVar30,local_res8,1);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    uVar18 = *(undefined8 *)(plVar25[3] + 0x20);
    FUN_180345110(plVar25[0x24],1,1,1,in_stack_fffffffffffffcf8 & 0xffffffffffffff00);
    lVar30 = plVar25[0x24];
    local_res10 = &local_res8;
    local_res8 = (longlong *)*plVar20;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    local_res18 = &local_res8;
    FUN_180349940(lVar30,local_res8,1);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    (**(code **)(*(longlong *)*plVar20 + 0xe8))();
    (**(code **)(*(longlong *)(*plVar20 + 0x1f0) + 0x10))((longlong *)(*plVar20 + 0x1f0),"__road__")
    ;
    uVar19 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar20 = (longlong *)mesh_construct(uVar19,1);
    local_res18 = (longlong **)plVar20;
    if (plVar20 != (longlong *)0x0) {
      (**(code **)(*plVar20 + 0x28))(plVar20);
    }
    (**(code **)(plVar20[2] + 0x10))(plVar20 + 2,"road_mesh");
    local_2c8 = (longlong *)0x0;
    local_2c0 = (longlong *)0x0;
    local_res8 = (longlong *)local_2b8;
    local_2a0 = (longlong *)0x0;
    local_2b0 = 0;
    local_2b8[0] = 0;
    FUN_18026b7e0(&local_2c8,plVar20,0);
    pfVar21 = (float *)FUN_18052efd0(plVar25[0x22],&local_1e8);
    local_248 = *(undefined8 *)(pfVar21 + 4);
    uStack_240 = *(undefined8 *)(pfVar21 + 6);
    local_238 = *(undefined8 *)(pfVar21 + 8);
    uStack_230 = *(undefined8 *)(pfVar21 + 10);
    fStack_2cc = pfVar21[0xf];
    fVar35 = (float)(double)plVar25[0x19];
    local_2d8 = pfVar21[0xc] - fVar35 * *pfVar21;
    fStack_2d4 = pfVar21[0xd] - fVar35 * pfVar21[1];
    fStack_2d0 = pfVar21[0xe] - fVar35 * pfVar21[2];
    local_2e8 = fVar35 * *pfVar21 + pfVar21[0xc];
    fStack_2e4 = pfVar21[0xd] + fVar35 * pfVar21[1];
    fStack_2e0 = pfVar21[0xe] + fVar35 * pfVar21[2];
    fStack_2dc = fStack_2cc;
    if ((char)plVar25[0x1a] != '\0') {
      physics_raycast_single(uVar18,&local_2d8,0x2031b189,&fStack_2d0);
      physics_raycast_single(uVar18,&local_2e8,0x2031b189,&fStack_2e0);
    }
    fStack_2d0 = fStack_2d0 + (float)(double)plVar25[0x18];
    fStack_2e0 = fStack_2e0 + (float)(double)plVar25[0x18];
    dVar32 = cos((double)plVar25[0x14] * _DAT_180b26e98);
    puVar27 = local_280;
    fVar35 = (float)dVar32;
    local_res10 = (longlong **)CONCAT44(local_res10._4_4_,fVar35);
    local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
    lVar30 = (longlong)puVar26 - (longlong)local_280 >> 6;
    fVar41 = local_2d8;
    fVar43 = fStack_2d4;
    fVar45 = fStack_2d0;
    fVar46 = fStack_2cc;
    fVar48 = local_2e8;
    fVar50 = fStack_2e4;
    fVar52 = fStack_2e0;
    fVar53 = fStack_2dc;
    if (lVar30 != 1) {
      do {
        iVar24 = 0;
        FUN_18052efd0(plVar25[0x22],&local_1e8);
        local_1f8 = local_1a8;
        uStack_1f0 = uStack_1a0;
        local_2e8 = local_1d8;
        fStack_2e4 = fStack_1d4;
        fStack_2e0 = fStack_1d0;
        fStack_2dc = fStack_1cc;
        local_290 = local_1b8;
        fStack_28c = fStack_1b4;
        fStack_288 = fStack_1b0;
        fStack_284 = fStack_1ac;
        if ((char)plVar25[0x1a] != '\0') {
          physics_raycast_single(uVar18,&local_290,0x2031b189,&fStack_288);
        }
        fVar37 = fStack_288 + (float)(double)plVar25[0x18];
        fVar38 = fStack_2e0;
        fVar39 = fStack_2e4;
        fVar40 = local_2e8;
        fVar55 = fStack_28c;
        do {
          iVar24 = iVar24 + 1;
          FUN_18052efd0(plVar25[0x22],&local_1e8,(float)iVar24 * DAT_180b268a0,iVar31);
          local_258 = local_1e8;
          uStack_250 = uStack_1e0;
          local_248 = CONCAT44(fStack_1d4,local_1d8);
          uStack_240 = CONCAT44(fStack_1cc,fStack_1d0);
          local_238 = local_1c8;
          uStack_230 = uStack_1c0;
          local_228 = local_1b8;
          fStack_224 = fStack_1b4;
          fStack_220 = fStack_1b0;
          fStack_21c = fStack_1ac;
          if ((char)plVar25[0x1a] != '\0') {
            physics_raycast_single(uVar18,&local_228,0x2031b189,&fStack_220);
          }
          fVar14 = fStack_21c;
          fVar13 = fStack_220;
          fVar12 = fStack_224;
          fVar11 = local_228;
          fVar8 = (float)local_248;
          fVar9 = local_248._4_4_;
          fVar10 = (float)uStack_240;
          fVar36 = SQRT((local_228 - local_290) * (local_228 - local_290) +
                        (fStack_224 - fVar55) * (fStack_224 - fVar55) +
                        (fStack_220 - fVar37) * (fStack_220 - fVar37));
          dVar32 = (double)fVar36;
          if ((((double)plVar25[0x15] <= dVar32 && dVar32 != (double)plVar25[0x15]) ||
              ((float)local_248 * fVar40 + local_248._4_4_ * fVar39 + (float)uStack_240 * fVar38 <
               fVar35)) ||
             (fVar42 = fVar41, fVar44 = fVar43, fVar33 = fVar45, fVar47 = fVar46, fVar49 = fVar48,
             fVar51 = fVar50, fVar34 = fVar52, fVar54 = fVar53, iVar24 == 999)) {
            fVar35 = (float)(double)plVar25[0x19];
            local_2e8 = local_228 - fVar35 * (float)local_258;
            fStack_2e4 = fStack_224 - fVar35 * local_258._4_4_;
            fStack_2e0 = fStack_220 - fVar35 * (float)uStack_250;
            local_2d8 = fVar35 * (float)local_258 + local_228;
            fStack_2d4 = fStack_224 + fVar35 * local_258._4_4_;
            fStack_2d0 = fStack_220 + fVar35 * (float)uStack_250;
            fVar36 = fVar36 + local_res8._0_4_;
            fStack_2cc = fStack_21c;
            fStack_2dc = fStack_21c;
            if ((char)plVar25[0x1a] != '\0') {
              physics_raycast_single(uVar18,&local_2e8,0x2031b189,&fStack_2e0);
              physics_raycast_single(uVar18,&local_2d8,0x2031b189,&fStack_2d0);
            }
            fVar54 = fStack_2cc;
            fVar51 = fStack_2d4;
            fVar49 = local_2d8;
            fVar47 = fStack_2dc;
            fVar44 = fStack_2e4;
            fVar42 = local_2e8;
            fVar33 = fStack_2e0 + (float)(double)plVar25[0x18];
            fVar34 = fStack_2d0 + (float)(double)plVar25[0x18];
            local_188 = local_290;
            local_17c = fStack_284;
            local_148 = local_2e8;
            fStack_144 = fStack_2e4;
            fStack_13c = fStack_2dc;
            local_138 = local_2d8;
            fStack_134 = fStack_2d4;
            fStack_12c = fStack_2cc;
            local_128 = local_1f8;
            uStack_120 = uStack_1f0;
            local_1f8 = local_1a8;
            uStack_1f0 = uStack_1a0;
            local_118 = local_1a8;
            uStack_110 = uStack_1a0;
            local_108 = local_res8._0_4_;
            local_100 = &local_2c8;
            local_f8 = &local_218;
            fStack_2d0 = fVar34;
            local_184 = fVar55;
            local_180 = fVar37;
            local_178 = fVar41;
            fStack_174 = fVar43;
            fStack_170 = fVar45;
            fStack_16c = fVar46;
            local_168 = fVar48;
            fStack_164 = fVar50;
            fStack_160 = fVar52;
            fStack_15c = fVar53;
            local_158 = fVar11;
            fStack_154 = fVar12;
            fStack_150 = fVar13;
            fStack_14c = fVar14;
            fStack_140 = fVar33;
            fStack_130 = fVar34;
            local_104 = fVar36;
            fStack_2e0 = fVar33;
            FUN_1803dcbb0(plVar25,&local_188);
            local_res8 = (longlong *)CONCAT44(local_res8._4_4_,fVar36);
            fVar37 = fVar13;
            fVar38 = fVar10;
            fVar39 = fVar9;
            fVar40 = fVar8;
            fVar55 = fVar12;
            local_290 = fVar11;
            fStack_28c = fVar12;
            fStack_288 = fVar13;
            fStack_284 = fVar14;
          }
          fVar35 = local_res10._0_4_;
          fVar41 = fVar42;
          fVar43 = fVar44;
          fVar45 = fVar33;
          fVar46 = fVar47;
          fVar48 = fVar49;
          fVar50 = fVar51;
          fVar52 = fVar34;
          fVar53 = fVar54;
        } while (iVar24 < 1000);
        iVar31 = iVar31 + 1;
      } while ((ulonglong)(longlong)iVar31 < lVar30 - 1U);
    }
    FUN_1802710b0(&local_2c8,0,1);
    iVar31 = FUN_180271040(local_2c0);
    if ((10 < iVar31) ||
       ((int)((int)local_2c0[0x11] + ((int)local_2c0[0x11] >> 0x1f & 3U)) >> 2 < iVar31)) {
      puVar22 = &DAT_180a6d643;
      if ((undefined1 *)local_2c8[3] != (undefined1 *)0x0) {
        puVar22 = (undefined1 *)local_2c8[3];
      }
      log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                    "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                    ,iVar31,puVar22,(int)local_2c0[0xc]);
    }
    local_298 = '\x01';
    if (local_2c0 != (longlong *)0x0) {
      if (local_296 != '\0') {
        mesh_compute_bounds(local_2c8);
      }
      mesh_end_static_edit_operation(local_2b8);
      if (local_298 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      if (local_297 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      plVar2 = local_2c0;
      local_res8 = local_2c0;
      local_2c0 = (longlong *)0x0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
    }
    lVar30 = plVar25[0x23];
    local_res10 = &local_res8;
    local_res8 = plVar20;
    (**(code **)(*plVar20 + 0x28))(plVar20);
    FUN_1802b6530(lVar30,0,&local_res8,1);
    plVar2 = (longlong *)plVar25[0x23];
    if (*(code **)(*plVar2 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(plVar2,(longlong)plVar2 + 0x214,0);
    }
    else {
      (**(code **)(*plVar2 + 0x170))();
    }
    plVar2 = (longlong *)plVar25[0x13];
    if (plVar2 != (longlong *)0x0) {
      plVar25 = (longlong *)plVar25[0x23];
      pcVar3 = *(code **)(*plVar25 + 0x128);
      local_res8 = plVar2;
      (**(code **)(*plVar2 + 0x28))();
      (*pcVar3)(plVar25,&local_res8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    if ((local_2c8 != (longlong *)0x0) && (local_2c0 != (longlong *)0x0)) {
      if (local_296 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_2b8);
      if (local_298 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      if (local_297 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      plVar25 = local_2c0;
      local_res8 = local_2c0;
      local_2c0 = (longlong *)0x0;
      if (plVar25 != (longlong *)0x0) {
        (**(code **)(*plVar25 + 0x38))();
      }
    }
    local_res8 = (longlong *)local_2b8;
    mesh_end_static_edit_operation(local_2b8);
    if (local_2a0 != (longlong *)0x0) {
      (**(code **)(*local_2a0 + 0x38))();
    }
    if (local_2c0 != (longlong *)0x0) {
      (**(code **)(*local_2c0 + 0x38))();
    }
    if (local_2c8 != (longlong *)0x0) {
      (**(code **)(*local_2c8 + 0x38))();
    }
    (**(code **)(*plVar20 + 0x38))(plVar20);
    plVar20 = plStack_210;
    for (plVar25 = local_218; local_res8 = plVar25, plVar25 != plVar20; plVar25 = plVar25 + 0xd) {
      local_res10 = (longlong **)(plVar25 + 9);
      if (*local_res10 != (longlong *)0x0) {
        FUN_18074b280();
      }
      if (*plVar25 != 0) {
        local_res8 = plVar25;
        FUN_18074b280();
      }
    }
    if (local_218 != (longlong *)0x0) {
      FUN_18074b280();
    }
    if (puVar27 != (undefined8 *)0x0) {
      FUN_18074b280(puVar27);
    }
  }
  return;
}




/* FUN_1803dec40 @ 0x1803dec40 */

void FUN_1803dec40(void)

{
  FUN_1803deda0();
  return;
}




/* FUN_1803dec60 @ 0x1803dec60 */

longlong * FUN_1803dec60(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *pvVar1;
  void *_Src_00;
  void *pvVar2;
  ulonglong uVar3;
  void *pvVar4;
  ulonglong uVar5;
  size_t sVar6;
  
  if (param_1 != param_2) {
    pvVar2 = (void *)*param_1;
    pvVar1 = (void *)param_2[1];
    _Src_00 = (void *)*param_2;
    sVar6 = (longlong)pvVar1 - (longlong)_Src_00;
    uVar5 = (longlong)sVar6 >> 3;
    if ((ulonglong)(param_1[2] - (longlong)pvVar2 >> 3) < uVar5) {
      if (uVar5 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 8,(char)param_1[3]);
      }
      if (_Src_00 != pvVar1) {
        memmove(pvVar2,_Src_00,sVar6);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      pvVar1 = (void *)((longlong)pvVar2 + uVar5 * 8);
      *param_1 = (longlong)pvVar2;
      param_1[1] = (longlong)pvVar1;
      param_1[2] = (longlong)pvVar1;
    }
    else {
      pvVar4 = (void *)param_1[1];
      uVar3 = (longlong)pvVar4 - (longlong)pvVar2 >> 3;
      if (uVar3 < uVar5) {
        sVar6 = uVar3 * 8;
        _Src = (void *)(sVar6 + (longlong)_Src_00);
        if (_Src_00 != _Src) {
          memmove(pvVar2,_Src_00,sVar6);
          pvVar4 = (void *)param_1[1];
        }
        if (_Src != pvVar1) {
          pvVar4 = memmove(pvVar4,_Src,(longlong)pvVar1 - (longlong)_Src);
          pvVar4 = (void *)((longlong)pvVar4 + ((longlong)pvVar1 - (longlong)_Src >> 3) * 8);
        }
        param_1[1] = (longlong)pvVar4;
      }
      else {
        if (_Src_00 != pvVar1) {
          pvVar2 = memmove(pvVar2,_Src_00,sVar6);
          pvVar2 = (void *)((longlong)pvVar2 + uVar5 * 8);
        }
        param_1[1] = (longlong)pvVar2;
      }
    }
  }
  return param_1;
}




/* FUN_1803deda0 @ 0x1803deda0 */

void FUN_1803deda0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 0xd) {
    if (plVar2[9] != 0) {
      FUN_18074b280();
    }
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1803dee30 @ 0x1803dee30 */

longlong FUN_1803dee30(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  void *pvVar3;
  longlong lVar4;
  ulonglong _Size;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  FUN_18073adc0();
  lVar4 = *(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48) >> 4;
  uVar1 = *(uint *)(param_2 + 0x60);
  *(uint *)(param_1 + 0x60) = uVar1;
  if (lVar4 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 4,uVar1 & 0xff,param_4,uVar5);
  }
  *(longlong *)(param_1 + 0x48) = lVar2;
  *(longlong *)(param_1 + 0x50) = lVar2;
  *(longlong *)(param_1 + 0x58) = lVar4 * 0x10 + lVar2;
  pvVar3 = *(void **)(param_1 + 0x48);
  _Src = *(void **)(param_2 + 0x48);
  if (_Src != *(void **)(param_2 + 0x50)) {
    _Size = (longlong)*(void **)(param_2 + 0x50) - (longlong)_Src;
    pvVar3 = memmove(pvVar3,_Src,_Size);
    pvVar3 = (void *)((longlong)pvVar3 + (_Size & 0xfffffffffffffff0));
  }
  *(void **)(param_1 + 0x50) = pvVar3;
  return param_1;
}




/* FUN_1803deee0 @ 0x1803deee0 */

void FUN_1803deee0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)param_1[1];
  puVar6 = (undefined4 *)*param_1;
  lVar10 = ((longlong)puVar12 - (longlong)puVar6) / 0x68;
  if (lVar10 == 0) {
    lVar10 = 1;
  }
  else {
    lVar10 = lVar10 * 2;
    if (lVar10 == 0) {
      lVar5 = 0;
      goto LAB_1803def63;
    }
  }
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x68,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar12 = (undefined4 *)param_1[1];
  puVar6 = (undefined4 *)*param_1;
LAB_1803def63:
  lVar8 = lVar5;
  if (puVar6 != puVar12) {
    lVar11 = lVar5 - (longlong)puVar6;
    puVar6 = puVar6 + 0x18;
    do {
      FUN_18073adc0(lVar8,puVar6 + -0x18);
      puVar7 = (undefined8 *)((longlong)puVar6 + lVar11 + -0x18);
      *puVar7 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar6) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar6) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar6) = *puVar6;
      uVar3 = *puVar7;
      *puVar7 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar6);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar6) = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar6);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar6) = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar6);
      *(undefined4 *)(lVar11 + (longlong)puVar6) = *puVar6;
      *puVar6 = uVar2;
      lVar8 = lVar8 + 0x68;
      puVar1 = puVar6 + 2;
      puVar6 = puVar6 + 0x1a;
    } while (puVar1 != puVar12);
  }
  FUN_1803dee30(lVar8,param_2);
  plVar4 = (longlong *)param_1[1];
  plVar9 = (longlong *)*param_1;
  if (plVar9 != plVar4) {
    do {
      if (plVar9[9] != 0) {
        FUN_18074b280();
      }
      if (*plVar9 != 0) {
        FUN_18074b280();
      }
      plVar9 = plVar9 + 0xd;
    } while (plVar9 != plVar4);
    plVar9 = (longlong *)*param_1;
  }
  if (plVar9 != (longlong *)0x0) {
    FUN_18074b280(plVar9);
  }
  *param_1 = lVar5;
  param_1[1] = lVar8 + 0x68;
  param_1[2] = lVar10 * 0x68 + lVar5;
  return;
}




/* decal_path_set_material @ 0x1803df0b0 */

void decal_path_set_material(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x10) == 0xe) {
    iVar2 = _stricmp(*(char **)(param_2 + 8),"Decal Material");
    if (iVar2 == 0) {
      FUN_1803df130(param_1);
      lVar1 = param_1[3];
      local_res18 = &local_res10;
      local_res10 = param_1;
      (**(code **)(*param_1 + 0x28))(param_1);
      FUN_18034d300(lVar1,&local_res10,6,param_4,uVar3);
    }
  }
  return;
}




/* FUN_1803df130 @ 0x1803df130 */

void FUN_1803df130(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18 [2];
  
  if (*(longlong *)(param_1 + 0x80) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (lVar1 == 0) {
      return;
    }
    iVar6 = FUN_180348dd0(lVar1,0,param_3,param_4,0xfffffffffffffffe);
    if (iVar6 == 0) {
      return;
    }
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x298,8,3);
    plVar9 = (longlong *)FUN_180354540(uVar7);
    plVar8 = (longlong *)FUN_180348ef0(*(undefined8 *)(param_1 + 0x18),&local_res8,0,0);
    plVar8 = (longlong *)*plVar8;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (plVar8 != (longlong *)0x0) {
      pcVar2 = *(code **)(*plVar9 + 0x158);
      if (*(code **)(*plVar8 + 0x168) == FUN_1802bf210) {
        plVar12 = plVar8 + 0x66;
      }
      else {
        plVar12 = (longlong *)(**(code **)(*plVar8 + 0x168))(plVar8);
      }
      (*pcVar2)(plVar9,plVar12);
      lVar11 = FUN_1802b6060(plVar8);
      if (lVar11 == 0) {
        return;
      }
      lVar11 = FUN_1802b6060(plVar8);
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(lVar11 + 0x1b8);
      FUN_18034a530(*(undefined8 *)(param_1 + 0x18),plVar8);
    }
    if (*(longlong *)(param_1 + 0x80) == 0) {
      return;
    }
    FUN_180349940(lVar1,plVar9,1);
    if (*(longlong *)(param_1 + 0x78) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x39) = 1;
      *(undefined8 *)(param_1 + 0x78) = 0;
    }
    pcVar2 = *(code **)(*plVar9 + 0x128);
    local_res8 = *(longlong **)(param_1 + 0x80);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    (*pcVar2)(plVar9,&local_res8);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    (**(code **)(*plVar9 + 0x1a0))(plVar9,*(longlong *)(param_1 + 0x80) + 0x290);
    lVar1 = *(longlong *)(param_1 + 0x80);
    uVar3 = *(undefined4 *)(lVar1 + 0x2a4);
    uVar4 = *(undefined4 *)(lVar1 + 0x2a8);
    uVar5 = *(undefined4 *)(lVar1 + 0x2ac);
    *(undefined4 *)(plVar9 + 0xc) = *(undefined4 *)(lVar1 + 0x2a0);
    *(undefined4 *)((longlong)plVar9 + 100) = uVar3;
    *(undefined4 *)(plVar9 + 0xd) = uVar4;
    *(undefined4 *)((longlong)plVar9 + 0x6c) = uVar5;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (lVar1 == 0) {
      return;
    }
    iVar6 = FUN_180348dd0(lVar1,0,param_3,param_4,0xfffffffffffffffe);
    if (iVar6 == 0) {
      return;
    }
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x298,8,3);
    plVar8 = (longlong *)FUN_180354540(uVar7);
    plVar9 = (longlong *)FUN_180348ef0(*(undefined8 *)(param_1 + 0x18),&local_res10,0,0);
    plVar9 = (longlong *)*plVar9;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    (**(code **)(*plVar9 + 0x140))(plVar9,&local_res8);
    pcVar2 = *(code **)(*plVar8 + 0x158);
    if (*(code **)(*plVar9 + 0x168) == FUN_1802bf210) {
      plVar12 = plVar9 + 0x66;
    }
    else {
      plVar12 = (longlong *)(**(code **)(*plVar9 + 0x168))(plVar9);
    }
    (*pcVar2)(plVar8,plVar12);
    FUN_18034a530(*(undefined8 *)(param_1 + 0x18),plVar9);
    FUN_180349940(lVar1,plVar8,1);
    iVar6 = FUN_180348dd0(*(undefined8 *)(param_1 + 0x18),7);
    if (iVar6 == 0) {
      return;
    }
    puVar10 = (undefined8 *)FUN_180348ef0(*(undefined8 *)(param_1 + 0x18),local_res18,7);
    plVar9 = (longlong *)*puVar10;
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x38))();
    }
    pcVar2 = *(code **)(*plVar9 + 0x128);
    local_res10 = *(longlong **)(param_1 + 0x80);
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x28))();
    }
    (*pcVar2)(plVar9,&local_res10);
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    (**(code **)(*plVar9 + 0x138))(plVar9,(ulonglong)local_res8 & 0xffffffff);
    if (*(longlong *)(param_1 + 0x78) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x39) = 1;
    }
  }
  *(longlong **)(param_1 + 0x78) = plVar9;
  FUN_1803df460(param_1);
  return;
}




/* FUN_1803df460 @ 0x1803df460 */

void FUN_1803df460(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x38) = 0;
  *(undefined1 *)(*(longlong *)(param_1 + 0x78) + 0x3a) = 1;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
  if (lVar1 != 0) {
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(param_1 + 0x78);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    scene_container_add_entity(lVar1,&local_res8,param_3,param_4,uVar2);
  }
  return;
}




/* FUN_1803df4c0 @ 0x1803df4c0 */

void FUN_1803df4c0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_1803df130();
  return;
}




/* FUN_1803df4d0 @ 0x1803df4d0 */

void FUN_1803df4d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *local_res8;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  if ((char)param_1[0x11] == '\0') {
    lVar1 = param_1[3];
    local_res8 = param_1;
    (**(code **)(*param_1 + 0x28))();
    FUN_18034d300(lVar1,&local_res8,7,param_4,uVar2);
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  return;
}




/* decal_path_material_editor_ui @ 0x1803df530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void decal_path_material_editor_ui(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0xe;
  strcpy_s(local_c0,0x40,"Decal Material");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 10;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_1803df640 @ 0x1803df640 */

void FUN_1803df640(longlong *param_1)

{
  if ((undefined **)*param_1 == decal_instance::vftable) {
    param_1[0xf] = 0;
    FUN_1803df130();
    return;
  }
  (*(code *)((undefined **)*param_1)[0xf])();
  return;
}




/* FUN_1803df670 @ 0x1803df670 */

undefined8 * FUN_1803df670(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = decal_instance::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803df6c0 @ 0x1803df6c0 */

undefined8 * FUN_1803df6c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  puVar5 = param_1;
  FUN_1803c87a0();
  *puVar5 = reverb_instance::vftable;
  puVar1 = puVar5 + 0x10;
  *puVar1 = rglString_base::vftable;
  puVar5[0x11] = 0;
  *(undefined4 *)(puVar5 + 0x12) = 0;
  *puVar1 = rglVarString::vftable;
  puVar5[0x13] = 0;
  puVar5[0x11] = 0;
  *(undefined4 *)(puVar5 + 0x12) = 0;
  puVar2 = puVar5 + 0x14;
  *puVar2 = rglString_base::vftable;
  puVar5[0x15] = 0;
  *(undefined4 *)(puVar5 + 0x16) = 0;
  *puVar2 = rglVarString::vftable;
  puVar5[0x17] = 0;
  puVar5[0x15] = 0;
  *(undefined4 *)(puVar5 + 0x16) = 0;
  puVar5[0x18] = 0;
  *(undefined1 *)(puVar5 + 0xf) = 0;
  *(undefined4 *)(puVar5 + 0x19) = 0;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (char *)0x0;
  local_70 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_78 = pcVar4;
  uVar3 = FUN_18074b310(pcVar4);
  *(undefined8 *)pcVar4 = s_Snapshot_Name_180b05208._0_8_;
  *(undefined4 *)(pcVar4 + 8) = s_Snapshot_Name_180b05208._8_4_;
  *(undefined2 *)(pcVar4 + 0xc) = s_Snapshot_Name_180b05208._12_2_;
  local_70 = 0xd;
  local_68._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_80,puVar1,0);
  local_80 = rglVarString::vftable;
  FUN_18074b280(pcVar4);
  local_78 = (char *)0x0;
  local_68 = (ulonglong)local_68._4_4_ << 0x20;
  local_80 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_58 = pcVar4;
  uVar3 = FUN_18074b310(pcVar4);
  local_48 = CONCAT44(local_48._4_4_,uVar3);
  *(undefined4 *)pcVar4 = s_Shape_180b051fc._0_4_;
  *(undefined2 *)(pcVar4 + 4) = s_Shape_180b051fc._4_2_;
  local_50 = 5;
  FUN_1803c9470(param_1,&local_60,puVar2,9);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar4);
  return param_1;
}




/* FUN_1803df8b0 @ 0x1803df8b0 */

undefined8 * FUN_1803df8b0(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  *param_1 = reverb_instance::vftable;
  if (param_1[0x18] != 0) {
    release_event_handle_by_id(param_1,*(undefined4 *)(param_1[0x18] + 0x50),param_3,param_4,0xfffffffffffffffe);
    plVar1 = (longlong *)param_1[0x18];
    param_1[0x18] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  if ((longlong *)param_1[0x18] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x18] + 0x38))();
  }
  param_1[0x14] = rglVarString::vftable;
  if (param_1[0x15] != 0) {
    FUN_18074b280();
  }
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x14] = rglString_base::vftable;
  param_1[0x10] = rglVarString::vftable;
  if (param_1[0x11] != 0) {
    FUN_18074b280();
  }
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x10] = rglString_base::vftable;
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* thunk_FUN_1803e0030 @ 0x1803df9c0 */

void thunk_FUN_1803e0030(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  undefined8 uStack_48;
  ulonglong uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  plVar5 = *(longlong **)(param_1 + 0xc0);
  uVar4 = *(undefined8 *)(lVar1 + 0x30);
  uStack_a0 = *(undefined8 *)(lVar1 + 0x38);
  uStack_98 = *(undefined8 *)(lVar1 + 0x40);
  uStack_90 = *(undefined8 *)(lVar1 + 0x48);
  uStack_88 = *(undefined8 *)(lVar1 + 0x50);
  uStack_80 = *(undefined8 *)(lVar1 + 0x58);
  uStack_78 = *(undefined8 *)(lVar1 + 0x60);
  uStack_70 = *(undefined8 *)(lVar1 + 0x68);
  uStack_68 = *(undefined8 *)(lVar1 + 0x70);
  uStack_60 = *(ulonglong *)(lVar1 + 0x78);
  uStack_58 = *(undefined8 *)(lVar1 + 0x80);
  uStack_50 = *(ulonglong *)(lVar1 + 0x88);
  uStack_48 = *(undefined8 *)(lVar1 + 0x90);
  uStack_40 = *(ulonglong *)(lVar1 + 0x98);
  fStack_b8 = *(float *)(lVar1 + 0xa0);
  fStack_b4 = *(float *)(lVar1 + 0xa4);
  fStack_b0 = *(float *)(lVar1 + 0xa8);
  uStack_ac = *(undefined4 *)(lVar1 + 0xac);
  fVar7 = *(float *)(DAT_180d91d00 + 0x1b8);
  fVar2 = *(float *)(DAT_180d91d00 + 0x1bc);
  fVar3 = *(float *)(DAT_180d91d00 + 0x1c0);
  if (plVar5 == (longlong *)0x0) {
    return;
  }
  cVar6 = '\0';
  uStack_a8 = uVar4;
  fStack_38 = fStack_b8;
  fStack_34 = fStack_b4;
  fStack_30 = fStack_b0;
  if (*(int *)(param_1 + 200) == 0) {
    uStack_a8._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
    uStack_a8._0_4_ = (float)uVar4;
    cVar6 = (float)uStack_a8 * (float)uStack_a8 + uStack_a8._4_4_ * uStack_a8._4_4_ +
            (float)uStack_a0 * (float)uStack_a0 <
            (fStack_b4 - fVar2) * (fStack_b4 - fVar2) + (fStack_b8 - fVar7) * (fStack_b8 - fVar7) +
            (fStack_b0 - fVar3) * (fStack_b0 - fVar3);
    uStack_2c = uStack_ac;
    if (!(bool)cVar6) goto LAB_1803e027b;
  }
  else {
    if (*(int *)(param_1 + 200) != 1) {
      return;
    }
    uStack_60 = uStack_60 & 0xffffffff;
    uStack_50 = uStack_50 & 0xffffffff;
    uStack_40 = uStack_40 & 0xffffffff;
    uStack_2c = 0x3f800000;
    matrix4_inverse(&uStack_68,&uStack_a8);
    fVar9 = (float)uStack_a8 * fVar7 + (float)uStack_98 * fVar2 + (float)uStack_88 * fVar3 +
            (float)uStack_78;
    fVar8 = uStack_a8._4_4_ * fVar7 + uStack_98._4_4_ * fVar2 + uStack_88._4_4_ * fVar3 +
            uStack_78._4_4_;
    fVar7 = (float)uStack_a0 * fVar7 + (float)uStack_90 * fVar2 + (float)uStack_80 * fVar3 +
            (float)uStack_70;
    if ((((fVar9 < DAT_180b27698) || (DAT_180b26e1c < fVar9)) || (fVar8 < DAT_180b27698)) ||
       (((DAT_180b26e1c < fVar8 || (fVar7 < DAT_180b27698)) || (DAT_180b26e1c < fVar7))))
    goto LAB_1803e0140;
LAB_1803e027b:
    if (*(char *)(param_1 + 0x78) == '\0') {
      (**(code **)(*plVar5 + 0xb0))(plVar5,&fStack_b8);
      (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x68))();
      *(undefined1 *)(param_1 + 0x78) = 1;
      return;
    }
  }
  if (cVar6 == '\0') {
    return;
  }
LAB_1803e0140:
  if (*(char *)(param_1 + 0x78) != '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5);
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  return;
}




/* thunk_FUN_1803dff20 @ 0x1803df9d0 */

void thunk_FUN_1803dff20(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plStackX_10;
  
  if (0 < *(int *)(param_1 + 0x90)) {
    puVar4 = (undefined8 *)
             create_event_by_name(param_1,&plStackX_10,param_1 + 0x80,
                           *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),1);
    uVar2 = *puVar4;
    *puVar4 = 0;
    plVar3 = *(longlong **)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (plStackX_10 != (longlong *)0x0) {
      (**(code **)(*plStackX_10 + 0x38))();
    }
  }
  iVar1 = *(int *)(param_1 + 0xb0);
  if (0 < iVar1) {
    if (iVar1 == 6) {
      lVar5 = 0;
      while (lVar6 = lVar5 + 1, *(char *)(*(longlong *)(param_1 + 0xa8) + lVar5) == "Sphere"[lVar5])
      {
        lVar5 = lVar6;
        if (lVar6 == 7) {
          *(undefined4 *)(param_1 + 200) = 0;
          return;
        }
      }
    }
    if (iVar1 == 3) {
      lVar5 = 0;
      do {
        lVar6 = lVar5 + 1;
        if (*(char *)(*(longlong *)(param_1 + 0xa8) + lVar5) != (&DAT_180b051f0)[lVar5]) {
          return;
        }
        lVar5 = lVar6;
      } while (lVar6 != 4);
      *(undefined4 *)(param_1 + 200) = 1;
    }
  }
  return;
}




/* FUN_1803df9e0 @ 0x1803df9e0 */

void FUN_1803df9e0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xd0,8,3);
  FUN_1803df6c0(uVar1,param_2,param_1);
  return;
}




/* physics_snapshot_editor_ui @ 0x1803dfa30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void physics_snapshot_editor_ui(undefined8 param_1)

{
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined ***local_160 [2];
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88 [11];
  undefined4 local_30;
  ulonglong local_28;
  
  local_150 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_168 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xd;
  strcpy_s(local_130,0x40,"Snapshot Name");
  conststring64_construct_from_string(local_88,&local_148);
  local_30 = 0;
  local_168 = 1;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  local_168 = 0;
  local_88[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 5;
  local_160[0] = local_88;
  strcpy_s(local_d0,0x40,"Shape");
  conststring64_construct_from_string(local_88,&local_e8);
  local_30 = 9;
  local_168 = 2;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  return;
}




/* physics_snapshot_create @ 0x1803dfbc0 */

void physics_snapshot_create(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *local_res18;
  
  iVar1 = *(int *)(param_2 + 0x10);
  if ((iVar1 != 0xd) || (iVar3 = strcmp(*(char **)(param_2 + 8),"Snapshot Name"), iVar3 != 0)) {
    if (iVar1 == 5) {
      lVar7 = 0;
      lVar8 = lVar7;
      do {
        lVar6 = lVar8 + 1;
        if (*(char *)(*(longlong *)(param_2 + 8) + lVar8) != "Shape"[lVar8]) {
          return;
        }
        lVar8 = lVar6;
      } while (lVar6 != 6);
      iVar1 = *(int *)(param_1 + 0xb0);
      if (0 < iVar1) {
        if (iVar1 == 6) {
          lVar8 = lVar7;
          while (lVar6 = lVar8 + 1,
                *(char *)(*(longlong *)(param_1 + 0xa8) + lVar8) == "Sphere"[lVar8]) {
            lVar8 = lVar6;
            if (lVar6 == 7) {
              *(undefined4 *)(param_1 + 200) = 0;
              return;
            }
          }
        }
        if (iVar1 == 3) {
          do {
            lVar8 = lVar7 + 1;
            if (*(char *)(*(longlong *)(param_1 + 0xa8) + lVar7) != (&DAT_180b051f0)[lVar7]) {
              return;
            }
            lVar7 = lVar8;
          } while (lVar8 != 4);
          *(undefined4 *)(param_1 + 200) = 1;
        }
      }
    }
    return;
  }
  plVar5 = *(longlong **)(param_1 + 0xc0);
  if (plVar5 != (longlong *)0x0) {
    if (*(char *)(param_1 + 0x78) != '\0') {
      (**(code **)(*plVar5 + 0x70))();
      plVar5 = *(longlong **)(param_1 + 0xc0);
    }
    release_event_handle_by_id(plVar5,(int)plVar5[10]);
    plVar5 = *(longlong **)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = 0;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
  }
  if (*(int *)(param_1 + 0x90) < 1) {
    return;
  }
  puVar4 = (undefined8 *)create_event_by_name();
  uVar2 = *puVar4;
  *puVar4 = 0;
  plVar5 = *(longlong **)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  if (local_res18 == (longlong *)0x0) {
    return;
  }
  (**(code **)(*local_res18 + 0x38))();
  return;
}




/* physics_shape_editor_ui @ 0x1803dfd90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void physics_shape_editor_ui(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  undefined4 *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  uVar6 = 0xfffffffffffffffe;
  if (*(int *)(param_2 + 0x10) == 5) {
    lVar1 = 0;
    do {
      lVar3 = lVar1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar3) != "Shape"[lVar3]) {
        return;
      }
      lVar1 = lVar3 + 1;
    } while (lVar3 + 1 != 6);
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(int)lVar3 + 0xb,0x180b05113,param_4,
                                   0xfffffffffffffffe);
    *pcVar4 = '\0';
    local_58 = pcVar4;
    uVar2 = FUN_18074b310(pcVar4);
    local_48 = CONCAT44(local_48._4_4_,uVar2);
    *(undefined4 *)pcVar4 = s_Sphere_180b051f4._0_4_;
    *(undefined2 *)(pcVar4 + 4) = s_Sphere_180b051f4._4_2_;
    pcVar4[6] = s_Sphere_180b051f4[6];
    local_50 = 6;
    vector_varstring_push_move(param_3,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (undefined4 *)0x0;
    local_30 = 0;
    puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar6);
    *(undefined1 *)puVar5 = 0;
    local_38 = puVar5;
    uVar2 = FUN_18074b310(puVar5);
    local_28 = CONCAT44(local_28._4_4_,uVar2);
    *puVar5 = _DAT_180b051f0;
    local_30 = 3;
    vector_varstring_push_move(param_3,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* physics_shape_create_sphere @ 0x1803dff20 */

void physics_shape_create_sphere(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *local_res10;
  
  if (0 < *(int *)(param_1 + 0x90)) {
    puVar4 = (undefined8 *)
             create_event_by_name(param_1,&local_res10,param_1 + 0x80,
                           *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x20),1);
    uVar2 = *puVar4;
    *puVar4 = 0;
    plVar3 = *(longlong **)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
  }
  iVar1 = *(int *)(param_1 + 0xb0);
  if (0 < iVar1) {
    if (iVar1 == 6) {
      lVar5 = 0;
      while (lVar6 = lVar5 + 1, *(char *)(*(longlong *)(param_1 + 0xa8) + lVar5) == "Sphere"[lVar5])
      {
        lVar5 = lVar6;
        if (lVar6 == 7) {
          *(undefined4 *)(param_1 + 200) = 0;
          return;
        }
      }
    }
    if (iVar1 == 3) {
      lVar5 = 0;
      do {
        lVar6 = lVar5 + 1;
        if (*(char *)(*(longlong *)(param_1 + 0xa8) + lVar5) != (&DAT_180b051f0)[lVar5]) {
          return;
        }
        lVar5 = lVar6;
      } while (lVar6 != 4);
      *(undefined4 *)(param_1 + 200) = 1;
    }
  }
  return;
}




/* FUN_1803e0030 @ 0x1803e0030 */

void FUN_1803e0030(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  plVar5 = *(longlong **)(param_1 + 0xc0);
  uVar4 = *(undefined8 *)(lVar1 + 0x30);
  uStack_a0 = *(undefined8 *)(lVar1 + 0x38);
  local_98 = *(undefined8 *)(lVar1 + 0x40);
  uStack_90 = *(undefined8 *)(lVar1 + 0x48);
  local_88 = *(undefined8 *)(lVar1 + 0x50);
  uStack_80 = *(undefined8 *)(lVar1 + 0x58);
  local_78 = *(undefined8 *)(lVar1 + 0x60);
  uStack_70 = *(undefined8 *)(lVar1 + 0x68);
  local_68 = *(undefined8 *)(lVar1 + 0x70);
  uStack_60 = *(ulonglong *)(lVar1 + 0x78);
  local_58 = *(undefined8 *)(lVar1 + 0x80);
  uStack_50 = *(ulonglong *)(lVar1 + 0x88);
  local_48 = *(undefined8 *)(lVar1 + 0x90);
  uStack_40 = *(ulonglong *)(lVar1 + 0x98);
  local_b8 = *(float *)(lVar1 + 0xa0);
  fStack_b4 = *(float *)(lVar1 + 0xa4);
  fStack_b0 = *(float *)(lVar1 + 0xa8);
  uStack_ac = *(undefined4 *)(lVar1 + 0xac);
  fVar7 = *(float *)(DAT_180d91d00 + 0x1b8);
  fVar2 = *(float *)(DAT_180d91d00 + 0x1bc);
  fVar3 = *(float *)(DAT_180d91d00 + 0x1c0);
  if (plVar5 == (longlong *)0x0) {
    return;
  }
  cVar6 = '\0';
  local_a8 = uVar4;
  local_38 = local_b8;
  fStack_34 = fStack_b4;
  fStack_30 = fStack_b0;
  if (*(int *)(param_1 + 200) == 0) {
    local_a8._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
    local_a8._0_4_ = (float)uVar4;
    cVar6 = (float)local_a8 * (float)local_a8 + local_a8._4_4_ * local_a8._4_4_ +
            (float)uStack_a0 * (float)uStack_a0 <
            (fStack_b4 - fVar2) * (fStack_b4 - fVar2) + (local_b8 - fVar7) * (local_b8 - fVar7) +
            (fStack_b0 - fVar3) * (fStack_b0 - fVar3);
    uStack_2c = uStack_ac;
    if (!(bool)cVar6) goto LAB_1803e027b;
  }
  else {
    if (*(int *)(param_1 + 200) != 1) {
      return;
    }
    uStack_60 = uStack_60 & 0xffffffff;
    uStack_50 = uStack_50 & 0xffffffff;
    uStack_40 = uStack_40 & 0xffffffff;
    uStack_2c = 0x3f800000;
    matrix4_inverse(&local_68,&local_a8);
    fVar9 = (float)local_a8 * fVar7 + (float)local_98 * fVar2 + (float)local_88 * fVar3 +
            (float)local_78;
    fVar8 = local_a8._4_4_ * fVar7 + local_98._4_4_ * fVar2 + local_88._4_4_ * fVar3 +
            local_78._4_4_;
    fVar7 = (float)uStack_a0 * fVar7 + (float)uStack_90 * fVar2 + (float)uStack_80 * fVar3 +
            (float)uStack_70;
    if ((((fVar9 < DAT_180b27698) || (DAT_180b26e1c < fVar9)) || (fVar8 < DAT_180b27698)) ||
       (((DAT_180b26e1c < fVar8 || (fVar7 < DAT_180b27698)) || (DAT_180b26e1c < fVar7))))
    goto LAB_1803e0140;
LAB_1803e027b:
    if (*(char *)(param_1 + 0x78) == '\0') {
      (**(code **)(*plVar5 + 0xb0))(plVar5,&local_b8);
      (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x68))();
      *(undefined1 *)(param_1 + 0x78) = 1;
      return;
    }
  }
  if (cVar6 == '\0') {
    return;
  }
LAB_1803e0140:
  if (*(char *)(param_1 + 0x78) != '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5);
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  return;
}




/* FUN_1803e02b0 @ 0x1803e02b0 */

undefined8 * FUN_1803e02b0(undefined8 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar3 = param_1;
  FUN_1803c87a0();
  *puVar3 = debug_script::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_58 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined4 *)pcVar2 = s_Value_180adf578._0_4_;
  *(undefined2 *)(pcVar2 + 4) = s_Value_180adf578._4_2_;
  local_50 = 5;
  local_48._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_60,param_1 + 0xf,2);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_58 = (char *)0x0;
  local_48 = (ulonglong)local_48._4_4_ << 0x20;
  local_60 = rglString_base::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_38 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined4 *)pcVar2 = s_Button_180ae926c._0_4_;
  *(undefined2 *)(pcVar2 + 4) = s_Button_180ae926c._4_2_;
  pcVar2[6] = s_Button_180ae926c[6];
  local_30 = 6;
  FUN_1803c9470(param_1,&local_40,(longlong)param_1 + 0x7c,0xb);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  return param_1;
}




/* FUN_1803e0440 @ 0x1803e0440 */

void * FUN_1803e0440(void *param_1,ulonglong param_2)

{
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803e0490 @ 0x1803e0490 */

void FUN_1803e0490(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  FUN_1803e02b0(uVar1,param_2,param_1);
  return;
}




/* FUN_1803e04d0 @ 0x1803e04d0 */

void FUN_1803e04d0(longlong *param_1)

{
  if ((undefined **)*param_1 != debug_script::vftable) {
    (*(code *)((undefined **)*param_1)[0xf])();
  }
  return;
}




/* editor_value_button_ui @ 0x1803e04f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void editor_value_button_ui(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined ***local_f0 [2];
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [32];
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68 [7];
  undefined4 local_30;
  ulonglong local_28;
  
  local_e0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<32>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 5;
  strcpy_s(local_c0,0x20,"Value");
  const_string32_init_from_string(local_68,&local_d8);
  local_30 = 2;
  local_f8 = 1;
  FUN_1803e0670(param_1,local_f0,local_68);
  local_f8 = 0;
  local_f0[0] = local_68;
  local_68[0] = rglString_base::vftable;
  local_d8 = rglString_base::vftable;
  local_a0 = rglConstString<32>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 6;
  strcpy_s(local_88,0x20,"Button");
  const_string32_init_from_string(local_68,&local_a0);
  local_30 = 0xb;
  local_f8 = 2;
  FUN_1803e0670(param_1,local_f0,local_68);
  return;
}




/* FUN_1803e0670 @ 0x1803e0670 */

longlong * FUN_1803e0670(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *local_res8;
  longlong local_res10;
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  puVar1 = (undefined8 *)(lVar4 + 0x20);
  local_res8 = puVar1;
  const_string128_init_from_string(puVar1,param_3);
  *(undefined4 *)(lVar4 + 0xb8) = *(undefined4 *)(param_3 + 0x38);
  local_res10 = lVar4;
  lVar5 = string_map_find_node(param_1,&local_res8,puVar1);
  if ((char)local_res8 == '\0') {
    *puVar1 = rglString_base::vftable;
    if (lVar4 != 0) {
      local_res8 = puVar1;
      FUN_18074b280(lVar4);
    }
    *param_2 = lVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (lVar5 != param_1) {
    if (*(int *)(lVar5 + 0x30) == 0) {
LAB_1803e0727:
      uVar8 = 1;
      goto LAB_1803e0732;
    }
    if (*(int *)(lVar4 + 0x30) != 0) {
      pbVar6 = *(byte **)(lVar5 + 0x28);
      lVar7 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
      do {
        bVar2 = *pbVar6;
        uVar3 = (uint)pbVar6[lVar7];
        if (bVar2 != uVar3) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar2 - uVar3) < 1) goto LAB_1803e0727;
    }
  }
  uVar8 = 0;
LAB_1803e0732:
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_1803e0790 @ 0x1803e0790 */

undefined8 * FUN_1803e0790(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = terrain_mesh_exporter::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined8 *)pcVar3 = s_Generate_180b05548._0_8_;
  pcVar3[8] = s_Generate_180b05548[8];
  local_30 = 8;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0xf,0xb);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return puVar2;
}



