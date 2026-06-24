/* Module 41: address range 0x1803607e0 .. 0x18037efc0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1803607e0 @ 0x1803607e0 */

void * FUN_1803607e0(longlong param_1)

{
  void *_Dst;
  
  _Dst = *(void **)(param_1 + 0xd0);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x1040,8,3);
    memset(_Dst,0,0x1040);
    LOCK();
    DAT_180e57a70 = 0;
    UNLOCK();
    *(void **)(param_1 + 0xd0) = _Dst;
  }
  return _Dst;
}




/* FUN_180360850 @ 0x180360850 */

void FUN_180360850(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar5 = param_3 >> 0xd;
  if (uVar5 == param_3 + param_4 >> 0xd) {
    memcpy(param_2,(void *)(*(longlong *)(param_1 + 8 + (ulonglong)uVar5 * 8) +
                           (ulonglong)(param_3 + uVar5 * -0x2000) * 0x40),(ulonglong)param_4 << 6);
    return;
  }
  if (param_4 != 0) {
    uVar6 = (ulonglong)param_4;
    do {
      lVar2 = *(longlong *)(param_1 + 8 + (ulonglong)(param_3 >> 0xd) * 8);
      lVar4 = (ulonglong)(param_3 + (param_3 >> 0xd) * -0x2000) * 0x40;
      uVar3 = ((undefined8 *)(lVar2 + lVar4))[1];
      *param_2 = *(undefined8 *)(lVar2 + lVar4);
      param_2[1] = uVar3;
      puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar4);
      uVar3 = puVar1[1];
      param_2[2] = *puVar1;
      param_2[3] = uVar3;
      puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar4);
      uVar3 = puVar1[1];
      param_2[4] = *puVar1;
      param_2[5] = uVar3;
      puVar1 = (undefined8 *)(lVar2 + 0x30 + lVar4);
      uVar3 = puVar1[1];
      param_2[6] = *puVar1;
      param_2[7] = uVar3;
      uVar6 = uVar6 - 1;
      param_2 = param_2 + 8;
      param_3 = param_3 + 1;
    } while (uVar6 != 0);
  }
  return;
}




/* FUN_180360900 @ 0x180360900 */

void FUN_180360900(ulonglong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  
  puVar12 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)0x0;
  if (puVar12 < (undefined8 *)param_1[2]) {
    param_1[1] = (ulonglong)(puVar12 + 4);
    *puVar12 = *param_2;
    *param_2 = 0;
    *(undefined1 *)(puVar12 + 1) = *(undefined1 *)(param_2 + 1);
    uVar5 = *(undefined8 *)((longlong)param_2 + 0x14);
    *(undefined8 *)((longlong)puVar12 + 0xc) = *(undefined8 *)((longlong)param_2 + 0xc);
    *(undefined8 *)((longlong)puVar12 + 0x14) = uVar5;
    return;
  }
  puVar9 = (undefined8 *)*param_1;
  lVar6 = (longlong)puVar12 - (longlong)puVar9 >> 5;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_1803609a7;
  }
  puVar7 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar12 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)*param_1;
LAB_1803609a7:
  puVar8 = puVar7;
  if (puVar9 != puVar12) {
    lVar10 = (longlong)puVar9 - (longlong)puVar7;
    do {
      *puVar8 = *(undefined8 *)(lVar10 + (longlong)puVar8);
      *(undefined8 *)(lVar10 + (longlong)puVar8) = 0;
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(lVar10 + 8 + (longlong)puVar8);
      puVar9 = (undefined8 *)(lVar10 + 0xc + (longlong)puVar8);
      uVar5 = puVar9[1];
      *(undefined8 *)((longlong)puVar8 + 0xc) = *puVar9;
      *(undefined8 *)((longlong)puVar8 + 0x14) = uVar5;
      puVar8 = puVar8 + 4;
    } while ((undefined8 *)(lVar10 + (longlong)puVar8) != puVar12);
  }
  *puVar8 = *param_2;
  *param_2 = 0;
  *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_2 + 1);
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar4 = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)((longlong)puVar8 + 0xc) = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)(puVar8 + 2) = uVar2;
  *(undefined4 *)((longlong)puVar8 + 0x14) = uVar3;
  *(undefined4 *)(puVar8 + 3) = uVar4;
  plVar1 = (longlong *)param_1[1];
  plVar11 = (longlong *)*param_1;
  if (plVar11 != plVar1) {
    do {
      if ((longlong *)*plVar11 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar11 + 0x38))();
      }
      plVar11 = plVar11 + 4;
    } while (plVar11 != plVar1);
    plVar11 = (longlong *)*param_1;
  }
  if (plVar11 != (longlong *)0x0) {
    FUN_18074b280(plVar11);
  }
  *param_1 = (ulonglong)puVar7;
  param_1[1] = (ulonglong)(puVar8 + 4);
  param_1[2] = (ulonglong)(puVar7 + lVar6 * 4);
  return;
}




/* FUN_180360a80 @ 0x180360a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180360a80(float *param_1,float *param_2,float *param_3)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 local_58 [88];
  
  pfVar14 = (float *)FUN_1801f0cb0(param_1,local_58,param_3 + 4);
  fVar13 = DAT_180b27598;
  fVar1 = param_1[5];
  fVar2 = param_1[6];
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  fVar8 = param_3[3];
  fVar3 = pfVar14[1];
  fVar4 = pfVar14[2];
  fVar9 = *param_1;
  fVar10 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar19 = fVar11 * fVar8 * _DAT_180b28a30;
  fVar20 = fVar12 * fVar6 * _UNK_180b28a34;
  fVar21 = fVar10 * fVar7 * _UNK_180b28a38;
  fVar22 = fVar12 * fVar8 * _UNK_180b28a3c;
  fVar15 = fVar9 * fVar6 * _DAT_180b28a30;
  fVar16 = fVar9 * fVar7 * _UNK_180b28a34;
  fVar17 = fVar9 * fVar8 * _UNK_180b28a38;
  fVar18 = fVar11 * fVar7 * _UNK_180b28a3c;
  param_2[4] = *pfVar14 + param_1[4];
  param_2[5] = fVar1 + fVar3;
  param_2[6] = fVar2 + fVar4;
  param_2[7] = fVar13;
  *param_2 = fVar22 + fVar18 + (fVar5 * fVar9 - fVar10 * fVar6);
  param_2[1] = fVar19 + fVar15 + (fVar5 * fVar10 - fVar12 * fVar7);
  param_2[2] = fVar20 + fVar16 + (fVar5 * fVar11 - fVar10 * fVar8);
  param_2[3] = fVar21 + fVar17 + (fVar5 * fVar12 - fVar11 * fVar6);
  return param_2;
}




/* FUN_180360b90 @ 0x180360b90 */

longlong FUN_180360b90(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 0x40;
  lVar2 = 0x40;
  lVar1 = param_1;
  do {
    asset_metadata_get_self(lVar1);
    lVar1 = lVar1 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar1 = param_1 + 0x820;
  do {
    asset_metadata_get_self(lVar1);
    lVar1 = lVar1 + 0x10;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined1 *)(param_1 + 0x1040) = 0;
  *(undefined8 *)(param_1 + 0x810) = 0;
  return param_1;
}




/* FUN_180360c10 @ 0x180360c10 */

float * FUN_180360c10(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  param_2[3] = 3.4028235e+38;
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[9];
  *param_2 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar1 = param_1[8];
  fVar2 = param_1[10];
  param_2[1] = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  param_2[2] = fVar1 * fVar1 + fVar7 * fVar7 + fVar2 * fVar2;
  return param_2;
}




/* FUN_180360ca0 @ 0x180360ca0 */

void FUN_180360ca0(longlong param_1,byte param_2)

{
  byte *_Buf;
  byte *pbVar1;
  void *pvVar2;
  void *_Dst;
  void *pvVar3;
  int iVar4;
  
  _Buf = *(byte **)(param_1 + 0xb0);
  iVar4 = 0;
  pbVar1 = _Buf;
  if (*(byte **)(param_1 + 0xb8) != _Buf) {
    while (*pbVar1 != param_2) {
      iVar4 = iVar4 + 1;
      pbVar1 = pbVar1 + 1;
      if ((ulonglong)((longlong)*(byte **)(param_1 + 0xb8) - (longlong)_Buf) <=
          (ulonglong)(longlong)iVar4) {
        return;
      }
    }
    pvVar3 = *(void **)(param_1 + 0xb8);
    pvVar2 = memchr(_Buf,(uint)param_2,(longlong)pvVar3 - (longlong)_Buf);
    _Dst = pvVar3;
    if (pvVar2 != (void *)0x0) {
      _Dst = pvVar2;
    }
    pvVar2 = (void *)((longlong)_Dst + 1);
    if (pvVar2 < pvVar3) {
      memmove(_Dst,pvVar2,(longlong)pvVar3 - (longlong)pvVar2);
      pvVar3 = *(void **)(param_1 + 0xb8);
    }
    *(longlong *)(param_1 + 0xb8) = (longlong)pvVar3 + -1;
  }
  return;
}




/* FUN_180360d40 @ 0x180360d40 */

void FUN_180360d40(longlong param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  ulonglong uVar3;
  char local_res10 [24];
  
  iVar2 = 0;
  pcVar1 = *(char **)(param_1 + 0xb0);
  uVar3 = (longlong)*(char **)(param_1 + 0xb8) - (longlong)pcVar1;
  if (*(char **)(param_1 + 0xb8) != pcVar1) {
    do {
      if (*pcVar1 == param_2) {
        return;
      }
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar3);
  }
  local_res10[0] = param_2;
  FUN_1801b9450((undefined8 *)(param_1 + 0xb0),local_res10);
  return;
}




/* FUN_180360d90 @ 0x180360d90 */

longlong FUN_180360d90(longlong param_1)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)DAT_180d91da8 >> 8);
  if ((*(int *)(DAT_180d91da8 + 0x4d0) != 0) && (*(char *)(param_1 + 0xa1) != '\0')) {
    return CONCAT71(uVar1,1);
  }
  return (ulonglong)uVar1 << 8;
}




/* FUN_180360db0 @ 0x180360db0 */

undefined8 * FUN_180360db0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = rglScene_view_clear_task::vftable;
  plVar1 = (longlong *)param_1[0x1a];
  param_1[0x1a] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)param_1[0x1a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1a] + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180360e40 @ 0x180360e40 */

undefined4 FUN_180360e40(void)

{
  return DAT_180da0bb8;
}




/* rglscene_view_meta_register @ 0x180360e50 */

undefined8 * rglscene_view_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xd;
  strcpy_s((char *)param_2[1],0x80,"rglScene_view");
  return param_2;
}




/* scene_view_set_default @ 0x180360ed0 */

longlong * scene_view_set_default(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  
  rgl_view_output_register();
  *param_1 = (longlong)rglScene_view::vftable;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0x44000000;
  *(undefined4 *)((longlong)param_1 + 0x5e4) = 0x44400000;
  *(undefined4 *)(param_1 + 0xbd) = 0x44800000;
  *(undefined4 *)((longlong)param_1 + 0x5ec) = 0x44c00000;
  *(undefined4 *)((longlong)param_1 + 0x5f4) = 0xab3abdf1;
  *(undefined4 *)((longlong)param_1 + 0x5fc) = 1;
  *(undefined4 *)(param_1 + 0xc0) = 1;
  *(undefined4 *)((longlong)param_1 + 0x604) = 1;
  param_1[0xc1] = 1;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  plVar2 = (longlong *)param_1[0xb3];
  param_1[0xb3] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0xb4];
  param_1[0xb4] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 0xbf) = 2;
  param_1[0xb6] = 0;
  *(undefined4 *)(param_1 + 0xbb) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x5dc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb5) = 0x400;
  iVar6 = 0;
  *(undefined4 *)((longlong)param_1 + 0x594) = 0;
  lVar9 = DAT_180d91da8;
  iVar1 = *(int *)(DAT_180d91da8 + 0xcb0);
  iVar5 = iVar6;
  if ((-1 < iVar1) && (iVar5 = iVar1, 2 < iVar1)) {
    iVar5 = 2;
  }
  *(int *)(param_1 + 0xb1) = iVar5;
  iVar1 = *(int *)(lVar9 + 0xd20);
  iVar5 = iVar6;
  if ((-1 < iVar1) && (iVar5 = iVar1, 3 < iVar1)) {
    iVar5 = 3;
  }
  *(int *)((longlong)param_1 + 0x58c) = iVar5;
  iVar1 = *(int *)(lVar9 + 0xd90);
  if ((-1 < iVar1) && (iVar6 = iVar1, 2 < iVar1)) {
    iVar6 = 2;
  }
  *(int *)(param_1 + 0xb2) = iVar6;
  *(undefined2 *)(param_1 + 199) = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xd3,8,2,ptr_holder_init_null,refcounted_release);
  param_1[0xe9] = 0;
  camera_init_defaults(param_1 + 0xea);
  param_1[0x116] = (longlong)rglString_base::vftable;
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  param_1[0x116] = (longlong)rglVarString::vftable;
  param_1[0x119] = 0;
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  plVar2 = param_1 + 0x11b;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[0x11c] = 0;
  *(undefined4 *)(param_1 + 0x11d) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0x11e] = 0;
  param_1[0x11c] = 0;
  *(undefined4 *)(param_1 + 0x11d) = 0;
  puVar3 = *(undefined1 **)(DAT_180d91d18 + 0xf908);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 1;
  }
  uVar7 = (undefined4)DAT_180b27018;
  uVar8 = (undefined4)((ulonglong)DAT_180b27018 >> 0x20);
  lVar9 = DAT_180b27018;
  if ((puVar3[0xd9] != '\0') && (iVar1 = *(int *)(DAT_180d91da8 + 0x4d0), iVar1 - 1U < 4)) {
    uVar7 = (undefined4)*(undefined8 *)(puVar3 + (longlong)iVar1 * 0x10 + -8);
    uVar8 = (undefined4)((ulonglong)*(undefined8 *)(puVar3 + (longlong)iVar1 * 0x10 + -8) >> 0x20);
    lVar9 = *(longlong *)(puVar3 + (longlong)iVar1 * 0x10);
  }
  param_1[0xa8] = CONCAT44(uVar8,uVar7);
  param_1[0xa9] = lVar9;
  plVar4 = (longlong *)param_1[0xe9];
  param_1[0xe9] = 0;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x115) = 1;
  plVar4 = (longlong *)param_1[0xd0];
  param_1[0xd0] = 0;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  plVar4 = (longlong *)param_1[0xcf];
  param_1[0xcf] = 0;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined1 *)((longlong)param_1 + 0xfc) = 1;
  *(undefined4 *)((longlong)param_1 + 0x8a9) = 0;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 5;
  *(undefined4 *)(param_1 + 0x23) = 5;
  *(undefined4 *)((longlong)param_1 + 0x8a4) = 0x1000101;
  *(undefined4 *)(param_1 + 0x1e) = 0xff000000;
  *(undefined4 *)(param_1 + 0xca) = 0xffffffff;
  *(undefined2 *)(param_1 + 0xe7) = 0x100;
  *(undefined4 *)(param_1 + 0x11a) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)((longlong)param_1 + 300) = 1;
  plVar4 = (longlong *)param_1[0xd1];
  param_1[0xd1] = 0;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  (**(code **)(*plVar2 + 0x10))(plVar2,"default");
  *(undefined1 *)(param_1 + 0x11f) = 0;
  param_1[0xa7] = 0;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0x3f800000;
  param_1[0xe8] = 0;
  *(undefined1 *)((longlong)param_1 + 0xa1) = 0;
  param_1[0x10] = param_1[0xf];
  if ((*(float *)(param_1 + 0xf) != 1.0) || (*(float *)((longlong)param_1 + 0x7c) != 1.0)) {
    param_1[0xf] = (longlong)&DAT_3f8000003f800000;
    (**(code **)(*param_1 + 0x78))(param_1);
  }
  *(undefined4 *)((longlong)param_1 + 0x8fc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x12d) = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  return param_1;
}




/* FUN_180361350 @ 0x180361350 */

void * FUN_180361350(void *param_1,ulonglong param_2)

{
  FUN_1803630f0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180361390 @ 0x180361390 */

void FUN_180361390(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  byte bVar7;
  bool bVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  double dVar9;
  double dVar10;
  
  if (*(char *)(param_1 + 299) != '\0') {
    plVar1 = (longlong *)(param_1 + 0x550);
    if ((*plVar1 != 0) && (cVar5 = FUN_180320eb0(), cVar5 != '\0')) {
      lVar6 = FUN_180225b20(extraout_XMM0_Qa,*plVar1 + 0x18,*(undefined4 *)(*plVar1 + 0x98));
      *(undefined4 *)(lVar6 + 0x90) = 0x3c888889;
      *(undefined4 *)(lVar6 + 0x40) = 0x40000000;
      smart_ptr_assign_addref(plVar1,lVar6);
    }
    if ((*(longlong *)(param_1 + 0x558) != 0) && (cVar5 = FUN_180320eb0(), cVar5 != '\0')) {
      lVar6 = FUN_180225b20(extraout_XMM0_Qa_00,*(longlong *)(param_1 + 0x558) + 0x18,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x558) + 0x98));
      *(undefined4 *)(lVar6 + 0x90) = 0x3c888889;
      *(undefined4 *)(lVar6 + 0x40) = 0x40000000;
      smart_ptr_assign_addref(param_1 + 0x558,lVar6);
    }
    if ((*(longlong *)(param_1 + 0x560) != 0) && (cVar5 = FUN_180320eb0(), cVar5 != '\0')) {
      lVar6 = FUN_180225b20(extraout_XMM0_Qa_01,*(longlong *)(param_1 + 0x560) + 0x18,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x560) + 0x98));
      *(undefined4 *)(lVar6 + 0x90) = 0x3c888889;
      *(undefined4 *)(lVar6 + 0x40) = 0x40000000;
      smart_ptr_assign_addref(param_1 + 0x560,lVar6);
    }
    if ((*(longlong *)(param_1 + 0x568) != 0) && (cVar5 = FUN_180320eb0(), cVar5 != '\0')) {
      lVar6 = FUN_180225b20(extraout_XMM0_Qa_02,*(longlong *)(param_1 + 0x568) + 0x18,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x568) + 0x98));
      *(undefined4 *)(lVar6 + 0x90) = 0x3c888889;
      *(undefined4 *)(lVar6 + 0x40) = 0x40000000;
      smart_ptr_assign_addref(param_1 + 0x568,lVar6);
    }
    if ((*(longlong *)(param_1 + 0x578) != 0) && (cVar5 = FUN_180320eb0(), cVar5 != '\0')) {
      lVar6 = FUN_180225b20(extraout_XMM0_Qa_03,*(longlong *)(param_1 + 0x578) + 0x18,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x578) + 0x98));
      *(undefined4 *)(lVar6 + 0x90) = 0x3c888889;
      *(undefined4 *)(lVar6 + 0x40) = 0x40000000;
      smart_ptr_assign_addref(param_1 + 0x578,lVar6);
    }
    if ((*(longlong *)(param_1 + 0x580) != 0) && (cVar5 = FUN_180320eb0(), cVar5 != '\0')) {
      lVar6 = FUN_180225b20(extraout_XMM0_Qa_04,*(longlong *)(param_1 + 0x580) + 0x18,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x580) + 0x98));
      *(undefined4 *)(lVar6 + 0x90) = 0x3c888889;
      *(undefined4 *)(lVar6 + 0x40) = 0x40000000;
      smart_ptr_assign_addref(param_1 + 0x580,lVar6);
    }
    if ((*(longlong *)(param_1 + 0x570) != 0) && (cVar5 = FUN_180320eb0(), cVar5 != '\0')) {
      lVar6 = FUN_180225b20(extraout_XMM0_Qa_05,*(longlong *)(param_1 + 0x570) + 0x18,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x570) + 0x98));
      *(undefined4 *)(lVar6 + 0x90) = 0x3c888889;
      *(undefined4 *)(lVar6 + 0x40) = 0x40000000;
      smart_ptr_assign_addref(param_1 + 0x570,lVar6);
    }
    lVar6 = *plVar1;
    if ((lVar6 != 0) && (lVar3 = *(longlong *)(lVar6 + 0x48), lVar3 != 0)) {
      lVar4 = *(longlong *)(param_1 + 0x748);
      if ((lVar4 == 0) ||
         (((*(float *)(lVar4 + 0x43b0) == 0.0 && (*(float *)(lVar4 + 0x43b4) == 0.0)) ||
          (*(char *)(DAT_180d91d18 + 0x1554) != '\0')))) {
        bVar7 = 0;
      }
      else {
        bVar7 = 1;
      }
      bVar8 = false;
      if (((byte)(*(uint *)(lVar6 + 0x10) >> 3) & 1) != bVar7) {
        cVar5 = FUN_180321b50(lVar3,lVar6,8,bVar7,0);
        bVar8 = cVar5 != '\0';
      }
      if (((byte)(*(uint *)(*plVar1 + 0x10) >> 0xb) & 1) != *(byte *)(param_1 + 0x12a)) {
        if ((bVar8) ||
           (cVar5 = FUN_180321b50(lVar3,*plVar1,0x800,*(byte *)(param_1 + 0x12a),0), cVar5 != '\0'))
        {
          bVar8 = true;
        }
        else {
          bVar8 = false;
        }
      }
      lVar6 = *(longlong *)(DAT_180d91d18 + 0xf908);
      dVar9 = DAT_180b27018;
      dVar10 = DAT_180b27018;
      if ((*(char *)(lVar6 + 0xd9) != '\0') &&
         (iVar2 = *(int *)(DAT_180d91da8 + 0x4d0), iVar2 - 1U < 4)) {
        dVar9 = *(double *)(lVar6 + -8 + (longlong)iVar2 * 0x10);
        dVar10 = *(double *)(lVar6 + (longlong)iVar2 * 0x10);
      }
      if ((dVar9 != *(double *)(param_1 + 0x540)) || (dVar10 != *(double *)(param_1 + 0x548))) {
        *(double *)(param_1 + 0x540) = dVar9;
        *(double *)(param_1 + 0x548) = dVar10;
        if (!bVar8) {
          FUN_180321b50(lVar3,*plVar1,0x80000000,0,1);
        }
      }
      *(undefined1 *)(param_1 + 0x12a) = 0;
    }
  }
  return;
}




/* FUN_180361720 @ 0x180361720 */

undefined8 *
FUN_180361720(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0xf,param_3,param_4,0,0xfffffffffffffffe);
  uVar5 = s_rglScene_view___180af25a0._12_4_;
  uVar4 = s_rglScene_view___180af25a0._8_4_;
  uVar3 = s_rglScene_view___180af25a0._4_4_;
  pcVar1 = (char *)param_2[1];
  *(undefined4 *)pcVar1 = s_rglScene_view___180af25a0._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar3;
  *(undefined4 *)(pcVar1 + 8) = uVar4;
  *(undefined4 *)(pcVar1 + 0xc) = uVar5;
  *(undefined4 *)(param_2 + 2) = 0xf;
  lVar2 = *(longlong *)(param_1 + 0x748);
  if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x7b0))) {
    iVar6 = *(int *)(param_2 + 2) + *(int *)(lVar2 + 0x7b0);
    FUN_180722b50(param_2,iVar6);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(lVar2 + 0x7a8),
           (longlong)(*(int *)(lVar2 + 0x7b0) + 1));
    *(int *)(param_2 + 2) = iVar6;
  }
  return param_2;
}




/* FUN_180361800 @ 0x180361800 */

longlong FUN_180361800(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined8 local_b8;
  longlong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined2 local_78;
  undefined1 local_76;
  undefined4 local_74;
  undefined1 local_70;
  undefined8 local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if ((char)param_1[0x11f] == '\0') {
    lVar7 = scene_view_create_unnamed();
    param_1[0xa7] = lVar7;
  }
  *(undefined1 *)(param_1 + 0x11f) = 0;
  lVar7 = param_1[0xa7];
  lVar9 = 0;
  if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0xe9c8) != 0)) {
    plVar1 = *(longlong **)(lVar7 + 0xe6a8);
    *(undefined8 *)(lVar7 + 0xe6a8) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  if (param_1[0xe9] == 0) goto LAB_180361bd4;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar8 = '\0';
  uVar5 = FUN_18074b310(pcVar8);
  uVar4 = s_rglScene_view__render___180afec58._12_4_;
  uVar3 = s_rglScene_view__render___180afec58._8_4_;
  uVar2 = s_rglScene_view__render___180afec58._4_4_;
  *(undefined4 *)pcVar8 = s_rglScene_view__render___180afec58._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  *(undefined8 *)(pcVar8 + 0x10) = s_rglScene_view__render___180afec58._16_8_;
  lVar7 = param_1[0xe9];
  iVar6 = *(int *)(lVar7 + 0x7b0);
  if (0 < iVar6) {
    if ((iVar6 != -0x17) && (uVar5 < iVar6 + 0x18U)) {
      pcVar8 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar8,iVar6 + 0x18U,0x10,0x13);
      FUN_18074b310(pcVar8);
      iVar6 = *(int *)(lVar7 + 0x7b0);
    }
    memcpy(pcVar8 + 0x17,*(void **)(lVar7 + 0x7a8),(longlong)(iVar6 + 1));
  }
  lVar9 = scene_view_init_screenshot_targets(param_1,param_2);
  if ((*(char *)((longlong)param_1 + 0x8a7) == '\0') ||
     (((char)param_1[0x114] != '\0' && ((int)param_1[0x23] < 0)))) {
    if (*(char *)((longlong)param_1 + 0x8a9) == '\0') {
      *(undefined2 *)(param_1 + 0x114) = 0x101;
      *(undefined1 *)(param_1[0xe9] + 0x994e0) = 1;
      *(undefined1 *)(param_1[0xe9] + 0x994e1) = 1;
    }
    else {
      *(undefined1 *)((longlong)param_1 + 0xfd) = 0;
      (**(code **)(*param_1 + 200))(param_1);
      scene_view_clear_all(param_1,1,1);
    }
  }
  else {
    local_d8 = 0;
    local_d0 = 0;
    local_cc = 0xffffffff;
    local_c6 = 0;
    local_c4 = 0xffffffff;
    local_c0 = 1;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 3;
    local_90 = 0;
    local_c8 = 0;
    if ((*(int *)(param_1[0xe9] + 0x2aa8) == 1) &&
       (iVar6 = scene_load_default_resources(param_1[0xe9],&local_d8), iVar6 != 0)) {
      *(int *)(param_1 + 0x11a) = (int)param_1[0x11a] + 1;
      if (100 < (int)param_1[0x11a]) {
        local_88 = 0;
        local_80 = 0;
        local_7c = 0xffffffff;
        local_78 = 1;
        local_76 = 0;
        local_74 = 0xffffffff;
        local_70 = 1;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 3;
        local_40 = 0;
        scene_load_default_resources(param_1[0xe9],&local_88);
        *(undefined4 *)(param_1 + 0x11a) = 0;
        if (local_60 != 0) {
          FUN_18074b280();
        }
      }
LAB_180361ae4:
      if (*(int *)((longlong)param_1 + 0x11c) != (int)param_1[0x23]) goto LAB_180361af2;
    }
    else {
      *(undefined1 *)((longlong)param_1 + 0x8a1) = 1;
      *(undefined1 *)(param_1[0xe9] + 0x994e1) = 1;
      if ((*(int *)(param_1[0xe9] + 0x2aa8) < 7) ||
         ((*(int *)(lVar9 + 0x17548) != 0 || (*(int *)(lVar9 + 0x1754c) != 0)))) goto LAB_180361ae4;
LAB_180361af2:
      if ((int)param_1[0x23] == 0) {
        *(undefined1 *)(DAT_180d91dd0 + 0x15f8) = 0;
      }
      else {
        *(undefined2 *)(param_1 + 0x114) = 0x101;
        *(undefined1 *)(param_1[0xe9] + 0x994e0) = 1;
        *(undefined1 *)(param_1[0xe9] + 0x994e1) = 1;
      }
      *(int *)(param_1 + 0x23) = (int)param_1[0x23] + -1;
    }
    if (local_b0 != 0) {
      FUN_18074b280();
    }
  }
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
LAB_180361bd4:
  param_1[0xa7] = 0;
  return lVar9;
}




/* FUN_180361c00 @ 0x180361c00 */

void FUN_180361c00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined1 local_46;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  if (*(int *)(param_1 + 0x100) == 0) {
    local_58 = 0;
    local_50 = 0;
    local_4c = 0xffffffff;
    local_46 = 0;
    local_44 = 0xffffffff;
    local_40 = 1;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 3;
    local_10 = 0;
    _local_48 = CONCAT11(*(undefined1 *)(*(longlong *)(param_1 + 0x748) + 0x11),1);
    scene_load_default_resources(*(longlong *)(param_1 + 0x748),&local_58,param_3,param_4,0xfffffffffffffffe);
    task_drain_all_queues();
    if (local_30 != 0) {
      FUN_18074b280();
    }
    *(float *)(param_1 + 0x104) = (float)(DAT_180d9d9c0 % 1000000000) * DAT_180b26804;
  }
  uVar1 = scene_view_create_unnamed(param_1);
  *(undefined8 *)(param_1 + 0x538) = uVar1;
  return;
}




/* FUN_180361d10 @ 0x180361d10 */

void FUN_180361d10(ulonglong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = *(longlong **)(param_1 + 0x748);
  *(longlong **)(param_1 + 0x748) = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  lVar2 = *(longlong *)(param_1 + 0x748);
  if (lVar2 == 0) {
    return;
  }
  puVar6 = (undefined8 *)(lVar2 + 0x994e8);
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(lVar2 + 0x99510));
  *(ulonglong *)(lVar4 + 0x20) = param_1;
  bVar8 = true;
  puVar3 = puVar6;
  puVar5 = *(undefined8 **)(lVar2 + 0x994f8);
  while (puVar5 != (undefined8 *)0x0) {
    bVar8 = param_1 < (ulonglong)puVar5[4];
    puVar3 = puVar5;
    if (bVar8) {
      puVar5 = (undefined8 *)puVar5[1];
    }
    else {
      puVar5 = (undefined8 *)*puVar5;
    }
  }
  puVar5 = puVar3;
  if (bVar8) {
    if (puVar3 != *(undefined8 **)(lVar2 + 0x994f0)) {
      puVar5 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_180361de4;
    }
  }
  else {
LAB_180361de4:
    if (*(ulonglong *)(lVar4 + 0x20) <= (ulonglong)puVar5[4]) {
      FUN_18074b280(lVar4);
      goto LAB_180361e24;
    }
  }
  if ((puVar3 == puVar6) || (*(ulonglong *)(lVar4 + 0x20) < (ulonglong)puVar3[4])) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  FUN_1807727b0(lVar4,puVar3,puVar6,uVar7,uVar9);
  *(longlong *)(lVar2 + 0x99508) = *(longlong *)(lVar2 + 0x99508) + 1;
LAB_180361e24:
  if (*(char *)(param_1 + 0x8a5) != '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x748) + 0x2d9b) = 1;
  }
  plVar1 = *(longlong **)(param_1 + 0x740);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,*(longlong *)(param_1 + 0x748) + 0x7a0);
  }
  return;
}




/* FUN_180361e70 @ 0x180361e70 */

void FUN_180361e70(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x748) != 0) {
    FUN_180409340(*(longlong *)(param_1 + 0x748) + 0x388,param_1,*(undefined8 *)(param_1 + 0x688));
    return;
  }
  return;
}




/* scene_view_set_main_map @ 0x180361ea0 */

void scene_view_set_main_map(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  char *_Str;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 0x748) != 0) {
    pcVar1 = *(char **)(*(longlong *)(param_1 + 0x748) + 0x7a8);
    _Str = "";
    if (pcVar1 != (char *)0x0) {
      _Str = pcVar1;
    }
    pcVar1 = strstr(_Str,"Main_map");
    if (pcVar1 == (char *)0x0) {
      if (*(char *)(param_1 + 0xfd) == '\0') {
        return;
      }
      lVar2 = *(longlong *)(param_1 + 0x748);
    }
    else {
      lVar2 = *(longlong *)(param_1 + 0x748);
      if (*(char *)(lVar2 + 200) != '\0') {
        return;
      }
    }
    vector_push_uint(param_2,lVar2 + 0xc0);
    vector_push_uint(param_2,*(longlong *)(param_1 + 0x748) + 0xc4);
  }
  return;
}




/* scene_load_sack_bin @ 0x180361f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void scene_load_sack_bin(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  uint *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 auStack_e8 [32];
  undefined **ppuStack_c8;
  undefined1 *puStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined **ppuStack_a8;
  undefined4 *puStack_a0;
  undefined4 uStack_98;
  ulonglong uStack_90;
  undefined8 uStack_88;
  undefined **ppuStack_80;
  ulonglong *puStack_78;
  undefined4 uStack_70;
  ulonglong auStack_68 [2];
  undefined **ppuStack_58;
  char *pcStack_50;
  undefined4 uStack_48;
  char acStack_40 [16];
  ulonglong uStack_30;
  
  lVar12 = *(longlong *)(param_1 + 0x748);
  if (lVar12 == 0) {
    return;
  }
  uStack_88 = 0xfffffffffffffffe;
  uStack_30 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  if (*(longlong *)(lVar12 + 0x994d0) == 0) {
    return;
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar12 + 0x994d0) + 0x70);
  lVar9 = lVar1 + 0x370;
  tree_node_recursive_destructor(lVar9,*(undefined8 *)(lVar1 + 0x380));
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar1 + 0x378) = lVar9;
  *(undefined8 *)(lVar1 + 0x380) = 0;
  *(undefined1 *)(lVar1 + 0x388) = 0;
  *(undefined8 *)(lVar1 + 0x390) = 0;
  lVar9 = *(longlong *)(lVar1 + 800);
  if (lVar9 != 0) {
    *(longlong *)lVar9 = lVar9;
    *(longlong *)(lVar9 + 8) = lVar9;
    *(undefined8 *)(lVar9 + 0x10) = 0;
    *(undefined1 *)(lVar9 + 0x18) = 0;
    *(undefined8 *)(lVar9 + 0x20) = 0;
  }
  linked_list_clear(lVar1 + 0x330);
  lVar9 = lVar1 + 0x10;
  lVar11 = 6;
  do {
    FUN_180210d00(lVar9);
    lVar9 = lVar9 + 0x70;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  plVar2 = *(longlong **)(*(longlong *)(lVar12 + 0x994d0) + 0x40);
  lVar9 = *plVar2;
  plVar10 = plVar2;
  if (lVar9 == 0) {
    plVar10 = plVar2 + 1;
    lVar9 = *plVar10;
    while (lVar9 == 0) {
      plVar10 = plVar10 + 1;
      lVar9 = *plVar10;
    }
  }
  lVar12 = plVar2[*(longlong *)(*(longlong *)(lVar12 + 0x994d0) + 0x48)];
  while (lVar9 != lVar12) {
    lVar11 = *(longlong *)(lVar9 + 8);
    lVar16 = lVar11 + 0x610;
    puVar4 = *(undefined8 **)(lVar11 + 0x620);
    while (puVar4 != (undefined8 *)0x0) {
      physx_callback_node_destroy_recursive(lVar16,*puVar4);
      puVar3 = (undefined8 *)puVar4[1];
      FUN_18074b280(puVar4);
      puVar4 = puVar3;
    }
    *(longlong *)lVar16 = lVar16;
    *(longlong *)(lVar11 + 0x618) = lVar16;
    *(undefined8 *)(lVar11 + 0x620) = 0;
    *(undefined1 *)(lVar11 + 0x628) = 0;
    *(undefined8 *)(lVar11 + 0x630) = 0;
    lVar9 = *(longlong *)(lVar9 + 0x10);
    while (lVar9 == 0) {
      plVar10 = plVar10 + 1;
      lVar9 = *plVar10;
    }
  }
  uVar8 = 0;
  ppuStack_c8 = rglVarString::vftable;
  uStack_b0 = 0;
  puStack_c0 = (undefined1 *)0x0;
  uStack_b8 = 0;
  if (*(int *)(lVar1 + 0x2e0) != 0) {
    iVar5 = *(int *)(lVar1 + 0x2e0) + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puStack_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puStack_c0 = 0;
    uVar14 = (ulonglong)puStack_c0 & 0xffffffffffc00000;
    if (uVar14 != 0) {
      lVar12 = ((longlong)puStack_c0 - uVar14 >> 0x10) * 0x50 + 0x80 + uVar14;
      puVar13 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
      if ((*(byte *)((longlong)puVar13 + 0xe) & 2) == 0) {
        uVar8 = puVar13[7];
        if (0x3ffffff < uVar8) {
          uVar8 = *puVar13 << 0x10;
        }
      }
      else {
        uVar8 = puVar13[7];
        if (uVar8 < 0x4000000) {
          uVar15 = (ulonglong)uVar8;
        }
        else {
          uVar15 = (ulonglong)*puVar13 << 0x10;
        }
        if (0x3ffffff < uVar8) {
          uVar8 = *puVar13 << 0x10;
        }
        uVar8 = uVar8 - (int)(((longlong)puStack_c0 -
                              (((longlong)((longlong)puVar13 + (-0x80 - uVar14)) / 0x50) * 0x10000 +
                              uVar14)) % uVar15);
      }
    }
    uStack_b0 = CONCAT44(uStack_b0._4_4_,uVar8);
    if (*(int *)(lVar1 + 0x2e0) != 0) {
      memcpy(puStack_c0,*(void **)(lVar1 + 0x2d8),(ulonglong)(*(int *)(lVar1 + 0x2e0) + 1));
      uStack_b8 = *(undefined4 *)(lVar1 + 0x2e0);
      uStack_b0 = CONCAT44(*(undefined4 *)(lVar1 + 0x2ec),(undefined4)uStack_b0);
      goto LAB_1801dcbcf;
    }
  }
  if (*(longlong *)(lVar1 + 0x2d8) != 0) {
    uStack_b8 = 0;
    if (puStack_c0 != (undefined1 *)0x0) {
      *puStack_c0 = 0;
    }
    uStack_b0 = uStack_b0 & 0xffffffff;
  }
LAB_1801dcbcf:
  ppuStack_80 = rglVarString::vftable;
  auStack_68[0] = 0;
  puStack_78 = (ulonglong *)0x0;
  uStack_70 = 0;
  puVar7 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar7 = 0;
  puStack_78 = (ulonglong *)puVar7;
  uVar6 = FUN_18074b310(puVar7);
  auStack_68[0] = CONCAT44(auStack_68[0]._4_4_,uVar6);
  *puVar7 = DAT_180aeefb0;
  *(undefined2 *)(puVar7 + 1) = DAT_180aeefb4;
  uStack_70 = 5;
  remove_all_files_with_extension(&ppuStack_c8,&ppuStack_80);
  ppuStack_80 = rglVarString::vftable;
  if (puStack_78 != (ulonglong *)0x0) {
    FUN_18074b280();
  }
  puStack_78 = (ulonglong *)0x0;
  auStack_68[0] = auStack_68[0] & 0xffffffff00000000;
  ppuStack_80 = rglString_base::vftable;
  ppuStack_a8 = rglVarString::vftable;
  uStack_90 = 0;
  puStack_a0 = (undefined4 *)0x0;
  uStack_98 = 0;
  puVar7 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar7 = 0;
  puStack_a0 = puVar7;
  uVar6 = FUN_18074b310(puVar7);
  uStack_90 = CONCAT44(uStack_90._4_4_,uVar6);
  *puVar7 = DAT_180adf67c;
  *(undefined1 *)(puVar7 + 1) = DAT_180adf680;
  uStack_98 = 4;
  remove_all_files_with_extension(&ppuStack_c8,&ppuStack_a8);
  ppuStack_a8 = rglVarString::vftable;
  if (puStack_a0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  puStack_a0 = (undefined4 *)0x0;
  uStack_90 = uStack_90 & 0xffffffff00000000;
  ppuStack_a8 = rglString_base::vftable;
  ppuStack_80 = rglConstString<16>::vftable;
  puStack_78 = auStack_68;
  auStack_68[0] = auStack_68[0] & 0xffffffffffffff00;
  uStack_70 = 5;
  strcpy_s((char *)auStack_68,0x10,".sack");
  remove_all_files_with_extension(&ppuStack_c8,&ppuStack_80);
  ppuStack_80 = rglString_base::vftable;
  ppuStack_58 = rglConstString<16>::vftable;
  pcStack_50 = acStack_40;
  acStack_40[0] = '\0';
  uStack_48 = 4;
  strcpy_s(acStack_40,0x10,".bin");
  remove_all_files_with_extension(&ppuStack_c8,&ppuStack_58);
  ppuStack_58 = rglString_base::vftable;
  ppuStack_c8 = rglVarString::vftable;
  if (puStack_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* scene_view_init_screenshot_targets @ 0x180361f60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong scene_view_init_screenshot_targets(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  char cVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  undefined1 auStack_298 [32];
  undefined4 local_278;
  longlong *local_268;
  int local_260;
  int iStack_25c;
  undefined8 local_258;
  longlong *local_250;
  longlong *local_248;
  uint local_240;
  uint local_23c;
  undefined4 local_238;
  undefined8 local_234;
  undefined4 local_22c;
  undefined4 local_228;
  longlong *local_220;
  uint local_218;
  uint local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined1 local_1f4;
  undefined8 local_1f3;
  undefined4 local_1e8;
  undefined1 local_1e4;
  longlong local_1e0;
  longlong local_1d8;
  longlong *local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  longlong *local_1a8;
  undefined8 local_1a0;
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  char local_180 [136];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [136];
  ulonglong local_58;
  
  local_1a0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  lVar1 = param_1[0xa7];
  lVar2 = param_1[0xe9];
  iVar18 = 0;
  lVar16 = *(longlong *)(lVar2 + 0x99538);
  local_248 = param_2;
  if (*(longlong *)(lVar2 + 0x99540) - lVar16 >> 6 != 0) {
    lVar17 = 0;
    do {
      plVar11 = *(longlong **)(lVar17 + 0x38 + lVar16);
      local_1e0 = lVar2;
      local_1d8 = lVar1;
      if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_1d8);
      iVar18 = iVar18 + 1;
      lVar17 = lVar17 + 0x40;
      lVar16 = *(longlong *)(lVar2 + 0x99538);
    } while ((ulonglong)(longlong)iVar18 < (ulonglong)(*(longlong *)(lVar2 + 0x99540) - lVar16 >> 6)
            );
  }
  if (*(char *)(lVar2 + 0x10) == '\0') {
    scene_start_early_render_jobs(lVar2,lVar1);
  }
  *(undefined1 *)(lVar2 + 0x10) = 0;
  iStack_25c = (int)*(float *)(lVar1 + 0x16c3c);
  local_260 = (int)*(float *)(lVar1 + 0x16c38);
  lVar2 = *(longlong *)(DAT_180d91d18 + 0xf908);
  if ((lVar2 == 0) ||
     (cVar8 = (**(code **)(**(longlong **)(lVar1 + 0x8580) + 0x80))(), cVar8 == '\0')) {
    cVar8 = '\0';
  }
  else {
    cVar8 = '\x01';
  }
  cVar13 = (char)param_1[0x14];
  if (cVar13 != cVar8) {
    *(char *)(param_1 + 0x14) = cVar8;
    (**(code **)(*param_1 + 0x78))(param_1);
    cVar13 = (char)param_1[0x14];
  }
  if (cVar13 == '\0') {
    plVar11 = (longlong *)CONCAT44(iStack_25c,local_260);
  }
  else if ((*(char *)(lVar2 + 0xd8) == '\0') || (*(int *)(DAT_180d91da8 + 0x4d0) + -1 < 0)) {
    plVar11 = (longlong *)CONCAT44(iStack_25c,local_260);
    local_250 = plVar11;
  }
  else {
    dlss_get_optimal_settings(lVar2,&local_250);
    plVar11 = local_250;
  }
  local_268 = plVar11;
  local_258 = plVar11;
  if (*(int *)(lVar1 + 0x1bec) == 0) {
    *(int *)(lVar1 + 0x8588) = (int)param_1[0xc];
    *(undefined4 *)(lVar1 + 0x858c) = *(undefined4 *)((longlong)param_1 + 100);
    *(int *)(lVar1 + 0x8590) = (int)*(float *)(param_1 + 0xd);
    *(int *)(lVar1 + 0x8594) = (int)*(float *)((longlong)param_1 + 0x6c);
    *(longlong *)(lVar1 + 0x8598) = param_1[0xf];
    *(longlong *)(lVar1 + 0x85a0) = param_1[0x10];
    *(longlong *)(lVar1 + 0x85a8) = param_1[0x11];
    *(longlong *)(lVar1 + 0x85b0) = param_1[0x12];
    *(longlong *)(lVar1 + 0x85b8) = param_1[0xe];
    lVar2 = param_1[9];
    *(longlong *)(lVar1 + 0x16c30) = param_1[8];
    *(longlong *)(lVar1 + 0x16c38) = lVar2;
    *(longlong *)(lVar1 + 0x16c40) = param_1[10];
    *(float *)(lVar1 + 0x16c38) = (float)(int)plVar11;
    *(float *)(lVar1 + 0x16c3c) = (float)(int)((ulonglong)plVar11 >> 0x20);
  }
  else {
    uVar9 = *(uint *)(lVar1 + 0x1bf0);
    uVar10 = *(uint *)(lVar1 + 0x1bf4);
    *(uint *)(lVar1 + 0x8588) = uVar9;
    *(uint *)(lVar1 + 0x858c) = uVar10;
    *(uint *)(lVar1 + 0x8590) = uVar9;
    *(uint *)(lVar1 + 0x8594) = uVar10;
    *(float *)(lVar1 + 0x16c38) = (float)(int)uVar9;
    *(float *)(lVar1 + 0x16c3c) = (float)(int)uVar10;
    local_278 = *(undefined4 *)(lVar1 + 0x148);
    FUN_1802c8a50(lVar1 + 0x30);
    FUN_180289a90(lVar1);
    uVar7 = _UNK_180b281f8;
    uVar12 = _DAT_180b281f0;
    lVar2 = param_1[0xcf];
    lVar16 = param_1[0xd0];
    bVar3 = true;
    if ((lVar2 == 0) || (*(ushort *)(lVar2 + 0x32c) != uVar9)) {
      bVar3 = false;
    }
    if ((lVar2 == 0) || (*(ushort *)(lVar2 + 0x32e) != uVar10)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((lVar16 == 0) || (*(ushort *)(lVar16 + 0x32c) != uVar9)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if ((lVar16 == 0) || (*(ushort *)(lVar16 + 0x32e) != uVar10)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (((((lVar2 == 0) || (lVar16 == 0)) || (!bVar3)) || ((!bVar4 || (!bVar5)))) || (!bVar6)) {
      do {
        local_1d0 = (longlong *)param_1[0xcf];
        param_1[0xcf] = 0;
        if (local_1d0 != (longlong *)0x0) {
          (**(code **)(*local_1d0 + 0x38))();
        }
        local_1c8 = (longlong *)param_1[0xd0];
        param_1[0xd0] = 0;
        if (local_1c8 != (longlong *)0x0) {
          (**(code **)(*local_1c8 + 0x38))();
        }
        *(float *)(lVar1 + 0x16c38) = (float)(int)uVar9;
        *(float *)(lVar1 + 0x16c3c) = (float)(int)uVar10;
        local_210 = 1;
        local_20c = 1;
        local_204 = uVar12;
        uStack_1fc = uVar7;
        local_1f3 = 1;
        local_1f4 = 0;
        local_1e4 = 0;
        local_208 = 1;
        local_1e8 = *(undefined4 *)(param_1[0xe9] + 0xc0);
        local_198 = rglConstString<128>::vftable;
        local_190 = local_180;
        local_180[0] = '\0';
        local_188 = 0xe;
        local_218 = uVar9;
        local_214 = uVar10;
        strcpy_s(local_180,0x80,"screen_shot_rt");
        plVar11 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_198,&local_218);
        lVar2 = *plVar11;
        *plVar11 = 0;
        local_1c0 = (longlong *)param_1[0xcf];
        param_1[0xcf] = lVar2;
        if (local_1c0 != (longlong *)0x0) {
          (**(code **)(*local_1c0 + 0x38))();
        }
        if (local_1b8 != (longlong *)0x0) {
          (**(code **)(*local_1b8 + 0x38))();
        }
        local_198 = rglString_base::vftable;
        local_238 = 1;
        local_22c = 0x1018a;
        local_234 = 0x31;
        local_228 = *(undefined4 *)(param_1[0xe9] + 0xc0);
        local_f8 = rglConstString<128>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = 0xe;
        local_240 = uVar9;
        local_23c = uVar10;
        strcpy_s(local_e0,0x80,"screen_shot_ds");
        plVar11 = (longlong *)depth_texture_pool_acquire();
        lVar2 = *plVar11;
        *plVar11 = 0;
        local_1b0 = (longlong *)param_1[0xd0];
        param_1[0xd0] = lVar2;
        if (local_1b0 != (longlong *)0x0) {
          (**(code **)(*local_1b0 + 0x38))();
        }
        if (local_1a8 != (longlong *)0x0) {
          (**(code **)(*local_1a8 + 0x38))();
        }
        local_f8 = rglString_base::vftable;
        uVar9 = (int)uVar9 / 2;
        uVar10 = (int)uVar10 / 2;
      } while ((param_1[0xcf] == 0) ||
              (plVar11 = local_268, param_2 = local_248, param_1[0xd0] == 0));
    }
    *(undefined8 *)(lVar1 + 0x16c30) = 0;
    *(undefined4 *)(lVar1 + 0x16c40) = 0;
    *(undefined4 *)(lVar1 + 0x16c44) = 0x3f800000;
    *(float *)(lVar1 + 0x16c38) = (float)(int)plVar11;
    *(float *)(lVar1 + 0x16c3c) = (float)local_258._4_4_;
    plVar11 = (longlong *)param_1[0xcf];
    if (plVar11 != (longlong *)0x0) {
      local_248 = plVar11;
      (**(code **)(*plVar11 + 0x28))(plVar11);
    }
    local_248 = *(longlong **)(lVar1 + 0xe698);
    *(longlong **)(lVar1 + 0xe698) = plVar11;
    if (local_248 != (longlong *)0x0) {
      (**(code **)(*local_248 + 0x38))();
    }
    plVar11 = (longlong *)param_1[0xd0];
    if (plVar11 != (longlong *)0x0) {
      local_268 = plVar11;
      (**(code **)(*plVar11 + 0x28))(plVar11);
    }
    local_268 = *(longlong **)(lVar1 + 0xe6b0);
    *(longlong **)(lVar1 + 0xe6b0) = plVar11;
    if (local_268 != (longlong *)0x0) {
      (**(code **)(*local_268 + 0x38))();
    }
    *(undefined1 *)(lVar1 + 0x17524) = 1;
    *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) & 0xfbffffff;
  }
  if (((char)param_1[3] != '\0') || (uVar15 = 0x27, *(longlong *)(param_1[0xe9] + 0x4d0) != 0)) {
    uVar15 = 0x1f;
  }
  *(undefined4 *)(param_1[0xa7] + 0xe71c) = uVar15;
  scene_update_frame(param_1[0xe9],lVar1);
  *(int *)(param_1 + 0x20) = (int)param_1[0x20] + 1;
  plVar11 = (longlong *)param_1[0xd2];
  if (plVar11 != (longlong *)0x0) {
    local_220 = plVar11;
    (**(code **)(*plVar11 + 0x28))(plVar11);
  }
  local_220 = *(longlong **)(lVar1 + 0xe690);
  *(longlong **)(lVar1 + 0xe690) = plVar11;
  if (local_220 != (longlong *)0x0) {
    (**(code **)(*local_220 + 0x38))();
  }
  if ((param_1[0xa7] != 0) && (lVar2 = param_1[0xaa], lVar2 != 0)) {
    if (*(char *)(DAT_180d91d18 + 0x1554) == '\0') {
      if ((char)param_1[0x25] == '\x01') {
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined4 *)(lVar2 + 0x98) = *(undefined4 *)((longlong)param_1 + 0x124);
      }
    }
    else {
      if (((char)param_1[0x25] == '\0') &&
         (*(undefined1 *)(param_1 + 0x25) = 1, *(char *)((longlong)param_1 + 0x129) == '\0')) {
        *(undefined4 *)((longlong)param_1 + 0x124) = *(undefined4 *)(lVar2 + 0x98);
      }
      *(uint *)(lVar2 + 0x98) = *(uint *)(lVar2 + 0x98) & 0x7fffd8f7;
    }
  }
  *(bool *)(*(longlong *)(lVar1 + 0x8580) + 0x12a) = *(int *)(lVar1 + 0x3c30) != 0;
  if ((*(char *)(lVar1 + 0xea49) == '\0') || (*(char *)(lVar1 + 0xea4a) == '\0')) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  *(undefined1 *)(*(longlong *)(lVar1 + 0x8580) + 299) = uVar14;
  if (*(char *)((longlong)param_1 + 0x8a1) == '\0') {
    lVar2 = param_1[0xe9];
    plVar11 = *(longlong **)(lVar2 + 0x2958);
    if (plVar11 != (longlong *)0x0) {
      if ((undefined **)*plVar11 == rglOro_task::vftable) {
        cVar8 = (char)plVar11[3] != '\0';
      }
      else {
        cVar8 = (*(code *)((undefined **)*plVar11)[0xe])();
      }
      uVar12 = DAT_180d8dce8;
      if (cVar8 == '\0') {
        local_220 = &local_258;
        local_258 = *(longlong **)(lVar2 + 0x2958);
        if (local_258 != (longlong *)0x0) {
          (**(code **)(*local_258 + 0x28))();
        }
        worker_thread_run_loop_1800654c0(uVar12,&local_258,0);
      }
    }
    FUN_18028aeb0(param_2,lVar1);
    FUN_180283db0(lVar1);
  }
  else {
    if ((char)param_1[0x114] != '\0') {
      uVar12 = render_create_screen_render_target(lVar1);
      smart_ptr_assign_addref(param_1 + 0xd2,uVar12);
    }
    LOCK();
    plVar11 = param_2 + 0x2d4c;
    lVar2 = *plVar11;
    *(int *)plVar11 = (int)*plVar11 + 1;
    UNLOCK();
    param_2[(longlong)(int)lVar2 + 0x1d4c] = lVar1;
    uVar12 = *(undefined8 *)((longlong)param_2 + 0xea54);
    *(undefined8 *)(lVar1 + 0xea4c) = *(undefined8 *)((longlong)param_2 + 0xea4c);
    *(undefined8 *)(lVar1 + 0xea54) = uVar12;
  }
  return lVar1;
}




/* scene_view_create_unnamed @ 0x180362840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong scene_view_create_unnamed(longlong *param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong *plVar11;
  uint *puVar12;
  undefined1 *puVar13;
  longlong lVar14;
  uint uVar15;
  undefined1 *puVar16;
  longlong *plVar17;
  undefined1 auStackY_a8 [32];
  uint auStack_48 [4];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_a8;
  *(undefined1 *)(param_1 + 0x11f) = 1;
  memset(param_1 + 0x27,0,0x400);
  lVar8 = alloc_frame_render_context();
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  plVar17 = *(longlong **)(lVar8 + 0x8580);
  *(longlong **)(lVar8 + 0x8580) = param_1;
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x38))();
  }
  *(undefined4 *)(lVar8 + 0x1be4) = *(undefined4 *)(param_1[0xe9] + 0xc0);
  if (*(int *)(param_1[0xe9] + 0x7b0) == 0) {
    auStack_48[0] = auStack_48[0] & 0xffffff00;
    strcpy_s((char *)auStack_48,0x10,"Unnamed_scene");
    puVar12 = (uint *)&DAT_180a6d643;
    if (auStack_48 != (uint *)0x0) {
      puVar12 = auStack_48;
    }
    (**(code **)(*(longlong *)(lVar8 + 0x8520) + 0x10))((longlong *)(lVar8 + 0x8520),puVar12);
  }
  else {
    puVar16 = *(undefined1 **)(param_1[0xe9] + 0x7a8);
    puVar13 = &DAT_180a6d643;
    if (puVar16 != (undefined1 *)0x0) {
      puVar13 = puVar16;
    }
    (**(code **)(*(longlong *)(lVar8 + 0x8520) + 0x10))((longlong *)(lVar8 + 0x8520),puVar13);
  }
  FUN_180281b10(param_1,lVar8);
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x44);
  lVar14 = param_1[9];
  uVar5 = *(undefined4 *)((longlong)param_1 + 0x4c);
  *(int *)(lVar8 + 0x16c30) = (int)param_1[8];
  *(undefined4 *)(lVar8 + 0x16c34) = uVar4;
  *(int *)(lVar8 + 0x16c38) = (int)lVar14;
  *(undefined4 *)(lVar8 + 0x16c3c) = uVar5;
  *(longlong *)(lVar8 + 0x16c40) = param_1[10];
  *(int *)(lVar8 + 0x8588) = (int)param_1[0xc];
  *(undefined4 *)(lVar8 + 0x858c) = *(undefined4 *)((longlong)param_1 + 100);
  *(int *)(lVar8 + 0x8590) = (int)*(float *)(param_1 + 0xd);
  *(int *)(lVar8 + 0x8594) = (int)*(float *)((longlong)param_1 + 0x6c);
  *(byte *)(lVar8 + 0x1be8) = *(byte *)(lVar8 + 0x1be8) | 1;
  cVar1 = *(char *)(param_1[0xe9] + 0x2d98);
  *(byte *)(lVar8 + 0x1be9) = *(byte *)(lVar8 + 0x1be9) | 1;
  *(byte *)(lVar8 + 0x1be8) = -(cVar1 != '\0') & 2U | *(byte *)(lVar8 + 0x1be8) & 1 | 0xfc;
  *(undefined4 *)(lVar8 + 0x1bec) = 0;
  *(byte *)(lVar8 + 0x1be9) =
       (*(char *)((longlong)param_1 + 0x8aa) << 2 ^ *(byte *)(lVar8 + 0x1be9)) & 4 ^
       *(byte *)(lVar8 + 0x1be9);
  *(undefined4 *)(lVar8 + 0x85c8) = *(undefined4 *)(DAT_180d91d18 + 0x1354);
  puVar9 = (undefined8 *)param_1[0xe8];
  if (puVar9 == (undefined8 *)0x0) {
    uVar2 = *(undefined8 *)(DAT_180d95e58 + 0xe8);
    lVar14 = DAT_180d95e58 + 0x88;
    puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
    *puVar9 = rglPage_resolver_granite::vftable;
    plVar17 = puVar9 + 5;
    _eh_vector_constructor_iterator_(plVar17,8,3,FUN_1801997e0,smart_ptr_destroy);
    plVar3 = puVar9 + 0xc;
    *plVar3 = (longlong)rglString_base::vftable;
    puVar9[0xd] = 0;
    *(undefined4 *)(puVar9 + 0xe) = 0;
    *plVar3 = (longlong)rglVarString::vftable;
    puVar9[0xf] = 0;
    puVar9[0xd] = 0;
    *(undefined4 *)(puVar9 + 0xe) = 0;
    (**(code **)(*plVar3 + 0x10))(plVar3,&DAT_180a6d643);
    puVar9[9] = lVar14;
    puVar9[10] = uVar2;
    *(undefined1 *)(puVar9 + 0xb) = 0;
    uVar15 = 0;
    auStack_48[0] = 0x1a;
    auStack_48[1] = 0xfc000000;
    *(undefined4 *)(puVar9 + 1) = 0;
    *(undefined4 *)((longlong)puVar9 + 0xc) = 0x7ff;
    *(undefined4 *)(puVar9 + 2) = 0xb;
    *(undefined4 *)((longlong)puVar9 + 0x14) = 0x3ff800;
    puVar9[3] = 0x3c0000000000016;
    puVar9[4] = 0xfc0000000000001a;
    puVar9[8] = 0;
    do {
      plVar3 = (longlong *)*plVar17;
      *plVar17 = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      uVar15 = uVar15 + 1;
      plVar17 = plVar17 + 1;
    } while (uVar15 < 3);
    param_1[0xe8] = (longlong)puVar9;
  }
  *(undefined8 **)(lVar8 + 0x8518) = puVar9;
  if ((*(char *)((longlong)param_1 + 0x8aa) != '\0') || (*(int *)(lVar8 + 0x1bec) != 0)) {
    puVar16 = &DAT_180a6d643;
    if ((undefined1 *)param_1[0x117] != (undefined1 *)0x0) {
      puVar16 = (undefined1 *)param_1[0x117];
    }
    (**(code **)(*(longlong *)(lVar8 + 0x1bf8) + 0x10))((longlong *)(lVar8 + 0x1bf8),puVar16);
  }
  *(undefined4 *)(lVar8 + 0xea1c) = *(undefined4 *)(param_1[0xe9] + 0x2d9c);
  *(undefined4 *)(lVar8 + 0xea20) = *(undefined4 *)(param_1[0xe9] + 0x770);
  lVar14 = *(longlong *)(DAT_180d91cf0 + 0x30);
  if (*(char *)(lVar14 + 8) != '\0') {
    if (*(code **)(lVar8 + 0xe628) != (code *)0x0) {
      (**(code **)(lVar8 + 0xe628))(lVar8 + 0xe618,0,0);
    }
    *(undefined1 **)(lVar8 + 0xe628) = &LAB_1800fdfa0;
    *(code **)(lVar8 + 0xe630) = invoke_indirect;
    *(code **)(lVar8 + 0xe618) = gpu_texture_readback_stats;
    *(longlong *)(lVar8 + 0xe658) = lVar14;
  }
  plVar17 = *(longlong **)(param_1[0xe9] + 0x99350);
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x28))(plVar17);
  }
  plVar3 = *(longlong **)(lVar8 + 0xe8f0);
  *(longlong **)(lVar8 + 0xe8f0) = plVar17;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(undefined1 *)(lVar8 + 0x16c4e) = *(undefined1 *)((longlong)param_1 + 0xfc);
  *(undefined1 *)(lVar8 + 0x16c50) = *(undefined1 *)((longlong)param_1 + 0x8ac);
  if (*(int *)(DAT_180d91dd0 + 0x161c) == 0x12) {
    *(undefined1 *)(lVar8 + 0xea49) = 0;
  }
  else {
    *(undefined1 *)(lVar8 + 0xea49) = *(undefined1 *)((longlong)param_1 + 0x8a3);
  }
  *(undefined1 *)(lVar8 + 0x16c4f) = 1;
  uVar15 = *(uint *)((longlong)param_1 + 0xec);
  *(uint *)(lVar8 + 4) = uVar15;
  if (*(char *)((longlong)param_1 + 0x8a2) != '\0') {
    uVar15 = uVar15 | 0x40;
    *(uint *)(lVar8 + 4) = uVar15;
  }
  if (*(char *)((longlong)param_1 + 0xfc) != '\0') {
    uVar15 = uVar15 | 0x40000;
    *(uint *)(lVar8 + 4) = uVar15;
  }
  if (*(char *)((longlong)param_1 + 0x8a6) != '\0') {
    uVar15 = uVar15 | 0x10000;
    *(uint *)(lVar8 + 4) = uVar15;
  }
  if ((*(int *)(param_1[0xe9] + 0x342c) == 2) && (*(char *)(param_1[0xe9] + 0x33d8) == '\0')) {
    uVar15 = uVar15 | 0x400000;
    *(uint *)(lVar8 + 4) = uVar15;
  }
  if ((char)param_1[0x115] == '\0') {
    *(uint *)(lVar8 + 4) = uVar15 | 0x10000000;
  }
  *(int *)(lVar8 + 0x16d08) = (int)param_1[0x1e];
  *(int *)(lVar8 + 0xea44) = (int)param_1[0x1f];
  *(bool *)((longlong)param_1 + 0x874) = *(char *)(param_1[0xe9] + 0x994e2) != '\0';
  lVar14 = 2;
  plVar17 = (longlong *)(lVar8 + 0x30);
  plVar3 = param_1 + 0xea;
  do {
    plVar11 = plVar3;
    plVar10 = plVar17;
    lVar6 = plVar11[1];
    *plVar10 = *plVar11;
    plVar10[1] = lVar6;
    lVar6 = plVar11[3];
    plVar10[2] = plVar11[2];
    plVar10[3] = lVar6;
    lVar6 = plVar11[5];
    plVar10[4] = plVar11[4];
    plVar10[5] = lVar6;
    lVar6 = plVar11[7];
    plVar10[6] = plVar11[6];
    plVar10[7] = lVar6;
    lVar6 = plVar11[9];
    plVar10[8] = plVar11[8];
    plVar10[9] = lVar6;
    lVar6 = plVar11[0xb];
    plVar10[10] = plVar11[10];
    plVar10[0xb] = lVar6;
    lVar6 = plVar11[0xd];
    plVar10[0xc] = plVar11[0xc];
    plVar10[0xd] = lVar6;
    lVar6 = plVar11[0xf];
    plVar10[0xe] = plVar11[0xe];
    plVar10[0xf] = lVar6;
    lVar14 = lVar14 + -1;
    plVar17 = plVar10 + 0x10;
    plVar3 = plVar11 + 0x10;
  } while (lVar14 != 0);
  lVar14 = plVar11[0x11];
  plVar10[0x10] = plVar11[0x10];
  plVar10[0x11] = lVar14;
  lVar14 = plVar11[0x13];
  plVar10[0x12] = plVar11[0x12];
  plVar10[0x13] = lVar14;
  lVar14 = plVar11[0x15];
  plVar10[0x14] = plVar11[0x14];
  plVar10[0x15] = lVar14;
  uVar4 = *(undefined4 *)((longlong)plVar11 + 0xb4);
  lVar14 = plVar11[0x17];
  uVar5 = *(undefined4 *)((longlong)plVar11 + 0xbc);
  *(int *)(plVar10 + 0x16) = (int)plVar11[0x16];
  *(undefined4 *)((longlong)plVar10 + 0xb4) = uVar4;
  *(int *)(plVar10 + 0x17) = (int)lVar14;
  *(undefined4 *)((longlong)plVar10 + 0xbc) = uVar5;
  uVar4 = *(undefined4 *)((longlong)plVar11 + 0xc4);
  lVar14 = plVar11[0x19];
  uVar5 = *(undefined4 *)((longlong)plVar11 + 0xcc);
  *(int *)(plVar10 + 0x18) = (int)plVar11[0x18];
  *(undefined4 *)((longlong)plVar10 + 0xc4) = uVar4;
  *(int *)(plVar10 + 0x19) = (int)lVar14;
  *(undefined4 *)((longlong)plVar10 + 0xcc) = uVar5;
  FUN_180289a90(lVar8);
  lVar14 = DAT_180d91d18;
  if ((*(char *)((longlong)param_1 + 0x8a3) != '\0') &&
     (*(undefined1 *)(lVar8 + 0x1830a) = *(undefined1 *)(DAT_180d91d18 + 0x1554),
     *(char *)(lVar14 + 0x1554) != '\0')) {
    *(undefined1 *)(lVar8 + 0x180) = 0;
    if (*(char *)(lVar8 + 0x16c4d) == '\0') {
      uVar7 = *(undefined1 *)(lVar8 + 0x180);
      if (*(int *)(lVar8 + 8) == -1) {
        uVar7 = 1;
      }
      *(undefined1 *)(lVar8 + 0x180) = uVar7;
    }
    *(undefined4 *)(lVar8 + 0x16d08) = 0xff60b0fa;
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  plVar17 = *(longlong **)(lVar8 + 0x8580);
  *(longlong **)(lVar8 + 0x8580) = param_1;
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x38))();
  }
  lVar14 = param_1[0xe9];
  if (*(longlong *)(lVar14 + 0x40ac0) != 0) {
    FUN_18034a630(*(longlong *)(lVar14 + 0x40ac0),(char)param_1[0x24]);
    lVar14 = param_1[0xe9];
  }
  scene_start_early_render_jobs(lVar14,lVar8,*(undefined1 *)((longlong)param_1 + 0x8a4));
  return lVar8;
}




/* FUN_180362f10 @ 0x180362f10 */

void FUN_180362f10(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x748);
  if ((lVar1 != 0) && (param_2 != *(char *)(param_1 + 300))) {
    if ((param_2 == '\0') || (*(char *)(lVar1 + 0x2aa1) != '\0')) {
      plVar2 = *(longlong **)(lVar1 + 0x40ac0);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
        rglscene_remove_entity(lVar1,plVar2,param_3,param_4,0x3b);
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
        plVar2 = *(longlong **)(lVar1 + 0x40ac0);
        *(undefined8 *)(lVar1 + 0x40ac0) = 0;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))();
        }
      }
      *(undefined1 *)(*(longlong *)(param_1 + 0x748) + 0x2aa1) = 0;
    }
    else {
      *(undefined1 *)(lVar1 + 0x2aa1) = 1;
      scene_create_skybox(*(undefined8 *)(param_1 + 0x748));
    }
    *(char *)(param_1 + 300) = param_2;
  }
  return;
}




/* FUN_180363000 @ 0x180363000 */

void FUN_180363000(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x748) != 0) {
    FUN_1801f0c40(*(longlong *)(param_1 + 0x748) + 0x348);
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x748) + 0x650);
    if ((lVar1 != 0) && (*(char *)(lVar1 + 0xf9) != '\0')) {
      if (*(longlong *)(lVar1 + 0x1d8) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar1 + 0x1d8) = 0;
      LOCK();
      *(undefined1 *)(lVar1 + 0xf9) = 0;
      UNLOCK();
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x748) + 0x658);
    if ((lVar1 != 0) && (*(char *)(lVar1 + 0xf9) != '\0')) {
      if (*(longlong *)(lVar1 + 0x1d8) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar1 + 0x1d8) = 0;
      LOCK();
      *(undefined1 *)(lVar1 + 0xf9) = 0;
      UNLOCK();
    }
    plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x748) + 0x2ad0);
    if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803630d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x1c0))(plVar2,0xffffffff);
      return;
    }
  }
  return;
}




/* FUN_1803630f0 @ 0x1803630f0 */

void FUN_1803630f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  *param_1 = rglScene_view::vftable;
  if ((DAT_180d91d18 != 0) && (*(undefined1 **)(DAT_180d91d18 + 0xf908) != (undefined1 *)0x0)) {
    **(undefined1 **)(DAT_180d91d18 + 0xf908) = 1;
  }
  if (param_1[0xe9] != 0) {
    FUN_180364530(param_1[0xe9],param_1,param_3,param_4,0xfffffffffffffffe);
  }
  release_two_members(param_1 + 0xb1);
  plVar1 = (longlong *)param_1[0xd0];
  param_1[0xd0] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0xcf];
  param_1[0xcf] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0xd1];
  param_1[0xd1] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  puVar2 = (undefined8 *)param_1[0xe8];
  if (puVar2 != (undefined8 *)0x0) {
    lVar3 = __RTCastToVoid(puVar2);
    (**(code **)*puVar2)(puVar2,0);
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
  }
  param_1[0x11b] = rglVarString::vftable;
  if (param_1[0x11c] != 0) {
    FUN_18074b280();
  }
  param_1[0x11c] = 0;
  *(undefined4 *)(param_1 + 0x11e) = 0;
  param_1[0x11b] = rglString_base::vftable;
  param_1[0x116] = rglVarString::vftable;
  if (param_1[0x117] != 0) {
    FUN_18074b280();
  }
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x119) = 0;
  param_1[0x116] = rglString_base::vftable;
  if ((longlong *)param_1[0xe9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xe9] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0xd3,8,2,refcounted_release);
  if ((longlong *)param_1[0xd2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd2] + 0x38))();
  }
  if ((longlong *)param_1[0xd1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd1] + 0x38))();
  }
  if ((longlong *)param_1[0xd0] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd0] + 0x38))();
  }
  if ((longlong *)param_1[0xcf] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xcf] + 0x38))();
  }
  if ((longlong *)param_1[0xce] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xce] + 0x38))();
  }
  if ((longlong *)param_1[0xcd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xcd] + 0x38))();
  }
  if ((longlong *)param_1[0xcc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xcc] + 0x38))();
  }
  if ((longlong *)param_1[0xcb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xcb] + 0x38))();
  }
  release_two_members(param_1 + 0xb1);
  if ((longlong *)param_1[0xb4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb4] + 0x38))();
  }
  if ((longlong *)param_1[0xb3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb3] + 0x38))();
  }
  if ((longlong *)param_1[0xb0] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb0] + 0x38))();
  }
  if ((longlong *)param_1[0xaf] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xaf] + 0x38))();
  }
  if ((longlong *)param_1[0xae] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xae] + 0x38))();
  }
  if ((longlong *)param_1[0xad] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xad] + 0x38))();
  }
  if ((longlong *)param_1[0xac] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xac] + 0x38))();
  }
  if ((longlong *)param_1[0xab] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xab] + 0x38))();
  }
  if ((longlong *)param_1[0xaa] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xaa] + 0x38))();
  }
  FUN_180281a10(param_1);
  return;
}




/* FUN_180363400 @ 0x180363400 */

void FUN_180363400(longlong param_1)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0x748) != 0) {
    scene_on_settings_changed();
    if (((*(int *)(DAT_180d91da8 + 0xd24) != *(int *)(DAT_180d91da8 + 0xd20)) ||
        (*(int *)(DAT_180d91da8 + 0xd94) != *(int *)(DAT_180d91da8 + 0xd90))) ||
       (*(int *)(DAT_180d91da8 + 0xcb4) != *(int *)(DAT_180d91da8 + 0xcb0))) {
      FUN_180409340(*(longlong *)(param_1 + 0x748) + 0x388,param_1,*(undefined8 *)(param_1 + 0x688))
      ;
      FUN_18033f7b0(param_1 + 0x588);
      if (*(longlong *)(param_1 + 0x688) != 0) {
        FUN_180409340(*(longlong *)(param_1 + 0x748) + 0x388,param_1);
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x748) + 0x710);
      if (lVar1 != 0) {
        FUN_1803fb700(lVar1);
        return;
      }
    }
  }
  return;
}




/* FUN_1803634c0 @ 0x1803634c0 */

void FUN_1803634c0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *local_38;
  ulonglong local_30;
  undefined8 local_20;
  
  lVar1 = *(longlong *)(param_1 + 0x748);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x5a0) != 0) {
      FUN_1801e66b0(*(longlong *)(lVar1 + 0x5a0) + 0x18);
    }
    FUN_1801f1c30(lVar1 + 0x990f8,&local_38);
LAB_180363531:
    if (local_30 != *(ulonglong *)(lVar1 + 0x99100)) {
      FUN_180348c00(local_20);
      lVar2 = *local_38;
      do {
        local_30 = local_30 + 1;
        lVar3 = (local_30 & 0xffffffff) * 0x10;
        lVar4 = lVar3 + 8 + lVar2;
        if ((*(ulonglong *)(lVar3 + lVar2) & 0xffffffff00000000) == 0) {
          lVar4 = 0;
        }
        if (lVar4 != 0) {
          local_20 = *(undefined8 *)(lVar2 + 8 + (local_30 & 0xffffffff) * 0x10);
          break;
        }
      } while (local_30 != local_38[1]);
      goto LAB_180363531;
    }
  }
  return;
}




/* FUN_1803635a0 @ 0x1803635a0 */

void FUN_1803635a0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x748);
  if ((lVar1 != 0) &&
     (uVar2 = 0, uVar4 = uVar2,
     *(longlong *)(lVar1 + 0x350) - *(longlong *)(lVar1 + 0x348) >> 3 != 0)) {
    do {
      (**(code **)(**(longlong **)(uVar2 + *(longlong *)(lVar1 + 0x348)) + 0x58))();
      uVar2 = uVar2 + 8;
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(lVar1 + 0x350) - *(longlong *)(lVar1 + 0x348) >> 3));
  }
  return;
}




/* FUN_1803636d0 @ 0x1803636d0 */

void FUN_1803636d0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  longlong *plVar11;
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
  uVar2 = param_2 & 0xfffff7ff;
  if (*(char *)(param_1 + 0x8a5) != '\0') {
    uVar2 = param_2;
  }
  if (*(char *)(param_1 + 0x8a3) != '\0') {
    if (*(longlong *)(param_1 + 0x550) == 0) {
      uVar9 = FUN_180225b20(0,param_1 + 0x8d8,uVar2);
      smart_ptr_assign_addref(param_1 + 0x550,uVar9);
    }
    if (*(longlong *)(param_1 + 0x558) == 0) {
      local_f8 = rglVarString::vftable;
      local_e0 = 0;
      local_f0 = (char *)0x0;
      local_e8 = 0;
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
      *pcVar10 = '\0';
      local_f0 = pcVar10;
      uVar6 = FUN_18074b310(pcVar10);
      uVar4 = s_depth_chain_graph_180af0c38._12_4_;
      uVar3 = s_depth_chain_graph_180af0c38._8_4_;
      uVar8 = s_depth_chain_graph_180af0c38._4_4_;
      *(undefined4 *)pcVar10 = s_depth_chain_graph_180af0c38._0_4_;
      *(undefined4 *)(pcVar10 + 4) = uVar8;
      *(undefined4 *)(pcVar10 + 8) = uVar3;
      *(undefined4 *)(pcVar10 + 0xc) = uVar4;
      uVar5 = s_depth_chain_graph_180af0c38._16_2_;
      *(undefined2 *)(pcVar10 + 0x10) = s_depth_chain_graph_180af0c38._16_2_;
      local_e8 = 0x11;
      local_e0._0_4_ = uVar6;
      uVar9 = FUN_180225b20(uVar5,&local_f8,uVar2);
      smart_ptr_assign_addref(param_1 + 0x558,uVar9);
      local_f8 = rglVarString::vftable;
      FUN_18074b280();
      local_f0 = (char *)0x0;
      local_e0 = (ulonglong)local_e0._4_4_ << 0x20;
      local_f8 = rglString_base::vftable;
    }
    if (*(longlong *)(param_1 + 0x560) == 0) {
      local_d8 = rglVarString::vftable;
      local_c0 = 0;
      local_d0 = (char *)0x0;
      local_c8 = 0;
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
      *pcVar10 = '\0';
      local_d0 = pcVar10;
      uVar7 = FUN_18074b310(pcVar10);
      uVar6 = s_ambient_occlusion_graph_180af0c50._12_4_;
      uVar4 = s_ambient_occlusion_graph_180af0c50._8_4_;
      uVar3 = s_ambient_occlusion_graph_180af0c50._4_4_;
      uVar8 = s_ambient_occlusion_graph_180af0c50._0_4_;
      *(undefined4 *)pcVar10 = s_ambient_occlusion_graph_180af0c50._0_4_;
      *(undefined4 *)(pcVar10 + 4) = uVar3;
      *(undefined4 *)(pcVar10 + 8) = uVar4;
      *(undefined4 *)(pcVar10 + 0xc) = uVar6;
      *(undefined8 *)(pcVar10 + 0x10) = s_ambient_occlusion_graph_180af0c50._16_8_;
      local_c8 = 0x17;
      local_c0._0_4_ = uVar7;
      uVar9 = FUN_180225b20(uVar8,&local_d8,uVar2);
      smart_ptr_assign_addref(param_1 + 0x560,uVar9);
      local_d8 = rglVarString::vftable;
      FUN_18074b280();
      local_d0 = (char *)0x0;
      local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
      local_d8 = rglString_base::vftable;
    }
    if (*(longlong *)(param_1 + 0x568) == 0) {
      local_b8 = rglVarString::vftable;
      local_a0 = 0;
      local_b0 = (char *)0x0;
      local_a8 = 0;
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar10 = '\0';
      local_b0 = pcVar10;
      uVar8 = FUN_18074b310(pcVar10);
      *(undefined8 *)pcVar10 = s_ssr_graph_180af0cc0._0_8_;
      uVar5 = s_ssr_graph_180af0cc0._8_2_;
      *(undefined2 *)(pcVar10 + 8) = s_ssr_graph_180af0cc0._8_2_;
      local_a8 = 9;
      local_a0._0_4_ = uVar8;
      uVar9 = FUN_180225b20(uVar5,&local_b8,uVar2);
      smart_ptr_assign_addref(param_1 + 0x568,uVar9);
      local_b8 = rglVarString::vftable;
      FUN_18074b280();
      local_b0 = (char *)0x0;
      local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
      local_b8 = rglString_base::vftable;
    }
    if (*(longlong *)(param_1 + 0x578) == 0) {
      local_98 = rglVarString::vftable;
      local_80 = 0;
      local_90 = (char *)0x0;
      local_88 = 0;
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
      *pcVar10 = '\0';
      local_90 = pcVar10;
      uVar6 = FUN_18074b310(pcVar10);
      uVar4 = s_before_transparents_graph_180af0cd0._12_4_;
      uVar3 = s_before_transparents_graph_180af0cd0._8_4_;
      uVar8 = s_before_transparents_graph_180af0cd0._4_4_;
      *(undefined4 *)pcVar10 = s_before_transparents_graph_180af0cd0._0_4_;
      *(undefined4 *)(pcVar10 + 4) = uVar8;
      *(undefined4 *)(pcVar10 + 8) = uVar3;
      *(undefined4 *)(pcVar10 + 0xc) = uVar4;
      *(undefined8 *)(pcVar10 + 0x10) = s_before_transparents_graph_180af0cd0._16_8_;
      uVar5 = s_before_transparents_graph_180af0cd0._24_2_;
      *(undefined2 *)(pcVar10 + 0x18) = s_before_transparents_graph_180af0cd0._24_2_;
      local_88 = 0x19;
      local_80._0_4_ = uVar6;
      uVar9 = FUN_180225b20(uVar5,&local_98,uVar2);
      smart_ptr_assign_addref(param_1 + 0x578,uVar9);
      local_98 = rglVarString::vftable;
      FUN_18074b280();
      local_90 = (char *)0x0;
      local_80 = (ulonglong)local_80._4_4_ << 0x20;
      local_98 = rglString_base::vftable;
    }
    *(uint *)(*(longlong *)(param_1 + 0x550) + 0x98) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x558) + 0x98) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x560) + 0x98) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x568) + 0x98) = uVar2;
    *(uint *)(*(longlong *)(param_1 + 0x578) + 0x98) = uVar2;
  }
  if ((*(char *)(param_1 + 0x8ab) == '\0') && (*(longlong *)(param_1 + 0x580) == 0)) {
    local_78 = rglVarString::vftable;
    local_60 = 0;
    local_70 = (char *)0x0;
    local_68 = 0;
    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar10 = '\0';
    local_70 = pcVar10;
    uVar7 = FUN_18074b310(pcVar10);
    uVar6 = s_vt_resolve_graph_180afecc0._12_4_;
    uVar4 = s_vt_resolve_graph_180afecc0._8_4_;
    uVar3 = s_vt_resolve_graph_180afecc0._4_4_;
    uVar8 = s_vt_resolve_graph_180afecc0._0_4_;
    *(undefined4 *)pcVar10 = s_vt_resolve_graph_180afecc0._0_4_;
    *(undefined4 *)(pcVar10 + 4) = uVar3;
    *(undefined4 *)(pcVar10 + 8) = uVar4;
    *(undefined4 *)(pcVar10 + 0xc) = uVar6;
    pcVar10[0x10] = s_vt_resolve_graph_180afecc0[0x10];
    local_68 = 0x10;
    local_60._0_4_ = uVar7;
    uVar9 = FUN_180225b20(uVar8,&local_78,uVar2);
    smart_ptr_assign_addref(param_1 + 0x580,uVar9);
    local_78 = rglVarString::vftable;
    FUN_18074b280();
    local_70 = (char *)0x0;
    local_60 = (ulonglong)local_60._4_4_ << 0x20;
    local_78 = rglString_base::vftable;
  }
  if (*(longlong *)(param_1 + 0x570) == 0) {
    local_58 = rglVarString::vftable;
    local_40 = 0;
    local_50 = (char *)0x0;
    local_48 = 0;
    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar10 = '\0';
    local_50 = pcVar10;
    uVar7 = FUN_18074b310(pcVar10);
    uVar6 = s_shadowmap_graph_180af0ca0._12_4_;
    uVar4 = s_shadowmap_graph_180af0ca0._8_4_;
    uVar3 = s_shadowmap_graph_180af0ca0._4_4_;
    uVar8 = s_shadowmap_graph_180af0ca0._0_4_;
    local_40 = CONCAT44(local_40._4_4_,uVar7);
    *(undefined4 *)pcVar10 = s_shadowmap_graph_180af0ca0._0_4_;
    *(undefined4 *)(pcVar10 + 4) = uVar3;
    *(undefined4 *)(pcVar10 + 8) = uVar4;
    *(undefined4 *)(pcVar10 + 0xc) = uVar6;
    local_48 = 0xf;
    plVar11 = (longlong *)FUN_180225b20(uVar8,&local_58,uVar2);
    if (plVar11 != (longlong *)0x0) {
      (**(code **)(*plVar11 + 0x28))(plVar11);
    }
    plVar1 = *(longlong **)(param_1 + 0x570);
    *(longlong **)(param_1 + 0x570) = plVar11;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    local_58 = rglVarString::vftable;
    FUN_18074b280(pcVar10);
  }
  return;
}




/* FUN_180363c30 @ 0x180363c30 */

void FUN_180363c30(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  plVar1 = *(longlong **)(param_2 + 0x8580);
  *(longlong **)(param_2 + 0x8580) = param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[(ulonglong)*(uint *)(param_1 + 0x26) + 0x27] = param_2;
  *(int *)(param_2 + 0xea18) = (int)param_1[0x26];
  lVar2 = param_1[0xe9];
  if ((*(char *)(lVar2 + 0x82b) == '\0') ||
     (lVar5 = *(longlong *)(lVar2 + 0x878) - *(longlong *)(lVar2 + 0x870),
     iVar4 = (int)(lVar5 >> 0x3f), iVar3 = (int)(lVar5 / 0xc) + iVar4,
     iVar3 == iVar4 || iVar3 - iVar4 < 0)) {
    *(undefined8 *)(param_2 + 0xea38) = 0;
  }
  else {
    iVar3 = *(int *)(lVar2 + 0x2950);
    *(int *)(lVar2 + 0x2950) = iVar3 + 1;
    *(int *)(param_2 + 0xea40) = iVar3;
    *(longlong *)(param_2 + 0xea38) = lVar2 + 0x838;
  }
  *(int *)(param_1 + 0x26) = (int)param_1[0x26] + 1;
  *(longlong *)(param_2 + 0x28) = param_1[0x27];
  return;
}




/* scene_view_clear_all @ 0x180363d20 */

void scene_view_clear_all(longlong *param_1,char param_2,char param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong *local_res8;
  undefined8 uVar5;
  longlong local_40 [2];
  undefined1 *local_30;
  code *local_28;
  
  uVar5 = 0xfffffffffffffffe;
  if (param_1[0xe9] != 0) {
    puVar1 = *(undefined1 **)(param_1[0xe9] + 0x7a8);
    puVar4 = &DAT_180a6d643;
    if (puVar1 != (undefined1 *)0x0) {
      puVar4 = puVar1;
    }
    log_message_default(DAT_180d91db0,"Scene_view::clear_all(%s)\n",puVar4,param_4,0xfffffffffffffffe);
  }
  if ((char)param_1[0xe7] == '\0') {
    if (param_3 != '\0') {
      (**(code **)(*param_1 + 0x70))(param_1,0);
      local_res8 = (longlong *)param_1[0xb];
      param_1[0xb] = 0;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      if (param_1[0xe9] != 0) {
        FUN_1804096d0(param_1[0xe9] + 0x388);
        lVar3 = param_1[0xe9];
        if (*(longlong *)(lVar3 + 0x5b0) != 0) {
          refcounted_members_release();
          lVar3 = param_1[0xe9];
        }
        if (*(longlong *)(lVar3 + 0x4c8) != 0) {
          FUN_18032c2d0();
          lVar3 = param_1[0xe9];
        }
        *(undefined1 *)(lVar3 + 200) = 1;
      }
    }
    local_res8 = (longlong *)param_1[0xcb];
    param_1[0xcb] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xcc];
    param_1[0xcc] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xcd];
    param_1[0xcd] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (param_1[0xe9] != 0) {
      scene_clear_resources(param_1[0xe9],param_4,param_2);
    }
    local_res8 = (longlong *)param_1[0xaa];
    param_1[0xaa] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xab];
    param_1[0xab] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xac];
    param_1[0xac] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xb0];
    param_1[0xb0] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xad];
    param_1[0xad] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xae];
    param_1[0xae] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xaf];
    param_1[0xaf] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    release_two_members(param_1 + 0xb1);
    local_res8 = (longlong *)param_1[0xce];
    param_1[0xce] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (param_1[0xe9] != 0) {
      if (param_2 == '\0') {
        FUN_180409520(param_1[0xe9] + 0x388,param_1);
      }
      else {
        scene_destructor_release_all();
        FUN_180364530(param_1[0xe9],param_1);
        local_res8 = (longlong *)param_1[0xe9];
        param_1[0xe9] = 0;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x38))();
        }
      }
    }
    local_res8 = (longlong *)param_1[0xd1];
    param_1[0xd1] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_res8 = (longlong *)param_1[0xd2];
    param_1[0xd2] = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (DAT_180d8dce8 != 0) {
      thread_exit_cleanup(DAT_180d8dce8);
    }
    if (DAT_180d91db8 != 0) {
      resource_collect_expired();
    }
    if (DAT_180d8dce8 != 0) {
      thread_exit_cleanup(DAT_180d8dce8);
    }
  }
  lVar2 = DAT_180d8dce8;
  *(undefined2 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)((longlong)param_1 + 0x11c);
  lVar3 = param_1[0xe8];
  if (lVar3 != 0) {
    uVar5 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,uVar5,&local_res8);
    local_30 = &LAB_1803644f0;
    local_28 = FUN_1803644a0;
    local_40[0] = lVar3;
    local_res8 = (longlong *)simple_task_construct(uVar5,local_40);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))(local_res8);
    }
    dispatch_main_queue_task(lVar2,&local_res8);
  }
  param_1[0xe8] = 0;
  return;
}




/* scene_view_dump_memory_usage @ 0x180364140 */

void scene_view_dump_memory_usage(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  
  if ((*(longlong *)(param_1 + 0x550) != 0) && (*(longlong *)(param_1 + 0x748) != 0)) {
    iVar10 = *(int *)(param_2 + 0x10) + 0x2a;
    FUN_180722b50(param_2,iVar10);
    uVar2 = s__________________________________180afec70._8_8_;
    pcVar8 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
    *(undefined8 *)pcVar8 = s__________________________________180afec70._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar2;
    uVar5 = s__________________________________180afec70._28_4_;
    uVar4 = s__________________________________180afec70._24_4_;
    uVar3 = s__________________________________180afec70._20_4_;
    *(undefined4 *)(pcVar8 + 0x10) = s__________________________________180afec70._16_4_;
    *(undefined4 *)(pcVar8 + 0x14) = uVar3;
    *(undefined4 *)(pcVar8 + 0x18) = uVar4;
    *(undefined4 *)(pcVar8 + 0x1c) = uVar5;
    *(undefined8 *)(pcVar8 + 0x20) = s__________________________________180afec70._32_8_;
    *(undefined2 *)(pcVar8 + 0x28) = s__________________________________180afec70._40_2_;
    pcVar8[0x2a] = s__________________________________180afec70[0x2a];
    *(int *)(param_2 + 0x10) = iVar10;
    puVar14 = *(undefined1 **)(*(longlong *)(param_1 + 0x748) + 0x7a8);
    puVar13 = &DAT_180a6d643;
    if (puVar14 != (undefined1 *)0x0) {
      puVar13 = puVar14;
    }
    FUN_180723470(param_2,"Scene view %s \n",puVar13);
    lVar1 = *(longlong *)(param_1 + 0x550);
    FUN_180723470(param_2,"postfx memory usage\n");
    fVar6 = DAT_180b267e4;
    lVar9 = *(longlong *)(lVar1 + 0x70);
    iVar10 = 0;
    fVar17 = 0.0;
    iVar12 = 0;
    if (*(longlong *)(lVar1 + 0x78) - lVar9 >> 3 != 0) {
      lVar11 = 0;
      do {
        lVar9 = *(longlong *)(lVar11 + lVar9);
        if ((lVar9 != 0) && (lVar15 = *(longlong *)(lVar9 + 0x428), lVar15 != 0)) {
          iVar7 = FUN_180261cb0(*(undefined4 *)(lVar15 + 0x324));
          iVar10 = iVar10 + 1;
          puVar14 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar9 + 0x18) != (undefined1 *)0x0) {
            puVar14 = *(undefined1 **)(lVar9 + 0x18);
          }
          fVar16 = (float)(int)(iVar7 * (uint)*(ushort *)(lVar15 + 0x32e) *
                               (uint)*(ushort *)(lVar15 + 0x32c)) * fVar6;
          fVar17 = fVar17 + fVar16;
          FUN_180723470(param_2,"%s: %f\n",puVar14,(double)fVar16);
        }
        lVar9 = *(longlong *)(lVar1 + 0x70);
        iVar12 = iVar12 + 1;
        lVar11 = lVar11 + 8;
      } while ((ulonglong)(longlong)iVar12 < (ulonglong)(*(longlong *)(lVar1 + 0x78) - lVar9 >> 3));
    }
    FUN_180723470(param_2,"%d textures takes %f memory.\n",iVar10,(double)fVar17);
  }
  return;
}




/* FUN_180364320 @ 0x180364320 */

void FUN_180364320(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  (**(code **)(**(longlong **)(param_1 + 0xd0) + 0x70))
            (*(longlong **)(param_1 + 0xd0),0,param_3,param_4,0xfffffffffffffffe);
  if (*(char *)(param_1 + 200) == '\0') {
    scene_view_clear_all(*(undefined8 *)(param_1 + 0xd0),1,1);
  }
  else {
    thread_exit_cleanup(DAT_180d8dce8);
    pcVar1 = *(code **)(**(longlong **)(param_1 + 0xd0) + 0xc0);
    if (pcVar1 == FUN_18027f790) {
      plVar3 = (longlong *)(*(longlong **)(param_1 + 0xd0))[0xe9];
    }
    else {
      plVar3 = (longlong *)(*pcVar1)();
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    FUN_180361d10(*(undefined8 *)(param_1 + 0xd0),0);
    scene_view_clear_all(*(undefined8 *)(param_1 + 0xd0),0,1,0);
    release_two_members(*(longlong *)(param_1 + 0xd0) + 0x588);
    FUN_180361d10(*(undefined8 *)(param_1 + 0xd0),plVar3);
    if (plVar3 != (longlong *)0x0) {
      plVar2 = (longlong *)plVar3[0x794];
      plVar3[0x794] = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      plVar2 = (longlong *)plVar3[0x853];
      plVar3[0x853] = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      atmosphere_restore_textures(plVar3 + 0x67e);
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
  }
  plVar3 = *(longlong **)(param_1 + 0xd0);
  *(undefined1 *)((longlong)plVar3 + 0xfd) = 0;
                    /* WARNING: Could not recover jumptable at 0x000180364485. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 200))();
  return;
}




/* FUN_1803644a0 @ 0x1803644a0 */

void FUN_1803644a0(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    (**(code **)*puVar1)(puVar1,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  return;
}




/* FUN_180364530 @ 0x180364530 */

void FUN_180364530(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x994f0);
  lVar1 = param_1 + 0x994e8;
  if (lVar2 != lVar1) {
    do {
      if (*(longlong *)(lVar2 + 0x20) == param_2) break;
      lVar2 = FUN_180772760(lVar2);
    } while (lVar2 != lVar1);
    if (lVar2 != lVar1) {
      *(longlong *)(param_1 + 0x99508) = *(longlong *)(param_1 + 0x99508) + -1;
      FUN_180772760(lVar2);
      FUN_1807723f0(lVar2,lVar1);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
    }
  }
  return;
}




/* camera_instance_meta_register @ 0x1803645b0 */

undefined8 * camera_instance_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xf;
  strcpy_s((char *)param_2[1],0x80,"camera_instance");
  return param_2;
}




/* FUN_180364630 @ 0x180364630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180364630(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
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
  undefined4 *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined **local_168;
  undefined4 *local_160;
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
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  puVar8 = param_1;
  FUN_1803c87a0();
  *puVar8 = camera_instance::vftable;
  camera_init_defaults(puVar8 + 0x10);
  param_1[0x3a] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  plVar1 = (longlong *)param_1[0x3a];
  param_1[0x3a] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[0x3b] = 0x404e000000000000;
  *(undefined4 *)(param_1 + 0x3c) = 0x100;
  *(undefined4 *)(param_1 + 0x3d) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x1e4) = 0x100;
  param_1[0x3e] = 0x3f847ae147ae147b;
  param_1[0x3f] = 0x408f400000000000;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  uVar3 = _UNK_180b283cc;
  uVar2 = _UNK_180b283c8;
  uVar4 = _UNK_180b283c4;
  *(undefined4 *)(param_1 + 0x40) = _DAT_180b283c0;
  *(undefined4 *)((longlong)param_1 + 0x204) = uVar4;
  *(undefined4 *)(param_1 + 0x41) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x20c) = uVar3;
  *(undefined1 *)(param_1 + 0x42) = 0;
  local_208 = rglVarString::vftable;
  local_1f0 = 0;
  local_200 = (char *)0x0;
  local_1f8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_200 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_FOV_Degrees__180aec5c0._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_FOV_Degrees__180aec5c0._8_4_;
  pcVar6[0xc] = s_FOV_Degrees__180aec5c0[0xc];
  local_1f8 = 0xc;
  local_1f0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_208,param_1 + 0x3b,1);
  local_208 = rglVarString::vftable;
  FUN_18074b280();
  local_200 = (char *)0x0;
  local_1f0 = (ulonglong)local_1f0._4_4_ << 0x20;
  local_208 = rglString_base::vftable;
  local_1e8 = rglVarString::vftable;
  local_1d0 = 0;
  local_1e0 = (char *)0x0;
  local_1d8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_1e0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined4 *)pcVar6 = s_Width_180aecd40._0_4_;
  *(undefined2 *)(pcVar6 + 4) = s_Width_180aecd40._4_2_;
  local_1d8 = 5;
  local_1d0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_1e8,param_1 + 0x3c,4);
  local_1e8 = rglVarString::vftable;
  FUN_18074b280();
  local_1e0 = (char *)0x0;
  local_1d0 = (ulonglong)local_1d0._4_4_ << 0x20;
  local_1e8 = rglString_base::vftable;
  local_1c8 = rglVarString::vftable;
  local_1b0 = 0;
  local_1c0 = (char *)0x0;
  local_1b8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_1c0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined4 *)pcVar6 = s_Height_180aecd48._0_4_;
  *(undefined2 *)(pcVar6 + 4) = s_Height_180aecd48._4_2_;
  pcVar6[6] = s_Height_180aecd48[6];
  local_1b8 = 6;
  local_1b0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_1c8,(undefined4 *)((longlong)param_1 + 0x1e4),4);
  local_1c8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_1c0 = (char *)0x0;
  local_1b0 = (ulonglong)local_1b0._4_4_ << 0x20;
  local_1c8 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_1a0 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar3 = s_Downscale_Width_180aec5b0._12_4_;
  uVar2 = s_Downscale_Width_180aec5b0._8_4_;
  uVar4 = s_Downscale_Width_180aec5b0._4_4_;
  *(undefined4 *)pcVar6 = s_Downscale_Width_180aec5b0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar4;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  local_198 = 0xf;
  local_190._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_1a8,param_1 + 0x3d,4);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (undefined4 *)0x0;
  local_178 = 0;
  puVar7 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar7 = 0;
  local_180 = puVar7;
  uVar4 = FUN_18074b310(puVar7);
  *puVar7 = DAT_180aec5d4;
  *(undefined1 *)(puVar7 + 1) = DAT_180aec5d8;
  local_178 = 4;
  local_170._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_188,param_1 + 0x3e,1);
  local_188 = rglVarString::vftable;
  FUN_18074b280(puVar7);
  local_180 = (undefined4 *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (undefined4 *)0x0;
  local_158 = 0;
  puVar7 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar7 = 0;
  local_160 = puVar7;
  uVar4 = FUN_18074b310(puVar7);
  *puVar7 = DAT_180aec5d0;
  local_158 = 3;
  local_150._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_168,param_1 + 0x3f,1);
  local_168 = rglVarString::vftable;
  FUN_18074b280(puVar7);
  local_160 = (undefined4 *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_140 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar3 = s_DOF_Focus_Start_180aec5f0._12_4_;
  uVar2 = s_DOF_Focus_Start_180aec5f0._8_4_;
  uVar4 = s_DOF_Focus_Start_180aec5f0._4_4_;
  *(undefined4 *)pcVar6 = s_DOF_Focus_Start_180aec5f0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar4;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  local_138 = 0xf;
  local_130._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_148,param_1 + 0x43,1);
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_140 = (char *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char *)0x0;
  local_118 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_120 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_DOF_Focus_180aec5e0._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_DOF_Focus_180aec5e0._8_2_;
  local_118 = 9;
  local_110._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_128,param_1 + 0x44,1);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_100 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_DOF_Focus_End_180aec618._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_DOF_Focus_End_180aec618._8_4_;
  *(undefined2 *)(pcVar6 + 0xc) = s_DOF_Focus_End_180aec618._12_2_;
  local_f8 = 0xd;
  local_f0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_108,param_1 + 0x45,1);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar6 = '\0';
  local_e0 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar3 = s_Background_Color_180aec600._12_4_;
  uVar2 = s_Background_Color_180aec600._8_4_;
  uVar4 = s_Background_Color_180aec600._4_4_;
  *(undefined4 *)pcVar6 = s_Background_Color_180aec600._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar4;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  pcVar6[0x10] = s_Background_Color_180aec600[0x10];
  local_d8 = 0x10;
  local_d0._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_e8,param_1 + 0x40,0xc);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_c0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Render_Skybox_180aec648._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Render_Skybox_180aec648._8_4_;
  *(undefined2 *)(pcVar6 + 0xc) = s_Render_Skybox_180aec648._12_2_;
  local_b8 = 0xd;
  local_b0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0x42,3);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x19,0x13);
  *pcVar6 = '\0';
  local_a0 = pcVar6;
  uVar5 = FUN_18074b310(pcVar6);
  uVar3 = s_Match_with_editor_camera_180aec628._12_4_;
  uVar2 = s_Match_with_editor_camera_180aec628._8_4_;
  uVar4 = s_Match_with_editor_camera_180aec628._4_4_;
  *(undefined4 *)pcVar6 = s_Match_with_editor_camera_180aec628._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar4;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined8 *)(pcVar6 + 0x10) = s_Match_with_editor_camera_180aec628._16_8_;
  pcVar6[0x18] = s_Match_with_editor_camera_180aec628[0x18];
  local_98 = 0x18;
  local_90._0_4_ = uVar5;
  FUN_1803c9470(param_1,&local_a8,param_1 + 0x3f,0xb);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_80 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Show_Display_180aec668._0_8_;
  *(undefined4 *)(pcVar6 + 8) = s_Show_Display_180aec668._8_4_;
  pcVar6[0xc] = s_Show_Display_180aec668[0xc];
  local_78 = 0xc;
  local_70._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_88,param_1 + 0x46,0xb);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_60 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  local_50 = CONCAT44(local_50._4_4_,uVar4);
  *(undefined8 *)pcVar6 = s_Save_Image_180aec658._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_Save_Image_180aec658._8_2_;
  pcVar6[10] = s_Save_Image_180aec658[10];
  local_58 = 10;
  FUN_1803c9470(param_1,&local_68,param_1 + 0x46,0xb);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  return param_1;
}




/* FUN_180365060 @ 0x180365060 */

undefined8 * FUN_180365060(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = camera_instance::vftable;
  plVar1 = (longlong *)param_1[0x3a];
  param_1[0x3a] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((longlong *)param_1[0x48] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x48] + 0x38))();
  }
  if ((longlong *)param_1[0x47] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x47] + 0x38))();
  }
  if ((longlong *)param_1[0x3a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x3a] + 0x38))();
  }
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* thunk_FUN_1803657e0 @ 0x180365120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1803657e0(longlong param_1)

{
  uint *puVar1;
  float fVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar13 = *(longlong *)(param_1 + 0x18);
  lVar3 = *(longlong *)(lVar13 + 0x20);
  if (lVar3 != 0) {
    uVar7 = *(undefined8 *)(lVar13 + 0x78);
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar13 + 0x70);
    *(undefined8 *)(param_1 + 0x148) = uVar7;
    uVar7 = *(undefined8 *)(lVar13 + 0x88);
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(lVar13 + 0x80);
    *(undefined8 *)(param_1 + 0x158) = uVar7;
    uVar7 = *(undefined8 *)(lVar13 + 0x98);
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(lVar13 + 0x90);
    *(undefined8 *)(param_1 + 0x168) = uVar7;
    uVar4 = *(undefined4 *)(lVar13 + 0xa4);
    uVar5 = *(undefined4 *)(lVar13 + 0xa8);
    uVar6 = *(undefined4 *)(lVar13 + 0xac);
    *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(lVar13 + 0xa0);
    *(undefined4 *)(param_1 + 0x174) = uVar4;
    *(undefined4 *)(param_1 + 0x178) = uVar5;
    *(undefined4 *)(param_1 + 0x17c) = uVar6;
    FUN_1802c8100(param_1 + 0x80);
    fVar21 = (float)*(int *)(param_1 + 0x1e0) / (float)*(int *)(param_1 + 0x1e4);
    fVar18 = tanf((float)(*(double *)(param_1 + 0x1d8) * _DAT_180b26ea0) * DAT_180b26c6c);
    fVar18 = atanf(fVar18 * fVar21);
    FUN_1802c8a50(param_1 + 0x80,fVar18 + fVar18,fVar21,(float)*(double *)(param_1 + 0x1f0),
                  (float)*(double *)(param_1 + 0x1f8));
    *(float *)(lVar3 + 0x43b0) = (float)*(double *)(param_1 + 0x218);
    *(float *)(lVar3 + 0x43ac) = (float)*(double *)(param_1 + 0x220);
    *(float *)(lVar3 + 0x43b4) = (float)*(double *)(param_1 + 0x228);
  }
  if (*(longlong *)(param_1 + 0x1d0) != 0) {
    lVar13 = 2;
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x1d0) + 0x750);
    puVar9 = (undefined8 *)(param_1 + 0x80);
    do {
      puVar12 = puVar9;
      puVar10 = puVar8;
      uVar7 = puVar12[1];
      *puVar10 = *puVar12;
      puVar10[1] = uVar7;
      uVar7 = puVar12[3];
      puVar10[2] = puVar12[2];
      puVar10[3] = uVar7;
      uVar7 = puVar12[5];
      puVar10[4] = puVar12[4];
      puVar10[5] = uVar7;
      uVar7 = puVar12[7];
      puVar10[6] = puVar12[6];
      puVar10[7] = uVar7;
      uVar7 = puVar12[9];
      puVar10[8] = puVar12[8];
      puVar10[9] = uVar7;
      uVar7 = puVar12[0xb];
      puVar10[10] = puVar12[10];
      puVar10[0xb] = uVar7;
      uVar7 = puVar12[0xd];
      puVar10[0xc] = puVar12[0xc];
      puVar10[0xd] = uVar7;
      uVar7 = puVar12[0xf];
      puVar10[0xe] = puVar12[0xe];
      puVar10[0xf] = uVar7;
      fVar21 = DAT_180b27418;
      fVar18 = DAT_180b27088;
      lVar13 = lVar13 + -1;
      puVar8 = puVar10 + 0x10;
      puVar9 = puVar12 + 0x10;
    } while (lVar13 != 0);
    uVar7 = puVar12[0x11];
    puVar10[0x10] = puVar12[0x10];
    puVar10[0x11] = uVar7;
    uVar7 = puVar12[0x13];
    puVar10[0x12] = puVar12[0x12];
    puVar10[0x13] = uVar7;
    uVar7 = puVar12[0x15];
    puVar10[0x14] = puVar12[0x14];
    puVar10[0x15] = uVar7;
    uVar7 = puVar12[0x17];
    puVar10[0x16] = puVar12[0x16];
    puVar10[0x17] = uVar7;
    uVar7 = puVar12[0x19];
    puVar10[0x18] = puVar12[0x18];
    puVar10[0x19] = uVar7;
    fVar2 = *(float *)(param_1 + 0x20c);
    fVar19 = powf(*(float *)(param_1 + 0x200),fVar18);
    fVar20 = powf(*(float *)(param_1 + 0x204),fVar18);
    fVar18 = powf(*(float *)(param_1 + 0x208),fVar18);
    uVar15 = (uint)(longlong)(fVar2 * fVar21);
    uVar17 = 0xff;
    if (uVar15 < 0xff) {
      uVar17 = uVar15;
    }
    uVar14 = (uint)(longlong)(fVar19 * fVar21);
    uVar15 = 0xff;
    if (uVar14 < 0xff) {
      uVar15 = uVar14;
    }
    uVar16 = (uint)(longlong)(fVar20 * fVar21);
    uVar14 = 0xff;
    if (uVar16 < 0xff) {
      uVar14 = uVar16;
    }
    uVar11 = (uint)(longlong)(fVar18 * fVar21);
    uVar16 = 0xff;
    if (uVar11 < 0xff) {
      uVar16 = uVar11;
    }
    *(uint *)(*(longlong *)(param_1 + 0x1d0) + 0xf0) =
         ((uVar17 << 8 | uVar15) << 8 | uVar14) << 8 | uVar16;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x1d0) + 0xec);
    *puVar1 = *puVar1 | 1;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x1d0) + 0xec);
    *puVar1 = *puVar1 | 2;
    *(undefined1 *)(*(longlong *)(param_1 + 0x1d0) + 0x108) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x1d0) + 0xfc) = 0;
  }
  return;
}




/* FUN_180365130 @ 0x180365130 */

void FUN_180365130(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x1d0);
  if (plVar1 != (longlong *)0x0) {
    *(undefined1 *)((longlong)plVar1 + 0xfd) = 0;
    (**(code **)(*plVar1 + 200))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1d0);
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180365185. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x38))();
    return;
  }
  return;
}




/* scene_view_init_thumbnail_target @ 0x180365190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scene_view_init_thumbnail_target(longlong param_1)

{
  undefined1 auStack_128 [32];
  longlong *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 local_dc;
  undefined8 local_db;
  undefined4 local_d0;
  undefined1 local_cc;
  undefined8 local_c8;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [136];
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x30d) != '\0') {
    FUN_1803657e0();
    if (*(longlong *)(param_1 + 0x1d0) != 0) {
      local_f8 = 1;
      local_f4 = 1;
      local_ec = _DAT_180b281f0;
      uStack_e8 = _UNK_180b281f4;
      uStack_e4 = _UNK_180b281f8;
      uStack_e0 = _UNK_180b281fc;
      local_db = 1;
      local_dc = 0;
      local_d0 = 0xffffffff;
      local_cc = 0;
      local_100 = *(undefined4 *)(param_1 + 0x1e0);
      local_fc = *(undefined4 *)(param_1 + 0x1e4);
      local_f0 = 1;
      local_b8 = rglConstString<128>::vftable;
      local_b0 = local_a0;
      local_a0[0] = '\0';
      local_a8 = 0xc;
      strcpy_s(local_a0,0x80,"thumbnail_rt");
      render_texture_pool_acquire(DAT_180d91db8,&local_108,&local_b8,&local_100);
      local_b8 = rglString_base::vftable;
      (**(code **)(**(longlong **)(param_1 + 0x1d0) + 0x70))
                (*(longlong **)(param_1 + 0x1d0),local_108);
      FUN_1802690f0(*(undefined8 *)(*(longlong *)(param_1 + 0x240) + 0x1b8),0,local_108);
      if (local_108 != (longlong *)0x0) {
        (**(code **)(*local_108 + 0x38))();
      }
    }
  }
  return;
}




/* scene_view_editor_ui @ 0x180365310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void scene_view_editor_ui(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined ***pppuVar2;
  undefined ****ppppuVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined ***pppuVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_198 [32];
  undefined1 local_178;
  undefined **local_168;
  undefined1 *local_160;
  uint local_158;
  uint local_150;
  undefined ***local_148 [2];
  undefined ****local_138;
  undefined8 local_130;
  undefined ***local_128;
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  ulonglong local_38;
  
  local_130 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x30d) == '\0') {
    return;
  }
  iVar6 = *(int *)(param_2 + 0x10);
  if (((iVar6 != 0x18) && (iVar6 == 0x10)) &&
     (iVar5 = strcmp(*(char **)(param_2 + 8),"Background Color"), iVar5 == 0)) {
    FUN_1803657e0(param_1);
    iVar6 = *(int *)(param_2 + 0x10);
  }
  if (((iVar6 == 0xd) && (iVar5 = strcmp(*(char **)(param_2 + 8),"Render Skybox"), iVar5 == 0)) &&
     (*(longlong *)(param_1 + 0x1d0) != 0)) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x1d0) + 0x120) = *(undefined1 *)(param_1 + 0x210);
    iVar6 = *(int *)(param_2 + 0x10);
  }
  if (((iVar6 == 0xc) || (iVar6 != 10)) ||
     ((iVar6 = strcmp(*(char **)(param_2 + 8),"Save Image"), iVar6 != 0 ||
      (*(longlong *)(param_1 + 0x1d0) == 0)))) goto LAB_180365766;
  get_editor_files_path(&local_168);
  uVar12 = local_158 + 0xd;
  FUN_180722b50(&local_168,uVar12);
  pcVar11 = local_160 + local_158;
  *(undefined8 *)pcVar11 = s_TestPortraits_180afeec0._0_8_;
  *(undefined4 *)(pcVar11 + 8) = s_TestPortraits_180afeec0._8_4_;
  *(undefined2 *)(pcVar11 + 0xc) = s_TestPortraits_180afeec0._12_2_;
  local_158 = uVar12;
  cVar4 = FUN_18071fce0(&local_168);
  if (cVar4 == '\0') {
    FUN_18071fbf0(&local_168);
  }
  uVar12 = local_158 + 1;
  if (uVar12 != 0) {
    uVar13 = local_158 + 2;
    if (local_160 == (undefined1 *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_160 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_160 = 0;
    }
    else {
      if (uVar13 <= local_150) goto LAB_1803654ca;
      local_178 = 0x13;
      local_160 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_160,uVar13,0x10);
    }
    local_150 = FUN_18074b310(local_160);
  }
LAB_1803654ca:
  *(undefined2 *)(local_160 + local_158) = DAT_180ae0560;
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_158 = uVar12;
  if (0 < *(int *)(lVar1 + 0x2c0)) {
    uVar13 = uVar12 + *(int *)(lVar1 + 0x2c0);
    if (uVar13 != 0) {
      uVar7 = uVar13 + 1;
      if (local_160 == (undefined1 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_160 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_160 = 0;
      }
      else {
        if (uVar7 <= local_150) goto LAB_18036555a;
        local_178 = 0x13;
        local_160 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_160,uVar7,0x10);
      }
      local_150 = FUN_18074b310(local_160);
    }
LAB_18036555a:
    memcpy(local_160 + local_158,*(void **)(lVar1 + 0x2b8),(longlong)(*(int *)(lVar1 + 0x2c0) + 1));
    local_158 = uVar13;
  }
  iVar6 = local_158 + 4;
  if (iVar6 != 0) {
    uVar12 = local_158 + 5;
    if (local_160 == (undefined1 *)0x0) {
      if ((int)uVar12 < 0x10) {
        uVar12 = 0x10;
      }
      local_160 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
      *local_160 = 0;
    }
    else {
      if (uVar12 <= local_150) goto LAB_1803655ea;
      local_178 = 0x13;
      local_160 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_160,uVar12,0x10);
    }
    local_150 = FUN_18074b310(local_160);
  }
LAB_1803655ea:
  *(undefined4 *)(local_160 + local_158) = DAT_180ae64b0;
  *(undefined1 *)((longlong)(local_160 + local_158) + 4) = DAT_180ae64b4;
  local_148[0] = &local_118;
  local_118 = rglConstString<128>::vftable;
  local_110 = local_100;
  local_108 = 0;
  local_100[0] = 0;
  local_80 = 0x2e;
  local_68 = 3;
  local_158 = iVar6;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  local_70 = FUN_180722e70(uVar8,&local_168);
  plVar9 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x1d0) + 0x68))();
  if ((undefined **)*plVar9 == rglTexture::vftable) {
    LOCK();
    *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
    UNLOCK();
  }
  else {
    (*(code *)((undefined **)*plVar9)[5])(plVar9);
  }
  local_78 = (**(code **)(**(longlong **)(param_1 + 0x1d0) + 0x68))();
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
  pppuVar10 = (undefined ***)rgl_render_thread_task_ctor(uVar8,&local_118);
  local_138 = local_148;
  pppuVar2 = pppuVar10;
  ppppuVar3 = local_148;
  local_128 = pppuVar10;
  uVar8 = DAT_180d8dce8;
  if (pppuVar10 != (undefined ***)0x0) {
    (*(code *)(*pppuVar10)[5])(pppuVar10);
    uVar8 = DAT_180d8dce8;
    local_148[0] = pppuVar10;
    (*(code *)(*pppuVar10)[5])(pppuVar10);
    pppuVar2 = local_148[0];
    ppppuVar3 = local_138;
  }
  local_138 = ppppuVar3;
  local_148[0] = pppuVar2;
  dispatch_render_queue_task(uVar8,local_148);
  if (pppuVar10 != (undefined ***)0x0) {
    (*(code *)(*pppuVar10)[7])(pppuVar10);
  }
  local_138 = (undefined ****)&local_118;
  local_118 = rglString_base::vftable;
  local_168 = rglVarString::vftable;
  if (local_160 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_180365766:
  iVar6 = 0x80;
  if (0x80 < *(int *)(param_1 + 0x1e0)) {
    iVar6 = *(int *)(param_1 + 0x1e0);
  }
  iVar5 = 0x800;
  if (iVar6 < 0x800) {
    iVar5 = iVar6;
  }
  *(int *)(param_1 + 0x1e0) = iVar5;
  iVar6 = 0x80;
  if (0x80 < *(int *)(param_1 + 0x1e4)) {
    iVar6 = *(int *)(param_1 + 0x1e4);
  }
  iVar5 = 0x800;
  if (iVar6 < 0x800) {
    iVar5 = iVar6;
  }
  *(int *)(param_1 + 0x1e4) = iVar5;
  return;
}




/* FUN_1803657e0 @ 0x1803657e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803657e0(longlong param_1)

{
  uint *puVar1;
  float fVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar13 = *(longlong *)(param_1 + 0x18);
  lVar3 = *(longlong *)(lVar13 + 0x20);
  if (lVar3 != 0) {
    uVar7 = *(undefined8 *)(lVar13 + 0x78);
    *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar13 + 0x70);
    *(undefined8 *)(param_1 + 0x148) = uVar7;
    uVar7 = *(undefined8 *)(lVar13 + 0x88);
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(lVar13 + 0x80);
    *(undefined8 *)(param_1 + 0x158) = uVar7;
    uVar7 = *(undefined8 *)(lVar13 + 0x98);
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(lVar13 + 0x90);
    *(undefined8 *)(param_1 + 0x168) = uVar7;
    uVar4 = *(undefined4 *)(lVar13 + 0xa4);
    uVar5 = *(undefined4 *)(lVar13 + 0xa8);
    uVar6 = *(undefined4 *)(lVar13 + 0xac);
    *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(lVar13 + 0xa0);
    *(undefined4 *)(param_1 + 0x174) = uVar4;
    *(undefined4 *)(param_1 + 0x178) = uVar5;
    *(undefined4 *)(param_1 + 0x17c) = uVar6;
    FUN_1802c8100(param_1 + 0x80);
    fVar21 = (float)*(int *)(param_1 + 0x1e0) / (float)*(int *)(param_1 + 0x1e4);
    fVar18 = tanf((float)(*(double *)(param_1 + 0x1d8) * _DAT_180b26ea0) * DAT_180b26c6c);
    fVar18 = atanf(fVar18 * fVar21);
    FUN_1802c8a50(param_1 + 0x80,fVar18 + fVar18,fVar21,(float)*(double *)(param_1 + 0x1f0),
                  (float)*(double *)(param_1 + 0x1f8));
    *(float *)(lVar3 + 0x43b0) = (float)*(double *)(param_1 + 0x218);
    *(float *)(lVar3 + 0x43ac) = (float)*(double *)(param_1 + 0x220);
    *(float *)(lVar3 + 0x43b4) = (float)*(double *)(param_1 + 0x228);
  }
  if (*(longlong *)(param_1 + 0x1d0) != 0) {
    lVar13 = 2;
    puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x1d0) + 0x750);
    puVar9 = (undefined8 *)(param_1 + 0x80);
    do {
      puVar12 = puVar9;
      puVar10 = puVar8;
      uVar7 = puVar12[1];
      *puVar10 = *puVar12;
      puVar10[1] = uVar7;
      uVar7 = puVar12[3];
      puVar10[2] = puVar12[2];
      puVar10[3] = uVar7;
      uVar7 = puVar12[5];
      puVar10[4] = puVar12[4];
      puVar10[5] = uVar7;
      uVar7 = puVar12[7];
      puVar10[6] = puVar12[6];
      puVar10[7] = uVar7;
      uVar7 = puVar12[9];
      puVar10[8] = puVar12[8];
      puVar10[9] = uVar7;
      uVar7 = puVar12[0xb];
      puVar10[10] = puVar12[10];
      puVar10[0xb] = uVar7;
      uVar7 = puVar12[0xd];
      puVar10[0xc] = puVar12[0xc];
      puVar10[0xd] = uVar7;
      uVar7 = puVar12[0xf];
      puVar10[0xe] = puVar12[0xe];
      puVar10[0xf] = uVar7;
      fVar21 = DAT_180b27418;
      fVar18 = DAT_180b27088;
      lVar13 = lVar13 + -1;
      puVar8 = puVar10 + 0x10;
      puVar9 = puVar12 + 0x10;
    } while (lVar13 != 0);
    uVar7 = puVar12[0x11];
    puVar10[0x10] = puVar12[0x10];
    puVar10[0x11] = uVar7;
    uVar7 = puVar12[0x13];
    puVar10[0x12] = puVar12[0x12];
    puVar10[0x13] = uVar7;
    uVar7 = puVar12[0x15];
    puVar10[0x14] = puVar12[0x14];
    puVar10[0x15] = uVar7;
    uVar7 = puVar12[0x17];
    puVar10[0x16] = puVar12[0x16];
    puVar10[0x17] = uVar7;
    uVar7 = puVar12[0x19];
    puVar10[0x18] = puVar12[0x18];
    puVar10[0x19] = uVar7;
    fVar2 = *(float *)(param_1 + 0x20c);
    fVar19 = powf(*(float *)(param_1 + 0x200),fVar18);
    fVar20 = powf(*(float *)(param_1 + 0x204),fVar18);
    fVar18 = powf(*(float *)(param_1 + 0x208),fVar18);
    uVar15 = (uint)(longlong)(fVar2 * fVar21);
    uVar17 = 0xff;
    if (uVar15 < 0xff) {
      uVar17 = uVar15;
    }
    uVar14 = (uint)(longlong)(fVar19 * fVar21);
    uVar15 = 0xff;
    if (uVar14 < 0xff) {
      uVar15 = uVar14;
    }
    uVar16 = (uint)(longlong)(fVar20 * fVar21);
    uVar14 = 0xff;
    if (uVar16 < 0xff) {
      uVar14 = uVar16;
    }
    uVar11 = (uint)(longlong)(fVar18 * fVar21);
    uVar16 = 0xff;
    if (uVar11 < 0xff) {
      uVar16 = uVar11;
    }
    *(uint *)(*(longlong *)(param_1 + 0x1d0) + 0xf0) =
         ((uVar17 << 8 | uVar15) << 8 | uVar14) << 8 | uVar16;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x1d0) + 0xec);
    *puVar1 = *puVar1 | 1;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x1d0) + 0xec);
    *puVar1 = *puVar1 | 2;
    *(undefined1 *)(*(longlong *)(param_1 + 0x1d0) + 0x108) = 1;
    *(undefined1 *)(*(longlong *)(param_1 + 0x1d0) + 0xfc) = 0;
  }
  return;
}




/* FUN_180365ab0 @ 0x180365ab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180365ab0(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_1d8 [32];
  ulonglong local_1b8;
  undefined4 local_1b0;
  undefined **local_1a8;
  char *pcStack_1a0;
  int local_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined8 local_170;
  float local_168;
  undefined4 local_164;
  longlong *local_160;
  longlong *local_158;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_f8 [128];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  ulonglong local_40;
  
  local_140 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  if (*(char *)(param_1 + 0xac) != '\0') {
    FUN_18034f200(*(undefined8 *)(param_1 + 0x18),&local_160);
    local_78 = _DAT_180b28860;
    uStack_70 = _UNK_180b28868;
    local_68 = _DAT_180b28920;
    uStack_60 = _UNK_180b28928;
    local_48 = 0;
    local_58 = _DAT_180b28620;
    uStack_54 = _UNK_180b28624;
    uStack_50 = _UNK_180b28628;
    uStack_4c = _UNK_180b2862c;
    uVar7 = 0;
    uVar11 = uVar7;
    if ((longlong)local_158 - (longlong)local_160 >> 3 != 0) {
      do {
        puVar4 = (undefined8 *)(**(code **)(**(longlong **)(uVar7 + (longlong)local_160) + 0x1a8))()
        ;
        local_1a8 = (undefined **)*puVar4;
        pcStack_1a0 = (char *)puVar4[1];
        local_198 = *(int *)(puVar4 + 2);
        uStack_194 = *(undefined4 *)((longlong)puVar4 + 0x14);
        uStack_190 = puVar4[3];
        local_188 = *(undefined4 *)(puVar4 + 4);
        uStack_184 = *(undefined4 *)((longlong)puVar4 + 0x24);
        uStack_180 = *(undefined4 *)(puVar4 + 5);
        uStack_17c = *(undefined4 *)((longlong)puVar4 + 0x2c);
        local_178 = *(undefined4 *)(puVar4 + 6);
        uVar5 = (**(code **)(**(longlong **)(uVar7 + (longlong)local_160) + 0x168))();
        FUN_180736350(&local_78,&local_1a8,uVar5);
        uVar10 = (int)uVar11 + 1;
        uVar7 = uVar7 + 8;
        uVar11 = (ulonglong)uVar10;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)((longlong)local_158 - (longlong)local_160 >> 3));
    }
    puVar4 = (undefined8 *)FUN_180736d50(&local_78,&local_138,*(longlong *)(param_1 + 0x18) + 0x70);
    local_78 = *puVar4;
    uStack_70 = puVar4[1];
    local_68._0_4_ = *(undefined4 *)(puVar4 + 2);
    local_68._4_4_ = *(undefined4 *)((longlong)puVar4 + 0x14);
    uStack_60._0_4_ = *(undefined4 *)(puVar4 + 3);
    uStack_60._4_4_ = *(undefined4 *)((longlong)puVar4 + 0x1c);
    local_58 = *(undefined4 *)(puVar4 + 4);
    uStack_54 = *(undefined4 *)((longlong)puVar4 + 0x24);
    uStack_50 = *(undefined4 *)(puVar4 + 5);
    uStack_4c = *(undefined4 *)((longlong)puVar4 + 0x2c);
    local_48 = *(undefined4 *)(puVar4 + 6);
    aabb_compute_bounding_sphere(&local_78);
    *(undefined8 *)(param_1 + 0x78) = local_78;
    *(undefined8 *)(param_1 + 0x80) = uStack_70;
    *(undefined4 *)(param_1 + 0x88) = (undefined4)local_68;
    *(undefined4 *)(param_1 + 0x8c) = local_68._4_4_;
    *(undefined4 *)(param_1 + 0x90) = (undefined4)uStack_60;
    *(undefined4 *)(param_1 + 0x94) = uStack_60._4_4_;
    *(undefined4 *)(param_1 + 0x98) = local_58;
    *(undefined4 *)(param_1 + 0x9c) = uStack_54;
    *(undefined4 *)(param_1 + 0xa0) = uStack_50;
    *(undefined4 *)(param_1 + 0xa4) = uStack_4c;
    *(undefined4 *)(param_1 + 0xa8) = local_48;
    local_1a8 = rglVarString::vftable;
    uStack_190 = 0;
    pcStack_1a0 = (char *)0x0;
    local_198 = 0;
    pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar6 = '\0';
    pcStack_1a0 = pcVar6;
    uVar10 = FUN_18074b310(pcVar6);
    *(undefined8 *)pcVar6 = s_Radius___180afeee0._0_8_;
    *(undefined2 *)(pcVar6 + 8) = s_Radius___180afeee0._8_2_;
    local_198 = 9;
    uStack_190._0_4_ = uVar10;
    FUN_180722250(&local_78,0x20,&DAT_180ae91d0,(double)*(float *)(param_1 + 0xa8));
    lVar1 = -1;
    do {
      lVar8 = lVar1;
      lVar1 = lVar8 + 1;
    } while (*(char *)((longlong)&local_78 + lVar8 + 1) != '\0');
    if (0 < (int)(lVar8 + 1)) {
      iVar3 = (int)lVar8;
      if ((iVar3 + 10 != 0) && (uVar10 < iVar3 + 0xbU)) {
        local_1b8 = CONCAT71(local_1b8._1_7_,0x13);
        pcVar6 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar6,iVar3 + 0xbU,0x10);
        pcStack_1a0 = pcVar6;
        uStack_190._0_4_ = FUN_18074b310(pcVar6);
      }
      memcpy(pcVar6 + 9,&local_78,(longlong)(iVar3 + 2));
      local_198 = iVar3 + 10;
    }
    lVar1 = *(longlong *)(param_1 + 0x18);
    local_168 = *(float *)(lVar1 + 0x68) + DAT_180b26c6c;
    local_170 = CONCAT44(*(float *)(lVar1 + 100) + DAT_180b26c6c,
                         *(float *)(lVar1 + 0x60) + DAT_180b26c6c);
    local_164 = DAT_180b27598;
    local_1b0 = 0;
    local_1b8 = 0;
    FUN_18072ea80(DAT_180d9d9f8,&local_170,&local_1a8,DAT_180d00998);
    lVar1 = DAT_180d9d9f8;
    uVar2 = DAT_180d00998;
    local_138 = _DAT_180ae2670;
    uStack_130 = _UNK_180ae2678;
    local_128 = _DAT_180ae2680;
    uStack_120 = _UNK_180ae2688;
    local_118 = DAT_180ae2690;
    uStack_114 = _UNK_180ae2694;
    uStack_110 = _UNK_180ae2698;
    uStack_10c = _UNK_180ae269c;
    local_108 = _DAT_180ae26a0;
    uStack_104 = _UNK_180ae26a4;
    uStack_100 = _UNK_180ae26a8;
    uStack_fc = _UNK_180ae26ac;
    if (*(char *)(DAT_180d9d9f8 + 0x50) != '\0') {
      local_170 = DAT_180d9d9f8;
      iVar3 = _Mtx_lock(DAT_180d9d9f8);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      FUN_1803533f0(local_f8,param_1 + 0x78,param_1 + 0x88,&local_138);
      local_1b8 = local_1b8 & 0xffffffff00000000;
      FUN_18072efa0(lVar1,local_f8,uVar2,0);
      iVar3 = _Mtx_unlock(lVar1);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
    }
    local_1a8 = rglVarString::vftable;
    if (pcVar6 != (char *)0x0) {
      FUN_18074b280(pcVar6);
    }
    pcStack_1a0 = (char *)0x0;
    uStack_190 = (ulonglong)uStack_190._4_4_ << 0x20;
    local_1a8 = rglString_base::vftable;
    for (plVar9 = local_160; plVar9 != local_158; plVar9 = plVar9 + 1) {
      if ((longlong *)*plVar9 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar9 + 0x38))();
      }
    }
    if (local_160 != (longlong *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_180365f00 @ 0x180365f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180365f00(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  float fVar12;
  longlong local_res10 [3];
  undefined1 auStack_178 [32];
  undefined8 local_158;
  longlong **local_150;
  undefined1 local_148 [8];
  longlong local_140;
  longlong local_138;
  float local_130;
  float local_12c;
  longlong *local_128;
  undefined1 *puStack_120;
  float *local_118;
  float *pfStack_110;
  longlong *local_108;
  longlong lStack_100;
  longlong *local_f8;
  longlong *local_f0 [2];
  code *local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  longlong **local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  
  local_d0 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  LOCK();
  *(undefined4 *)(param_1 + 0x78) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0x980) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0x1288) = 0;
  UNLOCK();
  if (((*(byte *)(param_3 + 0x1be8) & 0x20) != 0) && (4 < *(int *)(param_2 + 0x2aa8))) {
    local_res10[0] = param_2;
    local_140 = param_3;
    iVar8 = _Mtx_trylock(param_1 + 0x1bb0);
    if (iVar8 == 0) {
      if (*(longlong *)(local_res10[0] + 0x994d0) != 0) {
        *(undefined8 *)(local_140 + 0x17528) =
             *(undefined8 *)(*(longlong *)(local_res10[0] + 0x994d0) + 0x20);
      }
      fVar7 = DAT_180b2757c;
      fVar6 = DAT_180b274e4;
      fVar5 = DAT_180b27418;
      fVar4 = DAT_180b26e1c;
      fVar3 = DAT_180b268e4;
      plVar11 = *(longlong **)(param_1 + 0x1b90);
      if (plVar11 != *(longlong **)(param_1 + 0x1b98)) {
        do {
          local_138 = *plVar11;
          if (*(longlong *)(local_138 + 0x90) - *(longlong *)(local_138 + 0x88) >> 3 != 0) {
            lVar1 = *(longlong *)(DAT_180d91cf0 + 0x440);
            if ((lVar1 == 0) ||
               ((*(int *)(lVar1 + 0x110) != 2 && ((lVar1 == 0 || (*(int *)(lVar1 + 0x110) != 3))))))
            {
              local_148[0] = 0;
            }
            else {
              local_148[0] = 1;
            }
            LOCK();
            *(undefined4 *)(local_138 + 0xa8) = 0;
            UNLOCK();
            lVar1 = *(longlong *)(DAT_180d91cf0 + 0x440);
            if ((lVar1 == 0) || (fVar2 = fVar6, *(int *)(lVar1 + 0x110) != 1)) {
              local_c0 = _DAT_180b27ac0;
              uStack_b8 = _UNK_180b27ac8;
              local_b0 = 0xf0;
              iVar8 = *(int *)(DAT_180d91da8 + 0x230);
              if (iVar8 < 0) {
                iVar8 = 0;
              }
              else if (4 < iVar8) {
                iVar8 = 4;
              }
              fVar2 = (float)*(int *)((longlong)&local_c0 + (longlong)iVar8 * 4) * fVar3;
            }
            local_12c = fVar2;
            if ((*(char *)(local_138 + 0x7c) != '\0') &&
               ((lVar1 == 0 || (*(int *)(lVar1 + 0x110) != 1)))) {
              uVar10 = *(longlong *)(local_138 + 0x90) - *(longlong *)(local_138 + 0x88) >> 3;
              uVar9 = 1;
              if (1 < uVar10) {
                uVar9 = uVar10;
              }
              fVar12 = (float)(longlong)uVar9;
              if ((longlong)uVar9 < 0) {
                fVar12 = fVar12 + fVar7;
              }
              fVar12 = fVar5 / fVar12;
              if (0.0 <= fVar12) {
                if (fVar4 <= fVar12) {
                  fVar12 = fVar4;
                }
              }
              else {
                fVar12 = 0.0;
              }
              local_12c = fVar12 * fVar2;
              if (fVar4 <= fVar12 * fVar2) {
                local_12c = fVar4;
              }
            }
            local_130 = local_12c * *(float *)(local_138 + 0x70);
            local_12c = local_12c * *(float *)(local_138 + 0x74);
            local_c8 = local_f0;
            local_128 = &local_138;
            puStack_120 = local_148;
            local_118 = &local_130;
            pfStack_110 = &local_12c;
            local_108 = local_res10;
            local_f8 = &local_140;
            local_e0 = FUN_180368730;
            local_d8 = &LAB_180368720;
            lStack_100 = param_1;
            local_f0[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x38,8,DAT_180d0090c);
            *local_f0[0] = (longlong)local_128;
            local_f0[0][1] = (longlong)puStack_120;
            local_f0[0][2] = (longlong)local_118;
            local_f0[0][3] = (longlong)pfStack_110;
            local_f0[0][4] = (longlong)local_108;
            local_f0[0][5] = lStack_100;
            local_f0[0][6] = (longlong)local_f8;
            local_150 = local_f0;
            local_158 = 0xfffffffffffffffe;
            FUN_1801f1f90();
            FUN_180432a40(local_138);
          }
          plVar11 = plVar11 + 1;
        } while (plVar11 != *(longlong **)(param_1 + 0x1b98));
      }
      iVar8 = _Mtx_unlock(param_1 + 0x1bb0);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      if (*(char *)(DAT_180d91cf0 + 0x162) == '\0') {
        *(undefined4 *)(local_140 + 0x17518) = 0;
      }
      else {
        scene_view_tiled_decal_buffers_init(param_1,local_140);
        refcounted_ptr_assign(local_140 + 0xe748,param_1 + 0x68);
        refcounted_ptr_assign(local_140 + 0xe750,param_1 + 0x70);
      }
    }
    else if (iVar8 != 3) {
      std::_Throw_C_error(iVar8);
    }
  }
  return;
}




/* FUN_180366330 @ 0x180366330 */

void FUN_180366330(undefined8 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong *plVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  bool bVar14;
  
  fVar8 = DAT_180b275fc;
  fVar7 = DAT_180b26a14;
  do {
    if (param_3 <= param_2) {
      return;
    }
    lVar5 = *(longlong *)*param_1;
    plVar6 = *(longlong **)(*(longlong *)(lVar5 + 0x88) + (longlong)param_2 * 8);
    if ((char)plVar6[0x2c] != '\0') {
      if ((((char)plVar6[7] == '\0') && (*(char *)param_1[1] == '\0')) &&
         ((*(char *)((longlong)plVar6 + 0x39) != '\0' ||
          ((*(float *)param_1[2] < *(float *)(plVar6 + 6) ||
           (*(float *)param_1[3] < *(float *)((longlong)plVar6 + 0x34))))))) {
        if (*(char *)(lVar5 + 0x7d) != '\0') {
          fVar4 = *(float *)(plVar6 + 0x52);
          fVar3 = (float)(&DAT_180cfe2b8)[*(int *)(*(longlong *)param_1[4] + 0x6044)];
          (**(code **)(*plVar6 + 0x118))(plVar6);
          if (fVar7 <= fVar4 + fVar3 * fVar8) goto LAB_18036646f;
          lVar5 = *(longlong *)*param_1;
        }
        FUN_180368290(lVar5 + 0xa8);
        *(undefined1 *)((longlong)plVar6 + 0x39) = 1;
      }
LAB_18036646f:
      if (*(char *)((longlong)plVar6 + 0x39) == '\0') {
        iVar10 = 0x78;
        if ((*(uint *)(plVar6 + 0xe) >> 0xc & 1) != 0) {
          iVar10 = 0x4b0;
        }
        cVar9 = FUN_180366610((undefined8 *)param_1[4],plVar6,*(undefined8 *)param_1[4],
                              *(undefined8 *)param_1[6],
                              *(undefined8 *)(*(longlong *)*param_1 + 0x80),(float)iVar10);
        if (cVar9 == '\0') goto LAB_1803664c3;
        cVar9 = '\x01';
      }
      else {
LAB_1803664c3:
        cVar9 = '\0';
      }
      *(char *)(plVar6 + 9) = cVar9;
      fVar3 = (float)(&DAT_180cfe2b8)[*(int *)(*(longlong *)param_1[4] + 0x6044)];
      fVar4 = *(float *)(plVar6 + 6);
      *(float *)(plVar6 + 6) = fVar3 + fVar4;
      if (cVar9 == '\0') {
        *(float *)((longlong)plVar6 + 0x34) =
             (float)(&DAT_180cfe2b8)[*(int *)(*(longlong *)param_1[4] + 0x6044)] +
             *(float *)((longlong)plVar6 + 0x34);
      }
      else {
        *(undefined4 *)((longlong)plVar6 + 0x34) = 0;
        uVar11 = 0;
        if (plVar6[0x2b] != 0) {
          uVar11 = (uint)(byte)(*(char *)(plVar6[0x2b] + 0x2d0) + 8);
        }
        *(uint *)((longlong)plVar6 + 0x4c) =
             ((int)(fVar3 + fVar4) & 0xfff0U | uVar11 << 0x14) << 8 | (int)plVar6 >> 4 & 0xfffU;
        lVar5 = param_1[5];
        LOCK();
        puVar1 = (uint *)(lVar5 + 0x78);
        uVar11 = *puVar1;
        *puVar1 = *puVar1 + 1;
        UNLOCK();
        uVar12 = uVar11 >> 0xb;
        if (*(longlong *)(lVar5 + 0x80 + (ulonglong)uVar12 * 8) == 0) {
          lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,0x25);
          plVar2 = (longlong *)(lVar5 + 0x80 + (ulonglong)uVar12 * 8);
          LOCK();
          bVar14 = *plVar2 == 0;
          if (bVar14) {
            *plVar2 = lVar13;
          }
          UNLOCK();
          if ((!bVar14) && (lVar13 != 0)) {
            FUN_18074b280();
          }
        }
        *(longlong **)
         (*(longlong *)(lVar5 + 0x80 + (ulonglong)uVar12 * 8) +
         (ulonglong)(uVar11 + uVar12 * -0x800) * 8) = plVar6;
      }
    }
    param_2 = param_2 + 1;
  } while( true );
}




/* FUN_180366610 @ 0x180366610 */

bool FUN_180366610(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
                  undefined8 param_5,float param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  byte *pbVar4;
  longlong lVar5;
  uint uVar6;
  float fVar7;
  undefined8 local_res8;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  
  local_res8 = param_1;
  pbVar4 = (byte *)(**(code **)(*param_2 + 0x140))(param_2,&local_res8);
  if (((*pbVar4 & 1) != 0) &&
     ((uVar6 = *(uint *)(param_3 + 0x98bc8) & 0xfffffffe,
      (uVar6 & *(uint *)(param_2 + 0x2e)) == uVar6 || ((*(uint *)(param_2 + 0x2e) & 1) != 0)))) {
    lVar5 = (**(code **)(*param_2 + 0x228))(param_2);
    fVar7 = *(float *)(lVar5 + 0x14);
    fVar1 = *(float *)(lVar5 + 0x10);
    fVar2 = *(float *)(lVar5 + 0x18);
    lVar5 = (**(code **)(*param_2 + 0x228))(param_2);
    cVar3 = frustum_sphere_cull_test(param_4 + 0x30,lVar5 + 0x30,
                          SQRT(fVar1 * fVar1 + fVar7 * fVar7 + fVar2 * fVar2));
    if (cVar3 != '\0') {
      if ((char)param_2[0x2f] == '\0') {
        FUN_1802c96e0(param_4 + 0xf0,&local_88);
        lVar5 = (**(code **)(*param_2 + 0x228))(param_2);
        fVar7 = *(float *)(lVar5 + 0x34);
        fVar1 = *(float *)(lVar5 + 0x30);
        fVar2 = *(float *)(lVar5 + 0x38);
        local_58 = fVar1 * local_88 + fVar7 * local_78 + fVar2 * local_68 + local_58;
        local_54 = fVar1 * local_84 + fVar7 * local_74 + fVar2 * local_64 + local_54;
        local_50 = fVar1 * local_80 + fVar7 * local_70 + fVar2 * local_60 + local_50;
        if ((0.0 < param_6) && (param_6 < (float)((uint)local_50 ^ DAT_180b28980))) {
          return false;
        }
        if ((0.0 < (float)param_5) && (0.0 < param_5._4_4_)) {
          fVar7 = DAT_180b26e1c / (DAT_180b26e1c - local_50 * local_50);
          fVar7 = SQRT((float)((uint)(((local_54 * local_54 + local_58 * local_58 +
                                       local_50 * local_50) - DAT_180b26e1c) * fVar7) &
                              DAT_180b28950)) *
                  *(float *)(param_4 + 0x14c) * DAT_180b2770c * *(float *)(param_4 + 0x14c) * fVar7
                  * *(float *)(param_4 + 0x16c38) * *(float *)(param_4 + 0x16c3c) * DAT_180b26b00;
          if (fVar7 < 0.0) {
            fVar7 = *(float *)(param_4 + 0x16c3c) * *(float *)(param_4 + 0x16c38);
          }
          return param_5._4_4_ * (float)param_5 < fVar7;
        }
      }
      return true;
    }
  }
  return false;
}




/* FUN_1803668a0 @ 0x1803668a0 */

void FUN_1803668a0(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x1c48) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x1c48) + 0x328);
    *puVar1 = *puVar1 & 0xdfffffff;
    plVar2 = *(longlong **)(param_1 + 0x1c48);
    *(undefined8 *)(param_1 + 0x1c48) = 0;
    if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803668ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x38))();
      return;
    }
  }
  return;
}




/* FUN_180366900 @ 0x180366900 */

longlong FUN_180366900(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  
  plVar8 = *(longlong **)(param_1 + 0x1b90);
  if (plVar8 != *(longlong **)(param_1 + 0x1b98)) {
    iVar2 = *(int *)(param_2 + 0x10);
    do {
      lVar4 = *plVar8;
      iVar3 = *(int *)(lVar4 + 0x60);
      iVar6 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar5 = *(byte **)(lVar4 + 0x58);
          lVar7 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar7;
            iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18036695e:
        if (iVar6 == 0) {
          return lVar4;
        }
      }
      else if (iVar3 == 0) goto LAB_18036695e;
      plVar8 = plVar8 + 1;
    } while (plVar8 != *(longlong **)(param_1 + 0x1b98));
  }
  return 0;
}




/* FUN_180366990 @ 0x180366990 */

void FUN_180366990(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  iVar3 = _Mtx_lock(param_1 + 0x1bb0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  plVar5 = *(longlong **)(param_1 + 0x1b90);
  if (plVar5 != *(longlong **)(param_1 + 0x1b98)) {
    do {
      lVar1 = *plVar5;
      iVar3 = _Mtx_lock(lVar1);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      plVar2 = *(longlong **)(lVar1 + 0x90);
      plVar4 = *(longlong **)(lVar1 + 0x88);
      if (plVar4 != plVar2) {
        do {
          if ((longlong *)*plVar4 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar4 + 0x38))();
          }
          plVar4 = plVar4 + 1;
        } while (plVar4 != plVar2);
        plVar4 = *(longlong **)(lVar1 + 0x88);
      }
      *(longlong **)(lVar1 + 0x90) = plVar4;
      iVar3 = _Mtx_unlock(lVar1);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != *(longlong **)(param_1 + 0x1b98));
  }
  iVar3 = _Mtx_unlock(param_1 + 0x1bb0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_180366a80 @ 0x180366a80 */

bool FUN_180366a80(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*param_2 + 0x4c);
  uVar2 = *(uint *)(*param_1 + 0x4c);
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return uVar1 < uVar2;
}




/* scene_view_decal_atlas_init @ 0x180366ae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * scene_view_decal_atlas_init(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  uint uVar4;
  uint uVar5;
  char *_Src;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  longlong lVar3;
  
  local_b0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  *param_1 = rglRender_system::vftable;
  uVar5 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  *param_1 = rglDecal_renderer::vftable;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0xf) = 0;
  UNLOCK();
  uVar4 = uVar5;
  do {
    param_1[(longlong)(int)uVar4 + 0x10] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar4 + 0x880) = 1;
    UNLOCK();
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x100);
  LOCK();
  *(undefined4 *)(param_1 + 0x130) = 0;
  UNLOCK();
  uVar4 = uVar5;
  do {
    param_1[(longlong)(int)uVar4 + 0x131] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar4 + 0x1188) = 1;
    UNLOCK();
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x100);
  LOCK();
  *(undefined4 *)(param_1 + 0x251) = 0;
  UNLOCK();
  do {
    param_1[(longlong)(int)uVar5 + 0x252] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar5 + 0x1a90) = 1;
    UNLOCK();
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x100);
  param_1[0x372] = 0;
  param_1[0x373] = 0;
  param_1[0x374] = 0;
  *(undefined4 *)(param_1 + 0x375) = 3;
  local_b8 = param_1 + 0x376;
  local_a8 = param_1;
  _Mtx_init_in_situ(local_b8,2);
  local_b8 = param_1 + 0x380;
  *local_b8 = rglString_base::vftable;
  param_1[0x381] = 0;
  *(undefined4 *)(param_1 + 0x382) = 0;
  *local_b8 = rglConstString<32>::vftable;
  param_1[0x381] = param_1 + 899;
  *(undefined4 *)(param_1 + 0x382) = 0;
  *(undefined1 *)(param_1 + 899) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c3c) = 0;
  param_1[0x389] = 0;
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x15;
  strcpy_s(local_50,0x20,"disable_decal_culling");
  uVar1 = name_registry_contains(DAT_180d91cf0,&local_68);
  *(undefined1 *)(param_1 + 0x38a) = uVar1;
  local_68 = rglString_base::vftable;
  FUN_180367140(param_1);
  *(int *)(param_1 + 0x387) = param_2;
  local_a0 = rglConstString<32>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xc;
  strcpy_s(local_88,0x20,"decal_atlas_");
  *(undefined4 *)(param_1 + 0x382) = local_90;
  _Src = "";
  if (local_98 != (char *)0x0) {
    _Src = local_98;
  }
  strcpy_s((char *)param_1[0x381],0x20,_Src);
  local_a0 = rglString_base::vftable;
  lVar2 = -1;
  do {
    lVar3 = lVar2;
    lVar2 = lVar3 + 1;
  } while ((&PTR_DAT_180aef3c8)[param_2][lVar2] != '\0');
  if (0 < (int)lVar2) {
    uVar4 = *(uint *)(param_1 + 0x382) + (int)lVar2;
    if (uVar4 < 0x1f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x382) + param_1[0x381]),
             (&PTR_DAT_180aef3c8)[param_2],(longlong)((int)lVar3 + 2));
      *(uint *)(param_1 + 0x382) = uVar4;
    }
  }
  *(undefined **)((longlong)param_1 + 0x1c3c) = PTR_180ae1378;
  return param_1;
}




/* FUN_180366db0 @ 0x180366db0 */

void * FUN_180366db0(void *param_1,ulonglong param_2)

{
  FUN_180366df0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180366df0 @ 0x180366df0 */

void FUN_180366df0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *_Src;
  int iVar1;
  longlong *_Dst;
  void *pvVar2;
  longlong *plVar3;
  longlong *_Dst_00;
  longlong lVar4;
  size_t _Size;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  *param_1 = rglDecal_renderer::vftable;
  FUN_180366990();
  plVar7 = param_1 + 0x372;
  lVar4 = param_1[0x373] - *plVar7 >> 3;
  if (lVar4 == 0) {
    _Dst = (longlong *)0x0;
  }
  else {
    _Dst = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(uint *)(param_1 + 0x375) & 0xff,param_4,uVar9);
  }
  pvVar2 = (void *)*plVar7;
  plVar5 = _Dst;
  if (pvVar2 != (void *)param_1[0x373]) {
    _Size = (longlong)param_1[0x373] - (longlong)pvVar2;
    pvVar2 = memmove(_Dst,pvVar2,_Size);
    plVar5 = (longlong *)((longlong)pvVar2 + ((longlong)_Size >> 3) * 8);
  }
  iVar6 = 0;
  uVar8 = (longlong)plVar5 - (longlong)_Dst >> 3;
  if (uVar8 != 0) {
    plVar5 = _Dst;
    do {
      lVar4 = *plVar5;
      iVar1 = _Mtx_lock(param_1 + 0x376);
      if (iVar1 != 0) {
        std::_Throw_C_error(iVar1);
      }
      FUN_180369430(lVar4);
      for (_Dst_00 = (longlong *)*plVar7;
          (_Dst_00 != (longlong *)param_1[0x373] && (*_Dst_00 != lVar4)); _Dst_00 = _Dst_00 + 1) {
      }
      _Src = _Dst_00 + 1;
      plVar3 = (longlong *)param_1[0x373];
      if (_Src < plVar3) {
        memmove(_Dst_00,_Src,(longlong)plVar3 - (longlong)_Src);
        plVar3 = (longlong *)param_1[0x373];
      }
      param_1[0x373] = plVar3 + -1;
      iVar1 = _Mtx_unlock(param_1 + 0x376);
      if (iVar1 != 0) {
        std::_Throw_C_error(iVar1);
      }
      iVar6 = iVar6 + 1;
      plVar5 = plVar5 + 1;
    } while ((ulonglong)(longlong)iVar6 < uVar8);
  }
  iVar6 = 0;
  plVar7 = _Dst;
  if (uVar8 != 0) {
    do {
      lVar4 = *plVar7;
      if (lVar4 != 0) {
        physx_callback_tree_destroy();
        FUN_1800f77f0(lVar4 + 0xa8);
        vector_release_pointers();
        *(undefined8 *)(lVar4 + 0x50) = rglVarString::vftable;
        if (*(longlong *)(lVar4 + 0x58) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar4 + 0x58) = 0;
        *(undefined4 *)(lVar4 + 0x68) = 0;
        *(undefined8 *)(lVar4 + 0x50) = rglString_base::vftable;
        _Mtx_destroy_in_situ(lVar4);
        FUN_18074b280(lVar4);
      }
      *plVar7 = 0;
      iVar6 = iVar6 + 1;
      plVar7 = plVar7 + 1;
    } while ((ulonglong)(longlong)iVar6 < uVar8);
  }
  if (_Dst != (longlong *)0x0) {
    FUN_18074b280(_Dst);
  }
  if ((longlong *)param_1[0x389] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x389] + 0x38))();
  }
  param_1[0x380] = rglString_base::vftable;
  _Mtx_destroy_in_situ();
  if (param_1[0x372] != 0) {
    FUN_18074b280();
  }
  FUN_1800f7970(param_1 + 0x251);
  FUN_1800f7970(param_1 + 0x130);
  FUN_1800f7970(param_1 + 0xf);
  if ((longlong *)param_1[0xe] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xe] + 0x38))();
  }
  if ((longlong *)param_1[0xd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd] + 0x38))();
  }
  *param_1 = rglRender_system::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180367140 @ 0x180367140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180367140(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *_Dst;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *_Src;
  longlong lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  longlong local_res10;
  undefined4 uVar11;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  uint local_80;
  undefined1 local_78 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined8 local_48;
  
  lVar7 = ((longlong)DAT_180d056d8 - (longlong)DAT_180d056d0) / 0x38;
  local_80 = _DAT_180d056e8;
  if (lVar7 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x38,_DAT_180d056e8 & 0xff,param_4,0,
                          0xfffffffffffffffe);
  }
  puVar2 = DAT_180d056d8;
  local_88 = lVar7 * 0x38 + lVar3;
  local_98 = lVar3;
  if (DAT_180d056d0 != DAT_180d056d8) {
    puVar9 = DAT_180d056d0 + 9;
    local_90 = lVar3;
    do {
      FUN_180722e70(lVar3,puVar9 + -9);
      *(undefined4 *)(lVar3 + 0x20) = puVar9[-1];
      *(undefined4 *)(lVar3 + 0x24) = *puVar9;
      *(undefined4 *)(lVar3 + 0x28) = puVar9[1];
      *(undefined1 *)(lVar3 + 0x2c) = *(undefined1 *)(puVar9 + 2);
      *(undefined1 *)(lVar3 + 0x2d) = *(undefined1 *)((longlong)puVar9 + 9);
      *(undefined8 *)(lVar3 + 0x30) = *(undefined8 *)(puVar9 + 3);
      lVar3 = lVar3 + 0x38;
      puVar1 = puVar9 + 5;
      puVar9 = puVar9 + 0xe;
    } while (puVar1 != puVar2);
  }
  uVar11 = 1;
  iVar10 = 0;
  local_90 = lVar3;
  if ((lVar3 - local_98) / 0x38 != 0) {
    local_res10 = 0;
    do {
      uVar4 = crash_write_dump(DAT_180d9d9a8,0x560,8,3,uVar11);
      lVar7 = local_res10 + local_98;
      FUN_180722e70(local_78,lVar7);
      local_58 = *(undefined4 *)(lVar7 + 0x20);
      local_54 = *(undefined4 *)(lVar7 + 0x24);
      local_50 = *(undefined4 *)(lVar7 + 0x28);
      local_4c = *(undefined1 *)(lVar7 + 0x2c);
      local_4b = *(undefined1 *)(lVar7 + 0x2d);
      local_48 = *(undefined8 *)(lVar7 + 0x30);
      uVar4 = FUN_180432c60(uVar4,local_78);
      puVar8 = *(undefined8 **)(param_1 + 0x1b98);
      if (puVar8 < *(undefined8 **)(param_1 + 0x1ba0)) {
        *(undefined8 **)(param_1 + 0x1b98) = puVar8 + 1;
        *puVar8 = uVar4;
      }
      else {
        _Src = *(undefined8 **)(param_1 + 0x1b90);
        lVar7 = (longlong)puVar8 - (longlong)_Src >> 3;
        if (lVar7 == 0) {
          lVar7 = 1;
LAB_180367340:
          _Dst = (undefined8 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,*(undefined1 *)(param_1 + 0x1ba8));
          puVar8 = *(undefined8 **)(param_1 + 0x1b98);
          _Src = *(undefined8 **)(param_1 + 0x1b90);
        }
        else {
          lVar7 = lVar7 * 2;
          if (lVar7 != 0) goto LAB_180367340;
          _Dst = (undefined8 *)0x0;
        }
        puVar6 = _Dst;
        if (_Src != puVar8) {
          pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
          puVar6 = (undefined8 *)((longlong)pvVar5 + ((longlong)puVar8 - (longlong)_Src >> 3) * 8);
        }
        *puVar6 = uVar4;
        if (*(longlong *)(param_1 + 0x1b90) != 0) {
          FUN_18074b280();
        }
        *(undefined8 **)(param_1 + 0x1b90) = _Dst;
        *(undefined8 **)(param_1 + 0x1b98) = puVar6 + 1;
        *(undefined8 **)(param_1 + 0x1ba0) = _Dst + lVar7;
      }
      iVar10 = iVar10 + 1;
      local_res10 = local_res10 + 0x38;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)((local_90 - local_98) / 0x38));
  }
  FUN_1803692b0(&local_98);
  return;
}




/* FUN_180367430 @ 0x180367430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180367430(longlong param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4,
                  longlong param_5,float param_6,float param_7)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  float *pfVar22;
  longlong lVar23;
  undefined8 *puVar24;
  longlong lVar25;
  longlong lVar26;
  float fVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  undefined4 local_res10;
  undefined4 uStackX_14;
  undefined4 local_res18;
  undefined4 uStackX_1c;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_78;
  float fStack_74;
  float fStack_70;
  
  pfVar22 = (float *)(**(code **)(*param_2 + 0x228))(param_2);
  fVar29 = pfVar22[4];
  fVar27 = pfVar22[5];
  fVar1 = pfVar22[6];
  fVar4 = pfVar22[7];
  fVar5 = *pfVar22;
  fVar6 = pfVar22[1];
  fVar7 = pfVar22[2];
  fVar8 = pfVar22[3];
  fVar9 = pfVar22[8];
  fVar10 = pfVar22[9];
  fVar11 = pfVar22[10];
  fVar12 = pfVar22[0xb];
  uVar13 = *(undefined8 *)(pfVar22 + 0xc);
  uVar14 = *(undefined8 *)(pfVar22 + 0xe);
  *param_4 = uVar13;
  param_4[1] = uVar14;
  fVar30 = SQRT(fVar29 * fVar29 + fVar27 * fVar27 + fVar1 * fVar1 +
                fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 +
                fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
  *(float *)((longlong)param_4 + 0xc) = fVar30;
  if ((undefined **)*param_2 == rglDecal::vftable) {
    puVar24 = (undefined8 *)((longlong)param_2 + 0x244);
  }
  else {
    puVar24 = (undefined8 *)(*(code *)((undefined **)*param_2)[0x46])(param_2);
  }
  uVar2 = *puVar24;
  uVar3 = puVar24[1];
  uVar15 = puVar24[2];
  uVar16 = puVar24[3];
  uVar17 = puVar24[4];
  uVar18 = puVar24[5];
  uVar19 = puVar24[6];
  uVar20 = puVar24[7];
  param_4[2] = uVar2;
  param_4[3] = uVar3;
  param_4[4] = uVar15;
  param_4[5] = uVar16;
  param_4[6] = uVar17;
  param_4[7] = uVar18;
  param_4[8] = uVar19;
  param_4[9] = uVar20;
  *(float *)(param_3 + 8) = fVar5;
  *(float *)((longlong)param_3 + 0x44) = fVar6;
  *(float *)(param_3 + 9) = fVar7;
  *(float *)((longlong)param_3 + 0x4c) = fVar8;
  *param_3 = uVar2;
  param_3[1] = uVar3;
  param_3[2] = uVar15;
  param_3[3] = uVar16;
  *(float *)(param_3 + 10) = fVar29;
  *(float *)((longlong)param_3 + 0x54) = fVar27;
  *(float *)(param_3 + 0xb) = fVar1;
  *(float *)((longlong)param_3 + 0x5c) = fVar4;
  param_3[4] = uVar17;
  param_3[5] = uVar18;
  *(float *)(param_3 + 0xc) = fVar9;
  *(float *)((longlong)param_3 + 100) = fVar10;
  *(float *)(param_3 + 0xd) = fVar11;
  *(float *)((longlong)param_3 + 0x6c) = fVar12;
  param_3[6] = uVar19;
  param_3[7] = uVar20;
  param_3[0xe] = uVar13;
  param_3[0xf] = uVar14;
  if ((((*(float *)(param_2 + 10) != 0.0) || (*(float *)((longlong)param_2 + 0x54) != 0.0)) ||
      (*(float *)(param_2 + 0xb) != 0.0)) ||
     (lVar25 = _DAT_180b27830, lVar26 = _UNK_180b27838, *(float *)((longlong)param_2 + 0x5c) != 0.0)
     ) {
    lVar25 = param_2[10];
    lVar26 = param_2[0xb];
  }
  param_3[0x10] = lVar25;
  param_3[0x11] = lVar26;
  lVar25 = param_2[0x2b];
  if (*(longlong *)(lVar25 + 0xb8) == 0) {
LAB_180367630:
    local_res10 = 0;
    uStackX_14 = 0;
    local_res18 = 0;
    uStackX_1c = 0;
  }
  else {
    lVar23 = (longlong)*(int *)(param_1 + 0x1c38);
    lVar26 = *(longlong *)(*(longlong *)(lVar25 + 0xb8) + 0x280);
    if (*(char *)(lVar26 + lVar23 * 0x14) == '\0') goto LAB_180367630;
    uVar2 = *(undefined8 *)(lVar26 + 4 + lVar23 * 0x14);
    uVar3 = *(undefined8 *)(lVar26 + 0xc + lVar23 * 0x14);
    local_res18 = (undefined4)uVar2;
    uStackX_1c = (undefined4)((ulonglong)uVar2 >> 0x20);
    local_res10 = (undefined4)uVar3;
    uStackX_14 = (undefined4)((ulonglong)uVar3 >> 0x20);
  }
  *(undefined4 *)(param_3 + 0x12) = local_res10;
  *(undefined4 *)((longlong)param_3 + 0x94) = uStackX_14;
  *(undefined4 *)(param_3 + 0x13) = local_res18;
  *(undefined4 *)((longlong)param_3 + 0x9c) = uStackX_1c;
  local_b8 = _DAT_180ae2660;
  uStack_b0 = _DAT_180ae2668;
  if ((*(uint *)(param_2 + 0xe) >> 1 & 1) != 0) {
    if (*(longlong *)(lVar25 + 200) != 0) {
      lVar23 = (longlong)*(int *)(param_1 + 0x1c38);
      lVar26 = *(longlong *)(*(longlong *)(lVar25 + 200) + 0x280);
      if (*(char *)(lVar26 + lVar23 * 0x14) != '\0') {
        uStack_b0 = *(undefined8 *)(lVar26 + 4 + lVar23 * 0x14);
        local_b8 = *(undefined8 *)(lVar26 + 0xc + lVar23 * 0x14);
        goto LAB_1803676b4;
      }
    }
    local_b8 = 0;
    uStack_b0 = 0;
  }
LAB_1803676b4:
  param_3[0x16] = local_b8;
  param_3[0x17] = uStack_b0;
  uVar21 = DAT_180b27598;
  fVar29 = DAT_180b26e1c;
  local_b8 = _DAT_180ae2660;
  uStack_b0 = _DAT_180ae2668;
  if ((*(uint *)(param_2 + 0xe) >> 2 & 1) != 0) {
    if (*(longlong *)(lVar25 + 0xd8) != 0) {
      lVar23 = (longlong)*(int *)(param_1 + 0x1c38);
      lVar26 = *(longlong *)(*(longlong *)(lVar25 + 0xd8) + 0x280);
      if (*(char *)(lVar26 + lVar23 * 0x14) != '\0') {
        uStack_b0 = *(undefined8 *)(lVar26 + 4 + lVar23 * 0x14);
        local_b8 = *(undefined8 *)(lVar26 + 0xc + lVar23 * 0x14);
        goto LAB_180367740;
      }
    }
    local_b8 = 0;
    uStack_b0 = 0;
  }
LAB_180367740:
  param_3[0x14] = local_b8;
  param_3[0x15] = uStack_b0;
  fVar4 = *(float *)(param_2 + 0x51);
  fVar5 = *(float *)((longlong)param_2 + 0x28c);
  fVar27 = *(float *)(lVar25 + 0x2b4);
  fVar1 = *(float *)(lVar25 + 0x2b8);
  *(float *)(param_3 + 0x1a) = *(float *)((longlong)param_2 + 0x284) * *(float *)(lVar25 + 0x2b0);
  *(float *)((longlong)param_3 + 0xd4) = fVar4 * fVar27;
  *(float *)(param_3 + 0x1b) = fVar5 * fVar1;
  *(undefined4 *)((longlong)param_3 + 0xdc) = uVar21;
  *(float *)((longlong)param_3 + 0xdc) = *(float *)(param_2 + 0x52) * *(float *)(lVar25 + 700);
  fVar27 = fVar29;
  if (0.0 < *(float *)((longlong)param_2 + 100)) {
    fVar27 = fVar29 - *(float *)(param_2 + 6) /
                      (*(float *)((longlong)param_2 + 100) + DAT_180b267b0);
    if (0.0 <= fVar27) {
      if (fVar29 <= fVar27) {
        fVar27 = fVar29;
      }
    }
    else {
      fVar27 = 0.0;
    }
  }
  fVar1 = *(float *)(param_2 + 0xc);
  if (fVar1 == 0.0) {
    fVar1 = *(float *)(lVar25 + 0x2a0);
  }
  local_78 = (float)uVar13;
  fStack_70 = (float)uVar14;
  *(float *)(param_3 + 0x1c) = fVar1 * fVar27;
  lVar26 = DAT_180d91da8;
  fStack_74 = (float)((ulonglong)uVar13 >> 0x20);
  uVar28 = (uint)(((local_78 * *(float *)(param_5 + 8) + fStack_74 * *(float *)(param_5 + 0x18) +
                    fStack_70 * *(float *)(param_5 + 0x28) + *(float *)(param_5 + 0x38)) * param_7)
                 / fVar30) ^ DAT_180b28980;
  fVar27 = (float)((uVar28 & 0x807fffff) + 0x3f800000);
  param_6 = (((DAT_180b2704c - fVar27 * DAT_180b26bb0) * fVar27 - DAT_180b26cd4) +
            (float)(int)(((int)uVar28 >> 0x17 & 0xffU) - 0x80)) * param_6;
  if (param_6 <= 0.0) {
    param_6 = 0.0;
  }
  param_6 = param_6 + fVar29;
  *(float *)((longlong)param_3 + 0xc4) = param_6;
  if (*(int *)(lVar26 + 0x700) == 1) {
    *(float *)((longlong)param_3 + 0xc4) = param_6 + param_6;
  }
  *(undefined4 *)(param_3 + 0x19) = *(undefined4 *)(lVar25 + 0x280);
  *(undefined4 *)((longlong)param_3 + 0xcc) = *(undefined4 *)(lVar25 + 0x270);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(lVar25 + 0x278);
  *(undefined4 *)((longlong)param_3 + 0xe4) = *(undefined4 *)(lVar25 + 0x27c);
  if (param_2[0x2d] != *(longlong *)(param_2[0x2b] + 0x140)) {
    decal_component_parse_flags(param_2);
  }
  lVar25 = param_2[0x10];
  param_3[0x1e] = param_2[0xf];
  param_3[0x1f] = lVar25;
  if (*(char *)((longlong)param_2 + 0x74) == '\0') {
    fVar29 = 0.0;
  }
  *(float *)((longlong)param_3 + 0xfc) = fVar29;
  uVar28 = *(uint *)(param_2 + 0xe);
  if ((uVar28 >> 0xb & 1) != 0) {
    fVar29 = *(float *)((longlong)param_3 + 0xc4);
    if (DAT_180b270fc <= *(float *)((longlong)param_3 + 0xc4)) {
      fVar29 = DAT_180b270fc;
    }
    *(float *)((longlong)param_3 + 0xc4) = fVar29;
    uVar28 = *(uint *)(param_2 + 0xe);
  }
  *(uint *)(param_3 + 0x1d) = uVar28;
  lVar25 = param_2[0x12];
  param_3[0x20] = param_2[0x11];
  param_3[0x21] = lVar25;
  lVar25 = param_2[0x14];
  param_3[0x22] = param_2[0x13];
  param_3[0x23] = lVar25;
  lVar25 = param_2[0x16];
  param_3[0x24] = param_2[0x15];
  param_3[0x25] = lVar25;
  lVar25 = param_2[0x18];
  param_3[0x26] = param_2[0x17];
  param_3[0x27] = lVar25;
  lVar25 = param_2[0x1a];
  param_3[0x28] = param_2[0x19];
  param_3[0x29] = lVar25;
  lVar25 = param_2[0x1c];
  param_3[0x2a] = param_2[0x1b];
  param_3[0x2b] = lVar25;
  lVar25 = param_2[0x1e];
  param_3[0x2c] = param_2[0x1d];
  param_3[0x2d] = lVar25;
  lVar25 = param_2[0x20];
  param_3[0x2e] = param_2[0x1f];
  param_3[0x2f] = lVar25;
  lVar25 = param_2[0x22];
  param_3[0x30] = param_2[0x21];
  param_3[0x31] = lVar25;
  lVar25 = param_2[0x24];
  param_3[0x32] = param_2[0x23];
  param_3[0x33] = lVar25;
  lVar25 = param_2[0x26];
  param_3[0x34] = param_2[0x25];
  param_3[0x35] = lVar25;
  if (((uVar28 >> 0xc & 1) != 0) && (*(float *)(param_3 + 0x24) == 0.0)) {
    *(uint *)(param_3 + 0x1d) = uVar28 & 0xffffefff;
  }
  return;
}




/* scene_view_tiled_decal_buffers_init @ 0x180367a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scene_view_tiled_decal_buffers_init(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  undefined ***pppuVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int iVar12;
  char *pcVar13;
  ulonglong uVar14;
  int iVar15;
  uint *puVar16;
  longlong lVar17;
  bool bVar18;
  float fVar19;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar20;
  undefined1 auStack_488 [32];
  undefined1 *local_468;
  float local_460;
  float local_458;
  undefined4 local_450;
  int local_448;
  undefined8 local_440;
  undefined1 local_438;
  undefined4 local_430;
  undefined ***local_428;
  int iStack_420;
  undefined4 uStack_41c;
  uint local_418;
  uint local_414;
  int local_410;
  undefined ***local_408;
  longlong local_400;
  longlong *local_3f8;
  longlong *local_3f0;
  int *local_3e8;
  undefined4 uStack_3e0;
  uint uStack_3dc;
  longlong *local_3d8;
  longlong *local_3d0;
  longlong *local_3c8;
  longlong *local_3c0;
  longlong *local_3b8;
  undefined8 local_3b0;
  int *local_3a8;
  undefined8 uStack_3a0;
  int *local_398;
  longlong lStack_390;
  int *local_388;
  undefined8 uStack_380;
  int *local_378;
  longlong lStack_370;
  int *local_368;
  undefined8 uStack_360;
  int *local_358;
  undefined8 uStack_350;
  int *local_348;
  undefined8 uStack_340;
  int *local_338;
  longlong lStack_330;
  undefined1 local_328 [12];
  undefined4 local_31c;
  undefined4 local_30c;
  undefined4 local_2fc;
  undefined4 local_2ec;
  undefined **local_2e8;
  undefined1 *local_2e0;
  undefined4 local_2d8;
  undefined1 local_2d0 [128];
  undefined4 local_250;
  undefined8 local_248;
  longlong local_240;
  undefined8 local_238;
  longlong local_230;
  undefined **local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined1 local_1f0 [128];
  undefined4 local_170;
  undefined8 local_168;
  longlong local_160;
  undefined8 local_158;
  longlong local_150;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  char local_110 [72];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [72];
  ulonglong local_68;
  
  local_3b0 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  iVar15 = 0;
  iVar12 = 0;
  plVar11 = *(longlong **)(param_1 + 0x1b90);
  if (plVar11 != *(longlong **)(param_1 + 0x1b98)) {
    do {
      iVar15 = iVar15 + (int)(*(longlong *)(*plVar11 + 0x90) - *(longlong *)(*plVar11 + 0x88) >> 3);
      plVar11 = plVar11 + 1;
    } while (plVar11 != *(longlong **)(param_1 + 0x1b98));
    if (0 < iVar15) {
      piVar1 = (int *)(param_1 + 0x78);
      iVar15 = *piVar1;
      *(int *)(param_2 + 0x17518) = iVar15;
      if (iVar15 < 1) {
        return;
      }
      iVar3 = *piVar1;
      uStack_3e0 = 0;
      local_428 = (undefined ***)piVar1;
      iStack_420 = iVar3;
      local_410 = iVar15;
      local_400 = param_1;
      local_3e8 = piVar1;
      iVar4 = iVar3;
      if (iVar3 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 >> 1) {
          iVar12 = iVar12 + 1;
        }
        uVar10 = CONCAT44(uStack_41c,iVar3);
        lVar17 = (ulonglong)uStack_3dc << 0x20;
        local_3a8 = piVar1;
        uStack_3a0 = uVar10;
        local_398 = piVar1;
        lStack_390 = lVar17;
        FUN_180368820(&local_398,&local_3a8,(longlong)(iVar12 + -1) * 2);
        if (iVar3 < 0x1d) {
          local_348 = piVar1;
          uStack_340 = uVar10;
          local_338 = piVar1;
          lStack_330 = lVar17;
          FUN_180368400(&local_338,&local_348);
        }
        else {
          iStack_420 = 0x1c;
          uStack_380 = CONCAT44(uStack_41c,0x1c);
          local_428 = (undefined ***)piVar1;
          local_388 = piVar1;
          local_378 = piVar1;
          lStack_370 = lVar17;
          FUN_180368400(&local_378,&local_388);
          iStack_420 = 0x1c;
          uStack_350 = CONCAT44(uStack_41c,0x1c);
          local_428 = (undefined ***)piVar1;
          local_368 = piVar1;
          uStack_360 = uVar10;
          local_358 = piVar1;
          FUN_1803685b0(&local_358,&local_368);
        }
      }
      fVar19 = (float)iVar15 * _DAT_180b26900;
      fVar20 = 0.0;
      if ((0.0 <= fVar19) && (fVar20 = fVar19, DAT_180b26e1c <= fVar19)) {
        fVar20 = DAT_180b26e1c;
      }
      fVar20 = fVar20 * _DAT_180b26d74;
      fVar19 = DAT_180b26e1c / *(float *)(DAT_180d91cf0 + 0x3f0);
      FUN_1802c96e0(param_2 + 0xf0,local_328);
      local_31c = 0;
      local_30c = 0;
      local_2fc = 0;
      local_2ec = 0x3f800000;
      local_128 = rglConstString<64>::vftable;
      local_120 = local_110;
      local_110[0] = '\0';
      local_118 = 0x1e;
      strcpy_s(local_110,0x40,"tiled_decal_pos_radius_buffer_");
      local_430 = 0x100;
      local_438 = 1;
      local_440 = 0;
      local_450 = 0x50;
      local_458 = 0.0;
      local_460 = 4.2039e-45;
      local_468 = (undefined1 *)CONCAT44(local_468._4_4_,0x61);
      local_448 = iVar15;
      puVar8 = (undefined8 *)
               gpu_buffer_pool_acquire(extraout_XMM0_Qa,&local_3d0,*(undefined4 *)(param_2 + 0x1be4),
                             &local_128);
      uVar10 = *puVar8;
      *puVar8 = 0;
      local_3d8 = *(longlong **)(param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x68) = uVar10;
      if (local_3d8 != (longlong *)0x0) {
        (**(code **)(*local_3d8 + 0x38))();
      }
      if (local_3d0 != (longlong *)0x0) {
        (**(code **)(*local_3d0 + 0x38))();
      }
      local_128 = rglString_base::vftable;
      local_c8 = rglConstString<64>::vftable;
      local_c0 = local_b0;
      local_b0[0] = '\0';
      local_b8 = 0x21;
      strcpy_s(local_b0,0x40,"tiled_decal_render_params_buffer_");
      local_430 = 0x100;
      local_438 = 1;
      local_440 = 0;
      local_450 = 0x1b0;
      local_458 = 0.0;
      local_460 = 4.2039e-45;
      local_468 = (undefined1 *)CONCAT44(local_468._4_4_,0x61);
      local_448 = iVar15;
      puVar8 = (undefined8 *)
               gpu_buffer_pool_acquire(extraout_XMM0_Qa_00,&local_3c0,*(undefined4 *)(param_2 + 0x1be4),
                             &local_c8);
      uVar10 = *puVar8;
      *puVar8 = 0;
      local_3c8 = *(longlong **)(param_1 + 0x70);
      *(undefined8 *)(param_1 + 0x70) = uVar10;
      if (local_3c8 != (longlong *)0x0) {
        (**(code **)(*local_3c8 + 0x38))();
      }
      if (local_3c0 != (longlong *)0x0) {
        (**(code **)(*local_3c0 + 0x38))();
      }
      local_c8 = rglString_base::vftable;
      local_418 = 0;
      if (0 < iVar15) {
        local_428 = (undefined ***)(param_1 + 0x980);
        do {
          pppuVar5 = local_428;
          LOCK();
          uVar7 = *(uint *)local_428;
          *(uint *)local_428 = *(uint *)local_428 + 1;
          UNLOCK();
          uVar6 = uVar7 >> 0xb;
          uVar14 = (ulonglong)uVar6;
          pcVar13 = (char *)((longlong)local_428 + uVar14 + 0x808);
          puVar16 = (uint *)((longlong)local_428 + ((ulonglong)uVar6 * 2 + 2) * 4);
          lVar17 = -0x808 - (longlong)local_428;
          do {
            iVar12 = (int)uVar14;
            if (*(longlong *)puVar16 == 0) {
              lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28000,0x25);
              LOCK();
              bVar18 = *(longlong *)((longlong)pppuVar5 + ((longlong)iVar12 * 2 + 2) * 4) == 0;
              if (bVar18) {
                *(longlong *)((longlong)pppuVar5 + ((longlong)iVar12 * 2 + 2) * 4) = lVar9;
              }
              UNLOCK();
              if (bVar18) {
                LOCK();
                *(undefined1 *)((longlong)iVar12 + 0x808 + (longlong)pppuVar5) = 0;
                UNLOCK();
              }
              else {
                if (lVar9 != 0) {
                  FUN_18074b280(lVar9);
                }
                do {
                } while (*pcVar13 != '\0');
              }
            }
            else {
              do {
              } while (*pcVar13 != '\0');
            }
            lVar9 = local_400;
            uVar14 = (ulonglong)(iVar12 + 1);
            puVar16 = puVar16 + 2;
            pcVar13 = pcVar13 + 1;
          } while ((longlong)(pcVar13 + lVar17) <= (longlong)(ulonglong)uVar6);
          local_3e8 = (int *)(*(longlong *)((longlong)pppuVar5 + ((ulonglong)uVar6 * 2 + 2) * 4) +
                             (ulonglong)(uVar7 - (uVar7 & 0xfffff800)) * 0x50);
          puVar16 = (uint *)(local_400 + 0x1288);
          LOCK();
          local_414 = *puVar16;
          *puVar16 = *puVar16 + 1;
          UNLOCK();
          uVar7 = local_414 >> 0xb;
          uVar14 = (ulonglong)uVar7;
          pcVar13 = (char *)(local_400 + 0x1a90 + uVar14);
          plVar11 = (longlong *)(local_400 + 0x1290 + (ulonglong)uVar7 * 8);
          do {
            iVar12 = (int)uVar14;
            if (*plVar11 == 0) {
              lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,0xd8000,0x25);
              plVar2 = (longlong *)(lVar9 + 0x1290 + (longlong)iVar12 * 8);
              LOCK();
              bVar18 = *plVar2 == 0;
              if (bVar18) {
                *plVar2 = lVar17;
              }
              UNLOCK();
              if (bVar18) {
                FUN_180368350(puVar16,iVar12 << 0xb);
                LOCK();
                *(undefined1 *)((longlong)iVar12 + 0x808 + (longlong)puVar16) = 0;
                UNLOCK();
              }
              else {
                if (lVar17 != 0) {
                  FUN_18074b280();
                }
                do {
                } while (*pcVar13 != '\0');
              }
            }
            else {
              do {
              } while (*pcVar13 != '\0');
            }
            param_1 = local_400;
            uVar6 = local_418;
            uVar14 = (ulonglong)(iVar12 + 1);
            plVar11 = plVar11 + 1;
            pcVar13 = pcVar13 + 1;
          } while ((longlong)(pcVar13 + (-0x808 - (longlong)puVar16)) <= (longlong)(ulonglong)uVar7)
          ;
          local_468 = local_328;
          local_460 = fVar20;
          local_458 = fVar19;
          FUN_180367430(local_400,
                        *(undefined8 *)
                         (*(longlong *)(local_400 + 0x80 + (ulonglong)(local_418 >> 0xb) * 8) +
                         (ulonglong)(local_418 + (local_418 >> 0xb) * -0x800) * 8),
                        *(longlong *)(lVar9 + 0x1290 + (ulonglong)uVar7 * 8) +
                        (ulonglong)(local_414 - (local_414 & 0xfffff800)) * 0x1b0,local_3e8);
          local_418 = uVar6 + 1;
          iVar15 = local_410;
        } while ((int)local_418 < local_410);
      }
      local_428 = &local_2e8;
      local_2e8 = rglConstString<128>::vftable;
      local_2e0 = local_2d0;
      local_2d8 = 0;
      local_2d0[0] = 0;
      local_250 = 0xc;
      local_248 = *(undefined8 *)(param_1 + 0x68);
      local_238 = 0x28000;
      local_240 = param_1 + 0x988;
      local_230 = (longlong)iVar15 * 0x50;
      uVar10 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar11 = (longlong *)rgl_render_thread_task_ctor(uVar10,&local_2e8);
      pppuVar5 = (undefined ***)&local_3f8;
      local_408 = (undefined ***)plVar11;
      local_3f8 = plVar11;
      uVar10 = DAT_180d8dce8;
      if (plVar11 != (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x28))(plVar11);
        uVar10 = DAT_180d8dce8;
        local_428 = (undefined ***)&local_3f8;
        (**(code **)(*plVar11 + 0x28))(plVar11);
        pppuVar5 = local_428;
      }
      local_428 = pppuVar5;
      dispatch_render_queue_task(uVar10,&local_3f8);
      if (plVar11 != (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x38))(plVar11);
      }
      local_2e8 = rglString_base::vftable;
      local_408 = &local_208;
      local_208 = rglConstString<128>::vftable;
      local_200 = local_1f0;
      local_1f8 = 0;
      local_1f0[0] = 0;
      local_170 = 0xc;
      local_168 = *(undefined8 *)(param_1 + 0x70);
      local_158 = 0xd8000;
      local_160 = param_1 + 0x1290;
      local_150 = (longlong)iVar15 * 0x1b0;
      uVar10 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar11 = (longlong *)rgl_render_thread_task_ctor(uVar10,&local_208);
      pppuVar5 = (undefined ***)&local_3f0;
      local_3f0 = plVar11;
      local_3b8 = plVar11;
      uVar10 = DAT_180d8dce8;
      if (plVar11 != (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x28))(plVar11);
        uVar10 = DAT_180d8dce8;
        local_408 = (undefined ***)&local_3f0;
        (**(code **)(*plVar11 + 0x28))(plVar11);
        pppuVar5 = local_408;
      }
      local_408 = pppuVar5;
      dispatch_render_queue_task(uVar10,&local_3f0);
      if (plVar11 == (longlong *)0x0) {
        return;
      }
      (**(code **)(*plVar11 + 0x38))(plVar11);
      return;
    }
  }
  *(undefined4 *)(param_2 + 0x17518) = 0;
  return;
}




/* FUN_180368290 @ 0x180368290 */

void FUN_180368290(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  uVar2 = uVar1 >> 0xb;
  uVar4 = (ulonglong)uVar2;
  if (*(longlong *)(param_1 + (ulonglong)uVar2 * 2 + 2) == 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,0x18);
    LOCK();
    bVar5 = *(longlong *)(param_1 + uVar4 * 2 + 2) == 0;
    if (bVar5) {
      *(longlong *)(param_1 + uVar4 * 2 + 2) = lVar3;
    }
    UNLOCK();
    if (bVar5) {
      LOCK();
      *(undefined1 *)(uVar4 + 0x408 + (longlong)param_1) = 0;
      UNLOCK();
    }
    else {
      if (lVar3 != 0) {
        FUN_18074b280();
      }
      do {
      } while (*(char *)(uVar4 + 0x408 + (longlong)param_1) != '\0');
    }
  }
  else {
    do {
    } while (*(char *)(uVar4 + 0x408 + (longlong)param_1) != '\0');
  }
  *(undefined4 *)(*(longlong *)(param_1 + uVar4 * 2 + 2) + (ulonglong)(uVar1 + uVar2 * -0x800) * 4)
       = *param_2;
  return;
}




/* FUN_180368350 @ 0x180368350 */

void FUN_180368350(longlong param_1,uint param_2)

{
  void *_Dst;
  int iVar1;
  
  iVar1 = param_2 + 0x800;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    _Dst = (void *)(*(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 0xb) * 8) +
                   (longlong)(int)(param_2 + (param_2 >> 0xb) * -0x800) * 0x1b0);
    memset(_Dst,0,0x100);
    memset((void *)((longlong)_Dst + 0x104),0,0xac);
    *(undefined8 *)((longlong)_Dst + 0x100) = 0;
    *(undefined8 *)((longlong)_Dst + 0x108) = 0;
    *(undefined8 *)((longlong)_Dst + 0x110) = 0;
    *(undefined8 *)((longlong)_Dst + 0x118) = 0;
  }
  return;
}




/* FUN_180368400 @ 0x180368400 */

void FUN_180368400(longlong *param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong *local_res10;
  undefined8 local_res18;
  longlong *local_res20;
  
  uVar9 = *(uint *)(param_1 + 1);
  local_res18 = CONCAT44((int)((ulonglong)param_3 >> 0x20),uVar9);
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar9 != uVar1) {
    lVar4 = *param_1;
    lVar3 = *param_1;
    uVar5 = *(uint *)(param_1 + 1);
    while (uVar5 = uVar5 + 1, uVar5 != uVar1) {
      plVar2 = *(longlong **)
                (*(longlong *)(lVar3 + 8 + (ulonglong)(uVar5 >> 0xb) * 8) +
                (ulonglong)(uVar5 + (uVar5 >> 0xb) * -0x800) * 8);
      uVar8 = uVar5;
      uVar7 = uVar5;
      if (uVar5 != uVar9) {
        do {
          uVar7 = uVar7 - 1;
          local_res10 = *(longlong **)
                         (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar7 >> 0xb) * 8) +
                         (ulonglong)(uVar7 & 0x7ff) * 8);
          if (local_res10 != (longlong *)0x0) {
            (**(code **)(*local_res10 + 0x28))();
          }
          local_res20 = plVar2;
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x28))(plVar2);
          }
          cVar6 = FUN_180366a80(&local_res20,&local_res10);
          uVar9 = (uint)local_res18;
          if (cVar6 == '\0') break;
          *(undefined8 *)
           (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
           (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 8) =
               *(undefined8 *)
                (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar7 >> 0xb) * 8) +
                (ulonglong)(uVar7 & 0x7ff) * 8);
          uVar8 = uVar8 - 1;
        } while (uVar7 != (uint)local_res18);
      }
      *(longlong **)
       (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
       (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 8) = plVar2;
    }
  }
  return;
}




/* FUN_1803685b0 @ 0x1803685b0 */

void FUN_1803685b0(undefined1 (*param_1) [16],longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong *local_res8;
  longlong *local_res10;
  uint local_res18;
  undefined4 uStackX_1c;
  longlong **local_res20;
  undefined8 local_68;
  undefined1 local_58 [16];
  
  local_58 = *param_1;
  uVar8 = local_58._8_4_;
  _local_res18 = CONCAT44((int)((ulonglong)param_3 >> 0x20),*(uint *)(param_2 + 8));
  if (uVar8 != *(uint *)(param_2 + 8)) {
    uVar3 = local_58._0_8_;
    uVar9 = local_58._0_4_;
    uVar10 = local_58._4_4_;
    while( true ) {
      auVar4 = local_58;
      local_68 = CONCAT44(uVar10,uVar9);
      plVar1 = *(longlong **)
                (*(longlong *)(uVar3 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
                (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 8);
      uVar7 = uVar8;
      uVar2 = uVar8;
      while( true ) {
        uVar2 = uVar2 - 1;
        local_res20 = &local_res8;
        local_res8 = *(longlong **)
                      (*(longlong *)(uVar3 + 8 + (ulonglong)(uVar2 >> 0xb) * 8) +
                      (ulonglong)(uVar2 & 0x7ff) * 8);
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        local_res10 = plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        cVar6 = FUN_180366a80(&local_res10,&local_res8);
        if (cVar6 == '\0') break;
        *(undefined8 *)
         (*(longlong *)(local_68 + 8 + (ulonglong)(uVar7 >> 0xb) * 8) +
         (ulonglong)(uVar7 + (uVar7 >> 0xb) * -0x800) * 8) =
             *(undefined8 *)
              (*(longlong *)(uVar3 + 8 + (ulonglong)(uVar2 >> 0xb) * 8) +
              (ulonglong)(uVar2 & 0x7ff) * 8);
        uVar7 = uVar7 - 1;
      }
      *(longlong **)
       (*(longlong *)(local_68 + 8 + (ulonglong)(uVar7 >> 0xb) * 8) +
       (ulonglong)(uVar7 + (uVar7 >> 0xb) * -0x800) * 8) = plVar1;
      uVar8 = uVar8 + 1;
      local_58._8_4_ = uVar8;
      auVar5 = local_58;
      if (uVar8 == local_res18) break;
      local_58._0_4_ = auVar4._0_4_;
      local_58._4_4_ = auVar4._4_4_;
      uVar9 = local_58._0_4_;
      uVar10 = local_58._4_4_;
      local_58 = auVar5;
    }
  }
  return;
}




/* FUN_180368730 @ 0x180368730 */

TypeDescriptor * FUN_180368730(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_1173295809249f8ed32795de83fa36f6>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x38,8,DAT_180d0090c,0xfffffffffffffffe);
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
      puVar3[6] = puVar1[6];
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




/* FUN_180368820 @ 0x180368820 */

void FUN_180368820(longlong *param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 local_res20;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  longlong lStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar8 = (longlong)(int)uVar1;
  lVar4 = (int)param_2[1] - lVar8;
  local_res20 = param_4;
  while ((0x1c < lVar4 && (0 < param_3))) {
    uVar9 = (int)param_2[1] - 1;
    uVar6 = uVar9 >> 0xb;
    uVar3 = (int)(((int)param_2[1] - lVar8) / 2) + uVar1;
    uVar7 = uVar3 >> 0xb;
    puVar5 = (undefined8 *)
             FUN_180368ca0(*(longlong *)(*param_1 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
                           (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 8,
                           *(longlong *)(*param_1 + 8 + (ulonglong)uVar7 * 8) +
                           (ulonglong)(uVar3 + uVar7 * -0x800) * 8,
                           *(longlong *)(*param_2 + 8 + (ulonglong)uVar6 * 8) +
                           (ulonglong)(uVar9 + uVar6 * -0x800) * 8);
    local_a8 = (undefined4)*param_2;
    uStack_a4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_a0 = (undefined4)param_2[1];
    uStack_9c = *(undefined4 *)((longlong)param_2 + 0xc);
    local_98 = (undefined4)*param_1;
    uStack_94 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_90 = (undefined4)param_1[1];
    uStack_8c = *(undefined4 *)((longlong)param_1 + 0xc);
    local_res20 = *puVar5;
    FUN_180368e50(&local_88,&local_98,&local_a8,&local_res20);
    lVar2 = lStack_80;
    lVar4 = local_88;
    local_78 = (undefined4)*param_2;
    uStack_74 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_70 = (undefined4)param_2[1];
    uStack_6c = *(undefined4 *)((longlong)param_2 + 0xc);
    param_3 = param_3 + -1;
    local_68 = local_88;
    lStack_60 = lStack_80;
    FUN_180368820(&local_68,&local_78,param_3,FUN_180366a80);
    *param_2 = lVar4;
    param_2[1] = lVar2;
    lVar4 = (int)param_2[1] - lVar8;
  }
  if (param_3 == 0) {
    local_58 = *param_2;
    lStack_50 = param_2[1];
    local_38 = (undefined4)*param_1;
    uStack_34 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_30 = (undefined4)param_1[1];
    uStack_2c = *(undefined4 *)((longlong)param_1 + 0xc);
    local_48 = local_58;
    lStack_40 = lStack_50;
    FUN_1803689c0(&local_38,&local_48,&local_58);
  }
  return;
}




/* FUN_1803689c0 @ 0x1803689c0 */

void FUN_1803689c0(longlong *param_1,longlong *param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  int iVar2;
  longlong **pplVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_res8;
  longlong *local_res10;
  longlong local_res18;
  longlong *local_res20;
  longlong local_b8;
  undefined8 local_b0;
  undefined8 local_a8 [2];
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong **local_78;
  int iStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  longlong **local_60;
  longlong local_58;
  longlong lStack_50;
  
  local_68 = 0xfffffffffffffffe;
  pplVar3 = (longlong **)*param_1;
  iVar2 = (int)param_1[1];
  uStack_6c = *(undefined4 *)((longlong)param_1 + 0xc);
  lVar8 = (longlong)(int)param_2[1] - (longlong)iVar2;
  local_res10 = param_2;
  local_res20 = param_4;
  local_78 = pplVar3;
  iStack_70 = iVar2;
  if (1 < lVar8) {
    lVar7 = (lVar8 + -2 >> 1) + 1;
    do {
      lVar7 = lVar7 + -1;
      uVar6 = (int)lVar7 + iVar2;
      uVar5 = uVar6 >> 0xb;
      local_b8 = pplVar3[(ulonglong)uVar5 + 1][uVar6 + uVar5 * -0x800];
      local_98 = *param_1;
      lStack_90 = param_1[1];
      FUN_180369020(&local_98,lVar7,lVar8,lVar7,&local_b8);
    } while (lVar7 != 0);
  }
  lVar8 = *param_2;
  lStack_90 = param_2[1];
  uVar5 = (uint)lStack_90;
  iVar2 = *(int *)(param_3 + 8);
  local_98 = lVar8;
  if ((int)uVar5 < iVar2) {
    lVar9 = *param_1;
    uVar6 = *(uint *)(param_1 + 1);
    local_res18 = (ulonglong)(uVar6 >> 0xb) * 8;
    lVar7 = (ulonglong)(uVar6 - (uVar6 & 0xfffff800)) * 8;
    do {
      local_60 = &local_res20;
      local_res20 = *(longlong **)(*(longlong *)(local_res18 + 8 + lVar9) + lVar7);
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x28))();
      }
      local_78 = &local_res8;
      uVar6 = uVar5 >> 0xb;
      local_res8 = *(longlong **)
                    (*(longlong *)(lVar8 + 8 + (ulonglong)uVar6 * 8) +
                    (ulonglong)(uVar5 + uVar6 * -0x800) * 8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      cVar4 = FUN_180366a80(&local_res8,&local_res20);
      if (cVar4 != '\0') {
        local_b0 = *(undefined8 *)
                    (*(longlong *)(lVar8 + 8 + (ulonglong)uVar6 * 8) +
                    (ulonglong)(uVar5 + uVar6 * -0x800) * 8);
        *(undefined8 *)
         (*(longlong *)(lVar8 + 8 + (ulonglong)uVar6 * 8) + (ulonglong)(uVar5 + uVar6 * -0x800) * 8)
             = *(undefined8 *)(*(longlong *)(local_res18 + 8 + *param_1) + lVar7);
        local_88 = *param_1;
        lStack_80 = param_1[1];
        FUN_180369020(&local_88,0,(longlong)(int)local_res10[1] - (longlong)(int)param_1[1],0,
                      &local_b0);
      }
      uVar5 = uVar5 + 1;
      lVar9 = *param_1;
      param_2 = local_res10;
    } while ((int)uVar5 < iVar2);
  }
  lVar8 = *param_2;
  uVar5 = *(uint *)(param_2 + 1);
  lStack_80 = param_2[1];
  lVar7 = param_1[1];
  if (1 < (longlong)(int)uVar5 - (longlong)(int)lVar7) {
    lVar9 = *param_1;
    uVar6 = (uint)param_1[1];
    local_88 = lVar8;
    do {
      uVar1 = uVar5 - 1;
      local_a8[0] = *(undefined8 *)
                     (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
                     (ulonglong)(uVar1 & 0x7ff) * 8);
      *(undefined8 *)
       (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) + (ulonglong)(uVar1 & 0x7ff) * 8) =
           *(undefined8 *)
            (*(longlong *)(lVar9 + (ulonglong)(uVar6 >> 0xb) * 8 + 8) +
            (ulonglong)(uVar6 + (uVar6 >> 0xb) * -0x800) * 8);
      local_58 = *param_1;
      lStack_50 = param_1[1];
      FUN_180369020(&local_58,0,((longlong)(int)uVar5 - (longlong)(int)uVar6) + -1,0,local_a8);
      uVar5 = uVar1;
    } while (1 < (longlong)(int)uVar1 - (longlong)(int)lVar7);
  }
  return;
}




/* FUN_180368ca0 @ 0x180368ca0 */

longlong * FUN_180368ca0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  char cVar1;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res20;
  
  local_res10 = &local_res20;
  local_res20 = (longlong *)*param_2;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x28))();
  }
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  cVar1 = FUN_180366a80(&local_res8,&local_res20);
  local_res20 = (longlong *)*param_3;
  local_res10 = &local_res20;
  if (cVar1 == '\0') {
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x28))();
    }
    local_res8 = (longlong *)*param_1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    cVar1 = FUN_180366a80(&local_res8,&local_res20);
    if (cVar1 == '\0') {
      local_res10 = &local_res20;
      local_res20 = (longlong *)*param_3;
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x28))();
      }
      local_res8 = (longlong *)*param_2;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      cVar1 = FUN_180366a80(&local_res8,&local_res20);
      if (cVar1 == '\0') {
        return param_2;
      }
      return param_3;
    }
  }
  else {
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x28))();
    }
    local_res8 = (longlong *)*param_2;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    cVar1 = FUN_180366a80(&local_res8,&local_res20);
    if (cVar1 != '\0') {
      return param_2;
    }
    local_res10 = &local_res20;
    local_res20 = (longlong *)*param_3;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x28))();
    }
    local_res8 = (longlong *)*param_1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    cVar1 = FUN_180366a80(&local_res8,&local_res20);
    if (cVar1 != '\0') {
      param_1 = param_3;
    }
  }
  return param_1;
}




/* FUN_180368e50 @ 0x180368e50 */

longlong * FUN_180368e50(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  char cVar7;
  uint uVar8;
  longlong **local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong ***ppplStack0000000000000028;
  
  lVar3 = *param_3;
  lVar4 = *param_2;
  uVar8 = *(uint *)(param_2 + 1);
  while( true ) {
    while( true ) {
      ppplStack0000000000000028 = &local_res8;
      local_res8 = (longlong **)*param_4;
      if (local_res8 != (longlong **)0x0) {
        (*(code *)(*local_res8)[5])();
      }
      local_res10 = *(longlong **)
                     (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
                     (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 8);
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x28))();
      }
      cVar7 = FUN_180366a80(&local_res10,&local_res8);
      if (cVar7 == '\0') break;
      uVar8 = uVar8 + 1;
      *(uint *)(param_2 + 1) = uVar8;
    }
    *(int *)(param_3 + 1) = (int)param_3[1] + -1;
    uVar8 = *(uint *)(param_3 + 1);
    while( true ) {
      ppplStack0000000000000028 = (longlong ***)&local_res18;
      local_res18 = *(longlong **)
                     (*(longlong *)(lVar3 + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
                     (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 8);
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x28))();
      }
      local_res8 = &local_res20;
      local_res20 = (longlong *)*param_4;
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x28))();
      }
      cVar7 = FUN_180366a80(&local_res20,&local_res18);
      if (cVar7 == '\0') break;
      uVar8 = uVar8 - 1;
      *(uint *)(param_3 + 1) = uVar8;
    }
    lVar6 = param_2[1];
    if ((int)uVar8 <= (int)lVar6) break;
    uVar8 = (uint)param_3[1] >> 0xb;
    puVar1 = (undefined8 *)
             (*(longlong *)(*param_3 + 8 + (ulonglong)uVar8 * 8) +
             (ulonglong)((uint)param_3[1] + uVar8 * -0x800) * 8);
    uVar8 = (uint)param_2[1] >> 0xb;
    puVar2 = (undefined8 *)
             (*(longlong *)(*param_2 + 8 + (ulonglong)uVar8 * 8) +
             (ulonglong)((uint)param_2[1] + uVar8 * -0x800) * 8);
    uVar5 = *puVar2;
    *puVar2 = *puVar1;
    *puVar1 = uVar5;
    uVar8 = (int)lVar6 + 1;
    *(uint *)(param_2 + 1) = uVar8;
  }
  lVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar3;
  return param_1;
}




/* FUN_180369020 @ 0x180369020 */

void FUN_180369020(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong *param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar9 = param_4 * 2 + 2;
  if (lVar9 < param_3) {
    iVar1 = (int)param_1[1];
    lVar2 = *param_1;
    lVar10 = param_4;
    do {
      uVar6 = (int)lVar9 + iVar1 + -1;
      uVar5 = uVar6 >> 0xb;
      local_res8 = *(longlong **)
                    (*(longlong *)(lVar2 + 8 + (ulonglong)uVar5 * 8) +
                    (ulonglong)(uVar6 + uVar5 * -0x800) * 8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      uVar6 = (int)lVar9 + iVar1;
      uVar5 = uVar6 >> 0xb;
      local_res10 = *(longlong **)
                     (*(longlong *)(lVar2 + 8 + (ulonglong)uVar5 * 8) +
                     (ulonglong)(uVar6 + uVar5 * -0x800) * 8);
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x28))();
      }
      cVar4 = FUN_180366a80(&local_res10,&local_res8);
      param_4 = lVar9;
      if (cVar4 != '\0') {
        param_4 = lVar9 + -1;
      }
      uVar7 = iVar1 + (int)param_4;
      uVar5 = uVar7 >> 0xb;
      uVar8 = iVar1 + (int)lVar10;
      uVar6 = uVar8 >> 0xb;
      *(undefined8 *)
       (*(longlong *)(lVar2 + 8 + (ulonglong)uVar6 * 8) + (ulonglong)(uVar8 + uVar6 * -0x800) * 8) =
           *(undefined8 *)
            (*(longlong *)(lVar2 + 8 + (ulonglong)uVar5 * 8) +
            (ulonglong)(uVar7 + uVar5 * -0x800) * 8);
      lVar9 = param_4 * 2 + 2;
      lVar10 = param_4;
    } while (lVar9 < param_3);
  }
  if (lVar9 == param_3) {
    uVar7 = (int)param_1[1] + -1 + (int)lVar9;
    uVar5 = uVar7 >> 0xb;
    uVar8 = (int)param_1[1] + (int)param_4;
    uVar6 = uVar8 >> 0xb;
    *(undefined8 *)
     (*(longlong *)(*param_1 + 8 + (ulonglong)uVar6 * 8) + (ulonglong)(uVar8 + uVar6 * -0x800) * 8)
         = *(undefined8 *)
            (*(longlong *)(*param_1 + 8 + (ulonglong)uVar5 * 8) +
            (ulonglong)(uVar7 + uVar5 * -0x800) * 8);
    param_4 = lVar9 + -1;
  }
  lVar9 = *param_1;
  iVar1 = (int)param_1[1];
  while (iVar3 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    local_res18 = (longlong *)*param_5;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x28))();
    }
    uVar6 = (int)param_4 + iVar1;
    uVar5 = uVar6 >> 0xb;
    uVar6 = uVar6 & 0x7ff;
    local_res20 = *(longlong **)
                   (*(longlong *)(lVar9 + 8 + (ulonglong)uVar5 * 8) + (ulonglong)uVar6 * 8);
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x28))();
    }
    cVar4 = FUN_180366a80(&local_res20,&local_res18);
    if (cVar4 == '\0') break;
    uVar8 = iVar3 + iVar1;
    uVar7 = uVar8 >> 0xb;
    *(undefined8 *)
     (*(longlong *)(lVar9 + 8 + (ulonglong)uVar7 * 8) + (ulonglong)(uVar8 + uVar7 * -0x800) * 8) =
         *(undefined8 *)(*(longlong *)(lVar9 + 8 + (ulonglong)uVar5 * 8) + (ulonglong)uVar6 * 8);
  }
  uVar6 = iVar3 + iVar1;
  uVar5 = uVar6 >> 0xb;
  *(longlong *)
   (*(longlong *)(lVar9 + 8 + (ulonglong)uVar5 * 8) + (ulonglong)(uVar6 + uVar5 * -0x800) * 8) =
       *param_5;
  return;
}




/* FUN_1803692b0 @ 0x1803692b0 */

void FUN_1803692b0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 7) {
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180369350 @ 0x180369350 */

void FUN_180369350(void)

{
  FUN_1803692b0();
  return;
}




/* FUN_180369370 @ 0x180369370 */

undefined8 * FUN_180369370(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglRender_system::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803693d0 @ 0x1803693d0 */

void FUN_1803693d0(undefined8 *param_1)

{
  *param_1 = rglRender_system::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180369410 @ 0x180369410 */

undefined1 FUN_180369410(float *param_1)

{
  if ((*param_1 == 0.0) && (param_1[1] == 0.0)) {
    return 1;
  }
  return 0;
}




/* FUN_180369430 @ 0x180369430 */

void FUN_180369430(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  plVar1 = *(longlong **)(param_1 + 0x90);
  plVar3 = *(longlong **)(param_1 + 0x88);
  if (plVar3 != plVar1) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x38))();
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar1);
    plVar3 = *(longlong **)(param_1 + 0x88);
  }
  *(longlong **)(param_1 + 0x90) = plVar3;
  iVar2 = _Mtx_unlock(param_1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_1803694d0 @ 0x1803694d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1803694d0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  int *piVar1;
  undefined8 uVar2;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglCloth_simulation_state::vftable;
  *(undefined4 *)(param_1 + 3) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x24) = param_5;
  param_1[5] = 0;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x34) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3c) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x44) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x4c) = uVar2;
  uVar2 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0x54) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0x5c) = uVar2;
  uVar2 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 100) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x25) = 0xffffffff;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((longlong)param_1 + 0x15d) = 0;
  param_1[0x27] = 0xffffffffffffffff;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x9c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0xa4) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0xac) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0xb4) = uVar2;
  uVar2 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0xbc) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0xc4) = uVar2;
  uVar2 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 0xcc) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0xd4) = uVar2;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0xdc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0xe4) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0xec) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0xf4) = uVar2;
  uVar2 = _UNK_180ae2698;
  *(undefined8 *)((longlong)param_1 + 0xfc) = _DAT_180ae2690;
  *(undefined8 *)((longlong)param_1 + 0x104) = uVar2;
  uVar2 = _UNK_180ae26a8;
  *(undefined8 *)((longlong)param_1 + 0x10c) = _DAT_180ae26a0;
  *(undefined8 *)((longlong)param_1 + 0x114) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x13) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  LOCK();
  piVar1 = (int *)(*(longlong *)
                    (*(longlong *)(DAT_180d95e00 + 0x140) + (longlong)*(int *)(param_1 + 3) * 8) +
                  0x1a0);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  if (*(int *)((longlong)param_1 + 0x1c) != -1) {
    LOCK();
    piVar1 = (int *)(*(longlong *)
                      (*(longlong *)(DAT_180d95e00 + 0x160) +
                      (longlong)*(int *)((longlong)param_1 + 0x1c) * 8) + 0x18);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *(undefined1 *)((longlong)param_1 + 0x149) = 0;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x14c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x154) = uVar2;
  return param_1;
}




/* FUN_1803696c0 @ 0x1803696c0 */

void * FUN_1803696c0(void *param_1,ulonglong param_2)

{
  FUN_180369700();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180369700 @ 0x180369700 */

void FUN_180369700(undefined8 *param_1)

{
  PSRWLOCK SRWLock;
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int local_res10 [2];
  longlong *local_res18;
  longlong *local_res20;
  
  *param_1 = rglCloth_simulation_state::vftable;
  lVar4 = DAT_180d95e00;
  iVar5 = *(int *)((longlong)param_1 + 0x24);
  lVar6 = (longlong)iVar5;
  if ((iVar5 != -1) && (*(int *)((longlong)param_1 + 0x14) == 0)) {
    SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
    local_res10[0] = iVar5;
    AcquireSRWLockExclusive(SRWLock);
    *(undefined1 *)(lVar4 + 3) = 1;
    *(undefined1 *)(*(longlong *)(lVar4 + 0x1a0) + lVar6 * 0x10) = 0;
    lVar7 = *(longlong *)(lVar4 + 0x1a0);
    lVar2 = lVar7 + lVar6 * 0x10;
    if (*(int *)(lVar2 + 4) != -1) {
      FUN_18036dc00(lVar4 + 0x58,*(undefined8 *)(lVar2 + 4));
      lVar7 = *(longlong *)(lVar4 + 0x1a0);
    }
    local_res18 = (longlong *)0xffffffffffffffff;
    *(undefined8 *)(lVar7 + 4 + lVar6 * 0x10) = 0xffffffffffffffff;
    vector_push_uint(lVar4 + 0x120,local_res10);
    *(undefined4 *)((longlong)param_1 + 0x24) = 0xffffffff;
    ReleaseSRWLockExclusive(SRWLock);
  }
  lVar4 = DAT_180d95e00;
  iVar3 = *(int *)(param_1 + 3);
  LOCK();
  piVar1 = (int *)(*(longlong *)(*(longlong *)(DAT_180d95e00 + 0x140) + (longlong)iVar3 * 8) + 0x1a0
                  );
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 == 1) {
    iVar5 = _Mtx_lock(lVar4 + 0x1c0);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    local_res18 = *(longlong **)
                   (*(longlong *)((longlong)iVar3 * 8 + *(longlong *)(lVar4 + 0x140)) + 0x1a8);
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x28))();
    }
    vector_push_back_pointer_move(lVar4 + 0x210,&local_res18);
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    iVar5 = _Mtx_unlock(lVar4 + 0x1c0);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  lVar4 = DAT_180d95e00;
  if (*(int *)((longlong)param_1 + 0x1c) != -1) {
    lVar6 = (longlong)*(int *)((longlong)param_1 + 0x1c) * 8;
    LOCK();
    piVar1 = (int *)(*(longlong *)(lVar6 + *(longlong *)(DAT_180d95e00 + 0x160)) + 0x18);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      iVar5 = _Mtx_lock(lVar4 + 0x1c0);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      local_res20 = *(longlong **)(*(longlong *)(lVar6 + *(longlong *)(lVar4 + 0x160)) + 0x20);
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x28))();
      }
      vector_push_back_pointer_move(lVar4 + 0x230,&local_res20);
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      iVar5 = _Mtx_unlock(lVar4 + 0x1c0);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
    }
  }
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_180369990 @ 0x180369990 */

void FUN_180369990(longlong param_1,float param_2,undefined4 param_3,char param_4,float *param_5,
                  undefined8 *param_6,undefined8 param_7,char param_8)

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
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  int iVar30;
  float *pfVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  fVar32 = DAT_180b26e1c;
  if (param_8 == '\0') {
    param_2 = param_2 + *(float *)(param_1 + 0x120);
    *(float *)(param_1 + 0x120) = param_2;
    fVar32 = fVar32 / (float)*(int *)(param_1 + 0x128);
    if (param_4 == '\0') {
      fVar35 = *(float *)(param_1 + 0xd0);
      fVar37 = *(float *)(param_1 + 0xd4);
      fVar39 = *(float *)(param_1 + 0xcc);
      if (param_2 <= fVar32) {
        fVar32 = param_5[4];
        fVar38 = param_5[8];
        fVar40 = *param_5;
        fVar1 = param_5[5];
        fVar2 = param_5[1];
        fVar3 = param_5[9];
        fVar4 = param_5[6];
        fVar5 = param_5[2];
        fVar6 = param_5[10];
        fVar7 = *(float *)(param_1 + 0xa0);
        fVar8 = param_5[0xc];
        fVar9 = *(float *)(param_1 + 0xb4);
        fVar10 = param_5[0xd];
        fVar11 = *param_5;
        fVar12 = param_5[2];
        fVar13 = *(float *)(param_1 + 0xa4);
        fVar14 = param_5[0xe];
        fVar15 = *(float *)(param_1 + 0x9c);
        fVar16 = *(float *)(param_1 + 0xac);
        fVar17 = *(float *)(param_1 + 0xb0);
        fVar18 = param_5[8];
        fVar19 = param_5[1];
        fVar20 = param_5[2];
        fVar21 = param_5[8];
        fVar22 = *(float *)(param_1 + 0xbc);
        fVar23 = *param_5;
        fVar24 = param_5[1];
        fVar25 = *(float *)(param_1 + 0xc0);
        fVar26 = *(float *)(param_1 + 0xc4);
        fVar27 = param_5[2];
        *(undefined4 *)(param_1 + 0x124) = 0;
        *(float *)(param_1 + 0x9c) = fVar40 * fVar15 + fVar32 * fVar7 + fVar38 * fVar13;
        *(float *)(param_1 + 0xa0) = fVar2 * fVar15 + fVar1 * fVar7 + fVar3 * fVar13;
        *(float *)(param_1 + 0xa4) = fVar12 * fVar15 + fVar4 * fVar7 + fVar6 * fVar13;
        *(undefined4 *)(param_1 + 0xa8) = 0x7f7fffff;
        *(float *)(param_1 + 0xac) = fVar11 * fVar16 + fVar32 * fVar17 + fVar18 * fVar9;
        *(float *)(param_1 + 0xb0) = fVar19 * fVar16 + fVar1 * fVar17 + fVar3 * fVar9;
        *(float *)(param_1 + 0xb4) = fVar20 * fVar16 + fVar4 * fVar17 + fVar6 * fVar9;
        *(undefined4 *)(param_1 + 0xb8) = 0x7f7fffff;
        *(float *)(param_1 + 0xbc) = fVar23 * fVar22 + fVar32 * fVar25 + fVar21 * fVar26;
        *(float *)(param_1 + 0xc0) = fVar24 * fVar22 + fVar1 * fVar25 + fVar3 * fVar26;
        *(float *)(param_1 + 0xc4) = fVar27 * fVar22 + fVar4 * fVar25 + fVar6 * fVar26;
        *(undefined4 *)(param_1 + 200) = 0x7f7fffff;
        *(ulonglong *)(param_1 + 0xcc) =
             CONCAT44(fVar1 * fVar35 + fVar2 * fVar39 + fVar3 * fVar37 + fVar10,
                      fVar40 * fVar39 + fVar32 * fVar35 + fVar38 * fVar37 + fVar8);
        *(ulonglong *)(param_1 + 0xd4) =
             CONCAT44(0x7f7fffff,fVar5 * fVar39 + fVar4 * fVar35 + fVar6 * fVar37 + fVar14);
      }
      else {
        fVar38 = *param_5;
        fVar40 = param_5[9];
        fVar33 = *(float *)(param_1 + 100) - *(float *)(param_6 + 6);
        fVar36 = *(float *)(param_1 + 0x68) - *(float *)((longlong)param_6 + 0x34);
        fVar1 = param_5[5];
        fVar2 = param_5[1];
        fVar3 = param_5[6];
        fVar4 = param_5[2];
        fVar5 = param_5[10];
        fVar34 = *(float *)(param_1 + 0x6c) - *(float *)(param_6 + 7);
        fVar6 = param_5[8];
        fVar7 = param_5[4];
        fVar8 = *(float *)(param_1 + 0xa0);
        fVar9 = param_5[0xc];
        fVar10 = param_5[4];
        fVar11 = param_5[0xd];
        fVar12 = *(float *)(param_1 + 0xa4);
        fVar13 = param_5[0xe];
        fVar14 = *(float *)(param_1 + 0x9c);
        fVar15 = *(float *)(param_1 + 0xb0);
        fVar16 = *(float *)(param_1 + 0xac);
        fVar17 = *(float *)(param_1 + 0xb4);
        fVar18 = *param_5;
        fVar19 = param_5[8];
        fVar20 = param_5[9];
        fVar21 = *(float *)(param_1 + 0xc0);
        fVar22 = param_5[4];
        fVar23 = *(float *)(param_1 + 0xc4);
        fVar24 = param_5[8];
        fVar25 = *(float *)(param_1 + 0xbc);
        fVar26 = *param_5;
        fVar27 = param_5[9];
        *(float *)(param_1 + 0x9c) = fVar38 * fVar14 + fVar10 * fVar8 + param_5[8] * fVar12;
        *(float *)(param_1 + 0xa0) = fVar2 * fVar14 + fVar1 * fVar8 + fVar40 * fVar12;
        *(float *)(param_1 + 0xa4) = fVar4 * fVar14 + fVar3 * fVar8 + fVar5 * fVar12;
        *(undefined4 *)(param_1 + 0xa8) = 0x7f7fffff;
        *(float *)(param_1 + 0xac) = fVar16 * fVar18 + fVar15 * fVar10 + fVar17 * fVar19;
        *(float *)(param_1 + 0xb0) = fVar16 * fVar2 + fVar15 * fVar1 + fVar17 * fVar20;
        *(float *)(param_1 + 0xb4) = fVar16 * fVar4 + fVar15 * fVar3 + fVar17 * fVar5;
        *(undefined4 *)(param_1 + 0xb8) = 0x7f7fffff;
        *(float *)(param_1 + 0xbc) = fVar25 * fVar26 + fVar21 * fVar22 + fVar23 * fVar24;
        *(float *)(param_1 + 0xc0) = fVar25 * fVar2 + fVar21 * fVar1 + fVar23 * fVar27;
        *(float *)(param_1 + 0xc4) = fVar25 * fVar4 + fVar21 * fVar3 + fVar23 * fVar5;
        *(undefined4 *)(param_1 + 200) = 0x7f7fffff;
        *(ulonglong *)(param_1 + 0xcc) =
             CONCAT44(fVar2 * fVar39 + fVar1 * fVar35 + fVar40 * fVar37 + fVar11,
                      fVar39 * fVar38 + fVar7 * fVar35 + fVar6 * fVar37 + fVar9);
        *(ulonglong *)(param_1 + 0xd4) =
             CONCAT44(0x7f7fffff,fVar4 * fVar39 + fVar3 * fVar35 + fVar5 * fVar37 + fVar13);
        if (SQRT(fVar36 * fVar36 + fVar33 * fVar33 + fVar34 * fVar34) * (DAT_180b26e1c / param_2) <=
            DAT_180b27340) {
          if (*(char *)(param_1 + 0x149) != '\0') {
            uVar28 = param_6[1];
            *(undefined8 *)(param_1 + 0x9c) = *param_6;
            *(undefined8 *)(param_1 + 0xa4) = uVar28;
            uVar28 = param_6[3];
            *(undefined8 *)(param_1 + 0xac) = param_6[2];
            *(undefined8 *)(param_1 + 0xb4) = uVar28;
            uVar28 = param_6[5];
            *(undefined8 *)(param_1 + 0xbc) = param_6[4];
            *(undefined8 *)(param_1 + 0xc4) = uVar28;
            uVar28 = param_6[7];
            *(undefined8 *)(param_1 + 0xcc) = param_6[6];
            *(undefined8 *)(param_1 + 0xd4) = uVar28;
            *(float *)(param_1 + 0xcc) =
                 *(float *)(param_1 + 0xcc) - param_2 * *(float *)(param_1 + 0x14c);
            *(float *)(param_1 + 0xd0) =
                 *(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0x150) * param_2;
            *(float *)(param_1 + 0xd4) =
                 *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0x154) * param_2;
            param_2 = *(float *)(param_1 + 0x120);
          }
        }
        else {
          uVar28 = param_6[1];
          *(undefined8 *)(param_1 + 0xdc) = *param_6;
          *(undefined8 *)(param_1 + 0xe4) = uVar28;
          uVar28 = param_6[3];
          *(undefined8 *)(param_1 + 0xec) = param_6[2];
          *(undefined8 *)(param_1 + 0xf4) = uVar28;
          uVar28 = param_6[5];
          *(undefined8 *)(param_1 + 0xfc) = param_6[4];
          *(undefined8 *)(param_1 + 0x104) = uVar28;
          uVar28 = param_6[7];
          *(undefined8 *)(param_1 + 0x10c) = param_6[6];
          *(undefined8 *)(param_1 + 0x114) = uVar28;
          uVar28 = param_6[1];
          *(undefined8 *)(param_1 + 0x9c) = *param_6;
          *(undefined8 *)(param_1 + 0xa4) = uVar28;
          uVar28 = param_6[3];
          *(undefined8 *)(param_1 + 0xac) = param_6[2];
          *(undefined8 *)(param_1 + 0xb4) = uVar28;
          uVar28 = param_6[5];
          *(undefined8 *)(param_1 + 0xbc) = param_6[4];
          *(undefined8 *)(param_1 + 0xc4) = uVar28;
          uVar28 = param_6[7];
          *(undefined8 *)(param_1 + 0xcc) = param_6[6];
          *(undefined8 *)(param_1 + 0xd4) = uVar28;
        }
        iVar30 = (int)(param_2 * (float)*(int *)(param_1 + 0x128));
        *(int *)(param_1 + 0x124) = iVar30;
        fVar37 = (float)iVar30 * fVar32;
        fVar39 = fVar37 / param_2;
        *(float *)(param_1 + 0x120) = param_2 - fVar37;
        uVar28 = param_6[1];
        *(undefined8 *)(param_1 + 0xdc) = *param_6;
        *(undefined8 *)(param_1 + 0xe4) = uVar28;
        uVar28 = param_6[3];
        *(undefined8 *)(param_1 + 0xec) = param_6[2];
        *(undefined8 *)(param_1 + 0xf4) = uVar28;
        uVar28 = param_6[5];
        *(undefined8 *)(param_1 + 0xfc) = param_6[4];
        *(undefined8 *)(param_1 + 0x104) = uVar28;
        fVar38 = (*(float *)((longlong)param_6 + 0x34) - *(float *)(param_1 + 0xd0)) * fVar39 +
                 *(float *)(param_1 + 0xd0);
        fVar37 = *(float *)(param_1 + 0x98) / fVar37;
        fVar40 = (*(float *)(param_6 + 6) - *(float *)(param_1 + 0xcc)) * fVar39 +
                 *(float *)(param_1 + 0xcc);
        fVar35 = *(float *)(param_6 + 7);
        *(float *)(param_1 + 0x130) = fVar32;
        *(float *)(param_1 + 0x134) = fVar32;
        pfVar31 = (float *)(param_1 + 0x84);
        *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)pfVar31;
        *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_1 + 0x8c);
        *(float *)(param_1 + 0x10c) = fVar40;
        *(float *)(param_1 + 0x110) = fVar38;
        *(float *)(param_1 + 0x114) =
             (fVar35 - *(float *)(param_1 + 0xd4)) * fVar39 + *(float *)(param_1 + 0xd4);
        *(undefined4 *)(param_1 + 0x118) = 0x7f7fffff;
        fVar35 = (*(float *)(param_1 + 0x110) - *(float *)(param_1 + 0xd0)) * fVar37;
        fVar39 = (*(float *)(param_1 + 0x114) - *(float *)(param_1 + 0xd4)) * fVar37;
        *pfVar31 = (fVar40 - *(float *)(param_1 + 0xcc)) * fVar37;
        *(float *)(param_1 + 0x88) = fVar35;
        *(float *)(param_1 + 0x8c) = fVar39;
        *(undefined4 *)(param_1 + 0x90) = 0x7f7fffff;
        if (0.0 < *(float *)(param_1 + 0x94)) {
          FUN_18036a720(pfVar31,param_1,fVar35,fVar39,fVar32,fVar38);
        }
        *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(param_1 + 0xdc);
        *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(param_1 + 0xe4);
        *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(param_1 + 0xec);
        *(undefined8 *)(param_1 + 0xb4) = *(undefined8 *)(param_1 + 0xf4);
        *(undefined8 *)(param_1 + 0xbc) = *(undefined8 *)(param_1 + 0xfc);
        *(undefined8 *)(param_1 + 0xc4) = *(undefined8 *)(param_1 + 0x104);
        *(undefined8 *)(param_1 + 0xcc) = *(undefined8 *)(param_1 + 0x10c);
        *(undefined8 *)(param_1 + 0xd4) = *(undefined8 *)(param_1 + 0x114);
      }
    }
    else {
      uVar28 = param_6[1];
      *(undefined8 *)(param_1 + 0x9c) = *param_6;
      *(undefined8 *)(param_1 + 0xa4) = uVar28;
      uVar28 = param_6[3];
      *(undefined8 *)(param_1 + 0xac) = param_6[2];
      *(undefined8 *)(param_1 + 0xb4) = uVar28;
      uVar28 = param_6[5];
      *(undefined8 *)(param_1 + 0xbc) = param_6[4];
      *(undefined8 *)(param_1 + 0xc4) = uVar28;
      uVar28 = param_6[7];
      *(undefined8 *)(param_1 + 0xcc) = param_6[6];
      *(undefined8 *)(param_1 + 0xd4) = uVar28;
      uVar28 = param_6[1];
      *(undefined8 *)(param_1 + 0xdc) = *param_6;
      *(undefined8 *)(param_1 + 0xe4) = uVar28;
      uVar28 = param_6[3];
      *(undefined8 *)(param_1 + 0xec) = param_6[2];
      *(undefined8 *)(param_1 + 0xf4) = uVar28;
      uVar28 = param_6[5];
      *(undefined8 *)(param_1 + 0xfc) = param_6[4];
      *(undefined8 *)(param_1 + 0x104) = uVar28;
      uVar28 = param_6[7];
      *(undefined8 *)(param_1 + 0x10c) = param_6[6];
      *(undefined8 *)(param_1 + 0x114) = uVar28;
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(float *)(param_1 + 0x130) = fVar32;
      *(float *)(param_1 + 0x134) = fVar32;
      *(undefined4 *)(param_1 + 0x124) = 1;
    }
  }
  else {
    fVar32 = *(float *)(param_1 + 0x6c) - *(float *)(param_6 + 7);
    fVar37 = *(float *)(param_1 + 0x68) - *(float *)((longlong)param_6 + 0x34);
    fVar35 = *(float *)(param_1 + 100) - *(float *)(param_6 + 6);
    fVar39 = DAT_180b26e1c / param_2;
    if (DAT_180b27340 < SQRT(fVar37 * fVar37 + fVar35 * fVar35 + fVar32 * fVar32) * fVar39) {
      uVar28 = param_6[1];
      *(undefined8 *)(param_1 + 0xdc) = *param_6;
      *(undefined8 *)(param_1 + 0xe4) = uVar28;
      uVar28 = param_6[3];
      *(undefined8 *)(param_1 + 0xec) = param_6[2];
      *(undefined8 *)(param_1 + 0xf4) = uVar28;
      uVar28 = param_6[5];
      *(undefined8 *)(param_1 + 0xfc) = param_6[4];
      *(undefined8 *)(param_1 + 0x104) = uVar28;
      uVar28 = param_6[7];
      *(undefined8 *)(param_1 + 0x10c) = param_6[6];
      *(undefined8 *)(param_1 + 0x114) = uVar28;
    }
    *(float *)(param_1 + 0x130) = param_2;
    *(undefined4 *)(param_1 + 0x124) = 1;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(param_1 + 0x84);
    *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_1 + 0x8c);
    uVar29 = DAT_180b27598;
    fVar32 = *(float *)(param_1 + 0x98);
    fVar35 = *(float *)(param_6 + 7);
    fVar37 = *(float *)((longlong)param_6 + 0x34);
    *(float *)(param_1 + 0x84) =
         (*(float *)(param_6 + 6) - *(float *)(param_1 + 0x10c)) * fVar39 * fVar32;
    *(float *)(param_1 + 0x88) = (fVar37 - *(float *)(param_1 + 0x110)) * fVar39 * fVar32;
    *(float *)(param_1 + 0x8c) = (fVar35 - *(float *)(param_1 + 0x114)) * fVar39 * fVar32;
    *(undefined4 *)(param_1 + 0x90) = uVar29;
    if (0.0 < *(float *)(param_1 + 0x94)) {
      FUN_18036a720();
    }
    *(undefined8 *)(param_1 + 0x9c) = *(undefined8 *)(param_1 + 0xdc);
    *(undefined8 *)(param_1 + 0xa4) = *(undefined8 *)(param_1 + 0xe4);
    *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(param_1 + 0xec);
    *(undefined8 *)(param_1 + 0xb4) = *(undefined8 *)(param_1 + 0xf4);
    *(undefined8 *)(param_1 + 0xbc) = *(undefined8 *)(param_1 + 0xfc);
    *(undefined8 *)(param_1 + 0xc4) = *(undefined8 *)(param_1 + 0x104);
    *(undefined8 *)(param_1 + 0xcc) = *(undefined8 *)(param_1 + 0x10c);
    *(undefined8 *)(param_1 + 0xd4) = *(undefined8 *)(param_1 + 0x114);
    uVar28 = param_6[1];
    *(undefined8 *)(param_1 + 0xdc) = *param_6;
    *(undefined8 *)(param_1 + 0xe4) = uVar28;
    uVar28 = param_6[3];
    *(undefined8 *)(param_1 + 0xec) = param_6[2];
    *(undefined8 *)(param_1 + 0xf4) = uVar28;
    uVar28 = param_6[5];
    *(undefined8 *)(param_1 + 0xfc) = param_6[4];
    *(undefined8 *)(param_1 + 0x104) = uVar28;
    uVar28 = param_6[7];
    *(undefined8 *)(param_1 + 0x10c) = param_6[6];
    *(undefined8 *)(param_1 + 0x114) = uVar28;
    *(undefined4 *)(param_1 + 0x134) = param_3;
  }
  uVar28 = param_6[1];
  *(undefined8 *)(param_1 + 0x34) = *param_6;
  *(undefined8 *)(param_1 + 0x3c) = uVar28;
  uVar28 = param_6[3];
  *(undefined8 *)(param_1 + 0x44) = param_6[2];
  *(undefined8 *)(param_1 + 0x4c) = uVar28;
  uVar28 = param_6[5];
  *(undefined8 *)(param_1 + 0x54) = param_6[4];
  *(undefined8 *)(param_1 + 0x5c) = uVar28;
  uVar28 = param_6[7];
  *(undefined8 *)(param_1 + 100) = param_6[6];
  *(undefined8 *)(param_1 + 0x6c) = uVar28;
  return;
}




/* FUN_18036a600 @ 0x18036a600 */

undefined8 * FUN_18036a600(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  longlong lVar1;
  longlong lVar2;
  int local_res10 [2];
  undefined8 *local_res18;
  undefined8 uVar3;
  PSRWLOCK pRVar4;
  
  uVar3 = 0xfffffffffffffffe;
  *param_1 = rglCloth_simulation_body_definition::vftable;
  lVar1 = DAT_180d95e00;
  local_res10[0] = *(int *)(param_1 + 2);
  lVar2 = (longlong)local_res10[0];
  SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
  pRVar4 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  *(undefined1 *)(lVar1 + 1) = 1;
  *(undefined1 *)(*(longlong *)(lVar1 + 0x180) + lVar2 * 0x30) = 0;
  vector_push_uint(lVar1 + 0xe0,local_res10,param_3,param_4,uVar3,pRVar4,1);
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  ReleaseSRWLockExclusive(SRWLock);
  if ((longlong *)param_1[0x30] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x30] + 0x38))();
  }
  param_1[0x1c] = rglString_base::vftable;
  param_1[7] = rglString_base::vftable;
  local_res18 = param_1 + 3;
  vector_destroy_and_free();
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18036a720 @ 0x18036a720 */

void FUN_18036a720(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = fVar2 * fVar2 + fVar1 * fVar1 + param_1[2] * param_1[2];
  if (param_2 * param_2 < fVar3) {
    param_2 = param_2 / SQRT(fVar3);
    *param_1 = param_2 * fVar2;
    param_1[2] = param_2 * param_1[2];
    param_1[1] = param_2 * fVar1;
  }
  return;
}




/* FUN_18036a790 @ 0x18036a790 */

undefined4 FUN_18036a790(void)

{
  return DAT_180da0bbc;
}




/* rglcloth_simulator_component_meta_register @ 0x18036a7a0 */

undefined8 * rglcloth_simulator_component_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x1c;
  strcpy_s((char *)param_2[1],0x80,"rglCloth_simulator_component");
  return param_2;
}




/* FUN_18036a820 @ 0x18036a820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18036a820(longlong param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  longlong *plVar18;
  longlong lVar19;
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
  undefined4 uVar34;
  float fVar35;
  undefined8 local_res8;
  undefined4 local_res10;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  float local_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  
  local_118 = 0xfffffffffffffffe;
  if ((((*(char *)(param_1 + 0xc5) == '\0') && (lVar20 = *(longlong *)(param_1 + 0x28), lVar20 != 0)
       ) && (lVar7 = *(longlong *)(lVar20 + 0x20), lVar7 != 0)) &&
     ((*(char *)(lVar7 + 0x43b9) != '\0' && (*(int *)(DAT_180d91da8 + 0x5b0) != -1)))) {
    plVar8 = *(longlong **)(param_1 + 0x48);
    local_res10 = param_2;
    if (*(int *)(param_1 + 0x30) == *(int *)(plVar8[0x79] + 0x10)) {
      if (*(char *)(param_1 + 0x42) != '\0') {
        if ((undefined **)*plVar8 == rglMeta_mesh::vftable) {
          pfVar16 = (float *)(plVar8 + 0x66);
        }
        else {
          pfVar16 = (float *)(*(code *)((undefined **)*plVar8)[0x2d])(plVar8);
          lVar20 = *(longlong *)(param_1 + 0x28);
        }
        uVar11 = local_res10;
        fVar35 = pfVar16[0xd];
        fVar25 = param_3[4];
        fVar31 = pfVar16[0xc];
        fVar27 = *param_3;
        fVar32 = pfVar16[0xe];
        fVar33 = param_3[8];
        fVar22 = fVar27 * fVar31 + fVar25 * fVar35 + fVar33 * fVar32 + param_3[0xc];
        fVar1 = param_3[5];
        fVar2 = param_3[1];
        fVar3 = param_3[9];
        fVar23 = fVar2 * fVar31 + fVar1 * fVar35 + fVar3 * fVar32 + param_3[0xd];
        fVar4 = param_3[6];
        fVar5 = param_3[2];
        fVar6 = param_3[10];
        fVar28 = fVar5 * fVar31 + fVar4 * fVar35 + fVar6 * fVar32 + param_3[0xe];
        uVar34 = 0x7f7fffff;
        uStack_104 = 0x7f7fffff;
        fVar35 = pfVar16[1];
        fVar31 = *pfVar16;
        fVar32 = pfVar16[2];
        fVar30 = fVar31 * fVar27 + fVar35 * fVar25 + fVar32 * fVar33;
        fVar21 = fVar31 * fVar2 + fVar35 * fVar1 + fVar32 * fVar3;
        local_res8 = CONCAT44(local_res8._4_4_,fVar21);
        fVar29 = fVar31 * fVar5 + fVar35 * fVar4 + fVar32 * fVar6;
        _local_198 = CONCAT44(fVar21,fVar30);
        uVar12 = _local_198;
        _fStack_190 = CONCAT44(0x7f7fffff,fVar29);
        uVar13 = _fStack_190;
        fVar35 = pfVar16[5];
        fVar31 = pfVar16[4];
        fVar32 = pfVar16[6];
        fVar26 = fVar31 * fVar27 + fVar35 * fVar25 + fVar32 * fVar33;
        fVar24 = fVar31 * fVar2 + fVar35 * fVar1 + fVar32 * fVar3;
        fVar21 = fVar31 * fVar5 + fVar35 * fVar4 + fVar32 * fVar6;
        fVar35 = pfVar16[9];
        fVar31 = pfVar16[8];
        fVar32 = pfVar16[10];
        fVar27 = fVar35 * fVar25 + fVar31 * fVar27 + fVar32 * fVar33;
        fVar25 = fVar31 * fVar2 + fVar35 * fVar1 + fVar32 * fVar3;
        fVar35 = fVar31 * fVar5 + fVar35 * fVar4 + fVar32 * fVar6;
        lVar20 = *(longlong *)(lVar20 + 0x298);
        if (lVar20 == 0) {
          local_158 = _DAT_180ae2670;
          uStack_150 = _UNK_180ae2678;
          local_148 = _DAT_180ae2680;
          uStack_140 = _UNK_180ae2688;
          local_138 = DAT_180ae2690;
          uStack_134 = _UNK_180ae2694;
          uStack_130 = _UNK_180ae2698;
          uStack_12c = _UNK_180ae269c;
          local_128 = _DAT_180ae26a0;
          uStack_124 = _UNK_180ae26a4;
          uStack_120 = _UNK_180ae26a8;
          uStack_11c = _UNK_180ae26ac;
        }
        else {
          local_158 = *(undefined8 *)(lVar20 + 0xe0);
          uStack_150 = *(undefined8 *)(lVar20 + 0xe8);
          local_148 = *(undefined8 *)(lVar20 + 0xf0);
          uStack_140 = *(undefined8 *)(lVar20 + 0xf8);
          local_138 = *(undefined4 *)(lVar20 + 0x100);
          uStack_134 = *(undefined4 *)(lVar20 + 0x104);
          uStack_130 = *(undefined4 *)(lVar20 + 0x108);
          uStack_12c = *(undefined4 *)(lVar20 + 0x10c);
          local_128 = *(undefined4 *)(lVar20 + 0x110);
          uStack_124 = *(undefined4 *)(lVar20 + 0x114);
          uStack_120 = *(undefined4 *)(lVar20 + 0x118);
          uStack_11c = *(undefined4 *)(lVar20 + 0x11c);
        }
        iVar15 = (int)(*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50) >> 3);
        if (0 < iVar15) {
          lVar20 = 0;
          uVar9 = CONCAT44(fVar24,fVar26);
          uVar10 = CONCAT44(0x7f7fffff,fVar21);
          fVar31 = fVar22;
          fVar32 = fVar23;
          fVar33 = fVar28;
          local_110 = fVar22;
          fStack_10c = fVar23;
          fStack_108 = fVar28;
          do {
            _local_198 = uVar12;
            _fStack_190 = uVar13;
            local_188 = uVar9;
            uStack_180 = uVar10;
            local_178 = fVar27;
            fStack_174 = fVar25;
            fStack_170 = fVar35;
            local_168 = fVar31;
            fStack_164 = fVar32;
            fStack_160 = fVar33;
            uStack_15c = uVar34;
            if (*(longlong *)(param_1 + 0x38) == 0) {
              plVar8 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x38);
              lVar19 = 0;
              iVar17 = (int)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x40) - (longlong)plVar8
                            >> 4);
              if (0 < iVar17) {
                plVar18 = plVar8;
                do {
                  if (*(longlong *)(*(longlong *)(param_1 + 0x50) + lVar20 * 8) ==
                      *(longlong *)(*plVar18 + 0x118)) {
                    lVar19 = plVar8[lVar19 * 2];
                    fVar1 = *(float *)(lVar19 + 0x154);
                    fVar2 = *(float *)(lVar19 + 0x150);
                    fVar3 = *(float *)(lVar19 + 0x158);
                    fVar31 = *(float *)(lVar19 + 0x124);
                    fVar32 = *(float *)(lVar19 + 0x120);
                    fVar33 = *(float *)(lVar19 + 0x128);
                    local_100 = fVar26 * fVar31 + fVar30 * fVar32 + fVar27 * fVar33;
                    fStack_fc = (float)local_res8 * fVar32 + fVar24 * fVar31 + fVar25 * fVar33;
                    fStack_f8 = fVar29 * fVar32 + fVar21 * fVar31 + fVar35 * fVar33;
                    fVar31 = *(float *)(lVar19 + 0x134);
                    fVar32 = *(float *)(lVar19 + 0x130);
                    fVar33 = *(float *)(lVar19 + 0x138);
                    fVar4 = *(float *)(lVar19 + 0x144);
                    fVar5 = *(float *)(lVar19 + 0x140);
                    fVar6 = *(float *)(lVar19 + 0x148);
                    uStack_f4 = 0x7f7fffff;
                    _local_198 = CONCAT44(fStack_fc,local_100);
                    _fStack_190 = CONCAT44(0x7f7fffff,fStack_f8);
                    local_188 = CONCAT44(fVar31 * fVar24 + fVar32 * (float)local_res8 +
                                         fVar33 * fVar25,
                                         fVar31 * fVar26 + fVar32 * fVar30 + fVar33 * fVar27);
                    uStack_180 = CONCAT44(0x7f7fffff,
                                          fVar31 * fVar21 + fVar32 * fVar29 + fVar33 * fVar35);
                    uStack_15c = 0x7f7fffff;
                    fVar31 = local_110;
                    fVar32 = fStack_10c;
                    fVar33 = fStack_108;
                    uVar34 = uStack_104;
                    local_178 = fVar4 * fVar26 + fVar5 * fVar30 + fVar6 * fVar27;
                    fStack_174 = fVar4 * fVar24 + fVar5 * (float)local_res8 + fVar6 * fVar25;
                    fStack_170 = fVar4 * fVar21 + fVar5 * fVar29 + fVar6 * fVar35;
                    local_168 = fVar1 * fVar26 + fVar2 * fVar30 + fVar3 * fVar27 + fVar22;
                    fStack_164 = fVar1 * fVar24 + fVar2 * (float)local_res8 + fVar3 * fVar25 +
                                 fVar23;
                    fStack_160 = fVar1 * fVar21 + fVar2 * fVar29 + fVar3 * fVar35 + fVar28;
                    break;
                  }
                  lVar19 = lVar19 + 1;
                  plVar18 = plVar18 + 2;
                } while (lVar19 < iVar17);
              }
            }
            uStack_16c = 0x7f7fffff;
            FUN_180369990(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + lVar20 * 8),uVar11,
                          *(undefined4 *)(lVar7 + 0x60),*(undefined1 *)(param_1 + 0x44),&local_158,
                          &local_198);
            lVar20 = lVar20 + 1;
          } while (lVar20 < iVar15);
        }
      }
    }
    else {
      local_res8 = 0;
      cVar14 = cloth_pool_register_object(*(int *)(plVar8[0x79] + 0x10),param_1,param_3,&local_res8);
      if (cVar14 != '\0') {
        *(undefined4 *)(param_1 + 0x30) =
             *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x3c8) + 0x10);
      }
    }
  }
  return;
}




/* FUN_18036b0d0 @ 0x18036b0d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18036b0d0(longlong param_1,longlong param_2,longlong param_3,float *param_4,char param_5,
                  undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  code *pcVar10;
  longlong lVar11;
  bool bVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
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
  
  if (*(char *)(param_1 + 0x42) != '\0') {
    pcVar10 = *(code **)(**(longlong **)(param_1 + 0x48) + 0x168);
    if (pcVar10 == FUN_1802bf210) {
      pfVar14 = (float *)(*(longlong **)(param_1 + 0x48) + 0x66);
    }
    else {
      pfVar14 = (float *)(*pcVar10)();
    }
    fVar27 = pfVar14[0xc];
    fVar22 = pfVar14[0xd];
    fVar26 = pfVar14[0xe];
    fVar23 = param_4[4];
    fVar24 = *param_4;
    fVar25 = param_4[8];
    fVar1 = param_4[5];
    fVar2 = param_4[1];
    fVar3 = param_4[9];
    fVar4 = param_4[6];
    fVar5 = param_4[2];
    fVar6 = param_4[10];
    local_e8 = fVar27 * fVar24 + fVar23 * fVar22 + fVar25 * fVar26 + param_4[0xc];
    fVar7 = pfVar14[2];
    local_11c = fVar2 * fVar27 + fVar1 * fVar22 + fVar3 * fVar26 + param_4[0xd];
    fStack_e0 = fVar5 * fVar27 + fVar4 * fVar22 + fVar6 * fVar26 + param_4[0xe];
    fVar27 = *pfVar14;
    fVar22 = pfVar14[1];
    uStack_dc = 0x7f7fffff;
    local_130 = fVar24 * fVar27 + fVar23 * fVar22 + fVar25 * fVar7;
    fVar21 = fVar2 * fVar27 + fVar1 * fVar22 + fVar3 * fVar7;
    fVar26 = pfVar14[5];
    fVar8 = pfVar14[4];
    local_134 = fVar5 * fVar27 + fVar4 * fVar22 + fVar6 * fVar7;
    fVar27 = pfVar14[6];
    local_10c = 0x7f7fffff;
    local_128 = fVar8 * fVar24 + fVar26 * fVar23 + fVar27 * fVar25;
    local_12c = fVar8 * fVar2 + fVar26 * fVar1 + fVar27 * fVar3;
    fVar22 = pfVar14[9];
    local_120 = pfVar14[8];
    local_138 = fVar8 * fVar5 + fVar26 * fVar4 + fVar27 * fVar6;
    fVar27 = pfVar14[10];
    uStack_fc = 0x7f7fffff;
    local_148 = local_120 * fVar24 + fVar22 * fVar23 + fVar27 * fVar25;
    fVar26 = local_120 * fVar2 + fVar22 * fVar1 + fVar27 * fVar3;
    fVar27 = local_120 * fVar5 + fVar22 * fVar4 + fVar27 * fVar6;
    uStack_13c = 0x7f7fffff;
    uStack_ec = 0x7f7fffff;
    if (((*(char *)(param_3 + 0x43b9) != '\0') && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) &&
       (*(int *)(DAT_180d91da8 + 0x5b0) != -1)) {
      if (param_8 <= *(int *)(DAT_180d95e00 + 0x2f8)) {
        *(undefined1 *)(param_1 + 0x44) = 1;
      }
      lVar20 = *(longlong *)(param_1 + 0x48);
      if (*(int *)(lVar20 + 0x328) == *(int *)(DAT_180d91cf0 + 0x28c)) {
        if (((*(char *)(param_1 + 0xc4) == '\0') &&
            ((*(byte *)(*(longlong *)(lVar20 + 0x3c8) + 0x28) & 1) == 0)) &&
           (*(int *)(DAT_180d91cf0 + 0x28c) + -1 != param_8)) {
          *(undefined1 *)(param_1 + 0x44) = 1;
        }
        if (*(int *)(param_1 + 0x30) == *(int *)(*(longlong *)(lVar20 + 0x3c8) + 0x10)) {
          fStack_144 = fVar26;
          fStack_140 = fVar27;
          local_124 = local_148;
          local_118 = local_130;
          local_114 = fVar21;
          local_110 = local_134;
          local_108 = local_128;
          fStack_104 = local_12c;
          fStack_100 = local_138;
          local_f8 = local_148;
          fStack_f4 = fVar26;
          fStack_f0 = fVar27;
          fStack_e4 = local_11c;
          if (*(int *)(param_1 + 0x74) == 1) {
            fVar22 = (float)((uint)((float)DAT_180d9d9c0 * DAT_180b26804 +
                                   local_e8 * _DAT_180b26f9c + local_11c * DAT_180b27094) &
                            DAT_180b28950) * DAT_180b2721c;
            uVar15 = (uint)fVar22;
            uVar16 = uVar15 & 0x800000ff;
            if ((int)uVar16 < 0) {
              uVar16 = (uVar16 - 1 | 0xffffff00) + 1;
            }
            uVar17 = uVar16 + 1 & 0x800000ff;
            if ((int)uVar17 < 0) {
              uVar17 = (uVar17 - 1 | 0xffffff00) + 1;
            }
            fVar22 = ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar17 * 4) -
                      *(float *)(&DAT_180afc880 + (longlong)(int)uVar16 * 4)) *
                      (fVar22 - (float)(int)uVar15) +
                     *(float *)(&DAT_180afc880 + (longlong)(int)uVar16 * 4)) *
                     *(float *)(param_1 + 0xbc) + DAT_180b26e1c;
          }
          else {
            fVar22 = (float)FUN_180306c40(*(undefined8 *)(param_3 + 0x40ab8));
          }
          if (*(int *)(param_1 + 0x70) == 1) {
            FUN_18036d960(&local_148,param_1 + 0x78);
            fVar24 = local_148 * fVar22;
            fVar25 = fStack_144 * fVar22;
            fVar27 = fStack_140 * fVar22;
          }
          else if (*(int *)(param_1 + 0x70) == 2) {
            FUN_18036d960(&local_148,param_1 + 0x78);
            fVar24 = (fStack_144 * fVar21 + local_148 * local_130 + fStack_140 * local_134) * fVar22
            ;
            fVar25 = (fStack_144 * local_12c + local_148 * local_128 + fStack_140 * local_138) *
                     fVar22;
            fVar27 = (fStack_144 * fVar26 + local_148 * local_124 + fStack_140 * fVar27) * fVar22;
          }
          else {
            lVar18 = *(longlong *)(param_3 + 0x40ab8);
            fVar27 = *(float *)(lVar18 + 0xc) * *(float *)(lVar18 + 0xc) * _DAT_180b2695c;
            fVar23 = fVar27 * *(float *)(lVar18 + 8);
            fVar27 = fVar27 * *(float *)(lVar18 + 4);
            fVar24 = fVar23 * fVar21 + fVar27 * local_130;
            fVar25 = fVar23 * local_12c + fVar27 * local_128;
            fVar27 = fVar23 * fVar26 + fVar27 * local_124;
          }
          if (*(longlong *)(param_1 + 0x38) == 0) {
            bVar12 = true;
            iVar13 = (int)(*(longlong *)(lVar20 + 0x40) - *(longlong *)(lVar20 + 0x38) >> 4);
            lVar20 = (longlong)iVar13;
            if (0 < iVar13) {
              lVar18 = 0;
              do {
                lVar19 = *(longlong *)(lVar18 + *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x38))
                ;
                lVar11 = *(longlong *)(lVar19 + 0x118);
                if (lVar11 != 0) {
                  if (*(int *)(lVar11 + 0x124) < 1) {
                    bVar12 = false;
                  }
                  else {
                    *(undefined4 *)(lVar11 + 0x11c) = param_9;
                    uStack_13c = 0x7f7fffff;
                    uStack_cc = 0x7f7fffff;
                    local_148 = fVar24;
                    fStack_144 = fVar25;
                    fStack_140 = fVar27;
                    local_d8 = fVar24;
                    fStack_d4 = fVar25;
                    fStack_d0 = fVar27;
                    FUN_18028a8a0(param_2,lVar19,(int)param_5,param_6,param_7,&local_118,
                                  *(undefined1 *)(param_1 + 0x44),&local_d8,fVar22,
                                  *(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xcc),
                                  *(undefined8 *)(param_1 + 0xd0));
                    *(undefined4 *)(lVar11 + 0x124) = 0;
                  }
                }
                lVar18 = lVar18 + 0x10;
                lVar20 = lVar20 + -1;
              } while (lVar20 != 0);
            }
            if ((*(char *)(param_1 + 0x44) != '\0') && (bVar12)) {
              *(undefined1 *)(param_1 + 0x44) = 0;
            }
          }
          else {
            lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x118);
            if (0 < *(int *)(lVar20 + 0x124)) {
              cVar9 = *(char *)(lVar20 + 0x15d);
              *(undefined4 *)(lVar20 + 0x11c) = param_9;
              uStack_13c = 0x7f7fffff;
              local_148 = fVar24;
              fStack_144 = fVar25;
              fStack_140 = fVar27;
              FUN_18028a8a0(param_2,*(undefined8 *)(param_1 + 0x38),(int)param_5,param_6,param_7,
                            &local_118,*(undefined1 *)(param_1 + 0x44),&local_148,fVar22,
                            *(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xcc),
                            *(undefined8 *)(param_1 + 0xd0));
              lVar18 = 0;
              if (((cVar9 == '\0') && (*(char *)(lVar20 + 0x15d) == '\x01')) &&
                 (iVar13 = (int)(*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x40) -
                                 *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x38) >> 4),
                 lVar19 = (longlong)iVar13, 0 < iVar13)) {
                do {
                  lVar11 = *(longlong *)
                            (*(longlong *)
                              (*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x38) + lVar18) + 0x118
                            );
                  if (lVar11 != 0) {
                    *(undefined1 *)(lVar11 + 0x15d) = 1;
                  }
                  lVar18 = lVar18 + 0x10;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
              }
              *(undefined1 *)(param_1 + 0x44) = 0;
              *(undefined4 *)(lVar20 + 0x124) = 0;
            }
          }
        }
      }
    }
  }
  return;
}




/* FUN_18036ba10 @ 0x18036ba10 */

undefined8
FUN_18036ba10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_98 = *param_5;
  uStack_90 = param_5[1];
  local_88 = param_5[2];
  uStack_80 = param_5[3];
  local_78 = param_5[4];
  uStack_70 = param_5[5];
  local_68 = param_5[6];
  uStack_60 = param_5[7];
  local_58 = param_5[8];
  uStack_50 = param_5[9];
  local_48 = param_5[10];
  uStack_40 = param_5[0xb];
  uStack_30 = param_5[0xd];
  local_28 = param_5[0xe];
  uStack_20 = param_5[0xf];
  local_18 = param_5[0x10];
  uVar4 = 0;
  if ((*(longlong *)(param_1 + 0x28) != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x298), lVar1 != 0)) {
    uVar4 = *(undefined4 *)(lVar1 + 0x1c0);
  }
  plVar3 = *(longlong **)(param_1 + 0x48);
  _local_38 = CONCAT44((int)((ulonglong)param_5[0xc] >> 0x20),uVar4);
  lVar1 = plVar3[0x65];
  if (*(char *)(param_5 + 0xf) == '\0') {
    (**(code **)(*plVar3 + 0x1d8))(plVar3,param_2,param_3,param_4,&local_98);
    plVar3 = *(longlong **)(param_1 + 0x48);
    uVar4 = local_38;
  }
  cVar2 = FUN_1802c45a0(plVar3);
  if (cVar2 != '\0') {
    FUN_18036b0d0(param_1,param_2,param_3,param_4,local_78 >> 0x20 & 0xff,(undefined4)local_78,
                  uStack_80._4_4_,(int)lVar1,uVar4);
  }
  return 1;
}




/* FUN_18036bb50 @ 0x18036bb50 */

void FUN_18036bb50(longlong param_1,longlong *param_2)

{
  float *pfVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar2 = *(longlong **)(param_1 + 0x48);
  *(longlong **)(param_1 + 0x48) = param_2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    (**(code **)(*param_2 + 0x1f0))(param_2,*(undefined8 *)(param_1 + 0x28));
    if (*(code **)(*param_2 + 0x1a8) == FUN_1802bf220) {
      puVar4 = (undefined8 *)((longlong)param_2 + 0x214);
    }
    else {
      puVar4 = (undefined8 *)(**(code **)(*param_2 + 0x1a8))(param_2);
    }
    pfVar1 = (float *)(param_1 + 0x88);
    uVar3 = puVar4[1];
    *(undefined8 *)pfVar1 = *puVar4;
    *(undefined8 *)(param_1 + 0x90) = uVar3;
    uVar3 = puVar4[3];
    *(undefined8 *)(param_1 + 0x98) = puVar4[2];
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
    uVar3 = puVar4[5];
    *(undefined8 *)(param_1 + 0xa8) = puVar4[4];
    *(undefined8 *)(param_1 + 0xb0) = uVar3;
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(puVar4 + 6);
    fVar7 = (*(float *)(param_1 + 0x98) - *(float *)(param_1 + 0xa8)) * DAT_180b269d0;
    if (fVar7 <= DAT_180b269d0) {
      fVar7 = DAT_180b269d0;
    }
    fVar6 = (*(float *)(param_1 + 0x9c) - *(float *)(param_1 + 0xac)) * DAT_180b269d0;
    if (fVar6 <= DAT_180b269d0) {
      fVar6 = DAT_180b269d0;
    }
    fVar5 = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0xb0)) * DAT_180b269d0;
    if (fVar5 <= DAT_180b269d0) {
      fVar5 = DAT_180b269d0;
    }
    *(float *)(param_1 + 0x98) = fVar7 + *(float *)(param_1 + 0x98);
    *(float *)(param_1 + 0x9c) = fVar6 + *(float *)(param_1 + 0x9c);
    *(float *)(param_1 + 0xa0) = fVar5 + *(float *)(param_1 + 0xa0);
    *pfVar1 = *pfVar1 - fVar7;
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x8c) - fVar6;
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x90) - fVar5;
    aabb_compute_bounding_sphere();
    return;
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}




/* FUN_18036bd00 @ 0x18036bd00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18036bd00(undefined8 *param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglCloth_simulator_component::vftable;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 3;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0x41) = 0;
  *(undefined1 *)((longlong)param_1 + 0x43) = param_3;
  *(undefined1 *)((longlong)param_1 + 0x44) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0xe] = 0;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)(param_1 + 0xf) = DAT_180ae2660;
  *(undefined4 *)((longlong)param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x84) = uVar4;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0xbf800000;
  plVar1 = (longlong *)param_1[0x1a];
  param_1[0x1a] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1,0,param_3,param_4,0xfffffffffffffffe,param_1 + 10);
  }
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0;
  FUN_18036bb50(param_1,param_2);
  return param_1;
}




/* FUN_18036be40 @ 0x18036be40 */

undefined8 * FUN_18036be40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglCloth_simulator_component::vftable;
  if ((longlong *)param_1[0x1a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1a] + 0x38))();
  }
  if (param_1[10] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18036bf00 @ 0x18036bf00 */

void FUN_18036bf00(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036bf07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0xf0))();
  return;
}




/* FUN_18036bf10 @ 0x18036bf10 */

void FUN_18036bf10(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036bf17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x110))();
  return;
}




/* FUN_18036bf20 @ 0x18036bf20 */

void FUN_18036bf20(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036bf27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x118))();
  return;
}




/* FUN_18036bf30 @ 0x18036bf30 */

void FUN_18036bf30(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036bf37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x120))();
  return;
}




/* FUN_18036bf40 @ 0x18036bf40 */

void FUN_18036bf40(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036bf47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x138))();
  return;
}




/* FUN_18036bf50 @ 0x18036bf50 */

undefined8 FUN_18036bf50(longlong param_1,undefined8 param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x140))();
  return param_2;
}




/* FUN_18036bf70 @ 0x18036bf70 */

void FUN_18036bf70(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036bf77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x158))();
  return;
}




/* FUN_18036bf80 @ 0x18036bf80 */

void FUN_18036bf80(longlong param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  
  lVar2 = 0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = *(longlong **)(param_1 + 0xd0);
  *(longlong **)(param_1 + 0xd0) = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x48);
  if (*(code **)(*plVar1 + 0xd0) == FUN_1802b9260) {
    cVar3 = (plVar1[8] - plVar1[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar3 = (**(code **)(*plVar1 + 0xd0))(plVar1);
  }
  if (cVar3 == '\0') {
    lVar2 = *(longlong *)plVar1[7];
  }
  plVar1 = *(longlong **)(lVar2 + 0x118);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
    if (param_2 == (longlong *)0x0) {
      *(uint *)((longlong)plVar1 + 0x144) = *(uint *)((longlong)plVar1 + 0x144) & 0xffdfff;
    }
    else {
      *(uint *)((longlong)plVar1 + 0x144) =
           *(uint *)((longlong)plVar1 + 0x144) | param_3 << 0x18 | 0x2000U;
    }
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return;
}




/* FUN_18036c0a0 @ 0x18036c0a0 */

int FUN_18036c0a0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    return (int)*(float *)(param_1 + 0xcc);
  }
  return (int)DAT_180b27698;
}




/* FUN_18036c0c0 @ 0x18036c0c0 */

longlong * FUN_18036c0c0(longlong param_1)

{
  undefined **ppuVar1;
  longlong *plVar2;
  
  ppuVar1 = (undefined **)**(longlong **)(param_1 + 0x48);
  if (ppuVar1 == rglMeta_mesh::vftable) {
    return *(longlong **)(param_1 + 0x48) + 0x66;
  }
  plVar2 = (longlong *)(*(code *)ppuVar1[0x2d])();
  return plVar2;
}




/* FUN_18036c0f0 @ 0x18036c0f0 */

void FUN_18036c0f0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined4 param_5)

{
  char cVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_s_cloth_simulator_180a74d78;
  puVar3 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  uVar5 = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 1;
  puVar3[6] = 0;
  puVar3[8] = 0;
  if (puVar2 != (undefined *)0x0) {
    cVar1 = *puVar2;
    pcVar4 = puVar2;
    while (cVar1 != '\0') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    *puVar3 = puVar2;
    puVar3[2] = (longlong)pcVar4 - (longlong)puVar2;
  }
  if (param_4 != 0) {
    uVar5 = *(undefined8 *)(param_4 + 0x48);
  }
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x78))
            (*(longlong **)(param_1 + 0x48),param_2,puVar3,uVar5,param_5);
  if (*(longlong *)(param_3 + 0x30) == 0) {
    puVar3[10] = 0;
    *(undefined8 **)(param_3 + 0x30) = puVar3;
  }
  else {
    puVar3[10] = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar3;
  }
  *(undefined8 **)(param_3 + 0x38) = puVar3;
  puVar3[4] = param_3;
  puVar3[0xb] = 0;
  return;
}




/* cloth_component_set_name @ 0x18036c1f0 */

void cloth_component_set_name(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined1 *puVar9;
  undefined **local_40;
  longlong local_38;
  int local_30;
  undefined8 local_28;
  char *pcVar8;
  
  lVar1 = string_linked_list_find_len(param_2,PTR_s_meta_mesh_component_180a74d60,0,param_4,0xfffffffffffffffe);
  if (lVar1 != 0) {
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = 0;
    local_30 = 0;
    pcVar7 = "name";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    puVar6 = *(undefined8 **)(lVar1 + 0x40);
    if (puVar6 != (undefined8 *)0x0) {
      do {
        pcVar7 = (char *)*puVar6;
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_180e57a6c;
          pcVar4 = (char *)0x0;
        }
        else {
          pcVar4 = (char *)puVar6[2];
        }
        if (pcVar4 == pcVar8 + -0x180ae5f8f) {
          pcVar4 = pcVar4 + (longlong)pcVar7;
          if (pcVar4 <= pcVar7) {
LAB_18036c2d0:
            puVar9 = &DAT_180e57a6c;
            if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
              puVar9 = (undefined1 *)puVar6[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_40,puVar9);
            break;
          }
          lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar7;
          while (*pcVar7 == pcVar7[lVar5]) {
            pcVar7 = pcVar7 + 1;
            if (pcVar4 <= pcVar7) goto LAB_18036c2d0;
          }
        }
        puVar6 = (undefined8 *)puVar6[6];
      } while (puVar6 != (undefined8 *)0x0);
    }
    if (local_30 < 1) {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
      plVar3 = (longlong *)FUN_1802b5d70(uVar2,*(longlong *)(param_1 + 0x48) + 0x1f0,lVar1);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      FUN_18036bb50(param_1,plVar3);
    }
    else {
      uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
      plVar3 = (longlong *)FUN_1802b5b90(uVar2,lVar1);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      FUN_18036bb50(param_1,plVar3);
    }
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    local_40 = rglVarString::vftable;
    if (local_38 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_18036c3e0 @ 0x18036c3e0 */

undefined8 * FUN_18036c3e0(longlong param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,0,0xfffffffffffffffe);
  uVar1 = *(undefined1 *)(param_1 + 0x43);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
  plVar5 = (longlong *)FUN_1802b58b0(uVar4);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  FUN_1802b62a0(uVar2,plVar5,1);
  plVar6 = (longlong *)FUN_18036bd00(uVar3,plVar5,uVar1);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  *param_2 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  return param_2;
}




/* FUN_18036c500 @ 0x18036c500 */

undefined8 FUN_18036c500(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018036c50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x48) + 0x1b8))();
    return uVar1;
  }
  return 0;
}




/* FUN_18036c520 @ 0x18036c520 */

void FUN_18036c520(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036c527. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x1c0))();
  return;
}




/* FUN_18036c530 @ 0x18036c530 */

undefined8 *
FUN_18036c530(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0xf,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_cloth_simulator_180aecce8._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_cloth_simulator_180aecce8._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(param_2 + 2) = 0xf;
  return param_2;
}




/* FUN_18036c5b0 @ 0x18036c5b0 */

void FUN_18036c5b0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined **local_40;
  longlong local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = 0;
  local_30 = 0;
  uVar2 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar2 != 0) {
    (*(code *)rglVarString::vftable[3])(&local_40,puVar1,uVar2,param_4,0xfffffffffffffffe);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
  }
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3);
  plVar4 = (longlong *)FUN_1802b58b0(uVar3);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  (**(code **)(*plVar4 + 0x70))(plVar4,param_2);
  FUN_18036bb50(param_1,plVar4);
  (**(code **)(*plVar4 + 0x38))(plVar4);
  local_40 = rglVarString::vftable;
  if (local_38 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18036c6d0 @ 0x18036c6d0 */

void FUN_18036c6d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  local_38 = rglVarString::vftable;
  local_20 = 0;
  local_30 = (char *)0x0;
  local_28 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_30 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_cloth_simulator_180aecce8._12_4_;
  uVar2 = s_cloth_simulator_180aecce8._8_4_;
  uVar1 = s_cloth_simulator_180aecce8._4_4_;
  *(undefined4 *)pcVar5 = s_cloth_simulator_180aecce8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  local_28 = 0xf;
  local_20._0_4_ = uVar4;
  FUN_180735fa0(param_2,&local_38);
  local_38 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_30 = (char *)0x0;
  local_20 = (ulonglong)local_20._4_4_ << 0x20;
  local_38 = rglString_base::vftable;
                    /* WARNING: Could not recover jumptable at 0x00018036c7ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x80))(*(longlong **)(param_1 + 0x48),param_2);
  return;
}




/* FUN_18036c7e0 @ 0x18036c7e0 */

void FUN_18036c7e0(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x28) = param_2;
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018036c7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x1f0))();
    return;
  }
  return;
}




/* FUN_18036c800 @ 0x18036c800 */

void FUN_18036c800(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036c807. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x160))();
  return;
}




/* FUN_18036c810 @ 0x18036c810 */

void FUN_18036c810(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_res10;
  undefined8 *local_res18;
  
  if (*(int *)(DAT_180d91da8 + 0x5b4) != *(int *)(DAT_180d91da8 + 0x5b0)) {
    local_res18 = &local_res10;
    local_res10 = 0;
    cloth_pool_register_object(param_1,param_1,param_3,&local_res10,0xfffffffffffffffe);
  }
  return;
}




/* ragdoll_component_serialize @ 0x18036c860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ragdoll_component_serialize(undefined4 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  longlong in_RCX;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  char *pcVar20;
  longlong *plVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  undefined1 auStackY_218 [32];
  undefined8 *local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  undefined **local_1d0;
  longlong local_1c8;
  int local_1c0;
  undefined8 local_1b8;
  longlong local_1b0;
  longlong *local_1a0;
  undefined8 local_198;
  undefined1 local_190 [24];
  undefined1 local_178 [8];
  undefined1 local_170 [8];
  undefined1 local_168 [8];
  longlong local_160 [19];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  ulonglong local_58;
  ulonglong local_48;
  
  local_198 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_218;
  pcVar20 = "guid";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (puVar8 = *(undefined8 **)(param_2 + 0x40); local_1b0 = in_RCX, puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar20 = (char *)*puVar8;
    if (pcVar20 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar20 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar8[2];
    }
    if (pcVar6 == pcVar9 + -0x180ae71e3) {
      pcVar6 = pcVar6 + (longlong)pcVar20;
      if (pcVar6 <= pcVar20) {
LAB_18036c904:
        puVar13 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)puVar8[1];
        }
        puVar7 = (undefined4 *)FUN_180307c40(local_190,puVar13);
        param_1 = *puVar7;
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar4 = puVar7[3];
        *(undefined4 *)(in_RCX + 0xd0) = param_1;
        *(undefined4 *)(in_RCX + 0xd4) = uVar2;
        *(undefined4 *)(in_RCX + 0xd8) = uVar3;
        *(undefined4 *)(in_RCX + 0xdc) = uVar4;
        break;
      }
      lVar10 = (longlong)&DAT_180ae71e4 - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar10]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar6 <= pcVar20) goto LAB_18036c904;
      }
    }
  }
  pcVar20 = "name";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (puVar8 = *(undefined8 **)(param_2 + 0x40); puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar20 = (char *)*puVar8;
    if (pcVar20 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar20 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar8[2];
    }
    if (pcVar6 == pcVar9 + -0x180ae5f8f) {
      pcVar6 = pcVar6 + (longlong)pcVar20;
      if (pcVar6 <= pcVar20) {
LAB_18036c994:
        puVar13 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)puVar8[1];
        }
        param_1 = (**(code **)(*(longlong *)(in_RCX + 0x38) + 0x10))(in_RCX + 0x38,puVar13);
        break;
      }
      lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar10]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar6 <= pcVar20) goto LAB_18036c994;
      }
    }
  }
  local_1d0 = rglVarString::vftable;
  local_1b8 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  pcVar20 = "owner_skeleton";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (puVar8 = *(undefined8 **)(param_2 + 0x40); puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar20 = (char *)*puVar8;
    if (pcVar20 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar20 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar8[2];
    }
    if (pcVar6 == pcVar9 + -0x180aff2df) {
      pcVar6 = pcVar20 + (longlong)pcVar6;
      if (pcVar6 <= pcVar20) {
LAB_18036ca64:
        puVar13 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)puVar8[1];
        }
        param_1 = (*(code *)rglVarString::vftable[2])(&local_1d0,puVar13);
        break;
      }
      lVar10 = (longlong)"owner_skeleton" - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar10]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar6 <= pcVar20) goto LAB_18036ca64;
      }
    }
  }
  if (local_1c0 != 0) {
    puVar8 = (undefined8 *)resource_find_skeleton_model_warn(param_1,&local_1a0,&local_1d0,1);
    uVar1 = *puVar8;
    *puVar8 = 0;
    plVar21 = *(longlong **)(in_RCX + 0x180);
    *(undefined8 *)(in_RCX + 0x180) = uVar1;
    if (plVar21 != (longlong *)0x0) {
      (**(code **)(*plVar21 + 0x38))();
    }
    if (local_1a0 != (longlong *)0x0) {
      (**(code **)(*local_1a0 + 0x38))();
    }
  }
  pcVar20 = "capsules";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
LAB_18036caf1:
  if (puVar8 == (undefined8 *)0x0) goto LAB_18036d3bf;
  pcVar20 = (char *)*puVar8;
  if (pcVar20 == (char *)0x0) {
    pcVar6 = (char *)0x0;
    pcVar20 = &DAT_180e57a6c;
  }
  else {
    pcVar6 = (char *)puVar8[2];
  }
  if (pcVar6 == pcVar9 + -0x180aff2cf) {
    pcVar6 = pcVar6 + (longlong)pcVar20;
    if (pcVar6 <= pcVar20) {
LAB_18036cb40:
      pcVar20 = "capsule";
      do {
        pcVar9 = pcVar20;
        pcVar20 = pcVar9 + 1;
      } while (*pcVar20 != '\0');
      local_1e8 = (undefined8 *)puVar8[6];
      do {
        if (local_1e8 == (undefined8 *)0x0) {
LAB_18036d3bf:
          iVar22 = (int)((*(longlong *)(local_1b0 + 0x20) - *(longlong *)(local_1b0 + 0x18)) / 0x128
                        );
          local_1e0 = (longlong)iVar22;
          lVar10 = local_1b0;
          if (0 < iVar22) {
            local_1d8 = 0;
            do {
              lVar24 = *(longlong *)(lVar10 + 0x18) + local_1d8;
              lVar11 = 0;
              lVar12 = 0;
              local_1e8 = (undefined8 *)0x2;
              do {
                lVar18 = 0;
                lVar17 = 0;
                piVar15 = (int *)(lVar11 + lVar24);
                lVar23 = 2;
                do {
                  *piVar15 = -1;
                  if ((*(longlong *)(lVar10 + 0x180) != 0) &&
                     (*(int *)(lVar11 + lVar18 + 0x28 + lVar24) != 0)) {
                    cVar5 = skeleton_bone_index_find(*(longlong *)(lVar10 + 0x180),
                                          lVar12 + 0x18 + lVar17 + lVar24,0);
                    *piVar15 = (int)cVar5;
                    lVar10 = local_1b0;
                  }
                  lVar17 = lVar17 + 0x20;
                  piVar15 = piVar15 + 1;
                  lVar18 = lVar18 + 0x20;
                  lVar23 = lVar23 + -1;
                } while (lVar23 != 0);
                lVar12 = lVar12 + 0x58;
                lVar11 = lVar11 + 0x58;
                local_1e8 = (undefined8 *)((longlong)local_1e8 + -1);
              } while (local_1e8 != (undefined8 *)0x0);
              local_1d8 = local_1d8 + 0x128;
              local_1e0 = local_1e0 + -1;
            } while (local_1e0 != 0);
          }
          if (*(char *)(lVar10 + 0x14) != '\0') {
            cloth_sim_entry_assign(DAT_180d95e00,*(undefined4 *)(lVar10 + 0x10),lVar10);
          }
          local_1d0 = rglVarString::vftable;
          if (local_1c8 != 0) {
            FUN_18074b280();
          }
          return;
        }
        pcVar20 = (char *)*local_1e8;
        if (pcVar20 == (char *)0x0) {
          pcVar6 = (char *)0x0;
          pcVar20 = &DAT_180e57a6c;
        }
        else {
          pcVar6 = (char *)local_1e8[2];
        }
        if (pcVar6 == pcVar9 + -0x180aff2c7) {
          pcVar6 = pcVar20 + (longlong)pcVar6;
          if (pcVar6 <= pcVar20) {
LAB_18036cbb6:
            goto LAB_18036cbd4;
          }
          lVar10 = (longlong)"capsule" - (longlong)pcVar20;
          while (*pcVar20 == pcVar20[lVar10]) {
            pcVar20 = pcVar20 + 1;
            if (pcVar6 <= pcVar20) goto LAB_18036cbb6;
          }
        }
        local_1e8 = (undefined8 *)local_1e8[0xb];
      } while( true );
    }
    lVar10 = (longlong)"capsules" - (longlong)pcVar20;
    while (*pcVar20 == pcVar20[lVar10]) {
      pcVar20 = pcVar20 + 1;
      if (pcVar6 <= pcVar20) goto LAB_18036cb40;
    }
  }
  puVar8 = (undefined8 *)puVar8[0xb];
  goto LAB_18036caf1;
LAB_18036cbd4:
  _eh_vector_constructor_iterator_(local_178,0x58,2,FUN_18036d900,sub_array_destructor);
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = 0;
  local_60 = 0;
  local_b4 = _DAT_180ae2670;
  uStack_ac = _UNK_180ae2678;
  local_a4 = _DAT_180ae2680;
  uStack_9c = _UNK_180ae2688;
  local_94 = _DAT_180ae2690;
  uStack_8c = _UNK_180ae2698;
  local_84 = _DAT_180ae26a0;
  uStack_80 = _UNK_180ae26a4;
  uStack_7c = _UNK_180ae26a8;
  uStack_78 = _UNK_180ae26ac;
  local_c4 = DAT_180ae2660;
  uStack_c0 = DAT_180ae2664;
  uStack_bc = DAT_180ae2668;
  uStack_b8 = _UNK_180ae266c;
  local_c8 = 0;
  pcVar20 = "name";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (puVar8 = (undefined8 *)local_1e8[8]; puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar20 = (char *)*puVar8;
    if (pcVar20 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar20 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar8[2];
    }
    if (pcVar6 == pcVar9 + -0x180ae5f8f) {
      pcVar6 = pcVar6 + (longlong)pcVar20;
      if (pcVar6 <= pcVar20) {
LAB_18036ccf0:
        puVar13 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)puVar8[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_70,puVar13);
        break;
      }
      lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar10]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar6 <= pcVar20) goto LAB_18036ccf0;
      }
    }
  }
  pcVar20 = "length";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (puVar8 = (undefined8 *)local_1e8[8]; puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar20 = (char *)*puVar8;
    if (pcVar20 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar20 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar8[2];
    }
    if (pcVar6 == pcVar9 + -0x180aff327) {
      pcVar6 = pcVar6 + (longlong)pcVar20;
      if (pcVar6 <= pcVar20) {
LAB_18036cd70:
        pcVar20 = &DAT_180e57a6c;
        if ((char *)puVar8[1] != (char *)0x0) {
          pcVar20 = (char *)puVar8[1];
        }
        sscanf(pcVar20,"%f",&local_c8);
        break;
      }
      lVar10 = (longlong)"length" - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar10]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar6 <= pcVar20) goto LAB_18036cd70;
      }
    }
  }
  xml_parse_vec3_string(local_1e8,"origin",&local_c4);
  xml_parse_matrix4_string(local_1e8,"frame",&local_b4);
  pcVar20 = "points";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  puVar8 = (undefined8 *)local_1e8[6];
LAB_18036cdc7:
  if (puVar8 == (undefined8 *)0x0) goto LAB_18036d2b4;
  pcVar20 = (char *)*puVar8;
  if (pcVar20 == (char *)0x0) {
    pcVar6 = (char *)0x0;
    pcVar20 = &DAT_180e57a6c;
  }
  else {
    pcVar6 = (char *)puVar8[2];
  }
  if (pcVar6 != pcVar9 + -0x180aff317) {
LAB_18036ce4a:
    puVar8 = (undefined8 *)puVar8[0xb];
    goto LAB_18036cdc7;
  }
  pcVar6 = pcVar6 + (longlong)pcVar20;
  if (pcVar20 < pcVar6) {
    lVar10 = (longlong)"points" - (longlong)pcVar20;
    while (*pcVar20 == pcVar20[lVar10]) {
      pcVar20 = pcVar20 + 1;
      if (pcVar6 <= pcVar20) goto LAB_18036ce10;
    }
    goto LAB_18036ce4a;
  }
LAB_18036ce10:
  pcVar20 = "point";
  cVar5 = s_point_180a6d828[0];
  while (cVar5 != '\0') {
    pcVar20 = pcVar20 + 1;
    cVar5 = *pcVar20;
  }
  for (puVar8 = (undefined8 *)puVar8[6]; puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[0xb]) {
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar8[2];
    }
    if (pcVar6 == pcVar20 + -0x180a6d828) {
      pcVar6 = pcVar9 + (longlong)pcVar6;
      if (pcVar6 <= pcVar9) {
LAB_18036ce80:
        iVar22 = 0;
        lVar10 = 0;
LAB_18036ce90:
        pcVar20 = "radius";
        do {
          pcVar9 = pcVar20;
          pcVar20 = pcVar9 + 1;
        } while (*pcVar20 != '\0');
        for (puVar14 = (undefined8 *)puVar8[8]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[6]) {
          pcVar20 = (char *)*puVar14;
          if (pcVar20 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar20 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar14[2];
          }
          if (pcVar6 == pcVar9 + -0x180aff30f) {
            pcVar6 = pcVar6 + (longlong)pcVar20;
            if (pcVar6 <= pcVar20) {
LAB_18036cf10:
              pcVar20 = &DAT_180e57a6c;
              if ((char *)puVar14[1] != (char *)0x0) {
                pcVar20 = (char *)puVar14[1];
              }
              goto LAB_18036cf2f;
            }
            lVar11 = (longlong)"radius" - (longlong)pcVar20;
            while (*pcVar20 == pcVar20[lVar11]) {
              pcVar20 = pcVar20 + 1;
              if (pcVar6 <= pcVar20) goto LAB_18036cf10;
            }
          }
        }
        pcVar20 = (char *)0x0;
LAB_18036cf2f:
        if ((local_168 + (longlong)iVar22 * 0x58 != (undefined1 *)0x0) && (pcVar20 != (char *)0x0))
        {
          sscanf(pcVar20,"%f",local_168 + (longlong)iVar22 * 0x58);
        }
        pcVar20 = "bones";
        do {
          pcVar9 = pcVar20;
          pcVar20 = pcVar9 + 1;
        } while (*pcVar20 != '\0');
        puVar14 = (undefined8 *)puVar8[6];
LAB_18036cf70:
        if (puVar14 != (undefined8 *)0x0) {
          pcVar20 = (char *)*puVar14;
          if (pcVar20 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar20 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar14[2];
          }
          if (pcVar6 != pcVar9 + -0x180afeb9b) goto LAB_18036cff5;
          pcVar6 = pcVar6 + (longlong)pcVar20;
          if (pcVar20 < pcVar6) {
            lVar11 = (longlong)"bones" - (longlong)pcVar20;
            while (*pcVar20 == pcVar20[lVar11]) {
              pcVar20 = pcVar20 + 1;
              if (pcVar6 <= pcVar20) goto LAB_18036cfb0;
            }
            goto LAB_18036cff5;
          }
LAB_18036cfb0:
          iVar16 = 0;
          pcVar20 = "bone";
          do {
            pcVar9 = pcVar20;
            pcVar20 = pcVar9 + 1;
          } while (*pcVar20 != '\0');
          for (puVar14 = (undefined8 *)puVar14[6]; puVar14 != (undefined8 *)0x0;
              puVar14 = (undefined8 *)puVar14[0xb]) {
            pcVar20 = (char *)*puVar14;
            if (pcVar20 == (char *)0x0) {
              pcVar6 = (char *)0x0;
              pcVar20 = &DAT_180e57a6c;
            }
            else {
              pcVar6 = (char *)puVar14[2];
            }
            if (pcVar6 == pcVar9 + -0x180afeaf7) {
              pcVar6 = pcVar6 + (longlong)pcVar20;
              if (pcVar6 <= pcVar20) {
LAB_18036d024:
                lVar11 = 0;
LAB_18036d026:
                if (iVar16 < 2) {
                  plVar21 = (longlong *)((longlong)local_160 + lVar10 * 0x58 + lVar11);
                  pcVar20 = "name";
                  do {
                    pcVar9 = pcVar20;
                    pcVar20 = pcVar9 + 1;
                  } while (*pcVar20 != '\0');
                  for (puVar19 = (undefined8 *)puVar14[8]; puVar19 != (undefined8 *)0x0;
                      puVar19 = (undefined8 *)puVar19[6]) {
                    pcVar20 = (char *)*puVar19;
                    if (pcVar20 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar20 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar19[2];
                    }
                    if (pcVar6 == pcVar9 + -0x180ae5f8f) {
                      pcVar6 = pcVar6 + (longlong)pcVar20;
                      if (pcVar6 <= pcVar20) {
LAB_18036d0b1:
                        puVar13 = &DAT_180e57a6c;
                        if ((undefined1 *)puVar19[1] != (undefined1 *)0x0) {
                          puVar13 = (undefined1 *)puVar19[1];
                        }
                        (**(code **)(*plVar21 + 0x10))(plVar21,puVar13);
                        break;
                      }
                      lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar20;
                      while (*pcVar20 == pcVar20[lVar12]) {
                        pcVar20 = pcVar20 + 1;
                        if (pcVar6 <= pcVar20) goto LAB_18036d0b1;
                      }
                    }
                  }
                  pcVar20 = "weight";
                  do {
                    pcVar9 = pcVar20;
                    pcVar20 = pcVar9 + 1;
                  } while (*pcVar20 != '\0');
                  for (puVar19 = (undefined8 *)puVar14[8]; puVar19 != (undefined8 *)0x0;
                      puVar19 = (undefined8 *)puVar19[6]) {
                    pcVar20 = (char *)*puVar19;
                    if (pcVar20 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar20 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar19[2];
                    }
                    if (pcVar6 == pcVar9 + -0x180af4507) {
                      pcVar6 = pcVar20 + (longlong)pcVar6;
                      if (pcVar6 <= pcVar20) {
LAB_18036d150:
                        pcVar20 = &DAT_180e57a6c;
                        if ((char *)puVar19[1] != (char *)0x0) {
                          pcVar20 = (char *)puVar19[1];
                        }
                        goto LAB_18036d173;
                      }
                      lVar12 = (longlong)"weight" - (longlong)pcVar20;
                      while (*pcVar20 == pcVar20[lVar12]) {
                        pcVar20 = pcVar20 + 1;
                        if (pcVar6 <= pcVar20) goto LAB_18036d150;
                      }
                    }
                  }
                  pcVar20 = (char *)0x0;
LAB_18036d173:
                  if ((local_170 + ((longlong)iVar22 * 0x16 + (longlong)iVar16) * 4 !=
                       (undefined1 *)0x0) && (pcVar20 != (char *)0x0)) {
                    sscanf(pcVar20,"%f",local_170 + ((longlong)iVar22 * 0x16 + (longlong)iVar16) * 4
                          );
                  }
                  iVar16 = iVar16 + 1;
                  lVar11 = lVar11 + 0x20;
                  pcVar20 = "bone";
                  do {
                    pcVar9 = pcVar20;
                    pcVar20 = pcVar9 + 1;
                  } while (*pcVar20 != '\0');
                  puVar14 = (undefined8 *)puVar14[0xb];
                  if (puVar14 != (undefined8 *)0x0) {
                    do {
                      pcVar20 = (char *)*puVar14;
                      if (pcVar20 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar20 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)puVar14[2];
                      }
                      if (pcVar6 == pcVar9 + -0x180afeaf7) {
                        pcVar6 = pcVar6 + (longlong)pcVar20;
                        if (pcVar6 <= pcVar20) goto LAB_18036d026;
                        lVar12 = (longlong)&DAT_180afeaf8 - (longlong)pcVar20;
                        while (*pcVar20 == pcVar20[lVar12]) {
                          pcVar20 = pcVar20 + 1;
                          if (pcVar6 <= pcVar20) goto LAB_18036d026;
                        }
                      }
                      puVar14 = (undefined8 *)puVar14[0xb];
                      if (puVar14 == (undefined8 *)0x0) break;
                    } while( true );
                  }
                }
                break;
              }
              lVar11 = (longlong)&DAT_180afeaf8 - (longlong)pcVar20;
              while (*pcVar20 == pcVar20[lVar11]) {
                pcVar20 = pcVar20 + 1;
                if (pcVar6 <= pcVar20) goto LAB_18036d024;
              }
            }
          }
        }
        iVar22 = iVar22 + 1;
        lVar10 = lVar10 + 1;
        pcVar20 = "point";
        cVar5 = s_point_180a6d828[0];
        while (cVar5 != '\0') {
          pcVar20 = pcVar20 + 1;
          cVar5 = *pcVar20;
        }
        puVar8 = (undefined8 *)puVar8[0xb];
        do {
          if (puVar8 == (undefined8 *)0x0) goto LAB_18036d2b4;
          pcVar9 = (char *)*puVar8;
          if (pcVar9 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar8[2];
          }
          if (pcVar6 == pcVar20 + -0x180a6d828) {
            pcVar6 = pcVar9 + (longlong)pcVar6;
            if (pcVar6 <= pcVar9) goto LAB_18036ce90;
            lVar11 = (longlong)"point" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar11]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar6 <= pcVar9) goto LAB_18036ce90;
            }
          }
          puVar8 = (undefined8 *)puVar8[0xb];
        } while( true );
      }
      lVar10 = (longlong)"point" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar10]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar6 <= pcVar9) goto LAB_18036ce80;
      }
    }
  }
LAB_18036d2b4:
  pcVar20 = "capsule";
  do {
    pcVar9 = pcVar20;
    pcVar20 = pcVar9 + 1;
  } while (*pcVar20 != '\0');
  for (local_1e8 = (undefined8 *)local_1e8[0xb]; local_1e8 != (undefined8 *)0x0;
      local_1e8 = (undefined8 *)local_1e8[0xb]) {
    pcVar20 = (char *)*local_1e8;
    if (pcVar20 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar20 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)local_1e8[2];
    }
    if (pcVar6 == pcVar9 + -0x180aff2c7) {
      pcVar6 = pcVar6 + (longlong)pcVar20;
      if (pcVar6 <= pcVar20) goto LAB_18036d31f;
      lVar10 = (longlong)"capsule" - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar10]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar6 <= pcVar20) goto LAB_18036d31f;
      }
    }
  }
  local_1e8 = (undefined8 *)0x0;
LAB_18036d31f:
  if (*(ulonglong *)(in_RCX + 0x20) < *(ulonglong *)(in_RCX + 0x28)) {
    *(ulonglong *)(in_RCX + 0x20) = *(ulonglong *)(in_RCX + 0x20) + 0x128;
    element_copy_128stride();
  }
  else {
    FUN_18036d530(in_RCX + 0x18,local_178);
  }
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  local_68 = 0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  _eh_vector_destructor_iterator_(local_178,0x58,2,sub_array_destructor);
  if (local_1e8 == (undefined8 *)0x0) goto LAB_18036d3bf;
  goto LAB_18036cbd4;
LAB_18036cff5:
  puVar14 = (undefined8 *)puVar14[0xb];
  goto LAB_18036cf70;
}




/* FUN_18036d530 @ 0x18036d530 */

void FUN_18036d530(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  void *pvVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  void *local_res18;
  longlong local_res20;
  
  lVar10 = param_1[1];
  lVar11 = *param_1;
  local_res20 = (lVar10 - lVar11) / 0x128;
  if (local_res20 == 0) {
    local_res20 = 1;
  }
  else {
    local_res20 = local_res20 * 2;
    if (local_res20 == 0) {
      local_res18 = (void *)0x0;
      goto LAB_18036d5d8;
    }
  }
  local_res18 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res20 * 0x128,(char)param_1[3]);
  lVar10 = param_1[1];
  lVar11 = *param_1;
LAB_18036d5d8:
  pvVar8 = local_res18;
  if (lVar11 != lVar10) {
    lVar11 = lVar11 - (longlong)local_res18;
    puVar9 = (undefined8 *)((longlong)local_res18 + 0x110);
    do {
      _eh_vector_copy_constructor_iterator_
                (pvVar8,(void *)((longlong)puVar9 + lVar11 + -0x110),0x58,2,FUN_18036d770,
                 sub_array_destructor);
      *(undefined4 *)(puVar9 + -0xc) = *(undefined4 *)(lVar11 + -0x60 + (longlong)puVar9);
      puVar1 = (undefined8 *)(lVar11 + -0x5c + (longlong)puVar9);
      uVar6 = puVar1[1];
      *(undefined8 *)((longlong)puVar9 + -0x5c) = *puVar1;
      *(undefined8 *)((longlong)puVar9 + -0x54) = uVar6;
      puVar1 = (undefined8 *)(lVar11 + -0x4c + (longlong)puVar9);
      uVar6 = puVar1[1];
      *(undefined8 *)((longlong)puVar9 + -0x4c) = *puVar1;
      *(undefined8 *)((longlong)puVar9 + -0x44) = uVar6;
      puVar1 = (undefined8 *)(lVar11 + -0x3c + (longlong)puVar9);
      uVar6 = puVar1[1];
      *(undefined8 *)((longlong)puVar9 + -0x3c) = *puVar1;
      *(undefined8 *)((longlong)puVar9 + -0x34) = uVar6;
      puVar2 = (undefined4 *)(lVar11 + -0x2c + (longlong)puVar9);
      uVar3 = puVar2[1];
      uVar4 = puVar2[2];
      uVar5 = puVar2[3];
      *(undefined4 *)((longlong)puVar9 + -0x2c) = *puVar2;
      *(undefined4 *)(puVar9 + -5) = uVar3;
      *(undefined4 *)((longlong)puVar9 + -0x24) = uVar4;
      *(undefined4 *)(puVar9 + -4) = uVar5;
      puVar1 = (undefined8 *)(lVar11 + -0x1c + (longlong)puVar9);
      uVar6 = puVar1[1];
      *(undefined8 *)((longlong)puVar9 + -0x1c) = *puVar1;
      *(undefined8 *)((longlong)puVar9 + -0x14) = uVar6;
      puVar9[-1] = rglString_base::vftable;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      puVar9[-1] = rglVarString::vftable;
      puVar9[2] = 0;
      *puVar9 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(lVar11 + 8 + (longlong)puVar9);
      *puVar9 = *(undefined8 *)(lVar11 + (longlong)puVar9);
      *(undefined4 *)((longlong)puVar9 + 0x14) = *(undefined4 *)(lVar11 + 0x14 + (longlong)puVar9);
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar11 + 0x10 + (longlong)puVar9);
      *(undefined4 *)(lVar11 + 8 + (longlong)puVar9) = 0;
      *(undefined8 *)(lVar11 + (longlong)puVar9) = 0;
      *(undefined8 *)(lVar11 + 0x10 + (longlong)puVar9) = 0;
      pvVar8 = (void *)((longlong)pvVar8 + 0x128);
      lVar7 = (longlong)puVar9 + lVar11 + 0x18;
      puVar9 = puVar9 + 0x25;
    } while (lVar7 != lVar10);
  }
  element_copy_128stride(pvVar8,param_2);
  lVar10 = param_1[1];
  lVar11 = *param_1;
  if (lVar11 != lVar10) {
    do {
      element_destructor_128(lVar11);
      lVar11 = lVar11 + 0x128;
    } while (lVar11 != lVar10);
    lVar11 = *param_1;
  }
  if (lVar11 != 0) {
    FUN_18074b280(lVar11);
  }
  *param_1 = (longlong)local_res18;
  param_1[1] = (longlong)pvVar8 + 0x128;
  param_1[2] = (longlong)(local_res20 * 0x128 + (longlong)local_res18);
  return;
}




/* FUN_18036d770 @ 0x18036d770 */

undefined8 * FUN_18036d770(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  _eh_vector_copy_constructor_iterator_(param_1 + 3,param_2 + 3,0x20,2,FUN_180722e00,FUN_180722f20);
  return param_1;
}




/* FUN_18036d7d0 @ 0x18036d7d0 */

longlong FUN_18036d7d0(longlong param_1)

{
  return param_1 + 0x88;
}




/* FUN_18036d7e0 @ 0x18036d7e0 */

void FUN_18036d7e0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036d7e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 400))();
  return;
}




/* FUN_18036d7f0 @ 0x18036d7f0 */

undefined8 FUN_18036d7f0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x48);
  if (*(code **)(*plVar1 + 0xd0) == FUN_1802b9260) {
    cVar2 = (plVar1[8] - plVar1[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar2 = (**(code **)(*plVar1 + 0xd0))(plVar1);
  }
  if (cVar2 == '\0') {
    return *(undefined8 *)plVar1[7];
  }
  return 0;
}




/* FUN_18036d850 @ 0x18036d850 */

void FUN_18036d850(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036d857. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x180))();
  return;
}




/* FUN_18036d860 @ 0x18036d860 */

void FUN_18036d860(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018036d867. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x178))();
  return;
}




/* FUN_18036d870 @ 0x18036d870 */

void FUN_18036d870(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined1 local_50 [56];
  undefined8 local_18;
  
  plVar1 = *(longlong **)(param_1 + 0x48);
  pcVar2 = *(code **)(*plVar1 + 0xb0);
  local_18 = 0;
  puVar3 = (undefined8 *)param_2[7];
  if (puVar3 != (undefined8 *)0x0) {
    local_18 = (**(code **)*puVar3)(puVar3,local_50,param_3,param_4,0xfffffffffffffffe);
  }
  (*pcVar2)(plVar1,local_50);
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return;
}




/* FUN_18036d900 @ 0x18036d900 */

undefined8 * FUN_18036d900(undefined8 *param_1)

{
  _eh_vector_constructor_iterator_(param_1 + 3,0x20,2,FUN_180722be0,FUN_180722f20);
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return param_1;
}




/* FUN_18036d960 @ 0x18036d960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_18036d960(float *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar2 = 0.0;
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  if (0.0 < fVar6) {
    auVar1 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
    fVar2 = auVar1._0_4_;
    fVar2 = _DAT_180b27fa0 * fVar2 * (_DAT_180b28510 - fVar6 * fVar2 * fVar2);
    fVar3 = fVar3 * fVar2;
    fVar4 = fVar4 * fVar2;
    fVar5 = fVar5 * fVar2;
    fVar2 = fVar2 * fVar6 * fVar2 * fVar6 * _DAT_180b2695c;
  }
  param_1[3] = 3.4028235e+38;
  param_1[1] = fVar4 * fVar2;
  param_1[2] = fVar5 * fVar2;
  *param_1 = fVar3 * fVar2;
  return param_1;
}




/* FUN_18036da40 @ 0x18036da40 */

int * FUN_18036da40(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  uVar8 = param_3 + 0xffU & 0xffffff00;
  iVar6 = _Mtx_lock(param_1 + 6);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  while( true ) {
    plVar2 = *(longlong **)(param_1 + 2);
    for (plVar3 = plVar2; plVar3 != (longlong *)0x0; plVar3 = (longlong *)*plVar3) {
      uVar1 = *(uint *)(plVar3 + 2);
      if ((int)uVar8 <= (int)uVar1) {
        iVar6 = *(int *)((longlong)plVar3 + 0x14);
        if (uVar1 == uVar8) {
          if (plVar3 == plVar2) {
            *(longlong *)(param_1 + 2) = *plVar2;
          }
          if (plVar3 == *(longlong **)(param_1 + 4)) {
            *(longlong *)(param_1 + 4) = (*(longlong **)(param_1 + 4))[1];
          }
          if ((longlong *)plVar3[1] != (longlong *)0x0) {
            *(longlong *)plVar3[1] = *plVar3;
          }
          if (*plVar3 != 0) {
            *(longlong *)(*plVar3 + 8) = plVar3[1];
          }
          FUN_18074b280(plVar3);
          *param_2 = iVar6;
          param_2[1] = uVar8;
        }
        else {
          *(uint *)((longlong)plVar3 + 0x14) = iVar6 + uVar8;
          *(uint *)(plVar3 + 2) = uVar1 - uVar8;
          *param_2 = iVar6;
          param_2[1] = uVar8;
        }
        goto LAB_18036dbcd;
      }
    }
    if ((char)param_1[1] == '\0') break;
    iVar6 = *param_1;
    iVar5 = iVar6 * 2;
    lVar4 = *(longlong *)(param_1 + 4);
    if ((lVar4 == 0) || (*(int *)(lVar4 + 0x14) + *(int *)(lVar4 + 0x10) != iVar6)) {
      puVar7 = (undefined8 *)
               crash_write_dump(DAT_180d9d9a8,0x18,8,CONCAT71((uint7)(uint3)((uint)iVar6 >> 8),3),uVar9
                            );
      *puVar7 = 0;
      puVar7[1] = 0;
      *(undefined4 *)(puVar7 + 2) = 0;
      *(undefined4 *)((longlong)puVar7 + 0x14) = 0xffffffff;
      *(int *)((longlong)puVar7 + 0x14) = *param_1;
      *(int *)(puVar7 + 2) = iVar5 - *param_1;
      puVar7[1] = *(undefined8 *)(param_1 + 4);
      if (*(undefined8 **)(param_1 + 4) != (undefined8 *)0x0) {
        **(undefined8 **)(param_1 + 4) = puVar7;
      }
      if ((*(longlong *)(param_1 + 2) == 0) && (*(longlong *)(param_1 + 4) == 0)) {
        *(undefined8 **)(param_1 + 2) = puVar7;
      }
      *(undefined8 **)(param_1 + 4) = puVar7;
      *param_1 = iVar5;
    }
    else {
      *(int *)(lVar4 + 0x10) = (*(int *)(lVar4 + 0x10) - iVar6) + iVar5;
      *param_1 = iVar5;
    }
  }
  param_2[0] = -1;
  param_2[1] = -1;
LAB_18036dbcd:
  iVar6 = _Mtx_unlock(param_1 + 6);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return param_2;
}




/* FUN_18036dc00 @ 0x18036dc00 */

void FUN_18036dc00(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  undefined8 *puVar7;
  int iStackX_14;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  iVar6 = _Mtx_lock(param_1 + 0x18);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  plVar3 = *(longlong **)(param_1 + 8);
  iVar6 = (int)param_2;
  iStackX_14 = (int)((ulonglong)param_2 >> 0x20);
  do {
    if (plVar3 == (longlong *)0x0) {
      lVar4 = *(longlong *)(param_1 + 0x10);
      if (lVar4 == 0) {
        puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3,uVar8);
        *(int *)((longlong)puVar7 + 0x14) = iVar6;
        *(int *)(puVar7 + 2) = iStackX_14;
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined8 **)(param_1 + 0x10) = puVar7;
LAB_18036ddfe:
        *(undefined8 **)(param_1 + 8) = puVar7;
      }
      else if (*(int *)(lVar4 + 0x14) + *(int *)(lVar4 + 0x10) == iVar6) {
        *(int *)(lVar4 + 0x10) = iStackX_14 + *(int *)(lVar4 + 0x10);
      }
      else {
        puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3,uVar8);
        puVar7[1] = 0;
        *(int *)((longlong)puVar7 + 0x14) = iVar6;
        *(int *)(puVar7 + 2) = iStackX_14;
        *puVar7 = 0;
        puVar7[1] = *(undefined8 *)(param_1 + 0x10);
        **(undefined8 **)(param_1 + 0x10) = puVar7;
        *(undefined8 **)(param_1 + 0x10) = puVar7;
      }
LAB_18036de02:
      iVar6 = _Mtx_unlock(param_1 + 0x18);
      if (iVar6 != 0) {
        std::_Throw_C_error(iVar6);
      }
      return;
    }
    iVar1 = *(int *)((longlong)plVar3 + 0x14);
    if (iVar6 < iVar1) {
      plVar5 = (longlong *)plVar3[1];
      if (plVar5 == (longlong *)0x0) {
        if (iStackX_14 + iVar6 != iVar1) {
          puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3,uVar8);
          *(int *)((longlong)puVar7 + 0x14) = iVar6;
          *(int *)(puVar7 + 2) = iStackX_14;
          *puVar7 = plVar3;
          puVar7[1] = 0;
          plVar3[1] = (longlong)puVar7;
          goto LAB_18036ddfe;
        }
        *(int *)((longlong)plVar3 + 0x14) = iVar1 - iStackX_14;
        *(int *)(plVar3 + 2) = (int)plVar3[2] + iStackX_14;
      }
      else {
        iVar2 = (int)plVar5[2];
        if (*(int *)((longlong)plVar5 + 0x14) + iVar2 == iVar6) {
          if (iStackX_14 + iVar6 == iVar1) {
            if (plVar3 == *(longlong **)(param_1 + 0x10)) {
              *(longlong **)(param_1 + 0x10) = plVar5;
              iVar2 = (int)plVar5[2];
            }
            *(int *)(plVar5 + 2) = (int)plVar3[2] + iVar2 + iStackX_14;
            lVar4 = *plVar3;
            *plVar5 = lVar4;
            if (lVar4 != 0) {
              *(longlong **)(lVar4 + 8) = plVar5;
            }
            FUN_18074b280(plVar3);
          }
          else {
            *(int *)(plVar5 + 2) = iVar2 + iStackX_14;
          }
        }
        else if (iStackX_14 + iVar6 == iVar1) {
          *(int *)((longlong)plVar3 + 0x14) = iVar1 - iStackX_14;
          *(int *)(plVar3 + 2) = (int)plVar3[2] + iStackX_14;
        }
        else {
          puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3,uVar8);
          *(int *)((longlong)puVar7 + 0x14) = iVar6;
          *(int *)(puVar7 + 2) = iStackX_14;
          *puVar7 = plVar3;
          puVar7[1] = plVar5;
          *plVar5 = (longlong)puVar7;
          plVar3[1] = (longlong)puVar7;
        }
      }
      goto LAB_18036de02;
    }
    plVar3 = (longlong *)*plVar3;
  } while( true );
}




/* FUN_18036de30 @ 0x18036de30 */

undefined4 FUN_18036de30(void)

{
  return DAT_180da0bc0;
}




/* rgltwo_dimension_view_meta_register @ 0x18036de40 */

undefined8 * rgltwo_dimension_view_meta_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x15;
  strcpy_s((char *)param_2[1],0x80,"rglTwo_dimension_view");
  return param_2;
}




/* FUN_18036dec0 @ 0x18036dec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18036dec0(undefined8 *param_1)

{
  undefined8 ****ppppuVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *_Dst;
  void *pvVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 ***local_70;
  undefined8 ***local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  rgl_view_output_register();
  *param_1 = rglTwo_dimension_view::vftable;
  param_1[0x22] = rglString_base::vftable;
  _Dst = (undefined8 *)0x0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x22] = rglVarString::vftable;
  param_1[0x25] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x29] = 0;
  plVar6 = param_1 + 0x2a;
  *plVar6 = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 3;
  puVar11 = param_1 + 0x2e;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x33) = 3;
  *puVar11 = puVar11;
  param_1[0x2f] = puVar11;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  ppppuVar1 = (undefined8 ****)(param_1 + 0x34);
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x39) = 3;
  *ppppuVar1 = ppppuVar1;
  param_1[0x35] = ppppuVar1;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x3a) = 0;
  UNLOCK();
  lVar13 = 1;
  puVar11 = _Dst;
  do {
    iVar10 = (int)puVar11;
    param_1[(longlong)iVar10 + 0x3b] = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)iVar10 + 0x81d8) = 1;
    UNLOCK();
    puVar11 = (undefined8 *)(ulonglong)(iVar10 + 1U);
  } while (iVar10 + 1U < 0x1000);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 3;
  if (plVar6 != &local_90) {
    param_1[0x2b] = *plVar6;
    lVar3 = *plVar6;
    *plVar6 = 0;
    uVar4 = param_1[0x2b];
    param_1[0x2b] = 0;
    uVar5 = param_1[0x2c];
    param_1[0x2c] = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x2d);
    *(undefined4 *)(param_1 + 0x2d) = *(undefined4 *)(param_1 + 0x2d);
    lVar7 = *plVar6;
    *plVar6 = lVar3;
    param_1[0x2b] = uVar4;
    param_1[0x2c] = uVar5;
    *(undefined4 *)(param_1 + 0x2d) = uVar2;
    if (lVar7 != 0) {
      FUN_18074b280(lVar7);
    }
    local_90 = *plVar6;
    *plVar6 = 0;
    uStack_88 = param_1[0x2b];
    param_1[0x2b] = 0;
    local_80 = param_1[0x2c];
    param_1[0x2c] = 0;
    local_78 = *(undefined4 *)(param_1 + 0x2d);
    *(undefined4 *)(param_1 + 0x2d) = 3;
  }
  if (local_90 != 0) {
    FUN_18074b280();
  }
  local_48 = 3;
  local_70 = &local_70;
  local_68 = &local_70;
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = 0;
  if (ppppuVar1 != &local_70) {
    FUN_180370f10(ppppuVar1,param_1[0x36]);
    puVar12 = local_60;
    *ppppuVar1 = ppppuVar1;
    param_1[0x35] = ppppuVar1;
    param_1[0x36] = 0;
    *(undefined1 *)(param_1 + 0x37) = 0;
    param_1[0x38] = local_50;
    uVar2 = *(undefined4 *)(param_1 + 0x39);
    *(undefined4 *)(param_1 + 0x39) = local_48;
    puVar11 = (undefined8 *)param_1[0x36];
    local_48 = uVar2;
    if (puVar11 == (undefined8 *)0x0) {
      if (local_60 != (undefined8 *)0x0) {
        *ppppuVar1 = local_70;
        param_1[0x35] = local_68;
        param_1[0x36] = local_60;
        local_60[2] = ppppuVar1;
        local_70 = &local_70;
        local_68 = &local_70;
        local_60 = (undefined8 *)0x0;
      }
    }
    else if (local_60 == (undefined8 *)0x0) {
      puVar11[2] = &local_70;
      *ppppuVar1 = ppppuVar1;
      param_1[0x35] = ppppuVar1;
      param_1[0x36] = 0;
      local_70 = ppppuVar1;
      local_68 = ppppuVar1;
      local_60 = puVar11;
    }
    else {
      *ppppuVar1 = local_70;
      param_1[0x35] = local_68;
      param_1[0x36] = local_60;
      local_60 = (undefined8 *)0x0;
      puVar12[2] = ppppuVar1;
      _DAT_00000010 = &local_70;
      local_70 = ppppuVar1;
      local_68 = ppppuVar1;
    }
  }
  local_50 = 0;
  puVar11 = local_60;
  while (puVar11 != (undefined8 *)0x0) {
    FUN_180370f10(&local_70,*puVar11);
    puVar12 = (undefined8 *)puVar11[1];
    var_string_pair_destroy();
    FUN_18074b280(puVar11);
    puVar11 = puVar12;
  }
  param_1[0x26] = 0;
  *(undefined8 *)((longlong)param_1 + 0x13c) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  plVar6 = (longlong *)param_1[0x29];
  param_1[0x29] = 0;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  *(undefined4 *)((longlong)param_1 + 0xec) = 0;
  lVar3 = DAT_180d91d08;
  if (DAT_180d91d08 != 0) {
    puVar11 = *(undefined8 **)(DAT_180d91d08 + 0x20);
    if (puVar11 < *(undefined8 **)(DAT_180d91d08 + 0x28)) {
      *(undefined8 **)(DAT_180d91d08 + 0x20) = puVar11 + 1;
      *puVar11 = param_1;
    }
    else {
      puVar12 = *(undefined8 **)(DAT_180d91d08 + 0x18);
      lVar7 = (longlong)puVar11 - (longlong)puVar12 >> 3;
      if ((lVar7 == 0) || (lVar13 = lVar7 * 2, lVar13 != 0)) {
        _Dst = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,*(undefined1 *)(DAT_180d91d08 + 0x30));
        puVar11 = *(undefined8 **)(lVar3 + 0x20);
        puVar12 = *(undefined8 **)(lVar3 + 0x18);
      }
      puVar9 = _Dst;
      if (puVar12 != puVar11) {
        pvVar8 = memmove(_Dst,puVar12,(longlong)puVar11 - (longlong)puVar12);
        puVar9 = (undefined8 *)((longlong)pvVar8 + ((longlong)puVar11 - (longlong)puVar12 >> 3) * 8)
        ;
      }
      *puVar9 = param_1;
      if (*(longlong *)(lVar3 + 0x18) != 0) {
        FUN_18074b280();
      }
      *(undefined8 **)(lVar3 + 0x18) = _Dst;
      *(undefined8 **)(lVar3 + 0x20) = puVar9 + 1;
      *(undefined8 **)(lVar3 + 0x28) = _Dst + lVar13;
    }
  }
  return param_1;
}




/* FUN_18036e310 @ 0x18036e310 */

void * FUN_18036e310(void *param_1,ulonglong param_2)

{
  FUN_18036e3b0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18036e350 @ 0x18036e350 */

void FUN_18036e350(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180370f10(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18036e380 @ 0x18036e380 */

void FUN_18036e380(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180370f10(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18036e3b0 @ 0x18036e3b0 */

void FUN_18036e3b0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  *param_1 = rglTwo_dimension_view::vftable;
  lVar2 = DAT_180d91d08;
  if (DAT_180d91d08 != 0) {
    iVar4 = 0;
    plVar6 = *(longlong **)(DAT_180d91d08 + 0x20);
    plVar1 = *(longlong **)(DAT_180d91d08 + 0x18);
    uVar5 = (longlong)plVar6 - (longlong)plVar1 >> 3;
    plVar3 = plVar1;
    if (uVar5 != 0) {
      do {
        if ((undefined8 *)*plVar3 == param_1) {
          plVar3 = plVar1 + iVar4 + 1;
          if (plVar3 < plVar6) {
            memmove(plVar1 + iVar4,plVar3,(longlong)plVar6 - (longlong)plVar3);
            plVar6 = *(longlong **)(lVar2 + 0x20);
          }
          *(longlong **)(lVar2 + 0x20) = plVar6 + -1;
          break;
        }
        iVar4 = iVar4 + 1;
        plVar3 = plVar3 + 1;
      } while ((ulonglong)(longlong)iVar4 < uVar5);
    }
  }
  FUN_18036e900(param_1);
  FUN_180370df0(param_1 + 0x3a);
  FUN_180370f10(param_1 + 0x34,param_1[0x36]);
  physx_callback_tree_destroy();
  if (param_1[0x2a] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x29] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x29] + 0x38))();
  }
  param_1[0x22] = rglVarString::vftable;
  if (param_1[0x23] != 0) {
    FUN_18074b280();
  }
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x22] = rglString_base::vftable;
  FUN_180281a10(param_1);
  return;
}




/* FUN_18036e500 @ 0x18036e500 */

void FUN_18036e500(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(DAT_180d91d08 + 0x38);
  *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(lVar1 + 0x16d08) = 0;
  return;
}




/* FUN_18036e520 @ 0x18036e520 */

undefined8 FUN_18036e520(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res8;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
  concurrent_task_base_init(plVar2);
  *plVar2 = (longlong)
            `public:_virtual_class_rglRender_context*___ptr64___cdecl_rglTwo_dimension_view::post_render(rglRender_context*___ptr64)___ptr64'
            ::__l2::Async_render_task::vftable;
  plVar2[0x19] = param_1;
  local_res8 = plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  local_res8 = *(longlong **)(param_1 + 0x148);
  *(longlong **)(param_1 + 0x148) = plVar2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  uVar1 = DAT_180d8dce8;
  local_res8 = *(longlong **)(param_1 + 0x148);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  thread_pool_submit_task(uVar1,&local_res8);
  return 0;
}




/* FUN_18036e5f0 @ 0x18036e5f0 */

void FUN_18036e5f0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 local_98;
  undefined4 local_90;
  undefined2 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  undefined2 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined2 local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  local_98 = 0;
  local_90 = 0xffffffff;
  local_38 = 0;
  uVar1 = *(undefined8 *)(DAT_180d91d08 + 0x38);
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_8c = 0xff00;
  local_88 = 0;
  local_80 = 0xffffffffffffffff;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x150);
  local_78 = 0xffffffff;
  local_74 = 0xff;
  local_70 = 0xffffffff;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0x400;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_34 = 0;
  local_18 = 0;
  uVar5 = uVar4;
  if (*(longlong *)(*(longlong *)(param_1 + 200) + 0x158) - lVar2 >> 3 != 0) {
    do {
      local_40 = *(undefined4 **)(uVar5 + lVar2);
      *(undefined4 *)(*(longlong *)(local_40 + 2) + 0x104) = *local_40;
      mesh_render_submit(*(undefined8 *)(local_40 + 2),uVar1,local_40 + 4,0,&local_98);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x150);
      uVar5 = uVar5 + 8;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(*(longlong *)(param_1 + 200) + 0x158) - lVar2 >> 3));
  }
  return;
}




/* FUN_18036e730 @ 0x18036e730 */

void * FUN_18036e730(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18036e780 @ 0x18036e780 */

void FUN_18036e780(longlong param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined2 local_a8;
  char local_a6;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined1 local_56;
  undefined4 local_54;
  undefined1 local_50;
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  if (*(longlong *)(param_2 + 2) != 0) {
    local_68 = 0;
    local_60 = 0;
    local_5c = 0xffffffff;
    local_58 = 1;
    local_56 = 0;
    local_54 = 0xffffffff;
    local_50 = 1;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 3;
    local_20 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_ac = 0xffffffff;
    local_a8 = 1;
    local_a6 = '\0';
    local_a4 = 0xffffffff;
    local_a0 = 1;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 3;
    local_70 = 0;
    FUN_1802698f0(*(undefined8 *)(*(longlong *)(param_2 + 2) + 0x1b8),&local_68);
    if ((local_a6 == '\0') &&
       (iVar1 = FUN_1802698f0(*(undefined8 *)(*(longlong *)(param_2 + 2) + 0x1b8),&local_b8),
       iVar1 != 0)) {
      if (local_90 != 0) {
        FUN_18074b280();
      }
      if (local_40 == 0) {
        return;
      }
      FUN_18074b280();
      return;
    }
    if (local_90 != 0) {
      FUN_18074b280();
    }
    if (local_40 != 0) {
      FUN_18074b280();
    }
  }
  if (*(int *)(param_1 + 0x134) < param_3) {
    *(int *)(param_1 + 0x134) = param_3;
  }
  *param_2 = *(int *)(param_1 + 0x130) + param_3;
  return;
}




/* FUN_18036e900 @ 0x18036e900 */

void FUN_18036e900(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  FUN_18036fe50();
  lVar1 = param_1 + 0x170;
  for (lVar6 = *(longlong *)(param_1 + 0x178); lVar6 != lVar1; lVar6 = FUN_180772760(lVar6)) {
    lVar2 = *(longlong *)(lVar6 + 0x30);
    if (lVar2 != 0) {
      vector_release_pointers(lVar2);
      FUN_18074b280(lVar2);
    }
  }
  FUN_18036ea70(param_1);
  puVar5 = *(undefined8 **)(param_1 + 0x180);
  while (puVar5 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar1,*puVar5,param_3,param_4,uVar7);
    puVar3 = (undefined8 *)puVar5[1];
    FUN_18074b280(puVar5);
    puVar5 = puVar3;
  }
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x178) = lVar1;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  lVar1 = param_1 + 0x1a0;
  for (lVar6 = *(longlong *)(param_1 + 0x1a8); lVar6 != lVar1; lVar6 = FUN_180772760(lVar6)) {
    plVar4 = *(longlong **)(lVar6 + 0x60);
    if (plVar4 != (longlong *)0x0) {
      if ((longlong *)*plVar4 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar4 + 0x38))();
      }
      FUN_18074b280(plVar4);
    }
  }
  puVar5 = *(undefined8 **)(param_1 + 0x1b0);
  while (puVar5 != (undefined8 *)0x0) {
    FUN_180370f10(lVar1,*puVar5);
    puVar3 = (undefined8 *)puVar5[1];
    var_string_pair_destroy();
    FUN_18074b280(puVar5);
    puVar5 = puVar3;
  }
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x1a8) = lVar1;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  return;
}




/* FUN_18036ea70 @ 0x18036ea70 */

void FUN_18036ea70(longlong param_1)

{
  int iVar1;
  uint uVar2;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar3;
  
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x150);
  iVar1 = *(int *)(param_1 + 0x1d0);
  uVar5 = 0;
  uVar3 = uVar5;
  if (0 < iVar1) {
    do {
      plVar4 = *(longlong **)
                ((longlong)((int)uVar3 + (int)(uVar3 >> 7) * -0x80) * 0x150 +
                 *(longlong *)(param_1 + 0x1d8 + (uVar3 >> 7) * 8) + 8);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))();
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((int)uVar2 < iVar1);
  }
  LOCK();
  *(int *)(param_1 + 0x1d0) = 0;
  UNLOCK();
  plVar4 = (longlong *)(param_1 + 0x1d8);
  do {
    if (*plVar4 == 0) {
      return;
    }
    if (*plVar4 != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x1d8 + (longlong)(int)uVar5 * 8) = 0;
    uVar2 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar2;
    plVar4 = plVar4 + 1;
  } while (uVar2 < 0x1000);
  return;
}




/* FUN_18036eb40 @ 0x18036eb40 */

void FUN_18036eb40(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  FUN_18036fe50();
  iVar1 = *(int *)(DAT_180d91cf0 + 0x28c);
  lVar4 = *(longlong *)(param_1 + 0x1a8);
  while (lVar4 != param_1 + 0x1a0) {
    plVar2 = *(longlong **)(lVar4 + 0x60);
    if (iVar1 - (int)plVar2[1] < 3) {
      lVar4 = FUN_180772760(lVar4);
    }
    else {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      FUN_18074b280(plVar2);
      *(longlong *)(param_1 + 0x1c0) = *(longlong *)(param_1 + 0x1c0) + -1;
      lVar3 = FUN_180772760(lVar4);
      FUN_1807723f0(lVar4,param_1 + 0x1a0);
      var_string_pair_destroy();
      FUN_18074b280(lVar4);
      lVar4 = lVar3;
    }
  }
  return;
}




/* FUN_18036ec00 @ 0x18036ec00 */

undefined8 FUN_18036ec00(void)

{
  return *(undefined8 *)(DAT_180d91d08 + 0x38);
}




/* FUN_18036ec10 @ 0x18036ec10 */

void FUN_18036ec10(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined ***pppuVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  longlong *plVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined ***local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined ***local_res20;
  undefined **local_158;
  longlong local_150;
  undefined4 local_148;
  ulonglong local_140;
  undefined **local_130;
  longlong local_128;
  undefined4 local_118;
  undefined **local_108;
  longlong local_100;
  undefined4 local_f0;
  undefined **local_e8;
  longlong local_e0;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined2 local_b8;
  undefined1 local_b6;
  undefined4 local_b4;
  undefined1 local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  local_78 = 0xfffffffffffffffe;
  plVar5 = *(longlong **)(*param_2 + 0xb8);
  local_res10 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar6 = *(longlong **)(*param_2 + 0xc0);
  local_res18 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  FUN_180722d50(&local_130,plVar5 + 2);
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = 0;
  local_148 = 0;
  if (plVar6 != (longlong *)0x0) {
    puVar17 = &DAT_180a6d643;
    if ((undefined1 *)plVar6[3] != (undefined1 *)0x0) {
      puVar17 = (undefined1 *)plVar6[3];
    }
    (*(code *)rglVarString::vftable[2])(&local_158,puVar17);
  }
  string_pair_construct(&local_108,&local_130,&local_158);
  plVar15 = (longlong *)FUN_180370470(param_1,&local_108);
  pppuVar7 = (undefined ***)*plVar15;
  local_res20 = pppuVar7;
  if (pppuVar7 != (undefined ***)0x0) {
    (*(code *)(*pppuVar7)[5])(pppuVar7);
  }
  *(undefined4 *)(plVar15 + 1) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  uVar16 = FUN_180370d20(param_1 + 0x1d0);
  local_res8 = pppuVar7;
  if (pppuVar7 != (undefined ***)0x0) {
    (*(code *)(*pppuVar7)[5])(pppuVar7);
  }
  local_res8 = (undefined ***)FUN_180370c00(uVar16,&local_res8);
  fVar18 = *(float *)((longlong)param_3 + 0xa4) * DAT_180b268bc;
  fVar23 = DAT_180b27648;
  if ((DAT_180b27648 <= fVar18) && (fVar23 = fVar18, DAT_180b26c6c <= fVar18)) {
    fVar23 = DAT_180b26c6c;
  }
  fVar22 = *(float *)(param_3 + 0x15) * DAT_180b26924;
  fVar18 = DAT_180b27698;
  if ((DAT_180b27698 <= fVar22) && (fVar18 = fVar22, DAT_180b26e1c <= fVar22)) {
    fVar18 = DAT_180b26e1c;
  }
  fVar19 = *(float *)((longlong)param_3 + 0xac) * DAT_180b26924;
  fVar22 = DAT_180b27698;
  if ((DAT_180b27698 <= fVar19) && (fVar22 = fVar19, DAT_180b26e1c <= fVar19)) {
    fVar22 = DAT_180b26e1c;
  }
  uVar4 = *(uint *)(param_3 + 0x13);
  fVar21 = (float)(uVar4 >> 0x18) * DAT_180b268dc;
  fVar19 = (float)(uVar4 >> 8 & 0xff) * DAT_180b268dc;
  fVar20 = (float)(uVar4 & 0xff) * DAT_180b268dc;
  *(float *)(local_res8 + 0xc) = (float)(uVar4 >> 0x10 & 0xff) * DAT_180b268dc;
  *(float *)((longlong)local_res8 + 100) = fVar19;
  *(float *)(local_res8 + 0xd) = fVar20;
  *(float *)((longlong)local_res8 + 0x6c) = fVar21;
  ppuVar8 = (undefined **)param_3[1];
  ppuVar9 = (undefined **)param_3[2];
  ppuVar10 = (undefined **)param_3[3];
  ppuVar11 = (undefined **)param_3[4];
  ppuVar12 = (undefined **)param_3[5];
  ppuVar13 = (undefined **)param_3[6];
  ppuVar14 = (undefined **)param_3[7];
  local_res8[2] = (undefined **)*param_3;
  local_res8[3] = ppuVar8;
  local_res8[4] = ppuVar9;
  local_res8[5] = ppuVar10;
  local_res8[6] = ppuVar11;
  local_res8[7] = ppuVar12;
  local_res8[8] = ppuVar13;
  local_res8[9] = ppuVar14;
  ppuVar8 = (undefined **)param_3[9];
  local_res8[10] = (undefined **)param_3[8];
  local_res8[0xb] = ppuVar8;
  ppuVar8 = (undefined **)param_3[0xb];
  local_res8[0xe] = (undefined **)param_3[10];
  local_res8[0xf] = ppuVar8;
  ppuVar8 = (undefined **)param_3[0xe];
  local_res8[0x10] = (undefined **)param_3[0xd];
  local_res8[0x11] = ppuVar8;
  uVar1 = *(undefined4 *)((longlong)param_3 + 100);
  *(undefined4 *)(local_res8 + 0x12) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)((longlong)local_res8 + 0x94) = uVar1;
  *(undefined4 *)(local_res8 + 0x13) = 0;
  *(undefined4 *)((longlong)local_res8 + 0x9c) = 0;
  ppuVar8 = (undefined **)param_3[0x10];
  local_res8[0x14] = (undefined **)param_3[0xf];
  local_res8[0x15] = ppuVar8;
  uVar1 = *(undefined4 *)((longlong)param_3 + 0x94);
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x8c);
  uVar3 = *(undefined4 *)(param_3 + 0x11);
  *(undefined4 *)(local_res8 + 0x16) = *(undefined4 *)(param_3 + 0x12);
  *(undefined4 *)((longlong)local_res8 + 0xb4) = uVar3;
  *(undefined4 *)(local_res8 + 0x17) = uVar2;
  *(undefined4 *)((longlong)local_res8 + 0xbc) = uVar1;
  *(float *)(local_res8 + 0x18) = fVar23;
  *(float *)((longlong)local_res8 + 0xc4) = fVar18;
  *(float *)(local_res8 + 0x19) = fVar22;
  *(undefined4 *)((longlong)local_res8 + 0xcc) = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(local_res8 + 0x1a) = *(undefined4 *)((longlong)param_3 + 0x9c);
  *(undefined4 *)((longlong)local_res8 + 0xd4) = uVar1;
  *(undefined4 *)(local_res8 + 0x1b) = 0;
  *(undefined4 *)((longlong)local_res8 + 0xdc) = 0;
  uVar1 = *(undefined4 *)((longlong)param_3 + 0xb4);
  uVar2 = *(undefined4 *)(param_3 + 0x16);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0xbc);
  *(undefined4 *)(local_res8 + 0x24) = *(undefined4 *)(param_3 + 0x17);
  *(undefined4 *)((longlong)local_res8 + 0x124) = uVar3;
  *(undefined4 *)(local_res8 + 0x25) = uVar2;
  *(undefined4 *)((longlong)local_res8 + 300) = uVar1;
  FUN_18036e780(param_1,local_res8,*(undefined4 *)(param_3 + 0x18),uVar1,CONCAT44(fVar18,fVar23));
  vector_push_back(param_1 + 0x150,&local_res8);
  if (*param_2 != 0) {
    local_c8 = 0;
    local_c0 = 0;
    local_bc = 0xffffffff;
    local_b8 = 1;
    local_b6 = 0;
    local_b4 = 0xffffffff;
    local_b0 = 1;
    local_a8 = 0;
    local_res8 = &local_a0;
    local_a0 = (undefined **)0x0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 3;
    local_80 = 0;
    FUN_1802698f0(*param_2,&local_c8);
    local_res8 = &local_a0;
    if (local_a0 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  if (pppuVar7 != (undefined ***)0x0) {
    (*(code *)(*pppuVar7)[7])(pppuVar7);
  }
  local_res8 = &local_e8;
  local_e8 = rglVarString::vftable;
  if (local_e0 != 0) {
    FUN_18074b280();
  }
  local_e0 = 0;
  local_d0 = 0;
  local_e8 = rglString_base::vftable;
  local_res8 = &local_108;
  local_108 = rglVarString::vftable;
  if (local_100 != 0) {
    FUN_18074b280();
  }
  local_100 = 0;
  local_f0 = 0;
  local_108 = rglString_base::vftable;
  local_158 = rglVarString::vftable;
  if (local_150 != 0) {
    FUN_18074b280();
  }
  local_150 = 0;
  local_140 = local_140 & 0xffffffff00000000;
  local_158 = rglString_base::vftable;
  local_130 = rglVarString::vftable;
  if (local_128 != 0) {
    FUN_18074b280();
  }
  local_128 = 0;
  local_118 = 0;
  local_130 = rglString_base::vftable;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  return;
}




/* FUN_18036f1a0 @ 0x18036f1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18036f1a0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,int param_5,
                  int param_6,undefined8 param_7,longlong *param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  undefined4 uVar15;
  float fVar16;
  longlong *plVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  longlong *plVar20;
  char *pcVar21;
  longlong *plVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  int iVar26;
  undefined8 *puVar27;
  longlong lVar28;
  undefined8 *puVar29;
  undefined4 *puVar30;
  int iVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong *local_f0;
  undefined1 local_e8 [8];
  undefined8 local_e0;
  longlong *local_d0;
  char local_c8;
  char local_c7;
  char local_c6;
  undefined4 local_c0 [2];
  longlong *local_b8;
  undefined **local_b0;
  char *local_a8;
  undefined4 local_a0;
  ulonglong local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar27 = param_8;
  local_78 = 0xfffffffffffffffe;
  local_100 = (longlong *)0x0;
  local_b8 = (longlong *)0x0;
  uVar6 = param_8[0x16];
  if ((uVar6 != 0) && (uVar7 = param_8[0x17], uVar7 != 0)) {
    puVar29 = (undefined8 *)(param_1 + 0x170);
    puVar23 = puVar29;
    puVar24 = *(undefined8 **)(param_1 + 0x180);
    if (*(undefined8 **)(param_1 + 0x180) == (undefined8 *)0x0) {
LAB_18036f268:
      puVar23 = puVar29;
    }
    else {
      do {
        if (((ulonglong)puVar24[4] < uVar6) ||
           ((puVar24[4] == uVar6 && ((ulonglong)puVar24[5] < uVar7)))) {
          bVar14 = true;
          puVar25 = (undefined8 *)*puVar24;
        }
        else {
          bVar14 = false;
          puVar25 = (undefined8 *)puVar24[1];
        }
        if (bVar14) {
          puVar24 = puVar23;
        }
        puVar23 = puVar24;
        puVar24 = puVar25;
      } while (puVar25 != (undefined8 *)0x0);
      if (((puVar23 == puVar29) || (uVar6 < (ulonglong)puVar23[4])) ||
         ((uVar6 == puVar23[4] && (uVar7 < (ulonglong)puVar23[5])))) goto LAB_18036f268;
    }
    if (puVar23 != puVar29) {
      local_b8 = (longlong *)puVar23[6];
      if ((local_b8[1] - *local_b8 >> 3 != 0) &&
         (plVar20 = *(longlong **)*local_b8, plVar20 != (longlong *)0x0)) {
        (**(code **)(*plVar20 + 0x28))(plVar20);
        local_100 = plVar20;
        goto LAB_18036f7e1;
      }
    }
  }
  local_100 = (longlong *)0x0;
  uVar19 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
  plVar20 = (longlong *)mesh_construct(uVar19,1);
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x28))(plVar20);
  }
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (char *)0x0;
  local_a0 = 0;
  local_100 = plVar20;
  pcVar21 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
  *pcVar21 = '\0';
  local_a8 = pcVar21;
  uVar18 = FUN_18074b310(pcVar21);
  uVar15 = s_gauntlet_text_mesh_180aff5a8._12_4_;
  uVar3 = s_gauntlet_text_mesh_180aff5a8._8_4_;
  uVar2 = s_gauntlet_text_mesh_180aff5a8._4_4_;
  local_98 = CONCAT44(local_98._4_4_,uVar18);
  *(undefined4 *)pcVar21 = s_gauntlet_text_mesh_180aff5a8._0_4_;
  *(undefined4 *)(pcVar21 + 4) = uVar2;
  *(undefined4 *)(pcVar21 + 8) = uVar3;
  *(undefined4 *)(pcVar21 + 0xc) = uVar15;
  *(undefined2 *)(pcVar21 + 0x10) = s_gauntlet_text_mesh_180aff5a8._16_2_;
  pcVar21[0x12] = s_gauntlet_text_mesh_180aff5a8[0x12];
  local_a0 = 0x12;
  (**(code **)(plVar20[2] + 0x10))(plVar20 + 2,pcVar21);
  mesh_set_edit_mode(plVar20,1);
  *(uint *)(plVar20 + 0x20) = *(uint *)(plVar20 + 0x20) | 8;
  local_f8 = (longlong *)0x0;
  local_f0 = (longlong *)0x0;
  local_d0 = (longlong *)0x0;
  local_e0 = 0;
  local_e8[0] = 0;
  FUN_18026b7e0(&local_f8,plVar20,0);
  local_108 = (longlong)param_5;
  if (0 < local_108) {
    uStack_80 = 0x41200000;
    uStack_7c = 0x7f7fffff;
    local_70 = _DAT_180b288b0;
    uStack_68 = _UNK_180b288b8;
    local_c0[0] = 0xffffffff;
    puVar30 = (undefined4 *)(param_3 + 4);
    do {
      plVar22 = local_f0;
      uVar2 = *(undefined4 *)((param_2 - param_3) + (longlong)puVar30);
      uVar3 = *(undefined4 *)((param_2 - param_3) + -4 + (longlong)puVar30);
      local_8c = *puVar30;
      local_90 = puVar30[-1];
      iVar26 = (int)local_f0[2];
      iVar31 = iVar26 + 1;
      iVar4 = *(int *)((longlong)local_f0 + 0x14);
      if (iVar4 < iVar31) {
        if (iVar4 < 2) {
          *(undefined4 *)((longlong)local_f0 + 0x14) = 8;
        }
        else {
          *(int *)((longlong)local_f0 + 0x14) = (iVar4 >> 1) + iVar4;
        }
        vector_grow_16byte(local_f0 + 2);
      }
      plVar17 = local_f0;
      *(int *)(plVar22 + 2) = iVar31;
      puVar1 = (undefined4 *)(local_f0[3] + (longlong)iVar26 * 0x10);
      *puVar1 = uVar3;
      puVar1[1] = uVar2;
      puVar1[2] = uStack_80;
      puVar1[3] = uStack_7c;
      local_88 = uVar3;
      uStack_84 = uVar2;
      if ((int)local_f0[7] != 0) {
        iVar4 = *(int *)((longlong)local_f0 + 0x3c);
        if (iVar4 < iVar31) {
          if (iVar4 < 2) {
            *(undefined4 *)((longlong)local_f0 + 0x3c) = 8;
          }
          else {
            *(int *)((longlong)local_f0 + 0x3c) = (iVar4 >> 1) + iVar4;
          }
          vector_grow_16byte(local_f0 + 7);
        }
        *(int *)(plVar17 + 7) = iVar31;
        puVar1 = (undefined4 *)(local_f0[8] + (longlong)iVar26 * 0x10);
        *puVar1 = uVar3;
        puVar1[1] = uVar2;
        puVar1[2] = 0x41200000;
        puVar1[3] = 0x7f7fffff;
      }
      local_c8 = '\x01';
      local_c6 = '\x01';
      FUN_180271780(&local_f8,iVar26,&local_90,local_c0,&local_70);
      puVar30 = puVar30 + 2;
      local_108 = local_108 + -1;
      puVar27 = param_8;
      pcVar21 = local_a8;
    } while (local_108 != 0);
  }
  iVar26 = param_6 / 3 + (param_6 >> 0x1f) +
           (int)(((longlong)param_6 / 3 + ((longlong)param_6 >> 0x3f) & 0xffffffffU) >> 0x1f);
  lVar28 = (longlong)iVar26;
  if (0 < iVar26) {
    puVar30 = (undefined4 *)(param_4 + 4);
    do {
      FUN_180271ab0(&local_f8,puVar30[-1],*puVar30,puVar30[1]);
      puVar30 = puVar30 + 3;
      lVar28 = lVar28 + -1;
    } while (lVar28 != 0);
  }
  if ((local_f8 != (longlong *)0x0) && (local_f0 != (longlong *)0x0)) {
    if (local_c6 != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_e8);
    if (local_c8 != '\0') {
      mesh_wait_and_clear_edits(local_f8);
    }
    if (local_c7 != '\0') {
      mesh_wait_and_clear_edits(local_f8);
    }
    plVar22 = local_f0;
    local_f0 = (longlong *)0x0;
    if (plVar22 != (longlong *)0x0) {
      (**(code **)(*plVar22 + 0x38))();
    }
  }
  uVar19 = 0;
  mesh_end_static_edit_operation(local_e8);
  if (local_d0 != (longlong *)0x0) {
    (**(code **)(*local_d0 + 0x38))();
  }
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  plVar22 = local_b8;
  if (local_b8 == (longlong *)0x0) {
    if ((puVar27[0x16] != 0) && (puVar27[0x17] != 0)) {
      plVar22 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
      *plVar22 = 0;
      plVar22[1] = 0;
      plVar22[2] = 0;
      *(undefined4 *)(plVar22 + 3) = 3;
      plVar22[4] = 0;
      puVar29 = (undefined8 *)(param_1 + 0x170);
      uVar8 = puVar27[0x16];
      uVar9 = puVar27[0x17];
      local_b8 = plVar22;
      lVar28 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 0x198));
      local_118 = (undefined4)uVar8;
      uStack_114 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uStack_110 = (undefined4)uVar9;
      uStack_10c = (undefined4)((ulonglong)uVar9 >> 0x20);
      *(undefined4 *)(lVar28 + 0x20) = local_118;
      *(undefined4 *)(lVar28 + 0x24) = uStack_114;
      *(undefined4 *)(lVar28 + 0x28) = uStack_110;
      *(undefined4 *)(lVar28 + 0x2c) = uStack_10c;
      *(longlong **)(lVar28 + 0x30) = plVar22;
      bVar14 = true;
      puVar27 = puVar29;
      if (*(undefined8 **)(param_1 + 0x180) != (undefined8 *)0x0) {
        puVar23 = *(undefined8 **)(param_1 + 0x180);
        do {
          puVar27 = puVar23;
          if ((*(ulonglong *)(lVar28 + 0x20) < (ulonglong)puVar27[4]) ||
             ((*(ulonglong *)(lVar28 + 0x20) == puVar27[4] &&
              (*(ulonglong *)(lVar28 + 0x28) < (ulonglong)puVar27[5])))) {
            bVar14 = true;
            puVar23 = (undefined8 *)puVar27[1];
          }
          else {
            bVar14 = false;
            puVar23 = (undefined8 *)*puVar27;
          }
        } while (puVar23 != (undefined8 *)0x0);
      }
      puVar23 = puVar27;
      if (bVar14) {
        if (puVar27 != *(undefined8 **)(param_1 + 0x178)) {
          puVar23 = (undefined8 *)FUN_180772390(puVar27);
          goto LAB_18036f743;
        }
      }
      else {
LAB_18036f743:
        if ((*(ulonglong *)(lVar28 + 0x20) <= (ulonglong)puVar23[4]) &&
           ((puVar23[4] != *(ulonglong *)(lVar28 + 0x20) ||
            (*(ulonglong *)(lVar28 + 0x28) <= (ulonglong)puVar23[5])))) {
          FUN_18074b280(lVar28);
          goto LAB_18036f79b;
        }
      }
      if (((puVar27 != puVar29) && ((ulonglong)puVar27[4] <= *(ulonglong *)(lVar28 + 0x20))) &&
         ((*(ulonglong *)(lVar28 + 0x20) != puVar27[4] ||
          ((ulonglong)puVar27[5] <= *(ulonglong *)(lVar28 + 0x28))))) {
        uVar19 = 1;
      }
      FUN_1807727b0(lVar28,puVar27,puVar29,uVar19);
      *(longlong *)(param_1 + 400) = *(longlong *)(param_1 + 400) + 1;
      goto LAB_18036f79b;
    }
  }
  else {
LAB_18036f79b:
    vector_push_back_pointer_addref(plVar22,&local_100);
    *(int *)(plVar22 + 4) = (int)plVar22[4] + 1;
    plVar20 = local_100;
  }
  local_b0 = rglVarString::vftable;
  FUN_18074b280(pcVar21);
  local_a8 = (char *)0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  puVar27 = param_8;
LAB_18036f7e1:
  mesh_set_material(plVar20,param_7);
  uVar19 = FUN_180370d20(param_1 + 0x1d0);
  param_8 = plVar20;
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x28))(plVar20);
  }
  param_8 = (longlong *)FUN_180370c00(uVar19,&param_8);
  fVar16 = DAT_180b268dc;
  uVar5 = *(uint *)(puVar27 + 0xc);
  fVar34 = (float)(uVar5 >> 0x18) * DAT_180b268dc;
  fVar32 = (float)(uVar5 >> 8 & 0xff) * DAT_180b268dc;
  fVar33 = (float)(uVar5 & 0xff) * DAT_180b268dc;
  *(float *)((longlong)param_8 + 0x60) = (float)(uVar5 >> 0x10 & 0xff) * DAT_180b268dc;
  *(float *)((longlong)param_8 + 100) = fVar32;
  *(float *)((longlong)param_8 + 0x68) = fVar33;
  *(float *)((longlong)param_8 + 0x6c) = fVar34;
  uVar19 = puVar27[1];
  uVar8 = puVar27[2];
  uVar9 = puVar27[3];
  uVar10 = puVar27[4];
  uVar11 = puVar27[5];
  uVar12 = puVar27[6];
  uVar13 = puVar27[7];
  *(undefined8 *)((longlong)param_8 + 0x10) = *puVar27;
  *(undefined8 *)((longlong)param_8 + 0x18) = uVar19;
  *(undefined8 *)((longlong)param_8 + 0x20) = uVar8;
  *(undefined8 *)((longlong)param_8 + 0x28) = uVar9;
  *(undefined8 *)((longlong)param_8 + 0x30) = uVar10;
  *(undefined8 *)((longlong)param_8 + 0x38) = uVar11;
  *(undefined8 *)((longlong)param_8 + 0x40) = uVar12;
  *(undefined8 *)((longlong)param_8 + 0x48) = uVar13;
  uVar19 = puVar27[9];
  *(undefined8 *)((longlong)param_8 + 0x50) = puVar27[8];
  *(undefined8 *)((longlong)param_8 + 0x58) = uVar19;
  uVar2 = *(undefined4 *)(puVar27 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar27 + 100);
  *(undefined4 *)((longlong)param_8 + 0x110) = *(undefined4 *)((longlong)puVar27 + 0x94);
  *(undefined4 *)((longlong)param_8 + 0x114) = 0;
  *(undefined4 *)((longlong)param_8 + 0x118) = uVar3;
  *(undefined4 *)((longlong)param_8 + 0x11c) = uVar2;
  uVar5 = *(uint *)(puVar27 + 0x10);
  *(float *)((longlong)param_8 + 0xe0) = (float)(uVar5 >> 0x10 & 0xff) * fVar16;
  *(float *)((longlong)param_8 + 0xe4) = (float)(uVar5 >> 8 & 0xff) * fVar16;
  *(float *)((longlong)param_8 + 0xe8) = (float)(uVar5 & 0xff) * fVar16;
  *(float *)((longlong)param_8 + 0xec) = (float)(uVar5 >> 0x18) * fVar16;
  uVar19 = *(undefined8 *)((longlong)puVar27 + 0x8c);
  *(undefined8 *)((longlong)param_8 + 0xf0) = *(undefined8 *)((longlong)puVar27 + 0x84);
  *(undefined8 *)((longlong)param_8 + 0xf8) = uVar19;
  uVar19 = puVar27[0x14];
  *(undefined8 *)((longlong)param_8 + 0x100) = puVar27[0x13];
  *(undefined8 *)((longlong)param_8 + 0x108) = uVar19;
  uVar2 = *(undefined4 *)(puVar27 + 0xe);
  *(undefined4 *)((longlong)param_8 + 0xd0) = *(undefined4 *)((longlong)puVar27 + 0x6c);
  *(undefined4 *)((longlong)param_8 + 0xd4) = uVar2;
  *(undefined4 *)((longlong)param_8 + 0xd8) = 0;
  *(undefined4 *)((longlong)param_8 + 0xdc) = 0;
  uVar19 = puVar27[0xb];
  *(undefined8 *)((longlong)param_8 + 0x80) = puVar27[10];
  *(undefined8 *)((longlong)param_8 + 0x88) = uVar19;
  uVar2 = *(undefined4 *)(puVar27 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar27 + 0x7c);
  *(undefined4 *)((longlong)param_8 + 0xc0) = *(undefined4 *)((longlong)puVar27 + 0x74);
  *(undefined4 *)((longlong)param_8 + 0xc4) = uVar2;
  *(undefined4 *)((longlong)param_8 + 200) = uVar3;
  *(undefined4 *)((longlong)param_8 + 0xcc) = 0;
  FUN_18036e780(param_1,param_8,*(undefined4 *)(puVar27 + 0x15));
  vector_push_back(param_1 + 0x150,&param_8);
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x38))(plVar20);
  }
  return;
}




/* FUN_18036fab0 @ 0x18036fab0 */

undefined8 FUN_18036fab0(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  longlong *plVar21;
  uint7 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 uVar26;
  
  uVar26 = 0xfffffffffffffffe;
  local_res20 = (longlong *)0x0;
  uVar4 = param_3[0x16];
  if ((uVar4 != 0) && (uVar20 = param_3[0x17], uVar20 != 0)) {
    puVar1 = (undefined8 *)(param_1 + 0x170);
    puVar16 = puVar1;
    puVar18 = *(undefined8 **)(param_1 + 0x180);
    plVar21 = param_3;
    if (*(undefined8 **)(param_1 + 0x180) == (undefined8 *)0x0) {
LAB_18036fb55:
      puVar16 = puVar1;
    }
    else {
      do {
        uVar5 = puVar18[4];
        uVar22 = (uint7)(uVar5 >> 8);
        if ((uVar5 < uVar4) || ((uVar5 == uVar4 && ((ulonglong)puVar18[5] < uVar20)))) {
          plVar21 = (longlong *)CONCAT71(uVar22,1);
          puVar19 = (undefined8 *)*puVar18;
        }
        else {
          plVar21 = (longlong *)((ulonglong)uVar22 << 8);
          puVar19 = (undefined8 *)puVar18[1];
        }
        if ((char)plVar21 != '\0') {
          puVar18 = puVar16;
        }
        puVar16 = puVar18;
        puVar18 = puVar19;
      } while (puVar19 != (undefined8 *)0x0);
      if (puVar16 == puVar1) goto LAB_18036fb55;
      if ((uVar4 < (ulonglong)puVar16[4]) ||
         ((uVar4 == puVar16[4] && (uVar20 < (ulonglong)puVar16[5])))) goto LAB_18036fb55;
    }
    if ((puVar16 != puVar1) && (plVar6 = (longlong *)puVar16[6], plVar6 != (longlong *)0x0)) {
      uVar20 = (ulonglong)(int)plVar6[4];
      if (uVar20 < (ulonglong)(plVar6[1] - *plVar6 >> 3)) {
        plVar7 = *(longlong **)(*plVar6 + uVar20 * 8);
        if (plVar7 != (longlong *)0x0) {
          local_res18 = plVar7;
          (**(code **)(*plVar7 + 0x28))(plVar7,uVar20,plVar21,uVar4,0xfffffffffffffffe);
        }
        local_res18 = (longlong *)0x0;
        *(int *)(plVar6 + 4) = (int)plVar6[4] + 1;
        local_res20 = plVar7;
      }
      plVar21 = local_res20;
      *(undefined4 *)((longlong)plVar6 + 0x24) = 0;
      if (local_res20 != (longlong *)0x0) {
        mesh_set_material(local_res20,param_2);
        uVar17 = FUN_180370d20(param_1 + 0x1d0);
        local_res18 = plVar21;
        (**(code **)(*plVar21 + 0x28))(plVar21);
        local_res18 = (longlong *)FUN_180370c00(uVar17,&local_res18);
        fVar15 = DAT_180b268dc;
        uVar3 = *(uint *)(param_3 + 0xc);
        fVar25 = (float)(uVar3 >> 0x18) * DAT_180b268dc;
        fVar23 = (float)(uVar3 >> 8 & 0xff) * DAT_180b268dc;
        fVar24 = (float)(uVar3 & 0xff) * DAT_180b268dc;
        *(float *)(local_res18 + 0xc) = (float)(uVar3 >> 0x10 & 0xff) * DAT_180b268dc;
        *(float *)((longlong)local_res18 + 100) = fVar23;
        *(float *)(local_res18 + 0xd) = fVar24;
        *(float *)((longlong)local_res18 + 0x6c) = fVar25;
        lVar13 = param_3[1];
        lVar14 = param_3[2];
        lVar8 = param_3[3];
        lVar9 = param_3[4];
        lVar10 = param_3[5];
        lVar11 = param_3[6];
        lVar12 = param_3[7];
        local_res18[2] = *param_3;
        local_res18[3] = lVar13;
        local_res18[4] = lVar14;
        local_res18[5] = lVar8;
        local_res18[6] = lVar9;
        local_res18[7] = lVar10;
        local_res18[8] = lVar11;
        local_res18[9] = lVar12;
        lVar13 = param_3[9];
        local_res18[10] = param_3[8];
        local_res18[0xb] = lVar13;
        lVar13 = param_3[0xd];
        uVar2 = *(undefined4 *)((longlong)param_3 + 100);
        *(undefined4 *)(local_res18 + 0x22) = *(undefined4 *)((longlong)param_3 + 0x94);
        *(undefined4 *)((longlong)local_res18 + 0x114) = 0;
        *(undefined4 *)(local_res18 + 0x23) = uVar2;
        *(int *)((longlong)local_res18 + 0x11c) = (int)lVar13;
        uVar3 = *(uint *)(param_3 + 0x10);
        *(float *)(local_res18 + 0x1c) = (float)(uVar3 >> 0x10 & 0xff) * fVar15;
        *(float *)((longlong)local_res18 + 0xe4) = (float)(uVar3 >> 8 & 0xff) * fVar15;
        *(float *)(local_res18 + 0x1d) = (float)(uVar3 & 0xff) * fVar15;
        *(float *)((longlong)local_res18 + 0xec) = (float)(uVar3 >> 0x18) * fVar15;
        lVar13 = *(longlong *)((longlong)param_3 + 0x8c);
        local_res18[0x1e] = *(longlong *)((longlong)param_3 + 0x84);
        local_res18[0x1f] = lVar13;
        lVar13 = param_3[0x14];
        local_res18[0x20] = param_3[0x13];
        local_res18[0x21] = lVar13;
        lVar13 = param_3[0xe];
        *(undefined4 *)(local_res18 + 0x1a) = *(undefined4 *)((longlong)param_3 + 0x6c);
        *(int *)((longlong)local_res18 + 0xd4) = (int)lVar13;
        *(undefined4 *)(local_res18 + 0x1b) = 0;
        *(undefined4 *)((longlong)local_res18 + 0xdc) = 0;
        lVar13 = param_3[10];
        lVar14 = param_3[0xb];
        local_res18[0x10] = lVar13;
        local_res18[0x11] = lVar14;
        lVar14 = param_3[0xf];
        uVar2 = *(undefined4 *)((longlong)param_3 + 0x7c);
        *(undefined4 *)(local_res18 + 0x18) = *(undefined4 *)((longlong)param_3 + 0x74);
        *(int *)((longlong)local_res18 + 0xc4) = (int)lVar14;
        *(undefined4 *)(local_res18 + 0x19) = uVar2;
        *(undefined4 *)((longlong)local_res18 + 0xcc) = 0;
        FUN_18036e780(param_1,local_res18,(int)param_3[0x15],local_res18,uVar26,lVar13);
        vector_push_back(param_1 + 0x150,&local_res18);
        uVar26 = 1;
        goto LAB_18036fe21;
      }
    }
  }
  uVar26 = 0;
  plVar21 = local_res20;
LAB_18036fe21:
  if (plVar21 != (longlong *)0x0) {
    (**(code **)(*plVar21 + 0x38))(plVar21);
  }
  return uVar26;
}




/* FUN_18036fe50 @ 0x18036fe50 */

void FUN_18036fe50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar2;
  
  uVar1 = DAT_180d8dce8;
  uVar2 = 0xfffffffffffffffe;
  local_res8 = *(longlong **)(param_1 + 0x148);
  if (local_res8 != (longlong *)0x0) {
    local_res18 = &local_res8;
    (**(code **)(*local_res8 + 0x28))();
    worker_thread_run_loop_1800654c0(uVar1,&local_res8,0,param_4,uVar2);
    local_res10 = *(longlong **)(param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x148) = 0;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
  }
  return;
}




/* FUN_18036fed0 @ 0x18036fed0 */

longlong * FUN_18036fed0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  two_dimension_view_init_quad_mesh(param_1,&local_20,param_3,param_4,0);
  plVar1 = (longlong *)local_20[0x37];
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  if (local_20 != (longlong *)0x0) {
    (**(code **)(*local_20 + 0x38))();
  }
  return param_2;
}




/* FUN_18036ff40 @ 0x18036ff40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_18036ff40(longlong *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong *local_res8;
  longlong *local_res10;
  undefined1 *local_res18;
  undefined8 local_res20;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong *local_88;
  longlong *local_80;
  longlong local_78 [3];
  longlong *local_60;
  char local_58;
  char local_57;
  char local_56;
  
  local_res8 = param_1;
  local_res10 = param_2;
  uVar10 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
  plVar11 = (longlong *)mesh_construct(uVar10,1);
  *param_2 = (longlong)plVar11;
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x28))(plVar11);
  }
  *(uint *)(*param_2 + 0x100) = *(uint *)(*param_2 + 0x100) | 8;
  if (*(char *)(*param_2 + 0xfb) != '\x01') {
    *(undefined1 *)(*param_2 + 0xfb) = 1;
    mesh_wait_and_clear_edits();
  }
  if (*(char *)(*param_2 + 0xfa) != '\x01') {
    *(undefined1 *)(*param_2 + 0xfa) = 1;
    mesh_wait_and_clear_edits();
  }
  local_88 = (longlong *)0x0;
  local_80 = (longlong *)0x0;
  local_res8 = local_78;
  local_60 = (longlong *)0x0;
  local_78[1] = 0;
  local_78[0]._0_1_ = 0;
  FUN_18026b7e0(&local_88,*param_2,0);
  plVar11 = local_80;
  iVar3 = (int)local_80[2];
  iVar12 = iVar3 + 1;
  iVar4 = *(int *)((longlong)local_80 + 0x14);
  if (iVar4 < iVar12) {
    if (iVar4 < 2) {
      *(undefined4 *)((longlong)local_80 + 0x14) = 8;
    }
    else {
      *(int *)((longlong)local_80 + 0x14) = (iVar4 >> 1) + iVar4;
    }
    vector_grow_16byte(local_80 + 2);
  }
  *(int *)(plVar11 + 2) = iVar12;
  uVar8 = _UNK_180b287ac;
  uVar7 = _UNK_180b287a8;
  uVar6 = _UNK_180b287a4;
  puVar1 = (undefined4 *)(local_80[3] + (longlong)iVar3 * 0x10);
  *puVar1 = _DAT_180b287a0;
  puVar1[1] = uVar6;
  puVar1[2] = uVar7;
  puVar1[3] = uVar8;
  plVar11 = local_80 + 7;
  if ((int)*plVar11 != 0) {
    iVar4 = *(int *)((longlong)local_80 + 0x3c);
    if (iVar4 < iVar12) {
      if (iVar4 < 2) {
        *(undefined4 *)((longlong)local_80 + 0x3c) = 8;
      }
      else {
        *(int *)((longlong)local_80 + 0x3c) = (iVar4 >> 1) + iVar4;
      }
      vector_grow_16byte(plVar11);
    }
    *(int *)plVar11 = iVar12;
    uVar8 = _UNK_180b287ac;
    uVar7 = _UNK_180b287a8;
    uVar6 = _UNK_180b287a4;
    puVar1 = (undefined4 *)(local_80[8] + (longlong)iVar3 * 0x10);
    *puVar1 = _DAT_180b287a0;
    puVar1[1] = uVar6;
    puVar1[2] = uVar7;
    puVar1[3] = uVar8;
  }
  local_58 = 1;
  local_56 = 1;
  plVar11 = local_80 + 2;
  iVar4 = (int)*plVar11;
  local_res18 = (undefined1 *)CONCAT44(local_res18._4_4_,iVar4);
  iVar13 = iVar4 + 1;
  iVar12 = *(int *)((longlong)local_80 + 0x14);
  if (iVar12 < iVar13) {
    if (iVar12 < 2) {
      *(undefined4 *)((longlong)local_80 + 0x14) = 8;
    }
    else {
      *(int *)((longlong)local_80 + 0x14) = (iVar12 >> 1) + iVar12;
    }
    vector_grow_16byte(plVar11);
  }
  *(int *)plVar11 = iVar13;
  uVar8 = _UNK_180b287cc;
  uVar7 = _UNK_180b287c8;
  uVar6 = _UNK_180b287c4;
  puVar1 = (undefined4 *)(local_80[3] + (longlong)iVar4 * 0x10);
  *puVar1 = _DAT_180b287c0;
  puVar1[1] = uVar6;
  puVar1[2] = uVar7;
  puVar1[3] = uVar8;
  plVar11 = local_80 + 7;
  if ((int)*plVar11 != 0) {
    iVar12 = *(int *)((longlong)local_80 + 0x3c);
    if (iVar12 < iVar13) {
      if (iVar12 < 2) {
        *(undefined4 *)((longlong)local_80 + 0x3c) = 8;
      }
      else {
        *(int *)((longlong)local_80 + 0x3c) = (iVar12 >> 1) + iVar12;
      }
      vector_grow_16byte(plVar11);
    }
    *(int *)plVar11 = iVar13;
    uVar8 = _UNK_180b287cc;
    uVar7 = _UNK_180b287c8;
    uVar6 = _UNK_180b287c4;
    puVar1 = (undefined4 *)(local_80[8] + (longlong)iVar4 * 0x10);
    *puVar1 = _DAT_180b287c0;
    puVar1[1] = uVar6;
    puVar1[2] = uVar7;
    puVar1[3] = uVar8;
  }
  local_58 = 1;
  local_56 = 1;
  plVar11 = local_80 + 2;
  iVar4 = (int)*plVar11;
  iVar13 = iVar4 + 1;
  iVar12 = *(int *)((longlong)local_80 + 0x14);
  if (iVar12 < iVar13) {
    if (iVar12 < 2) {
      *(undefined4 *)((longlong)local_80 + 0x14) = 8;
    }
    else {
      *(int *)((longlong)local_80 + 0x14) = (iVar12 >> 1) + iVar12;
    }
    vector_grow_16byte(plVar11);
  }
  *(int *)plVar11 = iVar13;
  uVar8 = _UNK_180b287dc;
  uVar7 = _UNK_180b287d8;
  uVar6 = _UNK_180b287d4;
  puVar1 = (undefined4 *)(local_80[3] + (longlong)iVar4 * 0x10);
  *puVar1 = _DAT_180b287d0;
  puVar1[1] = uVar6;
  puVar1[2] = uVar7;
  puVar1[3] = uVar8;
  plVar11 = local_80 + 7;
  if ((int)*plVar11 != 0) {
    iVar12 = *(int *)((longlong)local_80 + 0x3c);
    if (iVar12 < iVar13) {
      if (iVar12 < 2) {
        *(undefined4 *)((longlong)local_80 + 0x3c) = 8;
      }
      else {
        *(int *)((longlong)local_80 + 0x3c) = (iVar12 >> 1) + iVar12;
      }
      vector_grow_16byte(plVar11);
    }
    *(int *)plVar11 = iVar13;
    uVar8 = _UNK_180b287dc;
    uVar7 = _UNK_180b287d8;
    uVar6 = _UNK_180b287d4;
    puVar1 = (undefined4 *)(local_80[8] + (longlong)iVar4 * 0x10);
    *puVar1 = _DAT_180b287d0;
    puVar1[1] = uVar6;
    puVar1[2] = uVar7;
    puVar1[3] = uVar8;
  }
  local_58 = 1;
  local_56 = 1;
  plVar11 = local_80 + 2;
  iVar12 = (int)*plVar11;
  iVar14 = iVar12 + 1;
  iVar13 = *(int *)((longlong)local_80 + 0x14);
  if (iVar13 < iVar14) {
    if (iVar13 < 2) {
      *(undefined4 *)((longlong)local_80 + 0x14) = 8;
    }
    else {
      *(int *)((longlong)local_80 + 0x14) = (iVar13 >> 1) + iVar13;
    }
    vector_grow_16byte(plVar11);
  }
  plVar5 = local_80;
  *(int *)plVar11 = iVar14;
  uVar8 = _UNK_180b287bc;
  uVar7 = _UNK_180b287b8;
  uVar6 = _UNK_180b287b4;
  puVar1 = (undefined4 *)(local_80[3] + (longlong)iVar12 * 0x10);
  *puVar1 = _DAT_180b287b0;
  puVar1[1] = uVar6;
  puVar1[2] = uVar7;
  puVar1[3] = uVar8;
  if ((int)local_80[7] != 0) {
    iVar13 = *(int *)((longlong)local_80 + 0x3c);
    if (iVar13 < iVar14) {
      if (iVar13 < 2) {
        *(undefined4 *)((longlong)local_80 + 0x3c) = 8;
      }
      else {
        *(int *)((longlong)local_80 + 0x3c) = (iVar13 >> 1) + iVar13;
      }
      vector_grow_16byte(local_80 + 7);
    }
    *(int *)(plVar5 + 7) = iVar14;
    uVar10 = CONCAT44(_UNK_180b287bc,_UNK_180b287b8);
    puVar2 = (undefined8 *)(local_80[8] + (longlong)iVar12 * 0x10);
    *puVar2 = CONCAT44(_UNK_180b287b4,_DAT_180b287b0);
    puVar2[1] = uVar10;
  }
  local_58 = '\x01';
  local_56 = '\x01';
  local_98 = _DAT_180b288b0;
  uStack_94 = _UNK_180b288b4;
  uStack_90 = _UNK_180b288b8;
  uStack_8c = _UNK_180b288bc;
  local_res8._0_4_ = 0xffffffff;
  local_res20 = 0;
  uVar6 = FUN_180271780(&local_88,iVar3,&local_res20,&local_res8,&local_98);
  local_98 = _DAT_180b288b0;
  uStack_94 = _UNK_180b288b4;
  uStack_90 = _UNK_180b288b8;
  uStack_8c = _UNK_180b288bc;
  local_res8._0_4_ = 0xffffffff;
  local_res20 = 0x3f80000000000000;
  uVar7 = FUN_180271780(&local_88,(ulonglong)local_res18 & 0xffffffff,&local_res20,&local_res8,
                        &local_98);
  local_98 = _DAT_180b288b0;
  uStack_94 = _UNK_180b288b4;
  uStack_90 = _UNK_180b288b8;
  uStack_8c = _UNK_180b288bc;
  local_res8._0_4_ = 0xffffffff;
  local_res18 = &DAT_3f8000003f800000;
  uVar8 = FUN_180271780(&local_88,iVar4,&local_res18,&local_res8,&local_98);
  local_98 = _DAT_180b288b0;
  uStack_94 = _UNK_180b288b4;
  uStack_90 = _UNK_180b288b8;
  uStack_8c = _UNK_180b288bc;
  local_res8 = (longlong *)CONCAT44(local_res8._4_4_,0xffffffff);
  local_res18 = (undefined1 *)0x3f800000;
  uVar9 = FUN_180271780(&local_88,iVar12,&local_res18,&local_res8,&local_98);
  FUN_180271ab0(&local_88,uVar6,uVar7,uVar8);
  FUN_180271ab0(&local_88,uVar8,uVar9,uVar6);
  if ((local_88 != (longlong *)0x0) && (local_80 != (longlong *)0x0)) {
    if (local_56 != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_78);
    if (local_58 != '\0') {
      mesh_wait_and_clear_edits(local_88);
    }
    if (local_57 != '\0') {
      mesh_wait_and_clear_edits(local_88);
    }
    plVar11 = local_80;
    local_res8 = local_80;
    local_80 = (longlong *)0x0;
    if (plVar11 != (longlong *)0x0) {
      (**(code **)(*plVar11 + 0x38))();
    }
  }
  local_res8 = local_78;
  mesh_end_static_edit_operation(local_78);
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x38))();
  }
  if (local_80 != (longlong *)0x0) {
    (**(code **)(*local_80 + 0x38))();
  }
  if (local_88 != (longlong *)0x0) {
    (**(code **)(*local_88 + 0x38))();
  }
  return param_2;
}




/* FUN_180370470 @ 0x180370470 */

undefined8 FUN_180370470(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  puVar1 = (undefined8 *)(param_1 + 0x1a0);
  if (*(undefined8 **)(param_1 + 0x1b0) != (undefined8 *)0x0) {
    iVar3 = *(int *)(param_2 + 0x10);
    puVar5 = puVar1;
    puVar8 = *(undefined8 **)(param_1 + 0x1b0);
    do {
      if (iVar3 != 0) {
        if (*(int *)(puVar8 + 6) != 0) {
          pbVar6 = *(byte **)(param_2 + 8);
          lVar10 = puVar8[5] - (longlong)pbVar6;
          do {
            bVar2 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar10];
            if (bVar2 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar2 - uVar7) < 1) goto LAB_1803704ea;
        }
        goto LAB_180370554;
      }
LAB_1803704ea:
      if (*(int *)(puVar8 + 6) == 0) {
LAB_18037051a:
        if (*(int *)(param_2 + 0x30) == 0) goto LAB_18037054c;
        if (*(int *)(puVar8 + 10) != 0) {
          pbVar6 = *(byte **)(param_2 + 0x28);
          lVar10 = puVar8[9] - (longlong)pbVar6;
          do {
            bVar2 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar10];
            if (bVar2 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar2 - uVar7) < 1) goto LAB_18037054c;
        }
LAB_180370554:
        puVar9 = (undefined8 *)*puVar8;
        bVar4 = true;
      }
      else {
        if (iVar3 != 0) {
          pbVar6 = (byte *)puVar8[5];
          lVar10 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
          do {
            bVar2 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar10];
            if (bVar2 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar2 - uVar7) < 1) goto LAB_18037051a;
        }
LAB_18037054c:
        puVar9 = (undefined8 *)puVar8[1];
        bVar4 = false;
      }
      if (bVar4) {
        puVar8 = puVar5;
      }
      puVar5 = puVar8;
      puVar8 = puVar9;
    } while (puVar9 != (undefined8 *)0x0);
    if (puVar5 != puVar1) {
      if (*(int *)(puVar5 + 6) == 0) {
LAB_1803705ba:
        if (iVar3 != 0) {
          if (*(int *)(puVar5 + 6) == 0) goto LAB_18037061e;
          pbVar6 = *(byte **)(param_2 + 8);
          lVar10 = puVar5[5] - (longlong)pbVar6;
          do {
            bVar2 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar10];
            if (bVar2 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if (0 < (int)(bVar2 - uVar7)) goto LAB_18037061e;
        }
        if (*(int *)(puVar5 + 10) == 0) goto LAB_18037061e;
        if (*(int *)(param_2 + 0x30) != 0) {
          pbVar6 = (byte *)puVar5[9];
          lVar10 = *(longlong *)(param_2 + 0x28) - (longlong)pbVar6;
          do {
            bVar2 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar10];
            if (bVar2 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar2 - uVar7) < 1) goto LAB_18037061e;
        }
      }
      else if (iVar3 != 0) {
        pbVar6 = (byte *)puVar5[5];
        lVar10 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
        do {
          bVar2 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar10];
          if (bVar2 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar2 - uVar7) < 1) goto LAB_1803705ba;
      }
    }
  }
  puVar5 = puVar1;
LAB_18037061e:
  if (puVar5 != puVar1) {
    return puVar5[0xc];
  }
  return 0;
}




/* two_dimension_view_init_quad_mesh @ 0x180370650 */

longlong * two_dimension_view_init_quad_mesh(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  undefined ***pppuVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  longlong *plVar8;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  byte *pbVar12;
  uint uVar13;
  undefined1 *puVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined4 extraout_XMM0_Da;
  undefined ***local_res18;
  undefined ***local_res20;
  undefined4 uVar18;
  undefined **local_150;
  longlong local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined **local_130;
  char *local_128;
  undefined4 local_120;
  ulonglong local_118;
  undefined **local_108;
  longlong local_100;
  undefined4 local_f0;
  undefined **local_e8;
  longlong local_e0;
  undefined4 local_d0;
  longlong *local_c8;
  longlong *local_c0;
  undefined **local_b8;
  longlong local_b0;
  longlong *local_98;
  undefined8 local_90;
  undefined **local_88 [4];
  undefined1 local_68 [32];
  longlong *local_48;
  
  local_90 = 0xfffffffffffffffe;
  uVar16 = 0;
  FUN_180722d50(&local_b8,*param_3 + 0x10,param_3,param_4,0);
  local_150 = rglVarString::vftable;
  local_138 = 0;
  local_148 = 0;
  local_140 = 0;
  if (*param_4 != 0) {
    puVar3 = *(undefined1 **)(*param_4 + 0x18);
    puVar14 = &DAT_180a6d643;
    if (puVar3 != (undefined1 *)0x0) {
      puVar14 = puVar3;
    }
    (*(code *)rglVarString::vftable[2])(&local_150,puVar14);
  }
  string_pair_construct(&local_108,&local_b8,&local_150);
  plVar8 = (longlong *)FUN_180370470(param_1,&local_108);
  if (plVar8 != (longlong *)0x0) {
    plVar8 = (longlong *)*plVar8;
    *param_2 = (longlong)plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))();
    }
    local_res18 = &local_e8;
    local_e8 = rglVarString::vftable;
    if (local_e0 != 0) {
      FUN_18074b280();
    }
    local_e0 = 0;
    local_d0 = 0;
    local_e8 = rglString_base::vftable;
    local_res18 = &local_108;
    local_108 = rglVarString::vftable;
    if (local_100 != 0) {
      FUN_18074b280();
    }
    local_100 = 0;
    local_f0 = 0;
    local_108 = rglString_base::vftable;
    local_150 = rglVarString::vftable;
    if (local_148 != 0) {
      FUN_18074b280();
    }
    local_148 = 0;
    local_138 = local_138 & 0xffffffff00000000;
    local_150 = rglString_base::vftable;
    local_b8 = rglVarString::vftable;
    if (local_b0 == 0) {
      return param_2;
    }
    FUN_18074b280();
    return param_2;
  }
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
  plVar8[1] = 0;
  *plVar8 = 0;
  local_98 = plVar8;
  FUN_18036ff40(extraout_XMM0_Da,&local_res20);
  (*(code *)local_res20[2][2])(local_res20 + 2,"ui_generic_quad_mesh");
  local_130 = rglVarString::vftable;
  local_118 = 0;
  local_128 = (char *)0x0;
  local_120 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
  *pcVar9 = '\0';
  local_128 = pcVar9;
  uVar7 = FUN_18074b310(pcVar9);
  uVar5 = s_two_dimension_simple_material_180aff570._12_4_;
  uVar4 = s_two_dimension_simple_material_180aff570._8_4_;
  uVar18 = s_two_dimension_simple_material_180aff570._4_4_;
  local_118 = CONCAT44(local_118._4_4_,uVar7);
  *(undefined4 *)pcVar9 = s_two_dimension_simple_material_180aff570._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar18;
  *(undefined4 *)(pcVar9 + 8) = uVar4;
  *(undefined4 *)(pcVar9 + 0xc) = uVar5;
  *(undefined8 *)(pcVar9 + 0x10) = s_two_dimension_simple_material_180aff570._16_8_;
  *(undefined4 *)(pcVar9 + 0x18) = s_two_dimension_simple_material_180aff570._24_4_;
  uVar6 = s_two_dimension_simple_material_180aff570._28_2_;
  *(undefined2 *)(pcVar9 + 0x1c) = s_two_dimension_simple_material_180aff570._28_2_;
  local_120 = 0x1d;
  resource_find_material(uVar6,&local_c0,&local_130);
  material_copy(local_c0,&local_c8);
  mesh_set_material(local_res20,&local_c8);
  pppuVar1 = local_res20;
  local_res18 = local_res20;
  if (local_res20 != (undefined ***)0x0) {
    (*(code *)(*local_res20)[5])(local_res20);
  }
  local_res18 = (undefined ***)*plVar8;
  *plVar8 = (longlong)pppuVar1;
  if (local_res18 != (undefined ***)0x0) {
    (*(code *)(*local_res18)[7])();
  }
  *(undefined4 *)(plVar8 + 1) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  lVar17 = param_1 + 0x1a0;
  local_res18 = local_88;
  FUN_180722e70(local_88,&local_108);
  FUN_180722e70(local_68,&local_e8);
  uVar18 = 8;
  local_48 = plVar8;
  lVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x1c8));
  pppuVar1 = (undefined ***)(lVar10 + 0x20);
  local_res18 = pppuVar1;
  varstring_pair_move_ctor(pppuVar1,local_88);
  *(longlong **)(lVar10 + 0x60) = local_48;
  local_98 = (longlong *)lVar10;
  lVar11 = FUN_180370f90(lVar17,&local_res18,pppuVar1);
  if ((char)local_res18 == '\0') {
    local_res18 = pppuVar1;
    var_string_pair_destroy(pppuVar1);
    if (lVar10 != 0) {
      FUN_18074b280(lVar10);
    }
    goto LAB_180370aa2;
  }
  if (lVar11 != lVar17) {
    if (*(int *)(lVar11 + 0x30) == 0) {
LAB_180370a08:
      if (*(int *)(lVar10 + 0x30) == 0) {
LAB_180370a37:
        if (*(int *)(lVar11 + 0x50) != 0) {
          if (*(int *)(lVar10 + 0x50) != 0) {
            pbVar12 = *(byte **)(lVar11 + 0x48);
            lVar15 = *(longlong *)(lVar10 + 0x48) - (longlong)pbVar12;
            do {
              bVar2 = *pbVar12;
              uVar13 = (uint)pbVar12[lVar15];
              if (bVar2 != uVar13) break;
              pbVar12 = pbVar12 + 1;
            } while (uVar13 != 0);
            if ((int)(bVar2 - uVar13) < 1) goto LAB_180370a67;
          }
          goto LAB_180370a72;
        }
      }
      else if (*(int *)(lVar11 + 0x30) != 0) {
        pbVar12 = *(byte **)(lVar10 + 0x28);
        lVar15 = *(longlong *)(lVar11 + 0x28) - (longlong)pbVar12;
        do {
          bVar2 = *pbVar12;
          uVar13 = (uint)pbVar12[lVar15];
          if (bVar2 != uVar13) break;
          pbVar12 = pbVar12 + 1;
        } while (uVar13 != 0);
        if ((int)(bVar2 - uVar13) < 1) goto LAB_180370a37;
      }
LAB_180370a67:
      uVar16 = 1;
    }
    else if (*(int *)(lVar10 + 0x30) != 0) {
      pbVar12 = *(byte **)(lVar11 + 0x28);
      lVar15 = *(longlong *)(lVar10 + 0x28) - (longlong)pbVar12;
      do {
        bVar2 = *pbVar12;
        uVar13 = (uint)pbVar12[lVar15];
        if (bVar2 != uVar13) break;
        pbVar12 = pbVar12 + 1;
      } while (uVar13 != 0);
      if ((int)(bVar2 - uVar13) < 1) goto LAB_180370a08;
    }
  }
LAB_180370a72:
  FUN_1807727b0(lVar10,lVar11,lVar17,uVar16,uVar18);
  *(longlong *)(param_1 + 0x1c0) = *(longlong *)(param_1 + 0x1c0) + 1;
LAB_180370aa2:
  var_string_pair_destroy(local_88);
  *param_2 = (longlong)local_res20;
  local_res20 = (undefined ***)0x0;
  if (local_c8 != (longlong *)0x0) {
    (**(code **)(*local_c8 + 0x38))();
  }
  if (local_c0 != (longlong *)0x0) {
    (**(code **)(*local_c0 + 0x38))();
  }
  local_130 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_128 = (char *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_130 = rglString_base::vftable;
  if (local_res20 != (undefined ***)0x0) {
    (*(code *)(*local_res20)[7])();
  }
  local_res18 = &local_e8;
  local_e8 = rglVarString::vftable;
  if (local_e0 != 0) {
    FUN_18074b280();
  }
  local_e0 = 0;
  local_d0 = 0;
  local_e8 = rglString_base::vftable;
  local_res18 = &local_108;
  local_108 = rglVarString::vftable;
  if (local_100 != 0) {
    FUN_18074b280();
  }
  local_100 = 0;
  local_f0 = 0;
  local_108 = rglString_base::vftable;
  local_150 = rglVarString::vftable;
  if (local_148 != 0) {
    FUN_18074b280();
  }
  local_148 = 0;
  local_138 = local_138 & 0xffffffff00000000;
  local_150 = rglString_base::vftable;
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  return param_2;
}




/* FUN_180370be0 @ 0x180370be0 */

void FUN_180370be0(void)

{
  var_string_pair_destroy();
  return;
}




/* FUN_180370c00 @ 0x180370c00 */

undefined4 * FUN_180370c00(undefined4 *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 local_160 [41];
  
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = 0;
  memset(local_160,0,0x140);
  lVar11 = 2;
  puVar7 = (undefined8 *)(param_1 + 4);
  puVar8 = local_160;
  do {
    puVar10 = puVar8;
    puVar9 = puVar7;
    uVar6 = puVar10[1];
    *puVar9 = *puVar10;
    puVar9[1] = uVar6;
    uVar6 = puVar10[3];
    puVar9[2] = puVar10[2];
    puVar9[3] = uVar6;
    uVar6 = puVar10[5];
    puVar9[4] = puVar10[4];
    puVar9[5] = uVar6;
    uVar6 = puVar10[7];
    puVar9[6] = puVar10[6];
    puVar9[7] = uVar6;
    uVar6 = puVar10[9];
    puVar9[8] = puVar10[8];
    puVar9[9] = uVar6;
    uVar6 = puVar10[0xb];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = uVar6;
    uVar6 = puVar10[0xd];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = uVar6;
    uVar6 = puVar10[0xf];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = uVar6;
    lVar11 = lVar11 + -1;
    puVar7 = puVar9 + 0x10;
    puVar8 = puVar10 + 0x10;
  } while (lVar11 != 0);
  uVar6 = puVar10[0x11];
  puVar9[0x10] = puVar10[0x10];
  puVar9[0x11] = uVar6;
  uVar6 = puVar10[0x13];
  puVar9[0x12] = puVar10[0x12];
  puVar9[0x13] = uVar6;
  uVar3 = *(undefined4 *)((longlong)puVar10 + 0xa4);
  uVar4 = *(undefined4 *)(puVar10 + 0x15);
  uVar5 = *(undefined4 *)((longlong)puVar10 + 0xac);
  *(undefined4 *)(puVar9 + 0x14) = *(undefined4 *)(puVar10 + 0x14);
  *(undefined4 *)((longlong)puVar9 + 0xa4) = uVar3;
  *(undefined4 *)(puVar9 + 0x15) = uVar4;
  *(undefined4 *)((longlong)puVar9 + 0xac) = uVar5;
  uVar3 = *(undefined4 *)((longlong)puVar10 + 0xb4);
  uVar4 = *(undefined4 *)(puVar10 + 0x17);
  uVar5 = *(undefined4 *)((longlong)puVar10 + 0xbc);
  *(undefined4 *)(puVar9 + 0x16) = *(undefined4 *)(puVar10 + 0x16);
  *(undefined4 *)((longlong)puVar9 + 0xb4) = uVar3;
  *(undefined4 *)(puVar9 + 0x17) = uVar4;
  *(undefined4 *)((longlong)puVar9 + 0xbc) = uVar5;
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 2);
  *(longlong **)(param_1 + 2) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return param_1;
}




/* FUN_180370d20 @ 0x180370d20 */

longlong FUN_180370d20(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  bool bVar7;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  uVar2 = uVar1 >> 7;
  uVar5 = (ulonglong)uVar2;
  uVar6 = (ulonglong)uVar2;
  puVar4 = param_1 + (ulonglong)uVar2 * 2 + 2;
  do {
    if (*(longlong *)puVar4 == 0) {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0xa800,8);
      LOCK();
      bVar7 = *(longlong *)(param_1 + (longlong)(int)uVar2 * 2 + 2) == 0;
      if (bVar7) {
        *(longlong *)(param_1 + (longlong)(int)uVar2 * 2 + 2) = lVar3;
      }
      UNLOCK();
      if ((!bVar7) && (lVar3 != 0)) {
        FUN_18074b280(lVar3);
      }
    }
    uVar2 = uVar2 + 1;
    uVar6 = uVar6 + 1;
    puVar4 = puVar4 + 2;
  } while ((longlong)uVar6 <= (longlong)uVar5);
  FUN_180370e70(param_1,uVar1);
  return *(longlong *)(param_1 + uVar5 * 2 + 2) + (ulonglong)(uVar1 - (uVar1 & 0xffffff80)) * 0x150;
}




/* FUN_180370df0 @ 0x180370df0 */

void FUN_180370df0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0x1000);
  return;
}




/* FUN_180370e50 @ 0x180370e50 */

void FUN_180370e50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180370f10(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180370e70 @ 0x180370e70 */

void FUN_180370e70(longlong param_1,uint param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2 + 1;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    puVar3 = (undefined4 *)
             ((longlong)(int)(param_2 + (param_2 >> 7) * -0x80) * 0x150 +
             *(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 7) * 8));
    *(undefined8 *)(puVar3 + 2) = 0;
    *puVar3 = 0;
    plVar2 = *(longlong **)(puVar3 + 2);
    *(undefined8 *)(puVar3 + 2) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
  }
  return;
}




/* FUN_180370f10 @ 0x180370f10 */

void FUN_180370f10(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_180370f10(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      var_string_pair_destroy();
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_180370f90 @ 0x180370f90 */

undefined8 * FUN_180370f90(undefined8 *param_1,undefined1 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  
  bVar2 = true;
  puVar5 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    puVar3 = puVar5;
    if (*(int *)(puVar5 + 6) != 0) {
      if (*(int *)(param_3 + 0x10) != 0) {
        pbVar4 = (byte *)puVar5[5];
        lVar7 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_18037100b;
      }
      goto LAB_18037106e;
    }
LAB_18037100b:
    if (*(int *)(param_3 + 0x10) == 0) {
LAB_180371037:
      if (*(int *)(puVar5 + 10) == 0) goto LAB_180371067;
      if (*(int *)(param_3 + 0x30) != 0) {
        pbVar4 = (byte *)puVar5[9];
        lVar7 = *(longlong *)(param_3 + 0x28) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180371067;
      }
LAB_18037106e:
      bVar2 = true;
      puVar5 = (undefined8 *)puVar5[1];
    }
    else {
      if (*(int *)(puVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_3 + 8);
        lVar7 = puVar5[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180371037;
      }
LAB_180371067:
      bVar2 = false;
      puVar5 = (undefined8 *)*puVar5;
    }
  }
  puVar5 = puVar3;
  if (bVar2) {
    if (puVar3 == (undefined8 *)param_1[1]) goto LAB_180371148;
    puVar5 = (undefined8 *)FUN_180772390(puVar3);
  }
  if (*(int *)(param_3 + 0x10) != 0) {
    if (*(int *)(puVar5 + 6) == 0) goto LAB_180371148;
    pbVar4 = *(byte **)(param_3 + 8);
    lVar7 = puVar5[5] - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      uVar6 = (uint)pbVar4[lVar7];
      if (bVar1 != uVar6) break;
      pbVar4 = pbVar4 + 1;
    } while (uVar6 != 0);
    if (0 < (int)(bVar1 - uVar6)) goto LAB_180371148;
  }
  if (*(int *)(puVar5 + 6) != 0) {
    if (*(int *)(param_3 + 0x10) == 0) goto LAB_180371137;
    pbVar4 = (byte *)puVar5[5];
    lVar7 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      uVar6 = (uint)pbVar4[lVar7];
      if (bVar1 != uVar6) break;
      pbVar4 = pbVar4 + 1;
    } while (uVar6 != 0);
    if (0 < (int)(bVar1 - uVar6)) goto LAB_180371137;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
LAB_180371137:
    *param_2 = 0;
    return puVar5;
  }
  if (*(int *)(puVar5 + 10) != 0) {
    pbVar4 = *(byte **)(param_3 + 0x28);
    lVar7 = puVar5[9] - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      uVar6 = (uint)pbVar4[lVar7];
      if (bVar1 != uVar6) break;
      pbVar4 = pbVar4 + 1;
    } while (uVar6 != 0);
    if ((int)(bVar1 - uVar6) < 1) goto LAB_180371137;
  }
LAB_180371148:
  *param_2 = 1;
  return puVar3;
}




/* FUN_180371170 @ 0x180371170 */

void FUN_180371170(longlong param_1)

{
  longlong lVar1;
  undefined ***pppuVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  byte *pbVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 extraout_XMM0_Da;
  undefined ***local_res8;
  undefined **local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined **local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [104];
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  lVar1 = param_1 + 8;
  local_120 = 0;
  uStack_118 = 0;
  uVar9 = 0;
  local_110 = 0;
  local_108 = 3;
  local_128 = rglInterpolator::vftable;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 5;
  local_res8 = &local_e0;
  local_e0 = (undefined **)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 5;
  FUN_180722e70(&local_c0);
  FUN_180373e70(local_a0,&local_128);
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0xa8,*(undefined1 *)(param_1 + 0x30));
  pppuVar2 = (undefined ***)(lVar5 + 0x20);
  *pppuVar2 = rglString_base::vftable;
  *(undefined8 *)(lVar5 + 0x28) = 0;
  *(undefined4 *)(lVar5 + 0x30) = 0;
  *pppuVar2 = rglVarString::vftable;
  *(undefined8 *)(lVar5 + 0x38) = 0;
  *(undefined8 *)(lVar5 + 0x28) = 0;
  *(undefined4 *)(lVar5 + 0x30) = 0;
  *(undefined4 *)(lVar5 + 0x30) = local_b0;
  *(longlong *)(lVar5 + 0x28) = local_b8;
  *(undefined4 *)(lVar5 + 0x3c) = local_a8._4_4_;
  *(undefined4 *)(lVar5 + 0x38) = (undefined4)local_a8;
  local_b0 = 0;
  local_b8 = 0;
  local_a8 = 0;
  local_res8 = pppuVar2;
  FUN_180373e70(lVar5 + 0x40,local_a0);
  lVar6 = string_map_find_node(lVar1,&local_res8,pppuVar2);
  if ((char)local_res8 == '\0') {
    FUN_1803740a0(extraout_XMM0_Da,lVar5);
    goto LAB_18037132f;
  }
  if (lVar6 != lVar1) {
    if (*(int *)(lVar6 + 0x30) == 0) {
LAB_180371307:
      uVar9 = 1;
    }
    else if (*(int *)(lVar5 + 0x30) != 0) {
      pbVar7 = *(byte **)(lVar6 + 0x28);
      lVar8 = *(longlong *)(lVar5 + 0x28) - (longlong)pbVar7;
      do {
        bVar3 = *pbVar7;
        uVar4 = (uint)pbVar7[lVar8];
        if (bVar3 != uVar4) break;
        pbVar7 = pbVar7 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar3 - uVar4) < 1) goto LAB_180371307;
    }
  }
  FUN_1807727b0(lVar5,lVar6,lVar1,uVar9);
  *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 1;
LAB_18037132f:
  FUN_180373910(local_a0);
  local_res8 = &local_c0;
  local_c0 = rglVarString::vftable;
  if (local_b8 != 0) {
    FUN_18074b280();
  }
  local_b8 = 0;
  local_a8 = local_a8 & 0xffffffff00000000;
  local_c0 = rglString_base::vftable;
  FUN_180373910(&local_128);
  return;
}




/* FUN_180371390 @ 0x180371390 */

void FUN_180371390(undefined8 *param_1)

{
  FUN_180373910(param_1 + 4);
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_1803713f0 @ 0x1803713f0 */

undefined4 FUN_1803713f0(longlong param_1,undefined8 param_2,float param_3)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  
  lVar7 = FUN_180373c60(param_1 + 8);
  iVar9 = 0;
  iVar4 = 0;
  lVar2 = *(longlong *)(lVar7 + 0x28);
  uVar10 = *(longlong *)(lVar7 + 0x30) - lVar2 >> 3;
  uVar8 = uVar10 & 0xffffffff;
  iVar6 = 0;
  if (0 < (int)uVar10) {
    do {
      iVar4 = (uint)uVar8 - iVar6;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 1;
      }
      uVar1 = (iVar4 >> 1) + iVar6;
      bVar3 = *(float *)(lVar2 + (longlong)(int)uVar1 * 8) < param_3;
      uVar5 = uVar1;
      if (bVar3) {
        uVar5 = (uint)uVar8;
      }
      uVar8 = (ulonglong)uVar5;
      iVar4 = iVar6;
      if (bVar3) {
        iVar4 = uVar1 + 1;
      }
      iVar6 = iVar4;
    } while (iVar4 < (int)uVar5);
  }
  uVar8 = uVar10 & 0xffffffff;
  if (0 < (int)uVar10) {
    do {
      iVar6 = (int)uVar8 - iVar9;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      uVar1 = (iVar6 >> 1) + iVar9;
      iVar6 = uVar1 + 1;
      if (param_3 < *(float *)(lVar2 + (longlong)(int)uVar1 * 8)) {
        uVar8 = (ulonglong)uVar1;
        iVar6 = iVar9;
      }
      iVar9 = iVar6;
    } while (iVar9 < (int)uVar8);
  }
  uVar8 = (ulonglong)iVar4;
  if (uVar8 != uVar10) {
    if ((float)((uint)(*(float *)(lVar2 + (longlong)iVar9 * 8) - param_3) & DAT_180b28950) <=
        (float)((uint)(*(float *)(lVar2 + uVar8 * 8) - param_3) & DAT_180b28950)) {
      return *(undefined4 *)(lVar2 + 4 + (longlong)iVar9 * 8);
    }
    return *(undefined4 *)(lVar2 + 4 + uVar8 * 8);
  }
  if (lVar2 != *(longlong *)(lVar7 + 0x30)) {
    return *(undefined4 *)(*(longlong *)(lVar7 + 0x30) + -4);
  }
  return DAT_180b27598;
}




/* FUN_180371510 @ 0x180371510 */

void FUN_180371510(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180373fe0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180371540 @ 0x180371540 */

void FUN_180371540(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180373fe0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* animation_interpolation_data_serialize @ 0x180371570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void animation_interpolation_data_serialize(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char *pcVar6;
  void *pvVar7;
  longlong *plVar8;
  char *pcVar9;
  longlong *plVar10;
  char *pcVar11;
  char *pcVar12;
  longlong **pplVar13;
  longlong lVar14;
  undefined1 *puVar15;
  longlong lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  longlong *_Dst;
  char *pcVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  char *pcVar22;
  undefined1 auStack_548 [32];
  undefined8 local_528;
  undefined8 *local_520;
  undefined4 local_518 [2];
  undefined **local_510;
  longlong local_508;
  undefined4 local_500;
  ulonglong local_4f8;
  undefined8 local_4f0;
  longlong **local_4e8;
  undefined4 *puStack_4e0;
  undefined1 local_4d8 [8];
  undefined4 local_4d0 [2];
  undefined8 *local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined1 *local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  longlong *local_478;
  longlong *plStack_470;
  longlong *local_468;
  longlong alStack_460 [128];
  longlong local_60;
  ulonglong local_58;
  
  local_4a0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_548;
  local_4d0[0] = 0xf0;
  local_4c8 = param_1;
  FUN_180372200();
  pcVar19 = "interpolation_data";
  do {
    pcVar22 = pcVar19;
    pcVar19 = pcVar22 + 1;
  } while (*pcVar19 != '\0');
  puVar17 = *(undefined8 **)(param_2 + 0x30);
  if (puVar17 != (undefined8 *)0x0) {
    pcVar19 = (char *)0x0;
    do {
      pcVar11 = (char *)*puVar17;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        pcVar9 = pcVar19;
      }
      else {
        pcVar9 = (char *)puVar17[2];
      }
      if (pcVar9 == pcVar22 + -0x180aff7af) {
        pcVar9 = pcVar9 + (longlong)pcVar11;
        if (pcVar9 <= pcVar11) {
LAB_180371630:
          pcVar22 = "version";
          do {
            pcVar11 = pcVar22;
            pcVar22 = pcVar11 + 1;
          } while (*pcVar22 != '\0');
          puVar20 = (undefined8 *)puVar17[8];
          do {
            if (puVar20 == (undefined8 *)0x0) {
              pcVar22 = "interpolation_element";
              do {
                pcVar11 = pcVar22;
                pcVar22 = pcVar11 + 1;
              } while (*pcVar22 != '\0');
              puVar17 = (undefined8 *)puVar17[6];
              do {
                if (puVar17 == (undefined8 *)0x0) {
                  return;
                }
                pcVar22 = (char *)*puVar17;
                if (pcVar22 == (char *)0x0) {
                  pcVar22 = &DAT_180e57a6c;
                  pcVar9 = pcVar19;
                }
                else {
                  pcVar9 = (char *)puVar17[2];
                }
                if (pcVar9 == pcVar11 + -0x180aff797) {
                  pcVar9 = pcVar9 + (longlong)pcVar22;
                  if (pcVar9 <= pcVar22) {
LAB_180371e80:
                    do {
                      local_510 = rglVarString::vftable;
                      local_4f8 = 0;
                      local_508 = 0;
                      local_500 = 0;
                      pcVar19 = "name";
                      do {
                        pcVar22 = pcVar19;
                        pcVar19 = pcVar22 + 1;
                      } while (*pcVar19 != '\0');
                      for (puVar20 = (undefined8 *)puVar17[8]; puVar20 != (undefined8 *)0x0;
                          puVar20 = (undefined8 *)puVar20[6]) {
                        pcVar19 = (char *)*puVar20;
                        if (pcVar19 == (char *)0x0) {
                          pcVar19 = &DAT_180e57a6c;
                          pcVar11 = (char *)0x0;
                        }
                        else {
                          pcVar11 = (char *)puVar20[2];
                        }
                        if (pcVar11 == pcVar22 + -0x180ae5f8f) {
                          pcVar11 = pcVar11 + (longlong)pcVar19;
                          if (pcVar11 <= pcVar19) {
LAB_180371f07:
                            puVar15 = &DAT_180e57a6c;
                            if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                              puVar15 = (undefined1 *)puVar20[1];
                            }
                            (*(code *)rglVarString::vftable[2])(&local_510,puVar15);
                            break;
                          }
                          lVar14 = (longlong)&DAT_180ae5f90 - (longlong)pcVar19;
                          while (*pcVar19 == pcVar19[lVar14]) {
                            pcVar19 = pcVar19 + 1;
                            if (pcVar11 <= pcVar19) goto LAB_180371f07;
                          }
                        }
                      }
                      puVar20 = local_4c8;
                      FUN_180371170(local_4c8,&local_510);
                      pcVar19 = "key_frame";
                      do {
                        pcVar22 = pcVar19;
                        pcVar19 = pcVar22 + 1;
                      } while (*pcVar19 != '\0');
                      for (puVar18 = (undefined8 *)puVar17[6]; puVar18 != (undefined8 *)0x0;
                          puVar18 = (undefined8 *)puVar18[0xb]) {
                        pcVar19 = (char *)*puVar18;
                        if (pcVar19 == (char *)0x0) {
                          pcVar11 = (char *)0x0;
                          pcVar19 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar11 = (char *)puVar18[2];
                        }
                        if (pcVar11 == pcVar22 + -0x180aff787) {
                          pcVar11 = pcVar11 + (longlong)pcVar19;
                          if (pcVar11 <= pcVar19) {
LAB_180371fb7:
                            do {
                              local_4e8 = (longlong **)0x0;
                              pcVar19 = "frame";
                              do {
                                pcVar22 = pcVar19;
                                pcVar19 = pcVar22 + 1;
                              } while (*pcVar19 != '\0');
                              puVar21 = (undefined8 *)puVar18[8];
LAB_180371fd3:
                              if (puVar21 != (undefined8 *)0x0) {
                                pcVar19 = (char *)*puVar21;
                                if (pcVar19 == (char *)0x0) {
                                  pcVar11 = (char *)0x0;
                                  pcVar19 = &DAT_180e57a6c;
                                }
                                else {
                                  pcVar11 = (char *)puVar21[2];
                                }
                                if (pcVar11 != pcVar22 + -0x180ae3a13) goto LAB_1803720a3;
                                pcVar11 = pcVar11 + (longlong)pcVar19;
                                if (pcVar19 < pcVar11) {
                                  lVar14 = (longlong)"frame" - (longlong)pcVar19;
                                  while (*pcVar19 == pcVar19[lVar14]) {
                                    pcVar19 = pcVar19 + 1;
                                    if (pcVar11 <= pcVar19) goto LAB_180372024;
                                  }
                                  goto LAB_1803720a3;
                                }
LAB_180372024:
                                pcVar19 = &DAT_180e57a6c;
                                if ((char *)puVar21[1] != (char *)0x0) {
                                  pcVar19 = (char *)puVar21[1];
                                }
                                uVar5 = 0xffffffffffffffff;
                                do {
                                  uVar5 = uVar5 + 1;
                                } while (pcVar19[uVar5] != '\0');
                                if (((uVar5 < 3) || (*pcVar19 != '0')) ||
                                   (pcVar22 = "%X", (pcVar19[1] + 0xa8U & 0xdf) != 0)) {
                                  pcVar22 = "%u";
                                }
                                sscanf(pcVar19,pcVar22,local_518);
                              }
                              pcVar19 = "value";
                              do {
                                pcVar22 = pcVar19;
                                pcVar19 = pcVar22 + 1;
                              } while (*pcVar19 != '\0');
                              for (puVar21 = (undefined8 *)puVar18[8]; puVar21 != (undefined8 *)0x0;
                                  puVar21 = (undefined8 *)puVar21[6]) {
                                pcVar19 = (char *)*puVar21;
                                if (pcVar19 == (char *)0x0) {
                                  pcVar11 = (char *)0x0;
                                  pcVar19 = &DAT_180e57a6c;
                                }
                                else {
                                  pcVar11 = (char *)puVar21[2];
                                }
                                if (pcVar11 == pcVar22 + -0x180ae972b) {
                                  pcVar11 = pcVar11 + (longlong)pcVar19;
                                  if (pcVar11 <= pcVar19) {
LAB_1803720e4:
                                    pcVar19 = &DAT_180e57a6c;
                                    if ((char *)puVar21[1] != (char *)0x0) {
                                      pcVar19 = (char *)puVar21[1];
                                    }
                                    sscanf(pcVar19,"%f",&local_4f0);
                                    break;
                                  }
                                  lVar14 = (longlong)"value" - (longlong)pcVar19;
                                  while (*pcVar19 == pcVar19[lVar14]) {
                                    pcVar19 = pcVar19 + 1;
                                    if (pcVar11 <= pcVar19) goto LAB_1803720e4;
                                  }
                                }
                              }
                              xml_parse_vec2_string(puVar18,"tangent",&local_4e8);
                              pplVar13 = local_4e8;
                              uVar2 = local_518[0];
                              uVar3 = (undefined4)local_4f0;
                              plVar10 = (longlong *)FUN_180373c60((longlong)puVar20 + 8,&local_510);
                              local_528 = CONCAT71(local_528._1_7_,1);
                              (**(code **)(*plVar10 + 8))(plVar10,uVar2,uVar3,pplVar13);
                              puVar18 = (undefined8 *)puVar18[0xb];
                              if (puVar18 == (undefined8 *)0x0) goto LAB_18037216d;
                            } while( true );
                          }
                          lVar14 = (longlong)"key_frame" - (longlong)pcVar19;
                          while (*pcVar19 == pcVar19[lVar14]) {
                            pcVar19 = pcVar19 + 1;
                            if (pcVar11 <= pcVar19) goto LAB_180371fb7;
                          }
                        }
                      }
LAB_18037216d:
                      puVar17 = (undefined8 *)puVar17[0xb];
                      local_510 = rglVarString::vftable;
                      if (local_508 != 0) {
                        FUN_18074b280();
                      }
                      if (puVar17 == (undefined8 *)0x0) {
                        return;
                      }
                    } while( true );
                  }
                  lVar14 = (longlong)"interpolation_element" - (longlong)pcVar22;
                  while (*pcVar22 == pcVar22[lVar14]) {
                    pcVar22 = pcVar22 + 1;
                    if (pcVar9 <= pcVar22) goto LAB_180371e80;
                  }
                }
                puVar17 = (undefined8 *)puVar17[0xb];
              } while( true );
            }
            pcVar22 = (char *)*puVar20;
            if (pcVar22 == (char *)0x0) {
              pcVar22 = &DAT_180e57a6c;
              pcVar9 = pcVar19;
            }
            else {
              pcVar9 = (char *)puVar20[2];
            }
            if (pcVar9 == pcVar11 + -0x180ae39ff) {
              pcVar9 = pcVar9 + (longlong)pcVar22;
              if (pcVar9 <= pcVar22) {
LAB_1803716b4:
                pcVar22 = &DAT_180e57a6c;
                if ((char *)puVar20[1] != (char *)0x0) {
                  pcVar22 = (char *)puVar20[1];
                }
                uVar5 = 0xffffffffffffffff;
                do {
                  uVar5 = uVar5 + 1;
                } while (pcVar22[uVar5] != '\0');
                if (((uVar5 < 3) || (*pcVar22 != '0')) ||
                   (pcVar11 = "%X", (pcVar22[1] + 0xa8U & 0xdf) != 0)) {
                  pcVar11 = "%u";
                }
                sscanf(pcVar22,pcVar11,local_4d8);
                pcVar22 = "interpolation_element";
                do {
                  pcVar11 = pcVar22;
                  pcVar22 = pcVar11 + 1;
                } while (*pcVar22 != '\0');
                for (pcVar22 = (char *)puVar17[6]; pcVar9 = pcVar19, pcVar22 != (char *)0x0;
                    pcVar22 = *(char **)(pcVar22 + 0x58)) {
                  pcVar12 = *(char **)pcVar22;
                  if (pcVar12 == (char *)0x0) {
                    pcVar12 = &DAT_180e57a6c;
                    pcVar6 = pcVar19;
                  }
                  else {
                    pcVar6 = *(char **)(pcVar22 + 0x10);
                  }
                  if (pcVar6 == pcVar11 + -0x180aff797) {
                    pcVar6 = pcVar12 + (longlong)pcVar6;
                    pcVar9 = pcVar22;
                    if (pcVar6 <= pcVar12) break;
                    lVar14 = (longlong)"interpolation_element" - (longlong)pcVar12;
                    while (*pcVar12 == pcVar12[lVar14]) {
                      pcVar12 = pcVar12 + 1;
                      if (pcVar6 <= pcVar12) goto LAB_180371776;
                    }
                  }
                }
LAB_180371776:
                pplVar13 = &local_478;
                lVar14 = 8;
                plVar10 = alStack_460;
                do {
                  plVar1 = pplVar13[1];
                  *plVar10 = (longlong)*pplVar13;
                  plVar10[1] = (longlong)plVar1;
                  plVar1 = pplVar13[3];
                  plVar10[2] = (longlong)pplVar13[2];
                  plVar10[3] = (longlong)plVar1;
                  plVar1 = pplVar13[5];
                  plVar10[4] = (longlong)pplVar13[4];
                  plVar10[5] = (longlong)plVar1;
                  plVar1 = pplVar13[7];
                  plVar10[6] = (longlong)pplVar13[6];
                  plVar10[7] = (longlong)plVar1;
                  plVar1 = pplVar13[9];
                  plVar10[8] = (longlong)pplVar13[8];
                  plVar10[9] = (longlong)plVar1;
                  plVar1 = pplVar13[0xb];
                  plVar10[10] = (longlong)pplVar13[10];
                  plVar10[0xb] = (longlong)plVar1;
                  plVar1 = pplVar13[0xd];
                  plVar10[0xc] = (longlong)pplVar13[0xc];
                  plVar10[0xd] = (longlong)plVar1;
                  plVar1 = pplVar13[0xf];
                  plVar10[0xe] = (longlong)pplVar13[0xe];
                  plVar10[0xf] = (longlong)plVar1;
                  pplVar13 = pplVar13 + 0x10;
                  lVar14 = lVar14 + -1;
                  plVar10 = plVar10 + 0x10;
                } while (lVar14 != 0);
                local_60 = 0x400;
                local_478 = alStack_460;
                plStack_470 = alStack_460;
                local_468 = &local_60;
                do {
                  if (pcVar9 == (char *)0x0) {
                    local_4c8 = &local_4c0;
                    local_4e8 = &local_478;
                    puStack_4e0 = local_4d0;
                    local_4b0 = &LAB_1803743c0;
                    uStack_4a8 = FUN_180374370;
                    local_520 = &local_4c0;
                    local_528 = 0xffffffffffffffff;
                    uStack_4b8 = puStack_4e0;
                    local_4c0 = local_4e8;
                    FUN_1801f1f90(local_520,0,(longlong)plStack_470 - (longlong)local_478 >> 3,1);
                    return;
                  }
                  local_510 = rglVarString::vftable;
                  local_4f8 = 0;
                  local_508 = 0;
                  local_500 = 0;
                  pcVar19 = "name";
                  do {
                    pcVar22 = pcVar19;
                    pcVar19 = pcVar22 + 1;
                  } while (*pcVar19 != '\0');
                  for (puVar17 = *(undefined8 **)(pcVar9 + 0x40); puVar17 != (undefined8 *)0x0;
                      puVar17 = (undefined8 *)puVar17[6]) {
                    pcVar19 = (char *)*puVar17;
                    if (pcVar19 == (char *)0x0) {
                      pcVar11 = (char *)0x0;
                      pcVar19 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar11 = (char *)puVar17[2];
                    }
                    if (pcVar11 == pcVar22 + -0x180ae5f8f) {
                      pcVar11 = pcVar19 + (longlong)pcVar11;
                      if (pcVar11 <= pcVar19) {
LAB_1803718d0:
                        puVar15 = &DAT_180e57a6c;
                        if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
                          puVar15 = (undefined1 *)puVar17[1];
                        }
                        (*(code *)rglVarString::vftable[2])(&local_510,puVar15);
                        break;
                      }
                      lVar14 = (longlong)&DAT_180ae5f90 - (longlong)pcVar19;
                      while (*pcVar19 == pcVar19[lVar14]) {
                        pcVar19 = pcVar19 + 1;
                        if (pcVar11 <= pcVar19) goto LAB_1803718d0;
                      }
                    }
                  }
                  FUN_180371170(param_1,&local_510);
                  pcVar19 = "key_frame";
                  do {
                    pcVar22 = pcVar19;
                    pcVar19 = pcVar22 + 1;
                  } while (*pcVar19 != '\0');
                  for (puVar17 = *(undefined8 **)(pcVar9 + 0x30); puVar17 != (undefined8 *)0x0;
                      puVar17 = (undefined8 *)puVar17[0xb]) {
                    pcVar19 = (char *)*puVar17;
                    if (pcVar19 == (char *)0x0) {
                      pcVar11 = (char *)0x0;
                      pcVar19 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar11 = (char *)puVar17[2];
                    }
                    if (pcVar11 == pcVar22 + -0x180aff787) {
                      pcVar11 = pcVar19 + (longlong)pcVar11;
                      if (pcVar11 <= pcVar19) goto LAB_18037196e;
                      lVar14 = (longlong)"key_frame" - (longlong)pcVar19;
                      while (*pcVar19 == pcVar19[lVar14]) {
                        pcVar19 = pcVar19 + 1;
                        if (pcVar11 <= pcVar19) goto LAB_18037196e;
                      }
                    }
                  }
                  puVar17 = (undefined8 *)0x0;
LAB_18037196e:
                  if (puVar17 != (undefined8 *)0x0) {
                    do {
                      local_4f0 = 0;
                      pcVar19 = "frame";
                      do {
                        pcVar22 = pcVar19;
                        pcVar19 = pcVar22 + 1;
                      } while (*pcVar19 != '\0');
                      puVar20 = (undefined8 *)puVar17[8];
LAB_1803719a0:
                      if (puVar20 != (undefined8 *)0x0) {
                        pcVar19 = (char *)*puVar20;
                        if (pcVar19 == (char *)0x0) {
                          pcVar11 = (char *)0x0;
                          pcVar19 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar11 = (char *)puVar20[2];
                        }
                        if (pcVar11 != pcVar22 + -0x180ae3a13) goto LAB_180371a73;
                        pcVar11 = pcVar11 + (longlong)pcVar19;
                        if (pcVar19 < pcVar11) {
                          lVar14 = (longlong)"frame" - (longlong)pcVar19;
                          while (*pcVar19 == pcVar19[lVar14]) {
                            pcVar19 = pcVar19 + 1;
                            if (pcVar11 <= pcVar19) goto LAB_1803719f4;
                          }
                          goto LAB_180371a73;
                        }
LAB_1803719f4:
                        pcVar19 = &DAT_180e57a6c;
                        if ((char *)puVar20[1] != (char *)0x0) {
                          pcVar19 = (char *)puVar20[1];
                        }
                        uVar5 = 0xffffffffffffffff;
                        do {
                          uVar5 = uVar5 + 1;
                        } while (pcVar19[uVar5] != '\0');
                        if (((uVar5 < 3) || (*pcVar19 != '0')) ||
                           (pcVar22 = "%X", (pcVar19[1] + 0xa8U & 0xdf) != 0)) {
                          pcVar22 = "%u";
                        }
                        sscanf(pcVar19,pcVar22,local_518);
                      }
                      pcVar19 = "value";
                      do {
                        pcVar22 = pcVar19;
                        pcVar19 = pcVar22 + 1;
                      } while (*pcVar19 != '\0');
                      for (puVar20 = (undefined8 *)puVar17[8]; puVar20 != (undefined8 *)0x0;
                          puVar20 = (undefined8 *)puVar20[6]) {
                        pcVar19 = (char *)*puVar20;
                        if (pcVar19 == (char *)0x0) {
                          pcVar11 = (char *)0x0;
                          pcVar19 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar11 = (char *)puVar20[2];
                        }
                        if (pcVar11 == pcVar22 + -0x180ae972b) {
                          pcVar11 = pcVar11 + (longlong)pcVar19;
                          if (pcVar11 <= pcVar19) {
LAB_180371ab4:
                            pcVar19 = &DAT_180e57a6c;
                            if ((char *)puVar20[1] != (char *)0x0) {
                              pcVar19 = (char *)puVar20[1];
                            }
                            sscanf(pcVar19,"%f",&local_4e8);
                            break;
                          }
                          lVar14 = (longlong)"value" - (longlong)pcVar19;
                          while (*pcVar19 == pcVar19[lVar14]) {
                            pcVar19 = pcVar19 + 1;
                            if (pcVar11 <= pcVar19) goto LAB_180371ab4;
                          }
                        }
                      }
                      xml_parse_vec2_string(puVar17,"tangent",&local_4f0);
                      local_4c0._0_4_ = local_518[0];
                      local_4c0._4_4_ = local_4e8._0_4_;
                      uStack_4b8 = (undefined4 *)local_4f0;
                      lVar14 = puVar17[0xb];
                      pcVar19 = "frame";
                      do {
                        pcVar22 = pcVar19;
                        pcVar19 = pcVar22 + 1;
                      } while (*pcVar19 != '\0');
                      for (puVar17 = *(undefined8 **)(lVar14 + 0x40); puVar17 != (undefined8 *)0x0;
                          puVar17 = (undefined8 *)puVar17[6]) {
                        pcVar19 = (char *)*puVar17;
                        if (pcVar19 == (char *)0x0) {
                          pcVar11 = (char *)0x0;
                          pcVar19 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar11 = (char *)puVar17[2];
                        }
                        if (pcVar11 == pcVar22 + -0x180ae3a13) {
                          pcVar11 = pcVar11 + (longlong)pcVar19;
                          if (pcVar11 <= pcVar19) {
LAB_180371b75:
                            pcVar19 = &DAT_180e57a6c;
                            if ((char *)puVar17[1] != (char *)0x0) {
                              pcVar19 = (char *)puVar17[1];
                            }
                            uVar5 = 0xffffffffffffffff;
                            do {
                              uVar5 = uVar5 + 1;
                            } while (pcVar19[uVar5] != '\0');
                            if (((uVar5 < 3) || (*pcVar19 != '0')) ||
                               (pcVar22 = "%X", (pcVar19[1] + 0xa8U & 0xdf) != 0)) {
                              pcVar22 = "%u";
                            }
                            sscanf(pcVar19,pcVar22,local_518);
                            break;
                          }
                          lVar16 = (longlong)"frame" - (longlong)pcVar19;
                          while (*pcVar19 == pcVar19[lVar16]) {
                            pcVar19 = pcVar19 + 1;
                            if (pcVar11 <= pcVar19) goto LAB_180371b75;
                          }
                        }
                      }
                      lVar16 = xml_find_attribute(lVar14,"value");
                      if (lVar16 != 0) {
                        pcVar19 = &DAT_180e57a6c;
                        if (*(char **)(lVar16 + 8) != (char *)0x0) {
                          pcVar19 = *(char **)(lVar16 + 8);
                        }
                        sscanf(pcVar19,"%f",&local_4e8);
                      }
                      xml_parse_vec2_string(lVar14,"tangent",&local_4f0);
                      local_4b0 = (undefined1 *)CONCAT44(local_4b0._4_4_,local_518[0]);
                      uStack_4a8 = (code *)local_4f0;
                      uVar4 = uStack_4a8;
                      local_498 = (undefined4)local_4c0;
                      uStack_494 = local_4c0._4_4_;
                      uStack_490 = (undefined4)uStack_4b8;
                      uStack_48c = uStack_4b8._4_4_;
                      uStack_4a8._0_4_ = (undefined4)local_4f0;
                      uStack_4a8._4_4_ = (undefined4)((ulonglong)local_4f0 >> 0x20);
                      local_488 = local_518[0];
                      uStack_484 = local_4e8._0_4_;
                      uStack_480 = (undefined4)uStack_4a8;
                      uStack_47c = uStack_4a8._4_4_;
                      uStack_4a8 = (code *)uVar4;
                      lVar16 = FUN_180373c60((longlong)param_1 + 8,&local_510);
                      FUN_1802fd440(lVar16 + 8,&local_498);
                      puVar17 = *(undefined8 **)(lVar14 + 0x58);
                      if (puVar17 == (undefined8 *)0x0) break;
                    } while( true );
                  }
                  lVar14 = FUN_180373c60((longlong)param_1 + 8,&local_510);
                  plVar1 = plStack_470;
                  plVar10 = local_478;
                  if (plStack_470 < local_468) {
                    *plStack_470 = lVar14;
                    plVar8 = plStack_470;
                  }
                  else {
                    lVar16 = (longlong)plStack_470 - (longlong)local_478 >> 3;
                    if (lVar16 == 0) {
                      lVar16 = 1;
LAB_180371cc1:
                      _Dst = (longlong *)((longlong)alStack_460 + local_60);
                      local_60 = local_60 + lVar16 * 8;
                    }
                    else {
                      lVar16 = lVar16 * 2;
                      if (lVar16 != 0) goto LAB_180371cc1;
                      _Dst = (longlong *)0x0;
                    }
                    plVar8 = _Dst;
                    if (local_478 != plStack_470) {
                      pvVar7 = memmove(_Dst,local_478,(longlong)plStack_470 - (longlong)local_478);
                      plVar8 = (longlong *)
                               ((longlong)pvVar7 + ((longlong)plVar1 - (longlong)plVar10 >> 3) * 8);
                    }
                    *plVar8 = lVar14;
                    local_468 = _Dst + lVar16;
                    local_478 = _Dst;
                  }
                  plStack_470 = plVar8 + 1;
                  pcVar9 = *(char **)(pcVar9 + 0x58);
                  local_510 = rglVarString::vftable;
                  if (local_508 != 0) {
                    FUN_18074b280();
                  }
                  local_508 = 0;
                  local_4f8 = local_4f8 & 0xffffffff00000000;
                  local_510 = rglString_base::vftable;
                  param_1 = local_4c8;
                } while( true );
              }
              lVar14 = (longlong)"version" - (longlong)pcVar22;
              while (*pcVar22 == pcVar22[lVar14]) {
                pcVar22 = pcVar22 + 1;
                if (pcVar9 <= pcVar22) goto LAB_1803716b4;
              }
            }
            puVar20 = (undefined8 *)puVar20[6];
          } while( true );
        }
        lVar14 = (longlong)"interpolation_data" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar14]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar9 <= pcVar11) goto LAB_180371630;
        }
      }
      puVar17 = (undefined8 *)puVar17[0xb];
    } while (puVar17 != (undefined8 *)0x0);
  }
  return;
LAB_1803720a3:
  puVar21 = (undefined8 *)puVar21[6];
  goto LAB_180371fd3;
LAB_180371a73:
  puVar20 = (undefined8 *)puVar20[6];
  goto LAB_1803719a0;
}




/* FUN_180372200 @ 0x180372200 */

void FUN_180372200(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1 + 8;
  for (lVar2 = *(longlong *)(param_1 + 0x10); lVar2 != lVar1; lVar2 = FUN_180772760(lVar2)) {
    *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(lVar2 + 0x48);
    *(undefined8 *)(lVar2 + 0x70) = *(undefined8 *)(lVar2 + 0x68);
    FUN_180374d30();
    *(undefined8 *)(lVar2 + 0x90) = *(undefined8 *)(lVar2 + 0x88);
  }
  FUN_180373fe0(lVar1,*(undefined8 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x10) = lVar1;
  return;
}




/* FUN_180372290 @ 0x180372290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180372290(longlong param_1,int param_2,float param_3,ulonglong param_4,char param_5)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  longlong lVar10;
  int *piVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_res8;
  float fStackX_c;
  uint local_res20;
  uint uStackX_24;
  undefined8 local_c8;
  int local_b8;
  float local_b4;
  ulonglong local_b0;
  int local_a8;
  float local_a4;
  undefined8 local_a0;
  longlong local_98;
  longlong lStack_90;
  undefined8 local_88;
  undefined4 local_80;
  
  uVar7 = DAT_180b28980;
  bVar2 = false;
  uVar18 = 0;
  uVar17 = 0;
  plVar1 = (longlong *)(param_1 + 8);
  lVar14 = *(longlong *)(param_1 + 0x10);
  piVar11 = (int *)*plVar1;
  uStackX_24 = (uint)(param_4 >> 0x20);
  local_res20 = (uint)param_4;
  uVar6 = uVar18;
  uVar12 = uVar18;
  if (lVar14 - (longlong)piVar11 >> 5 != 0) {
    do {
      if (*(int *)(uVar6 + (longlong)piVar11) == param_2) {
        *(float *)(uVar6 + 4 + (longlong)piVar11) = param_3;
        *(ulonglong *)(uVar6 + 8 + *plVar1) = param_4;
        bVar2 = true;
        piVar11 = (int *)*plVar1;
      }
      if (*(int *)(uVar6 + 0x10 + (longlong)piVar11) == param_2) {
        *(float *)(uVar6 + 0x14 + (longlong)piVar11) = param_3;
        *(ulonglong *)(uVar6 + 0x18 + *plVar1) = CONCAT44(uStackX_24 ^ uVar7,local_res20 ^ uVar7);
        bVar2 = true;
      }
      uVar19 = (int)uVar12 + 1;
      lVar14 = *(longlong *)(param_1 + 0x10);
      piVar11 = (int *)*plVar1;
      uVar6 = uVar6 + 0x20;
      uVar12 = (ulonglong)uVar19;
    } while ((ulonglong)(longlong)(int)uVar19 < (ulonglong)(lVar14 - (longlong)piVar11 >> 5));
    if (bVar2) {
      return;
    }
  }
  lVar14 = lVar14 - (longlong)piVar11 >> 5;
  local_b8 = param_2;
  local_b4 = param_3;
  local_b0 = param_4;
  local_a4 = param_3;
  if (lVar14 == 0) {
    local_a0 = CONCAT44(uStackX_24 ^ uVar7,local_res20 ^ uVar7);
    local_a8 = param_2;
    FUN_1802fd440(plVar1,&local_b8);
    return;
  }
  if ((lVar14 == 1) && (iVar5 = *piVar11, iVar5 == piVar11[4])) {
    if (param_2 < iVar5) {
      iVar5 = iVar5 - param_2;
      *piVar11 = param_2;
      *(float *)(*plVar1 + 4) = param_3;
      *(ulonglong *)(*plVar1 + 8) = param_4;
    }
    else {
      iVar5 = param_2 - iVar5;
      piVar11[4] = param_2;
      *(float *)(*plVar1 + 0x14) = param_3;
      *(ulonglong *)(*plVar1 + 0x18) = CONCAT44(uStackX_24 ^ uVar7,local_res20 ^ uVar7);
    }
    if (param_5 == '\0') {
      return;
    }
    *(ulonglong *)(*plVar1 + 8) = (ulonglong)(uint)((float)iVar5 * DAT_180b26ad8);
    *(ulonglong *)(*plVar1 + 0x18) = (ulonglong)(uint)((float)iVar5 * DAT_180b27614);
    return;
  }
  local_a8 = *piVar11;
  if (param_2 <= local_a8) {
    if (param_5 != '\0') {
      local_b0 = (ulonglong)(uint)((float)(local_a8 - param_2) * DAT_180b26ad8);
    }
    local_a4 = (float)piVar11[1];
    fVar21 = (float)(piVar11[3] ^ uVar7);
    fVar22 = (float)(piVar11[2] ^ uVar7);
    local_a0 = CONCAT44(fVar21,fVar22);
    if (param_5 != '\0') {
      fVar23 = fVar21 * fVar21 + fVar22 * fVar22;
      auVar20 = rsqrtss(ZEXT416((uint)(fVar22 * fVar22)),ZEXT416((uint)fVar23));
      fVar21 = auVar20._0_4_;
      local_a0 = (ulonglong)
                 (uint)(_DAT_180b27fa0 * fVar21 * (_DAT_180b28510 - fVar23 * fVar21 * fVar21) *
                        fVar22 * (float)(local_a8 - param_2) * DAT_180b26ad8);
    }
LAB_180372a6c:
    FUN_180373a50(plVar1,piVar11,&local_b8);
    return;
  }
  lVar14 = (longlong)(int)lVar14;
  if (piVar11[lVar14 * 8 + -4] <= param_2) {
    local_b8 = piVar11[lVar14 * 8 + -4];
    local_b4 = (float)piVar11[lVar14 * 8 + -3];
    local_b0 = CONCAT44(piVar11[lVar14 * 8 + -1] ^ uVar7,piVar11[lVar14 * 8 + -2] ^ uVar7);
    if (param_5 != '\0') {
      local_b0 = (ulonglong)(uint)((float)(param_2 - local_b8) * DAT_180b26ad8);
    }
    local_a0 = CONCAT44(uStackX_24 ^ uVar7,local_res20 ^ uVar7);
    if (param_5 != '\0') {
      local_a0 = (ulonglong)(uint)((float)(param_2 - local_b8) * DAT_180b27614);
    }
    piVar11 = *(int **)(param_1 + 0x10);
    local_a8 = param_2;
    goto LAB_180372a6c;
  }
  local_98 = 0;
  lStack_90 = 0;
  local_88 = 0;
  local_80 = 5;
  FUN_180373280(param_1,1000,&local_98);
  lVar14 = local_98;
  uVar6 = 0xffffffff;
  iVar5 = -1;
  piVar11 = (int *)*plVar1;
  uVar13 = *(longlong *)(param_1 + 0x10) - (longlong)piVar11 >> 5;
  piVar9 = piVar11;
  uVar12 = uVar18;
  if (uVar13 != 0) {
    do {
      if ((*piVar9 < param_2) && (param_2 < piVar9[4])) {
        uVar6 = uVar12;
      }
      iVar5 = (int)uVar6;
      uVar19 = (int)uVar12 + 1;
      piVar9 = piVar9 + 8;
      uVar12 = (ulonglong)uVar19;
    } while ((ulonglong)(longlong)(int)uVar19 < uVar13);
  }
  lVar15 = (longlong)iVar5;
  lVar16 = lVar15 * 0x20;
  local_a8 = piVar11[lVar15 * 8 + 4];
  iVar5 = piVar11[lVar15 * 8];
  local_a4 = (float)piVar11[lVar15 * 8 + 5];
  local_a0 = *(ulonglong *)(piVar11 + lVar15 * 8 + 6);
  piVar11[lVar15 * 8 + 4] = param_2;
  *(float *)(lVar16 + 0x14 + *plVar1) = param_3;
  local_c8 = CONCAT44(uStackX_24 ^ uVar7,local_res20 ^ uVar7);
  *(undefined8 *)(lVar16 + 0x18 + *plVar1) = local_c8;
  if (param_5 == '\0') goto LAB_180372969;
  lVar15 = *plVar1;
  fVar22 = *(float *)(lVar16 + 4 + lVar15);
  fVar21 = local_a4;
  if (fVar22 <= local_a4) {
    fVar21 = fVar22;
  }
  fVar22 = *(float *)(lVar16 + 4 + lVar15);
  fVar23 = local_a4;
  if (local_a4 <= fVar22) {
    fVar23 = fVar22;
  }
  local_a0._4_4_ = (float)(local_a0 >> 0x20);
  if ((param_3 <= fVar21) || (fVar23 <= param_3)) {
    fVar22 = (float)(param_2 - *(int *)(lVar16 + lVar15));
    *(ulonglong *)(lVar16 + 0x18 + lVar15) = (ulonglong)(uint)(fVar22 * DAT_180b27614);
    lVar15 = *plVar1;
    fVar23 = DAT_180b26e1c / (float)(local_a8 - iVar5);
    *(float *)(lVar16 + 0xc + lVar15) = fVar23 * *(float *)(lVar16 + 0xc + lVar15);
    *(float *)(lVar16 + 8 + lVar15) = fVar23 * *(float *)(lVar16 + 8 + lVar15) * fVar22;
    *(float *)(lVar16 + 0xc + lVar15) = fVar22 * *(float *)(lVar16 + 0xc + lVar15);
    fVar22 = (float)(local_a8 - param_2);
    local_res8 = fVar22 * DAT_180b26ad8;
    fStackX_c = 0.0;
    fVar21 = fVar23 * (float)local_a0 * fVar22;
    fVar22 = fVar23 * local_a0._4_4_ * fVar22;
  }
  else {
    fVar22 = (float)param_2;
    lVar10 = (lStack_90 - local_98) / 6 + (lStack_90 - local_98 >> 0x3f);
    uVar13 = (lVar10 >> 1) - (lVar10 >> 0x3f);
    uVar12 = uVar13 & 0xffffffff;
    uVar6 = uVar18;
    uVar7 = uVar17;
    if (0 < (int)uVar13) {
      do {
        iVar3 = (uint)uVar12 - (int)uVar6;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        uVar7 = (iVar3 >> 1) + (int)uVar6;
        bVar2 = *(float *)(local_98 + (longlong)(int)uVar7 * 0xc) < fVar22;
        uVar19 = uVar7;
        if (bVar2) {
          uVar19 = (uint)uVar12;
        }
        uVar12 = (ulonglong)uVar19;
        if (bVar2) {
          uVar6 = (ulonglong)(uVar7 + 1);
        }
        uVar7 = (uint)uVar6;
      } while ((int)uVar7 < (int)uVar19);
    }
    uVar6 = uVar13 & 0xffffffff;
    if (0 < (int)uVar13) {
      do {
        uVar19 = (uint)uVar18;
        iVar3 = (int)uVar6 - uVar19;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        uVar8 = (iVar3 >> 1) + uVar19;
        if (fVar22 < *(float *)(local_98 + (longlong)(int)uVar8 * 0xc)) {
          uVar6 = (ulonglong)uVar8;
        }
        uVar17 = uVar8 + 1;
        if (fVar22 < *(float *)(local_98 + (longlong)(int)uVar8 * 0xc)) {
          uVar17 = uVar19;
        }
        uVar18 = (ulonglong)uVar17;
      } while ((int)uVar17 < (int)uVar6);
    }
    uVar6 = (ulonglong)(int)uVar7;
    if (uVar6 == uVar13) {
      local_c8._0_4_ = DAT_180b27598;
      local_c8._4_4_ = DAT_180b27598;
      if (local_98 != lStack_90) {
        uVar4 = *(undefined8 *)(lStack_90 + -8);
        goto LAB_18037277d;
      }
    }
    else {
      if ((float)((uint)(*(float *)(local_98 + (longlong)(int)uVar17 * 0xc) - fVar22) &
                 DAT_180b28950) <=
          (float)((uint)(*(float *)(local_98 + uVar6 * 0xc) - fVar22) & DAT_180b28950)) {
        uVar4 = *(undefined8 *)(local_98 + 4 + (longlong)(int)uVar17 * 0xc);
      }
      else {
        uVar4 = *(undefined8 *)(local_98 + 4 + uVar6 * 0xc);
      }
LAB_18037277d:
      local_c8._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
      local_c8._0_4_ = (float)uVar4;
    }
    fVar21 = (float)local_c8 * (float)local_c8 + local_c8._4_4_ * local_c8._4_4_;
    auVar20 = rsqrtss(ZEXT416((uint)(local_c8._4_4_ * local_c8._4_4_)),ZEXT416((uint)fVar21));
    fVar22 = auVar20._0_4_;
    fVar21 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar21 * fVar22 * fVar22);
    fVar24 = (float)local_c8 * fVar21;
    fVar21 = local_c8._4_4_ * fVar21;
    fVar22 = (float)(param_2 - *(int *)(lVar16 + lVar15));
    local_c8 = CONCAT44(fVar21 * fVar22 * DAT_180b27614,fVar24 * fVar22 * DAT_180b27614);
    *(undefined8 *)(lVar16 + 0x18 + lVar15) = local_c8;
    lVar15 = *plVar1;
    fVar23 = DAT_180b26e1c / (float)(local_a8 - iVar5);
    *(float *)(lVar16 + 0xc + lVar15) = fVar23 * *(float *)(lVar16 + 0xc + lVar15);
    *(float *)(lVar16 + 8 + lVar15) = fVar23 * *(float *)(lVar16 + 8 + lVar15) * fVar22;
    *(float *)(lVar16 + 0xc + lVar15) = fVar22 * *(float *)(lVar16 + 0xc + lVar15);
    fVar22 = (float)(local_a8 - param_2);
    fStackX_c = fVar22 * fVar21 * DAT_180b26ad8;
    local_res8 = fVar22 * fVar24 * DAT_180b26ad8;
    fVar21 = fVar23 * (float)local_a0 * fVar22;
    fVar22 = fVar23 * local_a0._4_4_ * fVar22;
  }
  local_b0 = CONCAT44(fStackX_c,local_res8);
  local_a0 = CONCAT44(fVar22,fVar21);
LAB_180372969:
  FUN_180373a50(plVar1,*plVar1 + 0x20 + lVar16,&local_b8);
  if (lVar14 == 0) {
    return;
  }
  FUN_18074b280(lVar14);
  return;
}




/* FUN_180372ab0 @ 0x180372ab0 */

void FUN_180372ab0(longlong param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  piVar10 = *(int **)(param_1 + 8);
  if (param_2 == *piVar10) {
    piVar4 = *(int **)(param_1 + 0x10);
    if ((piVar4 <= piVar10 + 8) ||
       (lVar8 = (longlong)piVar4 - (longlong)(piVar10 + 8) >> 5, lVar8 < 1)) goto LAB_180372d04;
    do {
      lVar8 = lVar8 + -1;
      *(undefined8 *)piVar10 = *(undefined8 *)(piVar10 + 8);
      *(undefined8 *)(piVar10 + 2) = *(undefined8 *)(piVar10 + 10);
      *(undefined8 *)(piVar10 + 4) = *(undefined8 *)(piVar10 + 0xc);
      *(undefined8 *)(piVar10 + 6) = *(undefined8 *)(piVar10 + 0xe);
      piVar10 = piVar10 + 8;
    } while (0 < lVar8);
  }
  else {
    uVar11 = *(longlong *)(param_1 + 0x10) - (longlong)piVar10 >> 5;
    if (param_2 == piVar10[(longlong)(int)uVar11 * 8 + -4]) {
      FUN_180373c10(param_1 + 8,piVar10 + (uVar11 + 1) * 8);
      return;
    }
    iVar5 = 0;
    iVar3 = -1;
    iVar14 = -1;
    iVar7 = 0;
    piVar4 = piVar10;
    if (uVar11 != 0) {
      do {
        iVar1 = iVar7;
        if (*piVar4 != param_2) {
          iVar1 = iVar14;
        }
        iVar14 = iVar1;
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 8;
      } while ((ulonglong)(longlong)iVar7 < uVar11);
      if (uVar11 != 0) {
        piVar4 = piVar10 + 4;
        iVar7 = -1;
        do {
          iVar1 = *piVar4;
          piVar4 = piVar4 + 8;
          iVar3 = iVar5;
          if (iVar1 != param_2) {
            iVar3 = iVar7;
          }
          iVar5 = iVar5 + 1;
          iVar7 = iVar3;
        } while ((ulonglong)(longlong)iVar5 < uVar11);
      }
    }
    if (iVar14 == -1) {
      return;
    }
    lVar12 = (longlong)iVar14;
    lVar13 = lVar12 * 0x20;
    lVar8 = (longlong)iVar3;
    lVar9 = lVar8 * 0x20;
    iVar3 = piVar10[lVar12 * 8 + 4];
    iVar14 = piVar10[lVar12 * 8];
    fVar15 = (float)piVar10[lVar8 * 8 + 5];
    iVar5 = piVar10[lVar8 * 8 + 4];
    iVar7 = piVar10[lVar8 * 8];
    fVar17 = (float)(iVar3 - piVar10[lVar8 * 8]);
    if (((float)piVar10[lVar12 * 8 + 5] <= fVar15) ||
       (fVar15 < (float)piVar10[lVar8 * 8 + 1] || fVar15 == (float)piVar10[lVar8 * 8 + 1])) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    piVar10[lVar8 * 8 + 4] = iVar3;
    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x14 + lVar9) =
         *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x14 + lVar13);
    *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x18 + lVar9) =
         *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x18 + lVar13);
    lVar8 = *(longlong *)(param_1 + 8);
    if (bVar2) {
      fVar15 = DAT_180b26e1c / (float)(iVar5 - iVar7);
      fVar16 = DAT_180b26e1c / (float)(iVar3 - iVar14);
      *(float *)(lVar9 + 0xc + lVar8) = fVar15 * *(float *)(lVar9 + 0xc + lVar8);
      *(float *)(lVar9 + 0xc + lVar8) = fVar17 * *(float *)(lVar9 + 0xc + lVar8);
      *(float *)(lVar9 + 8 + lVar8) = fVar15 * *(float *)(lVar9 + 8 + lVar8) * fVar17;
      *(float *)(lVar9 + 0x1c + lVar8) = fVar16 * *(float *)(lVar9 + 0x1c + lVar8);
      *(float *)(lVar9 + 0x18 + lVar8) = fVar16 * *(float *)(lVar9 + 0x18 + lVar8) * fVar17;
      *(float *)(lVar9 + 0x1c + lVar8) = fVar17 * *(float *)(lVar9 + 0x1c + lVar8);
    }
    puVar6 = (undefined8 *)(lVar8 + lVar13);
    piVar4 = *(int **)(param_1 + 0x10);
    if ((piVar4 <= puVar6 + 4) ||
       (lVar8 = (longlong)piVar4 - (longlong)(puVar6 + 4) >> 5, lVar8 < 1)) goto LAB_180372d04;
    do {
      lVar8 = lVar8 + -1;
      *puVar6 = puVar6[4];
      puVar6[1] = puVar6[5];
      puVar6[2] = puVar6[6];
      puVar6[3] = puVar6[7];
      puVar6 = puVar6 + 4;
    } while (0 < lVar8);
  }
  piVar4 = *(int **)(param_1 + 0x10);
LAB_180372d04:
  *(int **)(param_1 + 0x10) = piVar4 + -8;
  return;
}




/* FUN_180372d20 @ 0x180372d20 */

void FUN_180372d20(longlong param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  undefined8 param_6)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(longlong *)(param_1 + 8) + (longlong)param_2 * 0x20);
  if (param_3 != 0) {
    puVar1 = puVar1 + 4;
  }
  puVar1[1] = param_5;
  *puVar1 = param_4;
  *(undefined8 *)(puVar1 + 2) = param_6;
  return;
}




/* FUN_180372d60 @ 0x180372d60 */

void FUN_180372d60(longlong param_1,uint param_2,longlong *param_3)

{
  float fVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  longlong lVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_res10;
  
  fVar15 = DAT_180b26e1c;
  lVar6 = *(longlong *)(param_1 + 0x10);
  lVar10 = *(longlong *)(param_1 + 8);
  pfVar4 = (float *)*param_3;
  pfVar8 = (float *)0x0;
  uVar12 = 0;
  param_3[1] = (longlong)pfVar4;
  uVar11 = (lVar6 - lVar10 >> 5) * (ulonglong)param_2 + 1;
  pfVar9 = pfVar4;
  pfVar3 = pfVar4;
  if ((ulonglong)(param_3[2] - (longlong)pfVar4 >> 3) < uVar11) {
    pfVar7 = pfVar4;
    pfVar3 = pfVar8;
    if (uVar11 != 0) {
      pfVar3 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 8,(char)param_3[3]);
      pfVar4 = (float *)param_3[1];
      pfVar7 = (float *)*param_3;
    }
    pfVar9 = pfVar3;
    if (pfVar7 != pfVar4) {
      do {
        uVar2 = *(undefined8 *)pfVar7;
        pfVar7 = pfVar7 + 2;
        *(undefined8 *)pfVar9 = uVar2;
        pfVar9 = pfVar9 + 2;
      } while (pfVar7 != pfVar4);
      pfVar7 = (float *)*param_3;
    }
    if (pfVar7 != (float *)0x0) {
      FUN_18074b280();
    }
    param_3[2] = (longlong)(pfVar3 + uVar11 * 2);
    *param_3 = (longlong)pfVar3;
    param_3[1] = (longlong)pfVar9;
  }
  fVar14 = DAT_180b270fc;
  lVar6 = *(longlong *)(param_1 + 8);
  local_res10 = 0;
  pfVar4 = pfVar8;
  if (*(longlong *)(param_1 + 0x10) - lVar6 >> 5 != 0) {
    do {
      fVar20 = 0.0;
      do {
        fVar21 = *(float *)(lVar6 + 4 + (longlong)pfVar4);
        fVar1 = *(float *)(lVar6 + 0x14 + (longlong)pfVar4);
        fVar13 = fVar15 - fVar20;
        fVar17 = (float)*(int *)(lVar6 + 0x10 + (longlong)pfVar4);
        fVar19 = fVar13 * fVar13 * fVar13;
        fVar16 = fVar13 * fVar14 * fVar13 * fVar20;
        fVar18 = fVar13 * fVar14 * fVar20 * fVar20;
        fVar13 = fVar20 * fVar20 * fVar20;
        fVar17 = ((float)*(int *)(lVar6 + (longlong)pfVar4) +
                 *(float *)(lVar6 + 8 + (longlong)pfVar4)) * fVar16 +
                 fVar19 * (float)*(int *)(lVar6 + (longlong)pfVar4) +
                 (fVar17 + *(float *)(lVar6 + 0x18 + (longlong)pfVar4)) * fVar18 + fVar13 * fVar17;
        fVar21 = (fVar21 + *(float *)(lVar6 + 0xc + (longlong)pfVar4)) * fVar16 + fVar19 * fVar21 +
                 (fVar1 + *(float *)(lVar6 + 0x1c + (longlong)pfVar4)) * fVar18 + fVar13 * fVar1;
        if (pfVar9 < (float *)param_3[2]) {
          param_3[1] = (longlong)(pfVar9 + 2);
          *pfVar9 = fVar17;
          pfVar9[1] = fVar21;
          pfVar9 = (float *)param_3[1];
          pfVar3 = (float *)*param_3;
        }
        else {
          pfVar7 = (float *)*param_3;
          lVar10 = (longlong)pfVar9 - (longlong)pfVar7 >> 3;
          if (lVar10 == 0) {
            lVar10 = 1;
LAB_180373000:
            pfVar5 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,(char)param_3[3]);
            pfVar9 = (float *)param_3[1];
            pfVar7 = (float *)*param_3;
            pfVar3 = pfVar5;
          }
          else {
            lVar10 = lVar10 * 2;
            pfVar5 = pfVar8;
            pfVar3 = pfVar8;
            if (lVar10 != 0) goto LAB_180373000;
          }
          for (; pfVar7 != pfVar9; pfVar7 = pfVar7 + 2) {
            *(undefined8 *)pfVar5 = *(undefined8 *)pfVar7;
            pfVar5 = pfVar5 + 2;
          }
          pfVar9 = pfVar5 + 2;
          *pfVar5 = fVar17;
          pfVar5[1] = fVar21;
          if (*param_3 != 0) {
            FUN_18074b280();
          }
          *param_3 = (longlong)pfVar3;
          param_3[2] = (longlong)(pfVar3 + lVar10 * 2);
          param_3[1] = (longlong)pfVar9;
        }
        fVar20 = fVar20 + fVar15 / (float)param_2;
      } while (fVar20 <= fVar15);
      local_res10 = local_res10 + 1;
      lVar6 = *(longlong *)(param_1 + 8);
      pfVar4 = pfVar4 + 8;
    } while ((ulonglong)(longlong)local_res10 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar6 >> 5));
  }
  if (pfVar3 != pfVar9) {
    lVar10 = (longlong)pfVar9 - (longlong)pfVar3 >> 3;
    for (lVar6 = lVar10; lVar6 != 0; lVar6 = lVar6 >> 1) {
      uVar12 = (int)pfVar8 + 1;
      pfVar8 = (float *)(ulonglong)uVar12;
    }
    FUN_180374400(pfVar3,pfVar9,(longlong)(int)(uVar12 - 1) * 2,0);
    if (lVar10 < 0x1d) {
      FUN_180374280(pfVar3,pfVar9);
    }
    else {
      pfVar4 = pfVar3 + 0x38;
      FUN_180374280(pfVar3,pfVar4);
      if (pfVar4 != pfVar9) {
        pfVar3 = pfVar4 + -2;
        do {
          fVar15 = pfVar3[2];
          fVar14 = *pfVar3;
          fVar20 = pfVar3[3];
          pfVar8 = pfVar4;
          if (fVar15 < fVar14) {
            do {
              *pfVar8 = fVar14;
              pfVar8[1] = *(float *)((longlong)pfVar8 + ((longlong)pfVar3 - (longlong)pfVar4) + 4);
              pfVar8 = pfVar8 + -2;
              fVar14 = *(float *)((longlong)pfVar8 + ((longlong)pfVar3 - (longlong)pfVar4));
            } while (fVar15 < fVar14);
          }
          pfVar4 = pfVar4 + 2;
          *pfVar8 = fVar15;
          pfVar3 = pfVar3 + 2;
          pfVar8[1] = fVar20;
        } while (pfVar4 != pfVar9);
      }
    }
  }
  pfVar9 = (float *)param_3[1];
  pfVar4 = (float *)*param_3;
  if ((pfVar4 != pfVar9) && (pfVar4 + 2 != pfVar9)) {
    pfVar3 = pfVar4 + 2;
    fVar15 = *pfVar4;
    do {
      pfVar8 = pfVar3;
      if (fVar15 == *pfVar8) {
        pfVar3 = pfVar4;
        if (pfVar4 != pfVar9) {
          while (pfVar4 = pfVar4 + 2, pfVar4 != pfVar9) {
            if (*pfVar4 != *pfVar3) {
              pfVar3[2] = *pfVar4;
              pfVar3[3] = pfVar4[1];
              pfVar3 = pfVar3 + 2;
            }
          }
          pfVar9 = pfVar3 + 2;
        }
        break;
      }
      pfVar3 = pfVar8 + 2;
      pfVar4 = pfVar8;
      fVar15 = *pfVar8;
    } while (pfVar8 + 2 != pfVar9);
  }
  pfVar4 = (float *)param_3[1];
  if (pfVar9 != pfVar4) {
    param_3[1] = (longlong)pfVar4 - ((longlong)pfVar4 - (longlong)pfVar9 & 0xfffffffffffffff8U);
  }
  return;
}




/* FUN_180373280 @ 0x180373280 */

void FUN_180373280(longlong param_1,uint param_2,longlong *param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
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
  int local_res10;
  undefined4 uStack_e4;
  
  fVar12 = DAT_180b26e1c;
  lVar7 = *(longlong *)(param_1 + 0x10);
  lVar9 = *(longlong *)(param_1 + 8);
  pfVar4 = (float *)0x0;
  uVar10 = 0;
  pfVar5 = (float *)*param_3;
  param_3[1] = (longlong)pfVar5;
  uVar11 = (lVar7 - lVar9 >> 5) * (ulonglong)param_2 + 1;
  pfVar8 = pfVar5;
  pfVar2 = pfVar5;
  if ((ulonglong)((param_3[2] - (longlong)pfVar5) / 0xc) < uVar11) {
    pfVar6 = pfVar5;
    pfVar2 = pfVar4;
    if (uVar11 != 0) {
      pfVar2 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0xc,(char)param_3[3]);
      pfVar5 = (float *)*param_3;
      pfVar6 = (float *)param_3[1];
    }
    pfVar8 = pfVar2;
    if (pfVar5 != pfVar6) {
      do {
        *(undefined8 *)pfVar8 = *(undefined8 *)pfVar5;
        pfVar3 = pfVar5 + 2;
        pfVar5 = pfVar5 + 3;
        pfVar8[2] = *pfVar3;
        pfVar8 = pfVar8 + 3;
      } while (pfVar5 != pfVar6);
      pfVar5 = (float *)*param_3;
    }
    if (pfVar5 != (float *)0x0) {
      FUN_18074b280();
    }
    *param_3 = (longlong)pfVar2;
    param_3[2] = (longlong)(pfVar2 + uVar11 * 3);
    param_3[1] = (longlong)pfVar8;
  }
  lVar7 = *(longlong *)(param_1 + 8);
  local_res10 = 0;
  pfVar5 = pfVar4;
  if (*(longlong *)(param_1 + 0x10) - lVar7 >> 5 != 0) {
    do {
      fVar22 = 0.0;
      do {
        fVar14 = *(float *)(lVar7 + 0x14 + (longlong)pfVar5);
        fVar1 = *(float *)(lVar7 + 4 + (longlong)pfVar5);
        fVar21 = fVar12 - fVar22;
        fVar18 = (float)*(int *)(lVar7 + (longlong)pfVar5);
        fVar16 = (float)*(int *)(lVar7 + 0x10 + (longlong)pfVar5);
        fVar13 = fVar16 + *(float *)(lVar7 + 0x18 + (longlong)pfVar5);
        fVar17 = fVar18 + *(float *)(lVar7 + 8 + (longlong)pfVar5);
        fVar19 = fVar14 + *(float *)(lVar7 + 0x1c + (longlong)pfVar5);
        fVar20 = fVar21 * fVar21 * fVar21 * fVar18 +
                 fVar21 * DAT_180b270fc * fVar21 * fVar22 * fVar17 +
                 fVar21 * DAT_180b270fc * fVar22 * fVar22 * fVar13 +
                 fVar22 * fVar22 * fVar22 * fVar16;
        fVar15 = (DAT_180b2716c - fVar22 * DAT_180b270fc) * fVar22 - fVar12;
        fVar13 = (((fVar13 * DAT_180b270fc * fVar22 - (fVar13 + fVar13)) - fVar16 * fVar22) * fVar22
                 + fVar18 * fVar21 * fVar21 + fVar15 * fVar17) * DAT_180b27708;
        fVar14 = (((fVar19 * DAT_180b270fc * fVar22 - (fVar19 + fVar19)) - fVar14 * fVar22) * fVar22
                 + fVar1 * fVar21 * fVar21 +
                   (fVar1 + *(float *)(lVar7 + 0xc + (longlong)pfVar5)) * fVar15) * DAT_180b27708;
        if (pfVar8 < (float *)param_3[2]) {
          param_3[1] = (longlong)(pfVar8 + 3);
          *(ulonglong *)pfVar8 = CONCAT44(fVar13,fVar20);
          pfVar8[2] = fVar14;
          pfVar8 = (float *)param_3[1];
          pfVar2 = (float *)*param_3;
        }
        else {
          pfVar6 = (float *)*param_3;
          lVar9 = ((longlong)pfVar8 - (longlong)pfVar6) / 0xc;
          if (lVar9 == 0) {
            lVar9 = 1;
LAB_180373614:
            pfVar3 = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0xc,(char)param_3[3]);
            pfVar6 = (float *)*param_3;
            pfVar8 = (float *)param_3[1];
            pfVar2 = pfVar3;
          }
          else {
            lVar9 = lVar9 * 2;
            pfVar3 = pfVar4;
            pfVar2 = pfVar4;
            if (lVar9 != 0) goto LAB_180373614;
          }
          for (; pfVar6 != pfVar8; pfVar6 = pfVar6 + 3) {
            *(undefined8 *)pfVar3 = *(undefined8 *)pfVar6;
            pfVar3[2] = pfVar6[2];
            pfVar3 = pfVar3 + 3;
          }
          pfVar8 = pfVar3 + 3;
          *(ulonglong *)pfVar3 = CONCAT44(fVar13,fVar20);
          pfVar3[2] = fVar14;
          if (*param_3 != 0) {
            FUN_18074b280();
          }
          *param_3 = (longlong)pfVar2;
          param_3[1] = (longlong)pfVar8;
          param_3[2] = (longlong)(pfVar2 + lVar9 * 3);
        }
        fVar22 = fVar22 + fVar12 / (float)param_2;
      } while (fVar22 <= fVar12);
      local_res10 = local_res10 + 1;
      lVar7 = *(longlong *)(param_1 + 8);
      pfVar5 = pfVar5 + 8;
    } while ((ulonglong)(longlong)local_res10 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar7 >> 5));
  }
  if (pfVar2 != pfVar8) {
    lVar7 = ((longlong)pfVar8 - (longlong)pfVar2) / 6 +
            ((longlong)pfVar8 - (longlong)pfVar2 >> 0x3f);
    lVar9 = (lVar7 >> 1) - (lVar7 >> 0x3f);
    for (lVar7 = lVar9; lVar7 != 0; lVar7 = lVar7 >> 1) {
      uVar10 = (int)pfVar4 + 1;
      pfVar4 = (float *)(ulonglong)uVar10;
    }
    FUN_180374540(pfVar2,pfVar8,(longlong)(int)(uVar10 - 1) * 2,0);
    if (lVar9 < 0x1d) {
      FUN_1803742f0(pfVar2,pfVar8);
    }
    else {
      pfVar5 = pfVar2 + 0x54;
      FUN_1803742f0(pfVar2,pfVar5);
      if (pfVar5 != pfVar8) {
        pfVar2 = pfVar5 + -3;
        do {
          fVar12 = *pfVar2;
          fVar14 = (float)*(undefined8 *)pfVar5;
          fVar22 = pfVar5[2];
          uStack_e4 = (undefined4)((ulonglong)*(undefined8 *)pfVar5 >> 0x20);
          pfVar4 = pfVar5;
          if (fVar14 < fVar12) {
            do {
              *pfVar4 = fVar12;
              *(undefined8 *)(pfVar4 + 1) =
                   *(undefined8 *)((longlong)pfVar4 + ((longlong)pfVar2 - (longlong)pfVar5) + 4);
              pfVar4 = pfVar4 + -3;
              fVar12 = *(float *)((longlong)pfVar4 + ((longlong)pfVar2 - (longlong)pfVar5));
            } while (fVar14 < fVar12);
          }
          pfVar5 = pfVar5 + 3;
          pfVar2 = pfVar2 + 3;
          *pfVar4 = fVar14;
          *(ulonglong *)(pfVar4 + 1) = CONCAT44(fVar22,uStack_e4);
        } while (pfVar5 != pfVar8);
      }
    }
  }
  pfVar8 = (float *)param_3[1];
  pfVar5 = (float *)*param_3;
  if ((pfVar5 != pfVar8) && (pfVar5 + 3 != pfVar8)) {
    pfVar2 = pfVar5 + 3;
    fVar12 = *pfVar5;
    do {
      pfVar4 = pfVar2;
      if (fVar12 == *pfVar4) {
        pfVar2 = pfVar5;
        if (pfVar5 != pfVar8) {
          while (pfVar5 = pfVar5 + 3, pfVar5 != pfVar8) {
            if (*pfVar5 != *pfVar2) {
              pfVar2[3] = *pfVar5;
              *(undefined8 *)(pfVar2 + 4) = *(undefined8 *)(pfVar5 + 1);
              pfVar2 = pfVar2 + 3;
            }
          }
          pfVar8 = pfVar2 + 3;
        }
        break;
      }
      pfVar2 = pfVar4 + 3;
      pfVar5 = pfVar4;
      fVar12 = *pfVar4;
    } while (pfVar4 + 3 != pfVar8);
  }
  pfVar5 = (float *)param_3[1];
  if (pfVar8 != pfVar5) {
    param_3[1] = (longlong)(pfVar5 + (((longlong)pfVar5 - (longlong)pfVar8) / 0xc) * -3);
  }
  return;
}




/* FUN_180373910 @ 0x180373910 */

void FUN_180373910(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  *param_1 = rglInterpolator::vftable;
  FUN_180374d30(param_1 + 5);
  plVar1 = param_1 + 9;
  lVar3 = *plVar1;
  *plVar1 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 5;
  if (lVar3 != 0) {
    FUN_18074b280();
  }
  plVar2 = param_1 + 1;
  interpolator_buffer_clear(plVar2);
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(plVar2);
  if (*plVar2 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180373a10 @ 0x180373a10 */

void * FUN_180373a10(void *param_1,ulonglong param_2)

{
  FUN_180373910();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180373a50 @ 0x180373a50 */

longlong FUN_180373a50(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 *puVar16;
  
  lVar15 = (longlong)param_2 - *param_1 >> 5;
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)param_1[2]) {
    if (param_2 == puVar1) {
      uVar5 = param_3[1];
      *puVar1 = *param_3;
      puVar1[1] = uVar5;
      uVar5 = param_3[3];
      puVar1[2] = param_3[2];
      puVar1[3] = uVar5;
      param_1[1] = param_1[1] + 0x20;
    }
    else {
      uVar5 = *param_3;
      uVar6 = param_3[1];
      uVar7 = param_3[2];
      uVar8 = param_3[3];
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar1[2] = puVar1[-2];
      puVar1[3] = puVar1[-1];
      puVar1 = (undefined8 *)param_1[1] + -4;
      lVar14 = (longlong)puVar1 - (longlong)param_2 >> 5;
      puVar11 = (undefined8 *)param_1[1];
      for (; 0 < lVar14; lVar14 = lVar14 + -1) {
        uVar9 = puVar1[-3];
        puVar11[-4] = puVar1[-4];
        puVar11[-3] = uVar9;
        uVar9 = puVar1[-1];
        puVar11[-2] = puVar1[-2];
        puVar11[-1] = uVar9;
        puVar11 = puVar11 + -4;
        puVar1 = puVar1 + -4;
      }
      *param_2 = uVar5;
      param_2[1] = uVar6;
      param_2[2] = uVar7;
      param_2[3] = uVar8;
      param_1[1] = param_1[1] + 0x20;
    }
    goto LAB_180373bf7;
  }
  lVar14 = (longlong)puVar1 - *param_1 >> 5;
  if (lVar14 == 0) {
    lVar14 = 1;
LAB_180373b2a:
    puVar12 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 << 5,(char)param_1[3]);
  }
  else {
    lVar14 = lVar14 * 2;
    if (lVar14 != 0) goto LAB_180373b2a;
    puVar12 = (undefined4 *)0x0;
  }
  uVar2 = *(undefined4 *)((longlong)param_3 + 4);
  uVar3 = *(undefined4 *)(param_3 + 1);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
  puVar10 = puVar12 + lVar15 * 8;
  *puVar10 = *(undefined4 *)param_3;
  puVar10[1] = uVar2;
  puVar10[2] = uVar3;
  puVar10[3] = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar3 = *(undefined4 *)(param_3 + 3);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x1c);
  puVar10 = puVar12 + lVar15 * 8 + 4;
  *puVar10 = *(undefined4 *)(param_3 + 2);
  puVar10[1] = uVar2;
  puVar10[2] = uVar3;
  puVar10[3] = uVar4;
  puVar10 = (undefined4 *)*param_1;
  puVar16 = puVar12;
  for (lVar13 = (longlong)param_2 - *param_1 >> 5; 0 < lVar13; lVar13 = lVar13 + -1) {
    uVar2 = puVar10[1];
    uVar3 = puVar10[2];
    uVar4 = puVar10[3];
    *puVar16 = *puVar10;
    puVar16[1] = uVar2;
    puVar16[2] = uVar3;
    puVar16[3] = uVar4;
    uVar2 = puVar10[5];
    uVar3 = puVar10[6];
    uVar4 = puVar10[7];
    puVar16[4] = puVar10[4];
    puVar16[5] = uVar2;
    puVar16[6] = uVar3;
    puVar16[7] = uVar4;
    puVar16 = puVar16 + 8;
    puVar10 = puVar10 + 8;
  }
  lVar13 = param_1[1] - (longlong)param_2 >> 5;
  for (; puVar16 = puVar16 + 8, 0 < lVar13; lVar13 = lVar13 + -1) {
    uVar2 = *(undefined4 *)((longlong)param_2 + 4);
    uVar3 = *(undefined4 *)(param_2 + 1);
    uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
    *puVar16 = *(undefined4 *)param_2;
    puVar16[1] = uVar2;
    puVar16[2] = uVar3;
    puVar16[3] = uVar4;
    uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar3 = *(undefined4 *)(param_2 + 3);
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
    puVar16[4] = *(undefined4 *)(param_2 + 2);
    puVar16[5] = uVar2;
    puVar16[6] = uVar3;
    puVar16[7] = uVar4;
    param_2 = param_2 + 4;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar12;
  param_1[2] = (longlong)(puVar12 + lVar14 * 8);
  param_1[1] = (longlong)puVar16;
LAB_180373bf7:
  return lVar15 * 0x20 + *param_1;
}




/* FUN_180373c10 @ 0x180373c10 */

undefined8 * FUN_180373c10(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if ((param_2 + 4 < puVar1) &&
     (lVar2 = (longlong)puVar1 - (longlong)(param_2 + 4) >> 5, puVar3 = param_2, 0 < lVar2)) {
    do {
      lVar2 = lVar2 + -1;
      *puVar3 = puVar3[4];
      puVar3[1] = puVar3[5];
      puVar3[2] = puVar3[6];
      puVar3[3] = puVar3[7];
      puVar3 = puVar3 + 4;
    } while (0 < lVar2);
    puVar1 = *(undefined8 **)(param_1 + 8);
  }
  *(undefined8 **)(param_1 + 8) = puVar1 + -4;
  return param_2;
}




/* FUN_180373c60 @ 0x180373c60 */

longlong * FUN_180373c60(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  char local_res8;
  undefined7 uStackX_9;
  
  plVar5 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        plVar8 = (longlong *)plVar4[1];
        bVar2 = false;
      }
      else {
        if ((int)plVar4[6] == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          param_4 = plVar4[5] - (longlong)pbVar3;
          do {
            uVar6 = (uint)pbVar3[param_4];
            iVar7 = *pbVar3 - uVar6;
            if (*pbVar3 != uVar6) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar7;
          if (iVar7 < 1) {
            plVar8 = (longlong *)plVar4[1];
            goto LAB_180373cd7;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_180373cd7:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_180373d18:
      return plVar5 + 8;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)plVar5[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar6 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar6) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180373d18;
    }
  }
  plVar4 = (longlong *)*param_1;
  if ((plVar5 == plVar4) || (plVar5 == param_1)) {
    if ((param_1[4] == 0) || (*(int *)(param_2 + 0x10) == 0)) goto LAB_180373dff;
    plVar5 = plVar4;
    if ((int)plVar4[6] != 0) {
      pbVar3 = *(byte **)(param_2 + 8);
      param_4 = plVar4[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar6 = (uint)pbVar3[param_4];
        if (bVar1 != uVar6) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180373dff;
    }
LAB_180373df7:
    param_4 = param_4 & 0xffffffffffffff00;
LAB_180373dfa:
    if (plVar5 == (longlong *)0x0) goto LAB_180373dff;
  }
  else {
    plVar4 = (longlong *)FUN_180772760(plVar5);
    if (*(int *)(param_2 + 0x10) != 0) {
      if ((int)plVar5[6] != 0) {
        pbVar3 = *(byte **)(param_2 + 8);
        lVar9 = plVar5[5] - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[lVar9];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180373dff;
      }
      if ((int)plVar4[6] != 0) {
        pbVar3 = (byte *)plVar4[5];
        param_4 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[param_4];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          if (*plVar5 == 0) goto LAB_180373df7;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_180373dfa;
        }
      }
    }
LAB_180373dff:
    plVar5 = (longlong *)string_map_find_node(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180373e33;
    param_4 = 0;
  }
  FUN_180374120(param_1,&local_res8,plVar5,param_4,param_2);
  plVar5 = (longlong *)CONCAT71(uStackX_9,local_res8);
LAB_180373e33:
  return plVar5 + 8;
}




/* FUN_180373e50 @ 0x180373e50 */

void FUN_180373e50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180373fe0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180373e70 @ 0x180373e70 */

undefined8 *
FUN_180373e70(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  interpolator_base_definition_construct();
  *param_1 = rglInterpolator_base::vftable;
  *param_1 = rglInterpolator::vftable;
  lVar7 = *(longlong *)(param_2 + 0x30) - *(longlong *)(param_2 + 0x28) >> 3;
  uVar1 = *(uint *)(param_2 + 0x40);
  *(uint *)(param_1 + 8) = uVar1;
  lVar4 = 0;
  lVar3 = lVar4;
  if (lVar7 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[5] = lVar3;
  param_1[6] = lVar3;
  param_1[7] = lVar3 + lVar7 * 8;
  puVar6 = (undefined8 *)param_1[5];
  puVar2 = *(undefined8 **)(param_2 + 0x30);
  for (puVar5 = *(undefined8 **)(param_2 + 0x28); puVar5 != puVar2; puVar5 = puVar5 + 1) {
    *puVar6 = *puVar5;
    puVar6 = puVar6 + 1;
  }
  param_1[6] = puVar6;
  lVar3 = *(longlong *)(param_2 + 0x50) - *(longlong *)(param_2 + 0x48);
  lVar3 = lVar3 / 6 + (lVar3 >> 0x3f);
  lVar3 = (lVar3 >> 1) - (lVar3 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 0x60);
  *(uint *)(param_1 + 0xc) = uVar1;
  if (lVar3 != 0) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0xc,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[9] = lVar4;
  param_1[10] = lVar4;
  param_1[0xb] = lVar4 + lVar3 * 0xc;
  puVar6 = (undefined8 *)param_1[9];
  puVar2 = *(undefined8 **)(param_2 + 0x50);
  for (puVar5 = *(undefined8 **)(param_2 + 0x48); puVar5 != puVar2;
      puVar5 = (undefined8 *)((longlong)puVar5 + 0xc)) {
    *puVar6 = *puVar5;
    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar5 + 1);
    puVar6 = (undefined8 *)((longlong)puVar6 + 0xc);
  }
  param_1[10] = puVar6;
  return param_1;
}




/* FUN_180373fe0 @ 0x180373fe0 */

void FUN_180373fe0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_180373fe0(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      FUN_180373910(param_2 + 8);
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_1803740a0 @ 0x1803740a0 */

void FUN_1803740a0(undefined8 param_1,longlong param_2)

{
  FUN_180373910(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x20) = rglString_base::vftable;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}




/* FUN_180374120 @ 0x180374120 */

longlong *
FUN_180374120(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uVar6 = 0;
  if (((char)param_4 != '\0') || (param_3 == param_1)) goto LAB_1803741a2;
  if (*(int *)(param_3 + 0x30) != 0) {
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1803741a2;
    pbVar2 = *(byte **)(param_3 + 0x28);
    lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
    do {
      bVar1 = *pbVar2;
      uVar3 = (uint)pbVar2[lVar5];
      if (bVar1 != uVar3) break;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != 0);
    if (0 < (int)(bVar1 - uVar3)) goto LAB_1803741a2;
  }
  uVar6 = 1;
LAB_1803741a2:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0xa8,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  puVar4 = (undefined8 *)(lVar5 + 0x40);
  *puVar4 = rglInterpolator_base_definition::vftable;
  *(undefined8 *)(lVar5 + 0x48) = 0;
  *(undefined8 *)(lVar5 + 0x50) = 0;
  *(undefined8 *)(lVar5 + 0x58) = 0;
  *(undefined4 *)(lVar5 + 0x60) = 3;
  *puVar4 = rglInterpolator_base::vftable;
  *puVar4 = rglInterpolator::vftable;
  *(undefined8 *)(lVar5 + 0x68) = 0;
  *(undefined8 *)(lVar5 + 0x70) = 0;
  *(undefined8 *)(lVar5 + 0x78) = 0;
  *(undefined4 *)(lVar5 + 0x80) = 5;
  *(undefined8 *)(lVar5 + 0x88) = 0;
  *(undefined8 *)(lVar5 + 0x90) = 0;
  *(undefined8 *)(lVar5 + 0x98) = 0;
  *(undefined4 *)(lVar5 + 0xa0) = 5;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6,uVar7,(undefined8 *)(lVar5 + 0x88));
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* FUN_180374280 @ 0x180374280 */

void FUN_180374280(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  pfVar4 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar4 + 2, pfVar3 != param_2) {
      fVar1 = *pfVar3;
      fVar2 = pfVar4[3];
      pfVar4 = pfVar3;
      pfVar5 = pfVar3;
      while (pfVar4 != param_1) {
        if (pfVar4[-2] <= fVar1) break;
        *pfVar5 = pfVar4[-2];
        pfVar5[1] = pfVar4[-1];
        pfVar5 = pfVar5 + -2;
        pfVar4 = pfVar4 + -2;
      }
      *pfVar5 = fVar1;
      pfVar5[1] = fVar2;
      pfVar4 = pfVar3;
    }
  }
  return;
}




/* FUN_1803742f0 @ 0x1803742f0 */

void FUN_1803742f0(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uStack_14;
  
  pfVar3 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar3 + 3, pfVar3 != param_2) {
      fVar1 = pfVar3[2];
      uStack_14 = (undefined4)((ulonglong)*(undefined8 *)pfVar3 >> 0x20);
      fVar5 = (float)*(undefined8 *)pfVar3;
      pfVar2 = pfVar3;
      pfVar4 = pfVar3;
      while (pfVar2 != param_1) {
        if (pfVar2[-3] <= fVar5) break;
        *pfVar4 = pfVar2[-3];
        *(undefined8 *)(pfVar4 + 1) = *(undefined8 *)(pfVar2 + -2);
        pfVar4 = pfVar4 + -3;
        pfVar2 = pfVar2 + -3;
      }
      *pfVar4 = fVar5;
      *(ulonglong *)(pfVar4 + 1) = CONCAT44(fVar1,uStack_14);
    }
  }
  return;
}




/* FUN_180374370 @ 0x180374370 */

void FUN_180374370(int param_1,int param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  
  for (lVar2 = (longlong)param_1; lVar2 < param_2; lVar2 = lVar2 + 1) {
    plVar1 = *(longlong **)(*(longlong *)*param_3 + lVar2 * 8);
    (**(code **)(*plVar1 + 0x20))(plVar1,*(undefined4 *)param_3[1]);
  }
  return;
}




/* FUN_180374400 @ 0x180374400 */

void FUN_180374400(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  while ((0xe0 < (longlong)(uVar6 & 0xfffffffffffffff8) && (0 < param_3))) {
    lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    fVar10 = *param_1;
    fVar2 = param_2[-2];
    fVar3 = param_1[(lVar7 >> 1) * 2];
    fVar5 = fVar3;
    pfVar9 = param_1 + (lVar7 >> 1) * 2;
    pfVar8 = param_1;
    fVar4 = fVar10;
    if (fVar10 < fVar3) {
      fVar5 = fVar10;
      pfVar9 = param_1;
      pfVar8 = param_1 + (lVar7 >> 1) * 2;
      fVar4 = fVar3;
    }
    if ((fVar2 <= fVar4) && (pfVar8 = pfVar9, fVar5 < fVar2)) {
      pfVar8 = param_2 + -2;
    }
    fVar2 = *pfVar8;
    pfVar9 = param_2;
    pfVar8 = param_1;
    while( true ) {
      while (fVar10 < fVar2) {
        pfVar1 = pfVar8 + 2;
        pfVar8 = pfVar8 + 2;
        fVar10 = *pfVar1;
      }
      pfVar9 = pfVar9 + -2;
      fVar10 = *pfVar9;
      while (fVar2 < fVar10) {
        pfVar9 = pfVar9 + -2;
        fVar10 = *pfVar9;
      }
      if (pfVar9 <= pfVar8) break;
      fVar10 = pfVar8[1];
      fVar3 = *pfVar8;
      *pfVar8 = *pfVar9;
      pfVar8[1] = pfVar9[1];
      pfVar8 = pfVar8 + 2;
      *pfVar9 = fVar3;
      pfVar9[1] = fVar10;
      fVar10 = *pfVar8;
    }
    param_3 = param_3 + -1;
    FUN_180374400(pfVar8,param_2,param_3,param_4);
    uVar6 = (longlong)pfVar8 - (longlong)param_1;
    param_2 = pfVar8;
  }
  if (param_3 == 0) {
    FUN_1803746c0(param_1,param_2,param_2,param_4);
  }
  return;
}




/* FUN_180374540 @ 0x180374540 */

void FUN_180374540(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float local_38;
  float local_28;
  undefined4 uStack_24;
  
  lVar7 = (longlong)param_2 - (longlong)param_1;
  while ((0x15b < lVar7 && (0 < param_3))) {
    fVar10 = *param_1;
    fVar2 = param_2[-3];
    lVar7 = ((longlong)param_2 - (longlong)param_1) / 0x18;
    fVar3 = param_1[lVar7 * 3];
    fVar6 = fVar3;
    pfVar9 = param_1 + lVar7 * 3;
    pfVar8 = param_1;
    fVar4 = fVar10;
    if (fVar10 < fVar3) {
      fVar6 = fVar10;
      pfVar9 = param_1;
      pfVar8 = param_1 + lVar7 * 3;
      fVar4 = fVar3;
    }
    if ((fVar2 <= fVar4) && (pfVar8 = pfVar9, fVar6 < fVar2)) {
      pfVar8 = param_2 + -3;
    }
    local_38 = (float)*(undefined8 *)pfVar8;
    pfVar9 = param_2;
    pfVar8 = param_1;
    while( true ) {
      while (fVar10 < local_38) {
        pfVar1 = pfVar8 + 3;
        pfVar8 = pfVar8 + 3;
        fVar10 = *pfVar1;
      }
      pfVar9 = pfVar9 + -3;
      fVar10 = *pfVar9;
      while (local_38 < fVar10) {
        pfVar9 = pfVar9 + -3;
        fVar10 = *pfVar9;
      }
      if (pfVar9 <= pfVar8) break;
      fVar10 = pfVar8[2];
      uVar5 = *(undefined8 *)pfVar8;
      *pfVar8 = *pfVar9;
      *(undefined8 *)(pfVar8 + 1) = *(undefined8 *)(pfVar9 + 1);
      pfVar8 = pfVar8 + 3;
      local_28 = (float)uVar5;
      uStack_24 = (undefined4)((ulonglong)uVar5 >> 0x20);
      *pfVar9 = local_28;
      *(ulonglong *)(pfVar9 + 1) = CONCAT44(fVar10,uStack_24);
      fVar10 = *pfVar8;
    }
    param_3 = param_3 + -1;
    FUN_180374540(pfVar8,param_2,param_3,param_4);
    lVar7 = (longlong)pfVar8 - (longlong)param_1;
    param_2 = pfVar8;
  }
  if (param_3 == 0) {
    FUN_1803749c0(param_1,param_2,param_4);
    FUN_180374b30(param_1,param_2,param_4);
  }
  return;
}




/* FUN_1803746c0 @ 0x1803746c0 */

void FUN_1803746c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  
  lVar10 = (longlong)param_2 - (longlong)param_1 >> 3;
  pfVar4 = param_2;
  if (1 < lVar10) {
    lVar9 = (lVar10 + -2 >> 1) + 1;
    lVar8 = lVar9 * 2 + 2;
    do {
      fVar1 = param_1[lVar9 * 2 + -2];
      lVar9 = lVar9 + -1;
      lVar8 = lVar8 + -2;
      fVar2 = param_1[lVar9 * 2 + 1];
      lVar7 = lVar9;
      lVar6 = lVar8;
      while (lVar6 < lVar10) {
        lVar5 = lVar6 + -1;
        if (param_1[lVar6 * 2 + -2] < param_1[lVar6 * 2] ||
            param_1[lVar6 * 2 + -2] == param_1[lVar6 * 2]) {
          lVar5 = lVar6;
        }
        param_1[lVar7 * 2] = param_1[lVar5 * 2];
        param_1[lVar7 * 2 + 1] = param_1[lVar5 * 2 + 1];
        lVar7 = lVar5;
        lVar6 = lVar5 * 2 + 2;
      }
      if (lVar6 == lVar10) {
        param_1[lVar7 * 2] = param_1[lVar6 * 2 + -2];
        param_1[lVar7 * 2 + 1] = param_1[lVar6 * 2 + -1];
        lVar7 = lVar6 + -1;
      }
      while (lVar9 < lVar7) {
        lVar6 = lVar7 + -1 >> 1;
        if (fVar1 <= param_1[lVar6 * 2]) break;
        param_1[lVar7 * 2] = param_1[lVar6 * 2];
        param_1[lVar7 * 2 + 1] = param_1[lVar6 * 2 + 1];
        lVar7 = lVar6;
      }
      param_1[lVar7 * 2] = fVar1;
      param_1[lVar7 * 2 + 1] = fVar2;
    } while (lVar9 != 0);
  }
  for (; pfVar4 < param_3; pfVar4 = pfVar4 + 2) {
    fVar1 = *param_1;
    if (*pfVar4 <= fVar1 && fVar1 != *pfVar4) {
      fVar2 = *pfVar4;
      lVar8 = 0;
      fVar3 = pfVar4[1];
      lVar9 = 2;
      *pfVar4 = fVar1;
      pfVar4[1] = param_1[1];
      bVar11 = lVar10 == 2;
      lVar7 = lVar8;
      if (2 < lVar10) {
        do {
          lVar8 = lVar9 + -1;
          if (param_1[lVar9 * 2 + -2] < param_1[lVar9 * 2] ||
              param_1[lVar9 * 2 + -2] == param_1[lVar9 * 2]) {
            lVar8 = lVar9;
          }
          lVar9 = lVar8 * 2 + 2;
          param_1[lVar7 * 2] = param_1[lVar8 * 2];
          param_1[lVar7 * 2 + 1] = param_1[lVar8 * 2 + 1];
          bVar11 = lVar9 == lVar10;
          lVar7 = lVar8;
        } while (lVar9 < lVar10);
      }
      if (bVar11) {
        param_1[lVar8 * 2] = param_1[lVar9 * 2 + -2];
        param_1[lVar8 * 2 + 1] = param_1[lVar9 * 2 + -1];
        lVar8 = lVar9 + -1;
      }
      while (0 < lVar8) {
        lVar9 = lVar8 + -1 >> 1;
        if (fVar2 <= param_1[lVar9 * 2]) break;
        param_1[lVar8 * 2] = param_1[lVar9 * 2];
        param_1[lVar8 * 2 + 1] = param_1[lVar9 * 2 + 1];
        lVar8 = lVar9;
      }
      param_1[lVar8 * 2] = fVar2;
      param_1[lVar8 * 2 + 1] = fVar3;
    }
  }
  if (1 < lVar10) {
    param_2 = param_2 + -2;
    do {
      lVar10 = lVar10 + -1;
      fVar1 = *param_2;
      lVar8 = 0;
      fVar2 = param_2[1];
      lVar9 = 2;
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      bVar11 = lVar10 == 2;
      lVar7 = lVar8;
      if (2 < lVar10) {
        do {
          lVar8 = lVar9 + -1;
          if (param_1[lVar9 * 2 + -2] < param_1[lVar9 * 2] ||
              param_1[lVar9 * 2 + -2] == param_1[lVar9 * 2]) {
            lVar8 = lVar9;
          }
          lVar9 = lVar8 * 2 + 2;
          param_1[lVar7 * 2] = param_1[lVar8 * 2];
          param_1[lVar7 * 2 + 1] = param_1[lVar8 * 2 + 1];
          bVar11 = lVar9 == lVar10;
          lVar7 = lVar8;
        } while (lVar9 < lVar10);
      }
      if (bVar11) {
        param_1[lVar8 * 2] = param_1[lVar9 * 2 + -2];
        param_1[lVar8 * 2 + 1] = param_1[lVar9 * 2 + -1];
        lVar8 = lVar9 + -1;
      }
      while (0 < lVar8) {
        lVar10 = lVar8 + -1 >> 1;
        if (fVar1 <= param_1[lVar10 * 2]) break;
        param_1[lVar8 * 2] = param_1[lVar10 * 2];
        param_1[lVar8 * 2 + 1] = param_1[lVar10 * 2 + 1];
        lVar8 = lVar10;
      }
      param_2 = param_2 + -2;
      param_1[lVar8 * 2] = fVar1;
      param_1[lVar8 * 2 + 1] = fVar2;
      lVar10 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
    } while (1 < lVar10);
  }
  return;
}




/* FUN_1803749c0 @ 0x1803749c0 */

void FUN_1803749c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  float local_18;
  undefined4 uStack_14;
  
  lVar5 = (param_2 - param_1) / 6 + (param_2 - param_1 >> 0x3f);
  lVar5 = (lVar5 >> 1) - (lVar5 >> 0x3f);
  if (1 < lVar5) {
    lVar10 = (lVar5 + -2 >> 1) + 1;
    lVar8 = lVar10 * 2 + 2;
    lVar7 = param_1 + lVar10 * 0xc;
    do {
      uVar4 = *(undefined4 *)(lVar7 + -4);
      lVar10 = lVar10 + -1;
      lVar8 = lVar8 + -2;
      local_18 = (float)*(undefined8 *)(lVar7 + -0xc);
      uStack_14 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + -0xc) >> 0x20);
      lVar1 = lVar10;
      lVar6 = lVar8;
      while (lVar6 < lVar5) {
        fVar3 = *(float *)(param_1 + -0xc + lVar6 * 0xc);
        pfVar2 = (float *)(param_1 + lVar6 * 0xc);
        lVar9 = lVar6 + -1;
        if (fVar3 < *pfVar2 || fVar3 == *pfVar2) {
          lVar9 = lVar6;
        }
        *(undefined4 *)(param_1 + lVar1 * 0xc) = *(undefined4 *)(param_1 + lVar9 * 0xc);
        *(undefined8 *)(param_1 + 4 + lVar1 * 0xc) = *(undefined8 *)(param_1 + 4 + lVar9 * 0xc);
        lVar1 = lVar9;
        lVar6 = lVar9 * 2 + 2;
      }
      if (lVar6 == lVar5) {
        *(undefined4 *)(param_1 + lVar1 * 0xc) = *(undefined4 *)(param_1 + -0xc + lVar6 * 0xc);
        *(undefined8 *)(param_1 + 4 + lVar1 * 0xc) = *(undefined8 *)(param_1 + -8 + lVar6 * 0xc);
        lVar1 = lVar6 + -1;
      }
      while (lVar10 < lVar1) {
        lVar6 = lVar1 + -1 >> 1;
        fVar3 = *(float *)(param_1 + lVar6 * 0xc);
        if (local_18 <= fVar3) break;
        *(float *)(param_1 + lVar1 * 0xc) = fVar3;
        *(undefined8 *)(param_1 + 4 + lVar1 * 0xc) = *(undefined8 *)(param_1 + 4 + lVar6 * 0xc);
        lVar1 = lVar6;
      }
      *(float *)(param_1 + lVar1 * 0xc) = local_18;
      *(ulonglong *)(param_1 + 4 + lVar1 * 0xc) = CONCAT44(uVar4,uStack_14);
      lVar7 = lVar7 + -0xc;
    } while (lVar10 != 0);
  }
  return;
}




/* FUN_180374b30 @ 0x180374b30 */

void FUN_180374b30(undefined4 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  bool bVar8;
  float local_18;
  undefined4 uStack_14;
  
  if (0x17 < param_2 - (longlong)param_1) {
    puVar7 = (undefined8 *)(param_2 + -0xc);
    do {
      uVar2 = *(undefined4 *)(puVar7 + 1);
      uVar1 = *puVar7;
      lVar6 = 2;
      *(undefined4 *)puVar7 = *param_1;
      *(undefined8 *)((longlong)puVar7 + 4) = *(undefined8 *)(param_1 + 1);
      local_18 = (float)uVar1;
      uStack_14 = (undefined4)((ulonglong)uVar1 >> 0x20);
      lVar3 = 0;
      lVar5 = ((0xc - (longlong)param_1) + (longlong)puVar7) / 0xc + -1;
      bVar8 = lVar5 == 2;
      lVar4 = lVar3;
      if (2 < lVar5) {
        do {
          lVar3 = lVar6 + -1;
          if ((float)param_1[lVar6 * 3 + -3] < (float)param_1[lVar6 * 3] ||
              (float)param_1[lVar6 * 3 + -3] == (float)param_1[lVar6 * 3]) {
            lVar3 = lVar6;
          }
          lVar6 = lVar3 * 2 + 2;
          param_1[lVar4 * 3] = param_1[lVar3 * 3];
          *(undefined8 *)(param_1 + lVar4 * 3 + 1) = *(undefined8 *)(param_1 + lVar3 * 3 + 1);
          bVar8 = lVar6 == lVar5;
          lVar4 = lVar3;
        } while (lVar6 < lVar5);
      }
      if (bVar8) {
        param_1[lVar3 * 3] = param_1[lVar6 * 3 + -3];
        *(undefined8 *)(param_1 + lVar3 * 3 + 1) = *(undefined8 *)(param_1 + lVar6 * 3 + -2);
        lVar3 = lVar6 + -1;
      }
      while (0 < lVar3) {
        lVar6 = lVar3 + -1 >> 1;
        if (local_18 <= (float)param_1[lVar6 * 3]) break;
        param_1[lVar3 * 3] = param_1[lVar6 * 3];
        *(undefined8 *)(param_1 + lVar3 * 3 + 1) = *(undefined8 *)(param_1 + lVar6 * 3 + 1);
        lVar3 = lVar6;
      }
      puVar7 = (undefined8 *)((longlong)puVar7 + -0xc);
      *(ulonglong *)(param_1 + lVar3 * 3 + 1) = CONCAT44(uVar2,uStack_14);
      param_1[lVar3 * 3] = local_18;
    } while (0x17 < (0xc - (longlong)param_1) + (longlong)puVar7);
  }
  return;
}




/* FUN_180374cb0 @ 0x180374cb0 */

undefined8 * FUN_180374cb0(undefined8 *param_1,ulonglong param_2)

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




/* FUN_180374d30 @ 0x180374d30 */

void FUN_180374d30(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 5;
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
    return;
  }
  return;
}




/* FUN_180374da0 @ 0x180374da0 */

void FUN_180374da0(longlong param_1,ulonglong param_2)

{
  FUN_180372d60(param_1,param_2,param_1 + 0x28);
  FUN_180373280(param_1,param_2 & 0xffffffff,param_1 + 0x48);
  return;
}




/* FUN_180374dd0 @ 0x180374dd0 */

void FUN_180374dd0(longlong *param_1)

{
  FUN_180372ab0();
                    /* WARNING: Could not recover jumptable at 0x000180374dee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1,1000);
  return;
}




/* FUN_180374e00 @ 0x180374e00 */

void FUN_180374e00(longlong *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
                    /* WARNING: Could not recover jumptable at 0x000180374e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_5,1000);
  return;
}




/* FUN_180374e40 @ 0x180374e40 */

void FUN_180374e40(longlong *param_1)

{
  FUN_180372290();
                    /* WARNING: Could not recover jumptable at 0x000180374e67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1,1000);
  return;
}




/* color_curve_serialize @ 0x180374e70 */

void color_curve_serialize(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  char *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  lVar1 = param_2 + 0x60;
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  uVar7 = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar3 = "color";
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar3 != '\0');
  *puVar2 = "color";
  puVar2[2] = pcVar5 + -0x180aff827;
  if (*(longlong *)(param_3 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_3 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_3 + 0x38) = puVar2;
  puVar2[4] = param_3;
  puVar2[0xb] = 0;
  puVar4 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  *(undefined4 *)(puVar4 + 5) = 1;
  puVar4[6] = 0;
  puVar4[8] = 0;
  pcVar3 = "keys";
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar3 != '\0');
  *puVar4 = &DAT_180afc834;
  puVar4[2] = pcVar5 + -0x180afc833;
  if (puVar2[6] == 0) {
    puVar4[10] = 0;
    puVar2[6] = puVar4;
  }
  else {
    puVar4[10] = puVar2[7];
    *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
  }
  puVar2[7] = puVar4;
  puVar4[4] = puVar2;
  puVar4[0xb] = 0;
  lVar6 = *(longlong *)(param_1 + 0x328) - *(longlong *)(param_1 + 800);
  lVar10 = lVar6 >> 0x3f;
  if (lVar6 / 0x14 + lVar10 != lVar10) {
    lVar10 = 0;
    uVar9 = uVar7;
    do {
      puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar2[8] = 0;
      *(undefined4 *)(puVar2 + 5) = 1;
      pcVar3 = "key";
      do {
        pcVar5 = pcVar3;
        pcVar3 = pcVar5 + 1;
      } while (*pcVar3 != '\0');
      *puVar2 = &DAT_180afc83c;
      puVar2[2] = pcVar5 + -0x180afc83b;
      FUN_18072b8b0(param_2,puVar2,&DAT_180afc864,
                    *(undefined4 *)(lVar10 + *(longlong *)(param_1 + 800)));
      xml_parse_vec3(param_2,puVar2,"value",*(longlong *)(param_1 + 800) + (uVar9 * 5 + 1) * 4);
      if (puVar4[6] == 0) {
        puVar2[10] = 0;
        puVar4[6] = puVar2;
      }
      else {
        puVar2[10] = puVar4[7];
        *(undefined8 **)(puVar4[7] + 0x58) = puVar2;
      }
      puVar4[7] = puVar2;
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      puVar2[4] = puVar4;
      puVar2[0xb] = 0;
      lVar10 = lVar10 + 0x14;
      uVar9 = (ulonglong)(int)uVar8;
    } while (uVar9 < (ulonglong)
                     ((*(longlong *)(param_1 + 0x328) - *(longlong *)(param_1 + 800)) / 0x14));
  }
  puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  uVar7 = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar3 = "alpha";
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar3 != '\0');
  *puVar2 = "alpha";
  puVar2[2] = pcVar5 + -0x180ae915b;
  if (*(longlong *)(param_3 + 0x30) == 0) {
    puVar2[10] = 0;
    *(undefined8 **)(param_3 + 0x30) = puVar2;
  }
  else {
    puVar2[10] = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar2;
  }
  *(undefined8 **)(param_3 + 0x38) = puVar2;
  puVar2[4] = param_3;
  puVar2[0xb] = 0;
  puVar4 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  *(undefined4 *)(puVar4 + 5) = 1;
  puVar4[6] = 0;
  puVar4[8] = 0;
  pcVar3 = "keys";
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar3 != '\0');
  *puVar4 = &DAT_180afc834;
  puVar4[2] = pcVar5 + -0x180afc833;
  if (puVar2[6] == 0) {
    puVar4[10] = 0;
    puVar2[6] = puVar4;
  }
  else {
    puVar4[10] = puVar2[7];
    *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
  }
  puVar2[7] = puVar4;
  puVar4[4] = puVar2;
  puVar4[0xb] = 0;
  uVar9 = uVar7;
  if (*(longlong *)(param_1 + 0x348) - *(longlong *)(param_1 + 0x340) >> 3 != 0) {
    do {
      puVar2 = (undefined8 *)xml_out_of_memory(lVar1,0x60);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = 0;
      *(undefined4 *)(puVar2 + 5) = 1;
      puVar2[6] = 0;
      puVar2[8] = 0;
      pcVar3 = "key";
      do {
        pcVar5 = pcVar3;
        pcVar3 = pcVar5 + 1;
      } while (*pcVar3 != '\0');
      *puVar2 = &DAT_180afc83c;
      puVar2[2] = pcVar5 + -0x180afc83b;
      FUN_18072b8b0(param_2,puVar2,&DAT_180afc864,
                    *(undefined4 *)(*(longlong *)(param_1 + 0x340) + uVar7));
      FUN_18072b8b0(param_2,puVar2,"value",
                    *(undefined4 *)(*(longlong *)(param_1 + 0x340) + 4 + uVar7));
      if (puVar4[6] == 0) {
        puVar2[10] = 0;
        puVar4[6] = puVar2;
      }
      else {
        puVar2[10] = puVar4[7];
        *(undefined8 **)(puVar4[7] + 0x58) = puVar2;
      }
      puVar4[7] = puVar2;
      uVar8 = (int)uVar9 + 1;
      puVar2[4] = puVar4;
      uVar7 = uVar7 + 8;
      puVar2[0xb] = 0;
      uVar9 = (ulonglong)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 <
             (ulonglong)(*(longlong *)(param_1 + 0x348) - *(longlong *)(param_1 + 0x340) >> 3));
  }
  return;
}




/* color_curve_deserialize @ 0x1803752d0 */

void color_curve_deserialize(longlong param_1,longlong param_2)

{
  char *pcVar1;
  undefined4 *_Dst;
  undefined8 *_Dst_00;
  void *pvVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 *_Src;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *_Src_00;
  char *pcVar10;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  *(undefined8 *)(param_1 + 0x348) = *(undefined8 *)(param_1 + 0x340);
  *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(param_1 + 800);
  pcVar9 = "color";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar6 = *(undefined8 **)(param_2 + 0x30);
  if (puVar6 != (undefined8 *)0x0) {
LAB_180375360:
    pcVar9 = (char *)*puVar6;
    if (pcVar9 == (char *)0x0) {
      pcVar1 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar1 = (char *)puVar6[2];
    }
    if (pcVar1 != pcVar10 + -0x180aff827) goto LAB_1803753ce;
    pcVar1 = pcVar9 + (longlong)pcVar1;
    if (pcVar9 < pcVar1) {
      lVar5 = (longlong)"color" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar5]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar1 <= pcVar9) goto LAB_180375397;
      }
      goto LAB_1803753ce;
    }
LAB_180375397:
    pcVar9 = "keys";
    do {
      pcVar10 = pcVar9;
      pcVar9 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    for (puVar6 = (undefined8 *)puVar6[6]; puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[0xb]) {
      pcVar9 = (char *)*puVar6;
      if (pcVar9 == (char *)0x0) {
        pcVar1 = (char *)0x0;
        pcVar9 = &DAT_180e57a6c;
      }
      else {
        pcVar1 = (char *)puVar6[2];
      }
      if (pcVar1 == pcVar10 + -0x180afc833) {
        pcVar1 = pcVar1 + (longlong)pcVar9;
        if (pcVar1 <= pcVar9) {
LAB_180375405:
          pcVar9 = "key";
          do {
            pcVar10 = pcVar9;
            pcVar9 = pcVar10 + 1;
          } while (*pcVar9 != '\0');
          puVar6 = (undefined8 *)puVar6[6];
          if (puVar6 == (undefined8 *)0x0) break;
          do {
            pcVar9 = (char *)*puVar6;
            if (pcVar9 == (char *)0x0) {
              pcVar1 = (char *)0x0;
              pcVar9 = &DAT_180e57a6c;
            }
            else {
              pcVar1 = (char *)puVar6[2];
            }
            if (pcVar1 == pcVar10 + -0x180afc83b) {
              pcVar1 = pcVar9 + (longlong)pcVar1;
              if (pcVar1 <= pcVar9) {
LAB_180375490:
                do {
                  pcVar9 = "time";
                  do {
                    pcVar10 = pcVar9;
                    pcVar9 = pcVar10 + 1;
                  } while (*pcVar9 != '\0');
                  for (puVar7 = (undefined8 *)puVar6[8]; puVar7 != (undefined8 *)0x0;
                      puVar7 = (undefined8 *)puVar7[6]) {
                    pcVar9 = (char *)*puVar7;
                    if (pcVar9 == (char *)0x0) {
                      pcVar1 = (char *)0x0;
                      pcVar9 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar1 = (char *)puVar7[2];
                    }
                    if (pcVar1 == pcVar10 + -0x180afc863) {
                      pcVar1 = pcVar1 + (longlong)pcVar9;
                      if (pcVar1 <= pcVar9) {
LAB_1803754f5:
                        pcVar9 = &DAT_180e57a6c;
                        if ((char *)puVar7[1] != (char *)0x0) {
                          pcVar9 = (char *)puVar7[1];
                        }
                        sscanf(pcVar9,"%f",&local_48);
                        break;
                      }
                      lVar5 = (longlong)&DAT_180afc864 - (longlong)pcVar9;
                      while (*pcVar9 == pcVar9[lVar5]) {
                        pcVar9 = pcVar9 + 1;
                        if (pcVar1 <= pcVar9) goto LAB_1803754f5;
                      }
                    }
                  }
                  xml_parse_vec3_string(puVar6,"value",&uStack_44);
                  puVar8 = *(undefined4 **)(param_1 + 0x328);
                  if (puVar8 < *(undefined4 **)(param_1 + 0x330)) {
                    *(undefined4 **)(param_1 + 0x328) = puVar8 + 5;
                    *puVar8 = local_48;
                    puVar8[1] = uStack_44;
                    puVar8[2] = uStack_40;
                    puVar8[3] = uStack_3c;
                    puVar8[4] = local_38;
                  }
                  else {
                    _Src_00 = *(undefined4 **)(param_1 + 800);
                    lVar5 = ((longlong)puVar8 - (longlong)_Src_00) / 0x14;
                    if (lVar5 == 0) {
                      lVar5 = 1;
LAB_18037559c:
                      _Dst = (undefined4 *)
                             crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x14,
                                           *(undefined1 *)(param_1 + 0x338));
                      _Src_00 = *(undefined4 **)(param_1 + 800);
                      puVar8 = *(undefined4 **)(param_1 + 0x328);
                    }
                    else {
                      lVar5 = lVar5 * 2;
                      if (lVar5 != 0) goto LAB_18037559c;
                      _Dst = (undefined4 *)0x0;
                    }
                    puVar4 = _Dst;
                    if (_Src_00 != puVar8) {
                      pvVar2 = memmove(_Dst,_Src_00,(longlong)puVar8 - (longlong)_Src_00);
                      puVar4 = (undefined4 *)
                               ((longlong)pvVar2 +
                               (((longlong)puVar8 - (longlong)_Src_00) / 0x14) * 0x14);
                    }
                    *puVar4 = local_48;
                    puVar4[1] = uStack_44;
                    puVar4[2] = uStack_40;
                    puVar4[3] = uStack_3c;
                    puVar4[4] = local_38;
                    if (*(longlong *)(param_1 + 800) != 0) {
                      FUN_18074b280();
                    }
                    *(undefined4 **)(param_1 + 800) = _Dst;
                    *(undefined4 **)(param_1 + 0x328) = puVar4 + 5;
                    *(undefined4 **)(param_1 + 0x330) = _Dst + lVar5 * 5;
                  }
                  pcVar9 = "key";
                  do {
                    pcVar10 = pcVar9;
                    pcVar9 = pcVar10 + 1;
                  } while (*pcVar9 != '\0');
                  for (puVar6 = (undefined8 *)puVar6[0xb]; puVar6 != (undefined8 *)0x0;
                      puVar6 = (undefined8 *)puVar6[0xb]) {
                    pcVar9 = (char *)*puVar6;
                    if (pcVar9 == (char *)0x0) {
                      pcVar1 = (char *)0x0;
                      pcVar9 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar1 = (char *)puVar6[2];
                    }
                    if (pcVar1 == pcVar10 + -0x180afc83b) {
                      pcVar1 = pcVar1 + (longlong)pcVar9;
                      if (pcVar1 <= pcVar9) goto LAB_1803756b4;
                      lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                      while (*pcVar9 == pcVar9[lVar5]) {
                        pcVar9 = pcVar9 + 1;
                        if (pcVar1 <= pcVar9) goto LAB_1803756b4;
                      }
                    }
                  }
                  puVar6 = (undefined8 *)0x0;
LAB_1803756b4:
                } while (puVar6 != (undefined8 *)0x0);
                break;
              }
              lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar5]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar1 <= pcVar9) goto LAB_180375490;
              }
            }
            puVar6 = (undefined8 *)puVar6[0xb];
          } while (puVar6 != (undefined8 *)0x0);
          break;
        }
        lVar5 = (longlong)&DAT_180afc834 - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar5]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar1 <= pcVar9) goto LAB_180375405;
        }
      }
    }
  }
LAB_1803756c4:
  pcVar9 = "alpha";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar6 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar6 == (undefined8 *)0x0) goto LAB_180375a6e;
    pcVar9 = (char *)*puVar6;
    if (pcVar9 == (char *)0x0) {
      pcVar1 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar1 = (char *)puVar6[2];
    }
    if (pcVar1 == pcVar10 + -0x180ae915b) {
      pcVar1 = pcVar9 + (longlong)pcVar1;
      if (pcVar1 <= pcVar9) {
LAB_180375727:
        pcVar9 = "keys";
        do {
          pcVar10 = pcVar9;
          pcVar9 = pcVar10 + 1;
        } while (*pcVar9 != '\0');
        puVar6 = (undefined8 *)puVar6[6];
        if (puVar6 == (undefined8 *)0x0) goto LAB_180375a6e;
        do {
          pcVar9 = (char *)*puVar6;
          if (pcVar9 == (char *)0x0) {
            pcVar1 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar1 = (char *)puVar6[2];
          }
          if (pcVar1 == pcVar10 + -0x180afc833) {
            pcVar1 = pcVar1 + (longlong)pcVar9;
            if (pcVar1 <= pcVar9) {
LAB_180375795:
              pcVar9 = "key";
              do {
                pcVar10 = pcVar9;
                pcVar9 = pcVar10 + 1;
              } while (*pcVar9 != '\0');
              puVar6 = (undefined8 *)puVar6[6];
              if (puVar6 == (undefined8 *)0x0) break;
              do {
                pcVar9 = (char *)*puVar6;
                if (pcVar9 == (char *)0x0) {
                  pcVar1 = (char *)0x0;
                  pcVar9 = &DAT_180e57a6c;
                }
                else {
                  pcVar1 = (char *)puVar6[2];
                }
                if (pcVar1 == pcVar10 + -0x180afc83b) {
                  pcVar1 = pcVar9 + (longlong)pcVar1;
                  if (pcVar1 <= pcVar9) {
LAB_180375810:
                    pcVar9 = "time";
                    do {
                      pcVar10 = pcVar9;
                      pcVar9 = pcVar10 + 1;
                    } while (*pcVar9 != '\0');
                    for (puVar7 = (undefined8 *)puVar6[8]; puVar7 != (undefined8 *)0x0;
                        puVar7 = (undefined8 *)puVar7[6]) {
                      pcVar9 = (char *)*puVar7;
                      if (pcVar9 == (char *)0x0) {
                        pcVar1 = (char *)0x0;
                        pcVar9 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar1 = (char *)puVar7[2];
                      }
                      if (pcVar1 == pcVar10 + -0x180afc863) {
                        pcVar1 = pcVar1 + (longlong)pcVar9;
                        if (pcVar1 <= pcVar9) {
LAB_180375870:
                          pcVar9 = &DAT_180e57a6c;
                          if ((char *)puVar7[1] != (char *)0x0) {
                            pcVar9 = (char *)puVar7[1];
                          }
                          sscanf(pcVar9,"%f",&local_58);
                          break;
                        }
                        lVar5 = (longlong)&DAT_180afc864 - (longlong)pcVar9;
                        while (*pcVar9 == pcVar9[lVar5]) {
                          pcVar9 = pcVar9 + 1;
                          if (pcVar1 <= pcVar9) goto LAB_180375870;
                        }
                      }
                    }
                    pcVar9 = "value";
                    do {
                      pcVar10 = pcVar9;
                      pcVar9 = pcVar10 + 1;
                    } while (*pcVar9 != '\0');
                    for (puVar7 = (undefined8 *)puVar6[8]; puVar7 != (undefined8 *)0x0;
                        puVar7 = (undefined8 *)puVar7[6]) {
                      pcVar9 = (char *)*puVar7;
                      if (pcVar9 == (char *)0x0) {
                        pcVar1 = (char *)0x0;
                        pcVar9 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar1 = (char *)puVar7[2];
                      }
                      if (pcVar1 == pcVar10 + -0x180ae972b) {
                        pcVar1 = pcVar1 + (longlong)pcVar9;
                        if (pcVar1 <= pcVar9) {
LAB_1803758f0:
                          pcVar9 = &DAT_180e57a6c;
                          if ((char *)puVar7[1] != (char *)0x0) {
                            pcVar9 = (char *)puVar7[1];
                          }
                          sscanf(pcVar9,"%f",(longlong)&local_58 + 4);
                          break;
                        }
                        lVar5 = (longlong)"value" - (longlong)pcVar9;
                        while (*pcVar9 == pcVar9[lVar5]) {
                          pcVar9 = pcVar9 + 1;
                          if (pcVar1 <= pcVar9) goto LAB_1803758f0;
                        }
                      }
                    }
                    puVar7 = *(undefined8 **)(param_1 + 0x348);
                    if (puVar7 < *(undefined8 **)(param_1 + 0x350)) {
                      *(undefined8 **)(param_1 + 0x348) = puVar7 + 1;
                      *puVar7 = local_58;
                    }
                    else {
                      _Src = *(undefined8 **)(param_1 + 0x340);
                      lVar5 = (longlong)puVar7 - (longlong)_Src >> 3;
                      if (lVar5 == 0) {
                        lVar5 = 1;
LAB_180375970:
                        _Dst_00 = (undefined8 *)
                                  crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,
                                                *(undefined1 *)(param_1 + 0x358));
                        _Src = *(undefined8 **)(param_1 + 0x340);
                        puVar7 = *(undefined8 **)(param_1 + 0x348);
                      }
                      else {
                        lVar5 = lVar5 * 2;
                        if (lVar5 != 0) goto LAB_180375970;
                        _Dst_00 = (undefined8 *)0x0;
                      }
                      puVar3 = _Dst_00;
                      if (_Src != puVar7) {
                        pvVar2 = memmove(_Dst_00,_Src,(longlong)puVar7 - (longlong)_Src);
                        puVar3 = (undefined8 *)
                                 ((longlong)pvVar2 + ((longlong)puVar7 - (longlong)_Src >> 3) * 8);
                      }
                      *puVar3 = local_58;
                      if (*(longlong *)(param_1 + 0x340) != 0) {
                        FUN_18074b280();
                      }
                      *(undefined8 **)(param_1 + 0x340) = _Dst_00;
                      *(undefined8 **)(param_1 + 0x350) = _Dst_00 + lVar5;
                      *(undefined8 **)(param_1 + 0x348) = puVar3 + 1;
                    }
                    pcVar9 = "key";
                    do {
                      pcVar10 = pcVar9;
                      pcVar9 = pcVar10 + 1;
                    } while (*pcVar9 != '\0');
                    puVar6 = (undefined8 *)puVar6[0xb];
                    if (puVar6 != (undefined8 *)0x0) {
                      do {
                        pcVar9 = (char *)*puVar6;
                        if (pcVar9 == (char *)0x0) {
                          pcVar1 = (char *)0x0;
                          pcVar9 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar1 = (char *)puVar6[2];
                        }
                        if (pcVar1 == pcVar10 + -0x180afc83b) {
                          pcVar1 = pcVar1 + (longlong)pcVar9;
                          if (pcVar1 <= pcVar9) goto LAB_180375810;
                          lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                          while (*pcVar9 == pcVar9[lVar5]) {
                            pcVar9 = pcVar9 + 1;
                            if (pcVar1 <= pcVar9) goto LAB_180375810;
                          }
                        }
                        puVar6 = (undefined8 *)puVar6[0xb];
                        if (puVar6 == (undefined8 *)0x0) break;
                      } while( true );
                    }
                    break;
                  }
                  lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar5]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar1 <= pcVar9) goto LAB_180375810;
                  }
                }
                puVar6 = (undefined8 *)puVar6[0xb];
              } while (puVar6 != (undefined8 *)0x0);
              break;
            }
            lVar5 = (longlong)&DAT_180afc834 - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar5]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar1 <= pcVar9) goto LAB_180375795;
            }
          }
          puVar6 = (undefined8 *)puVar6[0xb];
        } while (puVar6 != (undefined8 *)0x0);
LAB_180375a6e:
        interpolator_resample_curves(param_1,param_1,0x32);
        return;
      }
      lVar5 = (longlong)"alpha" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar5]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar1 <= pcVar9) goto LAB_180375727;
      }
    }
    puVar6 = (undefined8 *)puVar6[0xb];
  } while( true );
LAB_1803753ce:
  puVar6 = (undefined8 *)puVar6[0xb];
  if (puVar6 == (undefined8 *)0x0) goto LAB_1803756c4;
  goto LAB_180375360;
}




/* FUN_180375aa0 @ 0x180375aa0 */

void FUN_180375aa0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  param_1[2] = param_1[1];
  iVar2 = (int)(param_2[1] - *param_2 >> 4);
  lVar4 = (longlong)iVar2;
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      lVar1 = *param_2;
      (**(code **)(*param_1 + 8))
                (param_1,*(undefined4 *)(lVar3 + lVar1),*(undefined4 *)(lVar3 + 4 + lVar1),
                 *(undefined8 *)(lVar3 + 8 + lVar1),0);
      lVar3 = lVar3 + 0x10;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}




/* animation_curve_serialize @ 0x180375b20 */

void animation_curve_serialize(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  int *piVar12;
  float local_res8;
  int iStackX_c;
  
  if (*(longlong *)(param_1 + 8) != *(longlong *)(param_1 + 0x10)) {
    puVar8 = (undefined8 *)xml_out_of_memory(param_3 + 0x60,0x60);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[4] = 0;
    *(undefined4 *)(puVar8 + 5) = 1;
    puVar8[6] = 0;
    puVar8[8] = 0;
    pcVar9 = "curve";
    do {
      pcVar11 = pcVar9;
      pcVar9 = pcVar11 + 1;
    } while (*pcVar9 != '\0');
    *puVar8 = "curve";
    puVar8[2] = pcVar11 + -0x180afc83f;
    FUN_18072ca40(param_3,puVar8,&DAT_180ae5f90,param_2);
    FUN_18072cba0(param_3,puVar8,"version",1);
    FUN_18072b8b0(param_3,puVar8,"default");
    FUN_18072b8b0(param_3,puVar8,"curve_multiplier");
    if (*(longlong *)(param_4 + 0x30) == 0) {
      puVar8[10] = 0;
      *(undefined8 **)(param_4 + 0x30) = puVar8;
    }
    else {
      puVar8[10] = *(undefined8 *)(param_4 + 0x38);
      *(undefined8 **)(*(longlong *)(param_4 + 0x38) + 0x58) = puVar8;
    }
    *(undefined8 **)(param_4 + 0x38) = puVar8;
    puVar8[4] = param_4;
    puVar8[0xb] = 0;
    puVar10 = (undefined8 *)xml_out_of_memory(param_3 + 0x60,0x60);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[4] = 0;
    *(undefined4 *)(puVar10 + 5) = 1;
    puVar10[6] = 0;
    puVar10[8] = 0;
    pcVar9 = "keys";
    do {
      pcVar11 = pcVar9;
      pcVar9 = pcVar11 + 1;
    } while (*pcVar9 != '\0');
    *puVar10 = &DAT_180afc834;
    puVar10[2] = pcVar11 + -0x180afc833;
    if (puVar8[6] == 0) {
      puVar10[10] = 0;
      puVar8[6] = puVar10;
    }
    else {
      puVar10[10] = puVar8[7];
      *(undefined8 **)(puVar8[7] + 0x58) = puVar10;
    }
    puVar8[7] = puVar10;
    puVar10[4] = puVar8;
    puVar10[0xb] = 0;
    fVar7 = DAT_180b269ac;
    piVar12 = *(int **)(param_1 + 8);
    if (piVar12 != *(int **)(param_1 + 0x10)) {
      do {
        iVar1 = *piVar12;
        fVar2 = (float)piVar12[2];
        iVar3 = piVar12[3];
        iVar4 = piVar12[4];
        fVar5 = (float)piVar12[6];
        iVar6 = piVar12[7];
        puVar8 = (undefined8 *)xml_out_of_memory(param_3 + 0x60,0x60);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[4] = 0;
        *(undefined4 *)(puVar8 + 5) = 1;
        puVar8[6] = 0;
        puVar8[8] = 0;
        pcVar9 = "key";
        do {
          pcVar11 = pcVar9;
          pcVar9 = pcVar11 + 1;
        } while (*pcVar9 != '\0');
        *puVar8 = &DAT_180afc83c;
        puVar8[2] = pcVar11 + -0x180afc83b;
        FUN_18072b8b0(param_3,puVar8,&DAT_180afc864,(float)iVar1 * fVar7);
        FUN_18072b8b0(param_3,puVar8,"value");
        _local_res8 = CONCAT44(iVar3,fVar2 * fVar7);
        xml_parse_vec2(param_3,puVar8,"tangent",&local_res8);
        if (puVar10[6] == 0) {
          puVar8[10] = 0;
          puVar10[6] = puVar8;
        }
        else {
          puVar8[10] = puVar10[7];
          *(undefined8 **)(puVar10[7] + 0x58) = puVar8;
        }
        puVar10[7] = puVar8;
        puVar8[4] = puVar10;
        puVar8[0xb] = 0;
        puVar8 = (undefined8 *)xml_out_of_memory(param_3 + 0x60,0x60);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[4] = 0;
        *(undefined4 *)(puVar8 + 5) = 1;
        puVar8[6] = 0;
        puVar8[8] = 0;
        pcVar9 = "key";
        do {
          pcVar11 = pcVar9;
          pcVar9 = pcVar11 + 1;
        } while (*pcVar9 != '\0');
        *puVar8 = &DAT_180afc83c;
        puVar8[2] = pcVar11 + -0x180afc83b;
        FUN_18072b8b0(param_3,puVar8,&DAT_180afc864,(float)iVar4 * fVar7);
        FUN_18072b8b0(param_3,puVar8,"value");
        _local_res8 = CONCAT44(iVar6,fVar5 * fVar7);
        xml_parse_vec2(param_3,puVar8,"tangent",&local_res8);
        if (puVar10[6] == 0) {
          puVar8[10] = 0;
          puVar10[6] = puVar8;
        }
        else {
          puVar8[10] = puVar10[7];
          *(undefined8 **)(puVar10[7] + 0x58) = puVar8;
        }
        puVar10[7] = puVar8;
        piVar12 = piVar12 + 8;
        puVar8[4] = puVar10;
        puVar8[0xb] = 0;
      } while (piVar12 != *(int **)(param_1 + 0x10));
    }
  }
  return;
}




/* animation_curve_deserialize @ 0x180375ee0 */

void animation_curve_deserialize(longlong *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  char cVar2;
  float fVar3;
  char *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 local_res8;
  int local_res20 [2];
  float local_88 [2];
  float local_80 [2];
  undefined8 local_78;
  int local_70;
  float local_6c;
  float local_68;
  undefined4 uStack_64;
  int local_60;
  float local_5c;
  float local_58;
  undefined4 uStack_54;
  
  local_78 = 0xfffffffffffffffe;
  param_1[2] = param_1[1];
  pcVar9 = "curve";
  do {
    pcVar7 = pcVar9;
    pcVar9 = pcVar7 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_3 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) {
      return;
    }
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar4 = (char *)puVar8[2];
    }
    if (pcVar4 == pcVar7 + -0x180afc83f) {
      pcVar4 = pcVar4 + (longlong)pcVar9;
      if (pcVar4 <= pcVar9) break;
      lVar6 = (longlong)"curve" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar6]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar4 <= pcVar9) goto LAB_180375f90;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
LAB_180375f90:
  pcVar9 = "name";
  do {
    pcVar7 = pcVar9;
    pcVar9 = pcVar7 + 1;
  } while (*pcVar9 != '\0');
  for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar9 = (char *)*puVar10;
    if (pcVar9 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar4 = (char *)puVar10[2];
    }
    if (pcVar4 == pcVar7 + -0x180ae5f8f) {
      pcVar4 = pcVar9 + (longlong)pcVar4;
      if (pcVar4 <= pcVar9) {
LAB_180375ff0:
        pcVar9 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar9 = (char *)puVar10[1];
        }
        lVar6 = param_2 - (longlong)pcVar9;
        goto LAB_180376004;
      }
      lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar6]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar4 <= pcVar9) goto LAB_180375ff0;
      }
    }
  }
  goto LAB_18037601b;
  while (pcVar9 = pcVar9 + 1, cVar2 != '\0') {
LAB_180376004:
    cVar1 = *pcVar9;
    cVar2 = pcVar9[lVar6];
    if (cVar1 != cVar2) break;
  }
  if (cVar1 != cVar2) {
LAB_18037601b:
    pcVar9 = "curve";
    do {
      pcVar7 = pcVar9;
      pcVar9 = pcVar7 + 1;
    } while (*pcVar9 != '\0');
    while( true ) {
      do {
        puVar8 = (undefined8 *)puVar8[0xb];
        if (puVar8 == (undefined8 *)0x0) {
          return;
        }
        pcVar9 = (char *)*puVar8;
        if (pcVar9 == (char *)0x0) {
          pcVar4 = (char *)0x0;
          pcVar9 = &DAT_180e57a6c;
        }
        else {
          pcVar4 = (char *)puVar8[2];
        }
      } while (pcVar4 != pcVar7 + -0x180afc83f);
      pcVar4 = pcVar4 + (longlong)pcVar9;
      if (pcVar4 <= pcVar9) break;
      lVar6 = (longlong)"curve" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar6]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar4 <= pcVar9) goto LAB_180375f90;
      }
    }
    goto LAB_180375f90;
  }
  local_res20[0] = 0;
  pcVar9 = "version";
  do {
    pcVar7 = pcVar9;
    pcVar9 = pcVar7 + 1;
  } while (*pcVar9 != '\0');
  puVar10 = (undefined8 *)puVar8[8];
  do {
    if (puVar10 == (undefined8 *)0x0) goto LAB_180376145;
    pcVar9 = (char *)*puVar10;
    if (pcVar9 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar4 = (char *)puVar10[2];
    }
    if (pcVar4 == pcVar7 + -0x180ae39ff) {
      pcVar4 = pcVar4 + (longlong)pcVar9;
      if (pcVar4 <= pcVar9) {
LAB_1803760f4:
        pcVar9 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar9 = (char *)puVar10[1];
        }
        uVar5 = 0xffffffffffffffff;
        do {
          uVar5 = uVar5 + 1;
        } while (pcVar9[uVar5] != '\0');
        if (((uVar5 < 3) || (*pcVar9 != '0')) || (pcVar7 = "%X", (pcVar9[1] + 0xa8U & 0xdf) != 0)) {
          pcVar7 = "%u";
        }
        sscanf(pcVar9,pcVar7,local_res20);
LAB_180376145:
        pcVar9 = "default";
        do {
          pcVar7 = pcVar9;
          pcVar9 = pcVar7 + 1;
        } while (*pcVar9 != '\0');
        for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[6]) {
          pcVar9 = (char *)*puVar10;
          if (pcVar9 == (char *)0x0) {
            pcVar4 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar4 = (char *)puVar10[2];
          }
          if (pcVar4 == pcVar7 + -0x180aee16f) {
            pcVar4 = pcVar9 + (longlong)pcVar4;
            if (pcVar4 <= pcVar9) {
LAB_1803761a8:
              pcVar9 = &DAT_180e57a6c;
              if ((char *)puVar10[1] != (char *)0x0) {
                pcVar9 = (char *)puVar10[1];
              }
              goto LAB_1803761c0;
            }
            lVar6 = (longlong)"default" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar6]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar4 <= pcVar9) goto LAB_1803761a8;
            }
          }
        }
        pcVar9 = (char *)0x0;
LAB_1803761c0:
        if (((longlong)param_1 + 0x2c != 0) && (pcVar9 != (char *)0x0)) {
          sscanf(pcVar9,"%f",(longlong)param_1 + 0x2c);
        }
        pcVar9 = "curve_multiplier";
        do {
          pcVar7 = pcVar9;
          pcVar9 = pcVar7 + 1;
        } while (*pcVar9 != '\0');
        for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[6]) {
          pcVar9 = (char *)*puVar10;
          if (pcVar9 == (char *)0x0) {
            pcVar4 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar4 = (char *)puVar10[2];
          }
          if (pcVar4 == pcVar7 + -0x180afc84f) {
            pcVar4 = pcVar4 + (longlong)pcVar9;
            if (pcVar4 <= pcVar9) {
LAB_180376240:
              pcVar9 = &DAT_180e57a6c;
              if ((char *)puVar10[1] != (char *)0x0) {
                pcVar9 = (char *)puVar10[1];
              }
              goto LAB_180376258;
            }
            lVar6 = (longlong)"curve_multiplier" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar6]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar4 <= pcVar9) goto LAB_180376240;
            }
          }
        }
        pcVar9 = (char *)0x0;
LAB_180376258:
        if ((param_1 + 5 != (longlong *)0x0) && (pcVar9 != (char *)0x0)) {
          sscanf(pcVar9,"%f",param_1 + 5);
        }
        fVar3 = DAT_180b272fc;
        pcVar9 = "keys";
        if (local_res20[0] != 1) {
          do {
            pcVar7 = pcVar9;
            pcVar9 = pcVar7 + 1;
          } while (*pcVar9 != '\0');
          puVar8 = (undefined8 *)puVar8[6];
          do {
            if (puVar8 == (undefined8 *)0x0) {
              return;
            }
            pcVar9 = (char *)*puVar8;
            if (pcVar9 == (char *)0x0) {
              pcVar4 = (char *)0x0;
              pcVar9 = &DAT_180e57a6c;
            }
            else {
              pcVar4 = (char *)puVar8[2];
            }
            if (pcVar4 == pcVar7 + -0x180afc833) {
              pcVar4 = pcVar9 + (longlong)pcVar4;
              if (pcVar4 <= pcVar9) {
LAB_180376710:
                pcVar9 = "key";
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar9 != '\0');
                puVar8 = (undefined8 *)puVar8[6];
                do {
                  if (puVar8 == (undefined8 *)0x0) {
                    return;
                  }
                  pcVar9 = (char *)*puVar8;
                  if (pcVar9 == (char *)0x0) {
                    pcVar4 = (char *)0x0;
                    pcVar9 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar4 = (char *)puVar8[2];
                  }
                  if (pcVar4 == pcVar7 + -0x180afc83b) {
                    pcVar4 = pcVar4 + (longlong)pcVar9;
                    if (pcVar4 <= pcVar9) {
LAB_180376790:
                      local_res8 = 0;
                      pcVar9 = "time";
                      do {
                        pcVar7 = pcVar9;
                        pcVar9 = pcVar7 + 1;
                      } while (*pcVar9 != '\0');
                      for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
                          puVar10 = (undefined8 *)puVar10[6]) {
                        pcVar9 = (char *)*puVar10;
                        if (pcVar9 == (char *)0x0) {
                          pcVar4 = (char *)0x0;
                          pcVar9 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar4 = (char *)puVar10[2];
                        }
                        if (pcVar4 == pcVar7 + -0x180afc863) {
                          pcVar4 = pcVar4 + (longlong)pcVar9;
                          if (pcVar4 <= pcVar9) {
LAB_1803767f5:
                            pcVar9 = &DAT_180e57a6c;
                            if ((char *)puVar10[1] != (char *)0x0) {
                              pcVar9 = (char *)puVar10[1];
                            }
                            sscanf(pcVar9,"%f",local_80);
                            break;
                          }
                          lVar6 = (longlong)&DAT_180afc864 - (longlong)pcVar9;
                          while (*pcVar9 == pcVar9[lVar6]) {
                            pcVar9 = pcVar9 + 1;
                            if (pcVar4 <= pcVar9) goto LAB_1803767f5;
                          }
                        }
                      }
                      pcVar9 = "value";
                      do {
                        pcVar7 = pcVar9;
                        pcVar9 = pcVar7 + 1;
                      } while (*pcVar9 != '\0');
                      for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
                          puVar10 = (undefined8 *)puVar10[6]) {
                        pcVar9 = (char *)*puVar10;
                        if (pcVar9 == (char *)0x0) {
                          pcVar4 = (char *)0x0;
                          pcVar9 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar4 = (char *)puVar10[2];
                        }
                        if (pcVar4 == pcVar7 + -0x180ae972b) {
                          pcVar4 = pcVar4 + (longlong)pcVar9;
                          if (pcVar4 <= pcVar9) {
LAB_180376870:
                            pcVar9 = &DAT_180e57a6c;
                            if ((char *)puVar10[1] != (char *)0x0) {
                              pcVar9 = (char *)puVar10[1];
                            }
                            sscanf(pcVar9,"%f",local_88);
                            break;
                          }
                          lVar6 = (longlong)"value" - (longlong)pcVar9;
                          while (*pcVar9 == pcVar9[lVar6]) {
                            pcVar9 = pcVar9 + 1;
                            if (pcVar4 <= pcVar9) goto LAB_180376870;
                          }
                        }
                      }
                      xml_parse_vec2_string(puVar8,"tangent",&local_res8);
                      (**(code **)(*param_1 + 8))(param_1,(int)local_80[0],local_88[0],local_res8,0)
                      ;
                      pcVar9 = "key";
                      do {
                        pcVar7 = pcVar9;
                        pcVar9 = pcVar7 + 1;
                      } while (*pcVar9 != '\0');
                      puVar8 = (undefined8 *)puVar8[0xb];
                      if (puVar8 == (undefined8 *)0x0) {
                        return;
                      }
                      do {
                        pcVar9 = (char *)*puVar8;
                        if (pcVar9 == (char *)0x0) {
                          pcVar4 = (char *)0x0;
                          pcVar9 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar4 = (char *)puVar8[2];
                        }
                        if (pcVar4 == pcVar7 + -0x180afc83b) {
                          pcVar4 = pcVar4 + (longlong)pcVar9;
                          if (pcVar4 <= pcVar9) goto LAB_180376790;
                          lVar6 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                          while (*pcVar9 == pcVar9[lVar6]) {
                            pcVar9 = pcVar9 + 1;
                            if (pcVar4 <= pcVar9) goto LAB_180376790;
                          }
                        }
                        puVar8 = (undefined8 *)puVar8[0xb];
                        if (puVar8 == (undefined8 *)0x0) {
                          return;
                        }
                      } while( true );
                    }
                    lVar6 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                    while (*pcVar9 == pcVar9[lVar6]) {
                      pcVar9 = pcVar9 + 1;
                      if (pcVar4 <= pcVar9) goto LAB_180376790;
                    }
                  }
                  puVar8 = (undefined8 *)puVar8[0xb];
                } while( true );
              }
              lVar6 = (longlong)&DAT_180afc834 - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar6]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar4 <= pcVar9) goto LAB_180376710;
              }
            }
            puVar8 = (undefined8 *)puVar8[0xb];
          } while( true );
        }
        do {
          pcVar7 = pcVar9;
          pcVar9 = pcVar7 + 1;
        } while (*pcVar9 != '\0');
        puVar8 = (undefined8 *)puVar8[6];
        do {
          if (puVar8 == (undefined8 *)0x0) {
            return;
          }
          pcVar9 = (char *)*puVar8;
          if (pcVar9 == (char *)0x0) {
            pcVar4 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar4 = (char *)puVar8[2];
          }
          if (pcVar4 == pcVar7 + -0x180afc833) {
            pcVar4 = pcVar9 + (longlong)pcVar4;
            if (pcVar4 <= pcVar9) {
LAB_1803762d5:
              pcVar9 = "key";
              do {
                pcVar7 = pcVar9;
                pcVar9 = pcVar7 + 1;
              } while (*pcVar9 != '\0');
              for (puVar8 = (undefined8 *)puVar8[6]; puVar8 != (undefined8 *)0x0;
                  puVar8 = (undefined8 *)puVar8[0xb]) {
                pcVar9 = (char *)*puVar8;
                if (pcVar9 == (char *)0x0) {
                  pcVar4 = (char *)0x0;
                  pcVar9 = &DAT_180e57a6c;
                }
                else {
                  pcVar4 = (char *)puVar8[2];
                }
                if (pcVar4 == pcVar7 + -0x180afc83b) {
                  pcVar4 = pcVar4 + (longlong)pcVar9;
                  if (pcVar4 <= pcVar9) goto LAB_180376360;
                  lVar6 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar6]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar4 <= pcVar9) goto LAB_180376360;
                  }
                }
              }
              puVar8 = (undefined8 *)0x0;
LAB_180376360:
              do {
                local_res8 = 0;
                pcVar9 = "time";
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar9 != '\0');
                for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
                    puVar10 = (undefined8 *)puVar10[6]) {
                  pcVar9 = (char *)*puVar10;
                  if (pcVar9 == (char *)0x0) {
                    pcVar4 = (char *)0x0;
                    pcVar9 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar4 = (char *)puVar10[2];
                  }
                  if (pcVar4 == pcVar7 + -0x180afc863) {
                    pcVar4 = pcVar4 + (longlong)pcVar9;
                    if (pcVar4 <= pcVar9) {
LAB_1803763c0:
                      pcVar9 = &DAT_180e57a6c;
                      if ((char *)puVar10[1] != (char *)0x0) {
                        pcVar9 = (char *)puVar10[1];
                      }
                      sscanf(pcVar9,"%f",local_88);
                      break;
                    }
                    lVar6 = (longlong)&DAT_180afc864 - (longlong)pcVar9;
                    while (*pcVar9 == pcVar9[lVar6]) {
                      pcVar9 = pcVar9 + 1;
                      if (pcVar4 <= pcVar9) goto LAB_1803763c0;
                    }
                  }
                }
                pcVar9 = "value";
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar9 != '\0');
                for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
                    puVar10 = (undefined8 *)puVar10[6]) {
                  pcVar9 = (char *)*puVar10;
                  if (pcVar9 == (char *)0x0) {
                    pcVar4 = (char *)0x0;
                    pcVar9 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar4 = (char *)puVar10[2];
                  }
                  if (pcVar4 == pcVar7 + -0x180ae972b) {
                    pcVar4 = pcVar4 + (longlong)pcVar9;
                    if (pcVar4 <= pcVar9) {
LAB_180376444:
                      pcVar9 = &DAT_180e57a6c;
                      if ((char *)puVar10[1] != (char *)0x0) {
                        pcVar9 = (char *)puVar10[1];
                      }
                      sscanf(pcVar9,"%f",local_80);
                      break;
                    }
                    lVar6 = (longlong)"value" - (longlong)pcVar9;
                    while (*pcVar9 == pcVar9[lVar6]) {
                      pcVar9 = pcVar9 + 1;
                      if (pcVar4 <= pcVar9) goto LAB_180376444;
                    }
                  }
                }
                xml_parse_vec2_string(puVar8,"tangent",&local_res8);
                local_70 = (int)(local_88[0] * fVar3);
                local_6c = local_80[0];
                local_68 = (float)local_res8;
                _local_68 = CONCAT44((int)((ulonglong)local_res8 >> 0x20),local_68 * fVar3);
                pcVar9 = "key";
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar9 != '\0');
                for (puVar8 = (undefined8 *)puVar8[0xb]; puVar8 != (undefined8 *)0x0;
                    puVar8 = (undefined8 *)puVar8[0xb]) {
                  pcVar9 = (char *)*puVar8;
                  if (pcVar9 == (char *)0x0) {
                    pcVar4 = (char *)0x0;
                    pcVar9 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar4 = (char *)puVar8[2];
                  }
                  if (pcVar4 == pcVar7 + -0x180afc83b) {
                    pcVar4 = pcVar4 + (longlong)pcVar9;
                    if (pcVar4 <= pcVar9) goto LAB_180376512;
                    lVar6 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                    while (*pcVar9 == pcVar9[lVar6]) {
                      pcVar9 = pcVar9 + 1;
                      if (pcVar4 <= pcVar9) goto LAB_180376512;
                    }
                  }
                }
                puVar8 = (undefined8 *)0x0;
LAB_180376512:
                pcVar9 = "time";
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar9 != '\0');
                for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
                    puVar10 = (undefined8 *)puVar10[6]) {
                  pcVar9 = (char *)*puVar10;
                  if (pcVar9 == (char *)0x0) {
                    pcVar4 = (char *)0x0;
                    pcVar9 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar4 = (char *)puVar10[2];
                  }
                  if (pcVar4 == pcVar7 + -0x180afc863) {
                    pcVar4 = pcVar4 + (longlong)pcVar9;
                    if (pcVar4 <= pcVar9) {
LAB_180376561:
                      pcVar9 = &DAT_180e57a6c;
                      if ((char *)puVar10[1] != (char *)0x0) {
                        pcVar9 = (char *)puVar10[1];
                      }
                      sscanf(pcVar9,"%f",local_88);
                      break;
                    }
                    lVar6 = (longlong)&DAT_180afc864 - (longlong)pcVar9;
                    while (*pcVar9 == pcVar9[lVar6]) {
                      pcVar9 = pcVar9 + 1;
                      if (pcVar4 <= pcVar9) goto LAB_180376561;
                    }
                  }
                }
                pcVar9 = "value";
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar9 != '\0');
                for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
                    puVar10 = (undefined8 *)puVar10[6]) {
                  pcVar9 = (char *)*puVar10;
                  if (pcVar9 == (char *)0x0) {
                    pcVar4 = (char *)0x0;
                    pcVar9 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar4 = (char *)puVar10[2];
                  }
                  if (pcVar4 == pcVar7 + -0x180ae972b) {
                    pcVar4 = pcVar4 + (longlong)pcVar9;
                    if (pcVar4 <= pcVar9) {
LAB_1803765e4:
                      pcVar9 = &DAT_180e57a6c;
                      if ((char *)puVar10[1] != (char *)0x0) {
                        pcVar9 = (char *)puVar10[1];
                      }
                      sscanf(pcVar9,"%f",local_80);
                      break;
                    }
                    lVar6 = (longlong)"value" - (longlong)pcVar9;
                    while (*pcVar9 == pcVar9[lVar6]) {
                      pcVar9 = pcVar9 + 1;
                      if (pcVar4 <= pcVar9) goto LAB_1803765e4;
                    }
                  }
                }
                xml_parse_vec2_string(puVar8,"tangent",&local_res8);
                local_60 = (int)(local_88[0] * fVar3);
                local_5c = local_80[0];
                local_58 = (float)local_res8;
                _local_58 = CONCAT44((int)((ulonglong)local_res8 >> 0x20),local_58 * fVar3);
                FUN_1802fd440(param_1 + 1,&local_70);
                pcVar9 = "key";
                do {
                  pcVar7 = pcVar9;
                  pcVar9 = pcVar7 + 1;
                } while (*pcVar9 != '\0');
                while( true ) {
                  do {
                    puVar8 = (undefined8 *)puVar8[0xb];
                    if (puVar8 == (undefined8 *)0x0) {
                      return;
                    }
                    pcVar9 = (char *)*puVar8;
                    if (pcVar9 == (char *)0x0) {
                      pcVar4 = (char *)0x0;
                      pcVar9 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar4 = (char *)puVar8[2];
                    }
                  } while (pcVar4 != pcVar7 + -0x180afc83b);
                  pcVar4 = pcVar9 + (longlong)pcVar4;
                  if (pcVar4 <= pcVar9) break;
                  lVar6 = (longlong)&DAT_180afc83c - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar6]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar4 <= pcVar9) goto LAB_180376360;
                  }
                }
              } while( true );
            }
            lVar6 = (longlong)&DAT_180afc834 - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar6]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar4 <= pcVar9) goto LAB_1803762d5;
            }
          }
          puVar8 = (undefined8 *)puVar8[0xb];
        } while( true );
      }
      lVar6 = (longlong)"version" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar6]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar4 <= pcVar9) goto LAB_1803760f4;
      }
    }
    puVar10 = (undefined8 *)puVar10[6];
  } while( true );
}




/* FUN_180376950 @ 0x180376950 */

undefined8 FUN_180376950(longlong param_1,longlong param_2)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  
  pfVar3 = *(float **)(param_1 + 8);
  if (((*(longlong *)(param_1 + 0x10) - (longlong)pfVar3 ^
       *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8)) & 0xffffffffffffffe0U) != 0) {
    return 0;
  }
  pfVar4 = *(float **)(param_1 + 0x10);
  if (pfVar3 != pfVar4) {
    pfVar2 = (float *)(*(longlong *)(param_2 + 8) + 4);
    fVar5 = DAT_180b26924;
    fVar6 = DAT_180b275dc;
    uVar7 = DAT_180b28950;
    do {
      if (*pfVar3 != pfVar2[-1]) {
        return 0;
      }
      if (pfVar3[1] - *pfVar2 <= fVar6) {
        return 0;
      }
      if (fVar5 <= pfVar3[1] - *pfVar2) {
        return 0;
      }
      if (fVar5 <= (float)((uint)(pfVar3[2] - pfVar2[1]) & uVar7)) {
        return 0;
      }
      if (fVar5 <= (float)((uint)(pfVar3[3] - pfVar2[2]) & uVar7)) {
        return 0;
      }
      if (pfVar3[4] != pfVar2[3]) {
        return 0;
      }
      if (pfVar3[5] - pfVar2[4] <= fVar6) {
        return 0;
      }
      if (fVar5 <= pfVar3[5] - pfVar2[4]) {
        return 0;
      }
      cVar1 = FUN_180377470(pfVar3 + 6,pfVar2 + 5);
      if (cVar1 == '\0') {
        return 0;
      }
      pfVar3 = pfVar3 + 8;
      pfVar2 = pfVar2 + 8;
    } while (pfVar3 != pfVar4);
  }
  return 1;
}




/* FUN_180376a40 @ 0x180376a40 */

void FUN_180376a40(longlong *param_1,float param_2,longlong param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  bool bVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  plVar3 = (longlong *)param_1[2];
  plVar4 = param_1;
  while (plVar2 = plVar3, plVar2 != (longlong *)0x0) {
    if (*(float *)(plVar2 + 4) < param_2) {
      plVar3 = (longlong *)*plVar2;
    }
    else {
      plVar3 = (longlong *)plVar2[1];
      plVar4 = plVar2;
    }
  }
  if ((plVar4 != param_1) && (*(float *)(plVar4 + 4) <= param_2)) goto LAB_180376c62;
  plVar3 = (longlong *)*param_1;
  if ((plVar4 == plVar3) || (plVar4 == param_1)) {
    if ((param_1[4] != 0) &&
       (plVar4 = plVar3, *(float *)(plVar3 + 4) <= param_2 && param_2 != *(float *)(plVar3 + 4))) {
LAB_180376b07:
      bVar1 = false;
      plVar3 = plVar4;
      goto LAB_180376b09;
    }
LAB_180376b86:
    bVar1 = true;
    plVar4 = (longlong *)param_1[2];
    plVar3 = param_1;
    while (plVar4 != (longlong *)0x0) {
      bVar1 = param_2 < *(float *)(plVar4 + 4);
      plVar3 = plVar4;
      if (bVar1) {
        plVar4 = (longlong *)plVar4[1];
      }
      else {
        plVar4 = (longlong *)*plVar4;
      }
    }
    plVar4 = plVar3;
    if (bVar1) {
      if (plVar3 != (longlong *)param_1[1]) {
        plVar4 = (longlong *)FUN_180772390(plVar3);
        goto LAB_180376bd4;
      }
    }
    else {
LAB_180376bd4:
      if (param_2 < *(float *)(plVar4 + 4) || param_2 == *(float *)(plVar4 + 4)) goto LAB_180376c62;
    }
    if ((plVar3 == param_1) || (uVar6 = 1, param_2 < *(float *)(plVar3 + 4))) {
      uVar6 = 0;
    }
    plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x80,(char)param_1[5]);
    *(float *)(plVar4 + 4) = param_2;
    plVar4[5] = (longlong)rglString_base::vftable;
    plVar4[6] = 0;
    *(undefined4 *)(plVar4 + 7) = 0;
    plVar4[5] = (longlong)rglConstString<64>::vftable;
    plVar4[6] = (longlong)(plVar4 + 8);
    *(undefined4 *)(plVar4 + 7) = 0;
    *(undefined1 *)(plVar4 + 8) = 0;
  }
  else {
    plVar3 = (longlong *)FUN_180772760(plVar4);
    if ((param_2 < *(float *)(plVar4 + 4) || param_2 == *(float *)(plVar4 + 4)) ||
       (*(float *)(plVar3 + 4) <= param_2)) goto LAB_180376b86;
    if (*plVar4 == 0) goto LAB_180376b07;
    bVar1 = true;
LAB_180376b09:
    if (plVar3 == (longlong *)0x0) goto LAB_180376b86;
    if (((bVar1) || (plVar3 == param_1)) || (uVar6 = 1, param_2 < *(float *)(plVar3 + 4))) {
      uVar6 = 0;
    }
    plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x80,(char)param_1[5]);
    *(float *)(plVar4 + 4) = param_2;
    plVar4[5] = (longlong)rglString_base::vftable;
    plVar4[6] = 0;
    *(undefined4 *)(plVar4 + 7) = 0;
    plVar4[5] = (longlong)rglConstString<64>::vftable;
    plVar4[6] = (longlong)(plVar4 + 8);
    *(undefined4 *)(plVar4 + 7) = 0;
    *(undefined1 *)(plVar4 + 8) = 0;
  }
  FUN_1807727b0(plVar4,plVar3,param_1,uVar6,uVar7);
  param_1[4] = param_1[4] + 1;
LAB_180376c62:
  UNRECOVERED_JUMPTABLE = *(code **)(plVar4[5] + 0x10);
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_3 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x000180376c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar4 + 5,puVar5,UNRECOVERED_JUMPTABLE);
  return;
}




/* FUN_180376ca0 @ 0x180376ca0 */

undefined8 * FUN_180376ca0(undefined8 *param_1,undefined8 *param_2,float param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    do {
      if (*(float *)(puVar1 + 4) <= param_3) {
        puVar1 = (undefined8 *)*puVar1;
      }
      else {
        puVar3 = puVar1;
        puVar1 = (undefined8 *)puVar1[1];
      }
    } while (puVar1 != (undefined8 *)0x0);
    if (puVar3 != param_1) {
      puVar1 = (undefined8 *)param_1[1];
      if (puVar3 == puVar1) {
        conststring64_construct_from_string(param_2,puVar1 + 5);
        return param_2;
      }
      lVar2 = FUN_180772390(puVar3,puVar1,puVar3,0,0,0xfffffffffffffffe);
      conststring64_construct_from_string(param_2,lVar2 + 0x28);
      return param_2;
    }
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<64>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  strcpy_s((char *)param_2[1],0x40,"");
  return param_2;
}




/* FUN_180376d80 @ 0x180376d80 */

undefined8 * FUN_180376d80(undefined8 *param_1,undefined8 *param_2,float param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 in_R8;
  
  if (param_1[4] == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglConstString<64>::vftable;
    param_2[1] = param_2 + 3;
    *(undefined1 *)(param_2 + 3) = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    strcpy_s((char *)param_2[1],0x40,"");
  }
  else {
    lVar3 = FUN_180772390(param_1,param_2,in_R8,param_4,0,0xfffffffffffffffe);
    if (param_3 < *(float *)(lVar3 + 0x20) || param_3 == *(float *)(lVar3 + 0x20)) {
      puVar2 = (undefined8 *)param_1[2];
      while (puVar1 = puVar2, puVar1 != (undefined8 *)0x0) {
        if (*(float *)(puVar1 + 4) <= param_3) {
          puVar2 = (undefined8 *)*puVar1;
        }
        else {
          puVar2 = (undefined8 *)puVar1[1];
          param_1 = puVar1;
        }
      }
    }
    else {
      param_1 = (undefined8 *)param_1[1];
    }
    conststring64_construct_from_string(param_2,param_1 + 5);
  }
  return param_2;
}




/* string_curve_serialize @ 0x180376e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void string_curve_serialize(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_d8 [32];
  undefined4 local_b8 [2];
  undefined8 local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  pcVar8 = "string";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  puVar7 = *(undefined8 **)(param_2 + 0x30);
  if (puVar7 != (undefined8 *)0x0) {
    pcVar8 = (char *)0x0;
    do {
      pcVar2 = (char *)*puVar7;
      if (pcVar2 == (char *)0x0) {
        pcVar2 = &DAT_180e57a6c;
        pcVar3 = pcVar8;
      }
      else {
        pcVar3 = (char *)puVar7[2];
      }
      if (pcVar3 == pcVar9 + -0x180af4237) {
        pcVar3 = pcVar3 + (longlong)pcVar2;
        if (pcVar3 <= pcVar2) {
LAB_180376f00:
          pcVar9 = "keys";
          do {
            pcVar2 = pcVar9;
            pcVar9 = pcVar2 + 1;
          } while (*pcVar9 != '\0');
          puVar7 = (undefined8 *)puVar7[6];
          do {
            if (puVar7 == (undefined8 *)0x0) {
              return;
            }
            pcVar9 = (char *)*puVar7;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = &DAT_180e57a6c;
              pcVar3 = pcVar8;
            }
            else {
              pcVar3 = (char *)puVar7[2];
            }
            if (pcVar3 == pcVar2 + -0x180afc833) {
              pcVar3 = pcVar9 + (longlong)pcVar3;
              if (pcVar3 <= pcVar9) {
LAB_180376f70:
                pcVar9 = "key";
                do {
                  pcVar2 = pcVar9;
                  pcVar9 = pcVar2 + 1;
                } while (*pcVar9 != '\0');
                pcVar9 = (char *)puVar7[6];
                do {
                  if (pcVar9 == (char *)0x0) {
                    return;
                  }
                  pcVar3 = *(char **)pcVar9;
                  if (pcVar3 == (char *)0x0) {
                    pcVar3 = &DAT_180e57a6c;
                    pcVar4 = pcVar8;
                  }
                  else {
                    pcVar4 = *(char **)(pcVar9 + 0x10);
                  }
                  if (pcVar4 == pcVar2 + -0x180afc83b) {
                    pcVar4 = pcVar4 + (longlong)pcVar3;
                    if (pcVar4 <= pcVar3) {
LAB_180377000:
                      do {
                        local_a8 = rglConstString<64>::vftable;
                        local_a0 = local_90;
                        local_98 = 0;
                        local_90[0] = 0;
                        pcVar2 = "time";
                        do {
                          pcVar3 = pcVar2;
                          pcVar2 = pcVar3 + 1;
                        } while (*pcVar2 != '\0');
                        for (puVar7 = *(undefined8 **)(pcVar9 + 0x40); puVar7 != (undefined8 *)0x0;
                            puVar7 = (undefined8 *)puVar7[6]) {
                          pcVar2 = (char *)*puVar7;
                          if (pcVar2 == (char *)0x0) {
                            pcVar2 = &DAT_180e57a6c;
                            pcVar4 = pcVar8;
                          }
                          else {
                            pcVar4 = (char *)puVar7[2];
                          }
                          if (pcVar4 == pcVar3 + -0x180afc863) {
                            pcVar4 = pcVar4 + (longlong)pcVar2;
                            if (pcVar4 <= pcVar2) {
LAB_180377086:
                              pcVar2 = &DAT_180e57a6c;
                              if ((char *)puVar7[1] != (char *)0x0) {
                                pcVar2 = (char *)puVar7[1];
                              }
                              sscanf(pcVar2,"%f",local_b8);
                              break;
                            }
                            lVar5 = (longlong)&DAT_180afc864 - (longlong)pcVar2;
                            while (*pcVar2 == pcVar2[lVar5]) {
                              pcVar2 = pcVar2 + 1;
                              if (pcVar4 <= pcVar2) goto LAB_180377086;
                            }
                          }
                        }
                        pcVar2 = "value";
                        do {
                          pcVar3 = pcVar2;
                          pcVar2 = pcVar3 + 1;
                        } while (*pcVar2 != '\0');
                        for (puVar7 = *(undefined8 **)(pcVar9 + 0x40); puVar7 != (undefined8 *)0x0;
                            puVar7 = (undefined8 *)puVar7[6]) {
                          pcVar2 = (char *)*puVar7;
                          if (pcVar2 == (char *)0x0) {
                            pcVar2 = &DAT_180e57a6c;
                            pcVar4 = pcVar8;
                          }
                          else {
                            pcVar4 = (char *)puVar7[2];
                          }
                          if (pcVar4 == pcVar3 + -0x180ae972b) {
                            pcVar4 = pcVar2 + (longlong)pcVar4;
                            if (pcVar4 <= pcVar2) {
LAB_180377106:
                              puVar6 = &DAT_180e57a6c;
                              if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                                puVar6 = (undefined1 *)puVar7[1];
                              }
                              (*(code *)local_a8[2])(&local_a8,puVar6);
                              break;
                            }
                            lVar5 = (longlong)"value" - (longlong)pcVar2;
                            while (*pcVar2 == pcVar2[lVar5]) {
                              pcVar2 = pcVar2 + 1;
                              if (pcVar4 <= pcVar2) goto LAB_180377106;
                            }
                          }
                        }
                        FUN_180376a40(param_1,local_b8[0],&local_a8);
                        pcVar2 = "key";
                        do {
                          pcVar3 = pcVar2;
                          pcVar2 = pcVar3 + 1;
                        } while (*pcVar2 != '\0');
                        for (pcVar2 = *(char **)(pcVar9 + 0x58); pcVar9 = pcVar8,
                            pcVar2 != (char *)0x0; pcVar2 = *(char **)(pcVar2 + 0x58)) {
                          pcVar4 = *(char **)pcVar2;
                          if (pcVar4 == (char *)0x0) {
                            pcVar4 = &DAT_180e57a6c;
                            pcVar1 = pcVar8;
                          }
                          else {
                            pcVar1 = *(char **)(pcVar2 + 0x10);
                          }
                          if (pcVar1 == pcVar3 + -0x180afc83b) {
                            pcVar1 = pcVar1 + (longlong)pcVar4;
                            pcVar9 = pcVar2;
                            if (pcVar1 <= pcVar4) break;
                            lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar4;
                            while (*pcVar4 == pcVar4[lVar5]) {
                              pcVar4 = pcVar4 + 1;
                              if (pcVar1 <= pcVar4) goto LAB_18037719f;
                            }
                          }
                        }
LAB_18037719f:
                        if (pcVar9 == (char *)0x0) {
                          return;
                        }
                      } while( true );
                    }
                    lVar5 = (longlong)&DAT_180afc83c - (longlong)pcVar3;
                    while (*pcVar3 == pcVar3[lVar5]) {
                      pcVar3 = pcVar3 + 1;
                      if (pcVar4 <= pcVar3) goto LAB_180377000;
                    }
                  }
                  pcVar9 = *(char **)(pcVar9 + 0x58);
                } while( true );
              }
              lVar5 = (longlong)&DAT_180afc834 - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar5]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar3 <= pcVar9) goto LAB_180376f70;
              }
            }
            puVar7 = (undefined8 *)puVar7[0xb];
          } while( true );
        }
        lVar5 = (longlong)"string" - (longlong)pcVar2;
        while (*pcVar2 == pcVar2[lVar5]) {
          pcVar2 = pcVar2 + 1;
          if (pcVar3 <= pcVar2) goto LAB_180376f00;
        }
      }
      puVar7 = (undefined8 *)puVar7[0xb];
    } while (puVar7 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_1803771e0 @ 0x1803771e0 */

void FUN_1803771e0(longlong param_1,longlong *param_2,longlong *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  byte *pbVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int local_58;
  float local_54;
  undefined8 local_50;
  int local_48;
  float local_44;
  undefined8 local_40;
  
  param_3[2] = param_3[1];
  param_3[6] = param_3[5];
  FUN_180374d30();
  param_3[10] = param_3[9];
  lVar8 = *(longlong *)(param_1 + 8);
  do {
    if (lVar8 == param_1) {
                    /* WARNING: Could not recover jumptable at 0x000180377395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_3 + 0x20))(param_3,0xf0);
      return;
    }
    lVar6 = FUN_180772760(lVar8);
    if (lVar6 != param_1) {
      lVar4 = *param_2;
      iVar13 = 0;
      lVar5 = param_2[1] - lVar4 >> 0x3f;
      lVar9 = (param_2[1] - lVar4) / 0x58 + lVar5;
      if (lVar9 != lVar5) {
        iVar2 = *(int *)(lVar8 + 0x38);
        lVar12 = 0;
        do {
          iVar3 = *(int *)(lVar12 + 0x10 + lVar4);
          iVar10 = iVar2;
          if (iVar3 == iVar2) {
            if (iVar3 != 0) {
              pbVar7 = *(byte **)(lVar12 + 8 + lVar4);
              lVar11 = *(longlong *)(lVar8 + 0x30) - (longlong)pbVar7;
              do {
                pbVar1 = pbVar7 + lVar11;
                iVar10 = (uint)*pbVar7 - (uint)*pbVar1;
                if (iVar10 != 0) break;
                pbVar7 = pbVar7 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1803772c0:
            if (iVar10 == 0) goto LAB_1803772d7;
          }
          else if (iVar3 == 0) goto LAB_1803772c0;
          iVar13 = iVar13 + 1;
          lVar12 = lVar12 + 0x58;
        } while ((ulonglong)(longlong)iVar13 < (ulonglong)(lVar9 - lVar5));
      }
      iVar13 = -1;
LAB_1803772d7:
      if (iVar13 != -1) {
        local_58 = (int)*(float *)(lVar8 + 0x20);
        local_50 = 0x40000000;
        local_48 = (int)*(float *)(lVar6 + 0x20);
        local_54 = (float)iVar13;
        local_40 = 0xc0000000;
        local_44 = local_54;
        FUN_1802fd440(param_3 + 1,&local_58);
      }
    }
    lVar8 = FUN_180772760(lVar8);
  } while( true );
}




/* FUN_1803773a0 @ 0x1803773a0 */

void FUN_1803773a0(longlong param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  
  FUN_180353370(param_1,*(undefined8 *)(param_1 + 0x10));
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  lVar2 = *(longlong *)(param_3 + 8);
  if (lVar2 != *(longlong *)(param_3 + 0x10)) {
    do {
      uVar1 = (param_2[1] - *param_2) / 0x58;
      if ((ulonglong)(longlong)(int)*(float *)(lVar2 + 4) < uVar1) {
        FUN_180376a40(param_1,uVar1,*param_2 + (longlong)(int)*(float *)(lVar2 + 4) * 0x58);
        FUN_180376a40(param_1);
      }
      lVar2 = lVar2 + 0x20;
    } while (lVar2 != *(longlong *)(param_3 + 0x10));
  }
  return;
}




/* FUN_180377470 @ 0x180377470 */

undefined1 FUN_180377470(float *param_1,float *param_2)

{
  if (((float)((uint)(*param_1 - *param_2) & DAT_180b28950) < DAT_180b26924) &&
     ((float)((uint)(param_1[1] - param_2[1]) & DAT_180b28950) < DAT_180b26924)) {
    return 1;
  }
  return 0;
}




/* physics_component_serialize @ 0x1803774b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void physics_component_serialize(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  float fVar5;
  undefined8 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_168 [48];
  undefined8 local_138;
  undefined **local_128;
  char *local_120;
  int local_118;
  char local_110 [72];
  undefined **local_c8;
  byte *local_c0;
  int local_b8;
  byte local_b0 [72];
  ulonglong local_68;
  
  local_138 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  puVar6 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  *(undefined4 *)(puVar6 + 5) = 1;
  puVar6[6] = 0;
  puVar6[8] = 0;
  pcVar7 = "physics";
  do {
    pcVar9 = pcVar7;
    pcVar7 = pcVar9 + 1;
  } while (*pcVar7 != '\0');
  *puVar6 = "physics";
  puVar6[2] = pcVar9 + -0x180af422f;
  if (param_4 == 0) {
    lVar4 = *param_1;
    if ((lVar4 != 0) && (*(int *)(lVar4 + 0x20) != 0)) {
      puVar12 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar4 + 0x18) != (undefined1 *)0x0) {
        puVar12 = *(undefined1 **)(lVar4 + 0x18);
      }
      FUN_18072ca40(param_2,puVar6,"shape",puVar12);
    }
    if ((int)param_1[7] != 0) {
      physics_body_flags_serialize((int)param_1[7],param_2,puVar6);
    }
    if ((int)param_1[3] != 0) {
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)param_1[2] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)param_1[2];
      }
      FUN_18072ca40(param_2,puVar6,"override_material",puVar12);
    }
    if ((0.0 < *(float *)((longlong)param_1 + 0x3c)) &&
       (*(float *)((longlong)param_1 + 0x3c) != DAT_180b26e1c)) {
      FUN_18072b8b0(param_2,puVar6,&DAT_180af3b74);
    }
    if (0.0 < *(float *)((longlong)param_1 + 0x44) * *(float *)((longlong)param_1 + 0x44) +
              *(float *)(param_1 + 9) * *(float *)(param_1 + 9) +
              *(float *)((longlong)param_1 + 0x4c) * *(float *)((longlong)param_1 + 0x4c)) {
      xml_parse_vec3(param_2,puVar6,"center_of_mass");
    }
    if (*(char *)((longlong)param_1 + 0x59) != '\0') {
      xml_parse_bool_value(param_2,puVar6,"gravity_disabled",1);
    }
    if (*(char *)((longlong)param_1 + 0x5a) != '\0') {
      xml_parse_bool_value(param_2,puVar6,"move_to_batched_kinematic");
    }
    if (*(char *)((longlong)param_1 + 0x5b) != '\0') {
      xml_parse_bool_value(param_2,puVar6,"kinematic_batch_entity");
    }
    if (*(char *)((longlong)param_1 + 0x5c) != '\0') {
      xml_parse_bool_value(param_2,puVar6,"raycast_batch_entity");
    }
    goto LAB_180377993;
  }
  local_c8 = rglConstString<64>::vftable;
  local_c0 = local_b0;
  local_b0[0] = 0;
  local_b8 = 0;
  strcpy_s((char *)local_b0,0x40,"");
  if (*param_1 != 0) {
    puVar12 = *(undefined1 **)(*param_1 + 0x18);
    puVar11 = &DAT_180a6d643;
    if (puVar12 != (undefined1 *)0x0) {
      puVar11 = puVar12;
    }
    (*(code *)local_c8[2])(&local_c8,puVar11);
  }
  local_128 = rglConstString<64>::vftable;
  local_120 = local_110;
  local_110[0] = '\0';
  local_118 = 0;
  strcpy_s(local_110,0x40,"");
  if (*(longlong *)(param_4 + 0x110) != 0) {
    puVar12 = *(undefined1 **)(*(longlong *)(param_4 + 0x110) + 0x18);
    puVar11 = &DAT_180a6d643;
    if (puVar12 != (undefined1 *)0x0) {
      puVar11 = puVar12;
    }
    (*(code *)local_128[2])(&local_128,puVar11);
  }
  iVar10 = local_118;
  if (local_b8 == local_118) {
    if (local_b8 != 0) {
      pbVar8 = local_c0;
      do {
        pbVar1 = pbVar8 + ((longlong)local_120 - (longlong)local_c0);
        iVar10 = (uint)*pbVar8 - (uint)*pbVar1;
        if (iVar10 != 0) break;
        pbVar8 = pbVar8 + 1;
      } while (*pbVar1 != 0);
    }
LAB_180377671:
    if (iVar10 != 0) goto LAB_180377673;
  }
  else {
    if (local_b8 == 0) goto LAB_180377671;
LAB_180377673:
    pbVar8 = &DAT_180a6d643;
    if (local_c0 != (byte *)0x0) {
      pbVar8 = local_c0;
    }
    FUN_18072ca40(param_2,puVar6,"shape",pbVar8);
  }
  if ((int)param_1[7] != *(int *)(param_4 + 0x148)) {
    physics_body_flags_serialize((int)param_1[7],param_2,puVar6);
  }
  iVar10 = (int)param_1[3];
  if (iVar10 == *(int *)(param_4 + 0x128)) {
    if (iVar10 == 0) {
LAB_1803776ed:
      if (*(int *)(param_4 + 0x128) != 0) goto LAB_1803776f1;
    }
    else {
      pcVar7 = (char *)param_1[2];
      pcVar9 = pcVar7;
      do {
        cVar2 = *pcVar9;
        cVar3 = pcVar9[*(longlong *)(param_4 + 0x120) - (longlong)pcVar7];
        if (cVar2 != cVar3) break;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      if (cVar2 != cVar3) goto LAB_1803776f5;
    }
  }
  else {
    if (iVar10 == 0) goto LAB_1803776ed;
LAB_1803776f1:
    pcVar7 = (char *)param_1[2];
LAB_1803776f5:
    pcVar9 = "";
    if (pcVar7 != (char *)0x0) {
      pcVar9 = pcVar7;
    }
    FUN_18072ca40(param_2,puVar6,"override_material",pcVar9);
  }
  fVar5 = DAT_180b26924;
  fVar13 = *(float *)((longlong)param_1 + 0x3c) - *(float *)(param_4 + 0x14c);
  if (((fVar13 <= DAT_180b275dc) || (DAT_180b26924 <= fVar13)) &&
     (*(float *)((longlong)param_1 + 0x3c) != DAT_180b26e1c)) {
    FUN_18072b8b0(param_2,puVar6,&DAT_180af3b74);
  }
  fVar14 = *(float *)(param_4 + 0x158) - *(float *)(param_1 + 9);
  fVar15 = *(float *)(param_4 + 0x154) - *(float *)((longlong)param_1 + 0x44);
  fVar13 = *(float *)(param_4 + 0x15c) - *(float *)((longlong)param_1 + 0x4c);
  fVar13 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13);
  if ((fVar13 <= DAT_180b275dc) || (fVar5 <= fVar13)) {
    xml_parse_vec3(param_2,puVar6,"center_of_mass");
  }
  if (*(char *)((longlong)param_1 + 0x59) != '\0') {
    xml_parse_bool_value(param_2,puVar6,"gravity_disabled",1);
  }
  if (*(char *)((longlong)param_1 + 0x5a) != *(char *)(param_4 + 0x16a)) {
    xml_parse_bool_value(param_2,puVar6,"move_to_batched_kinematic");
  }
  if (*(char *)((longlong)param_1 + 0x5b) != *(char *)(param_4 + 0x16b)) {
    xml_parse_bool_value(param_2,puVar6,"kinematic_batch_entity");
  }
  if (*(char *)((longlong)param_1 + 0x5c) != *(char *)(param_4 + 0x16c)) {
    xml_parse_bool_value(param_2,puVar6,"raycast_batch_entity");
  }
LAB_180377993:
  if ((puVar6[6] != 0) || (puVar6[8] != 0)) {
    if (*(longlong *)(param_3 + 0x30) == 0) {
      puVar6[10] = 0;
      *(undefined8 **)(param_3 + 0x30) = puVar6;
    }
    else {
      puVar6[10] = *(undefined8 *)(param_3 + 0x38);
      *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar6;
    }
    *(undefined8 **)(param_3 + 0x38) = puVar6;
    puVar6[4] = param_3;
    puVar6[0xb] = 0;
  }
  return;
}




/* physics_component_deserialize @ 0x180377a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void physics_component_deserialize(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined8 *puVar13;
  char *_Src;
  undefined4 uVar14;
  undefined1 auStack_e8 [32];
  longlong *local_c8;
  longlong *local_c0 [2];
  undefined8 local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  _Src = (char *)0x0;
  pcVar12 = "physics";
  do {
    pcVar8 = pcVar12;
    pcVar12 = pcVar8 + 1;
  } while (*pcVar12 != '\0');
  for (puVar11 = *(undefined8 **)(param_2 + 0x30); puVar11 != (undefined8 *)0x0;
      puVar11 = (undefined8 *)puVar11[0xb]) {
    pcVar12 = (char *)*puVar11;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar6 = _Src;
    }
    else {
      pcVar6 = (char *)puVar11[2];
    }
    if (pcVar6 == pcVar8 + -0x180af422f) {
      pcVar6 = pcVar6 + (longlong)pcVar12;
      if (pcVar6 <= pcVar12) {
LAB_180377ab4:
        local_c8 = (longlong *)*param_1;
        *param_1 = 0;
        if (local_c8 != (longlong *)0x0) {
          (**(code **)(*local_c8 + 0x38))();
        }
        local_a8 = rglConstString<64>::vftable;
        local_a0 = local_90;
        local_98 = 0;
        local_90[0] = 0;
        pcVar12 = "shape";
        cVar2 = s_shape_180af3acc[0];
        while (cVar2 != '\0') {
          pcVar12 = pcVar12 + 1;
          cVar2 = *pcVar12;
        }
        for (puVar13 = (undefined8 *)puVar11[8]; puVar13 != (undefined8 *)0x0;
            puVar13 = (undefined8 *)puVar13[6]) {
          pcVar8 = (char *)*puVar13;
          if (pcVar8 == (char *)0x0) {
            pcVar8 = &DAT_180e57a6c;
            pcVar6 = _Src;
          }
          else {
            pcVar6 = (char *)puVar13[2];
          }
          if (pcVar6 == pcVar12 + -0x180af3acc) {
            pcVar6 = pcVar6 + (longlong)pcVar8;
            if (pcVar6 <= pcVar8) {
LAB_180377b70:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar13[1];
              }
              uVar14 = (*(code *)rglConstString<64>::vftable[2])(&local_a8,puVar10);
              plVar5 = (longlong *)resource_get_body_object_warn(uVar14,local_c0,&local_a8,1);
              lVar9 = *plVar5;
              *plVar5 = 0;
              local_c8 = (longlong *)*param_1;
              *param_1 = lVar9;
              if (local_c8 != (longlong *)0x0) {
                (**(code **)(*local_c8 + 0x38))();
              }
              if (local_c0[0] != (longlong *)0x0) {
                (**(code **)(*local_c0[0] + 0x38))();
              }
              goto LAB_180377be8;
            }
            lVar9 = (longlong)"shape" - (longlong)pcVar8;
            while (*pcVar8 == pcVar8[lVar9]) {
              pcVar8 = pcVar8 + 1;
              if (pcVar6 <= pcVar8) goto LAB_180377b70;
            }
          }
        }
        if (param_3 != 0) {
          refcounted_ptr_assign(param_1,param_3 + 0x110);
        }
LAB_180377be8:
        (**(code **)(param_1[1] + 0x10))(param_1 + 1,&DAT_180a6d643);
        pcVar12 = "override_material";
        cVar2 = s_override_material_180af3b60[0];
        while (cVar2 != '\0') {
          pcVar12 = pcVar12 + 1;
          cVar2 = *pcVar12;
        }
        for (puVar13 = (undefined8 *)puVar11[8]; puVar13 != (undefined8 *)0x0;
            puVar13 = (undefined8 *)puVar13[6]) {
          pcVar8 = (char *)*puVar13;
          if (pcVar8 == (char *)0x0) {
            pcVar8 = &DAT_180e57a6c;
            pcVar6 = _Src;
          }
          else {
            pcVar6 = (char *)puVar13[2];
          }
          if (pcVar6 == pcVar12 + -0x180af3b60) {
            pcVar6 = pcVar6 + (longlong)pcVar8;
            if (pcVar6 <= pcVar8) {
LAB_180377c60:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar13[1];
              }
              (**(code **)(param_1[1] + 0x10))(param_1 + 1,puVar10);
              goto LAB_180377c96;
            }
            lVar9 = (longlong)"override_material" - (longlong)pcVar8;
            while (*pcVar8 == pcVar8[lVar9]) {
              pcVar8 = pcVar8 + 1;
              if (pcVar6 <= pcVar8) goto LAB_180377c60;
            }
          }
        }
        if (param_3 != 0) {
          FUN_180722f70(param_1 + 1,param_3 + 0x118);
        }
LAB_180377c96:
        *(undefined4 *)(param_1 + 7) = 0;
        local_c8 = (longlong *)((ulonglong)local_c8 & 0xffffffff00000000);
        physics_body_flags_parse(&local_c8,puVar11);
        *(int *)(param_1 + 7) = (int)local_c8;
        if (((int)local_c8 == 0) && (param_3 != 0)) {
          *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_3 + 0x148);
        }
        puVar1 = (undefined4 *)((longlong)param_1 + 0x3c);
        *puVar1 = 0x3f800000;
        pcVar12 = "mass";
        cVar2 = DAT_180af3b74;
        while (cVar2 != '\0') {
          pcVar12 = pcVar12 + 1;
          cVar2 = *pcVar12;
        }
        for (puVar13 = (undefined8 *)puVar11[8]; puVar13 != (undefined8 *)0x0;
            puVar13 = (undefined8 *)puVar13[6]) {
          pcVar8 = (char *)*puVar13;
          if (pcVar8 == (char *)0x0) {
            pcVar8 = &DAT_180e57a6c;
            pcVar6 = _Src;
          }
          else {
            pcVar6 = (char *)puVar13[2];
          }
          if (pcVar6 == pcVar12 + -0x180af3b74) {
            pcVar6 = pcVar6 + (longlong)pcVar8;
            if (pcVar6 <= pcVar8) {
LAB_180377d30:
              _Src = &DAT_180e57a6c;
              if ((char *)puVar13[1] != (char *)0x0) {
                _Src = (char *)puVar13[1];
              }
              break;
            }
            lVar9 = (longlong)&DAT_180af3b74 - (longlong)pcVar8;
            while (*pcVar8 == pcVar8[lVar9]) {
              pcVar8 = pcVar8 + 1;
              if (pcVar6 <= pcVar8) goto LAB_180377d30;
            }
          }
        }
        if (puVar1 == (undefined4 *)0x0) {
LAB_180377d62:
          if (_Src != (char *)0x0) goto LAB_180377d74;
        }
        else if (_Src != (char *)0x0) {
          sscanf(_Src,"%f",puVar1);
          goto LAB_180377d62;
        }
        if (param_3 != 0) {
          *puVar1 = *(undefined4 *)(param_3 + 0x14c);
        }
LAB_180377d74:
        uVar4 = _UNK_180ae266c;
        uVar3 = DAT_180ae2668;
        uVar14 = DAT_180ae2664;
        *(undefined4 *)((longlong)param_1 + 0x44) = DAT_180ae2660;
        *(undefined4 *)(param_1 + 9) = uVar14;
        *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
        *(undefined4 *)(param_1 + 10) = uVar4;
        lVar9 = xml_parse_vec3_string(puVar11,"center_of_mass",(longlong)param_1 + 0x44);
        if ((lVar9 == 0) && (param_3 != 0)) {
          uVar14 = *(undefined4 *)(param_3 + 0x158);
          uVar3 = *(undefined4 *)(param_3 + 0x15c);
          uVar4 = *(undefined4 *)(param_3 + 0x160);
          *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)(param_3 + 0x154);
          *(undefined4 *)(param_1 + 9) = uVar14;
          *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
          *(undefined4 *)(param_1 + 10) = uVar4;
        }
        lVar9 = tixml_helper_get_bool_attribute(puVar11,"gravity_disabled",(longlong)param_1 + 0x59);
        if ((lVar9 == 0) && (param_3 != 0)) {
          *(undefined1 *)((longlong)param_1 + 0x59) = *(undefined1 *)(param_3 + 0x169);
        }
        *(undefined1 *)((longlong)param_1 + 0x5a) = 0;
        lVar9 = tixml_helper_get_bool_attribute(puVar11,"move_to_root_entity",(longlong)param_1 + 0x5a);
        if ((lVar9 == 0) && (param_3 != 0)) {
          *(undefined1 *)((longlong)param_1 + 0x5a) = *(undefined1 *)(param_3 + 0x16a);
        }
        *(undefined1 *)((longlong)param_1 + 0x5b) = 0;
        lVar9 = tixml_helper_get_bool_attribute(puVar11,"kinematic_batch_entity",(longlong)param_1 + 0x5b);
        if ((lVar9 == 0) && (param_3 != 0)) {
          *(undefined1 *)((longlong)param_1 + 0x5b) = *(undefined1 *)(param_3 + 0x16b);
        }
        *(undefined1 *)((longlong)param_1 + 0x5c) = 0;
        lVar9 = tixml_helper_get_bool_attribute(puVar11,"raycast_batch_entity",(longlong)param_1 + 0x5c);
        if (lVar9 != 0) {
          return;
        }
        if (param_3 == 0) {
          return;
        }
        *(undefined1 *)((longlong)param_1 + 0x5c) = *(undefined1 *)(param_3 + 0x16c);
        return;
      }
      lVar9 = (longlong)"physics" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar9]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar6 <= pcVar12) goto LAB_180377ab4;
      }
    }
  }
  if (param_3 == 0) {
    pcVar12 = "override_physics_material";
    do {
      pcVar8 = pcVar12;
      pcVar12 = pcVar8 + 1;
    } while (*pcVar12 != '\0');
    for (puVar11 = *(undefined8 **)(param_2 + 0x40); puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)puVar11[6]) {
      pcVar12 = (char *)*puVar11;
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar11[2];
      }
      if (pcVar6 == pcVar8 + -0x180aff82f) {
        pcVar6 = pcVar6 + (longlong)pcVar12;
        if (pcVar6 <= pcVar12) {
LAB_180377f24:
          puVar10 = &DAT_180e57a6c;
          if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
            puVar10 = (undefined1 *)puVar11[1];
          }
          (**(code **)(param_1[1] + 0x10))(param_1 + 1,puVar10);
          break;
        }
        lVar9 = (longlong)"override_physics_material" - (longlong)pcVar12;
        while (*pcVar12 == pcVar12[lVar9]) {
          pcVar12 = pcVar12 + 1;
          if (pcVar6 <= pcVar12) goto LAB_180377f24;
        }
      }
    }
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_98 = 0;
    local_90[0] = 0;
    pcVar12 = "body_name";
    do {
      pcVar8 = pcVar12;
      pcVar12 = pcVar8 + 1;
    } while (*pcVar12 != '\0');
    for (puVar11 = *(undefined8 **)(param_2 + 0x40); puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)puVar11[6]) {
      pcVar12 = (char *)*puVar11;
      if (pcVar12 == (char *)0x0) {
        pcVar12 = &DAT_180e57a6c;
        pcVar6 = _Src;
      }
      else {
        pcVar6 = (char *)puVar11[2];
      }
      if (pcVar6 == pcVar8 + -0x180afcfdf) {
        pcVar6 = pcVar6 + (longlong)pcVar12;
        if (pcVar6 <= pcVar12) {
LAB_180377fd3:
          pcVar12 = &DAT_180e57a6c;
          if ((char *)puVar11[1] != (char *)0x0) {
            pcVar12 = (char *)puVar11[1];
          }
          uVar14 = (*(code *)rglConstString<64>::vftable[2])(&local_a8,pcVar12);
          uVar7 = resource_get_body_object_warn(uVar14,local_c0,&local_a8,1);
          smart_ptr_swap_release(param_1,uVar7);
          if (local_c0[0] == (longlong *)0x0) {
            return;
          }
          (**(code **)(*local_c0[0] + 0x38))();
          return;
        }
        lVar9 = (longlong)"body_name" - (longlong)pcVar12;
        while (*pcVar12 == pcVar12[lVar9]) {
          pcVar12 = pcVar12 + 1;
          if (pcVar6 <= pcVar12) goto LAB_180377fd3;
        }
      }
    }
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(param_3 + 0x14c);
    uVar14 = *(undefined4 *)(param_3 + 0x158);
    uVar3 = *(undefined4 *)(param_3 + 0x15c);
    uVar4 = *(undefined4 *)(param_3 + 0x160);
    *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)(param_3 + 0x154);
    *(undefined4 *)(param_1 + 9) = uVar14;
    *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
    *(undefined4 *)(param_1 + 10) = uVar4;
    refcounted_ptr_assign(param_1,param_3 + 0x110);
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_3 + 0x148);
    FUN_180722f70(param_1 + 1,param_3 + 0x118);
    *(undefined1 *)((longlong)param_1 + 0x59) = *(undefined1 *)(param_3 + 0x169);
    *(undefined1 *)((longlong)param_1 + 0x5a) = *(undefined1 *)(param_3 + 0x16a);
    *(undefined1 *)((longlong)param_1 + 0x5b) = *(undefined1 *)(param_3 + 0x16b);
    *(undefined1 *)((longlong)param_1 + 0x5c) = *(undefined1 *)(param_3 + 0x16c);
  }
  return;
}




/* physics_body_flags_parse @ 0x180378050 */

void physics_body_flags_parse(uint *param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int iVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined8 local_38;
  
  uVar14 = 0xfffffffffffffffe;
  pcVar13 = "body_flags";
  cVar1 = s_body_flags_180af3ad8[0];
  while (cVar1 != '\0') {
    pcVar13 = pcVar13 + 1;
    cVar1 = *pcVar13;
  }
  puVar12 = *(undefined8 **)(param_2 + 0x30);
  if (puVar12 != (undefined8 *)0x0) {
    pcVar10 = (char *)0x0;
    do {
      pcVar5 = (char *)*puVar12;
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar12[2];
      }
      if (pcVar3 == pcVar13 + -0x180af3ad8) {
        pcVar3 = pcVar3 + (longlong)pcVar5;
        if (pcVar3 <= pcVar5) {
LAB_1803780f0:
          pcVar13 = "body_flag";
          do {
            pcVar5 = pcVar13;
            pcVar13 = pcVar5 + 1;
          } while (*pcVar13 != '\0');
          for (pcVar13 = (char *)puVar12[6]; pcVar3 = pcVar10, pcVar13 != (char *)0x0;
              pcVar13 = *(char **)(pcVar13 + 0x58)) {
            pcVar4 = *(char **)pcVar13;
            if (pcVar4 == (char *)0x0) {
              pcVar4 = &DAT_180e57a6c;
              pcVar7 = pcVar10;
            }
            else {
              pcVar7 = *(char **)(pcVar13 + 0x10);
            }
            if (pcVar7 == pcVar5 + -0x180aff8bf) {
              pcVar7 = pcVar4 + (longlong)pcVar7;
              pcVar3 = pcVar13;
              if (pcVar7 <= pcVar4) break;
              lVar8 = (longlong)"body_flag" - (longlong)pcVar4;
              while (*pcVar4 == pcVar4[lVar8]) {
                pcVar4 = pcVar4 + 1;
                if (pcVar7 <= pcVar4) goto LAB_18037816e;
              }
            }
          }
LAB_18037816e:
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = (char *)0x0;
          local_40 = 0;
          if (pcVar3 == (char *)0x0) goto LAB_1803785f7;
          iVar11 = 0;
          pcVar13 = (char *)0x0;
          do {
            pcVar5 = "name";
            do {
              pcVar4 = pcVar5;
              pcVar5 = pcVar4 + 1;
            } while (*pcVar5 != '\0');
            for (puVar12 = *(undefined8 **)(pcVar3 + 0x40); puVar12 != (undefined8 *)0x0;
                puVar12 = (undefined8 *)puVar12[6]) {
              pcVar5 = (char *)*puVar12;
              if (pcVar5 == (char *)0x0) {
                pcVar5 = &DAT_180e57a6c;
                pcVar7 = pcVar10;
              }
              else {
                pcVar7 = (char *)puVar12[2];
              }
              if (pcVar7 == pcVar4 + -0x180ae5f8f) {
                pcVar7 = pcVar7 + (longlong)pcVar5;
                if (pcVar7 <= pcVar5) {
LAB_180378228:
                  puVar9 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
                    puVar9 = (undefined1 *)puVar12[1];
                  }
                  (*(code *)local_50[2])(&local_50,puVar9,pcVar7,puVar12,uVar14);
                  pcVar13 = local_48;
                  iVar11 = local_40;
                  break;
                }
                lVar8 = (longlong)&DAT_180ae5f90 - (longlong)pcVar5;
                while (*pcVar5 == pcVar5[lVar8]) {
                  pcVar5 = pcVar5 + 1;
                  if (pcVar7 <= pcVar5) goto LAB_180378228;
                }
              }
            }
            if (iVar11 == 9) {
              iVar2 = strcmp(pcVar13,"two_sided");
              if (iVar2 == 0) {
                *param_1 = *param_1 | 4;
              }
              else {
                iVar2 = strcmp(pcVar13,"has_steps");
                if (iVar2 == 0) {
                  *param_1 = *param_1 | 0x800;
                }
                else {
                  iVar2 = strcmp(pcVar13,"barrier3d");
                  if (iVar2 != 0) goto LAB_1803785a4;
                  *param_1 = *param_1 | 0x400;
                }
              }
            }
            else if (iVar11 == 10) {
              iVar2 = strcmp(pcVar13,"ai_limiter");
              if (iVar2 == 0) {
                *param_1 = *param_1 | 0x100;
              }
              else {
LAB_180378526:
                iVar2 = strcmp(pcVar13,"agent_only");
                if (iVar2 != 0) goto LAB_1803785a4;
                *param_1 = *param_1 | 0x200000;
              }
            }
            else if (iVar11 == 0x11) {
              iVar2 = strcmp(pcVar13,"destructible_door");
              if (iVar2 == 0) {
                *param_1 = *param_1 | 0x4000;
              }
              else {
LAB_180378374:
                iVar2 = strcmp(pcVar13,"exclude_path_snap");
                if (iVar2 != 0) goto LAB_1803785a4;
                *param_1 = *param_1 | 0x80000;
              }
            }
            else if (iVar11 == 8) {
              iVar2 = strcmp(pcVar13,"disabled");
              if (iVar2 == 0) {
                *param_1 = *param_1 | 1;
              }
              else {
LAB_1803783e8:
                iVar2 = strcmp(pcVar13,"moveable");
                if (iVar2 != 0) goto LAB_1803785a4;
                *param_1 = *param_1 | 0x10;
              }
            }
            else {
              pcVar7 = pcVar10;
              pcVar5 = pcVar10;
              pcVar4 = pcVar10;
              if (iVar11 == 7) {
                do {
                  pcVar6 = pcVar7 + 1;
                  if (pcVar13[(longlong)pcVar7] != pcVar7[0x180aff910]) goto LAB_1803783c5;
                  pcVar7 = pcVar6;
                } while (pcVar6 != &DAT_00000008);
                *param_1 = *param_1 | 0x200;
              }
              else {
                if (iVar11 == 0x11) goto LAB_180378374;
                if (iVar11 == 0x18) {
                  iVar2 = strcmp(pcVar13,"dont_collide_with_camera");
                  if (iVar2 != 0) goto LAB_1803785a4;
                  *param_1 = *param_1 | 0x40000;
                }
                else if (iVar11 == 7) {
LAB_1803783c5:
                  do {
                    pcVar7 = pcVar4 + 1;
                    if (pcVar13[(longlong)pcVar4] != pcVar4[0x180aff8d0]) goto LAB_1803784b0;
                    pcVar4 = pcVar7;
                  } while (pcVar7 != &DAT_00000008);
                  *param_1 = *param_1 | 8;
                }
                else {
                  if (iVar11 == 8) goto LAB_1803783e8;
                  if (iVar11 == 0x13) {
                    iVar2 = strcmp(pcVar13,"dynamic_convex_hull");
                    if (iVar2 != 0) goto LAB_1803785a4;
                    *param_1 = *param_1 | 0x20;
                  }
                  else if (iVar11 == 6) {
                    do {
                      pcVar4 = pcVar5 + 1;
                      if (pcVar13[(longlong)pcVar5] != pcVar5[0x180aff924]) goto LAB_1803785a4;
                      pcVar5 = pcVar4;
                    } while (pcVar4 != &DAT_00000007);
                    *param_1 = *param_1 | 0x40;
                  }
                  else if (iVar11 == 0x19) {
                    iVar2 = strcmp(pcVar13,"only_collide_with_raycast");
                    if (iVar2 != 0) goto LAB_1803785a4;
                    *param_1 = *param_1 | 0x80;
                  }
                  else if (iVar11 == 0x1b) {
                    iVar2 = strcmp(pcVar13,"do_not_collide_with_raycast");
                    if (iVar2 != 0) goto LAB_1803785a4;
                    *param_1 = *param_1 | 0x10000;
                  }
                  else if (iVar11 == 7) {
LAB_1803784b0:
                    do {
                      pcVar4 = pcVar5 + 1;
                      if (pcVar13[(longlong)pcVar5] != pcVar5[0x180aff958]) goto LAB_1803785a4;
                      pcVar5 = pcVar4;
                    } while (pcVar4 != &DAT_00000008);
                    *param_1 = *param_1 | 0x1000;
                  }
                  else if (iVar11 == 0xf) {
                    iVar2 = strcmp(pcVar13,"ragdoll_limiter");
                    if (iVar2 != 0) goto LAB_1803785a4;
                    *param_1 = *param_1 | 0x2000;
                  }
                  else if (iVar11 == 0x1f) {
                    iVar2 = strcmp(pcVar13,"dont_transfer_to_physics_engine");
                    if (iVar2 != 0) goto LAB_1803785a4;
                    *param_1 = *param_1 | 0x20000;
                  }
                  else {
                    if (iVar11 == 10) goto LAB_180378526;
                    if (iVar11 == 0xc) {
                      iVar2 = strcmp(pcVar13,"missile_only");
                      if (iVar2 != 0) goto LAB_1803785a4;
                      *param_1 = *param_1 | 0x400000;
                    }
                    else if (iVar11 == 0x16) {
                      iVar2 = strcmp(pcVar13,"ignore_sound_occlusion");
                      if (iVar2 == 0) {
                        *param_1 = *param_1 | 0x10000000;
                      }
                      else {
LAB_1803785a4:
                        pcVar5 = "";
                        if (pcVar13 != (char *)0x0) {
                          pcVar5 = pcVar13;
                        }
                        FUN_1807223c0("Unknown body flag found: %s",pcVar5);
                        pcVar13 = local_48;
                        iVar11 = local_40;
                      }
                    }
                    else {
                      if ((iVar11 != 0xb) || (iVar2 = strcmp(pcVar13,"stealth_box"), iVar2 != 0))
                      goto LAB_1803785a4;
                      *param_1 = *param_1 | 0x20000000;
                    }
                  }
                }
              }
            }
            pcVar3 = *(char **)(pcVar3 + 0x58);
            if (pcVar3 == (char *)0x0) {
LAB_1803785f7:
              local_50 = rglVarString::vftable;
              if (local_48 == (char *)0x0) {
                return;
              }
              FUN_18074b280();
              return;
            }
          } while( true );
        }
        lVar8 = (longlong)"body_flags" - (longlong)pcVar5;
        while (*pcVar5 == pcVar5[lVar8]) {
          pcVar5 = pcVar5 + 1;
          if (pcVar3 <= pcVar5) goto LAB_1803780f0;
        }
      }
      puVar12 = (undefined8 *)puVar12[0xb];
    } while (puVar12 != (undefined8 *)0x0);
  }
  return;
}




/* physics_body_flags_serialize @ 0x180378640 */

void physics_body_flags_serialize(uint param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  if (param_1 != 0) {
    puVar2 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(puVar2 + 5) = 1;
    puVar2[6] = 0;
    puVar2[8] = 0;
    pcVar3 = "body_flags";
    cVar1 = s_body_flags_180af3ad8[0];
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    *puVar2 = "body_flags";
    puVar2[2] = pcVar3 + -0x180af3ad8;
    if ((param_1 & 4) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"two_sided");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 >> 8 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"ai_limiter");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 >> 0xe & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"destructible_door");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"disabled");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 >> 9 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"barrier");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 >> 0x13 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"exclude_path_snap");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 >> 0x12 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"dont_collide_with_camera");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 & 8) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"dynamic");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 & 0x20) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"dynamic_convex_hull");
      if (puVar2[6] == 0) {
        puVar4[10] = 0;
        puVar2[6] = puVar4;
      }
      else {
        puVar4[10] = puVar2[7];
        *(undefined8 **)(puVar2[7] + 0x58) = puVar4;
      }
      puVar2[7] = puVar4;
      puVar4[4] = puVar2;
      puVar4[0xb] = 0;
    }
    if ((param_1 & 0x10) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"moveable");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 & 0x40) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"ladder");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 0xb & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"has_steps");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((char)param_1 < '\0') {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"only_collide_with_raycast");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 0x10 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"do_not_collide_with_raycast");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 10 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"barrier3d");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 0xc & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"ragdoll");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 0xd & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"ragdoll_limiter");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 0x11 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"dont_transfer_to_physics_engine");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 0x15 & 1) != 0) {
      puVar4 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = 0;
      *(undefined4 *)(puVar4 + 5) = 1;
      puVar4[6] = 0;
      puVar4[8] = 0;
      pcVar3 = "body_flag";
      do {
        pcVar6 = pcVar3;
        pcVar3 = pcVar6 + 1;
      } while (*pcVar3 != '\0');
      *puVar4 = "body_flag";
      puVar4[2] = pcVar6 + -0x180aff8bf;
      FUN_18072ca40(param_2,puVar4,&DAT_180ae5f90,"agent_only");
      intrusive_list_push_back(puVar2,puVar4);
    }
    if ((param_1 >> 0x16 & 1) != 0) {
      uVar5 = FUN_18072b500(param_2,1,"body_flag");
      FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"missile_only");
      intrusive_list_push_back(puVar2,uVar5);
    }
    if ((param_1 >> 0x1c & 1) != 0) {
      uVar5 = FUN_18072b500(param_2,1,"body_flag");
      FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"ignore_sound_occlusion");
      intrusive_list_push_back(puVar2,uVar5);
    }
    if ((param_1 >> 0x1d & 1) != 0) {
      uVar5 = FUN_18072b500(param_2,1,"body_flag");
      FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"stealth_box");
      intrusive_list_push_back(puVar2,uVar5);
    }
    intrusive_list_push_back(param_3,puVar2);
  }
  return;
}




/* FUN_180379120 @ 0x180379120 */

void FUN_180379120(undefined8 *param_1,longlong param_2,undefined8 param_3,char param_4)

{
  longlong lVar1;
  char cVar2;
  float *pfVar3;
  undefined1 local_18 [16];
  
  pfVar3 = (float *)matrix3_extract_scale(param_3,local_18);
  if (((DAT_180b268a0 <= (float)((uint)(*(float *)(param_2 + 0x138) - *pfVar3) & DAT_180b28950)) ||
      (DAT_180b268a0 <= (float)((uint)(*(float *)(param_2 + 0x13c) - pfVar3[1]) & DAT_180b28950)))
     || (DAT_180b268a0 <= (float)((uint)(*(float *)(param_2 + 0x140) - pfVar3[2]) & DAT_180b28950)))
  {
    FUN_180348c00(param_2);
  }
  else {
    cVar2 = (**(code **)(*(longlong *)*param_1 + 0x1e8))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(longlong *)*param_1 + 0x1e0))();
      if (cVar2 == '\0') {
        cVar2 = *(char *)(param_2 + 0x16a);
      }
      else {
        cVar2 = (**(code **)(*(longlong *)*param_1 + 0x1d0))();
      }
      if (cVar2 != '\0') {
        return;
      }
    }
    else if (param_4 == '\0') {
      lVar1 = *(longlong *)(param_2 + 0x170);
      while( true ) {
        if (lVar1 == 0) {
          cVar2 = (**(code **)(*(longlong *)*param_1 + 0x1d0))();
          lVar1 = *(longlong *)*param_1;
          if (cVar2 != '\0') {
            (**(code **)(lVar1 + 0xb8))();
            return;
          }
          (**(code **)(lVar1 + 0xd0))((longlong *)*param_1,param_3);
          return;
        }
        if ((*(longlong **)(lVar1 + 0x278) != (longlong *)0x0) &&
           (cVar2 = (**(code **)(**(longlong **)(lVar1 + 0x278) + 0x1f8))(), cVar2 != '\0')) break;
        lVar1 = *(longlong *)(lVar1 + 0x170);
      }
      return;
    }
    (**(code **)(*(longlong *)*param_1 + 0xd0))((longlong *)*param_1,param_3);
  }
  return;
}




/* FUN_180379280 @ 0x180379280 */

void FUN_180379280(longlong *param_1,longlong param_2)

{
  longlong *_Src;
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  longlong *_Dst;
  
  plVar6 = (longlong *)*param_1;
  if (plVar6 != (longlong *)0x0) {
    plVar1 = (longlong *)plVar6[6];
    lVar2 = *(longlong *)(param_2 + 0x20);
    cVar4 = (**(code **)(*plVar6 + 0x68))();
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(*(longlong *)*param_1 + 0x1d8))();
      if (cVar4 != '\0') {
        cVar4 = (**(code **)(*(longlong *)*param_1 + 0x1e8))();
        if (cVar4 == '\0') {
          FUN_180379420(plVar1,*param_1);
        }
        else {
          FUN_1803794e0();
        }
      }
    }
    lVar3 = *param_1;
    iVar5 = _Mtx_lock(lVar2 + 0x99608);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar6 = *(longlong **)(lVar2 + 0x98);
    _Dst = *(longlong **)(lVar2 + 0x90);
    if (_Dst != plVar6) {
      do {
        if (*_Dst == lVar3) break;
        _Dst = _Dst + 1;
      } while (_Dst != plVar6);
      if (_Dst != plVar6) {
        _Src = _Dst + 1;
        if (_Src < plVar6) {
          memmove(_Dst,_Src,(longlong)plVar6 - (longlong)_Src);
          plVar6 = *(longlong **)(lVar2 + 0x98);
        }
        *(longlong **)(lVar2 + 0x98) = plVar6 + -1;
      }
    }
    iVar5 = _Mtx_unlock(lVar2 + 0x99608);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    (**(code **)(*plVar1 + 0x90))(plVar1,*param_1);
    plVar6 = (longlong *)*param_1;
    *param_1 = 0;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))();
    }
  }
  return;
}




/* FUN_1803793c0 @ 0x1803793c0 */

void FUN_1803793c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  undefined8 local_res10 [3];
  undefined8 uVar1;
  PSRWLOCK pRVar2;
  
  uVar1 = 0xfffffffffffffffe;
  SRWLock = (PSRWLOCK)(param_1 + 0x138);
  local_res10[0] = param_2;
  pRVar2 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  vector_push_back(param_1 + 0x140,local_res10,param_3,param_4,uVar1,pRVar2,1);
  ReleaseSRWLockExclusive(SRWLock);
  return;
}




/* FUN_180379420 @ 0x180379420 */

void FUN_180379420(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = 0;
  plVar1 = *(longlong **)(param_1 + 0x118);
  uVar4 = *(longlong *)(param_1 + 0x120) - (longlong)plVar1 >> 3;
  plVar3 = plVar1;
  if (uVar4 != 0) {
    do {
      if (*plVar3 == param_2) {
        if (iVar2 != -1) {
          plVar1[iVar2] = plVar1[(longlong)(int)uVar4 + -1];
          vector_resize_zero_8byte(param_1 + 0x118);
        }
        break;
      }
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar4);
  }
  iVar2 = _Mtx_unlock(param_1 + 200);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_1803794e0 @ 0x1803794e0 */

void FUN_1803794e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 0x138));
  iVar2 = 0;
  plVar1 = *(longlong **)(param_1 + 0x140);
  uVar4 = *(longlong *)(param_1 + 0x148) - (longlong)plVar1 >> 3;
  plVar3 = plVar1;
  if (uVar4 != 0) {
    do {
      if (*plVar3 == param_2) {
        if (iVar2 != -1) {
          plVar1[iVar2] = plVar1[(longlong)(int)uVar4 + -1];
          vector_resize_zero_8byte(param_1 + 0x140);
        }
        break;
      }
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar4);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x138));
  return;
}




/* FUN_180379590 @ 0x180379590 */

void FUN_180379590(longlong *param_1,undefined4 param_2)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 local_res10 [2];
  undefined8 local_a8;
  undefined4 *puStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined1 *local_88;
  code *local_80;
  undefined8 local_78;
  PSRWLOCK local_70;
  undefined1 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_78 = 0xfffffffffffffffe;
  SRWLock = (PSRWLOCK)(param_1 + 0x27);
  local_68 = 1;
  local_res10[0] = param_2;
  local_70 = SRWLock;
  AcquireSRWLockShared(SRWLock);
  uVar9 = param_1[0x29] - param_1[0x28] >> 3;
  plVar1 = param_1 + 0x2c;
  uVar12 = (ulonglong)(int)uVar9;
  uVar6 = (param_1[0x2d] - *plVar1) / 0x50;
  if (uVar6 < uVar12) {
    FUN_180379ea0(plVar1,uVar12 - uVar6);
  }
  else {
    param_1[0x2d] = uVar12 * 0x50 + *plVar1;
  }
  puStack_a0 = local_res10;
  local_88 = &LAB_18037a120;
  local_80 = FUN_18037a0a0;
  local_a8._0_4_ = SUB84(param_1,0);
  local_a8._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
  local_98 = (undefined4)local_a8;
  uStack_94 = local_a8._4_4_;
  uVar8 = (undefined4)local_a8;
  local_a8 = param_1;
  puStack_90 = puStack_a0;
  FUN_1801f1f90(uVar8,0,uVar9 & 0xffffffff,8,0xffffffffffffffff,&local_98);
  ReleaseSRWLockShared(SRWLock);
  physx_write_lock_acquire(&local_a8,param_1 + 0x30);
  iVar7 = (int)((param_1[0x2d] - *plVar1) / 0x50);
  lVar11 = (longlong)iVar7;
  if (0 < iVar7) {
    lVar10 = 0;
    do {
      lVar4 = *plVar1;
      local_58 = *(undefined8 *)(lVar4 + lVar10);
      uStack_50 = ((undefined8 *)(lVar4 + lVar10))[1];
      puVar2 = (undefined8 *)(lVar4 + 0x10 + lVar10);
      local_48 = *puVar2;
      uStack_40 = puVar2[1];
      puVar3 = (undefined4 *)(lVar4 + 0x20 + lVar10);
      local_38 = *puVar3;
      uStack_34 = puVar3[1];
      uStack_30 = puVar3[2];
      uStack_2c = puVar3[3];
      puVar3 = (undefined4 *)(lVar4 + 0x30 + lVar10);
      local_28 = *puVar3;
      uStack_24 = puVar3[1];
      uStack_20 = puVar3[2];
      uStack_1c = puVar3[3];
      plVar5 = *(longlong **)(lVar4 + 0x40 + lVar10);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0xc0))(plVar5,&local_58);
      }
      lVar10 = lVar10 + 0x50;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  (**(code **)(*param_1 + 0xa8))(param_1);
  if ((char)puStack_a0 == '\0') {
    *(undefined4 *)((longlong)local_a8 + 4) = 0;
    *(undefined1 *)((longlong)local_a8 + 2) = 0;
  }
  return;
}




/* batched_physics_entity_validate_mass @ 0x180379780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
batched_physics_entity_validate_mass(longlong *param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
             float *param_5,longlong param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_1e8 [32];
  float *local_1c8;
  longlong *local_1c0;
  float *local_1b8;
  undefined8 local_1a8;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  longlong *local_188;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined8 local_168;
  undefined8 *local_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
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
  undefined **local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  char local_100 [32];
  ulonglong local_e0;
  
  local_168 = 0xfffffffffffffffe;
  local_e0 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_190 = 0;
  if (*param_3 == 0) {
    *param_2 = 0;
    return param_2;
  }
  local_160 = param_2;
  local_1a8 = (**(code **)(*param_1 + 0x50))(param_1,param_3);
  local_188 = (longlong *)0x0;
  if ((param_6 != 0) && (*(char *)((longlong)param_3 + 0x5a) != '\0')) {
    local_1a0 = (float)(*(uint *)(param_3 + 7) & 0x200080);
    lVar11 = *(longlong *)(param_6 + 0x170);
    lVar8 = param_6;
    while (lVar7 = lVar11, lVar7 != 0) {
      lVar8 = lVar7;
      lVar11 = *(longlong *)(lVar7 + 0x170);
    }
    local_118 = rglConstString<32>::vftable;
    uStack_110 = local_100;
    local_100[0] = '\0';
    local_108 = 0x16;
    strcpy_s(local_100,0x20,"batched_physics_entity");
    lVar11 = FUN_180351390(lVar8,&local_118);
    local_118 = rglString_base::vftable;
    if (lVar11 != 0) {
      if (local_1a0 == 0.0) {
        lVar11 = FUN_180353c80(lVar11);
      }
      else {
        lVar11 = FUN_180353c30();
      }
      if (lVar11 != 0) {
        if (*(char *)((longlong)param_1 + 0xba) == '\0') {
          local_1c8 = *(float **)(lVar11 + 0x278);
        }
        else {
          local_1c8 = *(float **)(lVar11 + 0x288);
        }
        if (local_1c8 != (float *)0x0) {
          fVar2 = *(float *)(lVar8 + 0x74);
          fVar3 = *(float *)(lVar8 + 0x78);
          fVar4 = *(float *)(lVar8 + 0x84);
          fVar5 = *(float *)(lVar8 + 0x88);
          local_178 = *(float *)(lVar8 + 0x94);
          fVar6 = *(float *)(lVar8 + 0x98);
          fVar18 = param_5[0xe] - *(float *)(lVar8 + 0xa8);
          fVar16 = param_5[0xd] - *(float *)(lVar8 + 0xa4);
          fVar17 = param_5[0xc] - *(float *)(lVar8 + 0xa0);
          fStack_120 = fVar17 * *(float *)(lVar8 + 0x90) + fVar16 * local_178 + fVar18 * fVar6;
          fStack_124 = fVar17 * *(float *)(lVar8 + 0x80) + fVar16 * fVar4 + fVar18 * fVar5;
          local_128 = fVar17 * *(float *)(lVar8 + 0x70) + fVar16 * fVar2 + fVar18 * fVar3;
          uStack_11c = 0x7f7fffff;
          fVar16 = param_5[1];
          fVar17 = *param_5;
          fVar18 = param_5[2];
          fStack_150 = fVar17 * *(float *)(lVar8 + 0x90) + fVar16 * local_178 + fVar18 * fVar6;
          fStack_154 = fVar17 * *(float *)(lVar8 + 0x80) + fVar16 * fVar4 + fVar18 * fVar5;
          local_158 = fVar17 * *(float *)(lVar8 + 0x70) + fVar16 * fVar2 + fVar18 * fVar3;
          uStack_110 = (char *)CONCAT44(0x7f7fffff,(undefined4)uStack_110);
          fVar16 = param_5[5];
          fVar17 = param_5[4];
          fVar18 = param_5[6];
          fStack_140 = *(float *)(lVar8 + 0x90) * fVar17 + local_178 * fVar16 + fVar6 * fVar18;
          fStack_144 = *(float *)(lVar8 + 0x80) * fVar17 + fVar4 * fVar16 + fVar5 * fVar18;
          local_148 = fVar2 * fVar16 + *(float *)(lVar8 + 0x70) * fVar17 + fVar3 * fVar18;
          fVar16 = param_5[9];
          fVar17 = param_5[8];
          fVar18 = param_5[10];
          fStack_198 = *(float *)(lVar8 + 0x90) * fVar17 + local_178 * fVar16 + fVar6 * fVar18;
          fStack_19c = *(float *)(lVar8 + 0x80) * fVar17 + fVar4 * fVar16 + fVar5 * fVar18;
          local_1a0 = *(float *)(lVar8 + 0x70) * fVar17 + fVar2 * fVar16 + fVar3 * fVar18;
          uStack_194 = 0x7f7fffff;
          uStack_14c = 0x7f7fffff;
          uStack_13c = 0x7f7fffff;
          uStack_12c = 0x7f7fffff;
          local_1b8 = &local_158;
          local_1c0 = param_3;
          fStack_174 = local_178;
          fStack_170 = local_178;
          fStack_16c = local_178;
          local_138 = local_1a0;
          fStack_134 = fStack_19c;
          fStack_130 = fStack_198;
          puVar12 = (undefined8 *)
                    (**(code **)(*param_1 + 0x118))(param_1,&local_1a0,local_1a8,param_6);
          local_188 = (longlong *)*puVar12;
          *puVar12 = 0;
          goto LAB_180379da4;
        }
        puVar15 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar11 + 0x2b8) != (undefined1 *)0x0) {
          puVar15 = *(undefined1 **)(lVar11 + 0x2b8);
        }
        puVar14 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar8 + 0x2b8) != (undefined1 *)0x0) {
          puVar14 = *(undefined1 **)(lVar8 + 0x2b8);
        }
        puVar13 = &DAT_180a6d643;
        if (*(undefined1 **)(param_6 + 0x2b8) != (undefined1 *)0x0) {
          puVar13 = *(undefined1 **)(param_6 + 0x2b8);
        }
        FUN_180722320("Entity %s, under root %s, has body flag as \'move to root\' but batched entity %s does not have a physics body."
                      ,puVar13,puVar14,puVar15);
      }
    }
  }
  uVar9 = local_1a8;
  uVar1 = *(uint *)(param_3 + 7);
  if ((uVar1 & 0x1008) == 0) {
    if (((uVar1 & 8) == 0) && ((uVar1 & 0x10) != 0)) {
      local_1c8 = param_5;
      puVar12 = (undefined8 *)(**(code **)(*param_1 + 0x100))(param_1,&local_1a0,param_3,local_1a8);
      local_188 = (longlong *)*puVar12;
      *puVar12 = 0;
    }
    else {
      local_1c8 = param_5;
      puVar12 = (undefined8 *)(**(code **)(*param_1 + 0xf8))(param_1,&local_1a0,param_3,local_1a8);
      local_188 = (longlong *)*puVar12;
      *puVar12 = 0;
    }
  }
  else {
    if (*(float *)((longlong)param_3 + 0x3c) < DAT_180b26924) {
      puVar15 = &DAT_180a6d643;
      if (*(undefined1 **)(*param_3 + 0x18) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(*param_3 + 0x18);
      }
      FUN_180722320("Invalid mass: %f (%s)",(double)*(float *)((longlong)param_3 + 0x3c),puVar15);
    }
    local_1c8 = param_5;
    puVar12 = (undefined8 *)(**(code **)(*param_1 + 0xf0))(param_1,&local_1a0,param_3,uVar9);
    local_188 = (longlong *)*puVar12;
    *puVar12 = 0;
  }
LAB_180379da4:
  plVar10 = local_188;
  local_1a8 = 0;
  if ((longlong *)CONCAT44(fStack_19c,local_1a0) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(fStack_19c,local_1a0) + 0x38))();
  }
  (**(code **)(*plVar10 + 0x288))(plVar10,param_1);
  *param_2 = plVar10;
  return param_2;
}




/* FUN_180379e40 @ 0x180379e40 */

undefined8 FUN_180379e40(longlong param_1,longlong param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  uVar1 = *(uint *)(param_2 + 0x18);
  if ((*(longlong *)(param_2 + 0x10) == 0) ||
     ((*(byte *)(*(longlong *)(param_2 + 0x10) + 0x310) & 0xb) == 0xb)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (((*(uint *)(param_1 + 0x10) & uVar1) == 0) &&
     ((*(char *)(param_1 + 0x18) == '\0' || (uVar1 != 0)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((((*(uint *)(param_1 + 0x14) & uVar1) == *(uint *)(param_1 + 0x14)) && (!bVar2)) && (!bVar3))
  {
    return 1;
  }
  return 0;
}




/* FUN_180379ea0 @ 0x180379ea0 */

void FUN_180379ea0(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  
  puVar10 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar10) / 0x50) < param_2) {
    puVar11 = (undefined8 *)*param_1;
    lVar12 = ((longlong)puVar10 - (longlong)puVar11) / 0x50;
    uVar13 = lVar12 * 2;
    if (lVar12 == 0) {
      uVar13 = 1;
    }
    if (uVar13 < lVar12 + param_2) {
      uVar13 = lVar12 + param_2;
    }
    puVar7 = (undefined8 *)0x0;
    if (uVar13 != 0) {
      puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar13 * 0x50,(char)param_1[3]);
      puVar10 = (undefined8 *)param_1[1];
      puVar11 = (undefined8 *)*param_1;
    }
    puVar8 = puVar7;
    uVar6 = param_2;
    puVar9 = puVar7;
    if (puVar11 != puVar10) {
      lVar12 = (longlong)puVar11 - (longlong)puVar7;
      do {
        uVar5 = ((undefined8 *)(lVar12 + (longlong)puVar8))[1];
        *puVar8 = *(undefined8 *)(lVar12 + (longlong)puVar8);
        puVar8[1] = uVar5;
        puVar11 = (undefined8 *)(lVar12 + 0x10 + (longlong)puVar8);
        uVar5 = puVar11[1];
        puVar8[2] = *puVar11;
        puVar8[3] = uVar5;
        puVar1 = (undefined4 *)(lVar12 + 0x20 + (longlong)puVar8);
        uVar2 = puVar1[1];
        uVar3 = puVar1[2];
        uVar4 = puVar1[3];
        *(undefined4 *)(puVar8 + 4) = *puVar1;
        *(undefined4 *)((longlong)puVar8 + 0x24) = uVar2;
        *(undefined4 *)(puVar8 + 5) = uVar3;
        *(undefined4 *)((longlong)puVar8 + 0x2c) = uVar4;
        puVar11 = (undefined8 *)(lVar12 + 0x30 + (longlong)puVar8);
        uVar5 = puVar11[1];
        puVar8[6] = *puVar11;
        puVar8[7] = uVar5;
        puVar8[8] = *(undefined8 *)(lVar12 + 0x40 + (longlong)puVar8);
        puVar8[9] = *(undefined8 *)(lVar12 + 0x48 + (longlong)puVar8);
        puVar8 = puVar8 + 10;
        puVar9 = puVar8;
      } while ((undefined8 *)(lVar12 + (longlong)puVar8) != puVar10);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8 = puVar8 + 10;
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar7;
    param_1[2] = (longlong)(puVar7 + uVar13 * 10);
    param_1[1] = (longlong)(puVar9 + param_2 * 10);
    return;
  }
  uVar13 = param_2;
  if (param_2 != 0) {
    do {
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[4] = 0;
      puVar10[5] = 0;
      puVar10[6] = 0;
      puVar10[7] = 0;
      puVar10[8] = 0;
      puVar10[9] = 0;
      puVar10 = puVar10 + 10;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
    puVar10 = (undefined8 *)param_1[1];
  }
  param_1[1] = (longlong)(puVar10 + param_2 * 10);
  return;
}




/* FUN_18037a0a0 @ 0x18037a0a0 */

void FUN_18037a0a0(int param_1,int param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = (ulonglong)param_1;
  uVar2 = uVar1;
  for (; (longlong)uVar1 < (longlong)param_2; uVar1 = uVar1 + 1) {
    FUN_18034aa40(*(undefined8 *)(*(longlong *)(*(longlong *)(*param_3 + 0x140) + uVar1 * 8) + 0x10)
                  ,*param_3 + 0x160,uVar2 & 0xffffffff);
    uVar2 = (ulonglong)((int)uVar2 + 1);
  }
  return;
}




/* FUN_18037a160 @ 0x18037a160 */

void FUN_18037a160(int param_1,int param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 *puVar7;
  longlong lVar8;
  float fVar9;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined1 local_88 [112];
  
  fVar6 = DAT_180b27760;
  fVar5 = DAT_180b274f4;
  fVar4 = DAT_180b274b8;
  lVar8 = (longlong)param_1;
  do {
    if (param_2 <= lVar8) {
      return;
    }
    plVar1 = *(longlong **)(*(longlong *)(*param_3 + 0x118) + lVar8 * 8);
    lVar2 = plVar1[2];
    if (((*(byte *)(lVar2 + 0x148) & 1) == 0) && ((*(byte *)(lVar2 + 0x310) & 0x10) == 0)) {
      (**(code **)(*plVar1 + 0x148))(plVar1,&local_c8);
      scale_matrix3x4_rows(&local_c8,(longlong)plVar1 + 0x1c);
      local_108 = local_c8;
      uStack_104 = uStack_c4;
      uStack_100 = uStack_c0;
      uStack_fc = uStack_bc;
      local_f8 = local_b8;
      uStack_f4 = uStack_b4;
      uStack_f0 = uStack_b0;
      uStack_ec = uStack_ac;
      local_e8 = local_a8;
      uStack_e4 = uStack_a4;
      uStack_e0 = uStack_a0;
      uStack_dc = uStack_9c;
      local_d8 = local_98;
      fStack_d4 = fStack_94;
      fStack_d0 = fStack_90;
      uStack_cc = uStack_8c;
      fVar9 = fVar6;
      if ((fVar5 < local_98) ||
         ((((fVar5 < fStack_94 || (fVar4 < fStack_90)) || (local_98 < fVar6)) || (fStack_94 < fVar6)
          ))) {
        if ((fVar6 <= fStack_90) && (fVar9 = fStack_90, fVar4 <= fStack_90)) {
          fVar9 = fVar4;
        }
LAB_18037a271:
        fStack_d4 = fVar6;
        if ((fVar6 <= fStack_94) && (fStack_d4 = fStack_94, fVar5 <= fStack_94)) {
          fStack_d4 = fVar5;
        }
        local_d8 = fVar6;
        if ((fVar6 <= local_98) && (local_d8 = local_98, fVar5 <= local_98)) {
          local_d8 = fVar5;
        }
        uStack_cc = 0x7f7fffff;
        fStack_d0 = fVar9;
        (**(code **)(**(longlong **)(lVar2 + 0x278) + 0xd0))
                  (*(longlong **)(lVar2 + 0x278),&local_108,fVar9,fStack_d4,local_d8,fVar9);
      }
      else if (fStack_90 < fVar6) goto LAB_18037a271;
      if (*(longlong *)(lVar2 + 0x170) == 0) {
        *(undefined4 *)(lVar2 + 0x30) = local_108;
        *(undefined4 *)(lVar2 + 0x34) = uStack_104;
        *(undefined4 *)(lVar2 + 0x38) = uStack_100;
        *(undefined4 *)(lVar2 + 0x3c) = uStack_fc;
        *(undefined4 *)(lVar2 + 0x40) = local_f8;
        *(undefined4 *)(lVar2 + 0x44) = uStack_f4;
        *(undefined4 *)(lVar2 + 0x48) = uStack_f0;
        *(undefined4 *)(lVar2 + 0x4c) = uStack_ec;
        *(undefined4 *)(lVar2 + 0x50) = local_e8;
        *(undefined4 *)(lVar2 + 0x54) = uStack_e4;
        *(undefined4 *)(lVar2 + 0x58) = uStack_e0;
        *(undefined4 *)(lVar2 + 0x5c) = uStack_dc;
        *(float *)(lVar2 + 0x60) = local_d8;
        *(float *)(lVar2 + 100) = fStack_d4;
        *(float *)(lVar2 + 0x68) = fStack_d0;
        *(undefined4 *)(lVar2 + 0x6c) = uStack_cc;
      }
      else {
        puVar7 = (undefined8 *)
                 FUN_1801f09c0(*(longlong *)(lVar2 + 0x170) + 0x70,local_88,&local_108);
        uVar3 = puVar7[1];
        *(undefined8 *)(lVar2 + 0x30) = *puVar7;
        *(undefined8 *)(lVar2 + 0x38) = uVar3;
        uVar3 = puVar7[3];
        *(undefined8 *)(lVar2 + 0x40) = puVar7[2];
        *(undefined8 *)(lVar2 + 0x48) = uVar3;
        uVar3 = puVar7[5];
        *(undefined8 *)(lVar2 + 0x50) = puVar7[4];
        *(undefined8 *)(lVar2 + 0x58) = uVar3;
        uVar3 = puVar7[7];
        *(undefined8 *)(lVar2 + 0x60) = puVar7[6];
        *(undefined8 *)(lVar2 + 0x68) = uVar3;
      }
      *(undefined4 *)(lVar2 + 0x70) = local_108;
      *(undefined4 *)(lVar2 + 0x74) = uStack_104;
      *(undefined4 *)(lVar2 + 0x78) = uStack_100;
      *(undefined4 *)(lVar2 + 0x7c) = uStack_fc;
      *(undefined4 *)(lVar2 + 0x80) = local_f8;
      *(undefined4 *)(lVar2 + 0x84) = uStack_f4;
      *(undefined4 *)(lVar2 + 0x88) = uStack_f0;
      *(undefined4 *)(lVar2 + 0x8c) = uStack_ec;
      *(undefined4 *)(lVar2 + 0x90) = local_e8;
      *(undefined4 *)(lVar2 + 0x94) = uStack_e4;
      *(undefined4 *)(lVar2 + 0x98) = uStack_e0;
      *(undefined4 *)(lVar2 + 0x9c) = uStack_dc;
      *(float *)(lVar2 + 0xa0) = local_d8;
      *(float *)(lVar2 + 0xa4) = fStack_d4;
      *(float *)(lVar2 + 0xa8) = fStack_d0;
      *(undefined4 *)(lVar2 + 0xac) = uStack_cc;
      FUN_1803459a0(lVar2,0);
    }
    lVar8 = lVar8 + 1;
  } while( true );
}




/* FUN_18037a400 @ 0x18037a400 */

float FUN_18037a400(longlong param_1)

{
  float fVar1;
  
  fVar1 = (float)(**(code **)(**(longlong **)(param_1 + 8) + 0x68))();
  return fVar1 * *(float *)(param_1 + 0x10);
}




/* FUN_18037a420 @ 0x18037a420 */

float FUN_18037a420(longlong param_1)

{
  short *psVar1;
  
  psVar1 = (short *)(**(code **)(**(longlong **)(param_1 + 8) + 0x90))();
  return (float)(int)*psVar1 * *(float *)(param_1 + 0x10);
}




/* FUN_18037a450 @ 0x18037a450 */

undefined8 * FUN_18037a450(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysx_physics_engine_heightfield::vftable;
  if (*(char *)((longlong)param_1 + 0x14) == '\0') {
    (*(code *)**(undefined8 **)param_1[1])();
  }
  *param_1 = rglPhysics_engine_heightfield::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18037a4c0 @ 0x18037a4c0 */

undefined8 * FUN_18037a4c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x44) = 3;
  param_1[5] = 1;
  param_1[4] = &DAT_180cea000;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  puVar1 = param_1 + 9;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 3;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  lVar3 = DAT_180d95e18;
  param_1[1] = *(undefined8 *)(DAT_180d95e18 + 0x30);
  plVar2 = *(longlong **)(lVar3 + 0x28);
  *param_1 = plVar2;
  uVar4 = (**(code **)(*plVar2 + 0xe8))(plVar2,0,DAT_180b26c6c,DAT_180b26a2c,0xfffffffffffffffe);
  param_1[2] = uVar4;
  return param_1;
}




/* FUN_18037a580 @ 0x18037a580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
FUN_18037a580(undefined8 *param_1,longlong param_2,undefined4 *param_3,undefined1 param_4,
             float *param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  ulonglong local_res8;
  ulonglong local_res10;
  undefined1 local_res20 [8];
  ulonglong *in_stack_ffffffffffffff18;
  ulonglong *puVar11;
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
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  uStack_bc = _UNK_180ae268c;
  uStack_ac = _UNK_180ae269c;
  local_68 = *(undefined8 *)(param_3 + 5);
  uStack_60 = *(undefined8 *)(param_3 + 7);
  local_78 = *(undefined8 *)(param_3 + 1);
  uStack_70 = *(undefined8 *)(param_3 + 3);
  local_58 = *param_3;
  local_a8 = _DAT_180ae26a0;
  uStack_a0 = _UNK_180ae26a8;
  fVar10 = *param_5;
  local_c8 = param_5[1];
  local_d8 = CONCAT44(_UNK_180ae2674 * fVar10,_DAT_180ae2670 * fVar10);
  uStack_d0 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678 * fVar10);
  fStack_c0 = _UNK_180ae2688 * local_c8;
  fStack_c4 = _UNK_180ae2684 * local_c8;
  local_c8 = _DAT_180ae2680 * local_c8;
  fStack_b4 = param_5[2];
  fStack_b0 = _UNK_180ae2698 * fStack_b4;
  local_b8 = DAT_180ae2690 * fStack_b4;
  fStack_b4 = _UNK_180ae2694 * fStack_b4;
  local_res20[0] = param_4;
  FUN_180353ac0(&local_78);
  lVar1 = DAT_180d95e88;
  local_res8 = 0;
  fVar9 = (local_68._4_4_ - local_78._4_4_) * (local_68._4_4_ - local_78._4_4_) +
          ((float)local_68 - (float)local_78) * ((float)local_68 - (float)local_78) +
          ((float)uStack_60 - (float)uStack_70) * ((float)uStack_60 - (float)uStack_70);
  auVar8 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
  fVar10 = auVar8._0_4_;
  fVar10 = _DAT_180b27fa0 * fVar10 * (_DAT_180b28510 - fVar9 * fVar10 * fVar10) * fVar9 *
           DAT_180b26c6c;
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar2 = FUN_1801b66f0(DAT_180d95e88);
    if (iVar2 == -1) {
      local_res8 = 0;
    }
    else if ((iVar2 < 0) || (*(int *)(lVar1 + 0x40) <= iVar2)) {
      local_res8 = *(ulonglong *)(lVar1 + 0x28);
    }
    else {
      local_res8 = (longlong)iVar2 * 0x68 + *(longlong *)(lVar1 + 0x38);
    }
  }
  param_5 = (float *)0x0;
  if (local_res8 == 0) {
    puVar11 = (ulonglong *)(param_3 + 10);
    puVar7 = (undefined8 *)(DAT_180d95e18 + 0x68);
    puVar5 = *(undefined8 **)(DAT_180d95e18 + 0x78);
    puVar3 = puVar7;
    if (puVar5 != (undefined8 *)0x0) {
      do {
        if ((ulonglong)puVar5[4] < *puVar11) {
          puVar5 = (undefined8 *)*puVar5;
        }
        else {
          puVar3 = puVar5;
          puVar5 = (undefined8 *)puVar5[1];
        }
      } while (puVar5 != (undefined8 *)0x0);
    }
    if ((puVar3 != puVar7) && ((ulonglong)puVar3[4] <= *puVar11)) goto LAB_18037a7f3;
    puVar6 = &local_res8;
  }
  else {
    puVar3 = (undefined8 *)(DAT_180d95e18 + 0x68);
    puVar5 = *(undefined8 **)(DAT_180d95e18 + 0x78);
    while (puVar5 != (undefined8 *)0x0) {
      if ((ulonglong)puVar5[4] < local_res8) {
        puVar5 = (undefined8 *)*puVar5;
      }
      else {
        puVar3 = puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
    }
    if ((puVar3 != (undefined8 *)(DAT_180d95e18 + 0x68)) && ((ulonglong)puVar3[4] <= local_res8))
    goto LAB_18037a7f3;
    puVar11 = &local_res8;
    puVar6 = &local_res10;
  }
  puVar3 = (undefined8 *)rbtree_insert_node(DAT_180d95e18 + 0x68,puVar6);
  puVar3 = (undefined8 *)*puVar3;
  in_stack_ffffffffffffff18 = puVar11;
LAB_18037a7f3:
  param_5 = (float *)puVar3[5];
  if (param_5 == (float *)0x0) {
    param_5 = *(float **)(DAT_180d95e18 + 0x58);
  }
  local_84 = local_58;
  local_res20[0] = 3;
  local_88 = 2;
  local_80 = fVar10;
  plVar4 = (longlong *)
           (**(code **)(*(longlong *)*param_1 + 0xb8))
                     ((longlong *)*param_1,&local_88,&param_5,1,
                      (ulonglong)in_stack_ffffffffffffff18 & 0xffffffffffffff00,local_res20);
  local_98 = PTR_180ae2530._0_4_;
  uStack_94 = PTR_180ae2530._4_4_;
  uStack_90 = _UNK_180ae2538;
  uStack_8c = _UNK_180ae253c;
  FUN_180741cc0(&local_d8,&local_68,&local_78,&local_98);
  puVar5 = (undefined8 *)FUN_18038daa0(&local_78,&local_d8,&DAT_180a74db8);
  local_d8 = *puVar5;
  uStack_d0 = puVar5[1];
  local_c8 = *(float *)(puVar5 + 2);
  fStack_c4 = *(float *)((longlong)puVar5 + 0x14);
  fStack_c0 = *(float *)(puVar5 + 3);
  uStack_bc = *(undefined4 *)((longlong)puVar5 + 0x1c);
  local_b8 = *(float *)(puVar5 + 4);
  fStack_b4 = *(float *)((longlong)puVar5 + 0x24);
  fStack_b0 = *(float *)(puVar5 + 5);
  uStack_ac = *(undefined4 *)((longlong)puVar5 + 0x2c);
  FUN_1807377b0(&local_98,&local_d8);
  local_48 = uStack_94;
  local_40 = uStack_8c;
  local_44 = uStack_90;
  local_38 = (undefined4)local_a8;
  local_3c = local_98;
  local_30 = (undefined4)uStack_a0;
  local_34 = local_a8._4_4_;
  (**(code **)(*plVar4 + 0x90))(plVar4,&local_48);
  plVar4[2] = 0;
  return plVar4;
}




/* FUN_18037a930 @ 0x18037a930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_18037a930(undefined8 *param_1,longlong param_2,undefined4 *param_3,undefined1 param_4,
                      float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulonglong local_res8;
  ulonglong local_res10;
  undefined1 local_res20 [8];
  ulonglong *in_stack_fffffffffffffed8;
  ulonglong *puVar14;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  
  uStack_ac = _UNK_180ae269c;
  fVar3 = (float)param_3[1];
  fVar4 = (float)param_3[2];
  fVar5 = (float)param_3[3];
  local_a8 = _DAT_180ae26a0;
  fStack_a4 = _UNK_180ae26a4;
  fStack_a0 = _UNK_180ae26a8;
  uStack_9c = _UNK_180ae26ac;
  fVar1 = *param_5;
  fVar2 = param_5[1];
  local_b8 = param_5[2];
  fStack_b4 = _UNK_180ae2694 * local_b8;
  fStack_b0 = _UNK_180ae2698 * local_b8;
  local_b8 = DAT_180ae2690 * local_b8;
  local_c8 = CONCAT44(_UNK_180ae2684 * fVar2,_DAT_180ae2680 * fVar2);
  local_118 = fVar4 * _DAT_180ae2680 * fVar2 + fVar3 * _DAT_180ae2670 * fVar1 + fVar5 * local_b8 +
              _DAT_180ae26a0;
  local_d8 = CONCAT44(_UNK_180ae2674 * fVar1,_DAT_180ae2670 * fVar1);
  uStack_d0 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678 * fVar1);
  uStack_c0 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688 * fVar2);
  fStack_114 = fVar4 * _UNK_180ae2684 * fVar2 + fVar3 * _UNK_180ae2674 * fVar1 + fVar5 * fStack_b4 +
               _UNK_180ae26a4;
  fStack_110 = fVar4 * _UNK_180ae2688 * fVar2 + fVar3 * _UNK_180ae2678 * fVar1 + fVar5 * fStack_b0 +
               _UNK_180ae26a8;
  uStack_10c = DAT_180b27598;
  local_res20[0] = param_4;
  uVar13 = FUN_1802c7790(&local_d8,*param_3);
  lVar8 = DAT_180d95e88;
  local_res8 = 0;
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar6 = FUN_1801b66f0(DAT_180d95e88);
    if (iVar6 == -1) {
      local_res8 = 0;
    }
    else if ((iVar6 < 0) || (*(int *)(lVar8 + 0x40) <= iVar6)) {
      local_res8 = *(ulonglong *)(lVar8 + 0x28);
    }
    else {
      local_res8 = (longlong)iVar6 * 0x68 + *(longlong *)(lVar8 + 0x38);
    }
  }
  param_5 = (float *)0x0;
  if (local_res8 == 0) {
    puVar14 = (ulonglong *)(param_3 + 6);
    puVar12 = (undefined8 *)(DAT_180d95e18 + 0x68);
    puVar10 = *(undefined8 **)(DAT_180d95e18 + 0x78);
    puVar7 = puVar12;
    if (puVar10 != (undefined8 *)0x0) {
      do {
        if ((ulonglong)puVar10[4] < *puVar14) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar7 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      } while (puVar10 != (undefined8 *)0x0);
    }
    if ((puVar7 != puVar12) && ((ulonglong)puVar7[4] <= *puVar14)) goto LAB_18037ac05;
    puVar11 = &local_res8;
  }
  else {
    puVar7 = (undefined8 *)(DAT_180d95e18 + 0x68);
    puVar10 = *(undefined8 **)(DAT_180d95e18 + 0x78);
    while (puVar10 != (undefined8 *)0x0) {
      if ((ulonglong)puVar10[4] < local_res8) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar7 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    if ((puVar7 != (undefined8 *)(DAT_180d95e18 + 0x68)) && ((ulonglong)puVar7[4] <= local_res8))
    goto LAB_18037ac05;
    puVar14 = &local_res8;
    puVar11 = &local_res10;
  }
  puVar7 = (undefined8 *)rbtree_insert_node(DAT_180d95e18 + 0x68,puVar11);
  puVar7 = (undefined8 *)*puVar7;
  in_stack_fffffffffffffed8 = puVar14;
LAB_18037ac05:
  param_5 = (float *)puVar7[5];
  if (param_5 == (float *)0x0) {
    param_5 = *(float **)(DAT_180d95e18 + 0x58);
  }
  local_res20[0] = 3;
  local_res8 = (ulonglong)uVar13 << 0x20;
  lVar8 = (**(code **)(*(longlong *)*param_1 + 0xb8))
                    ((longlong *)*param_1,&local_res8,&param_5,1,
                     (ulonglong)in_stack_fffffffffffffed8 & 0xffffffffffffff00,local_res20);
  *(undefined8 *)(lVar8 + 0x10) = 0;
  local_c8 = _DAT_180ae3860;
  uStack_c0 = _UNK_180ae3868;
  local_d8 = _DAT_180ae3850;
  uStack_d0 = _UNK_180ae3858;
  local_a8 = local_118;
  fStack_a4 = fStack_114;
  fStack_a0 = fStack_110;
  uStack_9c = uStack_10c;
  local_b8 = (float)_DAT_180ae3870;
  fStack_b4 = (float)_UNK_180ae3874;
  fStack_b0 = (float)_UNK_180ae3878;
  uStack_ac = _UNK_180ae387c;
  plVar9 = (longlong *)FUN_1807377b0(&local_118,&local_d8);
  local_f8 = fStack_114;
  local_f0 = uStack_10c;
  local_f4 = fStack_110;
  local_e8 = local_a8;
  local_ec = local_118;
  local_e0 = fStack_a0;
  local_e4 = fStack_a4;
  (**(code **)(*plVar9 + 0x90))(lVar8,&local_f8);
  return lVar8;
}




/* FUN_18037ad40 @ 0x18037ad40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_18037ad40(undefined8 *param_1,longlong param_2,undefined8 *param_3,char param_4,
                      uint *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_158 [32];
  ulonglong *local_138;
  undefined1 *local_130;
  undefined1 local_128 [8];
  ulonglong local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined1 local_e8 [8];
  undefined8 local_e0;
  undefined4 local_d8;
  uint uStack_d4;
  uint local_d0;
  uint local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 *local_b8;
  undefined1 local_b0;
  undefined2 local_af;
  undefined1 local_ad;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  byte local_88;
  undefined2 local_87;
  undefined1 local_85;
  undefined8 *local_80;
  ulonglong local_78;
  
  local_e0 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  uVar14 = param_5[2];
  uVar13 = param_5[1];
  uVar12 = *param_5;
  local_118 = param_1;
  if (param_4 == '\0') {
    FUN_1807bebb0(&local_d8,*param_3,*(undefined4 *)(param_3 + 1));
    local_110 = (undefined8 *)
                (**(code **)(*(longlong *)*param_1 + 0x28))((longlong *)*param_1,&local_d8);
    lVar4 = DAT_180d95e88;
    local_a8 = 5;
    local_98 = _DAT_180b281f0;
    uStack_94 = _UNK_180b281f4;
    uStack_90 = _UNK_180b281f8;
    uStack_8c = _UNK_180b281fc;
    local_88 = (byte)(*(uint *)(param_2 + 0x38) >> 1) & 2;
    uVar6 = 0;
    local_87 = 0;
    local_85 = 0;
    local_120 = 0;
    local_a4 = uVar12;
    local_a0 = uVar13;
    local_9c = uVar14;
    local_80 = local_110;
    if ((*(int *)(param_2 + 0x18) != 0) &&
       (iVar1 = FUN_1801b66f0(DAT_180d95e88,param_2 + 8), local_120 = uVar6, iVar1 != -1)) {
      if ((iVar1 < 0) || (*(int *)(lVar4 + 0x40) <= iVar1)) {
        local_120 = *(ulonglong *)(lVar4 + 0x28);
      }
      else {
        local_120 = (longlong)iVar1 * 0x68 + *(longlong *)(lVar4 + 0x38);
      }
    }
    uVar7 = local_120;
    uVar11 = (longlong)(param_3[4] - param_3[3]) >> 3;
    local_108 = (undefined8 *)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    local_f0 = 3;
    iVar1 = (int)uVar11;
    vector_resize_zero_8byte(&local_108,(longlong)iVar1);
    puVar2 = local_108;
    if (uVar7 == 0) {
      if (0 < iVar1) {
        uVar7 = uVar11 & 0xffffffff;
        do {
          puVar8 = (undefined8 *)(DAT_180d95e18 + 0x68);
          puVar10 = (ulonglong *)(param_3[3] + uVar6);
          puVar5 = *(undefined8 **)(DAT_180d95e18 + 0x78);
          puVar3 = puVar8;
          if (puVar5 != (undefined8 *)0x0) {
            do {
              if ((ulonglong)puVar5[4] < *puVar10) {
                puVar5 = (undefined8 *)*puVar5;
              }
              else {
                puVar3 = puVar5;
                puVar5 = (undefined8 *)puVar5[1];
              }
            } while (puVar5 != (undefined8 *)0x0);
          }
          if ((puVar3 == puVar8) || (*puVar10 < (ulonglong)puVar3[4])) {
            local_138 = puVar10;
            puVar3 = (undefined8 *)rbtree_insert_node(puVar8,local_e8);
            puVar3 = (undefined8 *)*puVar3;
          }
          *(undefined8 *)((longlong)puVar2 + uVar6) = puVar3[5];
          uVar6 = uVar6 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    else if (0 < iVar1) {
      uVar6 = uVar11 & 0xffffffff;
      puVar5 = local_108;
      do {
        puVar9 = (undefined8 *)(DAT_180d95e18 + 0x68);
        puVar8 = puVar9;
        puVar3 = *(undefined8 **)(DAT_180d95e18 + 0x78);
        while (puVar3 != (undefined8 *)0x0) {
          if ((ulonglong)puVar3[4] < uVar7) {
            puVar3 = (undefined8 *)*puVar3;
          }
          else {
            puVar8 = puVar3;
            puVar3 = (undefined8 *)puVar3[1];
          }
        }
        if ((puVar8 == puVar9) || (uVar7 < (ulonglong)puVar8[4])) {
          local_138 = &local_120;
          puVar8 = (undefined8 *)rbtree_insert_node(puVar9,local_e8,puVar9,puVar8);
          puVar8 = (undefined8 *)*puVar8;
        }
        *puVar5 = puVar8[5];
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    local_128[0] = 3;
    local_130 = local_128;
    local_138 = (ulonglong *)((ulonglong)local_138 & 0xffffffffffffff00);
    lVar4 = (**(code **)(*(longlong *)*local_118 + 0xb8))
                      ((longlong *)*local_118,&local_a8,puVar2,uVar11 & 0xffff);
    *(undefined8 *)(lVar4 + 0x10) = 0;
    (**(code **)*local_110)();
    if (puVar2 == (undefined8 *)0x0) {
      return lVar4;
    }
    FUN_18074b280(puVar2);
    return lVar4;
  }
  uVar14 = uVar14 & DAT_180b28950;
  uVar13 = uVar13 & DAT_180b28950;
  uVar12 = uVar12 & DAT_180b28950;
  FUN_1807bebb0(&local_108,*param_3,*(undefined4 *)(param_3 + 1));
  puVar2 = (undefined8 *)
           (**(code **)(*(longlong *)*param_1 + 0x58))((longlong *)*param_1,&local_108);
  lVar4 = DAT_180d95e88;
  _local_d8 = CONCAT44(uVar12,4);
  local_c8 = _DAT_180b281f0;
  uStack_c4 = _UNK_180b281f4;
  uStack_c0 = _UNK_180b281f8;
  uStack_bc = _UNK_180b281fc;
  local_b0 = 1;
  local_120 = 0;
  local_af = 0;
  local_ad = 0;
  local_d0 = uVar13;
  local_cc = uVar14;
  local_b8 = puVar2;
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar1 = FUN_1801b66f0(DAT_180d95e88,param_2 + 8);
    if (iVar1 != -1) {
      if ((iVar1 < 0) || (*(int *)(lVar4 + 0x40) <= iVar1)) {
        local_120 = *(ulonglong *)(lVar4 + 0x28);
      }
      else {
        local_120 = (longlong)iVar1 * 0x68 + *(longlong *)(lVar4 + 0x38);
      }
    }
    if (local_120 != 0) goto LAB_18037ae6e;
  }
  local_120 = *(ulonglong *)(param_3[3] + (longlong)*(int *)(param_3 + 2) * 8);
LAB_18037ae6e:
  puVar8 = (undefined8 *)(DAT_180d95e18 + 0x68);
  puVar3 = puVar8;
  puVar5 = *(undefined8 **)(DAT_180d95e18 + 0x78);
  while (puVar5 != (undefined8 *)0x0) {
    if ((ulonglong)puVar5[4] < local_120) {
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      puVar3 = puVar5;
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  if ((puVar3 == puVar8) || (local_120 < (ulonglong)puVar3[4])) {
    local_138 = &local_120;
    puVar3 = (undefined8 *)rbtree_insert_node(puVar8,&local_110,puVar8,puVar3);
    puVar3 = (undefined8 *)*puVar3;
  }
  local_118 = (undefined8 *)puVar3[5];
  local_128[0] = 3;
  local_130 = local_128;
  local_138 = (ulonglong *)((ulonglong)local_138 & 0xffffffffffffff00);
  lVar4 = (**(code **)(*(longlong *)*param_1 + 0xb8))((longlong *)*param_1,&local_d8,&local_118,1);
  *(undefined8 *)(lVar4 + 0x10) = 0;
  (**(code **)*puVar2)(puVar2);
  return lVar4;
}




/* FUN_18037b1b0 @ 0x18037b1b0 */

void FUN_18037b1b0(undefined8 *param_1)

{
  *param_1 = physx::PxInputData::vftable;
  *param_1 = physx::PxInputStream::vftable;
  return;
}




/* FUN_18037b1e0 @ 0x18037b1e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_18037b1e0(undefined8 *param_1,longlong param_2,longlong *param_3,char param_4,
                      undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined ***pppuVar12;
  ulonglong uVar13;
  undefined **ppuVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  ulonglong *puVar17;
  ulonglong uVar18;
  undefined1 auStack_178 [32];
  ulonglong *local_158;
  undefined1 *local_150;
  undefined1 local_148 [8];
  undefined8 *local_140;
  ulonglong local_138;
  undefined8 *local_130;
  undefined **local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined **local_108 [2];
  undefined8 local_f8;
  undefined4 local_f0;
  undefined1 local_e8 [8];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 *local_b8;
  undefined1 local_b0;
  undefined2 local_af;
  undefined1 local_ad;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined8 *local_80;
  ulonglong local_78;
  
  local_e0 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  uVar1 = param_5[2];
  uVar2 = param_5[1];
  uVar3 = *param_5;
  local_130 = param_1;
  if (param_4 == '\0') {
    plVar6 = (longlong *)PxGetFoundation();
    uVar7 = (**(code **)(*plVar6 + 0x20))(plVar6);
    FUN_1807bebd0(local_108,uVar7);
    cooked_shape_create_render_mesh(param_3,local_108);
    FUN_1807bebb0(&local_d8,local_f8,local_f0);
    local_140 = (undefined8 *)
                (**(code **)(*(longlong *)*param_1 + 0x28))((longlong *)*param_1,&local_d8);
    lVar10 = DAT_180d95e88;
    local_a8 = 5;
    local_98 = _DAT_180b281f0;
    uStack_94 = _UNK_180b281f4;
    uStack_90 = _UNK_180b281f8;
    uStack_8c = _UNK_180b281fc;
    uVar13 = 0;
    local_88 = 0;
    local_138 = 0;
    local_a4 = uVar3;
    local_a0 = uVar2;
    local_9c = uVar1;
    local_80 = local_140;
    if ((*(int *)(param_2 + 0x18) != 0) &&
       (iVar5 = FUN_1801b66f0(DAT_180d95e88,param_2 + 8), local_138 = uVar13, iVar5 != -1)) {
      if ((iVar5 < 0) || (*(int *)(lVar10 + 0x40) <= iVar5)) {
        local_138 = *(ulonglong *)(lVar10 + 0x28);
      }
      else {
        local_138 = (longlong)iVar5 * 0x68 + *(longlong *)(lVar10 + 0x38);
      }
    }
    uVar15 = local_138;
    uVar18 = param_3[1] - *param_3 >> 3;
    local_128 = (undefined **)0x0;
    uStack_120 = 0;
    local_118 = 0;
    local_110 = 3;
    iVar5 = (int)uVar18;
    vector_resize_zero_8byte(&local_128,(longlong)iVar5);
    ppuVar4 = local_128;
    if (uVar15 == 0) {
      if (0 < iVar5) {
        uVar15 = uVar18 & 0xffffffff;
        do {
          puVar9 = (undefined8 *)(DAT_180d95e18 + 0x68);
          puVar17 = (ulonglong *)(*param_3 + uVar13);
          puVar8 = *(undefined8 **)(DAT_180d95e18 + 0x78);
          puVar11 = puVar9;
          if (puVar8 != (undefined8 *)0x0) {
            do {
              if ((ulonglong)puVar8[4] < *puVar17) {
                puVar8 = (undefined8 *)*puVar8;
              }
              else {
                puVar11 = puVar8;
                puVar8 = (undefined8 *)puVar8[1];
              }
            } while (puVar8 != (undefined8 *)0x0);
          }
          if ((puVar11 == puVar9) || (*puVar17 < (ulonglong)puVar11[4])) {
            local_158 = puVar17;
            puVar11 = (undefined8 *)rbtree_insert_node(puVar9,local_e8);
            puVar11 = (undefined8 *)*puVar11;
          }
          *(undefined8 *)((longlong)ppuVar4 + uVar13) = puVar11[5];
          uVar13 = uVar13 + 8;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
    }
    else if (0 < iVar5) {
      uVar13 = uVar18 & 0xffffffff;
      ppuVar14 = local_128;
      do {
        puVar9 = (undefined8 *)(DAT_180d95e18 + 0x68);
        puVar11 = puVar9;
        puVar8 = *(undefined8 **)(DAT_180d95e18 + 0x78);
        while (puVar8 != (undefined8 *)0x0) {
          if ((ulonglong)puVar8[4] < uVar15) {
            puVar8 = (undefined8 *)*puVar8;
          }
          else {
            puVar11 = puVar8;
            puVar8 = (undefined8 *)puVar8[1];
          }
        }
        if ((puVar11 == puVar9) || (uVar15 < (ulonglong)puVar11[4])) {
          local_158 = &local_138;
          puVar11 = (undefined8 *)rbtree_insert_node(puVar9,local_e8,puVar9,puVar11);
          puVar11 = (undefined8 *)*puVar11;
        }
        *ppuVar14 = (undefined *)puVar11[5];
        ppuVar14 = ppuVar14 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    local_148[0] = 0xb;
    local_150 = local_148;
    local_158 = (ulonglong *)CONCAT71(local_158._1_7_,1);
    lVar10 = (**(code **)(*(longlong *)*local_130 + 0xb8))
                       ((longlong *)*local_130,&local_a8,ppuVar4,uVar18 & 0xffff);
    *(undefined8 *)(lVar10 + 0x10) = 0;
    (**(code **)*local_140)();
    if (ppuVar4 != (undefined **)0x0) {
      FUN_18074b280(ppuVar4);
    }
    local_d8 = physx::PxInputStream::vftable;
    pppuVar12 = local_108;
    goto LAB_18037b6b0;
  }
  plVar6 = (longlong *)PxGetFoundation();
  uVar7 = (**(code **)(*plVar6 + 0x20))(plVar6);
  FUN_1807bebd0(&local_128,uVar7);
  cooked_shape_create_vertex_buffer(param_3,&local_128);
  FUN_1807bebb0(local_108,local_118,local_110);
  puVar8 = (undefined8 *)(**(code **)(*(longlong *)*param_1 + 0x58))((longlong *)*param_1,local_108)
  ;
  lVar10 = DAT_180d95e88;
  local_d8 = (undefined **)CONCAT44(uVar3,4);
  local_c8 = _DAT_180b281f0;
  uStack_c4 = _UNK_180b281f4;
  uStack_c0 = _UNK_180b281f8;
  uStack_bc = _UNK_180b281fc;
  local_b0 = 1;
  local_af = 0;
  local_ad = 0;
  local_138 = 0;
  local_d0 = uVar2;
  local_cc = uVar1;
  local_b8 = puVar8;
  if ((*(int *)(param_2 + 0x18) != 0) &&
     (iVar5 = FUN_1801b66f0(DAT_180d95e88,param_2 + 8), param_1 = local_130, local_138 = 0,
     iVar5 != -1)) {
    if ((iVar5 < 0) || (*(int *)(lVar10 + 0x40) <= iVar5)) {
      local_138 = *(ulonglong *)(lVar10 + 0x28);
    }
    else {
      local_138 = (longlong)iVar5 * 0x68 + *(longlong *)(lVar10 + 0x38);
    }
  }
  local_140 = (undefined8 *)0x0;
  if (local_138 == 0) {
    puVar16 = (undefined8 *)(DAT_180d95e18 + 0x68);
    puVar17 = (ulonglong *)(param_3 + 4);
    puVar11 = *(undefined8 **)(DAT_180d95e18 + 0x78);
    puVar9 = puVar16;
    if (puVar11 != (undefined8 *)0x0) {
      do {
        if ((ulonglong)puVar11[4] < *puVar17) {
          puVar11 = (undefined8 *)*puVar11;
        }
        else {
          puVar9 = puVar11;
          puVar11 = (undefined8 *)puVar11[1];
        }
      } while (puVar11 != (undefined8 *)0x0);
    }
    if ((puVar9 == puVar16) || (*puVar17 < (ulonglong)puVar9[4])) goto LAB_18037b3c8;
  }
  else {
    puVar9 = (undefined8 *)(DAT_180d95e18 + 0x68);
    puVar11 = *(undefined8 **)(DAT_180d95e18 + 0x78);
    while (puVar11 != (undefined8 *)0x0) {
      if ((ulonglong)puVar11[4] < local_138) {
        puVar11 = (undefined8 *)*puVar11;
      }
      else {
        puVar9 = puVar11;
        puVar11 = (undefined8 *)puVar11[1];
      }
    }
    if ((puVar9 == (undefined8 *)(DAT_180d95e18 + 0x68)) || (local_138 < (ulonglong)puVar9[4])) {
      puVar17 = &local_138;
LAB_18037b3c8:
      local_158 = puVar17;
      puVar9 = (undefined8 *)rbtree_insert_node(DAT_180d95e18 + 0x68,&local_130);
      puVar9 = (undefined8 *)*puVar9;
    }
  }
  local_140 = (undefined8 *)puVar9[5];
  local_148[0] = 0xb;
  local_150 = local_148;
  local_158 = (ulonglong *)CONCAT71(local_158._1_7_,1);
  lVar10 = (**(code **)(*(longlong *)*param_1 + 0xb8))((longlong *)*param_1,&local_d8,&local_140);
  *(undefined8 *)(lVar10 + 0x10) = 0;
  (**(code **)*puVar8)(puVar8);
  local_108[0] = physx::PxInputStream::vftable;
  pppuVar12 = &local_128;
LAB_18037b6b0:
  FUN_1807bebf0(pppuVar12);
  return lVar10;
}




/* FUN_18037b6f0 @ 0x18037b6f0 */

undefined8
FUN_18037b6f0(longlong param_1,ulonglong *param_2,int *param_3,longlong param_4,float param_5)

{
  int iVar1;
  longlong lVar2;
  ulonglong *puVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  lVar5 = *(longlong *)(param_1 + 0x20);
  puVar3 = *(ulonglong **)(lVar5 + (*param_2 % (ulonglong)*(uint *)(param_1 + 0x28)) * 8);
  do {
    if (puVar3 == (ulonglong *)0x0) {
      lVar2 = *(longlong *)(param_1 + 0x28);
      puVar3 = *(ulonglong **)(lVar5 + lVar2 * 8);
LAB_18037b74a:
      if (puVar3 != *(ulonglong **)(lVar5 + lVar2 * 8)) {
        puVar6 = (undefined8 *)puVar3[1];
        iVar1 = (int)((longlong)(puVar3[2] - (longlong)puVar6) / 0x38);
        if (0 < iVar1) {
          piVar4 = (int *)(puVar6 + 5);
          lVar5 = 0;
          do {
            if ((((((*(longlong *)(piVar4 + -4) == param_4) &&
                   (DAT_180b275cc < (float)piVar4[3] - param_5)) &&
                  ((float)piVar4[3] - param_5 < DAT_180b268a0)) &&
                 ((piVar4[2] == *(int *)((longlong)param_2 + 0x54) && (*param_3 == piVar4[-2])))) &&
                ((param_3[1] == piVar4[-1] && ((param_3[2] == *piVar4 && (param_3[3] == piVar4[1])))
                 ))) && (((float)((uint)((float)piVar4[-8] - *(float *)(param_2 + 5)) &
                                 DAT_180b28950) < DAT_180b26924 &&
                         (((float)((uint)((float)piVar4[-7] - *(float *)((longlong)param_2 + 0x2c))
                                  & DAT_180b28950) < DAT_180b26924 &&
                          ((float)((uint)((float)piVar4[-6] - *(float *)(param_2 + 6)) &
                                  DAT_180b28950) < DAT_180b26924)))))) {
              return *puVar6;
            }
            lVar5 = lVar5 + 1;
            puVar6 = puVar6 + 7;
            piVar4 = piVar4 + 0xe;
          } while (lVar5 < iVar1);
        }
      }
      return 0;
    }
    if (*param_2 == *puVar3) {
      lVar2 = *(longlong *)(param_1 + 0x28);
      goto LAB_18037b74a;
    }
    puVar3 = (ulonglong *)puVar3[5];
  } while( true );
}




/* physics_cooked_data_load @ 0x18037b870 */

longlong * physics_cooked_data_load(longlong *param_1,longlong *param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  ulonglong uVar12;
  char *pcVar13;
  longlong *plVar14;
  code *pcVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined8 uVar20;
  code *pcVar21;
  bool bVar22;
  longlong *local_res8;
  longlong *local_res10;
  ulonglong local_res18;
  longlong *local_res20;
  undefined8 in_stack_fffffffffffffef8;
  undefined4 uVar23;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  longlong *local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  code *local_c8;
  longlong *local_c0;
  longlong local_b8;
  code *pcStack_b0;
  code *local_a8;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  longlong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  longlong **local_70;
  undefined8 local_68;
  
  lVar9 = DAT_180d95e88;
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  local_68 = 0xfffffffffffffffe;
  cVar2 = *(char *)(*param_2 + 0xb1);
  pcVar15 = (code *)0x0;
  local_c8 = (code *)0x0;
  local_res8 = param_1;
  local_res10 = param_2;
  if (((int)param_2[3] != 0) &&
     (iVar4 = FUN_1801b66f0(DAT_180d95e88,param_2 + 1), local_c8 = pcVar15, iVar4 != -1)) {
    if ((iVar4 < 0) || (*(int *)(lVar9 + 0x40) <= iVar4)) {
      local_c8 = *(code **)(lVar9 + 0x28);
    }
    else {
      local_c8 = (code *)((longlong)iVar4 * 0x68 + *(longlong *)(lVar9 + 0x38));
    }
  }
  local_e8 = *(undefined4 *)((longlong)param_2 + 0x54);
  uVar5 = *(uint *)(param_2 + 7);
  local_e4 = 0;
  if ((uVar5 & 0x28) == 0) {
    if ((uVar5 >> 0xd & 1) == 0) {
      if ((uVar5 & 0x10) == 0) {
        local_f0 = ~(uVar5 >> 0x1d) & 1;
      }
      else {
        local_f0 = 0x20;
      }
    }
    else {
      local_f0 = 0x10;
    }
    local_ec = 0;
    if ((uVar5 & 0x40) == 0) {
      local_ec = 2;
    }
    if ((uVar5 & 0x208040) == 0) {
      local_ec = local_ec | 8;
    }
  }
  else {
    local_f0 = 2;
    local_ec = 0x25;
    if ((uVar5 >> 5 & 1) != 0) {
      local_ec = 0x27;
    }
  }
  plVar6 = (longlong *)
           FUN_18037b6f0(param_1,param_2,&local_f0,local_c8,CONCAT44(uVar23,(int)param_2[8]));
  if ((plVar6 == (longlong *)0x0) || (cVar2 == '\0')) {
    plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    plVar10 = local_res10;
    *plVar6 = (longlong)rglPhysics_engine_shape::vftable;
    *plVar6 = (longlong)rglPhysX_physics_engine_shape::vftable;
    plVar7 = plVar6 + 1;
    *plVar7 = 0;
    plVar6[2] = 0;
    plVar6[3] = 0;
    *(undefined4 *)(plVar6 + 4) = 3;
    plVar6[5] = 0;
    local_res18 = CONCAT71((int7)((ulonglong)plVar7 >> 8),local_f0 == 2);
    local_res20 = plVar6;
    if (cVar2 == '\0') {
      plVar10 = *(longlong **)(*param_2 + 0xb8);
      lVar9 = plVar10[1] - *plVar10 >> 0x3f;
      if ((plVar10[1] - *plVar10) / 0x30 + lVar9 != lVar9) {
        local_d8 = param_2 + 1;
        pcVar21 = pcVar15;
        do {
          plVar6 = (longlong *)FUN_18037a580(param_1,local_d8,(longlong)pcVar15 * 0x30 + *plVar10);
          local_res8 = plVar6;
          vector_push_back(plVar7,&local_res8);
          (**(code **)(*plVar6 + 0xa0))(plVar6,&local_f0);
          uVar5 = (int)pcVar21 + 1;
          pcVar21 = (code *)(ulonglong)uVar5;
          pcVar15 = (code *)(longlong)(int)uVar5;
          param_2 = local_res10;
        } while (pcVar15 < (code *)((plVar10[1] - *plVar10) / 0x30));
      }
      uVar12 = 0;
      uVar18 = uVar12;
      if (plVar10[5] - plVar10[4] >> 5 != 0) {
        do {
          plVar6 = (longlong *)FUN_18037a930(param_1,param_2,uVar12 * 0x20 + plVar10[4]);
          local_res8 = plVar6;
          vector_push_back(plVar7,&local_res8);
          (**(code **)(*plVar6 + 0xa0))(plVar6,&local_f0);
          uVar5 = (int)uVar18 + 1;
          uVar12 = (ulonglong)(int)uVar5;
          uVar18 = (ulonglong)uVar5;
        } while (uVar12 < (ulonglong)(plVar10[5] - plVar10[4] >> 5));
      }
      uVar18 = local_res18;
      uVar17 = 0;
      lVar9 = plVar10[9] - plVar10[8] >> 0x3f;
      uVar12 = uVar17;
      plVar6 = local_res20;
      param_1 = param_1;
      if ((plVar10[9] - plVar10[8]) / 0x88 + lVar9 != lVar9) {
        do {
          plVar6 = (longlong *)
                   FUN_18037b1e0(param_1,param_2,uVar17 * 0x88 + plVar10[8],uVar18 & 0xff,
                                 param_2 + 5);
          local_res8 = plVar6;
          vector_push_back(plVar7,&local_res8);
          (**(code **)(*plVar6 + 0xa0))(plVar6,&local_f0);
          uVar5 = (int)uVar12 + 1;
          uVar17 = (ulonglong)(int)uVar5;
          uVar12 = (ulonglong)uVar5;
          plVar6 = local_res20;
          param_1 = param_1;
        } while (uVar17 < (ulonglong)((plVar10[9] - plVar10[8]) / 0x88));
      }
    }
    else {
      local_res10 = (longlong *)((ulonglong)local_res10 & 0xffffffffffffff00);
      plVar7 = local_res10;
      local_res10._1_7_ = SUB87(plVar10,1);
      local_res10 = plVar7;
      if (local_f0 == 2) {
        iVar4 = 2;
        if (*(float *)((longlong)param_2 + 0x2c) <= 0.0 &&
            *(float *)((longlong)param_2 + 0x2c) != 0.0) {
          iVar4 = 0;
        }
        uVar5 = 4;
        if (*(float *)(param_2 + 5) <= 0.0 && *(float *)(param_2 + 5) != 0.0) {
          uVar5 = 0;
        }
        plVar7 = *(longlong **)
                  (*param_2 + 200 +
                  (ulonglong)
                  (uVar5 + iVar4 + (uint)(0.0 < *(float *)(param_2 + 6) ||
                                         *(float *)(param_2 + 6) == 0.0)) * 8);
        if (plVar7 != (longlong *)0x0) {
          local_res10 = (longlong *)CONCAT71(local_res10._1_7_,1);
          goto LAB_18037bd03;
        }
        plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
        plVar7[3] = 0;
        plVar7[4] = 0;
        plVar7[5] = 0;
        plVar7[6] = 0;
        plVar7[7] = 0;
        plVar7[8] = 0;
        plVar7[9] = 0;
        plVar7[10] = 0;
        plVar7[0xb] = 0;
        *plVar7 = 0;
        plVar7[1] = 0;
        plVar7[2] = 0;
        *(undefined4 *)(plVar7 + 3) = 3;
        plVar7[4] = 0;
        plVar7[5] = 0;
        plVar7[6] = 0;
        *(undefined4 *)(plVar7 + 7) = 3;
        plVar7[8] = 0;
        plVar7[9] = 0;
        plVar7[10] = 0;
        *(undefined4 *)(plVar7 + 0xb) = 3;
        lVar9 = *param_2;
        local_d8 = (longlong *)param_2[5];
        uStack_d0 = (undefined4)param_2[6];
        uStack_cc = *(undefined4 *)((longlong)param_2 + 0x34);
        local_res20 = (longlong *)((ulonglong)plVar7 & 0xffffffffffffff00);
        plVar10 = *(longlong **)(*(longlong *)(lVar9 + 0xa8) + 0x88);
        pcVar21 = *(code **)(*plVar10 + 0x60);
        local_80 = &local_res20;
        local_70 = &local_d8;
        pcStack_b0 = function_manager_holder3;
        local_a8 = function_invoke_try_deserialize;
        uStack_78 = plVar7;
        local_c0 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
        *(undefined4 *)local_c0 = (undefined4)local_80;
        *(undefined4 *)((longlong)local_c0 + 4) = local_80._4_4_;
        *(undefined4 *)(local_c0 + 1) = (undefined4)uStack_78;
        *(undefined4 *)((longlong)local_c0 + 0xc) = uStack_78._4_4_;
        local_c0[2] = (longlong)local_70;
        cVar3 = (*pcVar21)(plVar10,&DAT_180a6e370,*(longlong *)(lVar9 + 0xa8) + 0xc,0,&local_c0);
        if (pcStack_b0 != (code *)0x0) {
          (*pcStack_b0)(&local_c0,0,0);
        }
        if ((cVar3 != '\0') && ((char)local_res20 != '\0')) goto LAB_18037bd03;
LAB_18037c039:
        puVar16 = &DAT_180a6d643;
        if (*(undefined1 **)(*param_2 + 0x18) != (undefined1 *)0x0) {
          puVar16 = *(undefined1 **)(*param_2 + 0x18);
        }
        pcVar13 = "static";
        if ((char)local_res18 != '\0') {
          pcVar13 = "dynamic";
        }
        FUN_180722320("Unable to read %s cooked physics data %s",pcVar13,puVar16);
      }
      else {
        plVar7 = *(longlong **)(*param_2 + 0xc0);
        if (plVar7 == (longlong *)0x0) {
          plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
          plVar7[3] = 0;
          plVar7[4] = 0;
          plVar7[5] = 0;
          plVar7[6] = 0;
          plVar7[7] = 0;
          plVar7[8] = 0;
          plVar7[9] = 0;
          plVar7[10] = 0;
          plVar7[0xb] = 0;
          *plVar7 = 0;
          plVar7[1] = 0;
          plVar7[2] = 0;
          *(undefined4 *)(plVar7 + 3) = 3;
          plVar7[4] = 0;
          plVar7[5] = 0;
          plVar7[6] = 0;
          *(undefined4 *)(plVar7 + 7) = 3;
          local_d8 = plVar7 + 8;
          *local_d8 = 0;
          plVar7[9] = 0;
          plVar7[10] = 0;
          *(undefined4 *)(plVar7 + 0xb) = 3;
          plVar10 = *(longlong **)(*(longlong *)(*param_2 + 0xa8) + 0x88);
          pcStack_b0 = function_manager_simple_b;
          local_a8 = (code *)&LAB_180172c10;
          local_res20 = plVar7;
          local_c0 = plVar7;
          cVar3 = (**(code **)(*plVar10 + 0x60))
                            (plVar10,&DAT_180a6e348,*(longlong *)(*param_2 + 0xa8) + 0xc,0,&local_c0
                            );
          if (pcStack_b0 != (code *)0x0) {
            (*pcStack_b0)(&local_c0,0,0);
          }
          if (cVar3 == '\0') goto LAB_18037c039;
        }
        else {
          local_res10 = (longlong *)CONCAT71(local_res10._1_7_,1);
        }
LAB_18037bd03:
        plVar10 = local_res8;
        plVar14 = plVar6 + 1;
        local_res20 = (longlong *)((ulonglong)local_res20 & 0xffffffff00000000);
        lVar9 = plVar7[1] - *plVar7 >> 0x3f;
        if ((plVar7[1] - *plVar7) / 0x30 + lVar9 != lVar9) {
          local_88 = 0;
          do {
            plVar8 = (longlong *)
                     FUN_18037a580(plVar10,param_2 + 1,(longlong)pcVar15 * 0x30 + *plVar7);
            (**(code **)(*plVar8 + 0xf0))(plVar8,(int)param_2[8]);
            local_d8 = plVar8;
            vector_push_back(plVar14,&local_d8);
            (**(code **)(*plVar8 + 0xa0))(plVar8,&local_f0);
            plVar6[5] = *(longlong *)(local_88 + 0x28 + *plVar7);
            iVar4 = (int)local_res20 + 1;
            local_res20 = (longlong *)CONCAT44(local_res20._4_4_,iVar4);
            local_88 = local_88 + 0x30;
            pcVar15 = (code *)(longlong)iVar4;
          } while (pcVar15 < (code *)((plVar7[1] - *plVar7) / 0x30));
        }
        uVar12 = 0;
        local_res20 = (longlong *)((ulonglong)local_res20 & 0xffffffff00000000);
        uVar18 = uVar12;
        if (plVar7[5] - plVar7[4] >> 5 != 0) {
          do {
            plVar8 = (longlong *)FUN_18037a930(plVar10,param_2,uVar12 * 0x20 + plVar7[4]);
            (**(code **)(*plVar8 + 0xf0))(plVar8,(int)param_2[8]);
            local_d8 = plVar8;
            vector_push_back(plVar14,&local_d8);
            (**(code **)(*plVar8 + 0xa0))(plVar8,&local_f0);
            plVar6[5] = *(longlong *)(plVar7[4] + 0x18 + uVar18);
            iVar4 = (int)local_res20 + 1;
            local_res20 = (longlong *)CONCAT44(local_res20._4_4_,iVar4);
            uVar12 = (ulonglong)iVar4;
            uVar18 = uVar18 + 0x20;
          } while (uVar12 < (ulonglong)(plVar7[5] - plVar7[4] >> 5));
        }
        lVar19 = 0;
        local_res20 = (longlong *)((ulonglong)local_res20 & 0xffffffff00000000);
        lVar9 = plVar7[8];
        if ((plVar7[9] - lVar9) / 0x38 != 0) {
          do {
            lVar9 = lVar9 + lVar19;
            plVar8 = (longlong *)FUN_18037ad40(plVar10,param_2,lVar9,local_res18 & 0xff,param_2 + 5)
            ;
            (**(code **)(*plVar8 + 0xf0))(plVar8,(int)param_2[8]);
            local_d8 = plVar8;
            vector_push_back(plVar14,&local_d8);
            plVar10 = *(longlong **)(lVar9 + 0x18);
            if (*(int *)(lVar9 + 0x10) == -1) {
              if (*(longlong *)(lVar9 + 0x20) - (longlong)plVar10 >> 3 != 0) {
                lVar9 = *plVar10;
                goto LAB_18037bf47;
              }
            }
            else {
              lVar9 = plVar10[*(int *)(lVar9 + 0x10)];
LAB_18037bf47:
              plVar6[5] = lVar9;
            }
            (**(code **)(*plVar8 + 0xa0))(plVar8,&local_f0);
            iVar4 = (int)local_res20 + 1;
            local_res20 = (longlong *)CONCAT44(local_res20._4_4_,iVar4);
            lVar19 = lVar19 + 0x38;
            lVar9 = plVar7[8];
            plVar10 = local_res8;
          } while ((ulonglong)(longlong)iVar4 < (ulonglong)((plVar7[9] - lVar9) / 0x38));
        }
        if ((char)local_res10 != '\0') {
          lVar9 = *param_2;
          param_1 = local_res8;
          if ((char)local_res18 == '\0') {
            piVar1 = (int *)(lVar9 + 0x128);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              record56_container_destroy(*(undefined8 *)(lVar9 + 0xc0));
              *(undefined8 *)(lVar9 + 0xc0) = 0;
              param_1 = local_res8;
            }
          }
          else {
            iVar4 = 4;
            if (*(float *)(param_2 + 5) <= 0.0 && *(float *)(param_2 + 5) != 0.0) {
              iVar4 = 0;
            }
            iVar11 = 2;
            if (*(float *)((longlong)param_2 + 0x2c) <= 0.0 &&
                *(float *)((longlong)param_2 + 0x2c) != 0.0) {
              iVar11 = 0;
            }
            uVar5 = (uint)(0.0 < *(float *)(param_2 + 6) || *(float *)(param_2 + 6) == 0.0) + iVar4
                    + iVar11;
            piVar1 = (int *)(lVar9 + 0x108 + (ulonglong)uVar5 * 4);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              record56_container_destroy(*(undefined8 *)(lVar9 + 200 + (ulonglong)uVar5 * 8));
              *(undefined8 *)(lVar9 + 200 + (ulonglong)uVar5 * 8) = 0;
              param_1 = local_res8;
            }
          }
          goto LAB_18037c27d;
        }
      }
      record56_container_destroy(plVar7);
      param_1 = local_res8;
    }
LAB_18037c27d:
    if (cVar2 != '\0') {
      local_b8 = param_2[5];
      pcStack_b0 = (code *)param_2[6];
      local_a8 = local_c8;
      local_a0 = local_f0;
      local_9c = local_ec;
      local_98 = local_e8;
      local_94 = local_e4;
      local_90 = *(undefined4 *)((longlong)param_2 + 0x54);
      local_8c = (undefined4)param_2[8];
      local_res8 = (longlong *)*param_2;
      local_c0 = plVar6;
      FUN_180389320(param_1 + 3,&local_80);
      FUN_180389520(local_80 + 1,&local_c0);
    }
  }
  uVar20 = 0;
  plVar14 = param_1 + 9;
  lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(char)param_1[0xe]);
  *(longlong **)(lVar9 + 0x20) = plVar6;
  bVar22 = true;
  plVar7 = plVar14;
  plVar10 = (longlong *)param_1[0xb];
  while (plVar10 != (longlong *)0x0) {
    bVar22 = plVar6 < (longlong *)plVar10[4];
    plVar7 = plVar10;
    if (bVar22) {
      plVar10 = (longlong *)plVar10[1];
    }
    else {
      plVar10 = (longlong *)*plVar10;
    }
  }
  plVar10 = plVar7;
  if (bVar22) {
    if (plVar7 == (longlong *)param_1[10]) goto LAB_18037c36e;
    plVar10 = (longlong *)FUN_180772390(plVar7);
  }
  if (*(ulonglong *)(lVar9 + 0x20) <= (ulonglong)plVar10[4]) {
    FUN_18074b280(lVar9);
    return plVar6;
  }
LAB_18037c36e:
  if ((plVar7 != plVar14) && ((ulonglong)plVar7[4] <= *(ulonglong *)(lVar9 + 0x20))) {
    uVar20 = 1;
  }
  FUN_1807727b0(lVar9,plVar7,plVar14,uVar20);
  param_1[0xd] = param_1[0xd] + 1;
  return plVar6;
}




/* FUN_18037c3d0 @ 0x18037c3d0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18037c3d0(longlong param_1,longlong *param_2,longlong param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  int *piVar19;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar20;
  undefined1 auStack_20b8 [32];
  int local_2098;
  int iStack_2094;
  int iStack_2090;
  int iStack_208c;
  int local_2088;
  int iStack_2084;
  int iStack_2080;
  int iStack_207c;
  int local_2078;
  int iStack_2074;
  int iStack_2070;
  int iStack_206c;
  undefined1 local_2068 [480];
  undefined4 local_1e88;
  int local_1e84 [1831];
  longlong *local_1e8;
  longlong *local_1e0;
  undefined4 local_1d8;
  undefined4 local_1d4;
  int local_1d0;
  undefined1 local_1c8 [8];
  int local_1c0 [94];
  ulonglong local_48;
  ulonglong uVar13;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_20b8;
  if (*(char *)(param_1 + 8) != '\0') {
    return;
  }
  uVar16 = 0;
  iVar6 = 0;
  if ((-1 < param_4) && (iVar6 = param_4, 0x10 < param_4)) {
    iVar6 = 0x10;
  }
  if ((*(ushort *)((longlong)param_2 + 0x1a) & 1) == 0) {
    piVar19 = *(int **)(*param_2 + 0x10);
    if (*piVar19 == -0x14321433) {
      local_1e8 = *(longlong **)(piVar19 + 2);
      local_1d8 = *(undefined4 *)(*(longlong *)(*(longlong *)(*param_2 + 0x10) + 8) + 0x18);
      goto LAB_18037c485;
    }
  }
  local_1d8 = 0;
  local_1e8 = (longlong *)0x0;
LAB_18037c485:
  if (((*(ushort *)((longlong)param_2 + 0x1a) & 2) == 0) &&
     (piVar19 = *(int **)(param_2[1] + 0x10), *piVar19 == -0x14321433)) {
    local_1e0 = *(longlong **)(piVar19 + 2);
    local_1d4 = *(undefined4 *)(*(longlong *)(*(longlong *)(param_2[1] + 0x10) + 8) + 0x18);
  }
  else {
    local_1e0 = (longlong *)0x0;
    local_1d4 = 0;
  }
  if ((local_1e8 != (longlong *)0x0) && (local_1e0 != (longlong *)0x0)) {
    cVar5 = (**(code **)(*local_1e8 + 0x70))(local_1e8);
    uVar20 = extraout_XMM0_Da;
    if ((cVar5 == '\0') &&
       ((local_1e0 == (longlong *)0x0 ||
        (cVar5 = (**(code **)(*local_1e0 + 0x70))(), uVar20 = extraout_XMM0_Da_00, cVar5 == '\0'))))
    {
      lVar17 = (longlong)iVar6;
      local_1d0 = iVar6;
      if (0 < iVar6) {
        puVar7 = &local_1e88;
        puVar9 = (ushort *)(param_3 + 0x32);
        lVar15 = lVar17;
        do {
          uVar1 = *puVar9;
          if ((uVar1 & 4) == 0) {
            if ((uVar1 & 8) == 0) {
              if ((uVar1 & 0x10) != 0) {
                *puVar7 = 2;
              }
            }
            else {
              *puVar7 = 1;
            }
          }
          else {
            *puVar7 = 0;
          }
          puVar9 = puVar9 + 0x20;
          puVar7 = puVar7 + 0x7a;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
        piVar19 = local_1e84;
        puVar18 = (undefined8 *)(param_3 + 8);
        do {
          if ((*(byte *)(puVar18 + 5) & 3) == 0) {
            puVar10 = local_1c8;
            lVar15 = 8;
            do {
              asset_metadata_get_self(puVar10);
              puVar10 = puVar10 + 0x30;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
            iVar6 = 0;
            if (*(char *)((longlong)puVar18 + 0x24) != '\0') {
              iVar6 = FUN_18038d7e0(puVar18 + -1,local_1c8);
            }
            *piVar19 = iVar6;
            if (0 < iVar6) {
              iStack_208c = 0x7f7fffff;
              piVar11 = piVar19 + -0x71;
              iStack_207c = 0x7f7fffff;
              piVar14 = local_1c0;
              iStack_206c = 0x7f7fffff;
              uVar13 = uVar16;
              do {
                iVar6 = piVar14[5];
                iVar2 = piVar14[-2];
                iVar3 = piVar14[-1];
                local_2098 = piVar14[-2];
                iStack_2094 = piVar14[-1];
                iStack_2090 = *piVar14;
                local_2088 = piVar14[2];
                *piVar11 = piVar14[1];
                iStack_2084 = piVar14[3];
                iStack_2080 = piVar14[4];
                piVar11[-8] = iVar2;
                piVar11[-7] = iVar3;
                piVar11[-6] = iStack_2090;
                piVar11[-5] = iStack_208c;
                iVar2 = piVar14[6];
                iVar3 = piVar14[7];
                iVar4 = piVar14[8];
                local_2078 = piVar14[6];
                iStack_2074 = piVar14[7];
                iStack_2070 = piVar14[8];
                piVar11[-4] = local_2088;
                piVar11[-3] = iStack_2084;
                piVar11[-2] = iStack_2080;
                piVar11[-1] = iStack_207c;
                piVar11[1] = iVar2;
                piVar11[2] = iVar3;
                piVar11[3] = iVar4;
                piVar11[4] = iStack_206c;
                if ((iVar6 == -1) ||
                   (lVar15 = (**(code **)(*(longlong *)puVar18[-1] + 0xd8))(), lVar15 == 0)) {
                  lVar15 = (**(code **)(*local_1e8 + 0x280))();
                  if (lVar15 == 0) {
                    lVar15 = *(longlong *)(DAT_180d95e88 + 0x28);
                    goto LAB_18037c6fc;
                  }
                  lVar15 = (**(code **)(*local_1e8 + 0x280))();
                  iVar6 = *(int *)(lVar15 + 0x60);
                }
                else {
                  lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 8);
LAB_18037c6fc:
                  iVar6 = *(int *)(lVar15 + 0x60);
                }
                iVar2 = piVar14[9];
                piVar11[5] = iVar6;
                if ((iVar2 == -1) ||
                   (lVar15 = (**(code **)(*(longlong *)*puVar18 + 0xd8))(), lVar15 == 0)) {
                  lVar15 = (**(code **)(*local_1e0 + 0x280))();
                  if (lVar15 == 0) {
                    lVar15 = *(longlong *)(DAT_180d95e88 + 0x28);
                    goto LAB_18037c75a;
                  }
                  lVar15 = (**(code **)(*local_1e0 + 0x280))();
                  iVar6 = *(int *)(lVar15 + 0x60);
                }
                else {
                  lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 8);
LAB_18037c75a:
                  iVar6 = *(int *)(lVar15 + 0x60);
                }
                piVar11[6] = iVar6;
                uVar12 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar12;
                piVar11 = piVar11 + 0xf;
                piVar14 = piVar14 + 0xc;
              } while ((int)uVar12 < *piVar19);
            }
            piVar19 = piVar19 + 0x7a;
          }
          else {
            local_1d0 = local_1d0 + -1;
          }
          puVar18 = puVar18 + 8;
          lVar17 = lVar17 + -1;
        } while (lVar17 != 0);
      }
      if (0 < local_1d0) {
        if ((local_1e8 != (longlong *)0x0) && (local_1e8[2] != 0)) {
          uVar8 = FUN_18038d770();
          uVar13 = uVar16;
          if (local_1e0 != (longlong *)0x0) {
            uVar13 = local_1e0[2];
          }
          FUN_1804b2f70(uVar8,local_2068,local_1e8[2],uVar13);
        }
        FUN_18038d680(local_2068);
        if ((local_1e8 != (longlong *)0x0) && (local_1e8[2] != 0)) {
          uVar8 = FUN_18038d770();
          if (local_1e0 != (longlong *)0x0) {
            uVar16 = local_1e0[2];
          }
          FUN_1804b2f70(uVar8,local_2068,local_1e8[2],uVar16);
        }
      }
    }
    else {
      FUN_18037c890(uVar20,param_2,param_3,param_4);
    }
  }
  return;
}




/* FUN_18037c890 @ 0x18037c890 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18037c890(undefined8 param_1,longlong *param_2,longlong *param_3,uint param_4)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong *plVar12;
  uint *puVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong lVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  uint *puVar24;
  longlong lVar25;
  undefined8 *puVar26;
  ushort *puVar27;
  int *piVar28;
  undefined8 *puVar29;
  longlong *plVar30;
  uint uVar31;
  longlong *plVar32;
  int iVar33;
  undefined1 auStack_4168 [32];
  char local_4148;
  char local_4146;
  uint local_4144;
  undefined8 *local_4140;
  uint local_4138;
  longlong *local_4130;
  longlong local_4128;
  undefined4 local_4120;
  undefined4 uStack_411c;
  undefined4 uStack_4118;
  undefined4 uStack_4114;
  undefined4 local_4110;
  undefined4 uStack_410c;
  undefined4 uStack_4108;
  undefined4 uStack_4104;
  undefined4 local_4100;
  undefined4 uStack_40fc;
  undefined4 uStack_40f8;
  undefined4 uStack_40f4;
  undefined8 *local_40f0;
  undefined8 local_40e8;
  undefined1 local_40d8 [32];
  undefined4 local_40b8 [112];
  undefined4 local_3ef8;
  int aiStack_3ef4 [1831];
  longlong *local_2258;
  longlong *local_2250;
  uint local_2240;
  undefined1 local_2238 [484];
  int local_2054 [1831];
  longlong local_3b8;
  longlong local_3b0;
  undefined4 local_3a8;
  undefined4 local_3a4;
  int local_3a0;
  uint local_398 [48];
  longlong local_2d8 [16];
  longlong local_258 [2];
  uint local_248 [28];
  undefined1 local_1d8 [4];
  undefined4 local_1d4 [95];
  ulonglong local_58;
  
  local_40e8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_4168;
  lVar19 = 0x10;
  plVar32 = (longlong *)0x0;
  uVar11 = 0;
  if ((-1 < (int)param_4) && (uVar11 = param_4, 0x10 < (int)param_4)) {
    uVar11 = 0x10;
  }
  local_2258 = plVar32;
  if (((*(ushort *)((longlong)param_2 + 0x1a) & 1) == 0) &&
     (**(int **)(*param_2 + 0x10) == -0x14321433)) {
    local_2258 = *(longlong **)(*(int **)(*param_2 + 0x10) + 2);
  }
  local_2250 = plVar32;
  if (((*(ushort *)((longlong)param_2 + 0x1a) & 2) == 0) &&
     (**(int **)(param_2[1] + 0x10) == -0x14321433)) {
    local_2250 = *(longlong **)(*(int **)(param_2[1] + 0x10) + 2);
  }
  if ((local_2258 != (longlong *)0x0) || (local_2250 != (longlong *)0x0)) {
    local_4138 = uVar11;
    local_4130 = param_3;
    cVar5 = (**(code **)(*local_2258 + 0x70))();
    local_4148 = cVar5;
    cVar6 = (**(code **)(*local_2250 + 0x70))();
    puVar24 = local_398;
    local_4146 = cVar6;
    local_2240 = uVar11;
    do {
      FUN_18029c850(puVar24);
      puVar24 = puVar24 + 3;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    memset(local_398,0,0xc0);
    lVar19 = (longlong)(int)uVar11;
    local_4128 = lVar19;
    if ((cVar5 != '\0') && (memset(local_2d8,0,0x80), 0 < lVar19)) {
      puVar24 = local_398 + 2;
      plVar14 = plVar32;
      plVar15 = plVar32;
      lVar25 = lVar19;
      plVar20 = plVar32;
      plVar30 = param_3;
      do {
        plVar9 = plVar32;
        plVar12 = plVar32;
        if (0 < (longlong)plVar14) {
          do {
            uVar11 = (uint)plVar12;
            if (local_2d8[(longlong)plVar9] == *(longlong *)(*plVar30 + 0x10)) {
              if (uVar11 != 0xffffffff) goto LAB_18037ca3c;
              break;
            }
            plVar12 = (longlong *)(ulonglong)(uVar11 + 1);
            plVar9 = (longlong *)((longlong)plVar9 + 1);
          } while ((longlong)plVar9 < (longlong)plVar14);
        }
        uVar11 = (uint)plVar15;
        local_2d8[(longlong)plVar14] = *(longlong *)(*plVar30 + 0x10);
        plVar15 = (longlong *)(ulonglong)(uVar11 + 1);
        plVar14 = (longlong *)((longlong)plVar14 + 1);
LAB_18037ca3c:
        puVar24[-2] = uVar11;
        *puVar24 = (uint)plVar20;
        plVar20 = (longlong *)(ulonglong)((uint)plVar20 + 1);
        plVar30 = plVar30 + 8;
        puVar24 = puVar24 + 3;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    if ((cVar6 != '\0') && (memset(local_258,0,0x80), 0 < lVar19)) {
      puVar24 = local_398 + 2;
      plVar14 = param_3 + 1;
      plVar15 = plVar32;
      plVar20 = plVar32;
      lVar25 = lVar19;
      plVar30 = plVar32;
      do {
        plVar9 = plVar32;
        plVar12 = plVar32;
        if (0 < (longlong)plVar15) {
          do {
            uVar11 = (uint)plVar12;
            if (local_258[(longlong)plVar9] == *(longlong *)(*plVar14 + 0x10)) {
              if (uVar11 != 0xffffffff) goto LAB_18037cacc;
              break;
            }
            plVar12 = (longlong *)(ulonglong)(uVar11 + 1);
            plVar9 = (longlong *)((longlong)plVar9 + 1);
          } while ((longlong)plVar9 < (longlong)plVar15);
        }
        uVar11 = (uint)plVar20;
        local_258[(longlong)plVar15] = *(longlong *)(*plVar14 + 0x10);
        plVar20 = (longlong *)(ulonglong)(uVar11 + 1);
        plVar15 = (longlong *)((longlong)plVar15 + 1);
LAB_18037cacc:
        puVar24[-1] = uVar11;
        *puVar24 = (uint)plVar30;
        plVar30 = (longlong *)(ulonglong)((uint)plVar30 + 1);
        plVar14 = plVar14 + 8;
        puVar24 = puVar24 + 3;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    puVar24 = local_398 + lVar19 * 3;
    if (local_398 != puVar24) {
      lVar25 = (lVar19 * 0xc) / 6 + (lVar19 * 0xc >> 0x3f);
      uVar11 = 0;
      lVar21 = (lVar25 >> 1) - (lVar25 >> 0x3f);
      plVar14 = plVar32;
      for (lVar25 = lVar21; lVar25 != 0; lVar25 = lVar25 >> 1) {
        uVar11 = (int)plVar14 + 1;
        plVar14 = (longlong *)(ulonglong)uVar11;
      }
      FUN_18038a580(local_398,puVar24,(longlong)(int)(uVar11 - 1) * 2,0);
      if (lVar21 < 0x1d) {
        FUN_180389d00(local_398,puVar24);
      }
      else {
        FUN_180389d00(local_398,local_248);
        for (puVar18 = local_248; puVar18 != puVar24; puVar18 = puVar18 + 3) {
          uVar11 = *puVar18;
          uVar31 = puVar18[1];
          uVar3 = puVar18[2];
          puVar1 = puVar18 + -3;
          puVar16 = puVar18;
          for (puVar13 = puVar1;
              ((int)*puVar13 < (int)uVar11 ||
              (((int)*puVar13 <= (int)uVar11 && ((int)puVar13[1] < (int)uVar31))));
              puVar13 = puVar13 + -3) {
            *(uint *)((longlong)puVar18 + (8 - (longlong)puVar1) + (longlong)puVar13) = puVar13[2];
            *(uint *)((longlong)puVar18 + (4 - (longlong)puVar1) + (longlong)puVar13) = puVar13[1];
            *puVar16 = *puVar13;
            puVar16 = puVar16 + -3;
          }
          puVar16[2] = uVar3;
          puVar16[1] = uVar31;
          *puVar16 = uVar11;
        }
      }
    }
    uVar11 = DAT_180b28980;
    if (0 < lVar19) {
      puVar17 = &local_3ef8;
      puVar27 = (ushort *)((longlong)param_3 + 0x32);
      lVar25 = lVar19;
      do {
        uVar2 = *puVar27;
        if ((uVar2 & 4) == 0) {
          if ((uVar2 & 8) == 0) {
            if ((uVar2 & 0x10) != 0) {
              *puVar17 = 2;
            }
          }
          else {
            *puVar17 = 1;
          }
        }
        else {
          *puVar17 = 0;
        }
        puVar27 = puVar27 + 0x20;
        puVar17 = puVar17 + 0x7a;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    local_4144 = 0;
    if (0 < lVar19) {
      local_4140 = (undefined8 *)0x0;
      puVar24 = local_398 + 2;
      do {
        puVar26 = local_4140;
        uVar31 = local_4144;
        if (local_4148 != '\0') {
          uVar31 = *puVar24;
          local_2258 = (longlong *)local_2d8[(int)puVar24[-2]];
        }
        if (local_4146 != '\0') {
          uVar31 = *puVar24;
          local_2250 = (longlong *)local_258[(int)puVar24[-1]];
        }
        plVar14 = param_3 + (longlong)(int)uVar31 * 8;
        if ((*(byte *)(plVar14 + 6) & 3) == 0) {
          puVar22 = local_1d8;
          lVar19 = 8;
          do {
            asset_metadata_get_self(puVar22);
            puVar22 = puVar22 + 0x30;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
          if (*(char *)((longlong)plVar14 + 0x2c) == '\0') {
            iVar7 = 0;
          }
          else {
            iVar7 = FUN_18038d7e0(plVar14,local_1d8);
          }
          aiStack_3ef4[(longlong)puVar26 * 0x7a] = iVar7;
          iVar33 = 0;
          if (0 < iVar7) {
            uStack_4114 = 0x7f7fffff;
            uStack_4104 = 0x7f7fffff;
            uStack_40f4 = 0x7f7fffff;
            puVar17 = local_1d4;
            puVar23 = local_40b8 + (longlong)puVar26 * 0x7a;
            do {
              uStack_4118 = puVar17[1];
              uStack_411c = *puVar17;
              local_4120 = puVar17[-1];
              puVar23[-8] = local_4120;
              puVar23[-7] = uStack_411c;
              puVar23[-6] = uStack_4118;
              puVar23[-5] = uStack_4114;
              uVar8 = puVar17[4];
              uVar4 = puVar17[5];
              local_4110 = puVar17[3];
              uStack_410c = puVar17[4];
              uStack_4108 = puVar17[5];
              puVar23[-4] = puVar17[3];
              puVar23[-3] = uVar8;
              puVar23[-2] = uVar4;
              puVar23[-1] = uStack_4104;
              *puVar23 = puVar17[2];
              uVar8 = puVar17[8];
              uVar4 = puVar17[9];
              local_4100 = puVar17[7];
              uStack_40fc = puVar17[8];
              uStack_40f8 = puVar17[9];
              puVar23[1] = puVar17[7];
              puVar23[2] = uVar8;
              puVar23[3] = uVar4;
              puVar23[4] = uStack_40f4;
              if ((puVar17[6] == -1) ||
                 (lVar19 = (**(code **)(*(longlong *)*plVar14 + 0xd8))(), lVar19 == 0)) {
                lVar19 = (**(code **)(*local_2258 + 0x280))();
                if (lVar19 == 0) {
                  lVar19 = *(longlong *)(DAT_180d95e88 + 0x28);
                  goto LAB_18037ce2b;
                }
                lVar19 = (**(code **)(*local_2258 + 0x280))();
                uVar8 = *(undefined4 *)(lVar19 + 0x60);
              }
              else {
                lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0x10) + 8);
LAB_18037ce2b:
                uVar8 = *(undefined4 *)(lVar19 + 0x60);
              }
              puVar23[5] = uVar8;
              if ((puVar17[10] == -1) ||
                 (lVar19 = (**(code **)(*(longlong *)plVar14[1] + 0xd8))(), lVar19 == 0)) {
                lVar19 = (**(code **)(*local_2250 + 0x280))();
                if (lVar19 == 0) {
                  lVar19 = *(longlong *)(DAT_180d95e88 + 0x28);
                  goto LAB_18037ce8a;
                }
                lVar19 = (**(code **)(*local_2250 + 0x280))();
                uVar8 = *(undefined4 *)(lVar19 + 0x60);
              }
              else {
                lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0x10) + 8);
LAB_18037ce8a:
                uVar8 = *(undefined4 *)(lVar19 + 0x60);
              }
              puVar23[6] = uVar8;
              iVar33 = iVar33 + 1;
              puVar17 = puVar17 + 0xc;
              puVar23 = puVar23 + 0xf;
            } while (iVar33 < aiStack_3ef4[(longlong)puVar26 * 0x7a]);
          }
          puVar26 = (undefined8 *)0x0;
          uVar31 = (int)plVar32 + 1;
          plVar32 = (longlong *)(ulonglong)uVar31;
          local_4140 = (undefined8 *)((longlong)local_4140 + 1);
          if (((local_4144 == local_4138 - 1) || (puVar24[-2] != puVar24[1])) ||
             (param_3 = local_4130, puVar24[-1] != puVar24[2])) {
            local_2240 = uVar31;
            if ((local_2258 != (longlong *)0x0) && (lVar19 = local_2258[2], lVar19 != 0)) {
              puVar10 = *(undefined8 **)(lVar19 + 0x2a8);
              if (puVar10 == (undefined8 *)0x0) {
                puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
                *puVar10 = 0;
                puVar10[1] = 0;
                puVar10[2] = 0;
                *(undefined4 *)(puVar10 + 3) = 3;
                puVar10[4] = lVar19;
                *(undefined8 **)(lVar19 + 0x2a8) = puVar10;
                local_4140 = puVar10;
                local_40f0 = puVar10;
              }
              puVar29 = puVar26;
              if (local_2250 != (longlong *)0x0) {
                puVar29 = (undefined8 *)local_2250[2];
              }
              FUN_1804b2f70(puVar10,local_40d8,local_2258[2],puVar29);
            }
            memcpy(local_2238,local_40d8,0x1ea0);
            uVar8 = local_3a8;
            lVar25 = local_3b0;
            lVar19 = local_3b8;
            local_3b8 = local_3b0;
            local_3b0 = lVar19;
            local_3a8 = local_3a4;
            local_3a4 = uVar8;
            iVar7 = 0;
            if (0 < local_3a0) {
              piVar28 = local_2054;
              do {
                iVar33 = 0;
                if (0 < *piVar28) {
                  puVar18 = (uint *)(piVar28 + -0x73);
                  do {
                    puVar18[-2] = puVar18[-2] ^ uVar11;
                    puVar18[-1] = puVar18[-1] ^ uVar11;
                    *puVar18 = *puVar18 ^ uVar11;
                    puVar18[3] = puVar18[3] ^ uVar11;
                    puVar18[4] = puVar18[4] ^ uVar11;
                    puVar18[5] = puVar18[5] ^ uVar11;
                    uVar31 = puVar18[7];
                    puVar18[7] = puVar18[8];
                    puVar18[8] = uVar31;
                    iVar33 = iVar33 + 1;
                    puVar18 = puVar18 + 0xf;
                  } while (iVar33 < *piVar28);
                }
                iVar7 = iVar7 + 1;
                piVar28 = piVar28 + 0x7a;
              } while (iVar7 < local_3a0);
            }
            if ((lVar25 != 0) && (lVar19 = *(longlong *)(lVar25 + 0x10), lVar19 != 0)) {
              puVar10 = *(undefined8 **)(lVar19 + 0x2a8);
              if (puVar10 == (undefined8 *)0x0) {
                puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
                *puVar10 = 0;
                puVar10[1] = 0;
                puVar10[2] = 0;
                *(undefined4 *)(puVar10 + 3) = 3;
                puVar10[4] = lVar19;
                *(undefined8 **)(lVar19 + 0x2a8) = puVar10;
                local_4140 = puVar10;
                local_40f0 = puVar10;
              }
              puVar29 = puVar26;
              if (local_3b0 != 0) {
                puVar29 = *(undefined8 **)(local_3b0 + 0x10);
              }
              FUN_1804b2f70(puVar10,local_2238,*(undefined8 *)(local_3b8 + 0x10),puVar29);
            }
            plVar32 = (longlong *)0x0;
            param_3 = local_4130;
            local_4140 = puVar26;
          }
        }
        else {
          local_2240 = local_2240 - 1;
        }
        local_4144 = local_4144 + 1;
        puVar24 = puVar24 + 3;
        local_4128 = local_4128 + -1;
      } while (local_4128 != 0);
    }
  }
  return;
}




/* FUN_18037d170 @ 0x18037d170 */

void FUN_18037d170(longlong param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,param_1 + 0x180,param_3,param_4,0xfffffffffffffffe);
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  (**(code **)(**(longlong **)(param_1 + 400) + 0x1d8))(*(longlong **)(param_1 + 400),&local_30);
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* FUN_18037d200 @ 0x18037d200 */

undefined8 * FUN_18037d200(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  FUN_1801f2690();
  *param_1 = rglPhysX_physics_engine_world::vftable;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0x3f800000;
  param_1[0x36] = physx::PxSimulationEventCallback::vftable;
  param_1[0x36] = rglPhysX_simulation_callback::vftable;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x38] = physx::PxSimulationFilterCallback::vftable;
  param_1[0x38] = rglPhysX_simulation_filter::vftable;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined4 *)(param_1 + 0x46) = 3;
  param_1[0x49] = 0;
  param_1[0x4a] = _guard_check_icall;
  param_1[0x4d] = 0;
  param_1[0x4e] = _guard_check_icall;
  _Cnd_init_in_situ(param_1 + 0x4f);
  _Mtx_init_in_situ(param_1 + 0x58,2);
  *(undefined1 *)(param_1 + 0x62) = 0;
  _Cnd_init_in_situ(param_1 + 99);
  _Mtx_init_in_situ(param_1 + 0x6c,2);
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x79] = 0;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x80000,0x10,6);
  param_1[0x77] = uVar2;
  uVar3 = (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0xb8))();
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  plVar1 = (longlong *)param_1[0x79];
  param_1[0x79] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  concurrent_task_set_state(param_1 + 0x4f,0);
  concurrent_task_set_state(param_1 + 99,0);
  return param_1;
}




/* FUN_18037d460 @ 0x18037d460 */

undefined2 *
FUN_18037d460(longlong param_1,undefined2 *param_2,undefined8 param_3,undefined8 param_4,
             byte *param_5,longlong param_6,longlong param_7,undefined8 param_8,byte *param_9,
             longlong param_10,longlong param_11,undefined2 *param_12)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  
  *param_12 = 0xe1d;
  lVar8 = *(longlong *)(param_7 + 0x10);
  if (lVar8 == 0) {
    lVar8 = *(longlong *)(*(longlong *)(param_6 + 0x10) + 8);
  }
  lVar7 = *(longlong *)(param_11 + 0x10);
  if (lVar7 == 0) {
    lVar7 = *(longlong *)(*(longlong *)(param_10 + 0x10) + 8);
  }
  lVar3 = *(longlong *)(lVar8 + 0x10);
  uVar1 = *(uint *)(lVar8 + 0x18);
  uVar2 = *(uint *)(lVar7 + 0x18);
  if ((lVar3 == 0) || ((*(byte *)(lVar3 + 0x310) & 0xb) == 0xb)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(longlong *)(lVar7 + 0x10) == 0) ||
     ((*(byte *)(*(longlong *)(lVar7 + 0x10) + 0x310) & 0xb) == 0xb)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (((((!bVar4) && (!bVar5)) && (((uVar2 | uVar1) & 1) == 0)) &&
      (((uVar1 & 8) == 0 || ((uVar2 & 0x600180) == 0)))) &&
     (((uVar2 & 8) == 0 || ((uVar1 & 0x600180) == 0)))) {
    if (((*param_5 & 8) != 0) || ((*param_9 & 8) != 0)) {
      *param_12 = 0x401;
      *param_2 = 0;
      return param_2;
    }
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) != 0) {
      cVar6 = (**(code **)(*(longlong *)(param_1 + 8) + 0x18))(lVar3);
      if (cVar6 == '\0') goto LAB_18037d58e;
    }
    *param_2 = 0;
    return param_2;
  }
LAB_18037d58e:
  *param_2 = 1;
  return param_2;
}




/* FUN_18037d5b0 @ 0x18037d5b0 */

undefined8 * FUN_18037d5b0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong local_20;
  char local_18;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x278,8,3,0xfffffffffffffffe);
  puVar2 = (undefined8 *)FUN_180469fd0(uVar1,param_1);
  physx_write_lock_acquire(&local_20,param_1 + 0x180);
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0x18))
                    (*(longlong **)(param_1 + 0x1a0),0x40,1);
  (**(code **)(**(longlong **)(param_1 + 400) + 0x78))(*(longlong **)(param_1 + 400),uVar1);
  *puVar2 = uVar1;
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  *(char *)(param_1 + 0xb8) = *(char *)(param_1 + 0xb8) + '\x01';
  return puVar2;
}




/* FUN_18037d670 @ 0x18037d670 */

void FUN_18037d670(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *_Src;
  undefined8 *puVar4;
  longlong local_20;
  char local_18;
  
  physx_write_lock_acquire(&local_20,param_1 + 0x180,param_3,param_4,0xfffffffffffffffe);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 < *(undefined8 **)(param_1 + 0x18)) {
    *(undefined8 **)(param_1 + 0x10) = puVar4 + 1;
    *puVar4 = param_2;
    goto LAB_18037d753;
  }
  _Src = *(undefined8 **)(param_1 + 8);
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 3;
  if (lVar1 == 0) {
    lVar1 = 1;
LAB_18037d6ea:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,*(undefined1 *)(param_1 + 0x20));
    puVar4 = *(undefined8 **)(param_1 + 0x10);
    _Src = *(undefined8 **)(param_1 + 8);
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 != 0) goto LAB_18037d6ea;
    _Dst = (undefined8 *)0x0;
  }
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 3) * 8);
  }
  *puVar3 = param_2;
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(param_1 + 8) = _Dst;
  *(undefined8 **)(param_1 + 0x10) = puVar3 + 1;
  *(undefined8 **)(param_1 + 0x18) = _Dst + lVar1;
LAB_18037d753:
  if (local_18 == '\0') {
    *(undefined4 *)(local_20 + 4) = 0;
    *(undefined1 *)(local_20 + 2) = 0;
  }
  return;
}




/* FUN_18037d790 @ 0x18037d790 */

void FUN_18037d790(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong local_50;
  char local_48;
  
  physx_write_lock_acquire(&local_50,param_1 + 0x180,param_3,param_4,0xfffffffffffffffe);
  vector_remove_value_8(param_1 + 8,param_2);
  uVar3 = 0;
  plVar1 = param_2 + 0x4b;
  lVar5 = *plVar1;
  uVar7 = uVar3;
  if (param_2[0x4c] - lVar5 >> 3 != 0) {
    do {
      (**(code **)(*(longlong *)param_2[0x4a] + 0x98))
                ((longlong *)param_2[0x4a],*(undefined8 *)(uVar3 + *plVar1));
      *(undefined8 *)(uVar3 + *plVar1) = 0;
      uVar6 = (int)uVar7 + 1;
      uVar3 = uVar3 + 8;
      lVar5 = *plVar1;
      uVar7 = (ulonglong)uVar6;
    } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(param_2[0x4c] - lVar5 >> 3));
  }
  param_2[0x4c] = lVar5;
  lVar5 = (longlong)(*(char *)(param_2 + 0x41) + -1);
  if (-1 < *(char *)(param_2 + 0x41) + -1) {
    plVar4 = param_2 + lVar5 + 1;
    do {
      (**(code **)(*(longlong *)param_2[0x4a] + 0x90))
                ((longlong *)param_2[0x4a],*(undefined8 *)*plVar4);
      plVar2 = *(longlong **)*plVar4;
      *(longlong *)*plVar4 = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      plVar2 = (longlong *)*plVar4;
      if (plVar2 != (longlong *)0x0) {
        if ((longlong *)*plVar2 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar2 + 0x38))();
        }
        FUN_18074b280(plVar2);
      }
      *plVar4 = 0;
      plVar4 = plVar4 + -1;
      lVar5 = lVar5 + -1;
    } while (-1 < lVar5);
  }
  *(undefined1 *)(param_2 + 0x41) = 0;
  (**(code **)(**(longlong **)(param_1 + 400) + 0x80))(*(longlong **)(param_1 + 400),*param_2,1);
  (*(code *)**(undefined8 **)*param_2)();
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  FUN_18074b280(param_2);
  if (local_48 == '\0') {
    *(undefined4 *)(local_50 + 4) = 0;
    *(undefined1 *)(local_50 + 2) = 0;
  }
  return;
}




/* FUN_18037d930 @ 0x18037d930 */

void FUN_18037d930(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_178;
  undefined4 local_170;
  longlong local_168;
  char local_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined4 local_140;
  longlong local_138;
  undefined1 *local_110;
  longlong local_108;
  undefined4 local_f8;
  uint local_b0;
  longlong local_a8;
  
  local_158 = 0xfffffffffffffffe;
  physx_write_lock_acquire(&local_168,param_1 + 0x180);
  lVar1 = DAT_180d95e18;
  *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(DAT_180d95e18 + 0x28);
  FUN_18038d0c0(&local_148,lVar1 + 0x40);
  local_178 = 0;
  local_170 = 0xc11ce560;
  local_148 = 0;
  local_140 = 0xc11ce560;
  if (local_a8 == 0) {
    local_a8 = *(longlong *)(DAT_180d95e18 + 0x38);
  }
  *(longlong *)(param_1 + 0x1c8) = param_1 + 600;
  local_110 = &LAB_18037d3d0;
  local_108 = param_1 + 0x1c0;
  local_138 = param_1 + 0x1b0;
  local_b0 = local_b0 | 0x4442;
  local_f8 = 2;
  plVar2 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0x88))
                     (*(longlong **)(param_1 + 0x1a0),&local_148);
  *(longlong **)(param_1 + 400) = plVar2;
  (**(code **)(*plVar2 + 0x1d8))(plVar2,&local_178);
  puVar3 = (undefined8 *)(**(code **)(**(longlong **)(param_1 + 400) + 0x378))();
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,4,1);
    (**(code **)*puVar3)(puVar3,1,1);
    (**(code **)*puVar3)(puVar3,2,1);
  }
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *puVar3 = physx::PxBaseTask::vftable;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = physx::PxLightCpuTask::vftable;
  puVar3[3] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *puVar3 = CompletionTask::vftable;
  puVar3[5] = param_1;
  *(undefined8 **)(param_1 + 0x198) = puVar3;
  uVar4 = (**(code **)(**(longlong **)(param_1 + 400) + 0x300))();
  *(undefined4 *)(puVar3 + 4) = 1;
  puVar3[3] = 0;
  puVar3[2] = uVar4;
  if (*(code **)(param_1 + 0x248) != (code *)0x0) {
    (**(code **)(param_1 + 0x248))(param_1 + 0x238,0,0);
  }
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(code **)(param_1 + 0x250) = _guard_check_icall;
  if (*(code **)(param_1 + 0x268) != (code *)0x0) {
    (**(code **)(param_1 + 0x268))(param_1 + 600,0,0);
  }
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(code **)(param_1 + 0x270) = _guard_check_icall;
  if (local_160 == '\0') {
    *(undefined4 *)(local_168 + 4) = 0;
    *(undefined1 *)(local_168 + 2) = 0;
  }
  return;
}




/* FUN_18037db90 @ 0x18037db90 */

void FUN_18037db90(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong local_res8;
  longlong *local_res10;
  longlong local_40;
  char local_38;
  
  physx_write_lock_acquire(&local_40,param_1 + 0x180);
  if (*(code **)(param_1 + 0x248) != (code *)0x0) {
    (**(code **)(param_1 + 0x248))(param_1 + 0x238,0,0);
  }
  puVar3 = (undefined8 *)0x0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(code **)(param_1 + 0x250) = _guard_check_icall;
  if (*(code **)(param_1 + 0x268) != (code *)0x0) {
    (**(code **)(param_1 + 0x268))(param_1 + 600,0,0);
  }
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(code **)(param_1 + 0x270) = _guard_check_icall;
  if (*(char *)(param_1 + 0x88) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 400) + 0x1b0))(*(longlong **)(param_1 + 400),1,0);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  puVar5 = puVar3;
  puVar6 = puVar3;
  if (*(longlong *)(param_1 + 0x10) - lVar2 >> 3 != 0) {
    do {
      lVar2 = *(longlong *)((longlong)puVar6 + lVar2);
      local_res8 = lVar2;
      if (lVar2 != 0) {
        local_res10 = (longlong *)(lVar2 + 600);
        if (*local_res10 != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(lVar2);
      }
      *(undefined8 *)((longlong)puVar6 + *(longlong *)(param_1 + 8)) = 0;
      uVar4 = (int)puVar5 + 1;
      lVar2 = *(longlong *)(param_1 + 8);
      puVar5 = (undefined8 *)(ulonglong)uVar4;
      puVar6 = puVar6 + 1;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar2 >> 3));
  }
  *(longlong *)(param_1 + 0x10) = lVar2;
  lVar2 = *(longlong *)(param_1 + 0x48);
  puVar5 = puVar3;
  puVar6 = puVar3;
  if (*(longlong *)(param_1 + 0x50) - lVar2 >> 3 != 0) {
    do {
      puVar1 = *(undefined8 **)((longlong)puVar5 + lVar2);
      if (puVar1 != (undefined8 *)0x0) {
        lVar2 = __RTCastToVoid(puVar1);
        (**(code **)*puVar1)(puVar1,0);
        if (lVar2 != 0) {
          FUN_18074b280(lVar2);
        }
      }
      *(undefined8 *)((longlong)puVar5 + *(longlong *)(param_1 + 0x48)) = 0;
      uVar4 = (int)puVar6 + 1;
      lVar2 = *(longlong *)(param_1 + 0x48);
      puVar5 = puVar5 + 1;
      puVar6 = (undefined8 *)(ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar2 >> 3));
  }
  *(longlong *)(param_1 + 0x50) = lVar2;
  lVar2 = *(longlong *)(param_1 + 0x68);
  puVar5 = puVar3;
  puVar6 = puVar3;
  if (*(longlong *)(param_1 + 0x70) - lVar2 >> 3 != 0) {
    do {
      if (*(longlong *)((longlong)puVar6 + lVar2) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)((longlong)puVar6 + *(longlong *)(param_1 + 0x68)) = 0;
      uVar4 = (int)puVar5 + 1;
      lVar2 = *(longlong *)(param_1 + 0x68);
      puVar5 = (undefined8 *)(ulonglong)uVar4;
      puVar6 = puVar6 + 1;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar2 >> 3));
  }
  *(longlong *)(param_1 + 0x70) = lVar2;
  *(undefined8 *)(param_1 + 0x210) = 0;
  local_res8 = CONCAT62(local_res8._2_6_,3);
  uVar4 = (**(code **)(**(longlong **)(param_1 + 400) + 0x90))
                    (*(longlong **)(param_1 + 400),&local_res8);
  uVar7 = (ulonglong)uVar4;
  if (uVar4 != 0) {
    puVar3 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar4 * 8,3);
  }
  local_res10 = (longlong *)CONCAT62(local_res10._2_6_,3);
  (**(code **)(**(longlong **)(param_1 + 400) + 0x98))
            (*(longlong **)(param_1 + 400),&local_res10,puVar3,uVar4,0);
  puVar5 = puVar3;
  if (uVar4 != 0) {
    do {
      (*(code *)**(undefined8 **)*puVar5)();
      uVar7 = uVar7 - 1;
      puVar5 = puVar5 + 1;
    } while (uVar7 != 0);
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  if (*(longlong **)(param_1 + 400) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 400) + 8))();
    *(undefined8 *)(param_1 + 400) = 0;
  }
  if (*(longlong *)(param_1 + 0x3b8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  puVar3 = *(undefined8 **)(param_1 + 0x198);
  if (puVar3 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar3);
    (**(code **)*puVar3)(puVar3,0);
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  *(undefined8 *)(param_1 + 0x198) = 0;
  if (local_38 == '\0') {
    *(undefined4 *)(local_40 + 4) = 0;
    *(undefined1 *)(local_40 + 2) = 0;
  }
  return;
}




/* FUN_18037ded0 @ 0x18037ded0 */

void FUN_18037ded0(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x1b8) = 1;
  return;
}




/* FUN_18037dee0 @ 0x18037dee0 */

void FUN_18037dee0(longlong param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  longlong *plVar2;
  int iVar3;
  float fVar4;
  
  if (param_2 != '\0') {
    if (*(char *)(param_1 + 0x88) != '\0') {
      (**(code **)(**(longlong **)(param_1 + 400) + 0x1b0))(*(longlong **)(param_1 + 400),1,0);
      *(undefined1 *)(param_1 + 0x88) = 0;
    }
    fVar1 = *(float *)(DAT_180d91da8 + 0x2610);
    fVar4 = DAT_180b27310;
    if ((fVar1 != DAT_180b26e1c) && (fVar4 = fVar1, fVar1 == 0.0)) {
      fVar4 = DAT_180b272bc;
    }
    fVar4 = DAT_180b26e1c / fVar4;
    iVar3 = FUN_180388a40(param_1,param_3,param_4,fVar4);
    *(int *)(param_1 + 0x3c4) = iVar3;
    if ((*(longlong *)(param_1 + 0x248) == 0) && (*(int *)(DAT_180d95e50 + 0xee0) == 0)) {
      if (0 < iVar3) {
        LOCK();
        *(undefined1 *)(param_1 + 0x1ac) = 0;
        UNLOCK();
        (**(code **)(**(longlong **)(param_1 + 400) + 0x188))
                  (*(longlong **)(param_1 + 400),fVar4,*(undefined8 *)(param_1 + 0x198),
                   *(undefined8 *)(param_1 + 0x3b8),0x80000,1);
        plVar2 = *(longlong **)(param_1 + 0x198);
        if ((undefined **)*plVar2 == CompletionTask::vftable) {
          (**(code **)(*(longlong *)plVar2[2] + 0x80))();
          *(undefined1 *)(param_1 + 0x88) = 1;
        }
        else {
          (*(code *)((undefined **)*plVar2)[4])(plVar2);
          *(undefined1 *)(param_1 + 0x88) = 1;
        }
      }
    }
    else {
      while (0 < iVar3) {
        if (*(longlong *)(param_1 + 0x248) != 0) {
          (**(code **)(param_1 + 0x250))(fVar4,param_1 + 0x238);
        }
        (**(code **)(**(longlong **)(param_1 + 400) + 0x188))
                  (*(longlong **)(param_1 + 400),fVar4,0,*(undefined8 *)(param_1 + 0x3b8),0x80000,1)
        ;
        (**(code **)(**(longlong **)(param_1 + 400) + 0x1b0))(*(longlong **)(param_1 + 400),1);
        *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
        iVar3 = *(int *)(param_1 + 0x3c4);
      }
    }
  }
  return;
}




/* FUN_18037e0b0 @ 0x18037e0b0 */

void FUN_18037e0b0(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  
  if ((((*(longlong *)(param_1 + 0x248) == 0) && (*(int *)(DAT_180d95e50 + 0xee0) == 0)) &&
      (*(char *)(param_1 + 0x88) != '\0')) &&
     ((0 < *(int *)(param_1 + 0x3c4) && (*(char *)(param_1 + 0x1ac) != '\0')))) {
    cVar3 = (**(code **)(**(longlong **)(param_1 + 400) + 0x1b0))(*(longlong **)(param_1 + 400),0,0)
    ;
    if (cVar3 == '\x01') {
      *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
      *(undefined1 *)(param_1 + 0x88) = 0;
      if (0 < *(int *)(param_1 + 0x3c4)) {
        fVar4 = (float)config_get_float_with_default();
        fVar2 = DAT_180b26e1c;
        LOCK();
        *(undefined1 *)(param_1 + 0x1ac) = 0;
        UNLOCK();
        (**(code **)(**(longlong **)(param_1 + 400) + 0x188))
                  (*(longlong **)(param_1 + 400),fVar2 / fVar4,*(undefined8 *)(param_1 + 0x198),
                   *(undefined8 *)(param_1 + 0x3b8),0x80000,1);
        plVar1 = *(longlong **)(param_1 + 0x198);
        if ((undefined **)*plVar1 == CompletionTask::vftable) {
          (**(code **)(*(longlong *)plVar1[2] + 0x80))();
          *(undefined1 *)(param_1 + 0x88) = 1;
          return;
        }
        (*(code *)((undefined **)*plVar1)[4])(plVar1);
        *(undefined1 *)(param_1 + 0x88) = 1;
      }
    }
  }
  return;
}




/* FUN_18037e1c0 @ 0x18037e1c0 */

void FUN_18037e1c0(longlong param_1)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  float fVar7;
  
  if ((*(longlong *)(param_1 + 0x248) == 0) && (*(int *)(DAT_180d95e50 + 0xee0) == 0)) {
    fVar1 = *(float *)(DAT_180d91da8 + 0x2610);
    fVar7 = DAT_180b27310;
    if ((fVar1 != DAT_180b26e1c) && (fVar7 = fVar1, fVar1 == 0.0)) {
      fVar7 = DAT_180b272bc;
    }
    fVar7 = DAT_180b26e1c / fVar7;
    if (*(char *)(param_1 + 0x88) != '\0') {
      iVar2 = *(int *)(param_1 + 0x3c4);
      while (0 < iVar2) {
        cVar4 = (**(code **)(**(longlong **)(param_1 + 400) + 0x1b0))
                          (*(longlong **)(param_1 + 400),0,0);
        uVar3 = DAT_180d8dce8;
        while (DAT_180d8dce8 = uVar3, cVar4 == '\0') {
          lVar5 = find_current_thread_context(uVar3);
          if (lVar5 != 0) {
            plVar6 = (longlong *)find_current_thread_context(uVar3);
            (**(code **)(*plVar6 + 0x20))(plVar6);
          }
          cVar4 = (**(code **)(**(longlong **)(param_1 + 400) + 0x1b0))();
          uVar3 = DAT_180d8dce8;
        }
        *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
        *(undefined1 *)(param_1 + 0x88) = 0;
        if (*(int *)(param_1 + 0x3c4) < 1) {
          return;
        }
        (**(code **)(**(longlong **)(param_1 + 400) + 0x188))
                  (*(longlong **)(param_1 + 400),fVar7,0,*(undefined8 *)(param_1 + 0x3b8),0x80000,1)
        ;
        *(undefined1 *)(param_1 + 0x88) = 1;
        iVar2 = *(int *)(param_1 + 0x3c4);
      }
    }
  }
  return;
}




/* FUN_18037e320 @ 0x18037e320 */

undefined8 * FUN_18037e320(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_res8;
  undefined *puVar3;
  
  puVar3 = &DAT_180aeffa0;
  uVar1 = FUN_18037a580(*(undefined8 *)(param_1 + 0x210));
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3,puVar3);
  *puVar2 = rglPhysics_engine_shape::vftable;
  *puVar2 = rglPhysX_physics_engine_shape::vftable;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(undefined4 *)(puVar2 + 4) = 3;
  puVar2[5] = 0;
  local_res8 = uVar1;
  vector_push_back(puVar2 + 1,&local_res8);
  return puVar2;
}




/* FUN_18037e3d0 @ 0x18037e3d0 */

void FUN_18037e3d0(longlong param_1)

{
  physics_cooked_data_load(*(undefined8 *)(param_1 + 0x210));
  return;
}




/* FUN_18037e3e0 @ 0x18037e3e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18037e3e0(undefined ***param_1,undefined8 *param_2,longlong param_3,uint param_4,int param_5,
             float param_6,float param_7,undefined4 param_8,undefined4 *param_9)

{
  byte *pbVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  float fVar15;
  undefined1 auStack_1c8 [32];
  undefined8 *local_1a8;
  undefined1 *local_1a0;
  undefined1 local_198 [8];
  longlong *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined ***local_178;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  int local_158;
  uint local_154;
  undefined4 local_150;
  undefined4 local_148;
  longlong local_140;
  undefined4 local_138;
  undefined2 local_134;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong *local_d8;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_b8;
  undefined4 local_78 [2];
  undefined8 *local_70;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  ulonglong local_58;
  
  local_130 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  uVar14 = (ulonglong)param_4;
  local_16c = 0;
  fVar15 = (param_7 - param_6) * DAT_180b2682c;
  local_188 = param_2;
  local_178 = param_1;
  local_170 = param_4;
  local_128 = param_2;
  lVar3 = FUN_1803896d0((longlong)(int)(param_5 * param_4));
  if (0 < (int)param_4) {
    iVar13 = 0;
    iVar12 = (param_4 - 1) * param_5;
    lVar9 = lVar3 + 3;
    do {
      lVar8 = lVar9;
      lVar11 = (longlong)param_5;
      iVar10 = iVar13;
      if (0 < param_5) {
        do {
          *(undefined2 *)(lVar8 + -3) = *(undefined2 *)(param_3 + (longlong)(iVar12 + iVar10) * 2);
          *(undefined2 *)(lVar8 + -1) = 0;
          pbVar1 = (byte *)(lVar3 + 2 + (longlong)iVar10 * 4);
          *pbVar1 = *pbVar1 | 0x80;
          lVar11 = lVar11 + -1;
          lVar8 = lVar8 + 4;
          iVar10 = iVar10 + 1;
        } while (lVar11 != 0);
      }
      iVar13 = iVar13 + param_5;
      lVar9 = lVar9 + (longlong)param_5 * 4;
      iVar12 = iVar12 + param_5 * -2;
      uVar14 = uVar14 - 1;
      param_1 = local_178;
      param_2 = local_188;
      param_4 = local_170;
    } while (uVar14 != 0);
  }
  local_138 = 0;
  local_134 = 0;
  local_150 = 1;
  local_158 = param_5;
  local_148 = 4;
  plVar7 = *(longlong **)(DAT_180d95e18 + 0x30);
  pcVar2 = *(code **)(*plVar7 + 0x60);
  local_154 = param_4;
  local_140 = lVar3;
  uVar4 = (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x120))();
  puVar5 = (undefined8 *)(*pcVar2)(plVar7,&local_158,uVar4);
  if (lVar3 != 0) {
    FUN_18074b280(lVar3);
  }
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar6 = rglPhysics_engine_heightfield::vftable;
  *puVar6 = rglPhysx_physics_engine_heightfield::vftable;
  *(float *)(puVar6 + 2) = fVar15;
  puVar6[1] = 0;
  *(undefined1 *)((longlong)puVar6 + 0x14) = 0;
  puVar6[1] = puVar5;
  local_78[0] = 6;
  local_64 = param_8;
  local_60 = param_8;
  local_5c = 0;
  local_178 = *(undefined ****)(DAT_180d95e18 + 0x58);
  local_198[0] = 0xb;
  local_1a0 = local_198;
  local_1a8 = (undefined8 *)CONCAT71(local_1a8._1_7_,1);
  local_70 = puVar5;
  local_68 = fVar15;
  plVar7 = (longlong *)(**(code **)(*param_1[0x34] + 0xb8))(param_1[0x34],local_78,&local_178);
  plVar7[2] = 0;
  local_15c = 0;
  local_168 = 4;
  local_164 = 10;
  local_160 = 0xffffffff;
  (**(code **)(*plVar7 + 0xa0))(plVar7,&local_168);
  local_188 = (undefined8 *)0x400000;
  uStack_180 = 0;
  (**(code **)(*plVar7 + 0xb0))(plVar7,&local_188);
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5);
  }
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  uVar4 = FUN_18038cf20(uVar4,plVar7);
  local_118 = _DAT_180ae2670;
  uStack_110 = _UNK_180ae2678;
  local_108 = _DAT_180ae2680;
  uStack_100 = _UNK_180ae2688;
  local_f8 = _DAT_180ae2690;
  uStack_f0 = _UNK_180ae2698;
  local_e8 = _DAT_180ae26a0;
  uStack_e4 = _UNK_180ae26a4;
  uStack_e0 = _UNK_180ae26a8;
  uStack_dc = _UNK_180ae26ac;
  local_188 = (undefined8 *)CONCAT44(_UNK_180b28634,_DAT_180b28630);
  uStack_180 = CONCAT44(_UNK_180b2863c,_UNK_180b28638);
  FUN_18038cba0(&local_118,_DAT_180ae26a0,&local_188);
  local_188 = (undefined8 *)CONCAT44(_UNK_180b28694,_DAT_180b28690);
  uStack_180 = CONCAT44(_UNK_180b2869c,_UNK_180b28698);
  FUN_18038cba0(&local_118);
  local_e8 = *param_9;
  uStack_e4 = param_9[1];
  uStack_e0 = param_9[2];
  uStack_dc = DAT_180b27598;
  FUN_180354400(&local_d8);
  local_1a8 = &local_118;
  (*(code *)(*param_1)[0x1f])(param_1,&local_190,&local_d8,uVar4);
  (**(code **)*plVar7)(plVar7);
  local_190[2] = 0;
  *(undefined4 *)(local_190 + 3) = 0x2000000;
  (**(code **)(*local_190 + 0x200))(local_190,uVar4);
  (**(code **)(*local_190 + 0x288))(local_190,param_1);
  (**(code **)(*local_190 + 0x88))(local_190,0);
  *param_2 = local_190;
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x28))();
  }
  param_2[1] = puVar6;
  local_16c = 1;
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  local_178 = &local_d0;
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  local_c8 = 0;
  local_b8 = 0;
  local_d0 = rglString_base::vftable;
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x38))();
  }
  return param_2;
}




/* FUN_18037e860 @ 0x18037e860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
FUN_18037e860(longlong *param_1,longlong *param_2,longlong param_3,float param_4,int param_5,
             int param_6)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined8 local_120;
  longlong *local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong *local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  
  local_120 = 0xfffffffffffffffe;
  local_128 = 0;
  local_118 = param_2;
  if (*(char *)((longlong)param_1 + 0xba) == '\0') {
    puVar1 = *(undefined8 **)(param_3 + 0x68);
    if (puVar1 != (undefined8 *)0x0) {
      lVar2 = __RTCastToVoid(puVar1);
      (**(code **)*puVar1)(puVar1,0);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
      *(undefined8 *)(param_3 + 0x68) = 0;
    }
    uVar3 = FUN_180380950(param_1,param_3);
    local_138 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    lVar2 = param_1[0x78];
    *local_138 = rglPhysics_engine_heightfield::vftable;
    *local_138 = rglPhysx_physics_engine_heightfield::vftable;
    *(int *)(local_138 + 2) = (int)lVar2;
    local_138[1] = (undefined **)0x0;
    *(undefined1 *)((longlong)local_138 + 0x14) = 0;
    local_138[1] = (undefined **)uVar3;
    *(undefined ****)(param_3 + 0x68) = local_138;
  }
  else {
    puVar1 = *(undefined8 **)(param_3 + 0x70);
    if (puVar1 != (undefined8 *)0x0) {
      lVar2 = __RTCastToVoid(puVar1);
      (**(code **)*puVar1)(puVar1,0);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
      *(undefined8 *)(param_3 + 0x70) = 0;
    }
    uVar3 = *(undefined8 *)(*(longlong *)(param_3 + 0x68) + 8);
    local_138 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    lVar2 = param_1[0x78];
    *local_138 = rglPhysics_engine_heightfield::vftable;
    *local_138 = rglPhysx_physics_engine_heightfield::vftable;
    *(int *)(local_138 + 2) = (int)lVar2;
    local_138[1] = (undefined **)0x0;
    *(undefined1 *)((longlong)local_138 + 0x14) = 0;
    local_138[1] = (undefined **)uVar3;
    *(undefined1 *)((longlong)local_138 + 0x14) = 1;
    *(undefined ****)(param_3 + 0x70) = local_138;
  }
  uVar3 = FUN_180380fb0(param_1,param_3,uVar3);
  local_108 = _DAT_180ae2670;
  uStack_100 = _UNK_180ae2678;
  local_f8 = _DAT_180ae2680;
  uStack_f0 = _UNK_180ae2688;
  local_e8 = _DAT_180ae2690;
  uStack_e0 = _UNK_180ae2698;
  local_d8 = (float)_DAT_180ae26a0;
  fStack_d4 = (float)_UNK_180ae26a4;
  uStack_d0 = _UNK_180ae26a8;
  uStack_cc = _UNK_180ae26ac;
  local_138 = (undefined ***)CONCAT44(_UNK_180b28634,_DAT_180b28630);
  uStack_130 = _UNK_180b28638;
  uStack_12c = _UNK_180b2863c;
  FUN_18038cba0(&local_108,_DAT_180ae26a0,&local_138);
  local_138 = (undefined ***)CONCAT44(_UNK_180b28694,_DAT_180b28690);
  uStack_130 = _UNK_180b28698;
  uStack_12c = _UNK_180b2869c;
  FUN_18038cba0(&local_108);
  local_138 = (undefined ***)CONCAT44((float)param_6 * param_4,(float)param_5 * param_4);
  uStack_130 = 0;
  uStack_12c = DAT_180b27598;
  uStack_d0 = 0;
  uStack_cc = DAT_180b27598;
  local_d8 = (float)param_5 * param_4;
  fStack_d4 = (float)param_6 * param_4;
  FUN_180354400(0);
  (**(code **)(*param_1 + 0xf8))(param_1,param_2,&local_c8,uVar3,&local_108);
  local_128 = 1;
  *(undefined8 *)(*param_2 + 0x10) = 0;
  *(undefined4 *)(*param_2 + 0x18) = 0x2000000;
  (**(code **)(*(longlong *)*param_2 + 0x200))((longlong *)*param_2,uVar3);
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  (**(code **)(*(longlong *)*param_2 + 0x88))((longlong *)*param_2,0);
  local_138 = &local_c0;
  local_c0 = rglVarString::vftable;
  if (local_b8 != 0) {
    FUN_18074b280();
  }
  local_b8 = 0;
  local_a8 = 0;
  local_c0 = rglString_base::vftable;
  if (local_c8 != (longlong *)0x0) {
    (**(code **)(*local_c8 + 0x38))();
  }
  return param_2;
}




/* physx_update_mass_and_inertia @ 0x18037eb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
physx_update_mass_and_inertia(longlong param_1,longlong *param_2,longlong *param_3,longlong param_4,
             undefined8 *param_5)

{
  longlong *plVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  uint uVar12;
  ulonglong uVar13;
  float fVar14;
  longlong *local_res20;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  longlong local_d8;
  char local_d0;
  longlong local_c8;
  char local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  local_78 = 0xfffffffffffffffe;
  uVar10 = 0;
  *param_2 = 0;
  physx_write_lock_acquire(&local_d8,param_1 + 0x180,param_3,param_4,1);
  local_b8 = *param_5;
  uStack_b0 = param_5[1];
  local_a8 = param_5[2];
  uStack_a0 = param_5[3];
  local_98 = *(undefined4 *)(param_5 + 4);
  uStack_94 = *(undefined4 *)((longlong)param_5 + 0x24);
  uStack_90 = *(undefined4 *)(param_5 + 5);
  uStack_8c = *(undefined4 *)((longlong)param_5 + 0x2c);
  local_88 = *(undefined4 *)(param_5 + 6);
  uStack_84 = *(undefined4 *)((longlong)param_5 + 0x34);
  uStack_80 = *(undefined4 *)(param_5 + 7);
  uStack_7c = *(undefined4 *)((longlong)param_5 + 0x3c);
  matrix3_orthonormalize(&local_b8);
  uVar8 = *(undefined8 *)(param_1 + 0x1a0);
  lVar6 = FUN_1807377b0(&local_108,&local_b8);
  local_f8 = local_104;
  local_f4 = local_100;
  local_f0 = local_fc;
  local_ec = local_108;
  local_e8 = local_88;
  local_e4 = uStack_84;
  local_e0 = uStack_80;
  plVar7 = (longlong *)(**(code **)(lVar6 + 0xa8))(uVar8,&local_f8);
  uVar13 = uVar10;
  local_res20 = plVar7;
  if (0 < (int)(*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8) >> 3)) {
    do {
      (**(code **)(*plVar7 + 0xa0))(plVar7,*(undefined8 *)(uVar10 + *(longlong *)(param_4 + 8)));
      uVar12 = (int)uVar13 + 1;
      uVar10 = uVar10 + 8;
      uVar13 = (ulonglong)uVar12;
    } while ((int)uVar12 < (int)(*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8) >> 3));
  }
  fVar14 = *(float *)((longlong)param_3 + 0x3c);
  if (fVar14 < DAT_180b26924) {
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(*param_3 + 0x18) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(*param_3 + 0x18);
    }
    FUN_180722320("Invalid mass: %f (%s)",(double)fVar14,puVar11);
    fVar14 = DAT_180b26e1c;
  }
  local_118 = *(undefined4 *)((longlong)param_3 + 0x4c);
  local_11c = (undefined4)param_3[9];
  local_120 = *(undefined4 *)((longlong)param_3 + 0x44);
  cVar4 = FUN_1807be1a0(plVar7,fVar14,&local_120,0);
  (**(code **)(*plVar7 + 0xd8))(plVar7,&local_70);
  local_70 = _DAT_180b281f0;
  uStack_6c = _UNK_180b281f4;
  uStack_68 = _UNK_180b281f8;
  uStack_64 = _UNK_180b281fc;
  (**(code **)(*plVar7 + 0xd0))(plVar7,&local_70);
  if (cVar4 == '\0') {
    FUN_180722320("PxRigidBodyExt::updateMassAndInertia failed!");
  }
  (**(code **)(*plVar7 + 0x100))(plVar7,&local_130);
  bVar2 = local_130 < DAT_180b26a2c;
  if (bVar2) {
    local_130 = 0.1;
  }
  bVar3 = local_12c < DAT_180b26a2c;
  if (bVar3) {
    local_12c = 0.1;
  }
  if (DAT_180b26a2c <= local_128) {
    if (bVar3 || bVar2) goto LAB_18037ede9;
  }
  else {
    local_128 = 0.1;
LAB_18037ede9:
    (**(code **)(*plVar7 + 0xf8))(plVar7,&local_130);
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x50))(*(longlong **)(param_1 + 400),plVar7,0);
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x98,8,6,3);
  plVar9 = (longlong *)FUN_18038caa0(uVar8,plVar7);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  plVar1 = (longlong *)*param_2;
  *param_2 = (longlong)plVar9;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(int *)(*param_2 + 0x18) = (int)param_3[7];
  (**(code **)(*(longlong *)*param_2 + 0x200))((longlong *)*param_2,param_4);
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  lVar6 = DAT_180d95e88;
  iVar5 = FUN_1801b66f0(DAT_180d95e88,param_3 + 1);
  if (iVar5 == -1) {
LAB_18037eef2:
    lVar6 = *(longlong *)(param_4 + 0x28);
    if (lVar6 == 0) goto LAB_18037ef1e;
  }
  else {
    if ((iVar5 < 0) || (*(int *)(lVar6 + 0x40) <= iVar5)) {
      lVar6 = *(longlong *)(lVar6 + 0x28);
    }
    else {
      lVar6 = (longlong)iVar5 * 0x68 + *(longlong *)(lVar6 + 0x38);
    }
    if (lVar6 == 0) goto LAB_18037eef2;
  }
  (**(code **)(*plVar7 + 0x120))(plVar7,*(undefined4 *)(lVar6 + 0x5c));
  (**(code **)(*plVar7 + 0x110))(plVar7,*(undefined4 *)(lVar6 + 0x58));
LAB_18037ef1e:
  if (local_d0 == '\0') {
    *(undefined4 *)(local_d8 + 4) = 0;
    *(undefined1 *)(local_d8 + 2) = 0;
  }
  if (*(char *)((longlong)param_3 + 0x59) != '\0') {
    (**(code **)(*(longlong *)*param_2 + 0x130))();
  }
  physx_write_lock_acquire(&local_c8,param_1 + 0x180);
  (**(code **)(*plVar7 + 0x1c0))(plVar7,DAT_180b2716c);
  (**(code **)(*plVar7 + 0x198))(plVar7,4,1);
  vector_push_back(param_1 + 0x218,&local_res20);
  if (local_c0 == '\0') {
    *(undefined4 *)(local_c8 + 4) = 0;
    *(undefined1 *)(local_c8 + 2) = 0;
  }
  return param_2;
}




/* FUN_18037efc0 @ 0x18037efc0 */

longlong *
FUN_18037efc0(longlong param_1,longlong *param_2,longlong param_3,longlong param_4,
             undefined8 *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  longlong local_98;
  char local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  ulonglong uVar6;
  
  local_48 = 0xfffffffffffffffe;
  uVar4 = 0;
  physx_write_lock_acquire(&local_98,param_1 + 0x180,param_3,(char)param_4,0);
  *param_2 = 0;
  local_88 = *param_5;
  uStack_80 = param_5[1];
  local_78 = param_5[2];
  uStack_70 = param_5[3];
  local_68 = *(undefined4 *)(param_5 + 4);
  uStack_64 = *(undefined4 *)((longlong)param_5 + 0x24);
  uStack_60 = *(undefined4 *)(param_5 + 5);
  uStack_5c = *(undefined4 *)((longlong)param_5 + 0x2c);
  local_58 = *(undefined4 *)(param_5 + 6);
  uStack_54 = *(undefined4 *)((longlong)param_5 + 0x34);
  uStack_50 = *(undefined4 *)(param_5 + 7);
  uStack_4c = *(undefined4 *)((longlong)param_5 + 0x3c);
  matrix3_orthonormalize(&local_88);
  FUN_1807377b0(&local_c8,&local_88);
  local_b8 = local_c4;
  local_b4 = local_c0;
  local_b0 = local_bc;
  local_ac = local_c8;
  local_a8 = local_58;
  local_a4 = uStack_54;
  local_a0 = uStack_50;
  plVar2 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x1a0) + 0xa0))
                     (*(longlong **)(param_1 + 0x1a0),&local_b8);
  uVar6 = uVar4;
  if (0 < (int)(*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8) >> 3)) {
    do {
      (**(code **)(*plVar2 + 0xa0))(plVar2,*(undefined8 *)(uVar4 + *(longlong *)(param_4 + 8)));
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      uVar4 = uVar4 + 8;
    } while ((int)uVar5 < (int)(*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8) >> 3));
  }
  (**(code **)(**(longlong **)(param_1 + 400) + 0x50))(*(longlong **)(param_1 + 400),plVar2,0);
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x98,8,6,3);
  plVar2 = (longlong *)FUN_18038caa0(uVar3,plVar2);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar1 = (longlong *)*param_2;
  *param_2 = (longlong)plVar2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(*param_2 + 0x18) = *(undefined4 *)(param_3 + 0x38);
  (**(code **)(*(longlong *)*param_2 + 0x200))((longlong *)*param_2,param_4);
  (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,param_1);
  if (local_90 == '\0') {
    *(undefined4 *)(local_98 + 4) = 0;
    *(undefined1 *)(local_98 + 2) = 0;
  }
  return param_2;
}



