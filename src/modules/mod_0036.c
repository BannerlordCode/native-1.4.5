/* Module 36: address range 0x1802ef8d0 .. 0x1802f79e0 */
/* 67 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* dlss_setup_buffers @ 0x1802ef8d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
dlss_setup_buffers(char *param_1,longlong param_2,longlong param_3,longlong param_4,longlong param_5,
             longlong param_6,char param_7,undefined8 param_8,undefined8 param_9,undefined4 param_10
             ,undefined4 param_11)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (param_1[0xd9] == '\0') {
    return 0xbad00000;
  }
  uVar10 = *(undefined8 *)(param_6 + 0x170);
  uVar1 = *(undefined8 *)(param_4 + 0x170);
  uVar2 = *(undefined8 *)(param_3 + 0x170);
  uVar3 = *(undefined8 *)(param_1 + 0xd0);
  uVar4 = *(undefined8 *)(param_2 + 0x170);
  uVar5 = *(undefined8 *)(param_5 + 0x170);
  iVar9 = _Mtx_lock(param_1 + 0x70);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  fVar15 = *(float *)(param_1 + 0x68);
  iVar9 = _Mtx_unlock(param_1 + 0x70);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  fVar8 = DAT_180b26e1c;
  fVar15 = fVar15 * DAT_180b26a14;
  fVar13 = *(float *)(param_1 + 0xf0);
  if (DAT_180b26e1c <= *(float *)(param_1 + 0xf0)) {
    fVar13 = DAT_180b26e1c;
  }
  fVar14 = *(float *)(DAT_180d91da8 + 0x2060) * _DAT_180b2694c;
  if (fVar13 <= 0.0) {
    fVar13 = 0.0;
  }
  if (DAT_180b26e1c <= fVar14) {
    fVar14 = DAT_180b26e1c;
  }
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  fVar12 = DAT_180b26e1c - fVar13;
  if ((param_7 == '\0') && (*param_1 == '\0')) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0xe0);
  uVar7 = *(undefined8 *)(param_1 + 0xe8);
  NVSDK_NGX_Parameter_SetD3d11Resource(uVar6,"Color",uVar4);
  NVSDK_NGX_Parameter_SetD3d11Resource(uVar6,"MotionVectors",uVar1);
  NVSDK_NGX_Parameter_SetD3d11Resource(uVar6,"Output",uVar2);
  NVSDK_NGX_Parameter_SetD3d11Resource(uVar6,"ExposureTexture",uVar10);
  NVSDK_NGX_Parameter_SetD3d11Resource(uVar6,"Depth",uVar5);
  NVSDK_NGX_Parameter_SetD3d11Resource(uVar6,"TransparencyMask",0);
  NVSDK_NGX_Parameter_SetI(uVar6,"Reset",uVar11);
  NVSDK_NGX_Parameter_SetF(uVar6,"MV.Scale.X",fVar8);
  NVSDK_NGX_Parameter_SetF(uVar6,"MV.Scale.Y",fVar8);
  NVSDK_NGX_Parameter_SetF(uVar6,"Jitter.Offset.X",param_10);
  NVSDK_NGX_Parameter_SetF(uVar6,"Jitter.Offset.Y",param_11);
  NVSDK_NGX_Parameter_SetF(uVar6,"Sharpness",fVar14 * fVar12 + fVar13);
  NVSDK_NGX_Parameter_SetF(uVar6,"DLSS.Pre.Exposure",fVar15);
  uVar10 = NVSDK_NGX_D3D11_EvaluateFeature_C(uVar3,uVar7,uVar6,0);
  *param_1 = '\0';
  return uVar10;
}




/* dlss_get_optimal_settings @ 0x1802efb80 */

undefined8 *
dlss_get_optimal_settings(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_res8;
  undefined8 local_48;
  undefined8 local_40;
  code *local_38 [2];
  
  local_48 = 0;
  local_40 = 0;
  local_res8 = 0;
  if (*(char *)(param_1 + 0xd8) == '\0') {
    *(undefined4 *)(param_1 + 0xf0) = 0x3c23d70a;
    *param_2 = *param_3;
    return param_2;
  }
  uVar3 = *(undefined8 *)(param_1 + 0xe0);
  uVar1 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)((longlong)param_3 + 4);
  local_38[0] = (code *)0x0;
  NVSDK_NGX_Parameter_GetVoidPointer(uVar3,"DLSSOptimalSettingsCallback",local_38);
  if (local_38[0] == (code *)0x0) {
    uVar4 = 0xbad0000c;
  }
  else {
    NVSDK_NGX_Parameter_SetUI(uVar3,"Width",uVar1);
    NVSDK_NGX_Parameter_SetUI(uVar3,"Height",uVar2);
    NVSDK_NGX_Parameter_SetI(uVar3,"PerfQualityValue",param_4);
    NVSDK_NGX_Parameter_SetI(uVar3,"RTXValue",0);
    uVar4 = (*local_38[0])(uVar3);
    if ((uVar4 & 0xfff00000) != 0xbad00000) {
      NVSDK_NGX_Parameter_GetUI(uVar3,"OutWidth",&local_res8);
      NVSDK_NGX_Parameter_GetUI(uVar3,"OutHeight",(longlong)&local_res8 + 4);
      local_48 = local_res8;
      local_40 = local_res8;
      NVSDK_NGX_Parameter_GetUI(uVar3,"DLSS.Get.Dynamic.Max.Render.Width",&local_48);
      NVSDK_NGX_Parameter_GetUI(uVar3,"DLSS.Get.Dynamic.Max.Render.Height",(longlong)&local_48 + 4);
      NVSDK_NGX_Parameter_GetUI(uVar3,"DLSS.Get.Dynamic.Min.Render.Width",&local_40);
      NVSDK_NGX_Parameter_GetUI(uVar3,"DLSS.Get.Dynamic.Min.Render.Height",(longlong)&local_40 + 4);
      NVSDK_NGX_Parameter_GetF(uVar3,"Sharpness",param_1 + 0xf0);
    }
  }
  if (*(float *)(param_1 + 0xf0) <= DAT_180b26924 && DAT_180b26924 != *(float *)(param_1 + 0xf0)) {
    *(undefined4 *)(param_1 + 0xf0) = 0x3c23d70a;
  }
  if ((uVar4 & 0xfff00000) == 0xbad00000) {
    FUN_180722320("Unable to get Optimal Settings! Disabling DLSS. code = 0x%08x",uVar4);
    local_res8 = *param_3;
    *(undefined4 *)(param_1 + 0xf0) = 0x3c23d70a;
  }
  *param_2 = local_res8;
  return param_2;
}




/* FUN_1802efd90 @ 0x1802efd90 */

void FUN_1802efd90(longlong *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  uVar15 = (ulonglong)param_2;
  uVar16 = uVar15;
  while( true ) {
    uVar5 = (uint)uVar16;
    uVar10 = uVar16 & 0xffffffff;
    puVar2 = *(undefined1 **)
              (*(longlong *)(*param_1 + (longlong)((int)(uVar5 + param_3) >> 1) * 8) + 0x38);
    puVar8 = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      puVar8 = puVar2;
    }
    lVar13 = (longlong)param_3;
    iVar14 = param_3;
    uVar9 = uVar5;
    if ((longlong)uVar15 <= (longlong)param_3) break;
LAB_1802efec0:
    if ((int)uVar5 < iVar14) {
      FUN_1802efd90(param_1,uVar16 & 0xffffffff,iVar14);
    }
    if (param_3 <= (int)uVar9) {
      return;
    }
    uVar16 = (ulonglong)uVar9;
  }
LAB_1802efe00:
  lVar3 = *param_1;
  plVar12 = (longlong *)(lVar3 + uVar15 * 8);
  do {
    uVar9 = (uint)uVar10;
    pbVar6 = &DAT_180a6d643;
    if (*(byte **)(*plVar12 + 0x38) != (byte *)0x0) {
      pbVar6 = *(byte **)(*plVar12 + 0x38);
    }
    lVar11 = (longlong)puVar8 - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      uVar7 = (uint)pbVar6[lVar11];
      if (bVar1 != uVar7) break;
      pbVar6 = pbVar6 + 1;
    } while (uVar7 != 0);
    if (-1 < (int)(bVar1 - uVar7)) break;
    uVar10 = (ulonglong)(uVar9 + 1);
    uVar15 = uVar15 + 1;
    plVar12 = plVar12 + 1;
  } while( true );
  plVar12 = (longlong *)(lVar3 + lVar13 * 8);
  do {
    pbVar6 = &DAT_180a6d643;
    if (*(byte **)(*plVar12 + 0x38) != (byte *)0x0) {
      pbVar6 = *(byte **)(*plVar12 + 0x38);
    }
    lVar11 = (longlong)puVar8 - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      uVar7 = (uint)pbVar6[lVar11];
      if (bVar1 != uVar7) break;
      pbVar6 = pbVar6 + 1;
    } while (uVar7 != 0);
    if ((int)(bVar1 - uVar7) < 1) break;
    iVar14 = iVar14 + -1;
    lVar13 = lVar13 + -1;
    plVar12 = plVar12 + -1;
  } while( true );
  if (lVar13 < (longlong)uVar15) goto LAB_1802efec0;
  uVar9 = uVar9 + 1;
  uVar10 = (ulonglong)uVar9;
  uVar4 = *(undefined8 *)(lVar3 + uVar15 * 8);
  iVar14 = iVar14 + -1;
  *(undefined8 *)(lVar3 + uVar15 * 8) = *(undefined8 *)(lVar3 + lVar13 * 8);
  uVar15 = uVar15 + 1;
  *(undefined8 *)(*param_1 + lVar13 * 8) = uVar4;
  lVar13 = lVar13 + -1;
  if (lVar13 < (longlong)uVar15) goto LAB_1802efec0;
  goto LAB_1802efe00;
}




/* FUN_1802eff00 @ 0x1802eff00 */

void FUN_1802eff00(ulonglong *param_1)

{
  ulonglong *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  ulonglong uVar5;
  char *pcVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  void *pvVar11;
  longlong *plVar12;
  ulonglong uVar13;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  size_t _Size;
  uint local_res10;
  uint local_res18;
  
  iVar2 = _Mtx_lock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  FUN_1802efd90(param_1,0,(int)((longlong)(param_1[1] - *param_1) >> 3) + -1);
  puVar1 = param_1 + 4;
  param_1[5] = *puVar1;
  FUN_1802f09a0(puVar1,100);
  uVar5 = 0;
  iVar2 = 0;
  local_res18 = 0;
  local_res10 = 0;
  plVar12 = (longlong *)*param_1;
  if (plVar12 < (longlong *)param_1[1]) {
    uVar7 = uVar5;
    uVar13 = uVar5;
    uVar17 = uVar5;
    do {
      uVar8 = (uint)uVar5;
      uVar15 = (uint)uVar13;
      pcVar6 = "";
      if (*(char **)(*plVar12 + 0x38) != (char *)0x0) {
        pcVar6 = *(char **)(*plVar12 + 0x38);
      }
      uVar16 = (((int)*pcVar6 << 8 | (int)pcVar6[1]) << 8 | (int)pcVar6[2]) << 8 | (int)pcVar6[3];
      if (uVar16 != (uint)uVar7) {
        pvVar4 = (void *)param_1[5];
        pvVar14 = (void *)*puVar1;
        uVar5 = (longlong)pvVar4 - (longlong)pvVar14 >> 3;
        if (uVar5 <= (ulonglong)(longlong)(int)uVar15) {
          uVar7 = (ulonglong)(int)(uVar15 * 2);
          if (uVar5 < uVar7) {
            uVar13 = uVar7 - uVar5;
            if ((ulonglong)((longlong)(param_1[6] - (longlong)pvVar4) >> 3) < uVar13) {
              uVar9 = uVar5 * 2;
              if (uVar5 == 0) {
                uVar9 = 1;
              }
              if (uVar9 < uVar7) {
                uVar9 = uVar7;
              }
              pvVar3 = (void *)0x0;
              if (uVar9 != 0) {
                pvVar3 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 8,(char)param_1[7]);
                pvVar4 = (void *)param_1[5];
                pvVar14 = (void *)*puVar1;
              }
              pvVar11 = pvVar3;
              if (pvVar14 != pvVar4) {
                pvVar11 = memmove(pvVar3,pvVar14,(longlong)pvVar4 - (longlong)pvVar14);
                pvVar11 = (void *)((longlong)pvVar11 +
                                  ((longlong)pvVar4 - (longlong)pvVar14 >> 3) * 8);
              }
              if (uVar13 != 0) {
                memset(pvVar11,0,uVar13 * 8);
              }
              if (*puVar1 != 0) {
                FUN_18074b280();
              }
              *puVar1 = (ulonglong)pvVar3;
              param_1[5] = (ulonglong)((longlong)pvVar11 + uVar13 * 8);
              param_1[6] = (ulonglong)((longlong)pvVar3 + uVar9 * 8);
              uVar15 = local_res10;
              uVar8 = local_res18;
              goto LAB_1802f0130;
            }
            if (uVar13 != 0) {
              memset(pvVar4,0,uVar13 * 8);
              pvVar4 = (void *)param_1[5];
              uVar15 = local_res10;
            }
            pvVar4 = (void *)((longlong)pvVar4 + uVar13 * 8);
          }
          else {
            pvVar4 = (void *)((longlong)pvVar14 + uVar7 * 8);
          }
          param_1[5] = (ulonglong)pvVar4;
        }
LAB_1802f0130:
        *(uint *)(*puVar1 + uVar17) = uVar16;
        *(uint *)(*puVar1 + 4 + uVar17) = uVar8;
        local_res10 = uVar15 + 1;
        uVar13 = (ulonglong)local_res10;
        uVar17 = uVar17 + 8;
        uVar7 = (ulonglong)uVar16;
      }
      iVar2 = (int)uVar13;
      plVar12 = plVar12 + 1;
      local_res18 = uVar8 + 1;
      uVar5 = (ulonglong)local_res18;
    } while (plVar12 < (longlong *)param_1[1]);
  }
  pvVar3 = (void *)0x0;
  FUN_1802f09a0(puVar1,(longlong)iVar2);
  pvVar4 = (void *)param_1[5];
  pvVar14 = (void *)*puVar1;
  uVar5 = param_1[7];
  _Size = (longlong)pvVar4 - (longlong)pvVar14;
  lVar10 = (longlong)_Size >> 3;
  if (lVar10 != 0) {
    pvVar3 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,(uint)uVar5 & 0xff);
  }
  pvVar11 = (void *)(lVar10 * 8 + (longlong)pvVar3);
  if (pvVar14 != pvVar4) {
    memmove(pvVar3,pvVar14,_Size);
  }
  uVar7 = *puVar1;
  *puVar1 = (ulonglong)pvVar3;
  param_1[5] = (ulonglong)pvVar11;
  param_1[6] = (ulonglong)pvVar11;
  *(uint *)(param_1 + 7) = (uint)uVar5;
  if (uVar7 != 0) {
    FUN_18074b280();
  }
  *(undefined1 *)(param_1 + 0x12) = 0;
  iVar2 = _Mtx_unlock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_1802f0270 @ 0x1802f0270 */

longlong FUN_1802f0270(longlong *param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined1 *puVar11;
  longlong lVar12;
  undefined1 *puVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar16;
  
  iVar5 = _Mtx_lock(param_1 + 8);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  if ((param_1[1] - *param_1 & 0xfffffffffffffff8U) == 0) {
LAB_1802f02c6:
    lVar12 = 0;
  }
  else {
    if ((char)param_1[0x12] != '\0') {
      FUN_1802eff00(param_1);
    }
    iVar5 = FUN_1802f0570(param_1,param_2);
    lVar10 = (longlong)iVar5;
    bVar4 = false;
    lVar12 = param_1[4];
    if (lVar10 == (param_1[5] - lVar12 >> 3) + -1) {
      lVar17 = (longlong)*(int *)(lVar12 + 4 + lVar10 * 8);
      lVar14 = *param_1;
      if (lVar17 == param_1[1] - lVar14 >> 3) {
        puVar9 = *(undefined1 **)(*(longlong *)(lVar14 + lVar17 * 8) + 0x38);
        puVar11 = &DAT_180a6d643;
        if (puVar9 != (undefined1 *)0x0) {
          puVar11 = puVar9;
        }
        pcVar8 = "";
        if (*(char **)(param_2 + 8) != (char *)0x0) {
          pcVar8 = *(char **)(param_2 + 8);
        }
        lVar12 = (longlong)puVar11 - (longlong)pcVar8;
        do {
          cVar1 = *pcVar8;
          cVar2 = pcVar8[lVar12];
          if (cVar1 != cVar2) break;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          lVar12 = *(longlong *)(lVar14 + lVar17 * 8);
          goto LAB_1802f040a;
        }
        goto LAB_1802f02c6;
      }
      bVar4 = true;
    }
    uVar6 = *(uint *)(lVar12 + 4 + lVar10 * 8);
    uVar18 = (ulonglong)uVar6;
    if (bVar4) {
      uVar15 = (int)(param_1[1] - *param_1 >> 3) - 1;
    }
    else {
      uVar15 = *(uint *)(lVar12 + 4 + (longlong)(iVar5 + 1) * 8);
    }
    uVar16 = (ulonglong)uVar15;
    lVar12 = 0;
    if ((int)uVar6 <= (int)uVar15) {
      lVar10 = *param_1;
      puVar9 = &DAT_180a6d643;
      do {
        iVar5 = (int)uVar16 + (int)uVar18 >> 1;
        lVar12 = *(longlong *)(lVar10 + (longlong)iVar5 * 8);
        puVar11 = *(undefined1 **)(lVar12 + 0x38);
        puVar13 = puVar9;
        if (puVar11 != (undefined1 *)0x0) {
          puVar13 = puVar11;
        }
        pbVar7 = (byte *)rgl_string_base_c_str(param_2);
        lVar14 = (longlong)puVar13 - (longlong)pbVar7;
        do {
          bVar3 = *pbVar7;
          if (bVar3 != pbVar7[lVar14]) {
            uVar6 = -(uint)(bVar3 < pbVar7[lVar14]) | 1;
            goto LAB_1802f03f0;
          }
          pbVar7 = pbVar7 + 1;
        } while (bVar3 != 0);
        uVar6 = 0;
LAB_1802f03f0:
        if ((int)uVar6 < 1) {
          if (-1 < (int)uVar6) break;
          uVar16 = (ulonglong)(iVar5 - 1);
        }
        else {
          uVar18 = (ulonglong)(iVar5 + 1);
        }
        lVar12 = 0;
      } while ((int)uVar18 <= (int)uVar16);
    }
  }
LAB_1802f040a:
  iVar5 = _Mtx_unlock(param_1 + 8);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return lVar12;
}




/* FUN_1802f0440 @ 0x1802f0440 */

void FUN_1802f0440(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 *_Dst;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *_Src;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock(param_1 + 8);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar5 + 1);
    *puVar5 = param_2;
    goto LAB_1802f052c;
  }
  _Src = (undefined8 *)*param_1;
  lVar2 = (longlong)puVar5 - (longlong)_Src >> 3;
  if (lVar2 == 0) {
    lVar2 = 1;
LAB_1802f04c6:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_1[3],param_4,uVar6);
    puVar5 = (undefined8 *)param_1[1];
    _Src = (undefined8 *)*param_1;
  }
  else {
    lVar2 = lVar2 * 2;
    if (lVar2 != 0) goto LAB_1802f04c6;
    _Dst = (undefined8 *)0x0;
  }
  puVar4 = _Dst;
  if (_Src != puVar5) {
    pvVar3 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
    puVar4 = (undefined8 *)((longlong)pvVar3 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8);
  }
  *puVar4 = param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar4 + 1);
  param_1[2] = (longlong)(_Dst + lVar2);
LAB_1802f052c:
  *(undefined1 *)(param_1 + 0x12) = 1;
  iVar1 = _Mtx_unlock(param_1 + 8);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_1802f0570 @ 0x1802f0570 */

int FUN_1802f0570(longlong param_1,longlong param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = _Mtx_lock(param_1 + 0x40);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = *(int *)(param_2 + 0x10);
  uVar6 = 0;
  if (iVar3 < 4) {
    if (iVar3 == 1) {
      uVar4 = (int)**(char **)(param_2 + 8) << 0x18;
    }
    else if (iVar3 == 2) {
      uVar4 = (**(char **)(param_2 + 8) * 0x100 + (int)(*(char **)(param_2 + 8))[1]) * 0x10000;
    }
    else {
      uVar4 = uVar6;
      if (iVar3 == 3) {
        pcVar2 = *(char **)(param_2 + 8);
        uVar4 = (((int)pcVar2[1] + *pcVar2 * 0x100) * 0x100 + (int)pcVar2[2]) * 0x100;
      }
    }
  }
  else {
    pcVar2 = *(char **)(param_2 + 8);
    uVar4 = (((int)pcVar2[1] | (int)*pcVar2 << 8) << 8 | (int)pcVar2[2]) << 8 | (int)pcVar2[3];
  }
  iVar3 = (int)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3) + -1;
  iVar5 = -1;
  if (-1 < iVar3) {
    do {
      iVar5 = (int)(iVar3 + uVar6) >> 1;
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar5 * 8);
      if (iVar1 < (int)uVar4) {
        uVar6 = iVar5 + 1;
      }
      else {
        if (iVar1 <= (int)uVar4) break;
        iVar3 = iVar5 + -1;
      }
    } while ((int)uVar6 <= iVar3);
  }
  iVar3 = _Mtx_unlock(param_1 + 0x40);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return iVar5;
}




/* FUN_1802f06a0 @ 0x1802f06a0 */

void FUN_1802f06a0(longlong *param_1)

{
  FUN_1802f0700();
  _Mtx_destroy_in_situ();
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_1802f0700 @ 0x1802f0700 */

void FUN_1802f0700(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 8);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  param_1[1] = *param_1;
  param_1[5] = param_1[4];
  *(undefined1 *)(param_1 + 0x12) = 0;
  iVar1 = _Mtx_unlock(param_1 + 8);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_1802f0770 @ 0x1802f0770 */

void FUN_1802f0770(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = 0;
  lVar4 = *param_1;
  if (param_1[1] - lVar4 >> 3 != 0) {
    lVar8 = 0;
    do {
      lVar4 = *(longlong *)(lVar8 + lVar4);
      AcquireSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
      plVar1 = *(longlong **)(lVar4 + 8);
      lVar6 = *plVar1;
      plVar5 = plVar1;
      if (lVar6 == 0) {
        plVar5 = plVar1 + 1;
        lVar6 = *plVar5;
        while (lVar6 == 0) {
          plVar5 = plVar5 + 1;
          lVar6 = *plVar5;
        }
      }
      if (lVar6 != plVar1[*(longlong *)(lVar4 + 0x10)]) {
        do {
          if (*(longlong *)(lVar6 + 0x10) != 0) {
            FUN_1802dce10();
          }
          lVar6 = *(longlong *)(lVar6 + 0x18);
          while (lVar6 == 0) {
            plVar5 = plVar5 + 1;
            lVar6 = *plVar5;
          }
        } while (lVar6 != *(longlong *)(*(longlong *)(lVar4 + 8) + *(longlong *)(lVar4 + 0x10) * 8))
        ;
      }
      uVar7 = 0;
      *(undefined8 *)(lVar4 + 0x20) = 0x400000003f800000;
      *(undefined4 *)(lVar4 + 0x28) = 0;
      lVar6 = *(longlong *)(lVar4 + 8);
      *(undefined8 **)(lVar4 + 8) = &DAT_180cea000;
      uVar2 = *(ulonglong *)(lVar4 + 0x10);
      *(undefined8 *)(lVar4 + 0x10) = 1;
      *(undefined8 *)(lVar4 + 0x18) = 0;
      if (uVar2 != 0) {
        do {
          lVar4 = *(longlong *)(lVar6 + uVar7 * 8);
          while (lVar4 != 0) {
            lVar3 = *(longlong *)(lVar4 + 0x18);
            FUN_18074b280(lVar4);
            lVar4 = lVar3;
          }
          *(undefined8 *)(lVar6 + uVar7 * 8) = 0;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar2);
      }
      if ((1 < uVar2) && (lVar6 != 0)) {
        FUN_18074b280(lVar6);
      }
      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_180da0b90);
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 8;
      lVar4 = *param_1;
    } while ((ulonglong)(longlong)iVar9 < (ulonglong)(param_1[1] - lVar4 >> 3));
  }
  return;
}




/* FUN_1802f09a0 @ 0x1802f09a0 */

void FUN_1802f09a0(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  void *_Src;
  ulonglong uVar3;
  void *_Dst_00;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar2 = (longlong)_Dst_00 - (longlong)_Src >> 3;
  if (param_2 <= uVar2) {
    param_1[1] = (longlong)((longlong)_Src + param_2 * 8);
    return;
  }
  param_2 = param_2 - uVar2;
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)_Dst_00 >> 3)) {
    if (param_2 != 0) {
      memset(_Dst_00,0,param_2 * 8);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)_Dst_00 + param_2 * 8);
    return;
  }
  uVar3 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < uVar2 + param_2) {
    uVar3 = uVar2 + param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 8,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Dst_00 - (longlong)_Src >> 3) * 8);
  }
  if (param_2 != 0) {
    memset(pvVar1,0,param_2 * 8);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar3 * 8);
  param_1[1] = (longlong)((longlong)pvVar1 + param_2 * 8);
  return;
}




/* FUN_1802f0b00 @ 0x1802f0b00 */

undefined8 *
FUN_1802f0b00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0x1a;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  _Mtx_init_in_situ(param_1 + 8,0x102,param_3,param_4,0xfffffffffffffffe);
  return param_1;
}




/* FUN_1802f0b70 @ 0x1802f0b70 */

void FUN_1802f0b70(longlong param_1)

{
  concurrent_pointer_vector_clear();
  _Mtx_destroy_in_situ();
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  vector_release_pointers(param_1);
  return;
}




/* FUN_1802f0bd0 @ 0x1802f0bd0 */

void FUN_1802f0bd0(longlong *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  
  uVar15 = (ulonglong)param_2;
  uVar16 = uVar15;
  while( true ) {
    uVar5 = (uint)uVar16;
    uVar10 = uVar16 & 0xffffffff;
    puVar2 = *(undefined1 **)
              (*(longlong *)(*param_1 + (longlong)((int)(uVar5 + param_3) >> 1) * 8) + 0x18);
    puVar8 = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      puVar8 = puVar2;
    }
    lVar13 = (longlong)param_3;
    iVar14 = param_3;
    uVar9 = uVar5;
    if ((longlong)uVar15 <= (longlong)param_3) break;
LAB_1802f0cfd:
    if ((int)uVar5 < iVar14) {
      FUN_1802f0bd0(param_1,uVar16 & 0xffffffff,iVar14);
    }
    if (param_3 <= (int)uVar9) {
      return;
    }
    uVar16 = (ulonglong)uVar9;
  }
LAB_1802f0c40:
  lVar3 = *param_1;
  plVar12 = (longlong *)(lVar3 + uVar15 * 8);
  do {
    uVar9 = (uint)uVar10;
    pbVar6 = &DAT_180a6d643;
    if (*(byte **)(*plVar12 + 0x18) != (byte *)0x0) {
      pbVar6 = *(byte **)(*plVar12 + 0x18);
    }
    lVar11 = (longlong)puVar8 - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      uVar7 = (uint)pbVar6[lVar11];
      if (bVar1 != uVar7) break;
      pbVar6 = pbVar6 + 1;
    } while (uVar7 != 0);
    if (-1 < (int)(bVar1 - uVar7)) break;
    uVar10 = (ulonglong)(uVar9 + 1);
    uVar15 = uVar15 + 1;
    plVar12 = plVar12 + 1;
  } while( true );
  plVar12 = (longlong *)(lVar3 + lVar13 * 8);
  do {
    pbVar6 = &DAT_180a6d643;
    if (*(byte **)(*plVar12 + 0x18) != (byte *)0x0) {
      pbVar6 = *(byte **)(*plVar12 + 0x18);
    }
    lVar11 = (longlong)puVar8 - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      uVar7 = (uint)pbVar6[lVar11];
      if (bVar1 != uVar7) break;
      pbVar6 = pbVar6 + 1;
    } while (uVar7 != 0);
    if ((int)(bVar1 - uVar7) < 1) break;
    iVar14 = iVar14 + -1;
    lVar13 = lVar13 + -1;
    plVar12 = plVar12 + -1;
  } while( true );
  if (lVar13 < (longlong)uVar15) goto LAB_1802f0cfd;
  uVar9 = uVar9 + 1;
  uVar10 = (ulonglong)uVar9;
  uVar4 = *(undefined8 *)(lVar3 + uVar15 * 8);
  iVar14 = iVar14 + -1;
  *(undefined8 *)(lVar3 + uVar15 * 8) = *(undefined8 *)(lVar3 + lVar13 * 8);
  uVar15 = uVar15 + 1;
  *(undefined8 *)(lVar3 + lVar13 * 8) = uVar4;
  lVar13 = lVar13 + -1;
  if (lVar13 < (longlong)uVar15) goto LAB_1802f0cfd;
  goto LAB_1802f0c40;
}




/* FUN_1802f0d40 @ 0x1802f0d40 */

void FUN_1802f0d40(ulonglong *param_1)

{
  void *pvVar1;
  char *pcVar2;
  void *pvVar3;
  void *_Src;
  int iVar4;
  longlong lVar5;
  void *_Dst;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  char *pcVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  size_t _Size;
  
  iVar4 = _Mtx_lock(param_1 + 8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((char)param_1[0x12] != '\0') {
    lVar5 = (longlong)(param_1[1] - *param_1) >> 3;
    if (lVar5 != 0) {
      FUN_1802f0bd0(param_1,0,(int)lVar5 + -1);
      param_1[5] = param_1[4];
      FUN_1802f09a0(param_1 + 4,100);
      uVar8 = 0;
      iVar4 = 0;
      plVar9 = (longlong *)*param_1;
      uVar6 = uVar8;
      uVar11 = uVar8;
      uVar12 = uVar8;
      if (plVar9 < (longlong *)param_1[1]) {
        do {
          pcVar2 = *(char **)(*plVar9 + 0x18);
          pcVar10 = "";
          if (pcVar2 != (char *)0x0) {
            pcVar10 = pcVar2;
          }
          iVar4 = *(int *)(*plVar9 + 0x20);
          uVar7 = 0;
          if (iVar4 < 4) {
            if (iVar4 == 1) {
              uVar7 = (int)*pcVar10 << 0x18;
            }
            else if (iVar4 == 2) {
              uVar7 = (*pcVar10 * 0x100 + (int)pcVar10[1]) * 0x10000;
            }
            else if (iVar4 == 3) {
              uVar7 = ((*pcVar10 * 0x100 + (int)pcVar10[1]) * 0x100 + (int)pcVar10[2]) * 0x100;
            }
          }
          else {
            uVar7 = (((int)*pcVar10 << 8 | (int)pcVar10[1]) << 8 | (int)pcVar10[2]) << 8 |
                    (int)pcVar10[3];
          }
          if (uVar7 != (uint)uVar6) {
            uVar6 = param_1[4];
            iVar4 = (int)uVar11;
            if ((ulonglong)((longlong)(param_1[5] - uVar6) >> 3) <= (ulonglong)(longlong)iVar4) {
              FUN_1802f09a0(param_1 + 4,(longlong)(iVar4 * 2));
              uVar6 = param_1[4];
            }
            *(uint *)(uVar6 + uVar8) = uVar7;
            *(int *)(param_1[4] + 4 + uVar8) = (int)uVar12;
            uVar11 = (ulonglong)(iVar4 + 1);
            uVar8 = uVar8 + 8;
            uVar6 = (ulonglong)uVar7;
          }
          iVar4 = (int)uVar11;
          plVar9 = plVar9 + 1;
          uVar12 = (ulonglong)((int)uVar12 + 1);
        } while (plVar9 < (longlong *)param_1[1]);
      }
      FUN_1802f09a0(param_1 + 4,(longlong)iVar4);
      pvVar3 = (void *)param_1[5];
      _Src = (void *)param_1[4];
      _Dst = (void *)0x0;
      uVar6 = param_1[7];
      _Size = (longlong)pvVar3 - (longlong)_Src;
      lVar5 = (longlong)_Size >> 3;
      if (lVar5 != 0) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(uint)uVar6 & 0xff);
      }
      pvVar1 = (void *)((longlong)_Dst + lVar5 * 8);
      if (_Src != pvVar3) {
        memmove(_Dst,_Src,_Size);
      }
      uVar11 = param_1[4];
      param_1[4] = (ulonglong)_Dst;
      param_1[5] = (ulonglong)pvVar1;
      param_1[6] = (ulonglong)pvVar1;
      *(uint *)(param_1 + 7) = (uint)uVar6;
      if (uVar11 != 0) {
        FUN_18074b280();
      }
    }
    *(undefined1 *)(param_1 + 0x12) = 0;
  }
  iVar4 = _Mtx_unlock(param_1 + 8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* FUN_1802f0fd0 @ 0x1802f0fd0 */

longlong FUN_1802f0fd0(longlong *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  undefined1 *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  
  iVar6 = _Mtx_lock(param_1 + 8);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  if ((param_1[1] - *param_1 & 0xfffffffffffffff8U) == 0) {
LAB_1802f1020:
    lVar14 = 0;
  }
  else {
    if ((char)param_1[0x12] != '\0') {
      FUN_1802f0d40(param_1);
    }
    iVar6 = FUN_1802f12f0(param_1,param_2);
    lVar13 = (longlong)iVar6;
    bVar5 = false;
    lVar14 = param_1[4];
    if (lVar13 == (param_1[5] - lVar14 >> 3) + -1) {
      lVar11 = (longlong)*(int *)(lVar14 + 4 + lVar13 * 8);
      lVar3 = *param_1;
      if (lVar11 == param_1[1] - lVar3 >> 3) {
        puVar4 = *(undefined1 **)(*(longlong *)(lVar3 + lVar11 * 8) + 0x18);
        puVar9 = &DAT_180a6d643;
        if (puVar4 != (undefined1 *)0x0) {
          puVar9 = puVar4;
        }
        lVar14 = (longlong)puVar9 - (longlong)param_2;
        do {
          bVar1 = *param_2;
          bVar2 = param_2[lVar14];
          if (bVar1 != bVar2) break;
          param_2 = param_2 + 1;
        } while (bVar2 != 0);
        if (bVar1 == bVar2) {
          lVar14 = *(longlong *)(lVar3 + lVar11 * 8);
          goto LAB_1802f1154;
        }
        goto LAB_1802f1020;
      }
      bVar5 = true;
    }
    iVar12 = *(int *)(lVar14 + 4 + lVar13 * 8);
    if (bVar5) {
      iVar6 = (int)(param_1[1] - *param_1 >> 3) + -1;
    }
    else {
      iVar6 = *(int *)(lVar14 + 4 + (longlong)(iVar6 + 1) * 8);
    }
    lVar14 = 0;
    if (iVar12 <= iVar6) {
      do {
        iVar10 = iVar6 + iVar12 >> 1;
        lVar14 = *(longlong *)(*param_1 + (longlong)iVar10 * 8);
        puVar4 = *(undefined1 **)(lVar14 + 0x18);
        puVar9 = &DAT_180a6d643;
        if (puVar4 != (undefined1 *)0x0) {
          puVar9 = puVar4;
        }
        pbVar8 = param_2;
        do {
          bVar1 = *pbVar8;
          if (bVar1 != pbVar8[(longlong)puVar9 - (longlong)param_2]) {
            uVar7 = -(uint)(bVar1 < pbVar8[(longlong)puVar9 - (longlong)param_2]) | 1;
            goto LAB_1802f113a;
          }
          pbVar8 = pbVar8 + 1;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_1802f113a:
        if ((int)uVar7 < 1) {
          if (-1 < (int)uVar7) break;
          iVar6 = iVar10 + -1;
        }
        else {
          iVar12 = iVar10 + 1;
        }
        lVar14 = 0;
      } while (iVar12 <= iVar6);
    }
  }
LAB_1802f1154:
  iVar6 = _Mtx_unlock(param_1 + 8);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return lVar14;
}




/* FUN_1802f1180 @ 0x1802f1180 */

void FUN_1802f1180(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  iVar2 = _Mtx_lock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)0x0;
  if (puVar7 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar7 + 1);
    *puVar7 = param_2;
    goto LAB_1802f12b6;
  }
  puVar4 = (undefined8 *)*param_1;
  lVar5 = (longlong)puVar7 - (longlong)puVar4 >> 3;
  if (lVar5 == 0) {
    lVar5 = 1;
LAB_1802f1220:
    puVar3 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)param_1[3],param_4,uVar9);
    puVar7 = (undefined8 *)param_1[1];
    puVar4 = (undefined8 *)*param_1;
    puVar8 = puVar3;
  }
  else {
    lVar5 = lVar5 * 2;
    puVar8 = puVar3;
    if (lVar5 != 0) goto LAB_1802f1220;
  }
  for (; puVar4 != puVar7; puVar4 = puVar4 + 1) {
    *puVar3 = *puVar4;
    *puVar4 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar3 = param_2;
  plVar1 = (longlong *)param_1[1];
  plVar6 = (longlong *)*param_1;
  if (plVar6 != plVar1) {
    do {
      if ((longlong *)*plVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar6 + 0x38))();
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 != plVar1);
    plVar6 = (longlong *)*param_1;
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar3 + 1);
  param_1[2] = (longlong)(puVar8 + lVar5);
LAB_1802f12b6:
  *(undefined1 *)(param_1 + 0x12) = 1;
  iVar2 = _Mtx_unlock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_1802f12f0 @ 0x1802f12f0 */

ulonglong FUN_1802f12f0(longlong param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  iVar2 = _Mtx_lock(param_1 + 0x40);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = 0;
  uVar4 = 0;
  uVar7 = 0xffffffffffffffff;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (param_2[lVar6] != '\0');
  iVar5 = (int)lVar6;
  if (iVar5 < 4) {
    if (iVar5 == 1) {
      uVar4 = (int)*param_2 << 0x18;
    }
    else if (iVar5 == 2) {
      uVar4 = (*param_2 * 0x100 + (int)param_2[1]) * 0x10000;
    }
    else if (iVar5 == 3) {
      uVar4 = ((*param_2 * 0x100 + (int)param_2[1]) * 0x100 + (int)param_2[2]) * 0x100;
    }
  }
  else {
    uVar4 = (((int)*param_2 << 8 | (int)param_2[1]) << 8 | (int)param_2[2]) << 8 | (int)param_2[3];
  }
  iVar5 = (int)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3) + -1;
  if (-1 < iVar5) {
    do {
      iVar3 = iVar5 + iVar2 >> 1;
      uVar7 = (ulonglong)iVar3;
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x20) + uVar7 * 8);
      if (iVar1 < (int)uVar4) {
        iVar2 = iVar3 + 1;
      }
      else {
        if (iVar1 <= (int)uVar4) break;
        iVar5 = iVar3 + -1;
      }
    } while (iVar2 <= iVar5);
  }
  iVar2 = _Mtx_unlock(param_1 + 0x40);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return uVar7 & 0xffffffff;
}




/* FUN_1802f1420 @ 0x1802f1420 */

undefined8 * FUN_1802f1420(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<128>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *param_1 = rglMorph_anim::vftable;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 3;
  param_1[0x15] = 0;
  return param_1;
}




/* FUN_1802f14e0 @ 0x1802f14e0 */

undefined8 * FUN_1802f14e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMorph_anim::vftable;
  pool_release_all_entries();
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802f1570 @ 0x1802f1570 */

undefined8 FUN_1802f1570(void)

{
  return 7;
}




/* particle_find_hardcoded_system @ 0x1802f1580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * particle_find_hardcoded_system(undefined8 param_1,longlong *param_2,char *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined8 local_e0;
  longlong *local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  uVar1 = DAT_180d91df0;
  local_e0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = '\0';
  local_d8 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_b8 = (undefined4)lVar2;
    strcpy_s(local_b0,0x80,param_3);
  }
  particle_effect_find_by_name(uVar1,param_2,&local_c8);
  local_e8 = 1;
  local_c8 = rglString_base::vftable;
  if (*param_2 == 0) {
    FUN_1807223c0("Cannot find hardcoded particle system %s",param_3);
  }
  return param_2;
}




/* FUN_1802f1680 @ 0x1802f1680 */

undefined4 * FUN_1802f1680(longlong param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  fVar5 = *param_3;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  iVar2 = *(int *)(param_1 + 200);
  iVar3 = *(int *)(param_1 + 0xc0);
  param_2[3] = 0x7f7fffff;
  lVar4 = *(longlong *)(param_1 + 0xb8);
  lVar8 = (longlong)
          (((((iVar2 + (int)((float)iVar2 * fVar7) % iVar2) % iVar2) * iVar1 +
            (iVar1 + (int)((float)iVar1 * fVar6) % iVar1) % iVar1) * iVar3 +
           (iVar3 + (int)((float)iVar3 * fVar5) % iVar3) % iVar3) * 3);
  *param_2 = *(undefined4 *)(lVar4 + lVar8 * 4);
  param_2[1] = *(undefined4 *)(lVar4 + 4 + lVar8 * 4);
  param_2[2] = *(undefined4 *)(lVar4 + 8 + lVar8 * 4);
  return param_2;
}




/* FUN_1802f1750 @ 0x1802f1750 */

undefined4 FUN_1802f1750(void)

{
  return DAT_180da0b9c;
}




/* FUN_1802f1760 @ 0x1802f1760 */

undefined8 * FUN_1802f1760(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x1c;
  strcpy_s((char *)param_2[1],0x80,"rglParticle_system_instanced");
  return param_2;
}




/* FUN_1802f17e0 @ 0x1802f17e0 */

undefined8 * FUN_1802f17e0(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglEntity_component::vftable;
  *(undefined4 *)(param_1 + 2) = 4;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *param_1 = rglParticle_system_instanced::vftable;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 3;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 3;
  param_1[6] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x2b) = 0x100;
  *(undefined1 *)((longlong)param_1 + 0x164) = 0;
  *(undefined1 *)((longlong)param_1 + 0x15a) = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0xffffffffffffffff;
  FUN_1802f3c70(param_1);
  return param_1;
}




/* FUN_1802f18f0 @ 0x1802f18f0 */

void * FUN_1802f18f0(void *param_1,ulonglong param_2)

{
  FUN_1802f1c50();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802f1930 @ 0x1802f1930 */

void FUN_1802f1930(void)

{
  FUN_1802fd830();
  return;
}




/* FUN_1802f1950 @ 0x1802f1950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802f1950(float *param_1,float *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float extraout_XMM0_Da;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  pfVar10 = param_2 + 8;
  *pfVar10 = *param_1 - param_1[8];
  param_2[9] = param_1[1] - param_1[9];
  param_2[10] = param_1[2] - param_1[10];
  puVar9 = (undefined4 *)FUN_1801f1df0();
  uVar4 = _UNK_180ae2538;
  if (extraout_XMM0_Da < DAT_180b26854) {
    *(undefined **)pfVar10 = PTR_180ae2530;
    *(undefined8 *)(pfVar10 + 2) = uVar4;
  }
  fVar15 = *pfVar10;
  fVar16 = _DAT_180b28200;
  fVar17 = _UNK_180b28204;
  fVar14 = _UNK_180b28208;
  fVar11 = _UNK_180b2820c;
  if (DAT_180b26df4 < (float)((uint)fVar15 & DAT_180b28950)) {
    fVar16 = _DAT_180b28270;
    fVar17 = _UNK_180b28274;
    fVar14 = _UNK_180b28278;
    fVar11 = _UNK_180b2827c;
  }
  *param_2 = fVar16;
  param_2[1] = fVar17;
  param_2[2] = fVar14;
  param_2[3] = fVar11;
  fVar14 = _DAT_180b27fa0;
  param_2[4] = param_2[2] * param_2[9] - param_2[1] * param_2[10];
  param_2[5] = *param_2 * param_2[10] - param_2[2] * fVar15;
  param_2[6] = param_2[1] * fVar15 - *param_2 * param_2[9];
  param_2[7] = 3.4028235e+38;
  fVar15 = param_2[5];
  fVar16 = param_2[6];
  fVar17 = param_2[4];
  fVar11 = fVar17 * fVar17 + fVar15 * fVar15 + fVar16 * fVar16;
  auVar13 = rsqrtss(ZEXT416((uint)fVar11),ZEXT416((uint)fVar11));
  fVar12 = auVar13._0_4_;
  fVar14 = fVar14 * fVar12 * (_DAT_180b28510 - fVar11 * fVar12 * fVar12);
  fVar16 = fVar16 * fVar14;
  fVar15 = fVar15 * fVar14;
  param_2[6] = fVar16;
  fVar17 = fVar17 * fVar14;
  param_2[5] = fVar15;
  param_2[4] = fVar17;
  fVar14 = fVar15 * pfVar10[2] - fVar16 * pfVar10[1];
  fVar11 = fVar16 * *pfVar10 - fVar17 * pfVar10[2];
  fVar17 = fVar17 * pfVar10[1] - fVar15 * *pfVar10;
  *param_2 = fVar14;
  param_2[1] = fVar11;
  param_2[2] = fVar17;
  param_2[3] = 3.4028235e+38;
  fVar15 = fVar14 * fVar14 + fVar11 * fVar11 + fVar17 * fVar17;
  auVar13 = rsqrtss(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15));
  fVar16 = auVar13._0_4_;
  fVar15 = _DAT_180b27fa0 * fVar16 * (_DAT_180b28510 - fVar15 * fVar16 * fVar16);
  *param_2 = fVar14 * fVar15;
  param_2[1] = fVar11 * fVar15;
  param_2[2] = fVar17 * fVar15;
  fVar15 = (float)puVar9[8];
  fVar16 = (float)puVar9[9];
  fVar17 = (float)puVar9[10];
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  uVar8 = DAT_180b26e1c;
  param_2[0xc] = fVar15;
  param_2[0xd] = fVar16;
  param_2[0xe] = fVar17;
  param_2[0xf] = 3.4028235e+38;
  param_2[0xb] = 0.0;
  uVar4 = *(undefined8 *)(param_2 + 2);
  param_2[0xf] = 1.0;
  uVar5 = *(undefined8 *)(param_2 + 4);
  uVar6 = *(undefined8 *)(param_2 + 6);
  uVar1 = *puVar9;
  *param_3 = *(undefined8 *)param_2;
  param_3[1] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 8);
  uVar7 = *(undefined8 *)(param_2 + 10);
  param_3[2] = uVar5;
  param_3[3] = uVar6;
  uVar2 = puVar9[1];
  param_3[4] = uVar4;
  param_3[5] = uVar7;
  uVar3 = puVar9[2];
  *(undefined4 *)(param_3 + 6) = uVar1;
  *(undefined4 *)((longlong)param_3 + 0x34) = uVar2;
  *(undefined4 *)(param_3 + 7) = uVar3;
  *(undefined4 *)((longlong)param_3 + 0x3c) = uVar8;
  return;
}




/* FUN_1802f1c50 @ 0x1802f1c50 */

void FUN_1802f1c50(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  
  *param_1 = rglParticle_system_instanced::vftable;
  plVar1 = param_1 + 0x27;
  lVar2 = param_1[0x28];
  lVar5 = *plVar1;
  if (lVar5 != lVar2) {
    do {
      FUN_1803078b0();
      lVar5 = lVar5 + 0x28;
    } while (lVar5 != lVar2);
    lVar5 = *plVar1;
  }
  param_1[0x28] = lVar5;
  if ((longlong *)param_1[0x21] != (longlong *)0x0) {
    cVar4 = (**(code **)(*(longlong *)param_1[0x21] + 0xe0))();
    if (cVar4 != '\0') {
      (**(code **)(*(longlong *)param_1[0x21] + 0x70))();
    }
  }
  plVar3 = (longlong *)param_1[0x21];
  param_1[0x21] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  FUN_1802fd830(plVar1);
  vector_release_pointers();
  if ((longlong *)param_1[0x21] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x21] + 0x38))();
  }
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  *param_1 = rglEntity_component::vftable;
  param_1[5] = 0;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1802f1d80 @ 0x1802f1d80 */

void FUN_1802f1d80(longlong param_1,undefined4 param_2,float *param_3)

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
  float fVar28;
  float fVar29;
  longlong *plVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  char cVar33;
  int iVar34;
  uint uVar35;
  ulonglong uVar36;
  longlong lVar37;
  ulonglong uVar38;
  longlong lVar39;
  float *pfVar40;
  int iVar41;
  longlong lVar42;
  ulonglong uVar43;
  longlong lVar44;
  ulonglong uVar45;
  longlong lVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  ulonglong local_res8;
  longlong local_res20;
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
  undefined4 uStack_10c;
  undefined8 local_108;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  
  local_e8 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    if (*(int *)(param_1 + 0x30) != *(int *)(*(longlong *)(param_1 + 0x48) + 0x40)) {
      particle_format_name();
    }
    if ((*(char *)(param_1 + 0x159) == '\0') ||
       (((*(longlong *)(param_1 + 0x28) != 0 &&
         ((*(byte *)(*(longlong *)(param_1 + 0x28) + 0x310) & 0xb) != 0xb)) ||
        (*(int *)(param_1 + 0x34) == 0)))) {
      fVar47 = *(float *)(param_1 + 0x84);
      fVar49 = param_3[4];
      fVar48 = *(float *)(param_1 + 0x80);
      fVar50 = *(float *)(param_1 + 0x88);
      fVar1 = param_3[8];
      fVar2 = *param_3;
      fVar3 = param_3[0xc];
      fVar4 = param_3[5];
      fVar5 = param_3[9];
      fVar6 = param_3[1];
      fVar7 = param_3[0xd];
      fVar8 = param_3[6];
      fVar9 = param_3[10];
      fVar10 = param_3[2];
      fVar11 = param_3[0xe];
      fVar12 = *(float *)(param_1 + 0x54);
      fVar13 = *(float *)(param_1 + 0x50);
      fVar14 = *(float *)(param_1 + 0x58);
      fVar15 = *param_3;
      fVar16 = param_3[1];
      fVar17 = param_3[2];
      fVar18 = *(float *)(param_1 + 100);
      fVar19 = *(float *)(param_1 + 0x60);
      fVar20 = *(float *)(param_1 + 0x68);
      fVar21 = param_3[8];
      fVar22 = param_3[2];
      fVar23 = *(float *)(param_1 + 0x74);
      fVar24 = *(float *)(param_1 + 0x70);
      fVar25 = *(float *)(param_1 + 0x78);
      fVar26 = *param_3;
      fVar27 = param_3[8];
      fVar28 = param_3[1];
      fVar29 = param_3[2];
      *(float *)(param_1 + 0x90) = fVar13 * fVar15 + fVar12 * fVar49 + fVar1 * fVar14;
      *(float *)(param_1 + 0x94) = fVar13 * fVar16 + fVar12 * fVar4 + fVar5 * fVar14;
      *(float *)(param_1 + 0x98) = fVar13 * fVar17 + fVar12 * fVar8 + fVar9 * fVar14;
      *(undefined4 *)(param_1 + 0x9c) = 0x7f7fffff;
      *(float *)(param_1 + 0xa0) = fVar15 * fVar19 + fVar49 * fVar18 + fVar21 * fVar20;
      *(float *)(param_1 + 0xa4) = fVar16 * fVar19 + fVar4 * fVar18 + fVar5 * fVar20;
      *(float *)(param_1 + 0xa8) = fVar22 * fVar19 + fVar8 * fVar18 + fVar9 * fVar20;
      *(undefined4 *)(param_1 + 0xac) = 0x7f7fffff;
      *(float *)(param_1 + 0xb0) = fVar26 * fVar24 + fVar49 * fVar23 + fVar27 * fVar25;
      *(float *)(param_1 + 0xb4) = fVar28 * fVar24 + fVar4 * fVar23 + fVar5 * fVar25;
      *(float *)(param_1 + 0xb8) = fVar29 * fVar24 + fVar8 * fVar23 + fVar9 * fVar25;
      *(undefined4 *)(param_1 + 0xbc) = 0x7f7fffff;
      *(ulonglong *)(param_1 + 0xc0) =
           CONCAT44(fVar6 * fVar48 + fVar4 * fVar47 + fVar5 * fVar50 + fVar7,
                    fVar2 * fVar48 + fVar49 * fVar47 + fVar1 * fVar50 + fVar3);
      *(ulonglong *)(param_1 + 200) =
           CONCAT44(0x7f7fffff,fVar10 * fVar48 + fVar8 * fVar47 + fVar9 * fVar50 + fVar11);
    }
    else {
      iVar41 = (int)((*(longlong *)(param_1 + 0x140) - *(longlong *)(param_1 + 0x138)) / 0x28);
      if (iVar41 != 0) {
        fVar47 = *(float *)(param_1 + 0x84);
        fVar49 = param_3[6];
        fVar48 = param_3[2];
        fVar50 = *(float *)(param_1 + 0x80);
        fVar1 = *(float *)(param_1 + 0x88);
        fStack_110 = fVar50 * fVar48 + fVar49 * fVar47 + param_3[10] * fVar1 + param_3[0xe];
        fVar2 = param_3[5];
        fVar3 = param_3[1];
        fVar4 = param_3[9];
        fStack_114 = fVar3 * fVar50 + fVar2 * fVar47 + fVar4 * fVar1 + param_3[0xd];
        fVar5 = param_3[4];
        fVar6 = *param_3;
        fVar7 = param_3[8];
        local_118 = fVar6 * fVar50 + fVar5 * fVar47 + fVar7 * fVar1 + param_3[0xc];
        local_108 = CONCAT44(fStack_114,local_118);
        uStack_fc = 0x7f7fffff;
        uStack_10c = 0x7f7fffff;
        fVar47 = *(float *)(param_1 + 0x54);
        fVar50 = *(float *)(param_1 + 0x50);
        fVar1 = *(float *)(param_1 + 0x58);
        fStack_140 = fVar49 * fVar47 + fVar48 * fVar50 + param_3[10] * fVar1;
        fStack_144 = fVar3 * fVar50 + fVar2 * fVar47 + fVar4 * fVar1;
        local_148 = fVar6 * fVar50 + fVar5 * fVar47 + fVar7 * fVar1;
        uStack_13c = 0x7f7fffff;
        fVar47 = *(float *)(param_1 + 100);
        fVar50 = *(float *)(param_1 + 0x60);
        fVar1 = *(float *)(param_1 + 0x68);
        fStack_130 = fVar50 * fVar48 + fVar47 * fVar49 + fVar1 * param_3[10];
        fStack_134 = fVar50 * fVar3 + fVar47 * fVar2 + fVar1 * fVar4;
        local_138 = fVar50 * fVar6 + fVar47 * fVar5 + fVar1 * fVar7;
        uStack_ec = 0x7f7fffff;
        uStack_12c = 0x7f7fffff;
        fVar47 = *(float *)(param_1 + 0x74);
        fVar50 = *(float *)(param_1 + 0x70);
        fVar1 = *(float *)(param_1 + 0x78);
        fVar49 = fVar50 * fVar48 + fVar47 * fVar49 + fVar1 * param_3[10];
        fStack_124 = fVar50 * fVar3 + fVar47 * fVar2 + fVar1 * fVar4;
        local_128 = fVar50 * fVar6 + fVar47 * fVar5 + fVar1 * fVar7;
        lVar42 = CONCAT44(fStack_124,local_128);
        uStack_11c = 0x7f7fffff;
        iVar34 = *(int *)(param_1 + 0x40);
        uVar38 = 0;
        if (iVar34 == -1) {
          *(undefined4 *)(param_1 + 0x38) = 0;
          lVar46 = *(longlong *)(param_1 + 0x130);
          if (*(char *)(lVar46 + 0x82a) == '\0') {
            return;
          }
          fVar48 = *(float *)(lVar46 + 0x708) - fStack_110;
          fVar47 = *(float *)(lVar46 + 0x704) - fStack_114;
          fVar50 = *(float *)(lVar46 + 0x700) - local_118;
          fVar47 = fVar50 * fVar50 + fVar47 * fVar47 + fVar48 * fVar48;
          iVar41 = iVar41 + -1;
          lVar46 = (longlong)iVar41;
          if (-1 < iVar41) {
            pfVar40 = (float *)(*(longlong *)(param_1 + 0x138) + lVar46 * 0x28);
            do {
              if (*pfVar40 <= fVar47 && fVar47 != *pfVar40) {
                *(int *)(param_1 + 0x38) = iVar41;
                break;
              }
              iVar41 = iVar41 + -1;
              pfVar40 = pfVar40 + -10;
              lVar46 = lVar46 + -1;
            } while (-1 < lVar46);
          }
        }
        else {
          fVar47 = fStack_110;
          if (iVar34 < 0) {
            *(undefined4 *)(param_1 + 0x38) = 0;
          }
          else {
            if (iVar41 <= iVar34) {
              iVar34 = iVar41 + -1;
            }
            *(int *)(param_1 + 0x38) = iVar34;
          }
        }
        fVar48 = DAT_180b27350;
        uVar32 = DAT_180b26e1c;
        uVar31 = DAT_180b26958;
        fStack_120 = fVar49;
        fStack_100 = fStack_110;
        local_f8 = local_138;
        fStack_f4 = fStack_134;
        fStack_f0 = fStack_130;
        if (*(char *)(param_1 + 0x15b) == '\0') {
          iVar41 = (int)((*(longlong *)(param_1 + 0x140) - *(longlong *)(param_1 + 0x138)) / 0x28);
          local_res8 = 0;
          lVar42 = (longlong)iVar41;
          if (iVar41 < 1) {
            *(undefined1 *)(param_1 + 0x15b) = 1;
          }
          else {
            local_res20 = 0;
            uVar45 = uVar38;
            do {
              iVar34 = (int)uVar45;
              lVar46 = *(longlong *)(param_1 + 0x138);
              iVar41 = (int)((*(longlong *)(local_res20 + 0x10 + lVar46) -
                             *(longlong *)(local_res20 + 8 + lVar46)) / 0x98);
              lVar44 = (longlong)iVar41;
              uVar43 = uVar38;
              local_108 = lVar44;
              if (0 < iVar41) {
                do {
                  if ((int)uVar45 == *(int *)(param_1 + 0x38)) {
                    lVar39 = *(longlong *)(local_res20 + 8 + lVar46) + uVar43;
                    fVar50 = *(float *)(*(longlong *)(lVar39 + 0x18) + 0xe0);
                    if (0.0 < fVar50) {
                      uVar35 = (int)(fVar50 * fVar48) - 1;
                      local_108 = lVar44;
                      if (0 < (int)uVar35) {
                        uVar45 = (ulonglong)uVar35;
                        do {
                          FUN_1802f4440(lVar39,uVar31,&local_148,&local_148,uVar32,0,lVar42,fVar49);
                          FUN_1802fd950(*(undefined8 *)(lVar39 + 0x20),uVar31);
                          iVar41 = (int)((*(longlong *)(lVar39 + 0x38) -
                                         *(longlong *)(lVar39 + 0x30)) / 0x88);
                          lVar44 = (longlong)iVar41;
                          uVar36 = uVar38;
                          if (0 < iVar41) {
                            do {
                              FUN_1802fd950(*(undefined8 *)(uVar36 + *(longlong *)(lVar39 + 0x30)),
                                            uVar31);
                              lVar44 = lVar44 + -1;
                              uVar36 = uVar36 + 0x88;
                            } while (lVar44 != 0);
                          }
                          uVar45 = uVar45 - 1;
                        } while (uVar45 != 0);
                      }
                      lVar44 = local_108;
                      FUN_1802f4440(lVar39,uVar31,&local_148,&local_148,uVar32,0,lVar42,fVar49);
                      FUN_1802fe490(*(undefined8 *)(lVar39 + 0x20),uVar31);
                      iVar41 = (int)((*(longlong *)(lVar39 + 0x38) - *(longlong *)(lVar39 + 0x30)) /
                                    0x88);
                      lVar37 = (longlong)iVar41;
                      uVar36 = uVar38;
                      uVar45 = local_res8;
                      if (0 < iVar41) {
                        do {
                          FUN_1802fe490(*(undefined8 *)(uVar36 + *(longlong *)(lVar39 + 0x30)),
                                        uVar31);
                          lVar37 = lVar37 + -1;
                          uVar36 = uVar36 + 0x88;
                        } while (lVar37 != 0);
                      }
                    }
                  }
                  else {
                    lVar39 = *(longlong *)(local_res20 + 8 + lVar46);
                    if ((*(byte *)(*(longlong *)(uVar43 + 0x18 + lVar39) + 0x68) & 2) != 0) {
                      *(undefined1 *)(uVar43 + lVar39) = 0;
                    }
                  }
                  iVar34 = (int)uVar45;
                  lVar44 = lVar44 + -1;
                  uVar43 = uVar43 + 0x98;
                } while (lVar44 != 0);
                local_108 = 0;
              }
              uVar45 = (ulonglong)(iVar34 + 1U);
              local_res8 = (ulonglong)(iVar34 + 1U);
              local_res20 = local_res20 + 0x28;
              lVar42 = lVar42 + -1;
            } while (lVar42 != 0);
            *(undefined1 *)(param_1 + 0x15b) = 1;
            lVar42 = 0;
          }
        }
        if (*(char *)(param_1 + 0x15c) == '\0') {
          *(float *)(param_1 + 0x90) = local_148;
          *(float *)(param_1 + 0x94) = fStack_144;
          *(float *)(param_1 + 0x98) = fStack_140;
          *(undefined4 *)(param_1 + 0x9c) = uStack_13c;
          *(float *)(param_1 + 0xa0) = local_138;
          *(float *)(param_1 + 0xa4) = fStack_134;
          *(float *)(param_1 + 0xa8) = fStack_130;
          *(undefined4 *)(param_1 + 0xac) = uStack_12c;
          *(float *)(param_1 + 0xb0) = local_128;
          *(float *)(param_1 + 0xb4) = fStack_124;
          *(float *)(param_1 + 0xb8) = fStack_120;
          *(undefined4 *)(param_1 + 0xbc) = uStack_11c;
          *(float *)(param_1 + 0xc0) = local_118;
          *(float *)(param_1 + 0xc4) = fStack_114;
          *(float *)(param_1 + 200) = fStack_110;
          *(undefined4 *)(param_1 + 0xcc) = uStack_10c;
          *(undefined1 *)(param_1 + 0x15c) = 1;
        }
        cVar33 = '\0';
        iVar41 = (int)((*(longlong *)
                         (*(longlong *)(param_1 + 0x138) + 0x10 +
                         (ulonglong)*(uint *)(param_1 + 0x38) * 0x28) -
                       *(longlong *)
                        (*(longlong *)(param_1 + 0x138) + 8 +
                        (ulonglong)*(uint *)(param_1 + 0x38) * 0x28)) / 0x98);
        lVar46 = (longlong)iVar41;
        uVar45 = uVar38;
        if (0 < iVar41) {
          do {
            FUN_1802f4440((longlong)(int)uVar38 * 0x98 +
                          *(longlong *)
                           (*(longlong *)(param_1 + 0x138) + 8 +
                           (ulonglong)*(uint *)(param_1 + 0x38) * 0x28),param_2,
                          (float *)(param_1 + 0x90),&local_148,*(undefined4 *)(param_1 + 0x160),
                          fVar47,lVar42,fVar49);
            if ((cVar33 != '\0') ||
               (*(char *)(uVar45 + *(longlong *)
                                    (*(longlong *)(param_1 + 0x138) + 8 +
                                    (ulonglong)*(uint *)(param_1 + 0x38) * 0x28)) != '\0')) {
              cVar33 = '\x01';
            }
            uVar38 = (ulonglong)((int)uVar38 + 1);
            lVar46 = lVar46 + -1;
            uVar45 = uVar45 + 0x98;
          } while (lVar46 != 0);
        }
        *(char *)(param_1 + 0x158) = cVar33;
        *(float *)(param_1 + 0x90) = local_148;
        *(float *)(param_1 + 0x94) = fStack_144;
        *(float *)(param_1 + 0x98) = fStack_140;
        *(undefined4 *)(param_1 + 0x9c) = uStack_13c;
        *(float *)(param_1 + 0xa0) = local_138;
        *(float *)(param_1 + 0xa4) = fStack_134;
        *(float *)(param_1 + 0xa8) = fStack_130;
        *(undefined4 *)(param_1 + 0xac) = uStack_12c;
        *(float *)(param_1 + 0xb0) = local_128;
        *(float *)(param_1 + 0xb4) = fStack_124;
        *(float *)(param_1 + 0xb8) = fStack_120;
        *(undefined4 *)(param_1 + 0xbc) = uStack_11c;
        *(float *)(param_1 + 0xc0) = local_118;
        *(float *)(param_1 + 0xc4) = fStack_114;
        *(float *)(param_1 + 200) = fStack_110;
        *(undefined4 *)(param_1 + 0xcc) = uStack_10c;
        if (*(longlong **)(param_1 + 0x108) != (longlong *)0x0) {
          cVar33 = (**(code **)(**(longlong **)(param_1 + 0x108) + 0xe0))();
          if (cVar33 == '\0') {
            plVar30 = *(longlong **)(param_1 + 0x108);
            *(undefined8 *)(param_1 + 0x108) = 0;
            if (plVar30 != (longlong *)0x0) {
              (**(code **)(*plVar30 + 0x38))();
            }
          }
          else {
            (**(code **)(**(longlong **)(param_1 + 0x108) + 0xb0))
                      (*(longlong **)(param_1 + 0x108),&local_118);
          }
        }
      }
    }
  }
  return;
}




/* particle_system_find @ 0x1802f2990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void particle_system_find(longlong param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar14;
  undefined1 auStack_1b8 [32];
  undefined1 *local_198;
  longlong *local_188 [2];
  longlong *local_178;
  longlong *local_170 [2];
  undefined8 local_160;
  longlong *local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  longlong *local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined **local_138;
  undefined1 *local_130;
  int local_128;
  undefined1 local_120 [72];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [40];
  undefined **local_98;
  undefined1 *local_90;
  int local_88;
  undefined1 local_80 [72];
  ulonglong local_38;
  
  local_160 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  pcVar11 = "effect";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  pcVar13 = (char *)0x0;
  pcVar11 = *(char **)(param_2 + 0x30);
  for (pcVar4 = pcVar11; pcVar10 = pcVar13, pcVar4 != (char *)0x0;
      pcVar4 = *(char **)(pcVar4 + 0x58)) {
    pcVar7 = *(char **)pcVar4;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar1 = pcVar13;
    }
    else {
      pcVar1 = *(char **)(pcVar4 + 0x10);
    }
    if (pcVar1 == pcVar12 + -0x180afc5b7) {
      pcVar1 = pcVar7 + (longlong)pcVar1;
      pcVar10 = pcVar4;
      if (pcVar1 <= pcVar7) break;
      lVar8 = (longlong)"effect" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar8]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar1 <= pcVar7) goto LAB_1802f2a4e;
      }
    }
  }
LAB_1802f2a4e:
  pcVar12 = "effect_ref";
  do {
    pcVar4 = pcVar12;
    pcVar12 = pcVar4 + 1;
  } while (*pcVar12 != '\0');
  for (; pcVar12 = pcVar13, pcVar11 != (char *)0x0; pcVar11 = *(char **)(pcVar11 + 0x58)) {
    pcVar7 = *(char **)pcVar11;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar1 = pcVar13;
    }
    else {
      pcVar1 = *(char **)(pcVar11 + 0x10);
    }
    if (pcVar1 == pcVar4 + -0x180afc64f) {
      pcVar1 = pcVar1 + (longlong)pcVar7;
      pcVar12 = pcVar11;
      if (pcVar1 <= pcVar7) break;
      lVar8 = (longlong)"effect_ref" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar8]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar1 <= pcVar7) goto LAB_1802f2aae;
      }
    }
  }
LAB_1802f2aae:
  if (pcVar10 == (char *)0x0) {
    if (pcVar12 != (char *)0x0) {
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_128 = 0;
      local_120[0] = 0;
      pcVar11 = "base_effect";
      do {
        pcVar4 = pcVar11;
        pcVar11 = pcVar4 + 1;
      } while (*pcVar11 != '\0');
      for (puVar2 = *(undefined8 **)(pcVar12 + 0x40); puVar2 != (undefined8 *)0x0;
          puVar2 = (undefined8 *)puVar2[6]) {
        pcVar11 = (char *)*puVar2;
        if (pcVar11 == (char *)0x0) {
          pcVar11 = &DAT_180e57a6c;
          pcVar12 = pcVar13;
        }
        else {
          pcVar12 = (char *)puVar2[2];
        }
        if (pcVar12 == pcVar4 + -0x180afc65f) {
          pcVar12 = pcVar12 + (longlong)pcVar11;
          if (pcVar12 <= pcVar11) {
LAB_1802f2f55:
            puVar5 = &DAT_180e57a6c;
            if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
              puVar5 = (undefined1 *)puVar2[1];
            }
            (*(code *)rglConstString<64>::vftable[2])(&local_138,puVar5);
            break;
          }
          lVar8 = (longlong)"base_effect" - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar8]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar12 <= pcVar11) goto LAB_1802f2f55;
          }
        }
      }
      puVar5 = &DAT_180a6d643;
      if (local_130 != (undefined1 *)0x0) {
        puVar5 = local_130;
      }
      puVar2 = (undefined8 *)FUN_180307c40(local_170,puVar5);
      local_148 = (longlong *)*puVar2;
      uStack_140 = *(undefined4 *)(puVar2 + 1);
      uStack_13c = *(undefined4 *)((longlong)puVar2 + 0xc);
      puVar2 = (undefined8 *)particle_effect_find_by_guid(*(undefined4 *)puVar2,local_188,&local_148);
      uVar6 = *puVar2;
      *puVar2 = 0;
      local_158 = *(longlong **)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x48) = uVar6;
      uVar14 = extraout_XMM0_Da;
      if (local_158 != (longlong *)0x0) {
        uVar14 = (**(code **)(*local_158 + 0x38))();
      }
      if (local_188[0] != (longlong *)0x0) {
        uVar14 = (**(code **)(*local_188[0] + 0x38))();
      }
      if (*(longlong *)(param_1 + 0x48) == 0) {
        uVar6 = particle_find_hardcoded_system(uVar14,&local_158,"invalid_particle");
        smart_ptr_swap_release(param_1 + 0x48,uVar6);
        if (local_158 != (longlong *)0x0) {
          (**(code **)(*local_158 + 0x38))();
        }
        puVar5 = &DAT_180a6d643;
        if (local_130 != (undefined1 *)0x0) {
          puVar5 = local_130;
        }
        FUN_1807223c0("Unable to find particle effect with guid %s, replacing it with default particle effect"
                      ,puVar5);
      }
    }
  }
  else {
    local_178 = (longlong *)0x0;
    local_138 = rglConstString<64>::vftable;
    local_130 = local_120;
    local_128 = 0;
    local_120[0] = 0;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_88 = 0;
    local_80[0] = 0;
    pcVar11 = "base_effect";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    for (puVar2 = *(undefined8 **)(pcVar10 + 0x40); puVar2 != (undefined8 *)0x0;
        puVar2 = (undefined8 *)puVar2[6]) {
      pcVar11 = (char *)*puVar2;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        pcVar4 = pcVar13;
      }
      else {
        pcVar4 = (char *)puVar2[2];
      }
      if (pcVar4 == pcVar12 + -0x180afc65f) {
        pcVar4 = pcVar4 + (longlong)pcVar11;
        if (pcVar4 <= pcVar11) {
LAB_1802f2b74:
          puVar5 = &DAT_180e57a6c;
          if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
            puVar5 = (undefined1 *)puVar2[1];
          }
          (*(code *)rglConstString<64>::vftable[2])(&local_138,puVar5);
          if (0 < local_128) {
            puVar5 = &DAT_180a6d643;
            if (local_130 != (undefined1 *)0x0) {
              puVar5 = local_130;
            }
            puVar2 = (undefined8 *)FUN_180307c40(local_188,puVar5);
            local_158 = (longlong *)*puVar2;
            uStack_150 = *(undefined4 *)(puVar2 + 1);
            uStack_14c = *(undefined4 *)((longlong)puVar2 + 0xc);
            plVar3 = (longlong *)particle_effect_find_by_guid(*(undefined4 *)puVar2,&local_148,&local_158);
            plVar9 = (longlong *)*plVar3;
            *plVar3 = 0;
            local_170[0] = (longlong *)0x0;
            local_178 = plVar9;
            if (local_148 != (longlong *)0x0) {
              (**(code **)(*local_148 + 0x38))();
            }
            if (plVar9 != (longlong *)0x0) goto LAB_1802f2dc0;
            pcVar11 = "Unable to find particle system with guid %s\n";
            puVar5 = local_130;
            goto LAB_1802f2cf9;
          }
          break;
        }
        lVar8 = (longlong)"base_effect" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar8]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar4 <= pcVar11) goto LAB_1802f2b74;
        }
      }
    }
    pcVar11 = "name";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    puVar2 = *(undefined8 **)(pcVar10 + 0x40);
LAB_1802f2c30:
    if (puVar2 != (undefined8 *)0x0) {
      pcVar11 = (char *)*puVar2;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        pcVar4 = pcVar13;
      }
      else {
        pcVar4 = (char *)puVar2[2];
      }
      if (pcVar4 != pcVar12 + -0x180ae5f8f) goto LAB_1802f2d19;
      pcVar4 = pcVar11 + (longlong)pcVar4;
      if (pcVar11 < pcVar4) {
        lVar8 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar8]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar4 <= pcVar11) goto LAB_1802f2c84;
        }
        goto LAB_1802f2d19;
      }
LAB_1802f2c84:
      puVar5 = &DAT_180e57a6c;
      if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
        puVar5 = (undefined1 *)puVar2[1];
      }
      (*(code *)local_98[2])(&local_98,puVar5);
      if (0 < local_88) {
        plVar3 = (longlong *)particle_effect_find_by_name(DAT_180d91df0,local_170,&local_98);
        plVar9 = (longlong *)*plVar3;
        *plVar3 = 0;
        local_148 = (longlong *)0x0;
        local_178 = plVar9;
        if (local_170[0] != (longlong *)0x0) {
          (**(code **)(*local_170[0] + 0x38))();
        }
        if (plVar9 == (longlong *)0x0) {
          pcVar11 = "Unable to find particle system with name %s\n";
          puVar5 = local_90;
LAB_1802f2cf9:
          local_198 = &DAT_180a6d643;
          if (puVar5 != (undefined1 *)0x0) {
            local_198 = puVar5;
          }
          log_message(DAT_180d91db0,0,6,pcVar11);
          goto LAB_1802f2d3b;
        }
        goto LAB_1802f2dc0;
      }
    }
    log_message(DAT_180d91db0,0,6,
                  "Unable to recover legacy particle system. No base effect guid or name found\n");
LAB_1802f2d3b:
    local_d8 = rglConstString<32>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 0x10;
    strcpy_s(local_c0,0x20,"invalid_particle");
    plVar3 = (longlong *)particle_effect_find_by_name(DAT_180d91df0,&local_158,&local_d8);
    plVar9 = (longlong *)*plVar3;
    *plVar3 = 0;
    local_188[0] = (longlong *)0x0;
    local_178 = plVar9;
    if (local_158 != (longlong *)0x0) {
      (**(code **)(*local_158 + 0x38))();
    }
    local_d8 = rglString_base::vftable;
LAB_1802f2dc0:
    if (*(longlong *)(param_1 + 0x48) != 0) {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x10);
      if ((*(longlong *)(lVar8 + 0xc) != *(longlong *)(plVar9[2] + 0xc)) ||
         (*(longlong *)(lVar8 + 0x14) != *(longlong *)(plVar9[2] + 0x14))) {
        log_message(DAT_180d91db0,0,6,"Ignoring existing particle effect. GUID mismatch\n");
        local_188[0] = *(longlong **)(param_1 + 0x48);
        *(undefined8 *)(param_1 + 0x48) = 0;
        if (local_188[0] != (longlong *)0x0) {
          (**(code **)(*local_188[0] + 0x38))();
        }
      }
    }
    if (*(longlong *)(param_1 + 0x48) == 0) {
      puVar2 = (undefined8 *)particle_update_effect(plVar9,local_188);
      uVar6 = *puVar2;
      *puVar2 = 0;
      local_158 = *(longlong **)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x48) = uVar6;
      if (local_158 != (longlong *)0x0) {
        (**(code **)(*local_158 + 0x38))();
      }
    }
    else {
      puVar2 = (undefined8 *)particle_update_effect(*(longlong *)(param_1 + 0x48),local_188);
      uVar6 = *puVar2;
      *puVar2 = 0;
      local_158 = *(longlong **)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x48) = uVar6;
      if (local_158 != (longlong *)0x0) {
        (**(code **)(*local_158 + 0x38))();
      }
    }
    if (local_188[0] != (longlong *)0x0) {
      (**(code **)(*local_188[0] + 0x38))();
    }
    particle_parse_emitter_overrides(*(undefined8 *)(param_1 + 0x48),pcVar10);
    local_98 = rglString_base::vftable;
    local_138 = rglString_base::vftable;
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x38))(plVar9);
    }
  }
  return;
LAB_1802f2d19:
  puVar2 = (undefined8 *)puVar2[6];
  goto LAB_1802f2c30;
}




/* FUN_1802f3070 @ 0x1802f3070 */

void FUN_1802f3070(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4,int param_5
                  )

{
  longlong **pplVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  bool bVar6;
  longlong *local_res8;
  longlong *local_res20;
  uint uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  
  uVar8 = 0xfffffffffffffffe;
  plVar5 = (longlong *)0x0;
  if (param_4 == 0) {
    local_res8 = (longlong *)0x0;
    pplVar1 = &local_res8;
    uVar4 = 2;
    uVar7 = 2;
  }
  else {
    pplVar1 = (longlong **)FUN_18021f580(param_4,&local_res20,param_3,param_4,0,0xfffffffffffffffe);
    uVar4 = 1;
    uVar7 = 1;
    plVar5 = *pplVar1;
  }
  *pplVar1 = (longlong *)0x0;
  plVar9 = plVar5;
  if ((uVar4 & 2) != 0) {
    uVar4 = uVar4 & 0xfffffffd;
    uVar7 = uVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  if ((uVar4 & 1) != 0) {
    uVar7 = uVar4 & 0xfffffffe;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
  }
  if (plVar5 == *(longlong **)(param_1 + 0x48)) goto LAB_1802f31d7;
  lVar2 = FUN_18072b500(param_2,1,PTR_s_particle_system_instanced_compon_180a74160);
  if (plVar5 == (longlong *)0x0) {
LAB_1802f316b:
    bVar6 = true;
    lVar3 = *(longlong *)(param_1 + 0x48);
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x48);
    if ((*(longlong *)(plVar5[2] + 0xc) != *(longlong *)(*(longlong *)(lVar3 + 0x10) + 0xc)) ||
       (*(longlong *)(plVar5[2] + 0x14) != *(longlong *)(*(longlong *)(lVar3 + 0x10) + 0x14)))
    goto LAB_1802f316b;
    bVar6 = param_4 == 0;
  }
  particle_serialize_effect(lVar3,param_2,lVar2,bVar6,uVar7,uVar8,plVar9);
  if ((*(longlong *)(lVar2 + 0x30) != 0) || (*(longlong *)(lVar2 + 0x40) != 0)) {
    if (param_5 != 0) {
      FUN_18072cba0(param_2,lVar2,&DAT_180afaf70);
    }
    if (*(longlong *)(param_3 + 0x30) == 0) {
      *(undefined8 *)(lVar2 + 0x50) = 0;
      *(longlong *)(param_3 + 0x30) = lVar2;
    }
    else {
      *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(param_3 + 0x38);
      *(longlong *)(*(longlong *)(param_3 + 0x38) + 0x58) = lVar2;
    }
    *(longlong *)(param_3 + 0x38) = lVar2;
    *(longlong *)(lVar2 + 0x20) = param_3;
    *(undefined8 *)(lVar2 + 0x58) = 0;
  }
LAB_1802f31d7:
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  return;
}




/* FUN_1802f3200 @ 0x1802f3200 */

undefined8 * FUN_1802f3200(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
  undefined8 uVar17;
  longlong *plVar18;
  longlong **pplVar19;
  longlong *local_res8;
  undefined8 *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  
  local_res10 = param_2;
  uVar17 = crash_write_dump(DAT_180d9d9a8,0x168,8,3,0,0xfffffffffffffffe);
  plVar18 = (longlong *)FUN_1802f17e0(uVar17);
  local_res18 = plVar18;
  if (plVar18 != (longlong *)0x0) {
    (**(code **)(*plVar18 + 0x28))(plVar18);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  uVar5 = *(undefined4 *)(param_1 + 0x60);
  uVar6 = *(undefined4 *)(param_1 + 100);
  uVar7 = *(undefined4 *)(param_1 + 0x68);
  uVar8 = *(undefined4 *)(param_1 + 0x6c);
  uVar9 = *(undefined4 *)(param_1 + 0x70);
  uVar10 = *(undefined4 *)(param_1 + 0x74);
  uVar11 = *(undefined4 *)(param_1 + 0x78);
  uVar12 = *(undefined4 *)(param_1 + 0x7c);
  uVar13 = *(undefined4 *)(param_1 + 0x80);
  uVar14 = *(undefined4 *)(param_1 + 0x84);
  uVar15 = *(undefined4 *)(param_1 + 0x88);
  uVar16 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(plVar18 + 10) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((longlong)plVar18 + 0x54) = uVar2;
  *(undefined4 *)(plVar18 + 0xb) = uVar3;
  *(undefined4 *)((longlong)plVar18 + 0x5c) = uVar4;
  *(undefined4 *)(plVar18 + 0xc) = uVar5;
  *(undefined4 *)((longlong)plVar18 + 100) = uVar6;
  *(undefined4 *)(plVar18 + 0xd) = uVar7;
  *(undefined4 *)((longlong)plVar18 + 0x6c) = uVar8;
  *(undefined4 *)(plVar18 + 0xe) = uVar9;
  *(undefined4 *)((longlong)plVar18 + 0x74) = uVar10;
  *(undefined4 *)(plVar18 + 0xf) = uVar11;
  *(undefined4 *)((longlong)plVar18 + 0x7c) = uVar12;
  *(undefined4 *)(plVar18 + 0x10) = uVar13;
  *(undefined4 *)((longlong)plVar18 + 0x84) = uVar14;
  *(undefined4 *)(plVar18 + 0x11) = uVar15;
  *(undefined4 *)((longlong)plVar18 + 0x8c) = uVar16;
  if (plVar18 + 0x22 != (longlong *)(param_1 + 0x110)) {
    FUN_18019f070(plVar18 + 0x22,*(longlong *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x118));
  }
  *(undefined1 *)((longlong)plVar18 + 0x159) = *(undefined1 *)(param_1 + 0x159);
  *(undefined4 *)((longlong)plVar18 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)((longlong)plVar18 + 0x164) = *(undefined1 *)(param_1 + 0x164);
  plVar1 = *(longlong **)(param_1 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    local_res20 = &local_res8;
    if ((int)plVar1[0xe] == 0) {
      pplVar19 = (longlong **)particle_update_effect(plVar1,&local_res8);
    }
    else {
      local_res8 = plVar1;
      (**(code **)(*plVar1 + 0x28))();
      pplVar19 = &local_res8;
    }
    FUN_1802f3330(plVar18,pplVar19);
  }
  *param_2 = plVar18;
  (**(code **)(*plVar18 + 0x28))(plVar18);
  (**(code **)(*plVar18 + 0x38))(plVar18);
  return param_2;
}




/* FUN_1802f3330 @ 0x1802f3330 */

void FUN_1802f3330(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  FUN_1802f3c70();
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x48);
  *(longlong **)(param_1 + 0x48) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x158) = 1;
  if (*(longlong *)(param_1 + 0x130) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  }
  else {
    particle_format_name(param_1);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* particle_format_name @ 0x1802f33d0 */

void particle_format_name(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  longlong lVar15;
  longlong local_res18;
  ulonglong local_res20;
  undefined4 uVar16;
  float local_a0 [2];
  longlong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  float local_80;
  float *local_78;
  undefined8 local_70;
  longlong *local_68;
  undefined8 local_60;
  longlong *local_58;
  longlong *local_50;
  
  local_60 = 0xfffffffffffffffe;
  iVar14 = 0;
  uVar16 = 0;
  if (*(longlong *)(param_1 + 0x130) != 0) {
    plVar1 = (longlong *)(param_1 + 0x138);
    lVar15 = *(longlong *)(param_1 + 0x140);
    lVar7 = *plVar1;
    if (lVar7 != lVar15) {
      do {
        FUN_1803078b0();
        lVar7 = lVar7 + 0x28;
      } while (lVar7 != lVar15);
      lVar7 = *plVar1;
    }
    *(longlong *)(param_1 + 0x140) = lVar7;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar10 = *(int *)(param_1 + 0x3c);
    if (iVar10 == -1) {
      iVar10 = *(int *)(DAT_180d91da8 + 0xb60);
    }
    lVar15 = *(longlong *)(param_1 + 0x48);
    local_res20 = (ulonglong)
                  (int)((*(longlong *)(lVar15 + 0x90) - *(longlong *)(lVar15 + 0x88)) / 0x28);
    if ((ulonglong)((*(longlong *)(param_1 + 0x148) - *plVar1) / 0x28) < local_res20) {
      FUN_180305ae0(plVar1,local_res20,lVar15,local_res20,uVar16);
      lVar15 = *(longlong *)(param_1 + 0x48);
    }
    if (0 < (longlong)local_res20) {
      local_res18 = 0;
      do {
        lVar7 = 0;
        local_78 = (float *)&local_98;
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        local_80 = 4.2039e-45;
        local_a0[0] = *(float *)(local_res18 + *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x88));
        local_a0[0] = local_a0[0] * local_a0[0];
        lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x88);
        if (((ulonglong)(longlong)iVar14 <
             (ulonglong)((*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x90) - lVar15) / 0x28)) &&
           (iVar6 = (int)(*(longlong *)(local_res18 + 0x10 + lVar15) -
                          *(longlong *)(local_res18 + 8 + lVar15) >> 3), iVar6 != 0)) {
          pfVar8 = (float *)(longlong)iVar6;
          local_78 = pfVar8;
          FUN_1802fd700(&local_98,pfVar8);
          if (0 < (longlong)pfVar8) {
            do {
              plVar1 = *(longlong **)
                        (*(longlong *)
                          (local_res18 + 8 + *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x88)) +
                        lVar7 * 8);
              local_58 = plVar1;
              if (plVar1 != (longlong *)0x0) {
                (**(code **)(*plVar1 + 0x28))(plVar1);
              }
              uVar16 = 0;
              local_68 = plVar1;
              if (plVar1 != (longlong *)0x0) {
                (**(code **)(*plVar1 + 0x38))(plVar1);
              }
              if ((((char)plVar1[0x10] == -1) || ((char)plVar1[0x10] <= iVar10)) &&
                 ((*(char *)((longlong)plVar1 + 0x81) == -1 ||
                  (iVar10 <= *(char *)((longlong)plVar1 + 0x81))))) {
                local_70 = 0;
                if (uStack_90 < local_88) {
                  FUN_1802f7120(uStack_90,*(undefined8 *)(param_1 + 0x130),plVar1,0);
                  uStack_90 = uStack_90 + 0x98;
                }
                else {
                  FUN_180305e30(&local_98,param_1 + 0x130,&local_68,&local_70,uVar16);
                }
                uVar4 = uStack_90;
                FUN_1802f7760(uStack_90 - 0x98,param_1 + 0x110);
                lVar15 = *(longlong *)(uVar4 - 0x78);
                puVar11 = *(undefined1 **)(*(longlong *)(uVar4 - 0x80) + 0x50);
                puVar13 = &DAT_180a6d643;
                if (puVar11 != (undefined1 *)0x0) {
                  puVar13 = puVar11;
                }
                plVar1 = *(longlong **)(param_1 + 0x48);
                local_50 = plVar1;
                if (plVar1 != (longlong *)0x0) {
                  (**(code **)(*plVar1 + 0x28))(plVar1);
                }
                puVar11 = &DAT_180a6d643;
                if ((undefined1 *)plVar1[10] != (undefined1 *)0x0) {
                  puVar11 = (undefined1 *)plVar1[10];
                }
                FUN_180723470(lVar15 + 0x80,"%s::%s",puVar11,puVar13,2);
                uVar16 = 0;
                if (plVar1 != (longlong *)0x0) {
                  (**(code **)(*plVar1 + 0x38))(plVar1);
                }
                iVar6 = (int)((*(longlong *)(uVar4 - 0x60) - *(longlong *)(uVar4 - 0x68)) / 0x88);
                lVar15 = (longlong)iVar6;
                if (0 < iVar6) {
                  lVar9 = 0;
                  do {
                    lVar3 = *(longlong *)(lVar9 + *(longlong *)(uVar4 - 0x68));
                    puVar11 = *(undefined1 **)(*(longlong *)(lVar3 + 0x48) + 0x50);
                    puVar13 = &DAT_180a6d643;
                    if (puVar11 != (undefined1 *)0x0) {
                      puVar13 = puVar11;
                    }
                    puVar11 = *(undefined1 **)(*(longlong *)(uVar4 - 0x78) + 0x88);
                    puVar12 = &DAT_180a6d643;
                    if (puVar11 != (undefined1 *)0x0) {
                      puVar12 = puVar11;
                    }
                    FUN_180723470(lVar3 + 0x80,"%s::%s",puVar12,puVar13,uVar16);
                    lVar9 = lVar9 + 0x88;
                    lVar15 = lVar15 + -1;
                  } while (lVar15 != 0);
                }
              }
              lVar7 = lVar7 + 1;
            } while (lVar7 < (longlong)local_78);
          }
          lVar15 = (longlong)(uStack_90 - local_98) >> 0x3f;
          if ((longlong)(uStack_90 - local_98) / 0x98 + lVar15 != lVar15) {
            pfVar8 = *(float **)(param_1 + 0x140);
            if (pfVar8 < *(float **)(param_1 + 0x148)) {
              *pfVar8 = local_a0[0];
              local_78 = pfVar8 + 2;
              local_78[0] = 0.0;
              local_78[1] = 0.0;
              pfVar8[4] = 0.0;
              pfVar8[5] = 0.0;
              pfVar8[6] = 0.0;
              pfVar8[7] = 0.0;
              pfVar8[8] = local_80;
              lVar15 = *(longlong *)local_78;
              *(longlong *)local_78 = local_98;
              uVar4 = *(ulonglong *)(pfVar8 + 4);
              *(ulonglong *)(pfVar8 + 4) = uStack_90;
              uVar5 = *(ulonglong *)(pfVar8 + 6);
              *(ulonglong *)(pfVar8 + 6) = local_88;
              fVar2 = pfVar8[8];
              pfVar8[8] = local_80;
              *(longlong *)(param_1 + 0x140) = *(longlong *)(param_1 + 0x140) + 0x28;
              local_98 = lVar15;
              uStack_90 = uVar4;
              local_88 = uVar5;
              local_80 = fVar2;
            }
            else {
              FUN_180305c40(param_1 + 0x138,local_a0);
            }
          }
        }
        else {
          FUN_1802fd8a0(param_1 + 0x138,local_a0);
        }
        FUN_1803078b0(&local_98);
        iVar14 = iVar14 + 1;
        local_res18 = local_res18 + 0x28;
        local_res20 = local_res20 - 1;
      } while (local_res20 != 0);
      lVar15 = *(longlong *)(param_1 + 0x48);
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar15 + 0x40);
  }
  return;
}




/* FUN_1802f38b0 @ 0x1802f38b0 */

void FUN_1802f38b0(void)

{
  FUN_1803078b0();
  return;
}




/* FUN_1802f38e0 @ 0x1802f38e0 */

ulonglong FUN_1802f38e0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  
  uVar2 = *(ulonglong *)(param_1 + 0x48);
  if (*(char *)(uVar2 + 0x3c) == '\0') {
    lVar5 = *(longlong *)(param_1 + 0x138);
    lVar4 = *(longlong *)(param_1 + 0x140) - lVar5;
    lVar1 = lVar4 >> 0x3f;
    uVar2 = -lVar1;
    if (lVar4 / 0x28 + lVar1 != lVar1) {
      pcVar6 = *(char **)(lVar5 + 8 + (ulonglong)*(uint *)(param_1 + 0x38) * 0x28);
      lVar5 = *(longlong *)(lVar5 + 0x10 + (ulonglong)*(uint *)(param_1 + 0x38) * 0x28) -
              (longlong)pcVar6;
      uVar2 = -(lVar5 >> 0x3f);
      iVar3 = (int)(lVar5 / 0x98) + (int)(lVar5 >> 0x3f) + (int)uVar2;
      if (0 < iVar3) {
        uVar2 = 0;
        do {
          if (*pcVar6 != '\0') goto LAB_1802f3968;
          uVar2 = uVar2 + 1;
          pcVar6 = pcVar6 + 0x98;
        } while ((longlong)uVar2 < (longlong)iVar3);
      }
    }
    return uVar2 & 0xffffffffffffff00;
  }
LAB_1802f3968:
  return CONCAT71((int7)(uVar2 >> 8),1);
}




/* FUN_1802f3970 @ 0x1802f3970 */

void FUN_1802f3970(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((*(byte *)(*(longlong *)(param_1 + 0x28) + 0x311) & 1) == 0) {
    if (*(int *)(*(longlong *)(param_1 + 0x48) + 0x70) == 2) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x70) = 0;
    }
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x48);
    if (*(int *)(lVar1 + 0x70) == 0) {
      plVar2 = *(longlong **)(lVar1 + 0x68);
      local_res8 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      uVar4 = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      if ((int)plVar2[0xe] == 1) {
        particle_update_effect(*(undefined8 *)(param_1 + 0x48),&local_res8,param_3,param_4,uVar4,uVar5);
        plVar3 = local_res8;
        local_res18 = &local_res10;
        local_res10 = plVar2;
        (**(code **)(*plVar2 + 0x28))(plVar2);
        FUN_1803077e0(plVar3,&local_res10);
        *(undefined4 *)(local_res8 + 0xe) = 2;
        uVar5 = *(undefined8 *)(param_1 + 0x48);
        local_res18 = &local_res10;
        local_res10 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        FUN_1803077e0(uVar5,&local_res10);
        local_res18 = &local_res10;
        local_res10 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        FUN_1802f3330(param_1,&local_res10);
      }
      else {
        if ((int)plVar2[0xe] != 2) {
          return;
        }
        plVar2 = (longlong *)plVar2[0xd];
        local_res10 = plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        uVar4 = 0;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
        }
        particle_update_effect(*(undefined8 *)(param_1 + 0x48),&local_res8,param_3,param_4,uVar4,uVar5);
        plVar3 = local_res8;
        local_res18 = &local_res10;
        local_res10 = plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        FUN_1803077e0(plVar3,&local_res10);
        *(undefined4 *)(local_res8 + 0xe) = 2;
        uVar5 = *(undefined8 *)(param_1 + 0x48);
        local_res18 = &local_res10;
        local_res10 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        FUN_1803077e0(uVar5,&local_res10);
        local_res18 = &local_res10;
        local_res10 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))();
        }
        FUN_1802f3330(param_1,&local_res10);
      }
    }
    else {
      if (*(int *)(lVar1 + 0x70) != 2) {
        return;
      }
      plVar2 = *(longlong **)(lVar1 + 0x68);
      local_res10 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      uVar4 = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      particle_update_effect(*(undefined8 *)(param_1 + 0x48),&local_res8,param_3,param_4,uVar4,uVar5);
      plVar3 = local_res8;
      local_res18 = &local_res10;
      local_res10 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      FUN_1803077e0(plVar3,&local_res10);
      *(undefined4 *)(local_res8 + 0xe) = 2;
      local_res18 = &local_res10;
      local_res10 = local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      FUN_1802f3330(param_1,&local_res10);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
      return;
    }
  }
  return;
}




/* FUN_1802f3c40 @ 0x1802f3c40 */

byte FUN_1802f3c40(longlong param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 0x164) != '\0') {
    return 0;
  }
  bVar1 = FUN_1802f38e0();
  return bVar1 ^ 1;
}




/* FUN_1802f3c60 @ 0x1802f3c60 */

void FUN_1802f3c60(longlong param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x159) = param_2;
  return;
}




/* FUN_1802f3c70 @ 0x1802f3c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802f3c70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x50) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x60) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  uVar6 = _UNK_180ae269c;
  uVar5 = _UNK_180ae2698;
  uVar4 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0x70) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0x74) = uVar4;
  *(undefined4 *)(param_1 + 0x78) = uVar5;
  *(undefined4 *)(param_1 + 0x7c) = uVar6;
  uVar7 = _UNK_180ae26ac;
  uVar6 = _UNK_180ae26a8;
  uVar5 = _UNK_180ae26a4;
  uVar4 = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x80) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  *(undefined4 *)(param_1 + 0x88) = uVar6;
  *(undefined4 *)(param_1 + 0x8c) = uVar7;
  *(undefined4 *)(param_1 + 0x160) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x158) = 1;
  *(undefined2 *)(param_1 + 0x15b) = 0;
  plVar1 = *(longlong **)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1,uVar4,param_3,param_4,0xfffffffffffffffe);
  }
  iVar2 = (int)((*(longlong *)(param_1 + 0x140) - *(longlong *)(param_1 + 0x138)) / 0x28);
  lVar11 = (longlong)iVar2;
  if (0 < iVar2) {
    lVar9 = 0;
    do {
      uVar10 = (*(longlong *)(*(longlong *)(param_1 + 0x138) + 0x10 + lVar9) -
               *(longlong *)(*(longlong *)(param_1 + 0x138) + 8 + lVar9)) / 0x98;
      if (0 < (int)uVar10) {
        lVar8 = 0;
        uVar10 = uVar10 & 0xffffffff;
        do {
          FUN_1802f75f0(*(longlong *)(*(longlong *)(param_1 + 0x138) + 8 + lVar9) + lVar8);
          lVar8 = lVar8 + 0x98;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      lVar9 = lVar9 + 0x28;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  return;
}




/* FUN_1802f3dd0 @ 0x1802f3dd0 */

ulonglong FUN_1802f3dd0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x140) - *(longlong *)(param_1 + 0x138);
  plVar2 = (longlong *)-(lVar3 >> 0x3f);
  iVar5 = (int)(lVar3 / 0x28) + (int)(lVar3 >> 0x3f) + (int)plVar2;
  if (0 < iVar5) {
    plVar7 = (longlong *)(*(longlong *)(param_1 + 0x138) + 8);
    lVar3 = 0;
    do {
      lVar10 = 0;
      lVar4 = plVar7[1] - *plVar7;
      plVar2 = (longlong *)-(lVar4 >> 0x3f);
      iVar6 = (int)(lVar4 / 0x98) + (int)(lVar4 >> 0x3f) + (int)plVar2;
      if (0 < iVar6) {
        plVar9 = (longlong *)(*plVar7 + 0x20);
        do {
          plVar2 = (longlong *)(*plVar9 + 0x58);
          if (*(longlong *)(*plVar9 + 0x60) - *plVar2 >> 7 != 0) {
LAB_1802f3f21:
            return CONCAT71((int7)((ulonglong)plVar2 >> 8),1);
          }
          plVar8 = (longlong *)plVar9[2];
          iVar1 = (int)((plVar9[3] - (longlong)plVar8) / 0x88);
          plVar2 = (longlong *)0x0;
          if (0 < iVar1) {
            do {
              if (*(longlong *)(*plVar8 + 0x60) - *(longlong *)(*plVar8 + 0x58) >> 7 != 0)
              goto LAB_1802f3f21;
              plVar2 = (longlong *)((longlong)plVar2 + 1);
              plVar8 = plVar8 + 0x11;
            } while ((longlong)plVar2 < (longlong)iVar1);
          }
          lVar10 = lVar10 + 1;
          plVar9 = plVar9 + 0x13;
        } while (lVar10 < iVar6);
      }
      lVar3 = lVar3 + 1;
      plVar7 = plVar7 + 5;
    } while (lVar3 < iVar5);
  }
  return (ulonglong)plVar2 & 0xffffffffffffff00;
}




/* particle_parse_billboard_type @ 0x1802f3f30 */

int particle_parse_billboard_type(longlong param_1)

{
  char *_Str1;
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x10) == 3) {
    lVar1 = 0;
    while (lVar3 = lVar1, *(char *)(*(longlong *)(param_1 + 8) + lVar3) == (&DAT_180af9c58)[lVar3])
    {
      lVar1 = lVar3 + 1;
      if (lVar3 + 1 == 4) {
        return (int)lVar3 + -2;
      }
    }
  }
  _Str1 = *(char **)(param_1 + 8);
  if ((*(int *)(param_1 + 0x10) == 8) && (iVar2 = strcmp(_Str1,"multiply"), iVar2 == 0)) {
    return 0;
  }
  pcVar4 = "";
  if (_Str1 != (char *)0x0) {
    pcVar4 = _Str1;
  }
  FUN_180722320("Unknown particle billboard type %s",pcVar4);
  return 0;
}




/* particle_parse_emit_volume_type @ 0x1802f3fc0 */

int particle_parse_emit_volume_type(longlong param_1)

{
  int iVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar1 = *(int *)(param_1 + 0x10);
  lVar3 = 0;
  if (iVar1 == 3) {
    lVar5 = lVar3;
    while (lVar6 = lVar5 + 1,
          *(char *)(*(longlong *)(param_1 + 8) + lVar5) == (&DAT_180af9d38)[lVar5]) {
      lVar5 = lVar6;
      if (lVar6 == 4) {
        return 0;
      }
    }
  }
  if (iVar1 == 6) {
    lVar5 = lVar3;
    while (lVar6 = lVar5, *(char *)(*(longlong *)(param_1 + 8) + lVar6) == "sphere"[lVar6]) {
      lVar5 = lVar6 + 1;
      if (lVar6 + 1 == 7) {
        return (int)lVar6 + -5;
      }
    }
  }
  puVar2 = *(undefined1 **)(param_1 + 8);
  if (iVar1 == 4) {
    do {
      lVar5 = lVar3;
      if (puVar2[lVar5] != (&DAT_180af9d1c)[lVar5]) goto LAB_1802f4064;
      lVar3 = lVar5 + 1;
    } while (lVar5 + 1 != 5);
    if (puVar2[lVar5] == (&DAT_180af9d1c)[lVar5]) {
      return (int)lVar5 + -2;
    }
  }
LAB_1802f4064:
  puVar4 = &DAT_180a6d643;
  if (puVar2 != (undefined1 *)0x0) {
    puVar4 = puVar2;
  }
  FUN_180722320("Unknown particle emitter volume type %s",puVar4);
  return 0;
}




/* particle_parse_billboard_rotation_type @ 0x1802f4090 */

undefined4 particle_parse_billboard_rotation_type(longlong param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if ((((iVar3 == 2) && (pcVar1 = *(char **)(param_1 + 8), *pcVar1 == DAT_180af9cf0)) &&
      (pcVar1[1] == DAT_180af9cf1)) && (pcVar1[2] == DAT_180af9cf2)) {
    return 2;
  }
  if (iVar3 == 4) {
    lVar4 = 0;
    while (lVar5 = lVar4 + 1,
          *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180aee4e4)[lVar4]) {
      lVar4 = lVar5;
      if (lVar5 == 5) {
        return 0;
      }
    }
  }
  if (((iVar3 != 2) || (pcVar1 = *(char **)(param_1 + 8), *pcVar1 != DAT_180af9cf4)) ||
     ((pcVar1[1] != DAT_180af9cf5 || (pcVar1[2] != DAT_180af9cf6)))) {
    if (iVar3 == 0x18) {
      iVar2 = strcmp(*(char **)(param_1 + 8),"turn_to_velocity_forward");
      if (iVar2 == 0) {
        return 3;
      }
    }
    pcVar1 = *(char **)(param_1 + 8);
    if (iVar3 == 0x15) {
      iVar3 = strcmp(pcVar1,"turn_to_velocity_side");
      if (iVar3 == 0) {
        return 4;
      }
    }
    pcVar6 = "";
    if (pcVar1 != (char *)0x0) {
      pcVar6 = pcVar1;
    }
    FUN_180722320("Unknown particle billboard type %s",pcVar6);
  }
  return 1;
}




/* FUN_1802f41c0 @ 0x1802f41c0 */

void FUN_1802f41c0(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  vector_clear_pointers(param_1 + 0x110);
  if (param_2[1] - *param_2 >> 3 != 0) {
    FUN_180306340(param_1 + 0x110,*(undefined8 *)(param_1 + 0x118));
    iVar1 = (int)((*(longlong *)(param_1 + 0x140) - *(longlong *)(param_1 + 0x138)) / 0x28);
    lVar5 = (longlong)iVar1;
    if (0 < iVar1) {
      lVar3 = 0;
      do {
        uVar4 = (*(longlong *)(lVar3 + 0x10 + *(longlong *)(param_1 + 0x138)) -
                *(longlong *)(lVar3 + 8 + *(longlong *)(param_1 + 0x138))) / 0x98;
        if (0 < (int)uVar4) {
          lVar2 = 0;
          uVar4 = uVar4 & 0xffffffff;
          do {
            FUN_1802f7760(*(longlong *)(lVar3 + 8 + *(longlong *)(param_1 + 0x138)) + lVar2,param_2)
            ;
            lVar2 = lVar2 + 0x98;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        lVar3 = lVar3 + 0x28;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  return;
}




/* FUN_1802f42e0 @ 0x1802f42e0 */

void FUN_1802f42e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((*(longlong *)(param_1 + 0x48) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x10) == *(longlong *)(DAT_180d91df0 + 0xd0))) {
    *(undefined1 *)(param_1 + 0x159) = 0;
  }
  if (*(longlong *)(param_1 + 0x130) != param_2) {
    lVar1 = *(longlong *)(param_1 + 0x140);
    lVar2 = *(longlong *)(param_1 + 0x138);
    if (lVar2 != lVar1) {
      do {
        FUN_1803078b0();
        lVar2 = lVar2 + 0x28;
      } while (lVar2 != lVar1);
      lVar2 = *(longlong *)(param_1 + 0x138);
    }
    *(longlong *)(param_1 + 0x140) = lVar2;
    *(longlong *)(param_1 + 0x130) = param_2;
  }
  return;
}




/* FUN_1802f4380 @ 0x1802f4380 */

void FUN_1802f4380(longlong param_1,longlong param_2)

{
  *(longlong *)(param_1 + 0x28) = param_2;
  if (param_2 != 0) {
    if (((*(byte *)(param_2 + 0x311) & 1) != 0) &&
       (*(int *)(*(longlong *)(param_1 + 0x48) + 0x70) == 0)) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x70) = 2;
    }
    FUN_1802f42e0(param_1,*(undefined8 *)(param_2 + 0x20));
    return;
  }
  FUN_1802f42e0();
  return;
}




/* FUN_1802f43c0 @ 0x1802f43c0 */

void FUN_1802f43c0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  
  if ((param_2 != 0) && (*(longlong *)(param_2 + 0x48) != *(longlong *)(param_1 + 0x48))) {
    particle_update_effect(*(longlong *)(param_2 + 0x48),&local_res18,param_3,param_4,0xfffffffffffffffe);
    local_res20 = &local_res10;
    local_res10 = local_res18;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x28))();
    }
    FUN_1802f3330(param_1,&local_res10);
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
  }
  return;
}




/* thunk_FUN_1802f33d0 @ 0x1802f4430 */

void thunk_FUN_1802f33d0(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  float *pfVar8;
  longlong lVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  longlong lVar15;
  longlong lStackX_18;
  ulonglong uStackX_20;
  undefined4 uVar16;
  float afStack_a0 [2];
  longlong lStack_98;
  ulonglong uStack_90;
  ulonglong uStack_88;
  float fStack_80;
  float *pfStack_78;
  undefined8 uStack_70;
  longlong *plStack_68;
  undefined8 uStack_60;
  longlong *plStack_58;
  longlong *plStack_50;
  
  uStack_60 = 0xfffffffffffffffe;
  iVar14 = 0;
  uVar16 = 0;
  if (*(longlong *)(param_1 + 0x130) != 0) {
    plVar1 = (longlong *)(param_1 + 0x138);
    lVar15 = *(longlong *)(param_1 + 0x140);
    lVar7 = *plVar1;
    if (lVar7 != lVar15) {
      do {
        FUN_1803078b0();
        lVar7 = lVar7 + 0x28;
      } while (lVar7 != lVar15);
      lVar7 = *plVar1;
    }
    *(longlong *)(param_1 + 0x140) = lVar7;
    *(undefined4 *)(param_1 + 0x38) = 0;
    iVar10 = *(int *)(param_1 + 0x3c);
    if (iVar10 == -1) {
      iVar10 = *(int *)(DAT_180d91da8 + 0xb60);
    }
    lVar15 = *(longlong *)(param_1 + 0x48);
    uStackX_20 = (ulonglong)
                 (int)((*(longlong *)(lVar15 + 0x90) - *(longlong *)(lVar15 + 0x88)) / 0x28);
    if ((ulonglong)((*(longlong *)(param_1 + 0x148) - *plVar1) / 0x28) < uStackX_20) {
      FUN_180305ae0(plVar1,uStackX_20,lVar15,uStackX_20,uVar16);
      lVar15 = *(longlong *)(param_1 + 0x48);
    }
    if (0 < (longlong)uStackX_20) {
      lStackX_18 = 0;
      do {
        lVar7 = 0;
        pfStack_78 = (float *)&lStack_98;
        lStack_98 = 0;
        uStack_90 = 0;
        uStack_88 = 0;
        fStack_80 = 4.2039e-45;
        afStack_a0[0] = *(float *)(lStackX_18 + *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x88))
        ;
        afStack_a0[0] = afStack_a0[0] * afStack_a0[0];
        lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x88);
        if (((ulonglong)(longlong)iVar14 <
             (ulonglong)((*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x90) - lVar15) / 0x28)) &&
           (iVar6 = (int)(*(longlong *)(lStackX_18 + 0x10 + lVar15) -
                          *(longlong *)(lStackX_18 + 8 + lVar15) >> 3), iVar6 != 0)) {
          pfVar8 = (float *)(longlong)iVar6;
          pfStack_78 = pfVar8;
          FUN_1802fd700(&lStack_98,pfVar8);
          if (0 < (longlong)pfVar8) {
            do {
              plVar1 = *(longlong **)
                        (*(longlong *)
                          (lStackX_18 + 8 + *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x88)) +
                        lVar7 * 8);
              plStack_58 = plVar1;
              if (plVar1 != (longlong *)0x0) {
                (**(code **)(*plVar1 + 0x28))(plVar1);
              }
              uVar16 = 0;
              plStack_68 = plVar1;
              if (plVar1 != (longlong *)0x0) {
                (**(code **)(*plVar1 + 0x38))(plVar1);
              }
              if ((((char)plVar1[0x10] == -1) || ((char)plVar1[0x10] <= iVar10)) &&
                 ((*(char *)((longlong)plVar1 + 0x81) == -1 ||
                  (iVar10 <= *(char *)((longlong)plVar1 + 0x81))))) {
                uStack_70 = 0;
                if (uStack_90 < uStack_88) {
                  FUN_1802f7120(uStack_90,*(undefined8 *)(param_1 + 0x130),plVar1,0);
                  uStack_90 = uStack_90 + 0x98;
                }
                else {
                  FUN_180305e30(&lStack_98,param_1 + 0x130,&plStack_68,&uStack_70,uVar16);
                }
                uVar4 = uStack_90;
                FUN_1802f7760(uStack_90 - 0x98,param_1 + 0x110);
                lVar15 = *(longlong *)(uVar4 - 0x78);
                puVar11 = *(undefined1 **)(*(longlong *)(uVar4 - 0x80) + 0x50);
                puVar13 = &DAT_180a6d643;
                if (puVar11 != (undefined1 *)0x0) {
                  puVar13 = puVar11;
                }
                plVar1 = *(longlong **)(param_1 + 0x48);
                plStack_50 = plVar1;
                if (plVar1 != (longlong *)0x0) {
                  (**(code **)(*plVar1 + 0x28))(plVar1);
                }
                puVar11 = &DAT_180a6d643;
                if ((undefined1 *)plVar1[10] != (undefined1 *)0x0) {
                  puVar11 = (undefined1 *)plVar1[10];
                }
                FUN_180723470(lVar15 + 0x80,"%s::%s",puVar11,puVar13,2);
                uVar16 = 0;
                if (plVar1 != (longlong *)0x0) {
                  (**(code **)(*plVar1 + 0x38))(plVar1);
                }
                iVar6 = (int)((*(longlong *)(uVar4 - 0x60) - *(longlong *)(uVar4 - 0x68)) / 0x88);
                lVar15 = (longlong)iVar6;
                if (0 < iVar6) {
                  lVar9 = 0;
                  do {
                    lVar3 = *(longlong *)(lVar9 + *(longlong *)(uVar4 - 0x68));
                    puVar11 = *(undefined1 **)(*(longlong *)(lVar3 + 0x48) + 0x50);
                    puVar13 = &DAT_180a6d643;
                    if (puVar11 != (undefined1 *)0x0) {
                      puVar13 = puVar11;
                    }
                    puVar11 = *(undefined1 **)(*(longlong *)(uVar4 - 0x78) + 0x88);
                    puVar12 = &DAT_180a6d643;
                    if (puVar11 != (undefined1 *)0x0) {
                      puVar12 = puVar11;
                    }
                    FUN_180723470(lVar3 + 0x80,"%s::%s",puVar12,puVar13,uVar16);
                    lVar9 = lVar9 + 0x88;
                    lVar15 = lVar15 + -1;
                  } while (lVar15 != 0);
                }
              }
              lVar7 = lVar7 + 1;
            } while (lVar7 < (longlong)pfStack_78);
          }
          lVar15 = (longlong)(uStack_90 - lStack_98) >> 0x3f;
          if ((longlong)(uStack_90 - lStack_98) / 0x98 + lVar15 != lVar15) {
            pfVar8 = *(float **)(param_1 + 0x140);
            if (pfVar8 < *(float **)(param_1 + 0x148)) {
              *pfVar8 = afStack_a0[0];
              pfStack_78 = pfVar8 + 2;
              pfStack_78[0] = 0.0;
              pfStack_78[1] = 0.0;
              pfVar8[4] = 0.0;
              pfVar8[5] = 0.0;
              pfVar8[6] = 0.0;
              pfVar8[7] = 0.0;
              pfVar8[8] = fStack_80;
              lVar15 = *(longlong *)pfStack_78;
              *(longlong *)pfStack_78 = lStack_98;
              uVar4 = *(ulonglong *)(pfVar8 + 4);
              *(ulonglong *)(pfVar8 + 4) = uStack_90;
              uVar5 = *(ulonglong *)(pfVar8 + 6);
              *(ulonglong *)(pfVar8 + 6) = uStack_88;
              fVar2 = pfVar8[8];
              pfVar8[8] = fStack_80;
              *(longlong *)(param_1 + 0x140) = *(longlong *)(param_1 + 0x140) + 0x28;
              lStack_98 = lVar15;
              uStack_90 = uVar4;
              uStack_88 = uVar5;
              fStack_80 = fVar2;
            }
            else {
              FUN_180305c40(param_1 + 0x138,afStack_a0);
            }
          }
        }
        else {
          FUN_1802fd8a0(param_1 + 0x138,afStack_a0);
        }
        FUN_1803078b0(&lStack_98);
        iVar14 = iVar14 + 1;
        lStackX_18 = lStackX_18 + 0x28;
        uStackX_20 = uStackX_20 - 1;
      } while (uStackX_20 != 0);
      lVar15 = *(longlong *)(param_1 + 0x48);
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar15 + 0x40);
  }
  return;
}




/* FUN_1802f4440 @ 0x1802f4440 */

void FUN_1802f4440(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  float fVar9;
  float in_XMM1_Da;
  float fVar10;
  undefined1 local_c8 [64];
  undefined1 local_88 [112];
  
  if (*param_1 != '\0') {
    fVar9 = in_XMM1_Da + *(float *)(param_1 + 4);
    *(float *)(param_1 + 4) = fVar9;
    if (*(float *)(param_1 + 0x14) <= fVar9 && fVar9 != *(float *)(param_1 + 0x14)) {
      if (*(int *)(param_1 + 0x90) != *(int *)(*(longlong *)(param_1 + 0x18) + 0x30)) {
        *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x4c8) + 0x18d0) = 0;
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x30);
      }
      FUN_1802f4700(param_1,param_2,param_3,param_4,param_5,param_6);
    }
  }
  lVar8 = 0;
  iVar1 = (int)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x88);
  lVar4 = (longlong)iVar1;
  lVar3 = lVar8;
  if (0 < iVar1) {
    do {
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x30) + lVar3);
      if (*(int *)(*(longlong *)(*plVar7 + 0x48) + 0x70) == 0) {
        iVar1 = (int)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x60) -
                      *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58) >> 7);
        lVar5 = (longlong)iVar1;
        lVar2 = lVar8;
        if (0 < iVar1) {
          do {
            lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58) + lVar2;
            FUN_1802f1950(lVar6,local_88,local_c8);
            if (((ulonglong)(longlong)*(int *)(lVar6 + 0x68) <
                 (ulonglong)(plVar7[10] - plVar7[9] >> 2)) &&
               (iVar1 = *(int *)(plVar7[9] + (longlong)*(int *)(lVar6 + 0x68) * 4), iVar1 != -1)) {
              FUN_1802f4440((longlong)iVar1 * 0x98 + plVar7[5],*(undefined4 *)(lVar6 + 0x2c),
                            local_88,local_c8,param_5,0);
            }
            lVar5 = lVar5 + -1;
            lVar2 = lVar2 + 0x80;
          } while (lVar5 != 0);
        }
      }
      else {
        FUN_1802fcec0(plVar7,in_XMM1_Da,param_5);
      }
      lVar4 = lVar4 + -1;
      lVar3 = lVar3 + 0x88;
    } while (lVar4 != 0);
  }
  fVar9 = DAT_180b26958;
  if ((*(longlong *)(param_1 + 0x50) != 0) &&
     (iVar1 = (int)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x60) -
                    *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58) >> 7),
     lVar3 = (longlong)iVar1, 0 < iVar1)) {
    do {
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58) + lVar8;
      FUN_1802f1950(lVar4,local_c8,local_88);
      fVar10 = *(float *)(lVar4 + 0x2c);
      if (*(float *)(lVar4 + 0x2c) == 0.0) {
        fVar10 = fVar9;
      }
      lVar2 = *(longlong *)(param_1 + 0x50);
      if (((ulonglong)(longlong)*(int *)(lVar4 + 0x68) <
           (ulonglong)(*(longlong *)(lVar2 + 0x48) - *(longlong *)(lVar2 + 0x40) >> 2)) &&
         (iVar1 = *(int *)(*(longlong *)(lVar2 + 0x40) + (longlong)*(int *)(lVar4 + 0x68) * 4),
         iVar1 != -1)) {
        FUN_1804ae900(*(longlong *)(lVar2 + 0x20) + (longlong)iVar1 * 0x18,
                      *(undefined8 *)(lVar2 + 0x88),fVar10,local_c8,local_88);
      }
      lVar8 = lVar8 + 0x80;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}




/* FUN_1802f4700 @ 0x1802f4700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802f4700(undefined1 *param_1,float param_2,longlong param_3,float *param_4,float param_5,
                  float param_6)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  short sVar19;
  uint uVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong lVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  float *local_res20;
  uint local_2a4;
  float local_2a0;
  float fStack_29c;
  float fStack_298;
  undefined4 uStack_294;
  float local_290;
  ulonglong local_288 [2];
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  int local_268 [2];
  longlong *local_260;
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
  undefined4 local_218;
  float local_214;
  uint local_210;
  float local_208;
  float local_204;
  float local_200;
  undefined4 local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1ec;
  uint local_1e8 [2];
  uint local_1e0 [2];
  float local_1d8;
  float local_1d0 [2];
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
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
  undefined4 uStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  longlong local_158;
  longlong local_150;
  undefined8 local_148;
  undefined1 local_140 [72];
  undefined8 local_f8;
  undefined8 uStack_f0;
  
  local_148 = 0xfffffffffffffffe;
  local_218 = 0;
  lVar22 = *(longlong *)(param_1 + 0x18);
  bVar6 = *(float *)(lVar22 + 0x84) == 0.0;
  local_290 = *(float *)(lVar22 + 0x6dc);
  local_1e8[0] = *(uint *)(lVar22 + 0x68);
  uVar10 = local_1e8[0] & 1;
  uVar20 = local_1e8[0] & 1;
  uVar8 = local_1e8[0] & 1;
  uVar25 = local_1e8[0] >> 9;
  uVar24 = local_1e8[0] >> 1;
  local_210 = local_1e8[0] >> 0x15 & 0xffffff01;
  if (((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x88 != 0) ||
     (bVar7 = false, *(longlong *)(param_1 + 0x50) != 0)) {
    bVar7 = true;
  }
  local_2a4 = 0;
  local_res20 = param_4;
  if ((char)local_210 == '\0') {
    local_258 = *(undefined8 *)param_4;
    uStack_250 = *(undefined8 *)(param_4 + 2);
    local_248 = *(undefined8 *)(param_4 + 4);
    uStack_240 = *(undefined8 *)(param_4 + 6);
    local_238 = *(undefined8 *)(param_4 + 8);
    uStack_230 = *(undefined8 *)(param_4 + 10);
    local_228 = param_4[0xc];
    fStack_224 = param_4[0xd];
    fStack_220 = param_4[0xe];
    fStack_21c = param_4[0xf];
    FUN_180307630(&local_258);
    lVar22 = *(longlong *)(param_1 + 0x18);
    fVar3 = *(float *)(lVar22 + 0x1028);
    fVar36 = *(float *)(lVar22 + 0x1024);
    fVar26 = *(float *)(lVar22 + 0x102c);
    fStack_220 = (float)uStack_250 * fVar36 + (float)uStack_240 * fVar3 + (float)uStack_230 * fVar26
                 + fStack_220;
    fStack_224 = local_258._4_4_ * fVar36 + local_248._4_4_ * fVar3 + local_238._4_4_ * fVar26 +
                 fStack_224;
    local_228 = (float)local_258 * fVar36 + (float)local_248 * fVar3 + (float)local_238 * fVar26 +
                local_228;
    uStack_1bc = 0x7f7fffff;
    fVar3 = *(float *)(lVar22 + 0xff8);
    fVar36 = *(float *)(lVar22 + 0xff4);
    fVar26 = *(float *)(lVar22 + 0xffc);
    fVar28 = *(float *)(lVar22 + 0x1008);
    fVar27 = *(float *)(lVar22 + 0x1004);
    fVar34 = *(float *)(lVar22 + 0x100c);
    fVar31 = (float)uStack_250 * fVar27;
    fVar33 = local_258._4_4_ * fVar27;
    fVar27 = (float)local_258 * fVar27;
    fVar35 = *(float *)(lVar22 + 0x1018);
    fVar37 = *(float *)(lVar22 + 0x1014);
    fVar32 = *(float *)(lVar22 + 0x101c);
    fStack_298 = (float)uStack_250 * fVar37 + (float)uStack_240 * fVar35 +
                 (float)uStack_230 * fVar32;
    fStack_29c = local_258._4_4_ * fVar37 + local_248._4_4_ * fVar35 + local_238._4_4_ * fVar32;
    local_2a0 = (float)local_258 * fVar37 + (float)local_248 * fVar35 + (float)local_238 * fVar32;
    uStack_294 = 0x7f7fffff;
    local_258 = CONCAT44(fVar36 * local_258._4_4_ + fVar3 * local_248._4_4_ +
                         fVar26 * local_238._4_4_,
                         fVar36 * (float)local_258 + fVar3 * (float)local_248 +
                         fVar26 * (float)local_238);
    uStack_250 = CONCAT44(0x7f7fffff,
                          fVar36 * (float)uStack_250 + fVar3 * (float)uStack_240 +
                          fVar26 * (float)uStack_230);
    local_248 = CONCAT44(fVar33 + local_248._4_4_ * fVar28 + local_238._4_4_ * fVar34,
                         fVar27 + (float)local_248 * fVar28 + (float)local_238 * fVar34);
    uStack_240 = CONCAT44(0x7f7fffff,
                          fVar31 + (float)uStack_240 * fVar28 + (float)uStack_230 * fVar34);
    local_238 = CONCAT44(fStack_29c,local_2a0);
    uStack_230 = CONCAT44(0x7f7fffff,fStack_298);
    fStack_21c = 3.4028235e+38;
    local_1c8 = local_228;
    fStack_1c4 = fStack_224;
    fStack_1c0 = fStack_220;
  }
  else {
    local_258 = *(undefined8 *)(lVar22 + 0xff4);
    uStack_250 = *(undefined8 *)(lVar22 + 0xffc);
    local_248 = *(undefined8 *)(lVar22 + 0x1004);
    uStack_240 = *(undefined8 *)(lVar22 + 0x100c);
    local_238 = *(undefined8 *)(lVar22 + 0x1014);
    uStack_230 = *(undefined8 *)(lVar22 + 0x101c);
    local_228 = *(float *)(lVar22 + 0x1024);
    fStack_224 = *(float *)(lVar22 + 0x1028);
    fStack_220 = *(float *)(lVar22 + 0x102c);
    fStack_21c = *(float *)(lVar22 + 0x1030);
  }
  fVar27 = local_290;
  fVar28 = DAT_180b27598;
  lVar22 = *(longlong *)(param_1 + 0x20);
  uVar18 = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(lVar22 + 0xb0) = *(undefined8 *)param_4;
  *(undefined8 *)(lVar22 + 0xb8) = uVar18;
  uVar18 = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(lVar22 + 0xc0) = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(lVar22 + 200) = uVar18;
  uVar18 = *(undefined8 *)(param_4 + 10);
  *(undefined8 *)(lVar22 + 0xd0) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(lVar22 + 0xd8) = uVar18;
  fVar3 = param_4[0xd];
  fVar36 = param_4[0xe];
  fVar26 = param_4[0xf];
  *(float *)(lVar22 + 0xe0) = param_4[0xc];
  *(float *)(lVar22 + 0xe4) = fVar3;
  *(float *)(lVar22 + 0xe8) = fVar36;
  *(float *)(lVar22 + 0xec) = fVar26;
  fVar36 = DAT_180b26e1c;
  fVar3 = DAT_180b2679c;
  if ((uVar24 & 1) == 0) {
    if (bVar6) {
      param_5 = local_290 * param_5;
      if (uVar10 == 0) {
        if (param_5 <= 0.0) {
          if (param_1[1] != '\0') {
            param_1[1] = 0;
          }
        }
        else if (param_1[1] == '\0') {
          param_1[1] = 1;
        }
      }
    }
    else {
      lVar22 = *(longlong *)(param_1 + 0x18);
      fVar26 = *(float *)(param_1 + 0x14);
      fVar34 = *(float *)(param_1 + 4);
      if (fVar26 + *(float *)(lVar22 + 0x84) < fVar34) {
        if (param_1[1] != '\0') {
          param_1[1] = 0;
        }
        FUN_1802f64b0(param_1);
        return;
      }
      if (param_1[1] == '\0') {
        param_1[1] = 1;
        FUN_1802f6540(param_1);
        lVar22 = *(longlong *)(param_1 + 0x18);
        fVar34 = *(float *)(param_1 + 4);
        fVar26 = *(float *)(param_1 + 0x14);
      }
      fVar26 = (float)FUN_1802fd180(lVar22 + 0x6e0,(fVar34 - fVar26) / *(float *)(lVar22 + 0x84));
      param_5 = fVar27 * fVar26 * param_5;
    }
LAB_1802f4ce4:
    if (param_5 == 0.0) {
      return;
    }
  }
  else {
    lVar22 = *(longlong *)(param_1 + 0x18);
    uVar10 = xorshift_advance(param_1 + 0x68);
    param_5 = ((((float)uVar10 * fVar3 + (float)uVar10 * fVar3) - fVar36) *
               *(float *)(lVar22 + 0x6d8) + *(float *)(lVar22 + 0x6dc)) * param_5;
    if (fVar36 <= param_5) {
      FUN_1802f6540(param_1);
    }
    if (param_5 == 0.0) {
      *param_1 = 0;
      goto LAB_1802f4ce4;
    }
  }
  plVar13 = (longlong *)get_managed_resource_ref(*(undefined8 *)(param_1 + 0x18),local_288);
  lVar22 = *plVar13;
  local_158 = lVar22;
  refcounted_release(local_288);
  lVar23 = *(longlong *)(param_1 + 0x20);
  local_268[0] = *(int *)(*(longlong *)(param_1 + 0x18) + 0x110);
  if ((*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x10) != *(longlong *)(lVar23 + 0x120)) ||
     (*(longlong *)(lVar23 + 0x118) != lVar22)) {
    *(longlong *)(lVar23 + 0x118) = lVar22;
    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x120) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x10);
    smart_ptr_assign_addref(*(longlong *)(param_1 + 0x20) + 0x128,0);
    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x138) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x130);
    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x60) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x58);
    if (lVar22 != 0) {
      plVar13 = (longlong *)FUN_1802b6220(lVar22,local_1d0,1);
      lVar23 = *(longlong *)(param_1 + 0x20);
      local_260 = (longlong *)*plVar13;
      *plVar13 = 0;
      value_swap(&local_260,lVar23 + 0x128);
      refcounted_release(&local_260);
      refcounted_release(local_1d0);
      uVar14 = (ulonglong)(int)(*(longlong *)(lVar22 + 0x40) - *(longlong *)(lVar22 + 0x38) >> 4);
      local_288[0] = uVar14;
      if (0 < (longlong)uVar14) {
        lVar22 = 0;
        do {
          if (*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x120) != 0) {
            uVar18 = *(undefined8 *)
                      (lVar22 + *(longlong *)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x128) + 0x38));
            local_260 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x10);
            if (local_260 != (longlong *)0x0) {
              (**(code **)(*local_260 + 0x28))();
            }
            mesh_set_material(uVar18,&local_260);
            refcounted_release(&local_260);
          }
          lVar22 = lVar22 + 0x10;
          uVar14 = uVar14 - 1;
          param_4 = local_res20;
        } while (uVar14 != 0);
      }
      FUN_1802fd5c0(*(longlong *)(param_1 + 0x20) + 0x130,local_288[0]);
    }
  }
  fStack_298 = param_4[0xe] - *(float *)(param_3 + 0x38);
  fStack_29c = param_4[0xd] - *(float *)(param_3 + 0x34);
  local_2a0 = param_4[0xc] - *(float *)(param_3 + 0x30);
  uStack_294 = 0x7f7fffff;
  puVar15 = (undefined8 *)FUN_1801b93b0(param_3,&local_1c8);
  local_f8 = *puVar15;
  uStack_f0 = puVar15[1];
  local_1f8 = fVar36 / param_2;
  local_1f0 = local_1f8 * fStack_298;
  local_1f4 = local_1f8 * fStack_29c;
  local_1f8 = local_1f8 * local_2a0;
  local_1ec = 0x7f7fffff;
  fVar26 = (float)vec3_length(&local_1f8);
  local_214 = 0.0;
  lVar22 = *(longlong *)(param_1 + 0x18);
  if ((*(byte *)(lVar22 + 0x68) & 0x20) != 0) {
    fVar27 = *(float *)(lVar22 + 0x94);
    if (*(float *)(lVar22 + 0x94) == 0.0) {
      fVar27 = fVar28;
    }
    local_214 = fVar26;
    if (fVar27 <= fVar26) {
      local_214 = fVar27;
    }
    local_214 = local_214 * *(float *)(lVar22 + 0x90);
  }
  fVar27 = (float)vec3_length(&local_2a0);
  local_290 = fVar27;
  if (uVar20 == 0) {
    if ((uVar24 & 1) == 0) {
      if (((uVar25 & 1) == 0) ||
         (fVar26 < *(float *)(*(longlong *)(param_1 + 0x18) + 0xd8) ||
          fVar26 == *(float *)(*(longlong *)(param_1 + 0x18) + 0xd8))) {
        fVar26 = param_5 * param_2 + *(float *)(param_1 + 8);
        local_2a4 = (uint)fVar26;
        *(float *)(param_1 + 8) = fVar26 - (float)(int)local_2a4;
      }
      else {
        local_2a4 = 0;
      }
    }
    else {
      local_2a4 = (uint)param_5;
      FUN_1802f64b0(param_1);
    }
  }
  else {
    fVar34 = *(float *)(*(longlong *)(param_1 + 0x18) + 0xdc);
    if (fVar34 != 0.0) {
      fVar28 = fVar34;
    }
    pfVar1 = (float *)(*(longlong *)(param_1 + 0x18) + 0xd8);
    if ((fVar26 < *pfVar1 || fVar26 == *pfVar1) || (fVar28 <= fVar26)) {
      if (param_1[1] == '\x01') {
        param_1[1] = 0;
      }
    }
    else {
      if (param_1[1] == '\0') {
        param_1[1] = 1;
      }
      fVar26 = fVar27 * param_5 + *(float *)(param_1 + 8);
      local_2a4 = (uint)fVar26;
      *(float *)(param_1 + 8) = fVar26 - (float)(int)local_2a4;
    }
  }
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x109c);
  if (iVar4 != 0) {
    uVar20 = iVar4 - (int)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x60) -
                           *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58) >> 7);
    uVar10 = local_2a4;
    if ((int)uVar20 < (int)local_2a4) {
      uVar10 = uVar20;
    }
    local_2a4 = 0;
    if (0 < (int)uVar10) {
      local_2a4 = uVar10;
    }
  }
  lVar22 = *(longlong *)(param_1 + 0x58);
  local_260 = (longlong *)CONCAT44(local_260._4_4_,*(uint *)(lVar22 + 0x6f8) ^ DAT_180b28980);
  local_1d0[0] = (float)(*(uint *)(lVar22 + 0x6f4) ^ DAT_180b28980);
  local_1d8 = (float)(*(uint *)(lVar22 + 0x6f0) ^ DAT_180b28980);
  plVar13 = (longlong *)get_managed_resource_ref(*(longlong *)(param_1 + 0x18),local_1e0);
  if (*plVar13 == 0) {
    uVar14 = 0;
  }
  else {
    plVar13 = (longlong *)get_managed_resource_ref(*(undefined8 *)(param_1 + 0x18),local_288);
    uVar14 = *(longlong *)(*plVar13 + 0x40) - *(longlong *)(*plVar13 + 0x38) >> 4;
    local_218 = 0;
    refcounted_release(local_288);
  }
  refcounted_release(local_1e0);
  uVar10 = local_1e8[0];
  iVar4 = local_268[0];
  local_150 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x60) -
              *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58) >> 7;
  if (0 < (int)local_2a4) {
    local_1e0[0] = local_1e8[0] & 0x10;
    uVar20 = local_1e8[0] & 0x10000000;
    local_288[0] = (ulonglong)local_2a4;
    do {
      fVar26 = DAT_180b26c6c;
      FUN_1802ff460(*(longlong *)(param_1 + 0x20) + 0x58);
      lVar22 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x60);
      if (bVar7) {
        uVar11 = FUN_1802f6870(param_1);
        *(undefined4 *)(lVar22 + -0x18) = uVar11;
      }
      plVar13 = (longlong *)get_managed_resource_ref(*(undefined8 *)(param_1 + 0x18));
      lVar23 = *plVar13;
      refcounted_release(local_1e8);
      if (lVar23 == 0) {
        *(undefined2 *)(lVar22 + -0x40) = 0xffff;
      }
      else {
        if ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x68) & 0x40000) == 0) {
          sVar19 = (short)((ulonglong)*(uint *)(param_1 + 0xc) % (uVar14 & 0xffffffff));
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) + 1;
        }
        else {
          uVar16 = xorshift_advance(param_1 + 0x68);
          sVar19 = (short)((uVar16 & 0xffffffff) % (uVar14 & 0xffffffff));
        }
        *(short *)(lVar22 + -0x40) = sVar19;
        piVar2 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0x130) +
                        (longlong)sVar19 * 0xc);
        *piVar2 = *piVar2 + 1;
      }
      if (local_1e0[0] == 0) {
        if ((uVar10 >> 0xb & 1) != 0) {
          uVar24 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0xfec);
          uVar16 = xorshift_advance(param_1 + 0x68);
          *(short *)(lVar22 + -0x3e) = (short)((uVar16 & 0xffffffff) % (ulonglong)uVar24);
        }
      }
      else {
        lVar23 = *(longlong *)(param_1 + 0x18);
        uVar24 = xorshift_advance(param_1 + 0x68);
        *(short *)(lVar22 + -0x3e) =
             (short)(int)((((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar36) *
                          *(float *)(lVar23 + 0xbe8) + *(float *)(lVar23 + 0xbec));
      }
      if (*(int *)(*(longlong *)(param_1 + 0x18) + 0xbfc) == 1) {
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar35 = (float)uVar24 * fVar3 - fVar26;
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar34 = (float)uVar24 * fVar3 - fVar26;
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar26 = (float)uVar24 * fVar3 - fVar26;
        fVar28 = fVar26 * fVar26 + fVar34 * fVar34 + fVar35 * fVar35;
        auVar30 = rsqrtss(ZEXT416((uint)fVar28),ZEXT416((uint)fVar28));
        fVar27 = auVar30._0_4_;
        fVar27 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar28 * fVar27 * fVar27);
        lVar23 = *(longlong *)(param_1 + 0x18);
        if ((*(byte *)(lVar23 + 0x21) & 4) == 0) {
          uVar24 = xorshift_advance(param_1 + 0x68);
          fVar37 = SQRT((float)uVar24 * fVar3);
          lVar23 = *(longlong *)(param_1 + 0x18);
          fVar28 = *(float *)(lVar23 + 0xf8c);
          fStack_1a0 = fVar37 * fVar27 * fVar26 * fVar28;
          fStack_1a4 = fVar37 * fVar27 * fVar34 * fVar28;
          fVar28 = fVar37 * fVar27 * fVar35 * fVar28;
          uStack_19c = 0x7f7fffff;
          local_278 = fVar28;
          fStack_274 = fStack_1a4;
          fStack_270 = fStack_1a0;
          local_1a8 = fVar28;
        }
        else {
          fVar28 = *(float *)(lVar23 + 0xf9c) / *(float *)(lVar23 + 0xf8c);
          fVar28 = fVar28 * fVar28;
          uVar24 = xorshift_advance(param_1 + 0x68);
          lVar23 = *(longlong *)(param_1 + 0x18);
          fVar28 = SQRT((float)uVar24 * fVar3 * (fVar36 - fVar28) + fVar28) *
                   *(float *)(lVar23 + 0xf8c);
          fStack_1b0 = fVar28 * fVar27 * fVar26;
          fStack_1b4 = fVar28 * fVar27 * fVar34;
          fVar28 = fVar28 * fVar27 * fVar35;
          uStack_1ac = 0x7f7fffff;
          local_278 = fVar28;
          fStack_274 = fStack_1b4;
          fStack_270 = fStack_1b0;
          local_1b8 = fVar28;
        }
      }
      else if (*(int *)(*(longlong *)(param_1 + 0x18) + 0xbfc) == 2) {
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar34 = (float)uVar24 * fVar3 - fVar26;
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar26 = (float)uVar24 * fVar3 - fVar26;
        fVar27 = fVar26 * fVar26 + fVar34 * fVar34;
        auVar30 = rsqrtss(ZEXT416((uint)(fVar34 * fVar34)),ZEXT416((uint)fVar27));
        fVar28 = auVar30._0_4_;
        fVar28 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar27 * fVar28 * fVar28);
        fVar34 = fVar28 * fVar34;
        fVar28 = fVar28 * fVar26;
        lVar23 = *(longlong *)(param_1 + 0x18);
        if ((*(byte *)(lVar23 + 0x21) & 4) == 0) {
          uVar24 = xorshift_advance(param_1 + 0x68);
          lVar23 = *(longlong *)(param_1 + 0x18);
          fStack_274 = SQRT((float)uVar24 * fVar3) * fVar28 * *(float *)(lVar23 + 0xf8c);
          fVar28 = SQRT((float)uVar24 * fVar3) * fVar34 * *(float *)(lVar23 + 0xf8c);
          uStack_180 = 0;
          uStack_17c = 0x7f7fffff;
          local_278 = fVar28;
          fStack_270 = 0.0;
          local_188 = fVar28;
          fStack_184 = fStack_274;
        }
        else {
          fVar26 = *(float *)(lVar23 + 0xf9c) / *(float *)(lVar23 + 0xf8c);
          fVar26 = fVar26 * fVar26;
          uVar24 = xorshift_advance(param_1 + 0x68);
          lVar23 = *(longlong *)(param_1 + 0x18);
          local_198 = SQRT((float)uVar24 * fVar3 * (fVar36 - fVar26) + fVar26) *
                      *(float *)(lVar23 + 0xf8c);
          fVar28 = local_198 * fVar28;
          local_198 = local_198 * fVar34;
          uStack_190 = 0;
          uStack_18c = 0x7f7fffff;
          local_278 = local_198;
          fStack_274 = fVar28;
          fStack_270 = 0.0;
          fStack_194 = fVar28;
        }
      }
      else {
        uVar24 = xorshift_advance(param_1 + 0x68);
        uVar25 = xorshift_advance(param_1 + 0x68);
        uVar12 = xorshift_advance(param_1 + 0x68);
        lVar23 = *(longlong *)(param_1 + 0x18);
        fVar28 = ((float)uVar12 * fVar3 - fVar26) * *(float *)(lVar23 + 0xf88);
        fStack_274 = ((float)uVar25 * fVar3 - fVar26) * *(float *)(lVar23 + 0xf84);
        local_278 = ((float)uVar24 * fVar3 - fVar26) * *(float *)(lVar23 + 0xf80);
        uStack_16c = 0x7f7fffff;
        fStack_270 = fVar28;
        local_178 = local_278;
        fStack_174 = fStack_274;
        fStack_170 = fVar28;
      }
      uStack_26c = 0x7f7fffff;
      fVar26 = local_278;
      fVar27 = fStack_274;
      fVar34 = fStack_270;
      if ((uVar8 != 0) && ((char)local_210 == '\0')) {
        uVar24 = xorshift_advance(param_1 + 0x68,fVar28);
        fVar34 = (float)uVar24 * fVar3;
        fVar28 = fVar34 * (float)local_f8;
        lVar23 = *(longlong *)(param_1 + 0x18);
        fVar26 = local_278 + fVar28;
        fVar27 = fStack_274 + fVar34 * local_f8._4_4_;
        fVar34 = fStack_270 + fVar34 * (float)uStack_f0;
      }
      if (iVar4 == 1) {
        fVar28 = cosf(*(float *)(lVar23 + 0xd0) * _DAT_180b26920);
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar28 = (float)uVar24 * fVar3 * (fVar36 - fVar28) + fVar28;
        fVar32 = SQRT(fVar36 - fVar28 * fVar28);
        xorshift_advance(param_1 + 0x68);
        uVar18 = FUN_1809dd4e0();
        lVar23 = *(longlong *)(param_1 + 0x18);
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar37 = (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar36) *
                 *(float *)(lVar23 + 0x290) + *(float *)(lVar23 + 0x294);
        fVar28 = fVar37 * fVar28;
        fVar35 = (float)uVar18 * fVar32 * fVar37;
        fVar37 = (float)((ulonglong)uVar18 >> 0x20) * fVar32 * fVar37;
        uStack_15c = 0x7f7fffff;
        uStack_26c = 0x7f7fffff;
        local_278 = fVar37;
        fStack_274 = fVar35;
        fStack_270 = fVar28;
        local_168 = fVar37;
        fStack_164 = fVar35;
        fStack_160 = fVar28;
      }
      else {
        uVar24 = xorshift_advance(param_1 + 0x68,fVar28);
        fVar37 = (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar36) *
                 *(float *)(lVar23 + 0x790) + *(float *)(lVar23 + 0x794);
        lVar23 = *(longlong *)(param_1 + 0x18);
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar35 = (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar36) *
                 *(float *)(lVar23 + 0x848) + *(float *)(lVar23 + 0x84c);
        lVar23 = *(longlong *)(param_1 + 0x18);
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar28 = (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar36) *
                 *(float *)(lVar23 + 0x900) + *(float *)(lVar23 + 0x904);
      }
      lVar23 = *(longlong *)(param_1 + 0x18);
      fVar32 = fVar35;
      fVar33 = fVar28;
      if ((*(byte *)(lVar23 + 0x68) & 4) != 0) {
        fVar33 = (float)uStack_240 * fVar35 + (float)uStack_250 * fVar37 +
                 (float)uStack_230 * fVar28;
        fVar32 = local_248._4_4_ * fVar35 + local_258._4_4_ * fVar37 + local_238._4_4_ * fVar28;
        fVar37 = (float)local_248 * fVar35 + (float)local_258 * fVar37 + (float)local_238 * fVar28;
        uStack_1bc = 0x7f7fffff;
        uStack_26c = 0x7f7fffff;
        local_278 = fVar37;
        fStack_274 = fVar32;
        fStack_270 = fVar33;
        local_1c8 = fVar37;
        fStack_1c4 = fVar32;
        fStack_1c0 = fVar33;
      }
      uVar39 = 0;
      uVar38 = 0;
      uVar11 = 0;
      fVar35 = fVar27 * (float)uStack_240 + fVar26 * (float)uStack_250 + fVar34 * (float)uStack_230
               + fStack_220;
      fVar36 = fVar27 * local_248._4_4_ + fVar26 * local_258._4_4_ + fVar34 * local_238._4_4_ +
               fStack_224;
      fVar28 = fVar27 * (float)local_248 + fVar26 * (float)local_258 + fVar34 * (float)local_238 +
               local_228;
      uVar24 = xorshift_advance(param_1 + 0x68);
      fVar26 = ((float)uVar24 * _DAT_180b26758 - DAT_180b26960) * *(float *)(lVar23 + 0x9b8) +
               *(float *)(lVar23 + 0x9bc) * DAT_180b26960;
      lVar23 = *(longlong *)(param_1 + 0x18);
      if (((*(byte *)(lVar23 + 0x21) & 2) != 0) || (uVar20 != 0)) {
        local_200 = fVar35 - fStack_220;
        local_204 = fVar36 - fStack_224;
        local_208 = fVar28 - local_228;
        local_1fc = 0x7f7fffff;
        FUN_1801f1df0(&local_208);
        lVar23 = *(longlong *)(param_1 + 0x18);
        if ((*(byte *)(lVar23 + 0x21) & 2) != 0) {
          uVar24 = xorshift_advance(param_1 + 0x68);
          fVar27 = (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - DAT_180b26e1c) *
                   *(float *)(lVar23 + 0xbf0) + *(float *)(lVar23 + 0xbf4);
          fVar37 = fVar37 + fVar27 * local_208;
          fVar32 = fVar32 + fVar27 * local_204;
          fVar33 = fVar33 + fVar27 * local_200;
          lVar23 = *(longlong *)(param_1 + 0x18);
        }
        if (uVar20 != 0) {
          fVar27 = DAT_180b26e1c -
                   (float)((uint)(local_1d8 * local_208 + local_204 * local_1d0[0] +
                                 local_200 * local_260._0_4_) & DAT_180b28950);
          if (local_1d8 * local_204 + (float)((uint)local_208 ^ DAT_180b28980) * local_1d0[0] <= 0.0
             ) {
            fVar26 = (float)((uint)(fVar27 * fVar26) ^ DAT_180b28980);
          }
          else {
            fVar26 = fVar26 * fVar27;
          }
        }
      }
      fVar27 = DAT_180b26e1c;
      if (((iVar4 != 1) && (fVar34 = *(float *)(lVar23 + 0x9c), fVar34 != 0.0)) &&
         (fVar31 = fVar32 * fVar32 + fVar37 * fVar37 + fVar33 * fVar33, 0.0 < fVar31)) {
        auVar30 = rsqrtss(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
        fVar29 = auVar30._0_4_;
        fVar31 = _DAT_180b27fa0 * fVar29 * (_DAT_180b28510 - fVar31 * fVar29 * fVar29);
        fVar37 = fVar31 * fVar37 * fVar34;
        fVar32 = fVar31 * fVar32 * fVar34;
        fVar33 = fVar31 * fVar33 * fVar34;
        uVar11 = _UNK_180b27fa4;
        uVar38 = _UNK_180b27fa8;
        uVar39 = _UNK_180b27fac;
      }
      *(undefined4 *)(lVar22 + -0x4c) = 0;
      lVar23 = *(longlong *)(param_1 + 0x18);
      uVar24 = xorshift_advance(param_1 + 0x68);
      fVar34 = (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar27) *
               *(float *)(lVar23 + 0x4b8) + *(float *)(lVar23 + 0x4bc);
      if (fVar34 <= 0.0) {
        fVar34 = 0.0;
      }
      *(float *)(lVar22 + -0x50) = fVar34;
      lVar23 = *(longlong *)(param_1 + 0x18);
      uVar24 = xorshift_advance(param_1 + 0x68);
      *(float *)(lVar22 + -0x48) =
           (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar27) * *(float *)(lVar23 + 0x570) +
           *(float *)(lVar23 + 0x574) + local_214;
      lVar23 = *(longlong *)(param_1 + 0x18);
      uVar24 = xorshift_advance(param_1 + 0x68);
      *(float *)(lVar22 + -0x28) =
           (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar27) * *(float *)(lVar23 + 0x348) +
           *(float *)(lVar23 + 0x34c);
      lVar23 = *(longlong *)(param_1 + 0x18);
      uVar24 = xorshift_advance(param_1 + 0x68);
      *(float *)(lVar22 + -0x30) =
           (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar27) * *(float *)(lVar23 + 0xa70) +
           *(float *)(lVar23 + 0xa74);
      lVar23 = *(longlong *)(param_1 + 0x18);
      uVar24 = xorshift_advance(param_1 + 0x68);
      *(float *)(lVar22 + -0x74) =
           ((float)uVar24 * _DAT_180b26758 - DAT_180b26960) * *(float *)(lVar23 + 0xbe0) +
           *(float *)(lVar23 + 0xbe4) * DAT_180b26960;
      lVar23 = *(longlong *)(param_1 + 0x18);
      uVar24 = xorshift_advance(param_1 + 0x68);
      *(float *)(lVar22 + -0x24) =
           (((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar27) * *(float *)(lVar23 + 0x120) +
           *(float *)(lVar23 + 0x124);
      if (!bVar6) {
        fVar34 = (*(float *)(param_1 + 4) - *(float *)(param_1 + 0x14)) /
                 *(float *)(*(longlong *)(param_1 + 0x18) + 0x84);
        fVar27 = (float)FUN_1802fd180(*(longlong *)(param_1 + 0x18) + 0x4c0,fVar34);
        *(float *)(lVar22 + -0x50) = fVar27 * *(float *)(lVar22 + -0x50);
        fVar27 = (float)FUN_1802fd180(*(longlong *)(param_1 + 0x18) + 0x578,fVar34);
        *(float *)(lVar22 + -0x48) = fVar27 * *(float *)(lVar22 + -0x48);
        if (iVar4 == 1) {
          fVar29 = (float)FUN_1802fd180(*(longlong *)(param_1 + 0x18) + 0x298,fVar34);
          fVar27 = fVar29;
          fVar31 = fVar29;
        }
        else {
          fVar29 = (float)FUN_1802fd180(*(longlong *)(param_1 + 0x18) + 0x798,fVar34);
          fVar27 = (float)FUN_1802fd180(*(longlong *)(param_1 + 0x18) + 0x850,fVar34);
          fVar31 = (float)FUN_1802fd180(*(longlong *)(param_1 + 0x18) + 0x908,fVar34);
        }
        fVar32 = fVar32 * fVar27;
        fVar37 = fVar37 * fVar29;
        fVar33 = fVar33 * fVar31;
        fVar27 = (float)FUN_1802fd180(*(longlong *)(param_1 + 0x18) + 0x9c0,fVar34);
        fVar26 = fVar26 * fVar27;
      }
      lVar23 = *(longlong *)(param_1 + 0x18);
      if ((char)local_210 == '\0') {
        fVar27 = *(float *)(lVar23 + 0x98);
        fVar31 = fVar27 * local_1f0;
        fVar34 = fVar27 * local_1f4;
        fVar27 = fVar27 * local_1f8;
      }
      else {
        fVar27 = *(float *)(lVar23 + 0x98);
        fVar31 = (local_1f4 * local_res20[9] + local_1f8 * local_res20[8] +
                 local_1f0 * local_res20[10]) * fVar27;
        fVar34 = (local_1f4 * local_res20[5] + local_1f8 * local_res20[4] +
                 local_1f0 * local_res20[6]) * fVar27;
        fVar27 = (local_1f4 * local_res20[1] + local_1f8 * *local_res20 + local_1f0 * local_res20[2]
                 ) * fVar27;
      }
      fVar33 = fVar33 + fVar31;
      fVar32 = fVar32 + fVar34;
      fVar37 = fVar37 + fVar27;
      if (((iVar4 != 1) && (fVar27 = *(float *)(lVar23 + 0xfe0), 0.0 < fVar27)) &&
         (fVar34 = fVar32 * fVar32 + fVar37 * fVar37 + fVar33 * fVar33, 0.0 < fVar34)) {
        auVar30._4_4_ = uVar11;
        auVar30._0_4_ = fVar34;
        auVar30._8_4_ = uVar38;
        auVar30._12_4_ = uVar39;
        auVar30 = rsqrtss(auVar30,ZEXT416((uint)fVar34));
        fVar31 = auVar30._0_4_;
        fVar29 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar34 * fVar31 * fVar31);
        fVar31 = fVar34 * fVar29;
        if (fVar27 <= fVar34 * fVar29) {
          fVar31 = fVar27;
        }
        fVar37 = fVar37 * fVar29 * fVar31;
        fVar32 = fVar32 * fVar29 * fVar31;
        fVar33 = fVar33 * fVar29 * fVar31;
      }
      *(float *)(lVar22 + -0x80) = fVar28;
      *(float *)(lVar22 + -0x7c) = fVar36;
      *(float *)(lVar22 + -0x78) = fVar35;
      lVar23 = *(longlong *)(param_1 + 0x18);
      if ((*(uint *)(lVar23 + 0x68) & 0x100) != 0) {
        lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x2bf0);
        if ((lVar5 != 0) && (*(char *)(*(longlong *)(param_1 + 0x58) + 0x2c48) != '\0')) {
          fVar36 = (float)FUN_180431b30(lVar5,lVar22 + -0x80,0);
          *(float *)(lVar22 + -0x78) = fVar36 + *(float *)(lVar22 + -0x48);
          lVar23 = *(longlong *)(param_1 + 0x18);
          fVar36 = *(float *)(lVar22 + -0x7c);
        }
      }
      if (*(int *)(lVar23 + 0x118) == 0) {
        *(undefined4 *)(lVar22 + -0x2c) = 0xffffffff;
      }
      else {
        if (((*(uint *)(lVar23 + 0x68) & 0x10000) != 0) &&
           (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x994d0), lVar5 != 0)) {
          *(uint *)(lVar22 + -4) =
               (int)((*(float *)(lVar22 + -0x80) / *(float *)(lVar5 + 0x20)) * DAT_180b27514) <<
               0x10 | (int)((fVar36 / *(float *)(lVar5 + 0x24)) * DAT_180b27514) & 0xffffU;
          lVar23 = *(longlong *)(param_1 + 0x18);
        }
        uVar24 = xorshift_advance(param_1 + 0x68);
        puVar17 = (undefined4 *)FUN_180307390(lVar23 + 0xc00,local_140,(float)uVar24 * fVar3);
        FUN_1801b05a0(local_268,puVar17[3],*puVar17,puVar17[1],puVar17[2]);
        *(int *)(lVar22 + -0x2c) = local_268[0];
      }
      *(undefined4 *)(lVar22 + -0x10) = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0xfc0);
      *(undefined4 *)(lVar22 + -0xc) = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0xfc4);
      *(undefined4 *)(lVar22 + -8) = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0xfc8);
      fVar36 = DAT_180b26e1c;
      if (((*(int *)(*(longlong *)(param_1 + 0x18) + 0xbf8) == 0) || (local_158 != 0)) &&
         ((uVar10 >> 0x13 & 1) == 0)) {
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar36 = DAT_180b26e1c;
        fVar31 = ((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - DAT_180b26e1c;
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar35 = ((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar36;
        uVar24 = xorshift_advance(param_1 + 0x68);
        fVar34 = ((float)uVar24 * fVar3 + (float)uVar24 * fVar3) - fVar36;
        fVar28 = fVar34 * fVar34 + fVar35 * fVar35 + fVar31 * fVar31;
        auVar30 = rsqrtss(ZEXT416((uint)fVar28),ZEXT416((uint)fVar28));
        fVar27 = auVar30._0_4_;
        fVar28 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar28 * fVar27 * fVar27);
        *(float *)(lVar22 + -0x3c) = fVar28 * fVar31;
        *(float *)(lVar22 + -0x38) = fVar28 * fVar35;
        *(float *)(lVar22 + -0x34) = fVar28 * fVar34;
      }
      fVar28 = DAT_180b26958;
      fVar35 = *(float *)(lVar22 + -0x80) - fVar37 * DAT_180b26958;
      *(float *)(lVar22 + -0x70) = fVar35;
      fVar34 = *(float *)(lVar22 + -0x7c) - fVar32 * fVar28;
      *(float *)(lVar22 + -0x6c) = fVar34;
      fVar27 = *(float *)(lVar22 + -0x78) - fVar33 * fVar28;
      *(float *)(lVar22 + -0x68) = fVar27;
      *(float *)(lVar22 + -0x60) = fVar35;
      *(float *)(lVar22 + -0x5c) = fVar34;
      *(float *)(lVar22 + -0x58) = fVar27;
      *(float *)(lVar22 + -100) = *(float *)(lVar22 + -0x74) - fVar26 * fVar28;
      local_288[0] = local_288[0] - 1;
    } while (local_288[0] != 0);
    fVar27 = local_290;
    if (0 < (int)local_2a4) {
      FUN_1802f65c0(param_1,(longlong)(int)local_150 * 0x80 +
                            *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58),local_2a4);
      fVar27 = local_290;
    }
  }
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x1090);
  if (iVar4 == -1) {
    return;
  }
  plVar13 = (longlong *)(param_1 + 0x60);
  plVar21 = (longlong *)*plVar13;
  if (*(float *)(*(longlong *)(param_1 + 0x18) + 0x1094) * DAT_180b2716c <= param_6) {
    if (plVar21 == (longlong *)0x0) goto LAB_1802f638a;
    (**(code **)(*plVar21 + 0x70))();
    smart_ptr_assign_addref(plVar13,0);
  }
  else {
    if (plVar21 != (longlong *)0x0) goto LAB_1802f638a;
    uVar18 = create_event_by_id(DAT_180d91d00,&local_res20,iVar4,*(undefined8 *)(param_1 + 0x58),1);
    smart_ptr_swap_release(plVar13,uVar18);
    refcounted_release(&local_res20);
  }
  plVar21 = (longlong *)*plVar13;
LAB_1802f638a:
  if (*(float *)(*(longlong *)(param_1 + 0x18) + 0x1094) <= param_6) {
    if (((plVar21 != (longlong *)0x0) &&
        (cVar9 = (**(code **)(*plVar21 + 0xe0))(plVar21), cVar9 != '\0')) &&
       (cVar9 = (**(code **)(*(longlong *)*plVar13 + 0x88))(), cVar9 != '\0')) {
      (**(code **)(*(longlong *)*plVar13 + 0x78))();
    }
  }
  else {
    cVar9 = (**(code **)(*plVar21 + 0x98))();
    if (cVar9 == '\0') {
      cVar9 = (**(code **)(*(longlong *)*plVar13 + 0x88))();
      if ((cVar9 == '\0') &&
         ((**(code **)(*(longlong *)*plVar13 + 0xb0))
                    ((longlong *)*plVar13,*(longlong *)(param_1 + 0x20) + 0xe0),
         *(char *)(DAT_180d91d00 + 0x208) == '\0')) {
        (**(code **)(*(longlong *)*plVar13 + 0x68))();
      }
    }
    else {
      (**(code **)(*(longlong *)*plVar13 + 0x80))();
    }
  }
  if (((((longlong *)*plVar13 != (longlong *)0x0) &&
       (cVar9 = (**(code **)(*(longlong *)*plVar13 + 0xe0))(), cVar9 != '\0')) &&
      (cVar9 = (**(code **)(*(longlong *)*plVar13 + 0x88))(), cVar9 != '\0')) &&
     (DAT_180b26854 < fVar27)) {
    (**(code **)(*(longlong *)*plVar13 + 0xb0))((longlong *)*plVar13,&local_228);
  }
  return;
}




/* FUN_1802f64b0 @ 0x1802f64b0 */

void FUN_1802f64b0(undefined1 *param_1)

{
  longlong lVar1;
  uint uVar2;
  float fVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((*(float *)(lVar1 + 0x84) != 0.0) || ((*(byte *)(lVar1 + 0x68) & 2) != 0)) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    if ((*(int *)(param_1 + 0x10) < *(int *)(lVar1 + 0x7c)) || (*(int *)(lVar1 + 0x7c) == 0)) {
      *(undefined8 *)(param_1 + 4) = 0;
      uVar2 = *(int *)(param_1 + 0x68) << 0xd ^ *(uint *)(param_1 + 0x68);
      uVar2 = uVar2 >> 0x11 ^ uVar2;
      uVar2 = uVar2 << 5 ^ uVar2;
      *(uint *)(param_1 + 0x68) = uVar2;
      fVar3 = (float)(uVar2 - 1) * DAT_180b2679c;
      *(float *)(param_1 + 0x14) =
           ((fVar3 + fVar3) - DAT_180b26e1c) * *(float *)(lVar1 + 0x74) + *(float *)(lVar1 + 0x78);
      return;
    }
  }
  *param_1 = 0;
  return;
}




/* FUN_1802f6540 @ 0x1802f6540 */

void FUN_1802f6540(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x1088);
  if (iVar1 != -1) {
    lVar2 = *(longlong *)(param_1 + 0x20);
    fVar5 = *(float *)((longlong)DAT_180d91d00 + 0x1bc) - *(float *)(lVar2 + 0xe4);
    fVar4 = *(float *)(DAT_180d91d00 + 0x37) - *(float *)(lVar2 + 0xe0);
    fVar3 = *(float *)(DAT_180d91d00 + 0x38) - *(float *)(lVar2 + 0xe8);
    if (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 <
        *(float *)(*(longlong *)(param_1 + 0x18) + 0x108c)) {
                    /* WARNING: Could not recover jumptable at 0x0001802f65b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_180d91d00 + 0x68))(DAT_180d91d00,iVar1,(float *)(lVar2 + 0xe0),0);
      return;
    }
  }
  return;
}




/* FUN_1802f65c0 @ 0x1802f65c0 */

void FUN_1802f65c0(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  int *piVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined4 local_res8 [2];
  longlong local_res10;
  longlong local_res20;
  
  lVar12 = (longlong)param_3;
  lVar5 = (longlong)(int)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x88);
  local_res10 = param_2;
  if (0 < lVar5) {
    lVar8 = 0;
    do {
      if ((*(int *)(*(longlong *)(*(longlong *)(lVar8 + *(longlong *)(param_1 + 0x30)) + 0x48) +
                   0x70) == 0) && (0 < lVar12)) {
        piVar9 = (int *)(param_2 + 0x68);
        local_res20 = lVar12;
        do {
          lVar2 = *(longlong *)(param_1 + 0x30);
          uVar3 = *(undefined8 *)(param_1 + 0x58);
          iVar1 = *piVar9;
          lVar6 = *(longlong *)(lVar8 + 0x70 + lVar2);
          if (*(longlong *)(lVar8 + 0x68 + lVar2) == lVar6) {
            plVar4 = (longlong *)(lVar2 + 0x28 + lVar8);
            lVar6 = (plVar4[1] - *plVar4) / 0x26 + (plVar4[1] - *plVar4 >> 0x3f);
            iVar10 = (int)(lVar6 >> 2) - (int)(lVar6 >> 0x3f);
            FUN_1802fd610(plVar4,(longlong)(iVar10 + 1));
          }
          else {
            iVar10 = *(int *)(lVar6 + -4);
            *(longlong *)(lVar8 + 0x70 + lVar2) = lVar6 + -4;
          }
          plVar4 = (longlong *)(lVar2 + 0x48 + lVar8);
          lVar6 = *plVar4;
          if ((ulonglong)(plVar4[1] - lVar6 >> 2) <= (ulonglong)(longlong)iVar1) {
            local_res8[0] = 0xffffffff;
            vector_uint32_resize_fill(plVar4,(longlong)(iVar1 + 1),local_res8);
            lVar6 = *(longlong *)(lVar8 + 0x48 + lVar2);
          }
          *(int *)(lVar6 + (longlong)iVar1 * 4) = iVar10;
          FUN_1802f71a0((longlong)iVar10 * 0x98 + *(longlong *)(lVar8 + 0x28 + lVar2),uVar3,
                        *(undefined8 *)(*(longlong *)(lVar8 + lVar2) + 0x48),
                        *(longlong *)(lVar8 + lVar2));
          piVar9 = piVar9 + 0x20;
          local_res20 = local_res20 + -1;
          param_2 = local_res10;
        } while (local_res20 != 0);
      }
      lVar8 = lVar8 + 0x88;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if ((*(longlong *)(param_1 + 0x50) != 0) && (0 < lVar12)) {
    piVar9 = (int *)(param_2 + 0x68);
    do {
      lVar5 = *(longlong *)(param_1 + 0x50);
      iVar1 = *piVar9;
      lVar8 = *(longlong *)(lVar5 + 0x68);
      if (*(longlong *)(lVar5 + 0x60) == lVar8) {
        lVar8 = *(longlong *)(lVar5 + 0x28) - *(longlong *)(lVar5 + 0x20);
        lVar8 = lVar8 / 6 + (lVar8 >> 0x3f);
        uVar11 = (lVar8 >> 2) - (lVar8 >> 0x3f);
        uVar7 = (ulonglong)((int)uVar11 + 1);
        if (uVar11 < uVar7) {
          FUN_180305800(lVar5 + 0x20,uVar7 - uVar11);
        }
        else {
          *(ulonglong *)(lVar5 + 0x28) = *(longlong *)(lVar5 + 0x20) + uVar7 * 0x18;
        }
      }
      else {
        uVar11 = (ulonglong)*(uint *)(lVar8 + -4);
        *(longlong *)(lVar5 + 0x68) = lVar8 + -4;
      }
      lVar8 = *(longlong *)(lVar5 + 0x40);
      if ((ulonglong)(*(longlong *)(lVar5 + 0x48) - lVar8 >> 2) <= (ulonglong)(longlong)iVar1) {
        local_res8[0] = 0xffffffff;
        vector_uint32_resize_fill(lVar5 + 0x40,(longlong)(iVar1 + 1),local_res8);
        lVar8 = *(longlong *)(lVar5 + 0x40);
      }
      iVar10 = (int)uVar11;
      *(int *)(lVar8 + (longlong)iVar1 * 4) = iVar10;
      piVar9 = piVar9 + 0x20;
      lVar8 = *(longlong *)(lVar5 + 0x20);
      *(undefined4 *)(lVar8 + 0x10 + (longlong)iVar10 * 0x18) = 0;
      *(undefined8 *)(lVar8 + 8 + (longlong)iVar10 * 0x18) = *(undefined8 *)(lVar5 + 0x80);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  return;
}




/* FUN_1802f6870 @ 0x1802f6870 */

int FUN_1802f6870(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x78);
  if (*(longlong *)(param_1 + 0x70) == lVar2) {
    iVar1 = *(int *)(param_1 + 0x6c);
    *(int *)(param_1 + 0x6c) = iVar1 + 1;
    return iVar1;
  }
  iVar1 = *(int *)(lVar2 + -4);
  *(longlong *)(param_1 + 0x78) = lVar2 + -4;
  return iVar1;
}




/* FUN_1802f68a0 @ 0x1802f68a0 */

void FUN_1802f68a0(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined4 *_Dst;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *_Src;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x78);
  if (puVar4 < *(undefined4 **)(param_1 + 0x80)) {
    *(undefined4 **)(param_1 + 0x78) = puVar4 + 1;
    *puVar4 = param_2;
    return;
  }
  _Src = *(undefined4 **)(param_1 + 0x70);
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 2;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_1802f6934;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,*(undefined1 *)(param_1 + 0x88));
  _Src = *(undefined4 **)(param_1 + 0x70);
  puVar4 = *(undefined4 **)(param_1 + 0x78);
LAB_1802f6934:
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined4 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 2) * 4);
  }
  *puVar3 = param_2;
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_18074b280();
  }
  *(undefined4 **)(param_1 + 0x70) = _Dst;
  *(undefined4 **)(param_1 + 0x78) = puVar3 + 1;
  *(undefined4 **)(param_1 + 0x80) = _Dst + lVar1;
  return;
}




/* FUN_1802f69a0 @ 0x1802f69a0 */

void FUN_1802f69a0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  int local_res8 [2];
  longlong local_res10;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [64];
  
  iVar11 = (int)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x88);
  bVar5 = false;
  lVar13 = (longlong)iVar11;
  local_res10 = param_2;
  if (0 < iVar11) {
    lVar8 = 0;
    do {
      lVar9 = *(longlong *)(param_1 + 0x30);
      lVar7 = *(longlong *)(lVar8 + 0x48 + lVar9);
      lVar10 = lVar8 + lVar9;
      uVar12 = (ulonglong)*(int *)(local_res10 + 0x68);
      if (uVar12 < (ulonglong)(*(longlong *)(lVar10 + 0x50) - lVar7 >> 2)) {
        local_res8[0] = *(int *)(lVar7 + uVar12 * 4);
      }
      else {
        local_res8[0] = -1;
      }
      if (local_res8[0] != -1) {
        FUN_1802f7510((longlong)local_res8[0] * 0x98 + *(longlong *)(lVar10 + 0x28));
        *(undefined4 *)(*(longlong *)(lVar10 + 0x48) + uVar12 * 4) = 0xffffffff;
        vector_push_uint(lVar10 + 0x68,local_res8);
        lVar9 = *(longlong *)(param_1 + 0x30);
      }
      lVar10 = 0x6bca1af286bca1b;
      if (*(int *)(*(longlong *)(*(longlong *)(lVar8 + lVar9) + 0x48) + 0x70) == 1) {
        if (!bVar5) {
          FUN_1802f1950(local_res10,local_78,&local_b8);
          lVar9 = *(longlong *)(param_1 + 0x30);
          bVar5 = true;
        }
        lVar7 = *(longlong *)(lVar8 + 0x70 + lVar9);
        uVar3 = *(undefined8 *)(param_1 + 0x58);
        if (*(longlong *)(lVar8 + 0x68 + lVar9) == lVar7) {
          plVar6 = (longlong *)(lVar9 + 0x28 + lVar8);
          auVar4 = SEXT816(lVar10) * SEXT816(plVar6[1] - *plVar6);
          iVar11 = (int)(auVar4._8_8_ >> 2) - (auVar4._12_4_ >> 0x1f);
          FUN_1802fd610(plVar6,(longlong)(iVar11 + 1));
          FUN_1802fd300(lVar9 + 8 + lVar8,(longlong)(iVar11 + 1));
        }
        else {
          iVar11 = *(int *)(lVar7 + -4);
          *(longlong *)(lVar8 + 0x70 + lVar9) = lVar7 + -4;
        }
        FUN_1802f71a0((longlong)iVar11 * 0x98 + *(longlong *)(lVar8 + 0x28 + lVar9),uVar3,
                      *(undefined8 *)(*(longlong *)(lVar8 + lVar9) + 0x48),
                      *(longlong *)(lVar8 + lVar9));
        lVar10 = *(longlong *)(lVar8 + 8 + lVar9);
        lVar7 = (longlong)iVar11 * 0x40;
        *(undefined8 *)(lVar10 + lVar7) = local_b8;
        ((undefined8 *)(lVar10 + lVar7))[1] = uStack_b0;
        puVar1 = (undefined8 *)(lVar10 + 0x10 + lVar7);
        *puVar1 = local_a8;
        puVar1[1] = uStack_a0;
        puVar2 = (undefined4 *)(lVar10 + 0x20 + lVar7);
        *puVar2 = local_98;
        puVar2[1] = uStack_94;
        puVar2[2] = uStack_90;
        puVar2[3] = uStack_8c;
        puVar1 = (undefined8 *)(lVar10 + 0x30 + lVar7);
        *puVar1 = local_88;
        puVar1[1] = uStack_80;
      }
      lVar8 = lVar8 + 0x88;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  lVar13 = *(longlong *)(param_1 + 0x50);
  if (lVar13 != 0) {
    lVar8 = *(longlong *)(lVar13 + 0x40);
    uVar12 = (ulonglong)*(int *)(local_res10 + 0x68);
    if (uVar12 < (ulonglong)(*(longlong *)(lVar13 + 0x48) - lVar8 >> 2)) {
      local_res8[0] = *(int *)(lVar8 + uVar12 * 4);
    }
    else {
      local_res8[0] = -1;
    }
    if (local_res8[0] != -1) {
      *(undefined4 *)(lVar8 + uVar12 * 4) = 0xffffffff;
      vector_push_uint(lVar13 + 0x60,local_res8);
    }
  }
  return;
}




/* FUN_1802f6c30 @ 0x1802f6c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802f6c30(longlong param_1,undefined8 param_2,float *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  
  uVar13 = DAT_180b28980;
  uVar12 = DAT_180b28950;
  fVar11 = DAT_180b27698;
  fVar10 = DAT_180b26e1c;
  fVar9 = DAT_180b26df4;
  iVar18 = (int)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x88);
  bVar6 = false;
  bVar8 = false;
  lVar17 = (longlong)iVar18;
  if (0 < iVar18) {
    lVar16 = 0;
    do {
      lVar4 = *(longlong *)(param_1 + 0x30);
      if (*(int *)(*(longlong *)(*(longlong *)(lVar16 + lVar4) + 0x48) + 0x70) == 2) {
        bVar7 = !bVar6;
        bVar6 = bVar8;
        if (bVar7) {
          fVar20 = *param_3;
          fVar22 = param_3[1];
          fVar21 = param_3[2];
          fVar19 = fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21;
          auVar23 = rsqrtss(ZEXT416((uint)fVar19),ZEXT416((uint)fVar19));
          fVar24 = auVar23._0_4_;
          fVar19 = _DAT_180b27fa0 * fVar24 * (_DAT_180b28510 - fVar19 * fVar24 * fVar24);
          fStack_f4 = fVar22 * fVar19;
          local_f8 = fVar19 * fVar20;
          fStack_f0 = fVar21 * fVar19;
          if ((float)((uint)local_f8 & uVar12) <= fVar9) {
            fVar20 = 0.0;
            fVar22 = fVar10;
          }
          else {
            fVar20 = fVar11;
            fVar22 = 0.0;
          }
          fVar21 = fStack_f0 * fVar22;
          fVar24 = (float)((uint)(fStack_f0 * fVar20) ^ uVar13);
          fVar20 = local_f8 * fVar20 - fStack_f4 * fVar22;
          fVar22 = fVar21 * fVar21 + fVar24 * fVar24 + fVar20 * fVar20;
          auVar23 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
          fVar19 = auVar23._0_4_;
          fVar22 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar22 * fVar19 * fVar19);
          fStack_104 = fVar21 * fVar22;
          fStack_100 = fVar20 * fVar22;
          local_108 = fVar24 * fVar22;
          fVar19 = fStack_f0 * fStack_104 - fStack_f4 * fStack_100;
          fVar21 = local_f8 * fStack_100 - fStack_f0 * local_108;
          fVar24 = local_108 * fStack_f4 - local_f8 * fStack_104;
          fVar20 = fVar21 * fVar21 + fVar19 * fVar19 + fVar24 * fVar24;
          auVar23 = rsqrtss(ZEXT416((uint)fVar20),ZEXT416((uint)fVar20));
          fVar22 = auVar23._0_4_;
          fVar20 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar20 * fVar22 * fVar22);
          local_118 = fVar19 * fVar20;
          fStack_114 = fVar21 * fVar20;
          local_e8 = *param_4;
          uStack_e4 = param_4[1];
          uStack_e0 = param_4[2];
          uStack_10c = 0;
          fStack_110 = fVar24 * fVar20;
          uStack_fc = 0;
          uStack_dc = 0x3f800000;
          fStack_ec = 0.0;
          bVar6 = true;
        }
        lVar15 = *(longlong *)(lVar16 + 0x70 + lVar4);
        uVar5 = *(undefined8 *)(param_1 + 0x58);
        if (*(longlong *)(lVar16 + 0x68 + lVar4) == lVar15) {
          plVar14 = (longlong *)(lVar4 + 0x28 + lVar16);
          lVar15 = (plVar14[1] - *plVar14) / 0x26 + (plVar14[1] - *plVar14 >> 0x3f);
          iVar18 = (int)(lVar15 >> 2) - (int)(lVar15 >> 0x3f);
          FUN_1802fd610(plVar14,(longlong)(iVar18 + 1));
          FUN_1802fd300(lVar4 + 8 + lVar16,(longlong)(iVar18 + 1));
        }
        else {
          iVar18 = *(int *)(lVar15 + -4);
          *(longlong *)(lVar16 + 0x70 + lVar4) = lVar15 + -4;
        }
        FUN_1802f71a0((longlong)iVar18 * 0x98 + *(longlong *)(lVar16 + 0x28 + lVar4),uVar5,
                      *(undefined8 *)(*(longlong *)(lVar16 + lVar4) + 0x48),
                      *(longlong *)(lVar16 + lVar4));
        lVar4 = *(longlong *)(lVar16 + 8 + lVar4);
        lVar15 = (longlong)iVar18 * 0x40;
        *(undefined8 *)(lVar15 + lVar4) = CONCAT44(fStack_114,local_118);
        ((undefined8 *)(lVar15 + lVar4))[1] = CONCAT44(uStack_10c,fStack_110);
        puVar1 = (undefined8 *)(lVar15 + 0x10 + lVar4);
        *puVar1 = CONCAT44(fStack_104,local_108);
        puVar1[1] = CONCAT44(uStack_fc,fStack_100);
        pfVar2 = (float *)(lVar15 + 0x20 + lVar4);
        *pfVar2 = local_f8;
        pfVar2[1] = fStack_f4;
        pfVar2[2] = fStack_f0;
        pfVar2[3] = fStack_ec;
        puVar3 = (undefined4 *)(lVar15 + 0x30 + lVar4);
        *puVar3 = local_e8;
        puVar3[1] = uStack_e4;
        puVar3[2] = uStack_e0;
        puVar3[3] = uStack_dc;
        bVar8 = bVar6;
      }
      lVar16 = lVar16 + 0x88;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
  }
  return;
}




/* FUN_1802f7120 @ 0x1802f7120 */

longlong FUN_1802f7120(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 3;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0x41c64e6d;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0x1a;
  FUN_1802f71a0(param_1);
  return param_1;
}




/* FUN_1802f71a0 @ 0x1802f71a0 */

void FUN_1802f71a0(longlong param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  lVar4 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(uint *)(param_1 + 0x68) = (uint)param_1 ^ 0x41c64e6d;
  local_res10 = param_2;
  if (param_4 == 0) {
    lVar1 = FUN_1803070d0(param_2[0x99],param_3,param_3,0,0xfffffffffffffffe);
    *(longlong *)(param_1 + 0x20) = lVar1;
    *(byte *)(lVar1 + 0xa1) = (byte)(*(uint *)(param_3 + 0xd) >> 0x15) & 1;
    *(longlong *)(*(longlong *)(param_1 + 0x20) + 0xf0) = param_1;
    param_4 = *(longlong *)(param_1 + 0x20);
  }
  else {
    *(longlong *)(param_1 + 0x20) = param_4;
  }
  *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
  *(longlong **)(param_1 + 0x58) = param_2;
  if (param_3 != (longlong *)0x0) {
    local_res8 = param_3;
    (**(code **)(*param_3 + 0x28))(param_3);
  }
  local_res8 = *(longlong **)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = param_3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  FUN_1802f75f0(param_1);
  uVar5 = (ulonglong)(int)(param_3[0x1ed] - param_3[0x1ec] >> 3);
  if ((ulonglong)((*(longlong *)(param_1 + 0x40) - *(longlong *)(param_1 + 0x30)) / 0x88) < uVar5) {
    FUN_1803059a0(param_1 + 0x30);
  }
  if (0 < (longlong)uVar5) {
    do {
      local_res8 = *(longlong **)(param_3[0x1ec] + lVar4 * 8);
      if (*(ulonglong *)(param_1 + 0x38) < *(ulonglong *)(param_1 + 0x40)) {
        FUN_1802fce10();
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 0x88;
      }
      else {
        FUN_180305fa0(param_1 + 0x30,&local_res10,&local_res8);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (longlong)uVar5);
  }
  plVar3 = *(longlong **)(param_1 + 0x50);
  if (plVar3 != (longlong *)0x0) {
    local_res8 = plVar3 + 0xc;
    local_res10 = plVar3;
    if (*local_res8 != 0) {
      FUN_18074b280();
    }
    local_res8 = plVar3 + 8;
    if (*local_res8 != 0) {
      FUN_18074b280();
    }
    local_res8 = plVar3 + 4;
    if (*local_res8 != 0) {
      FUN_18074b280();
    }
    local_res10 = plVar3;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(plVar3);
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  if ((param_3[0x214] != DAT_180a6f210) || (param_3[0x215] != DAT_180a6f218)) {
    lVar4 = *(longlong *)(DAT_180d95e08 + 0x22140);
    puVar2 = (undefined8 *)
             (lVar4 + ((ulonglong)(param_3[0x215] ^ param_3[0x214]) %
                      (ulonglong)*(uint *)(DAT_180d95e08 + 0x22148)) * 8);
    for (plVar3 = (longlong *)*puVar2; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[3]) {
      if ((param_3[0x214] == *plVar3) && (param_3[0x215] == plVar3[1])) {
        if (plVar3 != (longlong *)0x0) {
          lVar1 = *(longlong *)(DAT_180d95e08 + 0x22148);
          goto LAB_1802f7411;
        }
        break;
      }
    }
    lVar1 = *(longlong *)(DAT_180d95e08 + 0x22148);
    puVar2 = (undefined8 *)(lVar4 + lVar1 * 8);
    plVar3 = (longlong *)*puVar2;
LAB_1802f7411:
    if ((plVar3 != *(longlong **)(lVar4 + lVar1 * 8)) &&
       ((lVar1 = plVar3[2], (int)lVar1 != -1 || ((int)((ulonglong)lVar1 >> 0x20) != -1)))) {
      puVar2 = (undefined8 *)
               crash_write_dump(DAT_180d9d9a8,0x90,8,CONCAT71((int7)((ulonglong)lVar4 >> 8),3),uVar6,
                             plVar3,puVar2);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *(undefined4 *)(puVar2 + 3) = 3;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      *(undefined4 *)(puVar2 + 7) = 3;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      *(undefined4 *)(puVar2 + 0xb) = 3;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0;
      *(undefined4 *)(puVar2 + 0xf) = 3;
      *(undefined4 *)((longlong)puVar2 + 0x84) = 0xffffffff;
      puVar2[0x10] = lVar1;
      puVar2[0x11] = param_2;
      *(undefined8 **)(param_1 + 0x50) = puVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  return;
}




/* FUN_1802f7510 @ 0x1802f7510 */

void FUN_1802f7510(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    piVar1 = (int *)(lVar2 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(lVar2 + 0xf0) = 0;
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
    plVar3 = *(longlong **)(param_1 + 0x38);
    plVar4 = *(longlong **)(param_1 + 0x30);
    if (plVar4 != plVar3) {
      do {
        lVar2 = *plVar4;
        if (lVar2 != 0) {
          piVar1 = (int *)(lVar2 + 8);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            *(undefined8 *)(lVar2 + 0xf0) = 0;
          }
        }
        if (plVar4[0xd] != 0) {
          FUN_18074b280();
        }
        if (plVar4[9] != 0) {
          FUN_18074b280();
        }
        FUN_1803078b0();
        if (plVar4[1] != 0) {
          FUN_18074b280();
        }
        plVar4 = plVar4 + 0x11;
      } while (plVar4 != plVar3);
      plVar4 = *(longlong **)(param_1 + 0x30);
    }
    *(longlong **)(param_1 + 0x38) = plVar4;
  }
  return;
}




/* FUN_1802f75f0 @ 0x1802f75f0 */

void FUN_1802f75f0(undefined2 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  
  lVar6 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar4 = *(int *)(param_1 + 0x34) << 0xd ^ *(uint *)(param_1 + 0x34);
  uVar4 = uVar4 >> 0x11 ^ uVar4;
  uVar4 = uVar4 << 5 ^ uVar4;
  *(uint *)(param_1 + 0x34) = uVar4;
  fVar8 = (float)(uVar4 - 1) * DAT_180b2679c;
  *(float *)(param_1 + 10) =
       ((fVar8 + fVar8) - DAT_180b26e1c) * *(float *)(*(longlong *)(param_1 + 0xc) + 0x74) +
       *(float *)(*(longlong *)(param_1 + 0xc) + 0x78);
  iVar3 = (int)((*(longlong *)(param_1 + 0x1c) - *(longlong *)(param_1 + 0x18)) / 0x88);
  lVar7 = (longlong)iVar3;
  if (0 < iVar3) {
    do {
      lVar1 = *(longlong *)(param_1 + 0x18);
      lVar2 = *(longlong *)(lVar6 + 0x30 + lVar1);
      lVar5 = *(longlong *)(lVar6 + 0x28 + lVar1);
      if (lVar5 != lVar2) {
        do {
          FUN_1802f7510(lVar5);
          if (*(longlong *)(lVar5 + 0x70) != 0) {
            FUN_18074b280();
          }
          if (*(longlong **)(lVar5 + 0x60) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(lVar5 + 0x60) + 0x38))();
          }
          FUN_1803072a0();
          if (*(longlong **)(lVar5 + 0x18) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(lVar5 + 0x18) + 0x38))();
          }
          lVar5 = lVar5 + 0x98;
        } while (lVar5 != lVar2);
        lVar5 = *(longlong *)(lVar6 + 0x28 + lVar1);
      }
      *(longlong *)(lVar6 + 0x30 + lVar1) = lVar5;
      *(undefined8 *)(lVar6 + 0x70 + lVar1) = *(undefined8 *)(lVar6 + 0x68 + lVar1);
      *(undefined8 *)(lVar6 + 0x50 + lVar1) = *(undefined8 *)(lVar6 + 0x48 + lVar1);
      lVar6 = lVar6 + 0x88;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return;
}




/* FUN_1802f7760 @ 0x1802f7760 */

void FUN_1802f7760(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  
  vector_clear_pointers(*(longlong *)(param_1 + 0x20) + 0x150);
  FUN_180306340(*(longlong *)(param_1 + 0x20) + 0x150,
                *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x158),*param_2,param_2[1]);
  iVar3 = (int)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x88);
  lVar5 = (longlong)iVar3;
  if (0 < iVar3) {
    lVar6 = 0;
    do {
      lVar1 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x30));
      plVar2 = *(longlong **)(lVar1 + 0x158);
      plVar4 = *(longlong **)(lVar1 + 0x150);
      if (plVar4 != plVar2) {
        do {
          if ((longlong *)*plVar4 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar4 + 0x38))();
          }
          plVar4 = plVar4 + 1;
        } while (plVar4 != plVar2);
        plVar4 = *(longlong **)(lVar1 + 0x150);
      }
      *(longlong **)(lVar1 + 0x158) = plVar4;
      lVar1 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x30));
      FUN_180306340(lVar1 + 0x150,*(undefined8 *)(lVar1 + 0x158),*param_2,param_2[1]);
      lVar6 = lVar6 + 0x88;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




/* FUN_1802f7870 @ 0x1802f7870 */

bool FUN_1802f7870(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  ushort local_68;
  char local_66;
  undefined4 local_64;
  undefined1 local_60;
  undefined8 local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_30;
  
  uVar6 = 0xfffffffffffffffe;
  iVar4 = 0;
  if (*(int *)(param_1 + 0xc) != 1) {
    local_78 = 0;
    local_70 = 0;
    local_6c = 0xffffffff;
    local_66 = '\0';
    local_64 = 0xffffffff;
    local_60 = 1;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 3;
    local_30 = 0;
    local_68 = (ushort)(*(int *)(param_1 + 0xc) == -1);
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x18);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    uVar5 = 0;
    iVar3 = iVar4;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))(plVar1);
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x18);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      iVar3 = (**(code **)(*plVar1 + 0x1b8))(plVar1,&local_78,param_3,param_4,2);
      uVar5 = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
    }
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x10);
    if (lVar2 != 0) {
      if (local_66 == '\0') {
        iVar4 = FUN_1802698f0(lVar2,&local_78,param_3,param_4,uVar5,uVar6);
      }
      iVar3 = iVar3 + iVar4;
    }
    *(uint *)(param_1 + 0xc) = (uint)(iVar3 == 0);
    if (local_50 != 0) {
      FUN_18074b280();
    }
  }
  return *(int *)(param_1 + 0xc) == 1;
}




/* particle_parse_emitter_parameters @ 0x1802f79e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void particle_parse_emitter_parameters(undefined8 *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined1 auStack_118 [32];
  ulonglong local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  ulonglong local_58;
  
  local_c8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  puVar11 = (undefined *)0x0;
  local_f0 = 0;
  local_f8 = 0;
  local_d8 = param_3;
  local_e8 = FUN_180591db0(param_2 + 0x60,1,"emitter",0);
  local_f0 = 0;
  local_f8 = 0;
  uVar4 = FUN_180591db0(param_2 + 0x60,1,"parameters",0);
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0x6c) != *(float *)(param_4 + 0x6c))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emitter_life");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0x6c));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0x8c) != *(float *)(param_4 + 0x8c))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"skew_with_particle_velocity_coef");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0x8c));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x12) != *(float *)(param_4 + 0x90))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"skew_with_particle_velocity_limit");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x12));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0x94) != *(float *)(param_4 + 0x94))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"scale_with_emitter_velocity_coef");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0x94));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x13) != *(float *)(param_4 + 0x98))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"scale_with_emitter_velocity_limit");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x13));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0x9c) != *(float *)(param_4 + 0x9c))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"inherit_emitter_velocity");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0x9c));
  }
  if ((((param_4 == 0) || (*(float *)(param_1 + 0xfe) != *(float *)(param_4 + 0x7f0))) ||
      (*(float *)((longlong)param_1 + 0x7f4) != *(float *)(param_4 + 0x7f4))) ||
     (*(float *)(param_1 + 0xff) != *(float *)(param_4 + 0x7f8))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_box_size");
    xml_parse_vec3(param_2,uVar5,"value",param_1 + 0xfe);
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x100) != *(float *)(param_4 + 0x800))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_sphere_radius");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x100));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x101) != *(float *)(param_4 + 0x808))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_disc_radius");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x101));
  }
  if ((((param_4 == 0) || (*(float *)(param_1 + 0x106) != *(float *)(param_4 + 0x830))) ||
      (*(float *)((longlong)param_1 + 0x834) != *(float *)(param_4 + 0x834))) ||
     (*(float *)(param_1 + 0x107) != *(float *)(param_4 + 0x838))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"gravity");
    xml_parse_vec3(param_2,uVar5,"value",param_1 + 0x106);
  }
  if (((param_4 == 0) || (*(float *)(param_1 + 0x108) != *(float *)(param_4 + 0x840))) ||
     ((*(float *)((longlong)param_1 + 0x844) != *(float *)(param_4 + 0x844) ||
      (*(float *)(param_1 + 0x109) != *(float *)(param_4 + 0x848))))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"local_force");
    xml_parse_vec3(param_2,uVar5,"value",param_1 + 0x108);
  }
  if (((param_4 == 0) || (*(float *)(param_1 + 0x10a) != *(float *)(param_4 + 0x850))) ||
     ((*(float *)((longlong)param_1 + 0x854) != *(float *)(param_4 + 0x854) ||
      (*(float *)(param_1 + 0x10b) != *(float *)(param_4 + 0x858))))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"fixed_billboard_direction");
    xml_parse_vec3(param_2,uVar5,"value",param_1 + 0x10a);
  }
  if ((((param_4 == 0) || (*(float *)(param_1 + 0x10c) != *(float *)(param_4 + 0x860))) ||
      (*(float *)((longlong)param_1 + 0x864) != *(float *)(param_4 + 0x864))) ||
     (*(float *)(param_1 + 0x10d) != *(float *)(param_4 + 0x868))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"fixed_shading_normal_direction");
    xml_parse_vec3(param_2,uVar5,"value",param_1 + 0x10c);
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x10e) != *(float *)(param_4 + 0x870))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emission_speed_limit");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x10e));
  }
  if (((param_4 == 0) || (*(float *)(param_1 + 0x115) != *(float *)(param_4 + 0x8a8))) ||
     (*(float *)((longlong)param_1 + 0x8ac) != *(float *)(param_4 + 0x8ac))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"decal_min_scale");
    xml_parse_vec2(param_2,uVar5,"value",param_1 + 0x115);
  }
  if (((param_4 == 0) || (*(float *)(param_1 + 0x116) != *(float *)(param_4 + 0x8b0))) ||
     (*(float *)((longlong)param_1 + 0x8b4) != *(float *)(param_4 + 0x8b4))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"decal_max_scale");
    xml_parse_vec2(param_2,uVar5,"value",param_1 + 0x116);
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x8c8) != *(int *)(param_1 + 0x119))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"skinned_decal_start_index");
    FUN_18072cba0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x119));
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x8cc) != *(int *)((longlong)param_1 + 0x8cc))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"skinned_decal_end_index");
    FUN_18072cba0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0x8cc));
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x8d0) != *(int *)(param_1 + 0x11a))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"max_alive_particle_count");
    FUN_18072b560(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x11a));
  }
  if (((param_4 == 0) || (*(float *)(param_1 + 0x117) != *(float *)(param_4 + 0x8b8))) ||
     (*(float *)((longlong)param_1 + 0x8bc) != *(float *)(param_4 + 0x8bc))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"quad_scale");
    xml_parse_vec2(param_2,uVar5,"value",param_1 + 0x117);
  }
  if (((param_4 == 0) || (*(float *)(param_1 + 0x118) != *(float *)(param_4 + 0x8c0))) ||
     (*(float *)((longlong)param_1 + 0x8c4) != *(float *)(param_4 + 0x8c4))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"quad_bias");
    xml_parse_vec2(param_2,uVar5,"value",param_1 + 0x118);
  }
  if (((param_4 == 0) || (*(int *)(param_4 + 0x874) != *(int *)((longlong)param_1 + 0x874))) ||
     (*(int *)(param_4 + 0x878) != *(int *)(param_1 + 0x10f))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"texture_sprite_count");
    xml_parse_int2(param_2,uVar5,"value",(int *)((longlong)param_1 + 0x874));
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x87c) != *(int *)((longlong)param_1 + 0x87c))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"texture_sprite_frame_count");
    FUN_18072b560(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0x87c));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x110) != *(float *)(param_4 + 0x880))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"texture_sprite_frame_rate");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x110));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x14) != *(float *)(param_4 + 0xa0))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"fixed_particle_initial_speed");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x14));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xa4) != *(float *)(param_4 + 0xa4))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"fadeout_distance");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xa4));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x15) != *(float *)(param_4 + 0xa8))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"fadeout_coef");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x15));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xac) != *(float *)(param_4 + 0xac))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"camera_fadeout_coef");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xac));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x16) != *(float *)(param_4 + 0xb0))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"camera_fadeout_far_coef");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x16));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xbc) != *(float *)(param_4 + 0xbc))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"backlight_multiplier");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xbc));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x18) != *(float *)(param_4 + 0xc0))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"diffuse_multiplier");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x18));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xc4) != *(float *)(param_4 + 0xc4))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emissive_multiplier");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xc4));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x19) != *(float *)(param_4 + 200))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"heatmap_multiplier");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x19));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xcc) != *(float *)(param_4 + 0xcc))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"collision_damping");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xcc));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x1a) != *(float *)(param_4 + 0xd0))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"collision_angular_damping");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x1a));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xd4) != *(float *)(param_4 + 0xd4))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"cone_emit_angle");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xd4));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xe4) != *(float *)(param_4 + 0xe4))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"warmup_time");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xe4));
  }
  if ((param_4 == 0) || (*(float *)(param_1 + 0x1c) != *(float *)(param_4 + 0xe0))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_while_moving_speed_limit");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)(param_1 + 0x1c));
  }
  if ((param_4 == 0) || (*(float *)((longlong)param_1 + 0xdc) != *(float *)(param_4 + 0xdc))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_while_moving_speed_threshold");
    local_f8 = local_f8 & 0xffffffffffffff00;
    FUN_18072b8b0(param_2,uVar5,"value",*(undefined4 *)((longlong)param_1 + 0xdc));
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 100) != *(int *)((longlong)param_1 + 100))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"particle_size_curve_op");
    if ((*(int *)((longlong)param_1 + 100) == 0) ||
       (pcVar9 = "add", *(int *)((longlong)param_1 + 100) != 1)) {
      pcVar9 = "multiply";
    }
    FUN_18072ca40(param_2,uVar5,"value",pcVar9);
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x68) != *(int *)(param_1 + 0xd))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"parent_activation_event");
    piVar7 = &DAT_180d033c8;
    puVar8 = puVar11;
    do {
      if (*piVar7 == *(int *)(param_1 + 0xd)) {
        puVar10 = (&PTR_s_particle_spawn_180d033c0)[(longlong)(int)puVar8 * 2];
        break;
      }
      puVar8 = (undefined *)(ulonglong)((int)puVar8 + 1);
      piVar7 = piVar7 + 4;
      puVar10 = puVar11;
    } while ((longlong)piVar7 < 0x180d033f8);
    FUN_18072ca40(param_2,uVar5,"value",puVar10);
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x48c) != *(int *)((longlong)param_1 + 0x48c))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_volume_type");
    iVar2 = *(int *)((longlong)param_1 + 0x48c);
    if (iVar2 == 0) {
LAB_1802f8f9a:
      pcVar9 = "box";
    }
    else if (iVar2 == 1) {
      pcVar9 = "sphere";
    }
    else {
      if (iVar2 != 2) goto LAB_1802f8f9a;
      pcVar9 = "disc";
    }
    FUN_18072ca40(param_2,uVar5,"value",pcVar9);
  }
  if ((param_4 != 0) && (*(int *)(param_4 + 0x488) == *(int *)(param_1 + 0x91))) goto LAB_1802f906d;
  local_f0 = 0;
  local_f8 = 0;
  uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
  intrusive_list_push_back(uVar4,uVar5);
  FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"billboard_type");
  iVar2 = *(int *)(param_1 + 0x91);
  if (iVar2 == 0) {
    pcVar9 = "none";
  }
  else if (iVar2 == 1) {
LAB_1802f9030:
    pcVar9 = "3d";
  }
  else if (iVar2 == 2) {
    pcVar9 = "2d";
  }
  else if (iVar2 == 3) {
    pcVar9 = "turn_to_velocity_forward";
  }
  else {
    if (iVar2 != 4) goto LAB_1802f9030;
    pcVar9 = "turn_to_velocity_side";
  }
  FUN_18072ca40(param_2,uVar5,"value",pcVar9);
LAB_1802f906d:
  if ((param_4 == 0) || (*(int *)(param_4 + 0x150) != *(int *)(param_1 + 0x2a))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"collision_behaviour");
    piVar7 = &DAT_180d03468;
    puVar8 = puVar11;
    do {
      if (*piVar7 == *(int *)(param_1 + 0x2a)) {
        puVar11 = (&PTR_DAT_180d03460)[(longlong)(int)puVar8 * 2];
        break;
      }
      puVar8 = (undefined *)(ulonglong)((int)puVar8 + 1);
      piVar7 = piVar7 + 4;
    } while ((longlong)piVar7 < 0x180d034a8);
    FUN_18072ca40(param_2,uVar5,"value",puVar11);
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x158) != *(int *)(param_1 + 0x2b))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emission_velocity_model");
    pcVar9 = "random_in_cone";
    if (*(int *)(param_1 + 0x2b) == 0) {
      pcVar9 = "random_velocity_components";
    }
    FUN_18072ca40(param_2,uVar5,"value",pcVar9);
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x15c) != *(int *)((longlong)param_1 + 0x15c))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"color_gradient_behavior");
    uVar6 = FUN_1802fd0b0(&PTR_s_color_over_time_180d034d0,
                          *(undefined4 *)((longlong)param_1 + 0x15c));
    FUN_18072ca40(param_2,uVar5,"value",uVar6);
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 0x160) != *(int *)(param_1 + 0x2c))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"skew_by_particle_velocity_behavior");
    uVar6 = FUN_1802fd070(&PTR_s_legacy_180d034f0,*(undefined4 *)(param_1 + 0x2c));
    FUN_18072ca40(param_2,uVar5,"value",uVar6);
  }
  if (((param_4 == 0) || (*(float *)(param_4 + 0x474) != *(float *)((longlong)param_1 + 0x474))) ||
     (*(float *)(param_4 + 0x470) != *(float *)(param_1 + 0x8e))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"initial_rotation");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x8e,param_2,uVar5);
  }
  if (((param_4 == 0) || (*(float *)(param_4 + 0x47c) != *(float *)((longlong)param_1 + 0x47c))) ||
     (*(float *)(param_4 + 0x478) != *(float *)(param_1 + 0x8f))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"radial_velocity");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x8f,param_2,uVar5);
  }
  if (((param_4 == 0) || (*(float *)(param_4 + 0x74) != *(float *)((longlong)param_1 + 0x74))) ||
     (*(float *)(param_4 + 0x70) != *(float *)(param_1 + 0xe))) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"activation_delay");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0xe,param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x1d8,param_1 + 0x3b), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"damping");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x3b,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x3c,"particle_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x168,param_1 + 0x2d), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"turbulence_strength");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x2d,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x2e,"particle_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x210,param_1 + 0x42), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"angular_damping");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x42,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x43,"particle_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x248,param_1 + 0x49), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"particle_life");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x49,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x4a,"emitter_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x2e8,param_1 + 0x5d), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emission_rate");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x5d,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x5e,"emitter_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x1a0,param_1 + 0x34), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"cone_emit_velocity");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x34,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x35,"emitter_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 800,param_1 + 100), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_velocity_x");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 100,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x65,"emitter_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x358,param_1 + 0x6b), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_velocity_y");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x6b,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x6c,"emitter_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x390,param_1 + 0x72), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_velocity_z");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x72,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x73,"emitter_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x3c8,param_1 + 0x79), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"emit_rotation_speed");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x79,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x7a,"emitter_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x400,param_1 + 0x80), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"wind_effect");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x80,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x81,"particle_life",param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afb40(param_4 + 0x438,param_1 + 0x87), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"exposure_compensation");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_180306e20(param_1 + 0x87,param_2,uVar5);
    local_f8 = CONCAT44(local_f8._4_4_,0x1e);
    animation_curve_serialize(param_1 + 0x88,&DAT_180aedf34,param_2,uVar5);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802afae0(param_4 + 0x280,param_1 + 0x50), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"particle_size");
    intrusive_list_push_back(uVar4,uVar5);
    local_f0 = CONCAT44(local_f0._4_4_,0x1e);
    local_f8 = uVar5;
    particle_parse_life_2(param_1 + 0x50,"emitter_life","particle_life",param_2);
  }
  if (((param_4 == 0) || (*(longlong *)(param_4 + 0x30) != param_1[6])) ||
     (*(longlong *)(param_4 + 0x38) != param_1[7])) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"material_guid");
    xml_parse_guid(param_2,uVar5,"value",param_1 + 6);
  }
  if (((param_4 == 0) || (*(longlong *)(param_4 + 0x20) != param_1[4])) ||
     (*(longlong *)(param_4 + 0x28) != param_1[5])) {
    local_f0 = 0;
    local_f8 = 0;
    uVar5 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10");
    intrusive_list_push_back(uVar4,uVar5);
    FUN_18072ca40(param_2,uVar5,&DAT_180ae5f90,"sample_mesh_guid");
    xml_parse_guid(param_2,uVar5,"value",param_1 + 4);
  }
  local_f0 = 0;
  local_f8 = 0;
  uVar5 = FUN_180591db0(param_2 + 0x60,1,"flags");
  puVar1 = (uint *)(param_1 + 0xc);
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"emit_while_moving");
    pcVar9 = "true";
    if ((*puVar1 & 1) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 9 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"dont_emit_while_moving");
    pcVar9 = "true";
    if ((*puVar1 & 0x200) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) & 2) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"emit_at_once");
    pcVar9 = "true";
    if ((*puVar1 & 2) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) & 4) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"local_emit_dir");
    pcVar9 = "true";
    if ((*puVar1 & 4) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) & 8) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"loop_sprite");
    pcVar9 = "true";
    if ((*puVar1 & 8) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) & 0x10) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"uses_sprite_animation");
    pcVar9 = "true";
    if ((*puVar1 & 0x10) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) & 0x20) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"scale_with_respect_to_emitter_velocity");
    pcVar9 = "true";
    if ((*puVar1 & 0x20) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) & 0x40) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"skew_with_respect_to_particle_velocity");
    pcVar9 = "true";
    if ((*puVar1 & 0x40) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || ((char)((byte)*(undefined4 *)(param_4 + 0x60) ^ (byte)*puVar1) < '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"spherical_normals");
    pcVar9 = "true";
    if ((*puVar1 & 0x80) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 8 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"emit_on_terrain");
    pcVar9 = "true";
    if ((*puVar1 & 0x100) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0x12 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"select_random_sample_mesh");
    pcVar9 = "true";
    if ((*puVar1 & 0x40000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0x13 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"fixed_billboard_direction");
    pcVar9 = "true";
    if ((*puVar1 & 0x80000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 10 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"order_by_distance");
    pcVar9 = "true";
    if ((*puVar1 & 0x400) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0xb & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"select_random_sprite");
    pcVar9 = "true";
    if ((*puVar1 & 0x800) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0xc & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"create_decal_on_collision");
    pcVar9 = "true";
    if ((*puVar1 & 0x1000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0x14 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"create_decal_only_once");
    pcVar9 = "true";
    if ((*puVar1 & 0x100000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0xd & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"randomize_collision_decal_rotation");
    pcVar9 = "true";
    if ((*puVar1 & 0x2000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0xe & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"permanent_collision_decals");
    pcVar9 = "true";
    if ((*puVar1 & 0x4000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0xf & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"collide_with_objects");
    pcVar9 = "true";
    if ((*puVar1 & 0x8000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0x10 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"use_color_from_terrain");
    pcVar9 = "true";
    if ((*puVar1 & 0x10000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (((*(uint *)(param_4 + 0x60) ^ *puVar1) >> 0x11 & 1) != 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"enable_collision");
    pcVar9 = "true";
    if ((*puVar1 & 0x20000) == 0) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || ((int)(*(uint *)(param_4 + 0x60) ^ *puVar1) < 0)) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,&DAT_180ae995c,0);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"fixed_shading_normal");
    pcVar9 = "true";
    if (-1 < (int)*puVar1) {
      pcVar9 = "false";
    }
    FUN_18072ca40(param_2,uVar6,"value",pcVar9);
    intrusive_list_push_back(uVar5,uVar6);
  }
  if ((param_4 == 0) || (cVar3 = FUN_1802af990(param_4 + 0x490,param_1 + 0x92), cVar3 == '\0')) {
    local_f0 = 0;
    local_f8 = 0;
    uVar6 = FUN_180591db0(param_2 + 0x60,1,"parameter_180880e10",0);
    intrusive_list_push_back(uVar4,uVar6);
    FUN_18072ca40(param_2,uVar6,&DAT_180ae5f90,"particle_color");
    color_curve_serialize(param_1 + 0x92,param_2,uVar6);
  }
  uVar6 = local_e8;
  FUN_180306d40(local_e8,uVar5);
  FUN_180306d40(uVar6,uVar4);
  cVar3 = FUN_180306d40(local_d8,uVar6);
  if (cVar3 != '\0') {
    const_string64_init(local_b8);
    local_d8 = *param_1;
    uStack_d0 = *(undefined4 *)(param_1 + 1);
    uStack_cc = *(undefined4 *)((longlong)param_1 + 0xc);
    guid_parse_string(&local_d8,local_b8,1);
    puVar12 = &DAT_180a6d643;
    if (local_b0 != (undefined1 *)0x0) {
      puVar12 = local_b0;
    }
    FUN_18072ca40(param_2,uVar6,&DAT_180ae71e4,puVar12);
  }
  return;
}



