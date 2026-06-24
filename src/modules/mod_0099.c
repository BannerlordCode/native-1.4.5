/* Module 99: address range 0x18086bc00 .. 0x18088e260 */
/* 241 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18086bc00 @ 0x18086bc00 */

undefined8 FUN_18086bc00(longlong param_1)

{
  switch(*(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x2c)) {
  case 2:
  case 7:
    return 0xf;
  default:
    return 0;
  case 10:
    return 0x11;
  case 0xb:
    return 9;
  case 0xd:
    return 0x13;
  case 0xf:
    return 0x14;
  case 0x10:
    return 0x17;
  case 0x11:
    return 0x18;
  }
}




/* FUN_18086bca0 @ 0x18086bca0 */

undefined8 FUN_18086bca0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  int local_res8 [2];
  longlong *local_res18;
  
  uVar12 = 0;
  bVar4 = false;
  uVar8 = uVar12;
  uVar10 = uVar12;
  if (0 < *(int *)(param_1 + 0x694)) {
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x6a0) + 0x30 + uVar8);
      if (((lVar2 != 0) && (*(longlong **)(lVar2 + 0x40) == param_2)) &&
         (uVar6 = fmod_systemi_get_speaker_mode(param_1,uVar10), (int)uVar6 != 0)) {
        return uVar6;
      }
      uVar9 = (int)uVar10 + 1;
      uVar8 = uVar8 + 0x38;
      uVar10 = (ulonglong)uVar9;
    } while ((int)uVar9 < *(int *)(param_1 + 0x694));
  }
  cVar5 = (**(code **)*param_2)(param_2);
  if (cVar5 != '\0') {
    FUN_18081cd10(param_1,10);
    plVar1 = (longlong *)(param_1 + 0x11bd8);
    plVar11 = (longlong *)*plVar1;
    if (plVar11 != plVar1) goto LAB_18086bd50;
    bVar4 = false;
    if (*(longlong **)(param_1 + 0x11be0) != plVar1) {
joined_r0x00018086bd45:
      if (plVar11 != plVar1) {
LAB_18086bd50:
        lVar2 = plVar11[2];
        bVar4 = false;
        plVar11 = (longlong *)*plVar11;
        plVar3 = *(longlong **)(lVar2 + 0x28);
        if (plVar3 != (longlong *)0x0) {
          if (plVar3 != param_2) {
            puVar7 = (undefined8 *)plVar3[0x14];
            if (puVar7 != (undefined8 *)0x0) {
              uVar8 = uVar12;
              if (0 < (int)plVar3[0x16]) {
                do {
                  if ((longlong *)*puVar7 == param_2) goto LAB_18086bda6;
                  uVar8 = uVar8 + 1;
                  puVar7 = puVar7 + 1;
                } while ((longlong)uVar8 < (longlong)(int)plVar3[0x16]);
              }
              goto joined_r0x00018086bd45;
            }
            if (plVar3[0x30] != param_2[0x30]) goto joined_r0x00018086bd45;
          }
LAB_18086bda6:
          FUN_18081ce70(param_1,10);
          (**(code **)(**(longlong **)(lVar2 + 0x18) + 8))();
          bVar4 = true;
          FUN_18081cd10(param_1,10);
        }
        goto joined_r0x00018086bd45;
      }
    }
    FUN_18081ce70(param_1,10);
  }
  if ((*(uint *)(param_2 + 0xb) & 4) != 0) {
    if (((int)param_2[0x27] != 0) && (!bVar4)) {
      uVar8 = *(longlong *)(param_1 + 0x368) - 0x178;
      if (*(longlong *)(param_1 + 0x368) == 0) {
        uVar8 = uVar12;
      }
      while (uVar10 = uVar8, uVar10 != param_1 + 0x1f0U) {
        uVar8 = *(longlong *)(uVar10 + 0x178) - 0x178;
        if (*(longlong *)(uVar10 + 0x178) == 0) {
          uVar8 = uVar12;
        }
        if (*(longlong *)(uVar10 + 0x1d8) != 0) {
          local_res18 = (longlong *)0x0;
          FUN_18082f860(uVar10,&local_res18);
          if (local_res18 == param_2) {
            FUN_1808318a0(uVar10,0x53);
          }
        }
      }
    }
    (**(code **)(*param_2 + 0xc0))(param_2,local_res8,0,0,0);
    if ((local_res8[0] == 6) && (uVar6 = FUN_18081c220(param_1,1), (int)uVar6 != 0)) {
      return uVar6;
    }
    cVar5 = (**(code **)*param_2)(param_2);
    if (cVar5 == '\0') {
      LOCK();
      *(uint *)(param_2 + 0xb) = *(uint *)(param_2 + 0xb) & 0xfffffffb;
      UNLOCK();
    }
  }
  return 0;
}




/* FUN_18086bed0 @ 0x18086bed0 */

int FUN_18086bed0(longlong *param_1,int param_2,longlong param_3,longlong param_4,undefined8 param_5
                 ,undefined4 param_6)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  bool bVar6;
  
  if (param_1 == (longlong *)0x0) {
    return 0x1f;
  }
  lVar2 = *(longlong *)(*param_1 + 0xa8);
  if ((param_3 == 0) || (param_4 == 0)) {
    iVar4 = 0x1f;
  }
  else {
    bVar6 = lVar2 != 0;
    if (bVar6) {
      FUN_18081cd10(lVar2,0x13);
    }
    plVar1 = (longlong *)(lVar2 + 0x11160);
    for (plVar5 = (longlong *)*plVar1; plVar5 != plVar1; plVar5 = (longlong *)*plVar5) {
      if ((int)plVar5[3] == param_2) goto LAB_18086c000;
    }
    plVar5 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x70,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_fft.cpp",
                           0x5c,0);
    if (plVar5 == (longlong *)0x0) {
      if ((bVar6) && (lVar2 != 0)) {
        FUN_18081ce70(lVar2,0x13);
      }
      iVar4 = 0x26;
    }
    else {
      iVar4 = fmod_fft_compute(plVar5,param_2,0);
      if (iVar4 == 0) {
        lVar3 = *plVar1;
        *plVar5 = lVar3;
        plVar5[1] = (longlong)plVar1;
        *(longlong **)(lVar3 + 8) = plVar5;
        *(longlong **)plVar5[1] = plVar5;
LAB_18086c000:
        if ((bVar6) && (lVar2 != 0)) {
          FUN_18081ce70(lVar2,0x13);
        }
        iVar4 = FUN_180865190(plVar5,param_3,param_4,param_5,param_6);
      }
      else {
        fmod_fft_init(plVar5);
        if ((bVar6) && (lVar2 != 0)) {
          FUN_18081ce70(lVar2,0x13);
        }
      }
    }
  }
  return iVar4;
}




/* FUN_18086c060 @ 0x18086c060 */

int FUN_18086c060(longlong *param_1,int param_2,longlong param_3,longlong param_4,undefined8 param_5
                 ,undefined4 param_6)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  bool bVar6;
  
  if (param_1 == (longlong *)0x0) {
    return 0x1f;
  }
  lVar2 = *(longlong *)(*param_1 + 0xa8);
  if ((param_4 == 0) || (param_3 == 0)) {
    iVar4 = 0x1f;
  }
  else {
    bVar6 = lVar2 != 0;
    if (bVar6) {
      FUN_18081cd10(lVar2,0x13);
    }
    plVar1 = (longlong *)(lVar2 + 0x11160);
    for (plVar5 = (longlong *)*plVar1; plVar5 != plVar1; plVar5 = (longlong *)*plVar5) {
      if ((int)plVar5[3] == param_2) goto LAB_18086c190;
    }
    plVar5 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x70,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_fft.cpp",
                           0x5c,0);
    if (plVar5 == (longlong *)0x0) {
      if ((bVar6) && (lVar2 != 0)) {
        FUN_18081ce70(lVar2,0x13);
      }
      iVar4 = 0x26;
    }
    else {
      iVar4 = fmod_fft_compute(plVar5,param_2,0);
      if (iVar4 == 0) {
        lVar3 = *plVar1;
        *plVar5 = lVar3;
        plVar5[1] = (longlong)plVar1;
        *(longlong **)(lVar3 + 8) = plVar5;
        *(longlong **)plVar5[1] = plVar5;
LAB_18086c190:
        if ((bVar6) && (lVar2 != 0)) {
          FUN_18081ce70(lVar2,0x13);
        }
        iVar4 = FUN_1808653e0(plVar5,param_3,param_4,param_5,param_6);
      }
      else {
        fmod_fft_init(plVar5);
        if ((bVar6) && (lVar2 != 0)) {
          FUN_18081ce70(lVar2,0x13);
        }
      }
    }
  }
  return iVar4;
}




/* dsp_convolutionreverb_init @ 0x18086c1f0 */

undefined8 dsp_convolutionreverb_init(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float _X;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  undefined4 local_res8 [2];
  
  uVar7 = *(undefined8 *)(PTR_DAT_180ceb350 + (longlong)*(int *)(param_1 + 0x30) * 8 + 0x160);
  lVar5 = dsp_convolutionreverb_param_desc();
  uVar9 = 0;
  puVar6 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp"
                         ,0x24c,0,0,1);
  if (puVar6 == (undefined8 *)0x0) {
    uVar7 = 0x26;
  }
  else {
    *puVar6 = &PTR_LAB_180a3e2e0;
    *(undefined4 *)(puVar6 + 2) = 0;
    *(undefined1 *)((longlong)puVar6 + 0x14) = 1;
    puVar6[3] = 2;
    puVar6[4] = 0x3f800000;
    puVar6[5] = 0x3f800000;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[1] = uVar7;
    FUN_18081fb50(uVar7,local_res8,0);
    *(undefined4 *)(puVar6 + 2) = local_res8[0];
    *(undefined8 **)(param_1 + 8) = puVar6;
    _X = DAT_180b27244;
    fVar4 = DAT_180b269d0;
    fVar3 = DAT_180a3b368;
    uVar10 = uVar9;
    if (0 < *(int *)(lVar5 + 0x60)) {
      do {
        piVar1 = *(int **)(uVar10 + *(longlong *)(lVar5 + 0x68));
        iVar8 = (int)uVar9;
        if (*piVar1 == 0) {
          fVar11 = (float)piVar1[0xe];
          lVar2 = *(longlong *)(param_1 + 8);
          if (iVar8 == 1) {
            if (fVar3 < fVar11) {
              fVar11 = powf(_X,fVar11 * fVar4);
            }
            else {
              fVar11 = 0.0;
            }
            *(float *)(lVar2 + 0x28) = fVar11;
          }
          else {
            if (iVar8 != 2) {
              return 0x1f;
            }
            if (fVar3 < fVar11) {
              fVar11 = powf(_X,fVar11 * fVar4);
              *(float *)(lVar2 + 0x2c) = fVar11;
            }
            else {
              *(undefined4 *)(lVar2 + 0x2c) = 0;
            }
          }
        }
        else if (*piVar1 == 2) {
          if (iVar8 != 3) {
            return 0x1f;
          }
          *(bool *)(*(longlong *)(param_1 + 8) + 0x14) = piVar1[0xc] != 0;
        }
        uVar9 = (ulonglong)(iVar8 + 1U);
        uVar10 = uVar10 + 8;
      } while ((int)(iVar8 + 1U) < *(int *)(lVar5 + 0x60));
    }
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_18086c3c0 @ 0x18086c3c0 */

undefined8 FUN_18086c3c0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  
  plVar1 = *(longlong **)(param_1 + 8);
  cVar2 = (**(code **)(*plVar1 + 0x18))();
  plVar3 = plVar1;
  if (cVar2 == '\0') {
    plVar3 = (longlong *)0x0;
  }
  FUN_18086ca00(plVar1);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3);
  }
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp",
                0x27f,1);
  return 0;
}




/* FUN_18086c430 @ 0x18086c430 */

undefined8 FUN_18086c430(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  longlong *plVar8;
  longlong *plVar7;
  
  plVar1 = *(longlong **)(param_1 + 8);
  cVar2 = (**(code **)(*plVar1 + 0x18))(plVar1);
  plVar4 = (longlong *)0x0;
  plVar8 = plVar1;
  if (cVar2 == '\0') {
    plVar8 = plVar4;
  }
  if (plVar1[7] != 0) {
    plVar5 = plVar4;
    if (0 < (int)plVar1[3]) {
      do {
        iVar3 = *(int *)((longlong)plVar1 + 0x1c);
        plVar7 = plVar4;
        if (0 < iVar3) {
          do {
            (**(code **)(**(longlong **)
                           (plVar1[7] + (longlong)(iVar3 * (int)plVar5 + (int)plVar7) * 8) + 0x28))
                      ();
            iVar3 = *(int *)((longlong)plVar1 + 0x1c);
            uVar6 = (int)plVar7 + 1;
            plVar7 = (longlong *)(ulonglong)uVar6;
          } while ((int)uVar6 < iVar3);
        }
        uVar6 = (int)plVar5 + 1;
        plVar5 = (longlong *)(ulonglong)uVar6;
      } while ((int)uVar6 < (int)plVar1[3]);
    }
    *(undefined4 *)(plVar1 + 6) = 0;
  }
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x20))(plVar8);
  }
  return 0;
}




/* FUN_18086c4e0 @ 0x18086c4e0 */

int FUN_18086c4e0(longlong param_1,int param_2,longlong param_3,longlong param_4,int param_5,
                 int param_6)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar2 = *(longlong **)(param_1 + 8);
  if (param_6 == 1) {
    if (param_4 != 0) {
      **(undefined4 **)(param_4 + 8) = (int)plVar2[3];
      switch((int)plVar2[3]) {
      case 1:
        uVar4 = 2;
        break;
      case 2:
        uVar4 = 3;
        break;
      default:
        uVar4 = 1;
        break;
      case 4:
        uVar4 = 4;
        break;
      case 5:
        uVar4 = 5;
        break;
      case 6:
        uVar4 = 6;
        break;
      case 8:
        uVar4 = 7;
        break;
      case 0xc:
        uVar4 = 8;
      }
      *(undefined4 *)(param_4 + 0x20) = uVar4;
    }
    if (param_3 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = **(int **)(param_3 + 8);
    }
    if (param_5 == 0) {
      *(undefined4 *)(plVar2 + 6) = *(undefined4 *)((longlong)plVar2 + 0x34);
    }
    else {
      iVar1 = (int)plVar2[6];
      iVar5 = iVar1;
      if (param_2 < iVar1) {
        iVar5 = param_2;
      }
      *(int *)(plVar2 + 6) = iVar1 - iVar5;
      if (iVar1 - iVar5 == 0) {
        return 0xb;
      }
      if (0.0 < *(float *)(plVar2 + 4)) {
        return 0;
      }
      if (*(float *)(plVar2 + 5) <= 0.0) {
        return 0xb;
      }
    }
    if (((*(float *)(plVar2 + 4) <= 0.0) && (*(float *)(plVar2 + 5) <= 0.0)) &&
       ((int)plVar2[3] == iVar6)) {
      if (0.0 < *(float *)((longlong)plVar2 + 0x24)) {
        if ((*(float *)((longlong)plVar2 + 0x24) == DAT_180b26e1c) &&
           (DAT_180b26e1c == *(float *)((longlong)plVar2 + 0x2c))) {
          return 6;
        }
      }
      else if (*(float *)((longlong)plVar2 + 0x2c) <= 0.0) {
        return 0xb;
      }
    }
  }
  else {
    cVar3 = (**(code **)(*plVar2 + 0x18))(plVar2);
    plVar7 = plVar2;
    if (cVar3 == '\0') {
      plVar7 = (longlong *)0x0;
    }
    iVar6 = FUN_18086d2f0(plVar2,**(undefined8 **)(param_3 + 0x18),**(undefined8 **)(param_4 + 0x18)
                          ,**(undefined4 **)(param_3 + 8));
    if (iVar6 != 0) {
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x20))(plVar7);
        return iVar6;
      }
      return iVar6;
    }
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x20))(plVar7);
    }
  }
  return 0;
}




/* FUN_18086c6b0 @ 0x18086c6b0 */

longlong * FUN_18086c6b0(longlong param_1,int param_2,short *param_3,ulonglong param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint local_res10 [2];
  
  plVar1 = *(longlong **)(param_1 + 8);
  if (param_2 == 0) {
    plVar6 = (longlong *)0x0;
    uVar2 = *(undefined8 *)(PTR_DAT_180ceb350 + (longlong)*(int *)(param_1 + 0x30) * 8 + 0x160);
    FUN_18081cf20(uVar2);
    cVar3 = (**(code **)(*plVar1 + 0x18))(plVar1);
    plVar5 = plVar1;
    if (cVar3 == '\0') {
      plVar5 = plVar6;
    }
    FUN_18086ca00(plVar1);
    if (param_3 != (short *)0x0) {
      FUN_18081fb50(uVar2,local_res10,0);
      if ((local_res10[0] != 0) && ((local_res10[0] & local_res10[0] - 1) == 0)) {
        uVar4 = FUN_18086cdd0(plVar1,param_3 + 1,2,(longlong)*param_3,
                              (int)(((param_4 & 0xffffffff) - 2) /
                                   (ulonglong)((longlong)*param_3 * 2)));
        plVar6 = (longlong *)(ulonglong)uVar4;
      }
    }
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x20))(plVar5);
    }
    FUN_18081cf60(uVar2);
    return plVar6;
  }
  return (longlong *)0x1f;
}




/* FUN_18086c7f0 @ 0x18086c7f0 */

undefined8 FUN_18086c7f0(longlong param_1,int param_2,float param_3)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (param_2 == 1) {
    if (param_3 <= DAT_180a3b368) {
      *(undefined4 *)(lVar1 + 0x28) = 0;
      return 0;
    }
    fVar2 = powf(DAT_180b27244,param_3 * DAT_180b269d0);
    *(float *)(lVar1 + 0x28) = fVar2;
    return 0;
  }
  if (param_2 != 2) {
    return 0x1f;
  }
  if (param_3 <= DAT_180a3b368) {
    *(undefined4 *)(lVar1 + 0x2c) = 0;
    return 0;
  }
  fVar2 = powf(DAT_180b27244,param_3 * DAT_180b269d0);
  *(float *)(lVar1 + 0x2c) = fVar2;
  return 0;
}




/* FUN_18086c890 @ 0x18086c890 */

undefined8 FUN_18086c890(longlong param_1,int param_2,float *param_3,longlong param_4)

{
  float fVar1;
  float fVar2;
  
  if (param_2 == 1) {
    fVar1 = *(float *)(*(longlong *)(param_1 + 8) + 0x28);
  }
  else {
    if (param_2 != 2) {
      return 0x1f;
    }
    fVar1 = *(float *)(*(longlong *)(param_1 + 8) + 0x2c);
  }
  fVar2 = DAT_180a3b368;
  if (0.0 < fVar1) {
    fVar1 = log10f(fVar1);
    fVar2 = fVar1 * DAT_180b272bc;
  }
  *param_3 = fVar2;
  if (param_4 != 0) {
    FUN_1808456e0(param_4,0x20,&DAT_180a3c61c,(double)fVar2);
  }
  return 0;
}




/* FUN_18086c960 @ 0x18086c960 */

undefined8 * FUN_18086c960(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3e220;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18086c990 @ 0x18086c990 */

undefined8 * FUN_18086c990(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3e220;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18086c9c0 @ 0x18086c9c0 */

undefined8 * FUN_18086c9c0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3e220;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18086ca00 @ 0x18086ca00 */

void FUN_18086ca00(longlong *param_1)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)((longlong)param_1 + 0x1c);
  if (param_1[7] != 0) {
    iVar4 = 0;
    if (0 < (int)param_1[3]) {
      do {
        iVar3 = *piVar1;
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            plVar2 = *(longlong **)(param_1[7] + (longlong)(iVar3 * iVar4 + iVar5) * 8);
            if (plVar2 != (longlong *)0x0) {
              (**(code **)(*plVar2 + 0x20))();
              plVar2 = *(longlong **)(param_1[7] + (longlong)(iVar4 * *piVar1 + iVar5) * 8);
              (**(code **)(*plVar2 + 0x38))(plVar2,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp"
                            ,0x165,1);
            }
            iVar3 = *piVar1;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[3]);
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[7],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp",
                  0x16a,1);
    param_1[7] = 0;
  }
  iVar4 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar4 == 0) {
    *piVar1 = 0;
  }
  return;
}




/* FUN_18086cb10 @ 0x18086cb10 */

undefined8 FUN_18086cb10(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x40),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp",
                  0x9b);
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return 0;
}




/* dsp_convolutionreverb_param_desc @ 0x18086cb60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_convolutionreverb_param_desc(void)

{
  _DAT_180d1c120 = 3;
  _DAT_180d1c174 = 0;
  _DAT_180d1c17c = 0;
  _DAT_180d1c124 = 0;
  uRam0000000180d1c12c = 0;
  _DAT_180d1c134 = 0;
  uRam0000000180d1c13c = 0;
  _DAT_180d1c144 = 0;
  _DAT_180d1c148 = 0;
  uRam0000000180d1c14c = 0;
  _DAT_180d1c150 = 0;
  _DAT_180d1c154 = 0;
  uRam0000000180d1c15c = 0;
  _DAT_180d1c164 = 0;
  uRam0000000180d1c16c = 0;
  strncpy(&DAT_180d1c124,"Impulse Response",0xf);
  strncpy(&DAT_180d1c134,"",0xf);
  _DAT_180d1c148 = 0x80a6d643;
  uRam0000000180d1c14c = 1;
  _DAT_180d1c1d4 = 0;
  _DAT_180d1c1dc = 0;
  _DAT_180d1c150 = 0;
  _DAT_180d1c184 = 0;
  uRam0000000180d1c18c = 0;
  _DAT_180d1c180 = 0;
  _DAT_180d1c194 = 0;
  uRam0000000180d1c19c = 0;
  _DAT_180d1c1a4 = 0;
  _DAT_180d1c1a8 = 0;
  uRam0000000180d1c1ac = 0;
  _DAT_180d1c1b0 = 0;
  _DAT_180d1c1b4 = 0;
  uRam0000000180d1c1bc = 0;
  _DAT_180d1c1c4 = 0;
  uRam0000000180d1c1cc = 0;
  strncpy(&DAT_180d1c184,"Wet Level",0xf);
  strncpy(&DAT_180d1c194,"dB",0xf);
  _DAT_180d1c1b0 = 0xc2a00000;
  _DAT_180d1c1b4 = 0;
  _DAT_180d1c1a8 = 0x80a3e320;
  uRam0000000180d1c1ac = 1;
  uRam0000000180d1c1bc = CONCAT44(1,(undefined4)uRam0000000180d1c1bc);
  _DAT_180d1c234 = 0;
  _DAT_180d1c23c = 0;
  _DAT_180d1c1e4 = 0;
  uRam0000000180d1c1ec = 0;
  _DAT_180d1c1e0 = 0;
  _DAT_180d1c1f4 = 0;
  uRam0000000180d1c1fc = 0;
  _DAT_180d1c204 = 0;
  _DAT_180d1c208 = 0;
  uRam0000000180d1c20c = 0;
  _DAT_180d1c210 = 0;
  _DAT_180d1c214 = 0;
  uRam0000000180d1c21c = 0;
  _DAT_180d1c224 = 0;
  uRam0000000180d1c22c = 0;
  strncpy(&DAT_180d1c1e4,"Dry Level",0xf);
  strncpy(&DAT_180d1c1f4,"dB",0xf);
  _DAT_180d1c210 = 0xc2a00000;
  _DAT_180d1c208 = 0x80a3e348;
  uRam0000000180d1c20c = 1;
  _DAT_180d1c214 = 0xc2a0000000000000;
  _DAT_180d1c294 = 0;
  _DAT_180d1c29c = 0;
  uRam0000000180d1c21c = CONCAT44(1,(undefined4)uRam0000000180d1c21c);
  _DAT_180d1c244 = 0;
  uRam0000000180d1c24c = 0;
  _DAT_180d1c240 = 2;
  _DAT_180d1c254 = 0;
  uRam0000000180d1c25c = 0;
  _DAT_180d1c264 = 0;
  _DAT_180d1c268 = 0;
  uRam0000000180d1c26c = 0;
  _DAT_180d1c270 = 0;
  _DAT_180d1c274 = 0;
  _DAT_180d1c278 = 0;
  uRam0000000180d1c27c = 0;
  uRam0000000180d1c280 = 0;
  _DAT_180d1c284 = 0;
  uRam0000000180d1c28c = 0;
  strncpy(&DAT_180d1c244,"Linked",0xf);
  strncpy(&DAT_180d1c254,"",0xf);
  _DAT_180d1c268 = 0x80a3e370;
  uRam0000000180d1c26c = 1;
  _DAT_180d1c270 = 1;
  _DAT_180d1c278 = 0;
  uRam0000000180d1c27c = 0;
  return &DAT_180cecba0;
}




/* FUN_18086cdd0 @ 0x18086cdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18086cdd0(undefined8 *param_1,longlong param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined1 auStack_f8 [32];
  int local_d8;
  undefined4 local_d0;
  int local_c8;
  int local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  ulonglong local_88;
  longlong local_80;
  int local_78 [10];
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  if ((((param_1[1] == 0) || (param_4 < 1)) || (param_5 < 1)) || (param_2 == 0)) {
    return 0x1c;
  }
  *(int *)(param_1 + 3) = param_4;
  *(int *)((longlong)param_1 + 0x34) = param_5;
  if (param_3 == 1) {
    uVar10 = 8;
  }
  else if (param_3 == 2) {
    uVar10 = 0x10;
  }
  else if (param_3 == 3) {
    uVar10 = 0x18;
  }
  else {
    if ((param_3 != 4) && (param_3 != 5)) {
      local_88 = CONCAT44(local_88._4_4_,1);
      goto LAB_18086ce86;
    }
    uVar10 = 0x20;
  }
  local_88 = uVar10 >> 3;
LAB_18086ce86:
  local_94 = param_4;
  local_90 = param_3;
  local_80 = param_2;
  iVar5 = (**(code **)*param_1)(param_1);
  if (iVar5 == 0x29) {
    local_78[0] = *(int *)(param_1 + 2);
    iVar5 = *(int *)(param_1[1] + 0x1105c) + -1;
    local_98 = local_78[0] << 4;
    local_78[3] = local_78[0] * 4;
    local_78[6] = local_98;
    if (iVar5 == 0) {
      local_78[1] = 3;
      local_78[2] = 0;
      local_78[4] = 3;
      local_78[5] = 0;
      local_78[7] = 0;
      local_78[8] = 0;
    }
    else {
      local_78[1] = 7;
      local_78[2] = 0;
      local_78[4] = 6;
      local_78[5] = 1;
      local_78[7] = 0;
      local_78[8] = 1;
    }
    iVar9 = 0;
    iVar11 = param_5;
    do {
      if (local_78[(longlong)iVar9 * 3 + 1] == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = iVar11 - local_78[(longlong)iVar9 * 3 + 1] * local_78[(longlong)iVar9 * 3];
      }
      iVar9 = iVar9 + 1;
      *(int *)((longlong)param_1 + 0x1c) = iVar9;
    } while ((iVar9 < 4) && (0 < iVar11));
    local_d8 = 0;
    local_8c = iVar5;
    lVar6 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          iVar9 * *(int *)(param_1 + 3) * 8,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp"
                          ,0x11f);
    param_1[7] = lVar6;
    if (lVar6 == 0) {
      return 0x26;
    }
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 3)) {
      do {
        iVar9 = 0;
        iVar12 = 0;
        if (0 < *(int *)((longlong)param_1 + 0x1c)) {
          piVar13 = local_78 + 2;
          do {
            if (iVar9 < iVar5) {
              iVar5 = iVar9;
            }
            if ((iVar5 == 0) || (*piVar13 == 0)) {
              local_d8 = 0;
              puVar7 = (undefined8 *)
                       FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x88,
                                     "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp"
                                     ,0x12d);
              if (puVar7 == (undefined8 *)0x0) goto LAB_18086d0b5;
              *puVar7 = &PTR_FUN_180a3e260;
            }
            else {
              local_d8 = 0;
              puVar7 = (undefined8 *)
                       FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xb0,
                                     "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp"
                                     ,0x132);
              if (puVar7 == (undefined8 *)0x0) {
LAB_18086d0b5:
                puVar7 = (undefined8 *)0x0;
              }
              else {
                puVar2 = puVar7 + 0x12;
                *puVar7 = &PTR_FUN_180a3e2a0;
                *(undefined4 *)(puVar7 + 0x11) = 0;
                puVar7[0x13] = puVar2;
                *puVar2 = puVar2;
                puVar7[0x14] = 0;
              }
            }
            *(undefined8 **)
             (param_1[7] + (longlong)(iVar11 * *(int *)((longlong)param_1 + 0x1c) + iVar9) * 8) =
                 puVar7;
            puVar7 = *(undefined8 **)
                      (param_1[7] +
                      (longlong)(*(int *)((longlong)param_1 + 0x1c) * iVar11 + iVar9) * 8);
            if (puVar7 == (undefined8 *)0x0) {
              return 0x26;
            }
            local_c8 = *piVar13;
            iVar3 = piVar13[-2];
            local_c0 = iVar5;
            if (iVar9 < *(int *)((longlong)param_1 + 0x1c) + -1) {
              iVar5 = piVar13[-1];
              local_a0 = 0;
              local_a8 = 0;
              local_b0 = 0;
              local_b8 = 0;
              local_d0 = 0;
              local_d8 = iVar5;
              uVar8 = (**(code **)*puVar7)(puVar7,param_1[1],iVar3);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
              iVar5 = iVar5 * iVar3;
            }
            else {
              iVar5 = param_5 - iVar12;
              local_a0 = 0;
              local_d8 = (iVar5 + -1) / iVar3 + 1;
              local_a8 = 0;
              local_b0 = 0;
              local_b8 = 0;
              local_d0 = 0;
              uVar8 = (**(code **)*puVar7)(puVar7,param_1[1],iVar3,local_98);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
            }
            plVar4 = *(longlong **)
                      (param_1[7] +
                      (longlong)(iVar11 * *(int *)((longlong)param_1 + 0x1c) + iVar9) * 8);
            local_d8 = iVar5;
            uVar8 = (**(code **)(*plVar4 + 8))
                              (plVar4,(iVar12 * *(int *)(param_1 + 3) + iVar11) * (int)local_88 +
                                      local_80,local_90,local_94);
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            piVar1 = piVar13 + -1;
            iVar9 = iVar9 + 1;
            piVar13 = piVar13 + 3;
            iVar12 = iVar12 + iVar3 * *piVar1;
            iVar5 = local_8c;
          } while (iVar9 < *(int *)((longlong)param_1 + 0x1c));
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_1 + 3));
    }
  }
  return 0;
}




/* FUN_18086d260 @ 0x18086d260 */

undefined4
FUN_18086d260(longlong param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5,
             int param_6,undefined4 param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  
  *(undefined8 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_7;
  *(int *)(param_1 + 0x10) = param_3;
  *(int *)(param_1 + 0x14) = param_5;
  *(int *)(param_1 + 0x18) = param_6;
  *(int *)(param_1 + 0x20) = param_5 + param_6;
  *(int *)(param_1 + 0x24) = param_3 * 2;
  lVar1 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_3 * 4,0x10,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb.cpp"
                        ,0x87,0);
  *(longlong *)(param_1 + 0x40) = lVar1;
  uVar2 = 0;
  if (lVar1 == 0) {
    uVar2 = 0x26;
  }
  return uVar2;
}




/* FUN_18086d2f0 @ 0x18086d2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18086d2f0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  float fVar5;
  int iVar6;
  longlong lVar7;
  void *_Dst;
  int iVar8;
  uint uVar9;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_308 [32];
  float local_2e8;
  float local_2e0;
  undefined4 local_2d8;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined4 local_27c;
  longlong local_278 [32];
  longlong local_178 [32];
  ulonglong local_78;
  ulonglong uVar10;
  
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_308;
  cVar2 = *(char *)((longlong)param_1 + 0x14);
  iVar6 = 1;
  if (cVar2 == '\0') {
    iVar6 = (int)param_1[3];
  }
  uVar14 = 0;
  local_2e0 = (float)((uint)local_2e0 & 0xffffff00);
  local_2e8 = 0.0;
  local_288 = 0;
  local_280 = 0xffffffff;
  local_298 = 0;
  uStack_290 = 0;
  local_27c = 0;
  local_2c0 = 0;
  uStack_2b8 = 0;
  local_2b0 = 0;
  local_2a8 = 0xffffffff;
  local_2a4 = 0;
  local_2c8 = param_4;
  local_2a0 = param_3;
  FUN_180833790(&local_298,param_1[1],0,iVar6);
  local_2e0 = (float)((uint)local_2e0 & 0xffffff00);
  local_2e8 = 0.0;
  FUN_180833790(&local_2c0,param_1[1],0,(int)param_1[3]);
  uVar11 = uVar14;
  if (iVar6 < 1) {
    iVar13 = (int)param_1[2];
  }
  else {
    do {
      lVar7 = FUN_180837690(&local_298);
      iVar13 = (int)param_1[2];
      iVar12 = (int)uVar11;
      uVar11 = (ulonglong)(iVar12 + 1);
      local_278[uVar14] = lVar7 + (longlong)(iVar13 * iVar12) * 4;
      uVar14 = uVar14 + 1;
    } while ((longlong)uVar14 < (longlong)iVar6);
  }
  iVar12 = 0;
  if (0 < (int)param_1[3]) {
    plVar15 = local_178;
    do {
      lVar7 = FUN_180837690(&local_2c0);
      iVar13 = (int)param_1[2];
      iVar8 = iVar13 * iVar12;
      iVar12 = iVar12 + 1;
      *plVar15 = lVar7 + (longlong)iVar8 * 4;
      plVar15 = plVar15 + 1;
    } while (iVar12 < (int)param_1[3]);
  }
  local_2e8 = (float)iVar13;
  FUN_180836780(param_2,local_278,local_2c8,iVar6);
  fVar18 = *(float *)((longlong)param_1 + 0x24);
  uVar14 = 0;
  fVar17 = 0.0;
  local_2c8 = 0;
  fVar1 = *(float *)(param_1 + 4);
  fVar20 = 0.0;
  fVar19 = 0.0;
  uVar11 = uVar14;
  fVar5 = fVar17;
  if (fVar18 != *(float *)((longlong)param_1 + 0x2c)) {
    fVar5 = 1.79366e-43;
    uVar11 = 0x80;
    fVar19 = (*(float *)((longlong)param_1 + 0x2c) - fVar18) * DAT_180b2690c;
  }
  if (fVar1 != *(float *)(param_1 + 5)) {
    fVar17 = 1.79366e-43;
    local_2c8 = 0x80;
    fVar20 = (*(float *)(param_1 + 5) - fVar1) * DAT_180b2690c;
  }
  if ((fVar5 != 0.0) || (0.0 < fVar18)) {
    uVar16 = uVar14;
    uVar10 = uVar14;
    if (uVar11 != 0) {
      do {
        if (0 < (int)param_1[3]) {
          uVar10 = uVar14;
          plVar15 = local_178;
          do {
            iVar6 = (int)uVar10;
            if (cVar2 != '\0') {
              iVar6 = 0;
            }
            uVar9 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar9;
            *(float *)(*plVar15 + uVar16 * 4) = fVar18 * *(float *)(local_278[iVar6] + uVar16 * 4);
            plVar15 = plVar15 + 1;
          } while ((int)uVar9 < (int)param_1[3]);
        }
        uVar16 = uVar16 + 1;
        fVar18 = fVar18 + fVar19;
        uVar10 = uVar11;
      } while ((longlong)uVar16 < (longlong)uVar11);
    }
    if ((int)uVar10 < (int)param_1[2]) {
      lVar7 = uVar10 << 2;
      do {
        if (0 < (int)param_1[3]) {
          uVar11 = uVar14;
          plVar15 = local_178;
          do {
            iVar6 = (int)uVar11;
            if (cVar2 != '\0') {
              iVar6 = 0;
            }
            uVar9 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar9;
            *(float *)(lVar7 + *plVar15) = fVar18 * *(float *)(local_278[iVar6] + lVar7);
            plVar15 = plVar15 + 1;
          } while ((int)uVar9 < (int)param_1[3]);
        }
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        lVar7 = lVar7 + 4;
      } while ((int)uVar9 < (int)param_1[2]);
    }
  }
  else {
    lVar7 = param_1[2];
    lVar4 = param_1[3];
    _Dst = (void *)FUN_180837690(&local_2c0);
    memset(_Dst,0,(longlong)(int)lVar7 * (longlong)(int)lVar4 * 4);
  }
  local_2e8 = fVar20;
  local_2e0 = fVar17;
  iVar6 = (**(code **)(*param_1 + 0x10))(param_1,local_178,local_278,fVar1);
  if (iVar6 == 0) {
    iVar6 = (int)param_1[3];
    if (0 < iVar6) {
      plVar15 = local_178;
      do {
        iVar13 = 0;
        iVar6 = *(int *)((longlong)param_1 + 0x1c);
        iVar12 = (int)uVar14;
        if (0 < iVar6) {
          iVar8 = iVar12;
          if (cVar2 != '\0') {
            iVar8 = 0;
          }
          do {
            local_2d8 = local_2c8;
            plVar3 = *(longlong **)(param_1[7] + (longlong)(iVar6 * iVar12 + iVar13) * 8);
            local_2e8 = fVar1;
            local_2e0 = fVar20;
            iVar6 = (**(code **)(*plVar3 + 0x10))(plVar3,local_278[iVar8],*plVar15,(int)param_1[2]);
            if (iVar6 != 0) goto LAB_18086d67d;
            iVar6 = *(int *)((longlong)param_1 + 0x1c);
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar6);
        }
        iVar6 = (int)param_1[3];
        uVar14 = (ulonglong)(iVar12 + 1U);
        plVar15 = plVar15 + 1;
      } while ((int)(iVar12 + 1U) < iVar6);
    }
    *(int *)(param_1 + 4) = (int)param_1[5];
    *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_1 + 0x2c);
    FUN_180838630(local_178,local_2a0,iVar6,(int)param_1[2]);
    iVar6 = 0;
  }
LAB_18086d67d:
  FUN_180832790(&local_2c0);
  FUN_180832790(&local_298);
  return iVar6;
}




/* FUN_18086d6d0 @ 0x18086d6d0 */

undefined8 FUN_18086d6d0(longlong param_1)

{
  memset(*(void **)(param_1 + 0x40),0,(longlong)*(int *)(param_1 + 0x10) << 2);
  return 0;
}




/* FUN_18086d6f0 @ 0x18086d6f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_18086d6f0(void)

{
  dsp_convolutionreverb_param_desc();
  _DAT_180d1c2b8 = 0x20;
  _DAT_180d1c2a0 = &DAT_180cecba0;
  _DAT_180d1c2b0 = 0x40;
  return &DAT_180d1c2a0;
}




/* FUN_18086d740 @ 0x18086d740 */

undefined8 FUN_18086d740(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  
  lVar1 = *param_1;
  iVar5 = 0;
  *(undefined8 *)(lVar1 + 0x458) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x460) = 0;
  *(undefined4 *)(lVar1 + 0x464) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x468) = 0x3f43ef17;
  *(undefined4 *)(lVar1 + 0x46c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x22c) = 0x3f800000;
  *(undefined8 *)(lVar1 + 0x470) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x478) = 0;
  *(undefined4 *)(lVar1 + 0x47c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x480) = 0x3fec835e;
  *(undefined8 *)(lVar1 + 0x484) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x230) = 0x3f800000;
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  *(float *)(lVar1 + 0x228) =
       (float)*(int *)(*(longlong *)(lVar1 + 0xa8) + 0x6d0) * DAT_180b26c6c - DAT_180b27244;
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar4 = 0;
    do {
      uVar3 = FUN_18083c670(lVar1,iVar5,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar2 + 0x68) + lVar4) + 0x38));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0xe8);
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar5 < *(int *)(lVar2 + 0x60));
  }
  *(undefined4 *)(lVar1 + 0x220) = *(undefined4 *)(lVar1 + 0x48c);
  *(undefined4 *)(lVar1 + 0x224) = *(undefined4 *)(lVar1 + 0x490);
  FUN_18086f570(lVar1);
  return 0;
}




/* FUN_18086d8d0 @ 0x18086d8d0 */

undefined8 FUN_18086d8d0(longlong *param_1)

{
  memset((void *)(*param_1 + 0x234),0,0x200);
  return 0;
}




/* FUN_18086d940 @ 0x18086d940 */

undefined8 FUN_18086d940(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x490);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x490);
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x48c);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x48c);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_filter_param_desc @ 0x18086d9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_filter_param_desc(void)

{
  _DAT_180d1c334 = 0;
  _DAT_180d1c2e4 = 0;
  uRam0000000180d1c2ec = 0;
  _DAT_180d1c33c = 0;
  _DAT_180d1c2f4 = 0;
  uRam0000000180d1c2fc = 0;
  _DAT_180d1c2e0 = 0;
  _DAT_180d1c304 = 0;
  _DAT_180d1c308 = 0;
  uRam0000000180d1c30c = 0;
  _DAT_180d1c310 = 0;
  _DAT_180d1c314 = 0;
  uRam0000000180d1c31c = 0;
  _DAT_180d1c324 = 0;
  uRam0000000180d1c32c = 0;
  FUN_1808457a0(&DAT_180d1c2e4,"Cutoff freq",0x10);
  FUN_1808457a0(&DAT_180d1c2f4,&DAT_180a3cde4,0x10);
  _DAT_180d1c310 = 0x41200000;
  _DAT_180d1c308 = 0x80a3e400;
  uRam0000000180d1c30c = 1;
  _DAT_180d1c314 = 0x459c400046abe000;
  _DAT_180d1c394 = 0;
  _DAT_180d1c39c = 0;
  _DAT_180d1c340 = 0;
  uRam0000000180d1c31c = CONCAT44(1,(undefined4)uRam0000000180d1c31c);
  _DAT_180d1c344 = 0;
  uRam0000000180d1c34c = 0;
  _DAT_180d1c354 = 0;
  uRam0000000180d1c35c = 0;
  _DAT_180d1c364 = 0;
  _DAT_180d1c368 = 0;
  uRam0000000180d1c36c = 0;
  _DAT_180d1c370 = 0;
  _DAT_180d1c374 = 0;
  uRam0000000180d1c37c = 0;
  _DAT_180d1c384 = 0;
  uRam0000000180d1c38c = 0;
  FUN_1808457a0(&DAT_180d1c344,"Resonance",0x10);
  FUN_1808457a0(&DAT_180d1c354,&DAT_180a6d643,0x10);
  _DAT_180d1c370 = 0x3f800000;
  _DAT_180d1c368 = 0x80a3e450;
  uRam0000000180d1c36c = 1;
  _DAT_180d1c3a0 = &DAT_180cecc90;
  _DAT_180d1c374 = 0x3f80000041200000;
  uRam0000000180d1c37c = CONCAT44(1,(undefined4)uRam0000000180d1c37c);
  _DAT_180d1c3b8 = 3;
  _DAT_180d1c3b0 = 0x498;
  return &DAT_180d1c3a0;
}




/* FUN_18086db30 @ 0x18086db30 */

undefined8 FUN_18086db30(longlong param_1,float *param_2,longlong param_3,uint param_4,uint param_5)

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
  undefined4 uVar23;
  uint uVar24;
  float *pfVar25;
  longlong lVar26;
  ulonglong uVar27;
  float *pfVar28;
  longlong lVar29;
  uint uVar30;
  longlong lVar31;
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
  float local_158;
  
  uVar24 = DAT_180b28980;
  lVar31 = (longlong)(int)param_5;
  if (param_5 == 1) {
    if (param_4 != 0) {
      pfVar25 = (float *)(param_3 + -4);
      do {
        fVar36 = *(float *)(param_1 + 0x234);
        fVar34 = DAT_180cecd6c + *param_2;
        fVar1 = *(float *)(param_1 + 0x23c);
        pfVar25 = pfVar25 + 1;
        param_2 = param_2 + 1;
        fVar2 = *(float *)(param_1 + 0x238);
        DAT_180cecd6c = (float)((uint)DAT_180cecd6c ^ uVar24);
        fVar32 = *(float *)(param_1 + 0x240);
        fVar34 = (fVar34 * *(float *)(param_1 + 0x434) - fVar36 * *(float *)(param_1 + 0x438)) -
                 fVar2 * *(float *)(param_1 + 0x43c);
        *(float *)(param_1 + 0x238) = fVar36;
        *(float *)(param_1 + 0x240) = fVar1;
        *(float *)(param_1 + 0x234) = fVar34;
        fVar34 = (((fVar2 * *(float *)(param_1 + 0x444) + fVar36 * *(float *)(param_1 + 0x440)) -
                  fVar1 * *(float *)(param_1 + 0x448)) - fVar32 * *(float *)(param_1 + 0x44c)) +
                 fVar34;
        *(float *)(param_1 + 0x23c) = fVar34;
        *pfVar25 = fVar34 + fVar32 * *(float *)(param_1 + 0x454) +
                            fVar1 * *(float *)(param_1 + 0x450);
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
  }
  else if (param_5 == 2) {
    if (param_4 != 0) {
      local_158 = DAT_180cecd6c;
      pfVar25 = (float *)(param_3 + -4);
      do {
        fVar36 = *param_2;
        fVar47 = local_158 + param_2[1];
        param_2 = param_2 + 2;
        fVar1 = *(float *)(param_1 + 0x234);
        fVar2 = *(float *)(param_1 + 0x454);
        fVar32 = *(float *)(param_1 + 0x450);
        fVar34 = *(float *)(param_1 + 0x238);
        fVar35 = *(float *)(param_1 + 0x23c);
        fVar3 = *(float *)(param_1 + 0x244);
        fVar33 = *(float *)(param_1 + 0x240);
        fVar4 = *(float *)(param_1 + 0x24c);
        fVar5 = *(float *)(param_1 + 0x250);
        fVar42 = ((local_158 + fVar36) * *(float *)(param_1 + 0x434) -
                 fVar1 * *(float *)(param_1 + 0x438)) - fVar34 * *(float *)(param_1 + 0x43c);
        fVar36 = *(float *)(param_1 + 0x248);
        local_158 = (float)((uint)local_158 ^ DAT_180b28980);
        DAT_180cecd6c = local_158;
        *(float *)(param_1 + 0x238) = fVar1;
        fVar47 = (fVar47 * *(float *)(param_1 + 0x434) - fVar3 * *(float *)(param_1 + 0x438)) -
                 fVar36 * *(float *)(param_1 + 0x43c);
        *(float *)(param_1 + 0x240) = fVar35;
        *(float *)(param_1 + 0x234) = fVar42;
        fVar42 = (((fVar34 * *(float *)(param_1 + 0x444) + fVar1 * *(float *)(param_1 + 0x440)) -
                  fVar35 * *(float *)(param_1 + 0x448)) - fVar33 * *(float *)(param_1 + 0x44c)) +
                 fVar42;
        *(float *)(param_1 + 0x23c) = fVar42;
        *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x244);
        *(float *)(param_1 + 0x244) = fVar47;
        *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
        fVar47 = (((fVar36 * *(float *)(param_1 + 0x444) + fVar3 * *(float *)(param_1 + 0x440)) -
                  fVar4 * *(float *)(param_1 + 0x448)) - fVar5 * *(float *)(param_1 + 0x44c)) +
                 fVar47;
        *(float *)(param_1 + 0x24c) = fVar47;
        pfVar25[1] = fVar32 * fVar35 + fVar33 * fVar2 + fVar42;
        pfVar25[2] = fVar4 * fVar32 + fVar5 * fVar2 + fVar47;
        param_4 = param_4 - 1;
        pfVar25 = pfVar25 + 2;
      } while (param_4 != 0);
    }
  }
  else if (param_5 == 6) {
    if (param_4 != 0) {
      local_158 = DAT_180cecd6c;
      param_2 = param_2 + 2;
      pfVar25 = (float *)(param_3 + -0x14);
      do {
        fVar36 = *(float *)(param_1 + 0x434);
        fVar1 = *(float *)(param_1 + 0x438);
        fVar2 = *(float *)(param_1 + 0x43c);
        fVar32 = *(float *)(param_1 + 0x234);
        fVar34 = *(float *)(param_1 + 0x238);
        fVar35 = *(float *)(param_1 + 0x244);
        fVar3 = *(float *)(param_1 + 0x248);
        fVar33 = *(float *)(param_1 + 0x254);
        fVar4 = *(float *)(param_1 + 600);
        fVar5 = *(float *)(param_1 + 0x268);
        fVar43 = ((local_158 + param_2[-2]) * fVar36 - fVar32 * fVar1) - fVar34 * fVar2;
        fVar45 = ((local_158 + param_2[-1]) * fVar36 - fVar35 * fVar1) - fVar3 * fVar2;
        fVar38 = ((local_158 + *param_2) * fVar36 - fVar33 * fVar1) - fVar4 * fVar2;
        fVar42 = *(float *)(param_1 + 0x274);
        fVar39 = ((local_158 + param_2[1]) * fVar36 - *(float *)(param_1 + 0x264) * fVar1) -
                 fVar5 * fVar2;
        fVar47 = *(float *)(param_1 + 0x278);
        fVar6 = *(float *)(param_1 + 0x284);
        fVar7 = *(float *)(param_1 + 0x44c);
        fVar40 = ((local_158 + param_2[2]) * fVar36 - fVar42 * fVar1) - fVar47 * fVar2;
        fVar8 = *(float *)(param_1 + 0x288);
        fVar9 = *(float *)(param_1 + 0x448);
        fVar10 = *(float *)(param_1 + 0x444);
        fVar11 = *(float *)(param_1 + 0x440);
        fVar41 = ((local_158 + param_2[3]) * fVar36 - fVar6 * fVar1) - fVar8 * fVar2;
        fVar36 = *(float *)(param_1 + 0x23c);
        fVar1 = *(float *)(param_1 + 0x24c);
        param_2 = param_2 + 6;
        fVar2 = *(float *)(param_1 + 0x240);
        fVar12 = *(float *)(param_1 + 0x250);
        fVar13 = *(float *)(param_1 + 0x25c);
        fVar14 = *(float *)(param_1 + 0x260);
        fVar15 = *(float *)(param_1 + 0x26c);
        fVar16 = *(float *)(param_1 + 0x270);
        fVar17 = *(float *)(param_1 + 0x27c);
        fVar18 = *(float *)(param_1 + 0x280);
        fVar19 = *(float *)(param_1 + 0x28c);
        fVar20 = *(float *)(param_1 + 0x290);
        fVar21 = *(float *)(param_1 + 0x454);
        fVar22 = *(float *)(param_1 + 0x450);
        *(float *)(param_1 + 0x240) = fVar36;
        *(float *)(param_1 + 0x238) = fVar32;
        *(float *)(param_1 + 0x234) = fVar43;
        local_158 = (float)((uint)local_158 ^ DAT_180b28980);
        fVar43 = (((fVar10 * fVar34 + fVar11 * fVar32) - fVar36 * fVar9) - fVar7 * fVar2) + fVar43;
        DAT_180cecd6c = local_158;
        *(float *)(param_1 + 0x23c) = fVar43;
        *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x244);
        *(float *)(param_1 + 0x244) = fVar45;
        *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
        fVar45 = (((fVar11 * fVar35 + fVar10 * fVar3) - fVar1 * fVar9) - fVar7 * fVar12) + fVar45;
        *(float *)(param_1 + 0x24c) = fVar45;
        *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x254);
        *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x25c);
        *(float *)(param_1 + 0x254) = fVar38;
        fVar38 = (((fVar10 * fVar4 + fVar11 * fVar33) - fVar9 * fVar13) - fVar7 * fVar14) + fVar38;
        *(float *)(param_1 + 0x25c) = fVar38;
        *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x264);
        fVar32 = (((fVar10 * fVar5 + fVar11 * *(float *)(param_1 + 0x264)) - fVar9 * fVar15) -
                 fVar7 * fVar16) + fVar39;
        *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_1 + 0x26c);
        *(float *)(param_1 + 0x264) = fVar39;
        *(float *)(param_1 + 0x26c) = fVar32;
        *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x274);
        *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x27c);
        *(float *)(param_1 + 0x274) = fVar40;
        fVar40 = (((fVar10 * fVar47 + fVar11 * fVar42) - fVar9 * fVar17) - fVar7 * fVar18) + fVar40;
        *(float *)(param_1 + 0x27c) = fVar40;
        uVar23 = *(undefined4 *)(param_1 + 0x284);
        *(float *)(param_1 + 0x284) = fVar41;
        *(undefined4 *)(param_1 + 0x288) = uVar23;
        fVar41 = (((fVar10 * fVar8 + fVar11 * fVar6) - fVar9 * fVar19) - fVar7 * fVar20) + fVar41;
        *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0x28c);
        *(float *)(param_1 + 0x28c) = fVar41;
        pfVar25[5] = fVar21 * fVar2 + fVar36 * fVar22 + fVar43;
        pfVar25[6] = fVar22 * fVar1 + fVar21 * fVar12 + fVar45;
        pfVar25[7] = fVar21 * fVar14 + fVar22 * fVar13 + fVar38;
        pfVar25[8] = fVar21 * fVar16 + fVar22 * fVar15 + fVar32;
        pfVar25[9] = fVar21 * fVar18 + fVar22 * fVar17 + fVar40;
        pfVar25[10] = fVar21 * fVar20 + fVar22 * fVar19 + fVar41;
        param_4 = param_4 - 1;
        pfVar25 = pfVar25 + 6;
      } while (param_4 != 0);
    }
  }
  else if (param_5 == 8) {
    if (param_4 != 0) {
      param_2 = param_2 + 2;
      pfVar25 = (float *)(param_3 + -0x1c);
      fVar36 = DAT_180cecd6c;
      do {
        fVar1 = *(float *)(param_1 + 0x434);
        fVar2 = *(float *)(param_1 + 0x438);
        fVar32 = *(float *)(param_1 + 0x43c);
        fVar34 = *(float *)(param_1 + 0x238);
        fVar35 = *(float *)(param_1 + 0x234);
        fVar3 = *(float *)(param_1 + 0x264);
        fVar33 = *(float *)(param_1 + 0x268);
        fVar4 = *(float *)(param_1 + 0x244);
        fVar37 = ((fVar36 + param_2[-2]) * fVar1 - fVar35 * fVar2) - fVar32 * fVar34;
        fVar5 = *(float *)(param_1 + 0x248);
        fVar44 = ((fVar36 + param_2[-1]) * fVar1 - fVar4 * fVar2) - fVar5 * fVar32;
        fVar46 = ((fVar36 + *param_2) * fVar1 - *(float *)(param_1 + 0x254) * fVar2) -
                 *(float *)(param_1 + 600) * fVar32;
        fVar48 = ((fVar36 + param_2[1]) * fVar1 - fVar3 * fVar2) - fVar33 * fVar32;
        fVar43 = ((DAT_180cecd6c + param_2[2]) * fVar1 - *(float *)(param_1 + 0x274) * fVar2) -
                 *(float *)(param_1 + 0x278) * fVar32;
        fVar36 = *(float *)(param_1 + 0x288);
        fVar42 = *(float *)(param_1 + 0x284);
        fVar47 = *(float *)(param_1 + 0x294);
        fVar49 = ((DAT_180cecd6c + param_2[3]) * fVar1 - fVar42 * fVar2) - fVar36 * fVar32;
        fVar6 = *(float *)(param_1 + 0x298);
        fVar7 = *(float *)(param_1 + 0x2a4);
        fVar8 = *(float *)(param_1 + 0x240);
        fVar50 = ((DAT_180cecd6c + param_2[4]) * fVar1 - fVar47 * fVar2) - fVar6 * fVar32;
        fVar9 = *(float *)(param_1 + 0x2a8);
        fVar10 = *(float *)(param_1 + 0x444);
        fVar11 = *(float *)(param_1 + 0x250);
        fVar12 = *(float *)(param_1 + 0x25c);
        fVar13 = *(float *)(param_1 + 0x260);
        fVar14 = *(float *)(param_1 + 0x26c);
        fVar15 = *(float *)(param_1 + 0x270);
        fVar16 = *(float *)(param_1 + 0x27c);
        fVar17 = *(float *)(param_1 + 0x280);
        fVar18 = *(float *)(param_1 + 0x28c);
        fVar19 = *(float *)(param_1 + 0x290);
        fVar20 = *(float *)(param_1 + 0x29c);
        pfVar28 = param_2 + 5;
        param_2 = param_2 + 8;
        fVar21 = *(float *)(param_1 + 0x2a0);
        fVar22 = *(float *)(param_1 + 0x2ac);
        fVar41 = *(float *)(param_1 + 0x44c);
        fVar45 = *(float *)(param_1 + 0x2b0);
        fVar40 = *(float *)(param_1 + 0x440);
        fVar38 = *(float *)(param_1 + 0x454);
        fVar51 = ((DAT_180cecd6c + *pfVar28) * fVar1 - fVar7 * fVar2) - fVar9 * fVar32;
        fVar1 = *(float *)(param_1 + 0x448);
        fVar2 = *(float *)(param_1 + 0x23c);
        fVar32 = *(float *)(param_1 + 0x450);
        fVar39 = *(float *)(param_1 + 0x24c);
        DAT_180cecd6c = (float)((uint)DAT_180cecd6c ^ DAT_180b28980);
        *(float *)(param_1 + 0x238) = fVar35;
        *(float *)(param_1 + 0x240) = fVar2;
        *(float *)(param_1 + 0x234) = fVar37;
        fVar37 = (((fVar34 * fVar10 + fVar35 * fVar40) - fVar2 * fVar1) - fVar41 * fVar8) + fVar37;
        *(float *)(param_1 + 0x23c) = fVar37;
        *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x244);
        *(float *)(param_1 + 0x244) = fVar44;
        *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
        fVar44 = (((fVar4 * fVar40 + fVar5 * fVar10) - fVar1 * fVar39) - fVar41 * fVar11) + fVar44;
        *(float *)(param_1 + 0x24c) = fVar44;
        fVar34 = (((fVar40 * *(float *)(param_1 + 0x254) + *(float *)(param_1 + 600) * fVar10) -
                  fVar1 * fVar12) - fVar41 * fVar13) + fVar46;
        *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x254);
        *(float *)(param_1 + 0x254) = fVar46;
        *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x25c);
        *(float *)(param_1 + 0x25c) = fVar34;
        *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x264);
        *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_1 + 0x26c);
        *(float *)(param_1 + 0x264) = fVar48;
        fVar48 = (((fVar40 * fVar3 + fVar33 * fVar10) - fVar1 * fVar14) - fVar41 * fVar15) + fVar48;
        fVar35 = (((fVar40 * *(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x278) * fVar10) -
                  fVar1 * fVar16) - fVar41 * fVar17) + fVar43;
        *(float *)(param_1 + 0x26c) = fVar48;
        *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x274);
        uVar23 = *(undefined4 *)(param_1 + 0x27c);
        *(float *)(param_1 + 0x274) = fVar43;
        *(float *)(param_1 + 0x27c) = fVar35;
        *(undefined4 *)(param_1 + 0x280) = uVar23;
        *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_1 + 0x284);
        *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0x28c);
        *(float *)(param_1 + 0x284) = fVar49;
        fVar49 = (((fVar40 * fVar42 + fVar36 * fVar10) - fVar1 * fVar18) - fVar41 * fVar19) + fVar49
        ;
        *(float *)(param_1 + 0x28c) = fVar49;
        *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_1 + 0x294);
        *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_1 + 0x29c);
        *(float *)(param_1 + 0x294) = fVar50;
        fVar50 = (((fVar40 * fVar47 + fVar6 * fVar10) - fVar1 * fVar20) - fVar41 * fVar21) + fVar50;
        *(float *)(param_1 + 0x29c) = fVar50;
        uVar23 = *(undefined4 *)(param_1 + 0x2a4);
        *(float *)(param_1 + 0x2a4) = fVar51;
        *(undefined4 *)(param_1 + 0x2a8) = uVar23;
        *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 0x2ac);
        fVar51 = (((fVar40 * fVar7 + fVar9 * fVar10) - fVar1 * fVar22) - fVar41 * fVar45) + fVar51;
        *(float *)(param_1 + 0x2ac) = fVar51;
        pfVar25[7] = fVar38 * fVar8 + fVar2 * fVar32 + fVar37;
        pfVar25[8] = fVar11 * fVar38 + fVar39 * fVar32 + fVar44;
        pfVar25[9] = fVar38 * fVar13 + fVar32 * fVar12 + fVar34;
        fVar36 = DAT_180cecd6c;
        pfVar25[10] = fVar38 * fVar15 + fVar32 * fVar14 + fVar48;
        pfVar25[0xb] = fVar32 * fVar16 + fVar38 * fVar17 + fVar35;
        pfVar25[0xc] = fVar32 * fVar18 + fVar38 * fVar19 + fVar49;
        pfVar25[0xd] = fVar38 * fVar21 + fVar32 * fVar20 + fVar50;
        pfVar25[0xe] = fVar32 * fVar22 + fVar38 * fVar45 + fVar51;
        param_4 = param_4 - 1;
        pfVar25 = pfVar25 + 8;
      } while (param_4 != 0);
    }
  }
  else {
    uVar27 = 0;
    if (param_5 != 0) {
      do {
        lVar26 = (longlong)(int)uVar27;
        pfVar25 = param_2 + uVar27;
        pfVar28 = (float *)(param_3 + uVar27 * 4);
        if (param_4 >> 2 != 0) {
          uVar30 = param_4 >> 2;
          do {
            fVar33 = DAT_180cecd68 + *pfVar25;
            fVar36 = *(float *)(param_1 + 0x234 + lVar26 * 0x10);
            fVar1 = *(float *)(param_1 + 0x238 + lVar26 * 0x10);
            fVar2 = *(float *)(param_1 + 0x438);
            fVar32 = *(float *)(param_1 + 0x434);
            fVar34 = *(float *)(param_1 + 0x440);
            fVar35 = *(float *)(param_1 + 0x43c);
            fVar3 = *(float *)(param_1 + 0x444);
            DAT_180cecd68 = (float)((uint)DAT_180cecd68 ^ uVar24);
            *(float *)(param_1 + 0x238 + lVar26 * 0x10) = fVar36;
            fVar42 = (fVar33 * fVar32 - fVar36 * fVar2) - fVar1 * fVar35;
            *(float *)(param_1 + 0x234 + lVar26 * 0x10) = fVar42;
            fVar2 = *(float *)(param_1 + 0x23c + lVar26 * 0x10);
            fVar32 = *(float *)(param_1 + 0x448);
            fVar35 = *(float *)(param_1 + 0x240 + lVar26 * 0x10);
            fVar33 = *(float *)(param_1 + 0x454);
            fVar4 = *(float *)(param_1 + 0x44c);
            fVar5 = *(float *)(param_1 + 0x450);
            *(float *)(param_1 + 0x240 + lVar26 * 0x10) = fVar2;
            fVar36 = ((fVar36 * fVar34 + fVar42 + fVar1 * fVar3) - fVar2 * fVar32) - fVar35 * fVar4;
            *(float *)(param_1 + 0x23c + lVar26 * 0x10) = fVar36;
            *pfVar28 = fVar2 * fVar5 + fVar36 + fVar35 * fVar33;
            fVar33 = DAT_180cecd68 + pfVar25[lVar31];
            fVar36 = *(float *)(param_1 + 0x234 + lVar26 * 0x10);
            fVar1 = *(float *)(param_1 + 0x238 + lVar26 * 0x10);
            fVar2 = *(float *)(param_1 + 0x438);
            fVar32 = *(float *)(param_1 + 0x434);
            fVar34 = *(float *)(param_1 + 0x440);
            fVar35 = *(float *)(param_1 + 0x43c);
            fVar3 = *(float *)(param_1 + 0x444);
            DAT_180cecd68 = (float)((uint)DAT_180cecd68 ^ uVar24);
            *(float *)(param_1 + 0x238 + lVar26 * 0x10) = fVar36;
            fVar42 = (fVar33 * fVar32 - fVar36 * fVar2) - fVar1 * fVar35;
            *(float *)(param_1 + 0x234 + lVar26 * 0x10) = fVar42;
            fVar2 = *(float *)(param_1 + 0x23c + lVar26 * 0x10);
            fVar32 = *(float *)(param_1 + 0x448);
            fVar35 = *(float *)(param_1 + 0x240 + lVar26 * 0x10);
            fVar33 = *(float *)(param_1 + 0x454);
            fVar4 = *(float *)(param_1 + 0x44c);
            fVar5 = *(float *)(param_1 + 0x450);
            *(float *)(param_1 + 0x240 + lVar26 * 0x10) = fVar2;
            fVar36 = ((fVar36 * fVar34 + fVar42 + fVar1 * fVar3) - fVar2 * fVar32) - fVar35 * fVar4;
            *(float *)(param_1 + 0x23c + lVar26 * 0x10) = fVar36;
            pfVar28[lVar31] = fVar2 * fVar5 + fVar36 + fVar35 * fVar33;
            fVar33 = DAT_180cecd68 + pfVar25[lVar31 * 2];
            fVar36 = *(float *)(param_1 + 0x234 + lVar26 * 0x10);
            fVar1 = *(float *)(param_1 + 0x434);
            fVar2 = *(float *)(param_1 + 0x238 + lVar26 * 0x10);
            fVar32 = *(float *)(param_1 + 0x438);
            fVar34 = *(float *)(param_1 + 0x43c);
            fVar35 = *(float *)(param_1 + 0x440);
            fVar3 = *(float *)(param_1 + 0x444);
            DAT_180cecd68 = (float)((uint)DAT_180cecd68 ^ uVar24);
            *(float *)(param_1 + 0x238 + lVar26 * 0x10) = fVar36;
            fVar42 = (fVar33 * fVar1 - fVar36 * fVar32) - fVar2 * fVar34;
            *(float *)(param_1 + 0x234 + lVar26 * 0x10) = fVar42;
            fVar1 = *(float *)(param_1 + 0x23c + lVar26 * 0x10);
            fVar32 = *(float *)(param_1 + 0x448);
            fVar34 = *(float *)(param_1 + 0x240 + lVar26 * 0x10);
            fVar33 = *(float *)(param_1 + 0x454);
            fVar4 = *(float *)(param_1 + 0x44c);
            fVar5 = *(float *)(param_1 + 0x450);
            *(float *)(param_1 + 0x240 + lVar26 * 0x10) = fVar1;
            fVar36 = ((fVar36 * fVar35 + fVar42 + fVar2 * fVar3) - fVar1 * fVar32) - fVar34 * fVar4;
            *(float *)(param_1 + 0x23c + lVar26 * 0x10) = fVar36;
            pfVar28[lVar31 * 2] = fVar1 * fVar5 + fVar36 + fVar34 * fVar33;
            fVar33 = DAT_180cecd68 + pfVar25[lVar31 * 3];
            pfVar25 = pfVar25 + (int)(param_5 * 4);
            fVar36 = *(float *)(param_1 + 0x234 + lVar26 * 0x10);
            fVar1 = *(float *)(param_1 + 0x238 + lVar26 * 0x10);
            fVar2 = *(float *)(param_1 + 0x438);
            fVar32 = *(float *)(param_1 + 0x434);
            fVar34 = *(float *)(param_1 + 0x440);
            fVar35 = *(float *)(param_1 + 0x43c);
            fVar3 = *(float *)(param_1 + 0x444);
            DAT_180cecd68 = (float)((uint)DAT_180cecd68 ^ uVar24);
            *(float *)(param_1 + 0x238 + lVar26 * 0x10) = fVar36;
            fVar42 = (fVar33 * fVar32 - fVar36 * fVar2) - fVar1 * fVar35;
            *(float *)(param_1 + 0x234 + lVar26 * 0x10) = fVar42;
            fVar2 = *(float *)(param_1 + 0x23c + lVar26 * 0x10);
            fVar32 = *(float *)(param_1 + 0x448);
            fVar35 = *(float *)(param_1 + 0x240 + lVar26 * 0x10);
            fVar33 = *(float *)(param_1 + 0x454);
            fVar4 = *(float *)(param_1 + 0x44c);
            fVar5 = *(float *)(param_1 + 0x450);
            *(float *)(param_1 + 0x240 + lVar26 * 0x10) = fVar2;
            fVar36 = ((fVar36 * fVar34 + fVar42 + fVar1 * fVar3) - fVar2 * fVar32) - fVar35 * fVar4;
            *(float *)(param_1 + 0x23c + lVar26 * 0x10) = fVar36;
            pfVar28[lVar31 * 3] = fVar2 * fVar5 + fVar36 + fVar35 * fVar33;
            pfVar28 = pfVar28 + (int)(param_5 * 4);
            uVar30 = uVar30 - 1;
          } while (uVar30 != 0);
        }
        if ((param_4 & 3) != 0) {
          lVar29 = (longlong)pfVar28 - (longlong)pfVar25;
          uVar30 = param_4 & 3;
          do {
            fVar33 = DAT_180cecd68 + *pfVar25;
            fVar36 = *(float *)(param_1 + 0x234 + lVar26 * 0x10);
            fVar1 = *(float *)(param_1 + 0x238 + lVar26 * 0x10);
            fVar2 = *(float *)(param_1 + 0x438);
            fVar32 = *(float *)(param_1 + 0x434);
            fVar34 = *(float *)(param_1 + 0x440);
            fVar35 = *(float *)(param_1 + 0x43c);
            fVar3 = *(float *)(param_1 + 0x444);
            DAT_180cecd68 = (float)((uint)DAT_180cecd68 ^ uVar24);
            *(float *)(param_1 + 0x238 + lVar26 * 0x10) = fVar36;
            fVar42 = (fVar33 * fVar32 - fVar36 * fVar2) - fVar1 * fVar35;
            *(float *)(param_1 + 0x234 + lVar26 * 0x10) = fVar42;
            fVar2 = *(float *)(param_1 + 0x23c + lVar26 * 0x10);
            fVar32 = *(float *)(param_1 + 0x448);
            fVar35 = *(float *)(param_1 + 0x240 + lVar26 * 0x10);
            fVar33 = *(float *)(param_1 + 0x454);
            fVar4 = *(float *)(param_1 + 0x44c);
            fVar5 = *(float *)(param_1 + 0x450);
            *(float *)(param_1 + 0x240 + lVar26 * 0x10) = fVar2;
            fVar36 = ((fVar36 * fVar34 + fVar42 + fVar1 * fVar3) - fVar2 * fVar32) - fVar35 * fVar4;
            *(float *)(param_1 + 0x23c + lVar26 * 0x10) = fVar36;
            *(float *)((longlong)pfVar25 + lVar29) = fVar2 * fVar5 + fVar36 + fVar35 * fVar33;
            pfVar25 = pfVar25 + lVar31;
            uVar30 = uVar30 - 1;
          } while (uVar30 != 0);
        }
        uVar30 = (int)uVar27 + 1;
        uVar27 = (ulonglong)uVar30;
      } while (uVar30 < param_5);
    }
  }
  return 0;
}




/* FUN_18086f340 @ 0x18086f340 */

undefined8 FUN_18086f340(longlong param_1,void *param_2,void *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar5 = DAT_180b27244;
  fVar4 = DAT_180b26e1c;
  fVar3 = DAT_180b26924;
  if (param_2 != (void *)0x0) {
    lVar7 = (longlong)param_5;
    do {
      uVar8 = (ulonglong)param_4;
      fVar9 = *(float *)(param_1 + 0x220);
      pfVar1 = (float *)(param_1 + 0x224);
      fVar2 = *(float *)(param_1 + 0x48c);
      if (((fVar9 == fVar2) && (*(float *)(param_1 + 0x490) == *pfVar1)) || (param_4 == 0)) {
        if (*(float *)(param_1 + 0x228) <= *pfVar1) {
          memcpy(param_3,param_2,uVar8 * lVar7 * 4);
          return 0;
        }
        if (*pfVar1 < fVar5) {
          memset(param_3,0,uVar8 * lVar7 * 4);
          if (lVar7 < 1) {
            return 0;
          }
          param_1 = param_1 + 0x238;
          do {
            *(undefined8 *)(param_1 + -4) = 0;
            *(undefined8 *)(param_1 + 4) = 0;
            param_1 = param_1 + 0x10;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          return 0;
        }
        uVar6 = FUN_18086db30(param_1,param_2,param_3,uVar8,param_5);
        return uVar6;
      }
      fVar10 = *pfVar1;
      fVar11 = fVar10 * fVar3 + fVar5;
      if (fVar2 <= fVar9) {
        if (fVar2 < fVar9) {
          fVar9 = fVar9 - fVar4;
          *(float *)(param_1 + 0x220) = fVar9;
          if (fVar9 <= fVar2) goto LAB_18086f42b;
        }
      }
      else {
        fVar9 = fVar9 + fVar4;
        *(float *)(param_1 + 0x220) = fVar9;
        if (fVar2 <= fVar9) {
LAB_18086f42b:
          *(float *)(param_1 + 0x220) = fVar2;
          fVar9 = fVar2;
        }
      }
      fVar2 = *(float *)(param_1 + 0x490);
      if (fVar2 <= fVar10) {
        if (fVar2 < fVar10) {
          fVar10 = fVar10 - fVar11;
          *(float *)(param_1 + 0x224) = fVar10;
          if (fVar10 <= fVar2) goto LAB_18086f465;
        }
      }
      else {
        fVar10 = fVar10 + fVar11;
        *pfVar1 = fVar10;
        if (fVar2 <= fVar10) {
LAB_18086f465:
          *(float *)(param_1 + 0x224) = fVar2;
          fVar10 = fVar2;
        }
      }
      FUN_18086f570(param_1,fVar9,fVar10);
      FUN_18086db30(param_1,param_2,param_3,1,param_5);
      param_2 = (void *)((longlong)param_2 + lVar7 * 4);
      param_3 = (void *)((longlong)param_3 + lVar7 * 4);
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  return 0;
}




/* FUN_18086f570 @ 0x18086f570 */

undefined8 FUN_18086f570(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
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
  float afStack_2f4 [133];
  undefined8 uStack_e0;
  undefined4 local_b0;
  undefined4 local_ac;
  
  fVar3 = DAT_180b26e1c;
  if (DAT_180b26e1c <= param_2) {
    pfVar7 = (float *)(param_1 + 0x438);
    fVar21 = (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
    local_b0 = 0x3f800000;
    local_ac = 0x3f800000;
    if (fVar21 * DAT_180b26c6c < param_3) {
      param_3 = fVar21 * DAT_180b26c6c - DAT_180b27244;
    }
    uStack_e0 = 0x18086f62d;
    fVar9 = tanf((param_3 * DAT_180b27104) / fVar21);
    pfVar6 = (float *)(param_1 + 0x440);
    pfVar4 = (float *)(param_1 + 0x244);
    lVar8 = 2;
    pfVar5 = (float *)(param_1 + 0x468);
    fVar9 = fVar9 * (fVar21 + fVar21);
    fVar10 = fVar3 / fVar9;
    fVar11 = fVar3 / (fVar9 * fVar9);
    fVar9 = DAT_180b2716c;
    fVar20 = fVar3;
    do {
      fVar1 = pfVar5[-1];
      fVar2 = pfVar5[-4];
      fVar13 = fVar11 * pfVar5[1];
      fVar15 = fVar11 * pfVar5[-2];
      fVar17 = (fVar10 + fVar10) * pfVar5[-3];
      fVar14 = fVar13 * DAT_180b2721c;
      fVar16 = fVar15 * DAT_180b2721c;
      fVar12 = fVar13 * fVar9 * fVar21;
      fVar18 = fVar15 * fVar9 * fVar21;
      fVar15 = (fVar3 / param_2) * *pfVar5 * (fVar10 + fVar10);
      fVar13 = (fVar17 + fVar18) * fVar21 + fVar2;
      fVar9 = fVar3 / ((fVar15 + fVar12) * fVar21 + fVar1);
      fVar19 = fVar9 * fVar13 *
               *(float *)((longlong)pfVar4 + (longlong)&local_b0 + (-0x244 - param_1));
      pfVar6[-1] = ((fVar12 * fVar21 - fVar15 * fVar21) + fVar1) * fVar9;
      fVar13 = fVar3 / fVar13;
      *pfVar7 = ((fVar1 + fVar1) - fVar21 * fVar21 * fVar14) * fVar9;
      *(float *)((longlong)pfVar4 + (longlong)&local_b0 + (-0x244 - param_1)) = fVar19;
      pfVar6[1] = ((fVar18 * fVar21 - fVar17 * fVar21) + fVar2) * fVar13;
      *pfVar6 = ((fVar2 + fVar2) - fVar21 * fVar21 * fVar16) * fVar13;
      if (pfVar4[-6] != 0.0) {
        fVar9 = fVar19 / pfVar4[-6];
        pfVar4[-4] = fVar9 * pfVar4[-4];
        *pfVar4 = fVar9 * *pfVar4;
        pfVar4[4] = fVar9 * pfVar4[4];
        pfVar4[8] = fVar9 * pfVar4[8];
        pfVar4[0xc] = fVar9 * pfVar4[0xc];
        pfVar4[0x10] = fVar9 * pfVar4[0x10];
        pfVar4[0x14] = fVar9 * pfVar4[0x14];
        pfVar4[0x18] = fVar9 * pfVar4[0x18];
        pfVar4[0x1c] = fVar9 * pfVar4[0x1c];
        pfVar4[0x20] = fVar9 * pfVar4[0x20];
        pfVar4[0x24] = fVar9 * pfVar4[0x24];
        pfVar4[0x28] = fVar9 * pfVar4[0x28];
        pfVar4[0x2c] = fVar9 * pfVar4[0x2c];
        pfVar4[0x30] = fVar9 * pfVar4[0x30];
        pfVar4[0x34] = fVar9 * pfVar4[0x34];
        pfVar4[0x38] = fVar9 * pfVar4[0x38];
        pfVar4[0x3c] = fVar9 * pfVar4[0x3c];
        pfVar4[0x40] = fVar9 * pfVar4[0x40];
        pfVar4[0x44] = fVar9 * pfVar4[0x44];
        pfVar4[0x48] = fVar9 * pfVar4[0x48];
        pfVar4[0x4c] = fVar9 * pfVar4[0x4c];
        pfVar4[0x50] = fVar9 * pfVar4[0x50];
        pfVar4[0x54] = fVar9 * pfVar4[0x54];
        pfVar4[0x58] = fVar9 * pfVar4[0x58];
        pfVar4[0x5c] = fVar9 * pfVar4[0x5c];
        pfVar4[0x60] = fVar9 * pfVar4[0x60];
        pfVar4[100] = fVar9 * pfVar4[100];
        pfVar4[0x68] = fVar9 * pfVar4[0x68];
        pfVar4[0x6c] = fVar9 * pfVar4[0x6c];
        pfVar4[0x70] = fVar9 * pfVar4[0x70];
        pfVar4[0x74] = fVar9 * pfVar4[0x74];
        pfVar4[0x78] = fVar9 * pfVar4[0x78];
      }
      fVar9 = DAT_180b2716c;
      pfVar7 = pfVar7 + 4;
      pfVar6 = pfVar6 + 4;
      pfVar5 = pfVar5 + 6;
      pfVar4[-6] = fVar19;
      pfVar4 = pfVar4 + 1;
      fVar20 = fVar20 * fVar19;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    *(float *)(param_1 + 0x434) = fVar20;
  }
  return 0;
}




/* FUN_18086fac0 @ 0x18086fac0 */

undefined8 FUN_18086fac0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  iVar4 = 0;
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar5 = 0;
    do {
      uVar3 = FUN_18083c670(lVar1,iVar4,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar2 + 0x68) + lVar5) + 0x38));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0xe8);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar2 + 0x60));
  }
  FUN_180870840(lVar1);
  *(undefined4 *)(lVar1 + 0x220) = *(undefined4 *)(lVar1 + 0x334);
  *(undefined4 *)(lVar1 + 0x224) = *(undefined4 *)(lVar1 + 0x338);
  FUN_180870930(lVar1);
  return 0;
}




/* FUN_18086fbb0 @ 0x18086fbb0 */

undefined8 FUN_18086fbb0(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x338);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x338);
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x334);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x334);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_filter_param_desc_2 @ 0x18086fc20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_filter_param_desc_2(void)

{
  _DAT_180d1c434 = 0;
  _DAT_180d1c3e4 = 0;
  uRam0000000180d1c3ec = 0;
  _DAT_180d1c43c = 0;
  _DAT_180d1c3f4 = 0;
  uRam0000000180d1c3fc = 0;
  _DAT_180d1c3e0 = 0;
  _DAT_180d1c404 = 0;
  _DAT_180d1c408 = 0;
  uRam0000000180d1c40c = 0;
  _DAT_180d1c410 = 0;
  _DAT_180d1c414 = 0;
  uRam0000000180d1c41c = 0;
  _DAT_180d1c424 = 0;
  uRam0000000180d1c42c = 0;
  FUN_1808457a0(&DAT_180d1c3e4,"Cutoff freq",0x10);
  FUN_1808457a0(&DAT_180d1c3f4,&DAT_180a3cde4,0x10);
  _DAT_180d1c410 = 0x3f800000;
  _DAT_180d1c408 = 0x80a3e490;
  uRam0000000180d1c40c = 1;
  _DAT_180d1c414 = 0x459c400046abe000;
  _DAT_180d1c494 = 0;
  _DAT_180d1c49c = 0;
  _DAT_180d1c440 = 0;
  uRam0000000180d1c41c = CONCAT44(1,(undefined4)uRam0000000180d1c41c);
  _DAT_180d1c444 = 0;
  uRam0000000180d1c44c = 0;
  _DAT_180d1c454 = 0;
  uRam0000000180d1c45c = 0;
  _DAT_180d1c464 = 0;
  _DAT_180d1c468 = 0;
  uRam0000000180d1c46c = 0;
  _DAT_180d1c470 = 0;
  _DAT_180d1c474 = 0;
  uRam0000000180d1c47c = 0;
  _DAT_180d1c484 = 0;
  uRam0000000180d1c48c = 0;
  FUN_1808457a0(&DAT_180d1c444,"Resonance",0x10);
  FUN_1808457a0(&DAT_180d1c454,&DAT_180a6d643,0x10);
  _DAT_180d1c470 = 0x3f800000;
  _DAT_180d1c468 = 0x80a3e4d8;
  uRam0000000180d1c46c = 1;
  _DAT_180d1c4a0 = &DAT_180cecd80;
  _DAT_180d1c474 = 0x3f80000042fe0000;
  uRam0000000180d1c47c = CONCAT44(1,(undefined4)uRam0000000180d1c47c);
  _DAT_180d1c4b8 = 4;
  _DAT_180d1c4b0 = 0x340;
  return &DAT_180d1c4a0;
}




/* FUN_18086fda0 @ 0x18086fda0 */

undefined8 FUN_18086fda0(longlong param_1,float *param_2,float *param_3,uint param_4,uint param_5)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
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
  float local_res10;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  
  uVar8 = (ulonglong)param_4;
  if (param_2 != (float *)0x0) {
    if ((*(float *)(param_1 + 0x334) != *(float *)(param_1 + 0x220)) ||
       (*(float *)(param_1 + 0x338) != *(float *)(param_1 + 0x224))) {
      *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x338);
      *(float *)(param_1 + 0x220) = *(float *)(param_1 + 0x334);
      FUN_180870930();
    }
    uVar7 = DAT_180b28980;
    if (((*(float *)(param_1 + 0x328) == 0.0) && (DAT_180b2704c == *(float *)(param_1 + 0x32c))) &&
       (DAT_180b27698 == *(float *)(param_1 + 0x330))) {
      lVar5 = (longlong)(int)param_5;
      memset(param_3,0,uVar8 * lVar5 * 4);
      if (0 < lVar5) {
        param_1 = param_1 + 0x22c;
        do {
          *(undefined8 *)(param_1 + -4) = 0;
          param_1 = param_1 + 8;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
    }
    else if (param_5 == 1) {
      fVar13 = *(float *)(param_1 + 0x228);
      fVar26 = *(float *)(param_1 + 0x22c);
      if (param_4 != 0) {
        lVar5 = (longlong)param_2 - (longlong)param_3;
        fVar23 = fVar26;
        do {
          fVar26 = fVar13;
          fVar13 = DAT_180cece58 + *(float *)((longlong)param_3 + lVar5);
          DAT_180cece58 = (float)((uint)DAT_180cece58 ^ uVar7);
          fVar13 = fVar13 * *(float *)(param_1 + 0x328) + fVar26 * *(float *)(param_1 + 0x32c) +
                   fVar23 * *(float *)(param_1 + 0x330);
          *param_3 = fVar13;
          param_3 = param_3 + 1;
          uVar6 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar6;
          fVar23 = fVar26;
        } while (uVar6 != 0);
      }
      *(float *)(param_1 + 0x228) = fVar13;
      *(float *)(param_1 + 0x22c) = fVar26;
    }
    else if (param_5 == 2) {
      fVar23 = *(float *)(param_1 + 0x228);
      fVar13 = *(float *)(param_1 + 0x22c);
      fVar11 = *(float *)(param_1 + 0x230);
      fVar26 = *(float *)(param_1 + 0x234);
      while (fVar17 = fVar11, fVar25 = fVar23, param_4 != 0) {
        fVar11 = *(float *)(param_1 + 0x32c);
        fVar24 = *(float *)(param_1 + 0x328);
        fVar20 = *(float *)(param_1 + 0x330);
        fVar10 = DAT_180cece58 + param_2[1];
        fVar23 = (DAT_180cece58 + *param_2) * fVar24 + fVar11 * fVar25 + fVar20 * fVar13;
        param_2 = param_2 + 2;
        DAT_180cece58 = (float)((uint)DAT_180cece58 ^ uVar7);
        *param_3 = fVar23;
        fVar11 = fVar10 * fVar24 + fVar11 * fVar17 + fVar20 * fVar26;
        param_3[1] = fVar11;
        param_3 = param_3 + 2;
        param_4 = (int)uVar8 - 1;
        uVar8 = (ulonglong)param_4;
        fVar13 = fVar25;
        fVar26 = fVar17;
      }
      *(float *)(param_1 + 0x228) = fVar25;
      *(float *)(param_1 + 0x22c) = fVar13;
      *(float *)(param_1 + 0x230) = fVar17;
      *(float *)(param_1 + 0x234) = fVar26;
    }
    else if (param_5 == 6) {
      fVar13 = *(float *)(param_1 + 0x23c);
      fVar26 = *(float *)(param_1 + 0x244);
      fVar23 = *(float *)(param_1 + 0x24c);
      fVar11 = *(float *)(param_1 + 0x250);
      local_d0 = *(float *)(param_1 + 0x254);
      fVar25 = *(float *)(param_1 + 0x228);
      fVar17 = *(float *)(param_1 + 0x22c);
      fVar24 = *(float *)(param_1 + 0x230);
      fVar20 = *(float *)(param_1 + 0x234);
      fVar10 = *(float *)(param_1 + 0x238);
      fVar19 = *(float *)(param_1 + 0x240);
      fVar16 = *(float *)(param_1 + 0x248);
      if (param_4 != 0) {
        pfVar3 = param_3 + 2;
        pfVar2 = param_2 + 2;
        fVar12 = fVar17;
        fVar18 = fVar20;
        local_res10 = local_d0;
        local_cc = fVar23;
        local_c8 = fVar26;
        local_c4 = fVar13;
        do {
          local_d0 = fVar11;
          fVar23 = fVar16;
          fVar26 = fVar19;
          fVar13 = fVar10;
          fVar20 = fVar24;
          fVar17 = fVar25;
          fVar14 = *(float *)(param_1 + 0x32c);
          fVar1 = *(float *)(param_1 + 0x328);
          fVar16 = *(float *)(param_1 + 0x330);
          fVar15 = DAT_180cece58 + pfVar2[2];
          fVar25 = (DAT_180cece58 + pfVar2[-2]) * fVar1 + fVar14 * fVar17 + fVar16 * fVar12;
          fVar11 = DAT_180cece58 + pfVar2[1];
          fVar24 = (DAT_180cece58 + pfVar2[-1]) * fVar1 + fVar14 * fVar20 + fVar16 * fVar18;
          fVar10 = (DAT_180cece58 + *pfVar2) * fVar1 + fVar14 * fVar13 + fVar16 * local_c4;
          fVar12 = DAT_180cece58 + pfVar2[3];
          DAT_180cece58 = (float)((uint)DAT_180cece58 ^ DAT_180b28980);
          fVar19 = fVar11 * fVar1 + fVar14 * fVar26 + fVar16 * local_c8;
          pfVar3[-1] = fVar24;
          fVar11 = fVar16 * local_res10;
          fVar16 = fVar15 * fVar1 + fVar14 * fVar23 + fVar16 * local_cc;
          local_res10 = local_d0;
          *pfVar3 = fVar10;
          pfVar3[1] = fVar19;
          pfVar3[2] = fVar16;
          *(float *)((longlong)param_3 + (-8 - (longlong)param_2) + (longlong)pfVar2) = fVar25;
          fVar11 = fVar12 * fVar1 + fVar14 * local_d0 + fVar11;
          pfVar3[3] = fVar11;
          pfVar3 = pfVar3 + 6;
          pfVar2 = pfVar2 + 6;
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar7;
          fVar12 = fVar17;
          fVar18 = fVar20;
          local_cc = fVar23;
          local_c8 = fVar26;
          local_c4 = fVar13;
        } while (uVar7 != 0);
      }
      *(float *)(param_1 + 0x228) = fVar25;
      *(float *)(param_1 + 0x22c) = fVar17;
      *(float *)(param_1 + 0x230) = fVar24;
      *(float *)(param_1 + 0x234) = fVar20;
      *(float *)(param_1 + 0x238) = fVar10;
      *(float *)(param_1 + 0x23c) = fVar13;
      *(float *)(param_1 + 0x240) = fVar19;
      *(float *)(param_1 + 0x244) = fVar26;
      *(float *)(param_1 + 0x248) = fVar16;
      *(float *)(param_1 + 0x24c) = fVar23;
      *(float *)(param_1 + 0x250) = fVar11;
      *(float *)(param_1 + 0x254) = local_d0;
    }
    else if (param_5 == 8) {
      fVar13 = *(float *)(param_1 + 0x228);
      fVar26 = *(float *)(param_1 + 0x230);
      fVar23 = *(float *)(param_1 + 0x238);
      fVar11 = *(float *)(param_1 + 0x240);
      fVar25 = *(float *)(param_1 + 600);
      local_d4 = *(float *)(param_1 + 0x25c);
      fVar17 = *(float *)(param_1 + 0x22c);
      fVar24 = *(float *)(param_1 + 0x234);
      fVar20 = *(float *)(param_1 + 0x23c);
      local_c4 = *(float *)(param_1 + 0x244);
      local_bc = *(float *)(param_1 + 0x254);
      local_b4 = *(float *)(param_1 + 0x264);
      fVar10 = *(float *)(param_1 + 0x24c);
      local_d0 = *(float *)(param_1 + 0x248);
      local_cc = *(float *)(param_1 + 0x250);
      local_c8 = *(float *)(param_1 + 0x260);
      if (param_4 != 0) {
        pfVar3 = param_3 + 2;
        pfVar2 = param_2 + 2;
        fVar19 = local_c4;
        fVar16 = fVar17;
        fVar12 = fVar24;
        fVar18 = fVar20;
        local_b8 = local_d4;
        do {
          local_c4 = fVar11;
          local_d4 = fVar25;
          fVar20 = fVar23;
          fVar24 = fVar26;
          fVar17 = fVar13;
          fVar14 = *(float *)(param_1 + 0x330);
          fVar1 = *(float *)(param_1 + 0x328);
          fVar15 = *(float *)(param_1 + 0x32c);
          fVar26 = (DAT_180cece58 + pfVar2[-1]) * fVar1 + fVar24 * fVar15 + fVar12 * fVar14;
          fVar13 = (DAT_180cece58 + pfVar2[-2]) * fVar1 + fVar17 * fVar15 + fVar16 * fVar14;
          fVar23 = (DAT_180cece58 + *pfVar2) * fVar1 + fVar20 * fVar15 + fVar18 * fVar14;
          fVar11 = (DAT_180cece58 + pfVar2[1]) * fVar1 + local_c4 * fVar15 + fVar19 * fVar14;
          fVar22 = (DAT_180cece58 + pfVar2[2]) * fVar1 + local_d0 * fVar15 + fVar10 * fVar14;
          fVar21 = (DAT_180cece58 + pfVar2[3]) * fVar1 + local_cc * fVar15 + local_bc * fVar14;
          fVar25 = (DAT_180cece58 + pfVar2[4]) * fVar1 + local_d4 * fVar15 + local_b8 * fVar14;
          fVar14 = (DAT_180cece58 + pfVar2[5]) * fVar1 + local_c8 * fVar15 + local_b4 * fVar14;
          DAT_180cece58 = (float)((uint)DAT_180cece58 ^ DAT_180b28980);
          pfVar3[1] = fVar11;
          pfVar3[2] = fVar22;
          pfVar3[3] = fVar21;
          pfVar3[4] = fVar25;
          pfVar3[5] = fVar14;
          *(float *)((longlong)param_3 + (-8 - (longlong)param_2) + (longlong)pfVar2) = fVar13;
          pfVar2 = pfVar2 + 8;
          pfVar3[-1] = fVar26;
          *pfVar3 = fVar23;
          pfVar3 = pfVar3 + 8;
          local_bc = local_cc;
          local_b8 = local_d4;
          local_b4 = local_c8;
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar7;
          fVar19 = local_c4;
          fVar10 = local_d0;
          fVar16 = fVar17;
          fVar12 = fVar24;
          fVar18 = fVar20;
          local_d0 = fVar22;
          local_cc = fVar21;
          local_c8 = fVar14;
        } while (uVar7 != 0);
      }
      *(float *)(param_1 + 0x244) = local_c4;
      *(float *)(param_1 + 0x248) = local_d0;
      *(float *)(param_1 + 0x254) = local_bc;
      *(float *)(param_1 + 0x250) = local_cc;
      *(float *)(param_1 + 0x228) = fVar13;
      *(float *)(param_1 + 0x22c) = fVar17;
      *(float *)(param_1 + 0x230) = fVar26;
      *(float *)(param_1 + 0x234) = fVar24;
      *(float *)(param_1 + 0x238) = fVar23;
      *(float *)(param_1 + 0x23c) = fVar20;
      *(float *)(param_1 + 0x240) = fVar11;
      *(float *)(param_1 + 0x24c) = fVar10;
      *(float *)(param_1 + 600) = fVar25;
      *(float *)(param_1 + 0x25c) = local_d4;
      *(float *)(param_1 + 0x260) = local_c8;
      *(float *)(param_1 + 0x264) = local_b4;
    }
    else if (0 < (int)param_5) {
      pfVar3 = (float *)(param_1 + 0x22c);
      lVar5 = (longlong)param_3 - (longlong)param_2;
      uVar9 = (ulonglong)param_5;
      fVar13 = DAT_180cece58;
      do {
        fVar23 = pfVar3[-1];
        fVar26 = *pfVar3;
        pfVar2 = param_2;
        uVar4 = uVar8;
        uVar6 = param_4;
        while (fVar11 = fVar23, uVar6 != 0) {
          fVar23 = fVar13 + *pfVar2;
          fVar13 = (float)((uint)fVar13 ^ uVar7);
          fVar23 = fVar23 * *(float *)(param_1 + 0x328) + fVar11 * *(float *)(param_1 + 0x32c) +
                   fVar26 * *(float *)(param_1 + 0x330);
          *(float *)(lVar5 + (longlong)pfVar2) = fVar23;
          pfVar2 = pfVar2 + (int)param_5;
          uVar6 = (int)uVar4 - 1;
          uVar4 = (ulonglong)uVar6;
          fVar26 = fVar11;
          DAT_180cece58 = fVar13;
        }
        pfVar3[-1] = fVar11;
        param_2 = param_2 + 1;
        *pfVar3 = fVar26;
        pfVar3 = pfVar3 + 2;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  return 0;
}




/* FUN_180870840 @ 0x180870840 */

void FUN_180870840(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  return;
}




/* FUN_180870930 @ 0x180870930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180870930(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_3 = (DAT_180b271fc / (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0)) * param_3;
  fVar1 = powf(DAT_180b27244,param_2 * _DAT_180a3e514);
  fVar3 = DAT_180b26e1c / param_3;
  param_3 = (DAT_180b26e1c - (fVar1 + fVar1)) * param_3;
  if (DAT_180b2704c <= param_3) {
    param_3 = DAT_180b2704c;
  }
  fVar1 = ((fVar1 + fVar1) - param_3) * fVar3;
  fVar3 = fVar3 * fVar3;
  fVar4 = DAT_180b26e1c / (fVar1 + DAT_180b26e1c + fVar3);
  fVar2 = (float)((uint)(fVar4 * fVar3) ^ DAT_180b28980);
  fVar1 = (fVar3 + fVar1 + fVar3) * fVar4;
  if (fVar4 < DAT_180b26804) {
    fVar4 = 0.0;
  }
  if ((_DAT_180a3e510 < fVar1) && (fVar2 < DAT_180b27690)) {
    fVar1 = DAT_180b2704c;
    fVar2 = DAT_180b27698;
  }
  *(float *)(param_1 + 0x328) = fVar4;
  *(float *)(param_1 + 0x32c) = fVar1;
  *(float *)(param_1 + 0x330) = fVar2;
  return 0;
}




/* FUN_180870a30 @ 0x180870a30 */

undefined8 FUN_180870a30(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  iVar4 = 0;
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar5 = 0;
    do {
      uVar3 = FUN_18083c670(lVar1,iVar4,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar2 + 0x68) + lVar5) + 0x38));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0xe8);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar2 + 0x60));
  }
  FUN_180871540(lVar1);
  *(undefined4 *)(lVar1 + 0x220) = *(undefined4 *)(lVar1 + 0x328);
  FUN_180871630(lVar1);
  return 0;
}




/* dsp_filter_simple_param_desc @ 0x180870ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_filter_simple_param_desc(void)

{
  _DAT_180d1c534 = 0;
  _DAT_180d1c4e4 = 0;
  uRam0000000180d1c4ec = 0;
  _DAT_180d1c53c = 0;
  _DAT_180d1c4f4 = 0;
  uRam0000000180d1c4fc = 0;
  _DAT_180d1c4e0 = 0;
  _DAT_180d1c504 = 0;
  _DAT_180d1c508 = 0;
  uRam0000000180d1c50c = 0;
  _DAT_180d1c510 = 0;
  _DAT_180d1c514 = 0;
  uRam0000000180d1c51c = 0;
  _DAT_180d1c524 = 0;
  uRam0000000180d1c52c = 0;
  FUN_1808457a0(&DAT_180d1c4e4,"Cutoff freq",0x10);
  FUN_1808457a0(&DAT_180d1c4f4,&DAT_180a3cde4,0x10);
  _DAT_180d1c510 = 0x41200000;
  _DAT_180d1c508 = 0x80a3e490;
  uRam0000000180d1c50c = 1;
  _DAT_180d1c540 = &DAT_180cece70;
  _DAT_180d1c514 = 0x459c400046abe000;
  uRam0000000180d1c51c = CONCAT44(1,(undefined4)uRam0000000180d1c51c);
  _DAT_180d1c558 = 0x14;
  _DAT_180d1c550 = 0x330;
  return &DAT_180d1c540;
}




/* FUN_180870bc0 @ 0x180870bc0 */

undefined8 FUN_180870bc0(longlong param_1,float *param_2,void *param_3,uint param_4,uint param_5)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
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
  float local_res10;
  float local_res18;
  float local_c8;
  
  uVar8 = (ulonglong)param_4;
  if (param_2 != (float *)0x0) {
    if (*(float *)(param_1 + 0x328) != *(float *)(param_1 + 0x220)) {
      *(float *)(param_1 + 0x220) = *(float *)(param_1 + 0x328);
      FUN_180871630();
    }
    uVar7 = DAT_180b28980;
    if (*(float *)(param_1 + 0x324) == DAT_180b26e1c) {
      memcpy(param_3,param_2,uVar8 * (longlong)(int)param_5 * 4);
    }
    else if (*(float *)(param_1 + 0x324) == 0.0) {
      lVar9 = (longlong)(int)param_5;
      memset(param_3,0,uVar8 * lVar9 * 4);
      if (0 < lVar9) {
        puVar5 = (undefined8 *)(param_1 + 0x224);
        do {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
    }
    else if (param_5 == 1) {
      fVar14 = *(float *)(param_1 + 0x224);
      fVar15 = *(float *)(param_1 + 0x228);
      if (param_4 != 0) {
        lVar9 = (longlong)param_3 - (longlong)param_2;
        fVar13 = DAT_180cecf48;
        do {
          fVar14 = fVar14 + *(float *)(param_1 + 0x324) * ((fVar13 + *param_2) - fVar14);
          fVar15 = fVar15 + (fVar14 - fVar15) * *(float *)(param_1 + 0x324);
          fVar13 = (float)((uint)DAT_180cecf48 ^ uVar7);
          DAT_180cecf48 = fVar13;
          *(float *)((longlong)param_2 + lVar9) = fVar15;
          param_2 = param_2 + 1;
          uVar6 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar6;
        } while (uVar6 != 0);
      }
      *(float *)(param_1 + 0x224) = fVar14;
      *(float *)(param_1 + 0x228) = fVar15;
    }
    else if (param_5 == 2) {
      fVar14 = *(float *)(param_1 + 0x224);
      fVar15 = *(float *)(param_1 + 0x228);
      fVar13 = *(float *)(param_1 + 0x22c);
      fVar16 = *(float *)(param_1 + 0x230);
      if (param_4 != 0) {
        pfVar2 = param_2 + 1;
        fVar11 = DAT_180cecf48;
        do {
          fVar17 = *(float *)(param_1 + 0x324);
          fVar14 = fVar14 + ((fVar11 + pfVar2[-1]) - fVar14) * *(float *)(param_1 + 0x324);
          fVar13 = fVar13 + fVar17 * ((DAT_180cecf48 + *pfVar2) - fVar13);
          fVar15 = fVar15 + (fVar14 - fVar15) * fVar17;
          fVar16 = fVar16 + (fVar13 - fVar16) * fVar17;
          *(float *)((longlong)pfVar2 + ((longlong)param_3 - (longlong)param_2) + -4) = fVar15;
          fVar11 = (float)((uint)DAT_180cecf48 ^ uVar7);
          DAT_180cecf48 = fVar11;
          *(float *)((longlong)pfVar2 + ((longlong)param_3 - (longlong)param_2)) = fVar16;
          pfVar2 = pfVar2 + 2;
          uVar6 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar6;
        } while (uVar6 != 0);
      }
      *(float *)(param_1 + 0x224) = fVar14;
      *(float *)(param_1 + 0x228) = fVar15;
      *(float *)(param_1 + 0x22c) = fVar13;
      *(float *)(param_1 + 0x230) = fVar16;
    }
    else if (param_5 == 6) {
      fVar14 = *(float *)(param_1 + 0x224);
      fVar15 = *(float *)(param_1 + 0x228);
      fVar13 = *(float *)(param_1 + 0x22c);
      fVar16 = *(float *)(param_1 + 0x230);
      fVar11 = *(float *)(param_1 + 0x234);
      fVar17 = *(float *)(param_1 + 0x238);
      fVar18 = *(float *)(param_1 + 0x23c);
      fVar19 = *(float *)(param_1 + 0x240);
      fVar20 = *(float *)(param_1 + 0x244);
      fVar21 = *(float *)(param_1 + 0x248);
      fVar22 = *(float *)(param_1 + 0x24c);
      fVar23 = *(float *)(param_1 + 0x250);
      if (param_4 != 0) {
        pfVar2 = (float *)((longlong)param_3 + 8);
        lVar9 = (longlong)param_2 - (longlong)param_3;
        fVar12 = DAT_180cecf48;
        do {
          fVar14 = fVar14 + ((fVar12 + *(float *)(lVar9 + -8 + (longlong)pfVar2)) - fVar14) *
                            *(float *)(param_1 + 0x324);
          fVar13 = fVar13 + ((DAT_180cecf48 + *(float *)(lVar9 + -4 + (longlong)pfVar2)) - fVar13) *
                            *(float *)(param_1 + 0x324);
          fVar11 = fVar11 + ((DAT_180cecf48 + *(float *)((longlong)pfVar2 + lVar9)) - fVar11) *
                            *(float *)(param_1 + 0x324);
          fVar1 = *(float *)(param_1 + 0x324);
          fVar18 = fVar18 + ((DAT_180cecf48 + *(float *)(lVar9 + 4 + (longlong)pfVar2)) - fVar18) *
                            *(float *)(param_1 + 0x324);
          fVar20 = fVar20 + ((DAT_180cecf48 + *(float *)(lVar9 + 8 + (longlong)pfVar2)) - fVar20) *
                            *(float *)(param_1 + 0x324);
          fVar22 = fVar22 + fVar1 * ((DAT_180cecf48 + *(float *)(lVar9 + 0xc + (longlong)pfVar2)) -
                                    fVar22);
          fVar15 = fVar15 + (fVar14 - fVar15) * fVar1;
          fVar16 = fVar16 + (fVar13 - fVar16) * fVar1;
          pfVar2[-2] = fVar15;
          pfVar2[-1] = fVar16;
          fVar17 = fVar17 + (fVar11 - fVar17) * fVar1;
          fVar19 = fVar19 + (fVar18 - fVar19) * fVar1;
          *pfVar2 = fVar17;
          pfVar2[1] = fVar19;
          fVar23 = fVar23 + (fVar22 - fVar23) * fVar1;
          fVar12 = (float)((uint)DAT_180cecf48 ^ DAT_180b28980);
          fVar21 = fVar21 + (fVar20 - fVar21) * fVar1;
          DAT_180cecf48 = fVar12;
          pfVar2[2] = fVar21;
          pfVar2[3] = fVar23;
          pfVar2 = pfVar2 + 6;
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 != 0);
      }
      *(float *)(param_1 + 0x224) = fVar14;
      *(float *)(param_1 + 0x228) = fVar15;
      *(float *)(param_1 + 0x22c) = fVar13;
      *(float *)(param_1 + 0x230) = fVar16;
      *(float *)(param_1 + 0x234) = fVar11;
      *(float *)(param_1 + 0x238) = fVar17;
      *(float *)(param_1 + 0x23c) = fVar18;
      *(float *)(param_1 + 0x240) = fVar19;
      *(float *)(param_1 + 0x244) = fVar20;
      *(float *)(param_1 + 0x248) = fVar21;
      *(float *)(param_1 + 0x24c) = fVar22;
      *(float *)(param_1 + 0x250) = fVar23;
    }
    else if (param_5 == 8) {
      local_c8 = *(float *)(param_1 + 600);
      local_res10 = *(float *)(param_1 + 0x25c);
      local_res18 = *(float *)(param_1 + 0x260);
      fVar14 = *(float *)(param_1 + 0x224);
      fVar15 = *(float *)(param_1 + 0x228);
      fVar13 = *(float *)(param_1 + 0x22c);
      fVar16 = *(float *)(param_1 + 0x230);
      fVar11 = *(float *)(param_1 + 0x234);
      fVar17 = *(float *)(param_1 + 0x238);
      fVar18 = *(float *)(param_1 + 0x23c);
      fVar19 = *(float *)(param_1 + 0x240);
      fVar20 = *(float *)(param_1 + 0x244);
      fVar21 = *(float *)(param_1 + 0x248);
      fVar22 = *(float *)(param_1 + 0x24c);
      fVar23 = *(float *)(param_1 + 0x250);
      fVar12 = *(float *)(param_1 + 0x254);
      if (param_4 != 0) {
        pfVar2 = (float *)((longlong)param_3 + 8);
        lVar9 = (longlong)param_2 - (longlong)param_3;
        do {
          fVar14 = fVar14 + ((DAT_180cecf48 + *(float *)((longlong)pfVar2 + lVar9 + -8)) - fVar14) *
                            *(float *)(param_1 + 0x324);
          fVar13 = fVar13 + ((DAT_180cecf48 + *(float *)((longlong)pfVar2 + lVar9 + -4)) - fVar13) *
                            *(float *)(param_1 + 0x324);
          fVar11 = fVar11 + ((DAT_180cecf48 + *(float *)((longlong)pfVar2 + lVar9)) - fVar11) *
                            *(float *)(param_1 + 0x324);
          fVar18 = fVar18 + ((DAT_180cecf48 + *(float *)((longlong)pfVar2 + lVar9 + 4)) - fVar18) *
                            *(float *)(param_1 + 0x324);
          fVar20 = fVar20 + ((DAT_180cecf48 + *(float *)((longlong)pfVar2 + lVar9 + 8)) - fVar20) *
                            *(float *)(param_1 + 0x324);
          fVar22 = fVar22 + ((DAT_180cecf48 + *(float *)((longlong)pfVar2 + lVar9 + 0xc)) - fVar22)
                            * *(float *)(param_1 + 0x324);
          fVar12 = fVar12 + ((DAT_180cecf48 + *(float *)(lVar9 + 0x10 + (longlong)pfVar2)) - fVar12)
                            * *(float *)(param_1 + 0x324);
          fVar1 = *(float *)(param_1 + 0x324);
          local_res10 = local_res10 +
                        fVar1 * ((DAT_180cecf48 + *(float *)(lVar9 + 0x14 + (longlong)pfVar2)) -
                                local_res10);
          fVar16 = fVar16 + (fVar13 - fVar16) * fVar1;
          fVar15 = fVar15 + (fVar14 - fVar15) * fVar1;
          fVar19 = fVar19 + (fVar18 - fVar19) * fVar1;
          fVar17 = fVar17 + (fVar11 - fVar17) * fVar1;
          fVar23 = fVar23 + (fVar22 - fVar23) * fVar1;
          fVar21 = fVar21 + (fVar20 - fVar21) * fVar1;
          local_c8 = local_c8 + (fVar12 - local_c8) * fVar1;
          local_res18 = local_res18 + (local_res10 - local_res18) * fVar1;
          DAT_180cecf48 = (float)((uint)DAT_180cecf48 ^ DAT_180b28980);
          pfVar2[-2] = fVar15;
          pfVar2[-1] = fVar16;
          *pfVar2 = fVar17;
          pfVar2[1] = fVar19;
          pfVar2[2] = fVar21;
          pfVar2[3] = fVar23;
          pfVar2[4] = local_c8;
          pfVar2[5] = local_res18;
          pfVar2 = pfVar2 + 8;
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 != 0);
      }
      *(float *)(param_1 + 0x224) = fVar14;
      *(float *)(param_1 + 0x228) = fVar15;
      *(float *)(param_1 + 0x22c) = fVar13;
      *(float *)(param_1 + 0x230) = fVar16;
      *(float *)(param_1 + 0x234) = fVar11;
      *(float *)(param_1 + 0x238) = fVar17;
      *(float *)(param_1 + 0x23c) = fVar18;
      *(float *)(param_1 + 0x240) = fVar19;
      *(float *)(param_1 + 0x244) = fVar20;
      *(float *)(param_1 + 0x248) = fVar21;
      *(float *)(param_1 + 0x24c) = fVar22;
      *(float *)(param_1 + 0x250) = fVar23;
      *(float *)(param_1 + 0x254) = fVar12;
      *(float *)(param_1 + 600) = local_c8;
      *(float *)(param_1 + 0x25c) = local_res10;
      *(float *)(param_1 + 0x260) = local_res18;
    }
    else if (0 < (int)param_5) {
      pfVar2 = (float *)(param_1 + 0x228);
      lVar9 = (longlong)param_3 - (longlong)param_2;
      uVar10 = (ulonglong)param_5;
      fVar14 = DAT_180cecf48;
      do {
        fVar15 = pfVar2[-1];
        fVar13 = *pfVar2;
        uVar4 = uVar8;
        pfVar3 = param_2;
        uVar6 = param_4;
        while (uVar6 != 0) {
          fVar16 = fVar14 + *pfVar3;
          fVar14 = (float)((uint)fVar14 ^ uVar7);
          fVar15 = fVar15 + (fVar16 - fVar15) * *(float *)(param_1 + 0x324);
          fVar13 = fVar13 + (fVar15 - fVar13) * *(float *)(param_1 + 0x324);
          *(float *)((longlong)pfVar3 + lVar9) = fVar13;
          pfVar3 = pfVar3 + (int)param_5;
          uVar6 = (int)uVar4 - 1;
          uVar4 = (ulonglong)uVar6;
          DAT_180cecf48 = fVar14;
        }
        pfVar2[-1] = fVar15;
        param_2 = param_2 + 1;
        *pfVar2 = fVar13;
        pfVar2 = pfVar2 + 2;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  return 0;
}




/* FUN_180871540 @ 0x180871540 */

void FUN_180871540(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x224) = 0;
  *(undefined8 *)(param_1 + 0x22c) = 0;
  *(undefined8 *)(param_1 + 0x234) = 0;
  *(undefined8 *)(param_1 + 0x23c) = 0;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x24c) = 0;
  *(undefined8 *)(param_1 + 0x254) = 0;
  *(undefined8 *)(param_1 + 0x25c) = 0;
  *(undefined8 *)(param_1 + 0x264) = 0;
  *(undefined8 *)(param_1 + 0x26c) = 0;
  *(undefined8 *)(param_1 + 0x274) = 0;
  *(undefined8 *)(param_1 + 0x27c) = 0;
  *(undefined8 *)(param_1 + 0x284) = 0;
  *(undefined8 *)(param_1 + 0x28c) = 0;
  *(undefined8 *)(param_1 + 0x294) = 0;
  *(undefined8 *)(param_1 + 0x29c) = 0;
  *(undefined8 *)(param_1 + 0x2a4) = 0;
  *(undefined8 *)(param_1 + 0x2ac) = 0;
  *(undefined8 *)(param_1 + 0x2b4) = 0;
  *(undefined8 *)(param_1 + 700) = 0;
  *(undefined8 *)(param_1 + 0x2c4) = 0;
  *(undefined8 *)(param_1 + 0x2cc) = 0;
  *(undefined8 *)(param_1 + 0x2d4) = 0;
  *(undefined8 *)(param_1 + 0x2dc) = 0;
  *(undefined8 *)(param_1 + 0x2e4) = 0;
  *(undefined8 *)(param_1 + 0x2ec) = 0;
  *(undefined8 *)(param_1 + 0x2f4) = 0;
  *(undefined8 *)(param_1 + 0x2fc) = 0;
  *(undefined8 *)(param_1 + 0x304) = 0;
  *(undefined8 *)(param_1 + 0x30c) = 0;
  *(undefined8 *)(param_1 + 0x314) = 0;
  *(undefined8 *)(param_1 + 0x31c) = 0;
  return;
}




/* FUN_180871630 @ 0x180871630 */

undefined8 FUN_180871630(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  fVar2 = fVar1 * DAT_180a3ced8;
  if (DAT_180a3cedc <= param_2) {
    *(float *)(param_1 + 0x324) = DAT_180b26e1c;
    return 0;
  }
  if (param_2 <= fVar2) {
    fVar1 = DAT_180b26e1c / fVar1;
    *(float *)(param_1 + 0x324) = fVar1 / (DAT_180b26a9c / param_2 + fVar1);
    return 0;
  }
  *(float *)(param_1 + 0x324) =
       (DAT_180b26bb0 / (DAT_180a3cedc - fVar2)) * (param_2 - fVar2) + DAT_180b26cd4;
  return 0;
}




/* FUN_1808716d0 @ 0x1808716d0 */

undefined8 FUN_1808716d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x224) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x220) = 0x3f800000;
  if ((undefined4 *)(lVar1 + 0x228) != (undefined4 *)0x0) {
    *(undefined4 *)(lVar1 + 0x228) = *(undefined4 *)(*(longlong *)(lVar1 + 0xa8) + 0x6d0);
  }
  lVar2 = *(longlong *)(lVar1 + 0xe8);
  iVar4 = 0;
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar5 = 0;
    do {
      uVar3 = FUN_18083c670(lVar1,iVar4,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar2 + 0x68) + lVar5) + 0x38));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar2 = *(longlong *)(lVar1 + 0xe8);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar2 + 0x60));
  }
  return 0;
}




/* FUN_180871810 @ 0x180871810 */

undefined8 FUN_180871810(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x22c);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x22c);
  }
  else if (param_2 == 1) {
    *param_3 = *(undefined4 *)(lVar1 + 0x230);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x230);
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x234);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x234);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_envelope_param_desc @ 0x1808718a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_envelope_param_desc(void)

{
  _DAT_180d1c5d4 = 0;
  _DAT_180d1c584 = 0;
  uRam0000000180d1c58c = 0;
  _DAT_180d1c5dc = 0;
  _DAT_180d1c594 = 0;
  uRam0000000180d1c59c = 0;
  _DAT_180d1c580 = 0;
  _DAT_180d1c5a4 = 0;
  _DAT_180d1c5a8 = 0;
  uRam0000000180d1c5ac = 0;
  _DAT_180d1c5b0 = 0;
  _DAT_180d1c5b4 = 0;
  uRam0000000180d1c5bc = 0;
  _DAT_180d1c5c4 = 0;
  uRam0000000180d1c5cc = 0;
  FUN_1808457a0(&DAT_180d1c584,"Fade in time",0x10);
  FUN_1808457a0(&DAT_180d1c594,"seconds",0x10);
  _DAT_180d1c5b0 = 0;
  _DAT_180d1c5a8 = 0x80a3e530;
  uRam0000000180d1c5ac = 1;
  _DAT_180d1c5b4 = 0x459c4000469c4000;
  _DAT_180d1c634 = 0;
  _DAT_180d1c63c = 0;
  _DAT_180d1c5e0 = 0;
  uRam0000000180d1c5bc = CONCAT44(1,(undefined4)uRam0000000180d1c5bc);
  _DAT_180d1c5e4 = 0;
  uRam0000000180d1c5ec = 0;
  _DAT_180d1c5f4 = 0;
  uRam0000000180d1c5fc = 0;
  _DAT_180d1c604 = 0;
  _DAT_180d1c608 = 0;
  uRam0000000180d1c60c = 0;
  _DAT_180d1c610 = 0;
  _DAT_180d1c614 = 0;
  uRam0000000180d1c61c = 0;
  _DAT_180d1c624 = 0;
  uRam0000000180d1c62c = 0;
  FUN_1808457a0(&DAT_180d1c5e4,"Threshold",0x10);
  FUN_1808457a0(&DAT_180d1c5f4,&DAT_180a6d643,0x10);
  _DAT_180d1c610 = 0;
  _DAT_180d1c608 = 0x80a3e580;
  uRam0000000180d1c60c = 1;
  _DAT_180d1c614 = 0x3dcccccd3f800000;
  _DAT_180d1c694 = 0;
  _DAT_180d1c69c = 0;
  _DAT_180d1c640 = 0;
  uRam0000000180d1c61c = CONCAT44(1,(undefined4)uRam0000000180d1c61c);
  _DAT_180d1c644 = 0;
  uRam0000000180d1c64c = 0;
  _DAT_180d1c654 = 0;
  uRam0000000180d1c65c = 0;
  _DAT_180d1c664 = 0;
  _DAT_180d1c668 = 0;
  uRam0000000180d1c66c = 0;
  _DAT_180d1c670 = 0;
  _DAT_180d1c674 = 0;
  uRam0000000180d1c67c = 0;
  _DAT_180d1c684 = 0;
  uRam0000000180d1c68c = 0;
  FUN_1808457a0(&DAT_180d1c644,"Maximum amp",0x10);
  FUN_1808457a0(&DAT_180d1c654,&DAT_180b26168,0x10);
  _DAT_180d1c670 = 0;
  _DAT_180d1c668 = 0x80a3e610;
  uRam0000000180d1c66c = 1;
  _DAT_180d1c6a0 = &DAT_180cecf70;
  _DAT_180d1c674 = 0x41a0000047c35000;
  uRam0000000180d1c67c = CONCAT44(1,(undefined4)uRam0000000180d1c67c);
  _DAT_180d1c6b8 = 10;
  _DAT_180d1c6b0 = 0x240;
  return &DAT_180d1c6a0;
}




/* FUN_180871ac0 @ 0x180871ac0 */

undefined8
FUN_180871ac0(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  
  uVar9 = DAT_180b28950;
  fVar8 = DAT_180b26e1c;
  fVar3 = *(float *)(param_1 + 0x238);
  fVar4 = *(float *)(param_1 + 0x230);
  fVar5 = *(float *)(param_1 + 0x234);
  if (param_2 == 0) {
    return 0;
  }
  uVar12 = 0;
  if (param_4 != 0) {
    do {
      fVar15 = *(float *)(param_1 + 0x220) - fVar3;
      *(float *)(param_1 + 0x220) = fVar15;
      if (fVar15 < fVar4) {
        *(float *)(param_1 + 0x220) = fVar4;
        fVar15 = fVar4;
      }
      uVar10 = 0;
      if (param_5 < 4) {
LAB_180871c1a:
        if (uVar10 < param_5) goto LAB_180871c25;
      }
      else {
        uVar14 = uVar12 * param_5 + 2;
        uVar10 = (param_5 - 4 >> 2) + 1;
        uVar13 = (ulonglong)uVar10;
        uVar10 = uVar10 * 4;
        do {
          fVar16 = (float)(*(uint *)(param_2 + (ulonglong)(uVar14 - 2) * 4) & uVar9);
          if (fVar15 < fVar16) {
            *(float *)(param_1 + 0x220) = fVar16;
            fVar15 = fVar16;
          }
          fVar16 = (float)(*(uint *)(param_2 + (ulonglong)(uVar14 - 1) * 4) & uVar9);
          if (fVar15 < fVar16) {
            *(float *)(param_1 + 0x220) = fVar16;
            fVar15 = fVar16;
          }
          fVar16 = (float)(*(uint *)(param_2 + (ulonglong)uVar14 * 4) & uVar9);
          if (fVar15 < fVar16) {
            *(float *)(param_1 + 0x220) = fVar16;
            fVar15 = fVar16;
          }
          fVar16 = (float)(*(uint *)(param_2 + (ulonglong)(uVar14 + 1) * 4) & uVar9);
          if (fVar15 < fVar16) {
            *(float *)(param_1 + 0x220) = fVar16;
            fVar15 = fVar16;
          }
          uVar14 = uVar14 + 4;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        if (param_5 <= uVar10) goto LAB_180871c1a;
LAB_180871c25:
        do {
          fVar16 = (float)(*(uint *)(param_2 + (ulonglong)(uVar12 * param_5 + uVar10) * 4) & uVar9);
          if (fVar15 < fVar16) {
            *(float *)(param_1 + 0x220) = fVar16;
            fVar15 = fVar16;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < param_5);
      }
      uVar10 = 0;
      fVar16 = fVar8 / fVar15;
      if (fVar5 <= fVar8 / fVar15) {
        fVar16 = fVar5;
      }
      if (param_5 != 0) {
        if (0xf < param_5) {
          uVar14 = uVar12 * param_5;
          uVar13 = (ulonglong)((param_5 - 1) + uVar14);
          if ((param_2 + uVar13 * 4 < param_3 + (ulonglong)uVar14 * 4) ||
             (param_3 + uVar13 * 4 < param_2 + (ulonglong)uVar14 * 4)) {
            uVar14 = uVar14 + 8;
            uVar10 = 0;
            do {
              uVar10 = uVar10 + 0x10;
              pfVar1 = (float *)(param_2 + (ulonglong)(uVar14 - 8) * 4);
              fVar15 = pfVar1[1];
              fVar6 = pfVar1[2];
              fVar7 = pfVar1[3];
              pfVar2 = (float *)(param_3 + (ulonglong)(uVar14 - 8) * 4);
              *pfVar2 = *pfVar1 * fVar16;
              pfVar2[1] = fVar15 * fVar16;
              pfVar2[2] = fVar6 * fVar16;
              pfVar2[3] = fVar7 * fVar16;
              pfVar1 = (float *)(param_2 + (ulonglong)(uVar14 - 4) * 4);
              fVar15 = pfVar1[1];
              fVar6 = pfVar1[2];
              fVar7 = pfVar1[3];
              pfVar2 = (float *)(param_3 + (ulonglong)(uVar14 - 4) * 4);
              *pfVar2 = *pfVar1 * fVar16;
              pfVar2[1] = fVar15 * fVar16;
              pfVar2[2] = fVar6 * fVar16;
              pfVar2[3] = fVar7 * fVar16;
              uVar11 = uVar14 + 4;
              pfVar1 = (float *)(param_2 + (ulonglong)uVar14 * 4);
              fVar15 = pfVar1[1];
              fVar6 = pfVar1[2];
              fVar7 = pfVar1[3];
              pfVar2 = (float *)(param_3 + (ulonglong)uVar14 * 4);
              *pfVar2 = *pfVar1 * fVar16;
              pfVar2[1] = fVar15 * fVar16;
              pfVar2[2] = fVar6 * fVar16;
              pfVar2[3] = fVar7 * fVar16;
              uVar14 = uVar14 + 0x10;
              pfVar1 = (float *)(param_2 + (ulonglong)uVar11 * 4);
              fVar15 = pfVar1[1];
              fVar6 = pfVar1[2];
              fVar7 = pfVar1[3];
              pfVar2 = (float *)(param_3 + (ulonglong)uVar11 * 4);
              *pfVar2 = *pfVar1 * fVar16;
              pfVar2[1] = fVar15 * fVar16;
              pfVar2[2] = fVar6 * fVar16;
              pfVar2[3] = fVar7 * fVar16;
            } while (uVar10 < (param_5 & 0xfffffff0));
            if (param_5 <= uVar10) goto LAB_180871da9;
          }
        }
        if (param_5 - uVar10 < 4) goto LAB_180871d90;
        uVar11 = uVar10 + 2 + param_5 * uVar12;
        uVar14 = ((param_5 - uVar10) - 4 >> 2) + 1;
        uVar13 = (ulonglong)uVar14;
        uVar10 = uVar10 + uVar14 * 4;
        do {
          *(float *)(param_3 + (ulonglong)(uVar11 - 2) * 4) =
               fVar16 * *(float *)(param_2 + (ulonglong)(uVar11 - 2) * 4);
          *(float *)(param_3 + (ulonglong)(uVar11 - 1) * 4) =
               fVar16 * *(float *)(param_2 + (ulonglong)(uVar11 - 1) * 4);
          uVar14 = uVar11 + 1;
          *(float *)(param_3 + (ulonglong)uVar11 * 4) =
               fVar16 * *(float *)(param_2 + (ulonglong)uVar11 * 4);
          uVar11 = uVar11 + 4;
          *(float *)(param_3 + (ulonglong)uVar14 * 4) =
               fVar16 * *(float *)(param_2 + (ulonglong)uVar14 * 4);
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        for (; uVar10 < param_5; uVar10 = uVar10 + 1) {
LAB_180871d90:
          uVar13 = (ulonglong)(param_5 * uVar12 + uVar10);
          *(float *)(param_3 + uVar13 * 4) = fVar16 * *(float *)(param_2 + uVar13 * 4);
        }
      }
LAB_180871da9:
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_4);
  }
  return 0;
}




/* FUN_180871df0 @ 0x180871df0 */

int FUN_180871df0(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x220) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x224) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x228) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x22c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x230) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x234) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x238) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x23c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x240) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x244) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x248) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x24c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x250) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x254) = 0x3f800000;
  *(undefined4 *)(lVar1 + 600) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x25c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x260) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x264) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x268) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x26c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x270) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x274) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x278) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x27c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x280) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x284) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x288) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x28c) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x290) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x294) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x298) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x29c) = 0x3f800000;
  if ((undefined4 *)(lVar1 + 0x2a0) != (undefined4 *)0x0) {
    *(undefined4 *)(lVar1 + 0x2a0) = *(undefined4 *)(*(longlong *)(lVar1 + 0xa8) + 0x6d0);
  }
  lVar4 = *(longlong *)(lVar1 + 0xe8);
  iVar3 = 0;
  iVar6 = 0;
  if (0 < *(int *)(lVar4 + 0x60)) {
    lVar5 = 0;
    do {
      piVar2 = *(int **)(lVar5 + *(longlong *)(lVar4 + 0x68));
      if (*piVar2 == 0) {
        iVar3 = FUN_18083c670(lVar1,iVar6,piVar2[0xe]);
      }
      else if (*piVar2 == 2) {
        iVar3 = FUN_18083c200(lVar1,iVar6,piVar2[0xc] != 0);
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      lVar4 = *(longlong *)(lVar1 + 0xe8);
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar6 < *(int *)(lVar4 + 0x60));
  }
  return 0;
}




/* FUN_180872150 @ 0x180872150 */

undefined8 FUN_180872150(longlong *param_1,int param_2,float param_3)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *(float *)(lVar1 + 0x2a4) = param_3;
  }
  else if (param_2 == 1) {
    if (DAT_180a3b368 < param_3) {
      fVar2 = powf(DAT_180b27244,param_3 * DAT_180b269d0);
      *(float *)(lVar1 + 0x2a8) = fVar2;
    }
    else {
      *(undefined4 *)(lVar1 + 0x2a8) = 0;
    }
  }
  else {
    if (param_2 != 2) {
      return 0x1f;
    }
    if (DAT_180a3b368 < param_3) {
      fVar2 = powf(DAT_180b27244,param_3 * DAT_180b269d0);
      *(float *)(lVar1 + 0x2ac) = fVar2;
    }
    else {
      *(undefined4 *)(lVar1 + 0x2ac) = 0;
    }
  }
  fVar2 = *(float *)(lVar1 + 0x2a4) * DAT_180b268a0;
  *(float *)(lVar1 + 0x2b0) = fVar2 / (DAT_180b26e1c / (float)*(int *)(lVar1 + 0x2a0) + fVar2);
  return 0;
}




/* FUN_180872230 @ 0x180872230 */

undefined8 FUN_180872230(longlong *param_1,int param_2,float *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = DAT_180a3b368;
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(float *)(lVar1 + 0x2a4);
    if (param_4 == 0) {
      return 0;
    }
    fVar3 = *(float *)(lVar1 + 0x2a4);
  }
  else {
    if (param_2 == 1) {
      fVar2 = DAT_180a3b368;
      if (0.0 < *(float *)(lVar1 + 0x2a8)) {
        fVar2 = log10f(*(float *)(lVar1 + 0x2a8));
        fVar2 = fVar2 * DAT_180b272bc;
      }
      *param_3 = fVar2;
      if (param_4 == 0) {
        return 0;
      }
      fVar2 = *(float *)(lVar1 + 0x2a8);
    }
    else {
      if (param_2 != 2) {
        return 0x1f;
      }
      fVar2 = DAT_180a3b368;
      if (0.0 < *(float *)(lVar1 + 0x2ac)) {
        fVar2 = log10f(*(float *)(lVar1 + 0x2ac));
        fVar2 = fVar2 * DAT_180b272bc;
      }
      *param_3 = fVar2;
      if (param_4 == 0) {
        return 0;
      }
      fVar2 = *(float *)(lVar1 + 0x2ac);
    }
    if (0.0 < fVar2) {
      fVar3 = log10f(fVar2);
      fVar3 = fVar3 * DAT_180b272bc;
    }
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar3);
  return 0;
}




/* dsp_format_linked_mode @ 0x180872380 */

undefined8 dsp_format_linked_mode(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  char *pcVar2;
  
  if (param_2 != 3) {
    return 0x1f;
  }
  lVar1 = *param_1;
  *param_3 = *(undefined4 *)(lVar1 + 0x2b4);
  if (param_4 != 0) {
    pcVar2 = "Independent";
    if (*(int *)(lVar1 + 0x2b4) != 0) {
      pcVar2 = "Linked";
    }
    FUN_1808456e0(param_4,0x20,&DAT_180adec74,pcVar2);
  }
  return 0;
}




/* dsp_maximizer_param_desc @ 0x1808723e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_maximizer_param_desc(void)

{
  _DAT_180d1c734 = 0;
  _DAT_180d1c73c = 0;
  _DAT_180d1c6e4 = 0;
  uRam0000000180d1c6ec = 0;
  _DAT_180d1c6e0 = 0;
  _DAT_180d1c6f4 = 0;
  uRam0000000180d1c6fc = 0;
  _DAT_180d1c704 = 0;
  _DAT_180d1c708 = 0;
  uRam0000000180d1c70c = 0;
  _DAT_180d1c710 = 0;
  _DAT_180d1c714 = 0;
  uRam0000000180d1c71c = 0;
  _DAT_180d1c724 = 0;
  uRam0000000180d1c72c = 0;
  FUN_1808457a0(&DAT_180d1c6e4,"Release Time",0x10);
  FUN_1808457a0(&DAT_180d1c6f4,&DAT_180a3c47c,0x10);
  _DAT_180d1c710 = 0x3f800000;
  _DAT_180d1c708 = 0x80a3e6a0;
  uRam0000000180d1c70c = 1;
  _DAT_180d1c714 = 0x41200000447a0000;
  _DAT_180d1c794 = 0;
  _DAT_180d1c79c = 0;
  uRam0000000180d1c71c = CONCAT44(1,(undefined4)uRam0000000180d1c71c);
  _DAT_180d1c744 = 0;
  uRam0000000180d1c74c = 0;
  _DAT_180d1c740 = 0;
  _DAT_180d1c754 = 0;
  uRam0000000180d1c75c = 0;
  _DAT_180d1c764 = 0;
  _DAT_180d1c768 = 0;
  uRam0000000180d1c76c = 0;
  _DAT_180d1c770 = 0;
  _DAT_180d1c774 = 0;
  uRam0000000180d1c77c = 0;
  _DAT_180d1c784 = 0;
  uRam0000000180d1c78c = 0;
  FUN_1808457a0(&DAT_180d1c744,"Ceiling",0x10);
  FUN_1808457a0(&DAT_180d1c754,&DAT_180a3c524,0x10);
  _DAT_180d1c770 = 0xc1400000;
  _DAT_180d1c774 = 0;
  _DAT_180d1c768 = 0x80a3e700;
  uRam0000000180d1c76c = 1;
  uRam0000000180d1c77c = CONCAT44(1,(undefined4)uRam0000000180d1c77c);
  _DAT_180d1c7f4 = 0;
  _DAT_180d1c7fc = 0;
  _DAT_180d1c7a4 = 0;
  uRam0000000180d1c7ac = 0;
  _DAT_180d1c7a0 = 0;
  _DAT_180d1c7b4 = 0;
  uRam0000000180d1c7bc = 0;
  _DAT_180d1c7c4 = 0;
  _DAT_180d1c7c8 = 0;
  uRam0000000180d1c7cc = 0;
  _DAT_180d1c7d0 = 0;
  _DAT_180d1c7d4 = 0;
  uRam0000000180d1c7dc = 0;
  _DAT_180d1c7e4 = 0;
  uRam0000000180d1c7ec = 0;
  FUN_1808457a0(&DAT_180d1c7a4,"Maximizer Gain",0x10);
  FUN_1808457a0(&DAT_180d1c7b4,&DAT_180a3c524,0x10);
  _DAT_180d1c7d0 = 0;
  _DAT_180d1c7d4 = 0x41400000;
  _DAT_180d1c7c8 = 0x80a3e760;
  uRam0000000180d1c7cc = 1;
  _DAT_180d1c854 = 0;
  _DAT_180d1c85c = 0;
  uRam0000000180d1c7dc = CONCAT44(1,(undefined4)uRam0000000180d1c7dc);
  _DAT_180d1c804 = 0;
  uRam0000000180d1c80c = 0;
  _DAT_180d1c800 = 2;
  _DAT_180d1c814 = 0;
  uRam0000000180d1c81c = 0;
  _DAT_180d1c824 = 0;
  _DAT_180d1c828 = 0;
  uRam0000000180d1c82c = 0;
  _DAT_180d1c830 = 0;
  _DAT_180d1c834 = 0;
  _DAT_180d1c838 = 0;
  uRam0000000180d1c83c = 0;
  uRam0000000180d1c840 = 0;
  _DAT_180d1c844 = 0;
  uRam0000000180d1c84c = 0;
  FUN_1808457a0(&DAT_180d1c804,"Linked mode",0x10);
  FUN_1808457a0(&DAT_180d1c814,&DAT_180a6d643,0x10);
  _DAT_180d1c830 = 0;
  _DAT_180d1c828 = 0x80a3e7f0;
  uRam0000000180d1c82c = 1;
  _DAT_180d1c860 = &DAT_180ced070;
  _DAT_180d1c838 = 0;
  uRam0000000180d1c83c = 0;
  _DAT_180d1c878 = 0xb;
  _DAT_180d1c870 = 0x2b8;
  return &DAT_180d1c860;
}




/* FUN_180872680 @ 0x180872680 */

undefined8
FUN_180872680(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  
  uVar4 = DAT_180b28950;
  fVar1 = *(float *)(param_1 + 0x2ac);
  fVar2 = *(float *)(param_1 + 0x2a8);
  iVar3 = *(int *)(param_1 + 0x2b4);
  if (param_2 == 0) {
    return 0;
  }
  uVar12 = 0;
  if (param_4 != 0) {
    do {
      pfVar11 = (float *)(param_1 + 0x2b0);
      if (iVar3 != 0) {
        *(float *)(param_1 + 0x220) = *(float *)(param_1 + 0x220) * *pfVar11;
      }
      uVar8 = 0;
      if (param_5 != 0) {
        iVar10 = uVar12 * param_5;
        if (iVar3 == 0) {
          if (3 < param_5) {
            do {
              lVar6 = (longlong)(int)uVar8;
              uVar9 = iVar10 + uVar8;
              uVar5 = (ulonglong)uVar9;
              fVar14 = *(float *)(param_1 + 0x220 + lVar6 * 4) * *pfVar11;
              *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar14;
              fVar13 = (float)(*(uint *)(param_2 + uVar5 * 4) & uVar4);
              if (fVar14 < fVar13) {
                *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar13;
                fVar14 = fVar13;
              }
              lVar6 = (longlong)(int)(uVar8 + 1);
              uVar7 = (ulonglong)(uVar9 + 1);
              fVar13 = fVar2 / fVar14;
              if (fVar1 <= fVar2 / fVar14) {
                fVar13 = fVar1;
              }
              *(float *)(param_3 + uVar5 * 4) = fVar13 * *(float *)(param_2 + uVar5 * 4);
              fVar14 = *(float *)(param_1 + 0x220 + lVar6 * 4) * *pfVar11;
              *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar14;
              fVar13 = (float)(*(uint *)(param_2 + uVar7 * 4) & uVar4);
              if (fVar14 < fVar13) {
                *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar13;
                fVar14 = fVar13;
              }
              lVar6 = (longlong)(int)uVar8;
              fVar13 = fVar2 / fVar14;
              if (fVar1 <= fVar2 / fVar14) {
                fVar13 = fVar1;
              }
              *(float *)(param_3 + uVar7 * 4) = fVar13 * *(float *)(param_2 + uVar7 * 4);
              uVar5 = (ulonglong)(uVar9 + 2);
              fVar14 = *(float *)(param_1 + 0x228 + lVar6 * 4) * *pfVar11;
              *(float *)(param_1 + 0x228 + lVar6 * 4) = fVar14;
              fVar13 = (float)(*(uint *)(param_2 + uVar5 * 4) & uVar4);
              if (fVar14 < fVar13) {
                *(float *)(param_1 + 0x228 + lVar6 * 4) = fVar13;
                fVar14 = fVar13;
              }
              fVar13 = fVar2 / fVar14;
              if (fVar1 <= fVar2 / fVar14) {
                fVar13 = fVar1;
              }
              *(float *)(param_3 + uVar5 * 4) = fVar13 * *(float *)(param_2 + uVar5 * 4);
              lVar6 = (longlong)(int)(uVar8 + 3);
              uVar5 = (ulonglong)(uVar9 + 3);
              fVar14 = *(float *)(param_1 + 0x220 + lVar6 * 4) * *pfVar11;
              *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar14;
              fVar13 = (float)(*(uint *)(param_2 + uVar5 * 4) & uVar4);
              if (fVar14 < fVar13) {
                *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar13;
                fVar14 = fVar13;
              }
              uVar8 = uVar8 + 4;
              fVar13 = fVar2 / fVar14;
              if (fVar1 <= fVar2 / fVar14) {
                fVar13 = fVar1;
              }
              *(float *)(param_3 + uVar5 * 4) = fVar13 * *(float *)(param_2 + uVar5 * 4);
            } while (uVar8 < param_5 - 3);
            if (param_5 <= uVar8) goto LAB_180872767;
          }
          do {
            lVar6 = (longlong)(int)uVar8;
            uVar5 = (ulonglong)(iVar10 + uVar8);
            fVar14 = *(float *)(param_1 + 0x220 + lVar6 * 4) * *(float *)(param_1 + 0x2b0);
            *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar14;
            fVar13 = (float)(*(uint *)(param_2 + uVar5 * 4) & uVar4);
            if (fVar14 < fVar13) {
              *(float *)(param_1 + 0x220 + lVar6 * 4) = fVar13;
              fVar14 = fVar13;
            }
            uVar8 = uVar8 + 1;
            fVar13 = fVar2 / fVar14;
            if (fVar1 <= fVar2 / fVar14) {
              fVar13 = fVar1;
            }
            *(float *)(param_3 + uVar5 * 4) = fVar13 * *(float *)(param_2 + uVar5 * 4);
          } while (uVar8 < param_5);
        }
        else {
          do {
            uVar5 = (ulonglong)(iVar10 + uVar8);
            fVar13 = (float)(*(uint *)(param_2 + uVar5 * 4) & uVar4);
            fVar14 = *(float *)(param_1 + 0x220);
            if (*(float *)(param_1 + 0x220) < fVar13) {
              *(float *)(param_1 + 0x220) = fVar13;
              fVar14 = fVar13;
            }
            uVar8 = uVar8 + 1;
            fVar13 = fVar2 / fVar14;
            if (fVar1 <= fVar2 / fVar14) {
              fVar13 = fVar1;
            }
            *(float *)(param_3 + uVar5 * 4) = fVar13 * *(float *)(param_2 + uVar5 * 4);
          } while (uVar8 < param_5);
        }
      }
LAB_180872767:
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_4);
  }
  return 0;
}




/* FUN_180872970 @ 0x180872970 */

void FUN_180872970(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x224) = 0;
  *(undefined4 *)(lVar1 + 0x228) = 0x3f800000;
  iVar3 = FUN_180823ba0(*(undefined8 *)(lVar1 + 0xa8),0,lVar1 + 0x240);
  if (iVar3 == 0) {
    LOCK();
    *(uint *)(lVar1 + 100) = *(uint *)(lVar1 + 100) | 0x10;
    UNLOCK();
    lVar5 = *(longlong *)(lVar1 + 0xe8);
    iVar3 = 0;
    if (0 < *(int *)(lVar5 + 0x60)) {
      lVar6 = 0;
      do {
        piVar2 = *(int **)(lVar6 + *(longlong *)(lVar5 + 0x68));
        iVar4 = *piVar2;
        if (iVar4 == 0) {
          iVar4 = FUN_18083c670(lVar1,iVar3,piVar2[0xe]);
LAB_180872a1b:
          if (iVar4 != 0) {
            return;
          }
        }
        else {
          if (iVar4 == 1) {
            iVar4 = FUN_18083c6f0(lVar1,iVar3,piVar2[0xe]);
            goto LAB_180872a1b;
          }
          if (iVar4 == 2) {
            iVar4 = FUN_18083c200(lVar1,iVar3,piVar2[0xc] != 0);
            goto LAB_180872a1b;
          }
        }
        lVar5 = *(longlong *)(lVar1 + 0xe8);
        iVar3 = iVar3 + 1;
        lVar6 = lVar6 + 8;
      } while (iVar3 < *(int *)(lVar5 + 0x60));
    }
    *(undefined8 *)(lVar1 + 0x280) = 0;
    FUN_18081d8d0(*(undefined8 *)(lVar1 + 0xa8),lVar1 + 0x288);
  }
  return;
}




/* FUN_180872de0 @ 0x180872de0 */

undefined8 FUN_180872de0(longlong *param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 local_res8 [2];
  undefined4 local_res10 [6];
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_48 [2];
  float local_40;
  
  lVar3 = *param_1;
  if (param_2 == 0) {
    if (param_4 != 0x1d4) {
      return 0x1f;
    }
    uVar4 = FUN_180873050(lVar3,param_3,&local_58,local_48,local_res10,local_res8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    *(undefined4 *)(lVar3 + 0x298) = local_res10[0];
    *(undefined4 *)(lVar3 + 0x29c) = local_res8[0];
    if ((local_58 != 0.0) || (local_50 != 0.0)) {
      fVar5 = atan2f(local_58,local_50);
      *(float *)(lVar3 + 0x294) = fVar5 * DAT_180a3b3e0;
    }
    if ((local_48[0] != 0.0) || (local_40 != 0.0)) {
      fVar5 = atan2f(local_48[0],local_40);
      *(float *)(lVar3 + 0x2a0) = fVar5 * DAT_180a3b3e0;
    }
    *(int *)(lVar3 + 0x284) = *(int *)(lVar3 + 0x284) + 1;
    *(float *)(lVar3 + 700) = local_58;
    *(float *)(lVar3 + 0x2c4) = local_50;
    *(undefined4 *)(lVar3 + 0x2c0) = local_54;
  }
  else if (param_2 != 7) {
    if (param_2 != 9) {
      return 0x1f;
    }
    if (param_4 != 8) {
      return 0x1f;
    }
    uVar1 = *param_3;
    *(undefined4 *)(lVar3 + 0x230) = uVar1;
    uVar2 = param_3[1];
    *(undefined4 *)(lVar3 + 0x234) = uVar2;
    if (*(char *)(lVar3 + 0x291) == '\0') {
      *(int *)(lVar3 + 0x284) = *(int *)(lVar3 + 0x284) + 1;
      *(undefined4 *)(lVar3 + 0x2a8) = uVar1;
      *(undefined4 *)(lVar3 + 0x2ac) = uVar2;
      return 0;
    }
  }
  return 0;
}




/* FUN_180872f80 @ 0x180872f80 */

undefined8
FUN_180872f80(longlong *param_1,int param_2,longlong *param_3,undefined4 *param_4,
             undefined1 *param_5)

{
  longlong lVar1;
  float local_res10 [2];
  
  lVar1 = *param_1;
  if (param_2 != 7) {
    return 0x1f;
  }
  local_res10[0] = 1.0;
  FUN_1808b0850(*(undefined4 *)(lVar1 + 0x2a4),*(undefined4 *)(lVar1 + 0x298),
                *(undefined4 *)(lVar1 + 0x2a8),*(undefined4 *)(lVar1 + 0x2ac),local_res10,
                *(undefined4 *)(*(longlong *)(lVar1 + 0xa8) + 0x10df8));
  *(float *)(lVar1 + 0x228) = local_res10[0] * *(float *)(lVar1 + 0x2c8);
  *param_3 = lVar1 + 0x224;
  *param_4 = 8;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  return 0;
}




/* FUN_180873050 @ 0x180873050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180873050(longlong param_1,uint *param_2,float *param_3,float *param_4,float *param_5,
             float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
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
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float local_d8 [8];
  float afStack_b8 [8];
  ulonglong local_98;
  ulonglong uVar9;
  
  fVar25 = DAT_180b26e1c;
  local_98 = DAT_180cfa388 ^ (ulonglong)local_d8;
  uVar3 = *param_2;
  lVar12 = (longlong)(int)uVar3;
  if (uVar3 == 1) {
    *param_3 = (float)param_2[1];
    param_3[1] = (float)param_2[2];
    param_3[2] = (float)param_2[3];
    *param_4 = (float)param_2[7];
    param_4[1] = (float)param_2[8];
    param_4[2] = (float)param_2[9];
    fVar19 = (float)param_2[1] * (float)param_2[1];
    fVar24 = (float)param_2[3] * (float)param_2[3];
    fVar25 = fVar24 + fVar19;
    *param_5 = SQRT((float)param_2[2] * (float)param_2[2] + fVar19 + fVar24);
    goto LAB_1808738bd;
  }
  auVar31 = ZEXT816(0);
  uVar11 = 0;
  uVar8 = uVar11;
  fVar19 = DAT_180b27598;
  if (3 < lVar12) {
    pfVar6 = (float *)(param_2 + 1);
    do {
      fVar24 = pfVar6[0xd];
      fVar29 = pfVar6[0xe];
      fVar30 = SQRT(pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6 + pfVar6[2] * pfVar6[2]);
      fVar17 = pfVar6[0xc];
      afStack_b8[uVar8] = fVar30;
      if (fVar19 <= fVar30) {
        fVar30 = fVar19;
      }
      fVar19 = pfVar6[0x18];
      fVar18 = pfVar6[0x1a];
      fVar29 = SQRT(fVar17 * fVar17 + fVar24 * fVar24 + fVar29 * fVar29);
      fVar24 = pfVar6[0x19];
      afStack_b8[uVar8 + 1] = fVar29;
      if (fVar30 <= fVar29) {
        fVar29 = fVar30;
      }
      fVar17 = pfVar6[0x25];
      fVar30 = pfVar6[0x26];
      fVar24 = SQRT(fVar24 * fVar24 + fVar19 * fVar19 + fVar18 * fVar18);
      fVar19 = pfVar6[0x24];
      pfVar6 = pfVar6 + 0x30;
      afStack_b8[uVar8 + 2] = fVar24;
      if (fVar29 <= fVar24) {
        fVar24 = fVar29;
      }
      fVar19 = SQRT(fVar19 * fVar19 + fVar17 * fVar17 + fVar30 * fVar30);
      afStack_b8[uVar8 + 3] = fVar19;
      uVar8 = uVar8 + 4;
      if (fVar24 <= fVar19) {
        fVar19 = fVar24;
      }
    } while ((longlong)uVar8 < lVar12 + -3);
  }
  if ((longlong)uVar8 < lVar12) {
    pfVar6 = (float *)(param_2 + uVar8 * 0xc + 1);
    fVar24 = fVar19;
    do {
      fVar19 = *pfVar6;
      pfVar1 = pfVar6 + 1;
      pfVar2 = pfVar6 + 2;
      pfVar6 = pfVar6 + 0xc;
      fVar19 = SQRT(*pfVar1 * *pfVar1 + fVar19 * fVar19 + *pfVar2 * *pfVar2);
      afStack_b8[uVar8] = fVar19;
      if (fVar24 <= fVar19) {
        fVar19 = fVar24;
      }
      uVar8 = uVar8 + 1;
      fVar24 = fVar19;
    } while ((longlong)uVar8 < lVar12);
  }
  fVar24 = *(float *)(param_1 + 0x2ac);
  fVar29 = fVar24 * DAT_180b26c6c + fVar19;
  if (fVar29 <= fVar24) {
    fVar29 = fVar24;
  }
  uVar7 = 0;
  if ((0 < (int)uVar3) && (uVar7 = 0, 3 < uVar3)) {
    uVar5 = uVar3 & 0x80000003;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    fVar33 = 0.0;
    fVar34 = 0.0;
    fVar35 = 0.0;
    fVar36 = 0.0;
    auVar4._4_4_ = fVar29 - fVar19;
    auVar4._0_4_ = fVar29 - fVar19;
    auVar4._8_4_ = fVar29 - fVar19;
    auVar4._12_4_ = fVar29 - fVar19;
    auVar31 = rcpps(auVar31,auVar4);
    fVar24 = auVar31._0_4_;
    fVar17 = auVar31._4_4_;
    fVar30 = auVar31._8_4_;
    fVar18 = auVar31._12_4_;
    uVar8 = uVar11;
    uVar9 = uVar11;
    do {
      fVar20 = *(float *)((longlong)afStack_b8 + uVar8 + 4);
      fVar21 = *(float *)((longlong)afStack_b8 + uVar8 + 8);
      fVar22 = *(float *)((longlong)afStack_b8 + uVar8 + 0xc);
      uVar7 = (int)uVar9 + 4;
      uVar9 = (ulonglong)uVar7;
      uVar13 = -(uint)(*(float *)((longlong)afStack_b8 + uVar8) < fVar29);
      uVar14 = -(uint)(fVar20 < fVar29);
      uVar15 = -(uint)(fVar21 < fVar29);
      uVar16 = -(uint)(fVar22 < fVar29);
      fVar23 = (float)((uint)(DAT_180b283f0 -
                             (*(float *)((longlong)afStack_b8 + uVar8) - fVar19) *
                             ((fVar24 + fVar24) - fVar24 * fVar24 * (fVar29 - fVar19))) & uVar13 |
                      ~uVar13 & *(uint *)((longlong)local_d8 + uVar8));
      fVar26 = (float)((uint)(DAT_180b283f4 -
                             (fVar20 - fVar19) *
                             ((fVar17 + fVar17) - fVar17 * fVar17 * (fVar29 - fVar19))) & uVar14 |
                      ~uVar14 & *(uint *)((longlong)local_d8 + uVar8 + 4));
      fVar27 = (float)((uint)(DAT_180b283f8 -
                             (fVar21 - fVar19) *
                             ((fVar30 + fVar30) - fVar30 * fVar30 * (fVar29 - fVar19))) & uVar15 |
                      ~uVar15 & *(uint *)((longlong)local_d8 + uVar8 + 8));
      fVar28 = (float)((uint)(DAT_180b283fc -
                             (fVar22 - fVar19) *
                             ((fVar18 + fVar18) - fVar18 * fVar18 * (fVar29 - fVar19))) & uVar16 |
                      ~uVar16 & *(uint *)((longlong)local_d8 + uVar8 + 0xc));
      fVar20 = (float)(((uint)(fVar23 * fVar23) & uVar13 | ~uVar13 & (uint)fVar23) & uVar13);
      fVar21 = (float)(((uint)(fVar26 * fVar26) & uVar14 | ~uVar14 & (uint)fVar26) & uVar14);
      fVar22 = (float)(((uint)(fVar27 * fVar27) & uVar15 | ~uVar15 & (uint)fVar27) & uVar15);
      fVar23 = (float)(((uint)(fVar28 * fVar28) & uVar16 | ~uVar16 & (uint)fVar28) & uVar16);
      *(float *)((longlong)local_d8 + uVar8) = fVar20;
      *(float *)((longlong)local_d8 + uVar8 + 4) = fVar21;
      *(float *)((longlong)local_d8 + uVar8 + 8) = fVar22;
      *(float *)((longlong)local_d8 + uVar8 + 0xc) = fVar23;
      uVar8 = uVar8 + 0x10;
      fVar33 = fVar33 + fVar20;
      fVar34 = fVar34 + fVar21;
      fVar35 = fVar35 + fVar22;
      fVar36 = fVar36 + fVar23;
    } while ((int)uVar7 < (int)(uVar3 - uVar5));
    auVar32._0_4_ = fVar35 + fVar33;
    auVar32._4_4_ = fVar36 + fVar34;
    auVar32._8_4_ = fVar35 + fVar35;
    auVar32._12_4_ = fVar36 + fVar36;
    auVar31._4_12_ = auVar32._4_12_;
    auVar31._0_4_ = auVar32._0_4_ + auVar32._4_4_;
  }
  lVar10 = (longlong)(int)uVar7;
  if (lVar10 < lVar12) {
    if (3 < lVar12 - lVar10) {
      fVar24 = fVar29 - fVar19;
      do {
        if (fVar29 <= afStack_b8[lVar10]) {
          fVar17 = 0.0;
        }
        else {
          fVar17 = DAT_180b26e1c - (afStack_b8[lVar10] - fVar19) / fVar24;
          fVar17 = fVar17 * fVar17;
        }
        local_d8[lVar10] = fVar17;
        if (fVar29 <= afStack_b8[lVar10 + 1]) {
          fVar30 = 0.0;
        }
        else {
          fVar30 = DAT_180b26e1c - (afStack_b8[lVar10 + 1] - fVar19) / fVar24;
          fVar30 = fVar30 * fVar30;
        }
        local_d8[lVar10 + 1] = fVar30;
        if (fVar29 <= afStack_b8[lVar10 + 2]) {
          fVar18 = 0.0;
        }
        else {
          fVar18 = DAT_180b26e1c - (afStack_b8[lVar10 + 2] - fVar19) / fVar24;
          fVar18 = fVar18 * fVar18;
        }
        local_d8[lVar10 + 2] = fVar18;
        if (fVar29 <= afStack_b8[lVar10 + 3]) {
          fVar33 = 0.0;
        }
        else {
          fVar33 = DAT_180b26e1c - (afStack_b8[lVar10 + 3] - fVar19) / fVar24;
          local_d8[lVar10 + 3] = fVar33;
          fVar33 = fVar33 * fVar33;
        }
        local_d8[lVar10 + 3] = fVar33;
        auVar31._0_4_ = auVar31._0_4_ + fVar17 + fVar30 + fVar18 + fVar33;
        lVar10 = lVar10 + 4;
      } while (lVar10 < lVar12 + -3);
      if (lVar12 <= lVar10) goto LAB_180873507;
    }
    do {
      pfVar6 = local_d8 + lVar10;
      if (fVar29 <= afStack_b8[lVar10]) {
        fVar24 = 0.0;
      }
      else {
        fVar24 = DAT_180b26e1c - (afStack_b8[lVar10] - fVar19) / (fVar29 - fVar19);
        *pfVar6 = fVar24;
        fVar24 = fVar24 * fVar24;
      }
      lVar10 = lVar10 + 1;
      *pfVar6 = fVar24;
      auVar31._0_4_ = auVar31._0_4_ + fVar24;
    } while (lVar10 < lVar12);
  }
LAB_180873507:
  param_3[0] = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  param_4[0] = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  if (auVar31._0_4_ != 0.0) {
    if (3 < lVar12) {
      pfVar6 = (float *)(param_2 + 2);
      do {
        fVar24 = local_d8[uVar11];
        fVar29 = local_d8[uVar11 + 1];
        *param_3 = fVar24 * pfVar6[-1] + *param_3;
        param_3[1] = fVar24 * *pfVar6 + param_3[1];
        param_3[2] = fVar24 * pfVar6[1] + param_3[2];
        *param_4 = fVar24 * pfVar6[5] + *param_4;
        param_4[1] = fVar24 * pfVar6[6] + param_4[1];
        param_4[2] = fVar24 * pfVar6[7] + param_4[2];
        fVar24 = local_d8[uVar11 + 2];
        *param_3 = fVar29 * pfVar6[0xb] + *param_3;
        param_3[1] = fVar29 * pfVar6[0xc] + param_3[1];
        param_3[2] = fVar29 * pfVar6[0xd] + param_3[2];
        *param_4 = fVar29 * pfVar6[0x11] + *param_4;
        param_4[1] = fVar29 * pfVar6[0x12] + param_4[1];
        param_4[2] = fVar29 * pfVar6[0x13] + param_4[2];
        fVar29 = local_d8[uVar11 + 3];
        *param_3 = fVar24 * pfVar6[0x17] + *param_3;
        param_3[1] = fVar24 * pfVar6[0x18] + param_3[1];
        param_3[2] = fVar24 * pfVar6[0x19] + param_3[2];
        *param_4 = fVar24 * pfVar6[0x1d] + *param_4;
        param_4[1] = fVar24 * pfVar6[0x1e] + param_4[1];
        param_4[2] = fVar24 * pfVar6[0x1f] + param_4[2];
        *param_3 = fVar29 * pfVar6[0x23] + *param_3;
        param_3[1] = fVar29 * pfVar6[0x24] + param_3[1];
        uVar11 = uVar11 + 4;
        param_3[2] = fVar29 * pfVar6[0x25] + param_3[2];
        *param_4 = fVar29 * pfVar6[0x29] + *param_4;
        param_4[1] = fVar29 * pfVar6[0x2a] + param_4[1];
        pfVar1 = pfVar6 + 0x2b;
        pfVar6 = pfVar6 + 0x30;
        param_4[2] = fVar29 * *pfVar1 + param_4[2];
      } while ((longlong)uVar11 < lVar12 + -3);
    }
    if ((longlong)uVar11 < lVar12) {
      pfVar6 = (float *)(param_2 + uVar11 * 0xc + 2);
      do {
        fVar24 = local_d8[uVar11];
        uVar11 = uVar11 + 1;
        *param_3 = fVar24 * pfVar6[-1] + *param_3;
        param_3[1] = fVar24 * *pfVar6 + param_3[1];
        param_3[2] = fVar24 * pfVar6[1] + param_3[2];
        *param_4 = fVar24 * pfVar6[5] + *param_4;
        param_4[1] = fVar24 * pfVar6[6] + param_4[1];
        pfVar1 = pfVar6 + 7;
        pfVar6 = pfVar6 + 0xc;
        param_4[2] = fVar24 * *pfVar1 + param_4[2];
      } while ((longlong)uVar11 < lVar12);
    }
    fVar24 = fVar25 / auVar31._0_4_;
    *param_3 = fVar24 * *param_3;
    param_3[2] = fVar24 * param_3[2];
    param_3[1] = fVar24 * param_3[1];
    fVar24 = param_4[1];
    fVar29 = *param_4;
    fVar17 = param_4[2];
    fVar30 = SQRT(fVar24 * fVar24 + fVar29 * fVar29 + fVar17 * fVar17);
    if (0.0 < fVar30) {
      fVar25 = fVar25 / fVar30;
      *param_4 = fVar25 * fVar29;
      param_4[1] = fVar25 * fVar24;
      param_4[2] = fVar25 * fVar17;
    }
    else {
      param_4[0] = 0.0;
      param_4[1] = 0.0;
      param_4[2] = 0.0;
    }
  }
  *param_5 = fVar19;
  fVar25 = param_3[2] * param_3[2] + *param_3 * *param_3;
LAB_1808738bd:
  *param_6 = SQRT(fVar25);
  return 0;
}




/* FUN_1808738e0 @ 0x1808738e0 */

undefined8 FUN_1808738e0(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  if (param_2 == 1) {
    if ((*(int *)(lVar1 + 0x280) < *(int *)(lVar1 + 0x284)) &&
       ((((((*(int *)(lVar1 + 0x280) = *(int *)(lVar1 + 0x284),
            *(float *)(lVar1 + 0x294) != *(float *)(lVar1 + 0x248) ||
            (*(float *)(lVar1 + 0x298) != *(float *)(lVar1 + 0x24c))) ||
           (*(float *)(lVar1 + 0x29c) != *(float *)(lVar1 + 0x250))) ||
          ((*(float *)(lVar1 + 0x2a0) != *(float *)(lVar1 + 0x254) ||
           (*(int *)(lVar1 + 600) != *(int *)(lVar1 + 0x2a4))))) ||
         ((*(float *)(lVar1 + 0x2a8) != *(float *)(lVar1 + 0x25c) ||
          ((*(float *)(lVar1 + 0x2ac) != *(float *)(lVar1 + 0x260) ||
           (*(int *)(lVar1 + 0x264) != *(int *)(lVar1 + 0x2b0))))))) ||
        ((*(float *)(lVar1 + 0x2b4) != *(float *)(lVar1 + 0x268) ||
         ((*(float *)(lVar1 + 0x2b8) != *(float *)(lVar1 + 0x26c) ||
          (*(float *)(lVar1 + 0x2c8) != *(float *)(lVar1 + 0x27c))))))))) {
      uVar2 = FUN_1808743f0(lVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *(undefined1 *)(lVar1 + 0x290) = 1;
      return uVar2;
    }
  }
  else if ((param_2 == 0x80) && (*(longlong *)(lVar1 + 0x288) != 0)) {
    uVar2 = FUN_18081f7c0(*(undefined8 *)(lVar1 + 0xa8));
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *(undefined8 *)(lVar1 + 0x288) = 0;
  }
  return 0;
}




/* FUN_180873a20 @ 0x180873a20 */

float FUN_180873a20(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 < param_2) && (param_1 < param_2 * DAT_180b271b8)) {
    fVar1 = DAT_180b27428 /
            ((DAT_180b2716c / (param_2 * param_2)) * param_1 * param_1 + DAT_180b26e1c);
  }
  return fVar1;
}




/* dsp_objectspatializer_param_desc @ 0x180873a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_objectspatializer_param_desc(void)

{
  _DAT_180d1c8a0 = 3;
  _DAT_180d1c8f4 = 0;
  _DAT_180d1c8fc = 0;
  _DAT_180d1c8a4 = 0;
  uRam0000000180d1c8ac = 0;
  _DAT_180d1c8b4 = 0;
  uRam0000000180d1c8bc = 0;
  _DAT_180d1c8c4 = 0;
  _DAT_180d1c8c8 = 0;
  uRam0000000180d1c8cc = 0;
  _DAT_180d1c8d0 = 0;
  _DAT_180d1c8d4 = 0;
  uRam0000000180d1c8dc = 0;
  _DAT_180d1c8e4 = 0;
  uRam0000000180d1c8ec = 0;
  FUN_1808457a0(&DAT_180d1c8a4,"3D Position",0x10);
  FUN_1808457a0(&DAT_180d1c8b4,&DAT_180a3d678,0x10);
  _DAT_180d1c8c8 = 0x80a3d7f0;
  uRam0000000180d1c8cc = 1;
  _DAT_180d1c8d0 = 0xfffffffb;
  _DAT_180d1c954 = 0;
  _DAT_180d1c95c = 0;
  _DAT_180d1c900 = 1;
  _DAT_180d1c904 = 0;
  uRam0000000180d1c90c = 0;
  _DAT_180d1c914 = 0;
  uRam0000000180d1c91c = 0;
  _DAT_180d1c924 = 0;
  _DAT_180d1c928 = 0;
  uRam0000000180d1c92c = 0;
  _DAT_180d1c930 = 0;
  _DAT_180d1c934 = 0;
  uRam0000000180d1c938 = 0;
  uRam0000000180d1c93c = 0;
  _DAT_180d1c940 = 0;
  _DAT_180d1c944 = 0;
  uRam0000000180d1c948 = 0;
  uRam0000000180d1c94c = 0;
  FUN_1808457a0(&DAT_180d1c904,"3D Rolloff",0x10);
  FUN_1808457a0(&DAT_180d1c914,&DAT_180a6d643,0x10);
  _DAT_180d1c928 = 0x80a3d800;
  uRam0000000180d1c92c = 1;
  _DAT_180d1c930 = (undefined4)_DAT_180a3d990;
  _DAT_180d1c934 = (undefined4)((ulonglong)_DAT_180a3d990 >> 0x20);
  uRam0000000180d1c938 = (undefined4)_UNK_180a3d998;
  uRam0000000180d1c93c = (undefined4)((ulonglong)_UNK_180a3d998 >> 0x20);
  _DAT_180d1c9b4 = 0;
  _DAT_180d1c9bc = 0;
  _DAT_180d1c940 = 0;
  _DAT_180d1c944 = 0;
  _DAT_180d1c960 = 0;
  _DAT_180d1c964 = 0;
  uRam0000000180d1c96c = 0;
  _DAT_180d1c974 = 0;
  uRam0000000180d1c97c = 0;
  _DAT_180d1c984 = 0;
  _DAT_180d1c988 = 0;
  uRam0000000180d1c98c = 0;
  _DAT_180d1c990 = 0;
  _DAT_180d1c994 = 0;
  uRam0000000180d1c99c = 0;
  _DAT_180d1c9a4 = 0;
  uRam0000000180d1c9ac = 0;
  FUN_1808457a0(&DAT_180d1c964,"3D Min Distance",0x10);
  FUN_1808457a0(&DAT_180d1c974,&DAT_180a6d643,0x10);
  _DAT_180d1c988 = 0x80a3d810;
  uRam0000000180d1c98c = 1;
  _DAT_180d1c990 = 0;
  _DAT_180d1c9c4 = 0;
  uRam0000000180d1c9cc = 0;
  _DAT_180d1ca14 = 0;
  _DAT_180d1c9d4 = 0;
  uRam0000000180d1c9dc = 0;
  _DAT_180d1ca1c = 0;
  _DAT_180d1c9e4 = 0;
  _DAT_180d1c9e8 = 0;
  uRam0000000180d1c9ec = 0;
  _DAT_180d1c9f0 = 0;
  _DAT_180d1c9f4 = 0;
  uRam0000000180d1c9fc = 0;
  _DAT_180d1c994 = 0x3f8000005d5e0b6b;
  _DAT_180d1ca04 = 0;
  uRam0000000180d1ca0c = 0;
  uRam0000000180d1c99c = CONCAT44(1,(undefined4)uRam0000000180d1c99c);
  _DAT_180d1c9c0 = 0;
  FUN_1808457a0(&DAT_180d1c9c4,"3D Max Distance",0x10);
  FUN_1808457a0(&DAT_180d1c9d4,&DAT_180a6d643,0x10);
  _DAT_180d1c9e8 = 0x80a3d820;
  uRam0000000180d1c9ec = 1;
  _DAT_180d1c9f0 = 0;
  _DAT_180d1c9f4 = 0x41a000005d5e0b6b;
  uRam0000000180d1c9fc = CONCAT44(1,(undefined4)uRam0000000180d1c9fc);
  _DAT_180d1ca74 = 0;
  _DAT_180d1ca24 = 0;
  uRam0000000180d1ca2c = 0;
  _DAT_180d1ca7c = 0;
  _DAT_180d1ca34 = 0;
  uRam0000000180d1ca3c = 0;
  _DAT_180d1ca20 = 1;
  _DAT_180d1ca44 = 0;
  _DAT_180d1ca48 = 0;
  uRam0000000180d1ca4c = 0;
  _DAT_180d1ca50 = 0;
  _DAT_180d1ca54 = 0;
  uRam0000000180d1ca58 = 0;
  uRam0000000180d1ca5c = 0;
  _DAT_180d1ca60 = 0;
  _DAT_180d1ca64 = 0;
  uRam0000000180d1ca68 = 0;
  uRam0000000180d1ca6c = 0;
  FUN_1808457a0(&DAT_180d1ca24,"3D Extent Mode",0x10);
  FUN_1808457a0(&DAT_180d1ca34,&DAT_180a6d643,0x10);
  _DAT_180d1ca48 = 0x80a3d830;
  uRam0000000180d1ca4c = 1;
  _DAT_180d1ca50 = (undefined4)_DAT_180a3d980;
  _DAT_180d1ca54 = (undefined4)((ulonglong)_DAT_180a3d980 >> 0x20);
  uRam0000000180d1ca58 = (undefined4)_UNK_180a3d988;
  uRam0000000180d1ca5c = (undefined4)((ulonglong)_UNK_180a3d988 >> 0x20);
  _DAT_180d1ca60 = 0;
  _DAT_180d1ca64 = 0;
  _DAT_180d1cad4 = 0;
  _DAT_180d1cadc = 0;
  _DAT_180d1ca84 = 0;
  uRam0000000180d1ca8c = 0;
  _DAT_180d1ca80 = 0;
  _DAT_180d1ca94 = 0;
  uRam0000000180d1ca9c = 0;
  _DAT_180d1caa4 = 0;
  _DAT_180d1caa8 = 0;
  uRam0000000180d1caac = 0;
  _DAT_180d1cab0 = 0;
  _DAT_180d1cab4 = 0;
  uRam0000000180d1cabc = 0;
  _DAT_180d1cac4 = 0;
  uRam0000000180d1cacc = 0;
  FUN_1808457a0(&DAT_180d1ca84,"3D Sound Size",0x10);
  FUN_1808457a0(&DAT_180d1ca94,&DAT_180a6d643,0x10);
  _DAT_180d1caa8 = 0x80a3d840;
  uRam0000000180d1caac = 1;
  _DAT_180d1cab0 = 0;
  _DAT_180d1cab4 = 0x5d5e0b6b;
  uRam0000000180d1cabc = CONCAT44(1,(undefined4)uRam0000000180d1cabc);
  _DAT_180d1cb34 = 0;
  _DAT_180d1cb3c = 0;
  _DAT_180d1cae4 = 0;
  uRam0000000180d1caec = 0;
  _DAT_180d1cae0 = 0;
  _DAT_180d1caf4 = 0;
  uRam0000000180d1cafc = 0;
  _DAT_180d1cb04 = 0;
  _DAT_180d1cb08 = 0;
  uRam0000000180d1cb0c = 0;
  _DAT_180d1cb10 = 0;
  _DAT_180d1cb14 = 0;
  uRam0000000180d1cb1c = 0;
  _DAT_180d1cb24 = 0;
  uRam0000000180d1cb2c = 0;
  FUN_1808457a0(&DAT_180d1cae4,"3D Min Extent",0x10);
  FUN_1808457a0(&DAT_180d1caf4,&DAT_180a6d643,0x10);
  _DAT_180d1cb08 = 0x80a3d850;
  uRam0000000180d1cb0c = 1;
  _DAT_180d1cb10 = 0;
  _DAT_180d1cb14 = 0x43b40000;
  uRam0000000180d1cb1c = CONCAT44(1,(undefined4)uRam0000000180d1cb1c);
  _DAT_180d1cb40 = 3;
  _DAT_180d1cb94 = 0;
  _DAT_180d1cb9c = 0;
  _DAT_180d1cb44 = 0;
  uRam0000000180d1cb4c = 0;
  _DAT_180d1cb54 = 0;
  uRam0000000180d1cb5c = 0;
  _DAT_180d1cb64 = 0;
  _DAT_180d1cb68 = 0;
  uRam0000000180d1cb6c = 0;
  _DAT_180d1cb70 = 0;
  _DAT_180d1cb74 = 0;
  uRam0000000180d1cb7c = 0;
  _DAT_180d1cb84 = 0;
  uRam0000000180d1cb8c = 0;
  FUN_1808457a0(&DAT_180d1cb44,"Overall Gain",0x10);
  FUN_1808457a0(&DAT_180d1cb54,&DAT_180a6d643,0x10);
  _DAT_180d1cb68 = 0x80a3be68;
  uRam0000000180d1cb6c = 1;
  _DAT_180d1cb70 = 0xffffffff;
  _DAT_180d1cbf4 = 0;
  _DAT_180d1cbfc = 0;
  _DAT_180d1cba0 = 0;
  _DAT_180d1cba4 = 0;
  uRam0000000180d1cbac = 0;
  _DAT_180d1cbb4 = 0;
  uRam0000000180d1cbbc = 0;
  _DAT_180d1cbc4 = 0;
  _DAT_180d1cbc8 = 0;
  uRam0000000180d1cbcc = 0;
  _DAT_180d1cbd0 = 0;
  _DAT_180d1cbd4 = 0;
  uRam0000000180d1cbdc = 0;
  _DAT_180d1cbe4 = 0;
  uRam0000000180d1cbec = 0;
  FUN_1808457a0(&DAT_180d1cba4,"Output Gain",0x10);
  FUN_1808457a0(&DAT_180d1cbb4,&DAT_180a6d643,0x10);
  _DAT_180d1cbc8 = 0x80a3e868;
  uRam0000000180d1cbcc = 1;
  _DAT_180d1cbd0 = 0;
  _DAT_180d1cbd4 = 0x3f80000041a00000;
  uRam0000000180d1cbdc = CONCAT44(1,(undefined4)uRam0000000180d1cbdc);
  _DAT_180d1cc54 = 0;
  _DAT_180d1cc04 = 0;
  uRam0000000180d1cc0c = 0;
  _DAT_180d1cc5c = 0;
  _DAT_180d1cc14 = 0;
  uRam0000000180d1cc1c = 0;
  _DAT_180d1cc00 = 3;
  _DAT_180d1cc24 = 0;
  _DAT_180d1cc28 = 0;
  uRam0000000180d1cc2c = 0;
  _DAT_180d1cc30 = 0;
  _DAT_180d1cc34 = 0;
  uRam0000000180d1cc3c = 0;
  _DAT_180d1cc44 = 0;
  uRam0000000180d1cc4c = 0;
  FUN_1808457a0(&DAT_180d1cc04,"Attenuation Range",0x10);
  FUN_1808457a0(&DAT_180d1cc14,&DAT_180a6d643,0x10);
  _DAT_180d1cc28 = 0x80a3d900;
  uRam0000000180d1cc2c = 1;
  _DAT_180d1cc30 = 0xfffffffa;
  _DAT_180d1ccb4 = 0;
  _DAT_180d1ccbc = 0;
  _DAT_180d1cc60 = 2;
  _DAT_180d1cc64 = 0;
  uRam0000000180d1cc6c = 0;
  _DAT_180d1cc74 = 0;
  uRam0000000180d1cc7c = 0;
  _DAT_180d1cc84 = 0;
  _DAT_180d1cc88 = 0;
  uRam0000000180d1cc8c = 0;
  _DAT_180d1cc90 = 0;
  _DAT_180d1cc94 = 0;
  _DAT_180d1cc98 = 0;
  uRam0000000180d1cc9c = 0;
  uRam0000000180d1cca0 = 0;
  _DAT_180d1cca4 = 0;
  uRam0000000180d1ccac = 0;
  FUN_1808457a0(&DAT_180d1cc64,"Override Range",0x10);
  FUN_1808457a0(&DAT_180d1cc74,&DAT_180a6d643,0x10);
  _DAT_180d1cc88 = 0x80a3d918;
  uRam0000000180d1cc8c = 1;
  _DAT_180d1ccc0 = &DAT_180ced1b0;
  _DAT_180d1ccf8 = FUN_1808738e0;
  _DAT_180d1ccf2 = 0x81;
  _DAT_180d1cc90 = 1;
  _DAT_180d1cc98 = 0;
  uRam0000000180d1cc9c = 0;
  _DAT_180d1ccd8 = 0x23;
  _DAT_180d1ccd0 = 0x2d0;
  return &DAT_180d1ccc0;
}




/* FUN_180874100 @ 0x180874100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180874100(longlong param_1,undefined4 param_2,longlong param_3,undefined8 param_4,
                       int param_5,int param_6)

{
  float fVar1;
  uint uVar2;
  ulonglong uVar3;
  float fVar4;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar5;
  longlong local_e8 [2];
  undefined8 local_d8;
  undefined8 **local_d0;
  undefined8 **local_c8;
  undefined8 local_c0;
  undefined8 **local_b8;
  undefined8 **local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_40;
  undefined8 local_38;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  if (param_6 == 1) {
    if (param_5 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xb;
    }
  }
  else {
    local_e8[0] = 0;
    uVar3 = FUN_1808215a0(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x288),local_e8)
    ;
    if ((int)uVar3 == 0) {
      local_c8 = &local_d0;
      local_d0 = &local_d0;
      local_b0 = &local_b8;
      local_b8 = &local_b8;
      local_c0 = 0;
      local_a8 = 0;
      local_98 = 0;
      local_a0 = 0;
      local_88 = 0;
      local_90 = 0;
      local_38 = 0;
      local_40 = 0;
      local_d8 = 0;
      local_80 = 0;
      local_78 = 0;
      uVar3 = FUN_18083d4f0(&local_d8,*(undefined8 *)(param_1 + 0xa8),
                            *(undefined4 *)(param_1 + 0x27c));
      if (((int)uVar3 == 0) &&
         (uVar3 = FUN_18083d570(&local_d8,*(undefined8 *)(local_e8[0] + 0x50),
                                **(undefined8 **)(param_3 + 0x18),0,1,**(undefined4 **)(param_3 + 8)
                                ,CONCAT44(uVar5,param_2),1), fVar1 = DAT_180b26e1c, (int)uVar3 == 0)
         ) {
        if (*(char *)(param_1 + 0x290) != '\0') {
          *(undefined8 *)(local_e8[0] + 0x10) = 0;
          *(undefined8 *)(local_e8[0] + 0x18) = 0;
          *(undefined8 *)(local_e8[0] + 0x20) = 0;
          *(undefined8 *)(local_e8[0] + 0x28) = 0;
          *(undefined8 *)(local_e8[0] + 0x30) = 0;
          *(undefined8 *)(local_e8[0] + 0x38) = 0;
          FUN_1808b30e0(*(undefined8 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x248),
                        *(undefined4 *)(param_1 + 0x22c),0,fVar1,1,local_e8[0] + 0x10);
          *(undefined4 *)(local_e8[0] + 0x40) = *(undefined4 *)(param_1 + 0x270);
          *(undefined4 *)(local_e8[0] + 0x44) = *(undefined4 *)(param_1 + 0x274);
          *(undefined4 *)(local_e8[0] + 0x48) = *(undefined4 *)(param_1 + 0x278);
          *(undefined4 *)(local_e8[0] + 8) = *(undefined4 *)(param_1 + 0x22c);
          fVar4 = *(float *)(param_1 + 0x220);
          if (fVar1 <= *(float *)(param_1 + 0x220)) {
            fVar4 = fVar1;
          }
          *(float *)(local_e8[0] + 4) = fVar4;
          if (*(float *)(param_1 + 0x274) <= 0.0) {
            *(float *)(local_e8[0] + 0xc) = (fVar1 - *(float *)(param_1 + 0x220)) + fVar1;
          }
          else {
            fVar4 = atan2f(*(float *)(param_1 + 0x274),
                           SQRT(*(float *)(param_1 + 0x278) * *(float *)(param_1 + 0x278) +
                                *(float *)(param_1 + 0x270) * *(float *)(param_1 + 0x270)));
            *(float *)(local_e8[0] + 0xc) = fVar4 * _DAT_180b26cc0;
            *(float *)(local_e8[0] + 0xc) =
                 *(float *)(local_e8[0] + 0xc) * *(float *)(param_1 + 0x220);
            *(float *)(local_e8[0] + 0xc) = fVar1 - *(float *)(local_e8[0] + 0xc);
          }
          *(float *)(local_e8[0] + 0xc) = *(float *)(local_e8[0] + 0xc) * DAT_180b26c6c;
          *(undefined1 *)(param_1 + 0x290) = 0;
        }
        uVar2 = FUN_180071250(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x288),
                              local_e8[0]);
        uVar3 = 0xb;
        if (uVar2 != 0) {
          uVar3 = (ulonglong)uVar2;
        }
      }
    }
  }
  return uVar3;
}




/* FUN_1808743f0 @ 0x1808743f0 */

undefined8 FUN_1808743f0(longlong param_1)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  bVar2 = false;
  bVar3 = false;
  if (((((*(float *)(param_1 + 0x298) == *(float *)(param_1 + 0x24c)) &&
        (*(float *)(param_1 + 0x29c) == *(float *)(param_1 + 0x250))) &&
       (*(float *)(param_1 + 0x2a8) == *(float *)(param_1 + 0x25c))) &&
      ((*(int *)(param_1 + 0x264) == *(int *)(param_1 + 0x2b0) &&
       (*(float *)(param_1 + 0x2b4) == *(float *)(param_1 + 0x268))))) &&
     (*(float *)(param_1 + 0x2b8) == *(float *)(param_1 + 0x26c))) {
    if ((*(int *)(param_1 + 600) != *(int *)(param_1 + 0x2a4)) ||
       (*(float *)(param_1 + 0x2ac) != *(float *)(param_1 + 0x260))) {
      bVar3 = true;
    }
  }
  else {
    bVar3 = true;
    bVar2 = true;
  }
  pfVar5 = (float *)(param_1 + 0x26c);
  pfVar4 = (float *)(param_1 + 0x25c);
  *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_1 + 0x294);
  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_1 + 0x29c);
  *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_1 + 0x2a4);
  *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(param_1 + 0x2ac);
  *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_1 + 0x2b4);
  *(undefined8 *)(param_1 + 0x270) = *(undefined8 *)(param_1 + 700);
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_1 + 0x2c4);
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x22c) = 0;
    if (*(int *)(param_1 + 0x264) == 0) {
      fVar7 = 0.0;
      fVar6 = *pfVar4 + *pfVar4;
      if ((0.0 < fVar6) && (fVar1 = *(float *)(param_1 + 0x250), fVar1 < fVar6 * DAT_180b271b8)) {
        fVar7 = DAT_180b27428 /
                (((fVar1 * fVar1) / (fVar6 * fVar6)) * DAT_180b2716c + DAT_180b26e1c);
      }
      pfVar4 = (float *)(param_1 + 0x25c);
      *(float *)(param_1 + 0x22c) = fVar7;
    }
    else if (*(int *)(param_1 + 0x264) == 1) {
      fVar6 = (float)FUN_180873a20(*(float *)(param_1 + 0x250),*(undefined4 *)(param_1 + 0x268));
      if (fVar6 <= *pfVar5) {
        fVar6 = *pfVar5;
      }
      *(float *)(param_1 + 0x22c) = fVar6;
    }
  }
  if (bVar3) {
    FUN_1808b0850(*(undefined4 *)(param_1 + 600),*(undefined4 *)(param_1 + 0x24c),*pfVar4,
                  *(undefined4 *)(param_1 + 0x260),param_1 + 0x220,
                  *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x10df8));
  }
  return 0;
}




/* FUN_180874610 @ 0x180874610 */

undefined8 FUN_180874610(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  uint *puVar9;
  
  lVar2 = *param_1;
  iVar7 = 0;
  lVar4 = *(longlong *)(lVar2 + 0xa8);
  puVar9 = (uint *)(lVar4 + 0x111d0);
  *(undefined4 *)(lVar2 + 0x224) = 1;
  uVar6 = *puVar9 << 0xb ^ *puVar9;
  *puVar9 = *(uint *)(lVar4 + 0x111d4);
  *(undefined4 *)(lVar4 + 0x111d4) = *(undefined4 *)(lVar4 + 0x111d8);
  uVar1 = *(uint *)(lVar4 + 0x111dc);
  *(uint *)(lVar4 + 0x111d8) = uVar1;
  uVar6 = (uVar1 >> 0xb ^ uVar6) >> 8 ^ uVar1 ^ uVar6;
  *(uint *)(lVar4 + 0x111dc) = uVar6;
  *(uint *)(lVar2 + 0x22c) = uVar6;
  *(uint *)(lVar2 + 0x230) = ~uVar6;
  *(uint *)(lVar2 + 0x234) = uVar6 * 0x2220c267;
  *(uint *)(lVar2 + 0x238) = ~uVar6 * -0x57dea137;
  lVar4 = *(longlong *)(lVar2 + 0xe8);
  if (0 < *(int *)(lVar4 + 0x60)) {
    lVar8 = 0;
    do {
      piVar3 = *(int **)(lVar8 + *(longlong *)(lVar4 + 0x68));
      if (*piVar3 == 0) {
        uVar5 = FUN_18083c670(lVar2,iVar7,piVar3[0xe]);
LAB_1808746e4:
        if ((int)uVar5 != 0) {
          return uVar5;
        }
      }
      else if (*piVar3 == 1) {
        uVar5 = FUN_18083c6f0(lVar2,iVar7,piVar3[0xe]);
        goto LAB_1808746e4;
      }
      lVar4 = *(longlong *)(lVar2 + 0xe8);
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar7 < *(int *)(lVar4 + 0x60));
  }
  return 0;
}




/* FUN_180874760 @ 0x180874760 */

undefined8 FUN_180874760(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_2 == 1) {
    lVar1 = *param_1;
    *param_3 = *(undefined4 *)(lVar1 + 0x240);
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,"%.02f",(double)*(float *)(lVar1 + 0x240));
    }
  }
  return 0;
}




/* FUN_1808747d0 @ 0x1808747d0 */

undefined8 FUN_1808747d0(longlong *param_1,int param_2,int *param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  
  if (param_2 != 0) {
    return 0x1f;
  }
  lVar1 = *param_1;
  iVar2 = *(int *)(lVar1 + 0x23c);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (6 < iVar2) {
    iVar2 = 6;
  }
  *param_3 = iVar2;
  if (param_4 != 0) {
    FUN_1808457a0(param_4,(&PTR_DAT_180ced290)[*(int *)(lVar1 + 0x220)],0x20);
  }
  return 0;
}




/* dsp_oscillator_param_desc @ 0x180874830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_oscillator_param_desc(void)

{
  _DAT_180d1cd00 = 1;
  _DAT_180d1cd54 = 0;
  _DAT_180d1cd5c = 0;
  _DAT_180d1cd04 = 0;
  uRam0000000180d1cd0c = 0;
  _DAT_180d1cd14 = 0;
  uRam0000000180d1cd1c = 0;
  _DAT_180d1cd24 = 0;
  _DAT_180d1cd28 = 0;
  uRam0000000180d1cd2c = 0;
  _DAT_180d1cd30 = 0;
  _DAT_180d1cd34 = 0;
  uRam0000000180d1cd38 = 0;
  uRam0000000180d1cd3c = 0;
  _DAT_180d1cd40 = 0;
  _DAT_180d1cd44 = 0;
  uRam0000000180d1cd48 = 0;
  uRam0000000180d1cd4c = 0;
  FUN_1808457a0(&DAT_180d1cd04,"Oscillator type",0x10);
  FUN_1808457a0(&DAT_180d1cd14,&DAT_180a6d643,0x10);
  _DAT_180d1cd28 = 0x80a3e8c8;
  uRam0000000180d1cd2c = 1;
  _DAT_180d1cd30 = (undefined4)_DAT_180a3e950;
  _DAT_180d1cd34 = (undefined4)((ulonglong)_DAT_180a3e950 >> 0x20);
  uRam0000000180d1cd38 = (undefined4)_UNK_180a3e958;
  uRam0000000180d1cd3c = (undefined4)((ulonglong)_UNK_180a3e958 >> 0x20);
  _DAT_180d1cd40 = 0x80ced290;
  _DAT_180d1cd44 = 1;
  _DAT_180d1cdb4 = 0;
  _DAT_180d1cdbc = 0;
  _DAT_180d1cd60 = 0;
  _DAT_180d1cd64 = 0;
  uRam0000000180d1cd6c = 0;
  _DAT_180d1cd74 = 0;
  uRam0000000180d1cd7c = 0;
  _DAT_180d1cd84 = 0;
  _DAT_180d1cd88 = 0;
  uRam0000000180d1cd8c = 0;
  _DAT_180d1cd90 = 0;
  _DAT_180d1cd94 = 0;
  uRam0000000180d1cd9c = 0;
  _DAT_180d1cda4 = 0;
  uRam0000000180d1cdac = 0;
  FUN_1808457a0(&DAT_180d1cd64,"Frequency",0x10);
  FUN_1808457a0(&DAT_180d1cd74,&DAT_180a3cde4,0x10);
  _DAT_180d1cd90 = 0x3f800000;
  _DAT_180d1cd88 = 0x80a3e8f0;
  uRam0000000180d1cd8c = 1;
  _DAT_180d1cdc0 = &DAT_180ced2d0;
  _DAT_180d1cd94 = 0x435c000046abe000;
  uRam0000000180d1cd9c = CONCAT44(1,(undefined4)uRam0000000180d1cd9c);
  _DAT_180d1cdd8 = 2;
  _DAT_180d1cdd0 = 0x248;
  return &DAT_180d1cdc0;
}




/* FUN_1808749b0 @ 0x1808749b0 */

undefined8
FUN_1808749b0(longlong param_1,uint param_2,undefined8 param_3,longlong param_4,undefined8 param_5,
             int param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar10 = (ulonglong)param_2;
  if (param_6 == 1) {
    if (param_4 != 0) {
      **(undefined4 **)(param_4 + 8) = 1;
      return 0;
    }
  }
  else {
    pfVar8 = (float *)(param_1 + 0x228);
    uVar5 = 0;
    uVar1 = **(uint **)(param_4 + 8);
    fVar13 = *(float *)(param_1 + 0x244);
    pfVar9 = (float *)**(undefined8 **)(param_4 + 0x18);
    if (*(int *)(param_1 + 0x220) != *(int *)(param_1 + 0x23c)) {
      *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x23c);
      *pfVar8 = 0.0;
    }
    if (1 < uVar1) {
      memset(pfVar9,0,(ulonglong)(uVar1 * param_2) << 2);
    }
    fVar3 = DAT_180b27698;
    fVar11 = DAT_180b271fc;
    fVar2 = DAT_180b26e1c;
    fVar12 = DAT_180a3e940;
    switch(*(undefined4 *)(param_1 + 0x220)) {
    case 0:
      if (param_2 != 0) {
        fVar13 = fVar13 * DAT_180b271fc;
        do {
          fVar12 = sinf(*pfVar8);
          *pfVar9 = fVar12;
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar11 <= fVar12) {
            *pfVar8 = fVar12 - fVar11;
          }
          pfVar9 = pfVar9 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      break;
    case 1:
      if (3 < param_2) {
        uVar5 = (param_2 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar5;
        uVar5 = uVar5 * 4;
        do {
          *pfVar9 = (float)*(int *)(param_1 + 0x224);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *(int *)(param_1 + 0x224) = -*(int *)(param_1 + 0x224);
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = (float)*(int *)(param_1 + 0x224);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *(int *)(param_1 + 0x224) = -*(int *)(param_1 + 0x224);
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = (float)*(int *)(param_1 + 0x224);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *(int *)(param_1 + 0x224) = -*(int *)(param_1 + 0x224);
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9[uVar1] = (float)*(int *)(param_1 + 0x224);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *(int *)(param_1 + 0x224) = -*(int *)(param_1 + 0x224);
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      pfVar8 = (float *)(param_1 + 0x228);
      if (uVar5 < param_2) {
        uVar10 = (ulonglong)(param_2 - uVar5);
        do {
          *pfVar9 = (float)*(int *)(param_1 + 0x224);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *(int *)(param_1 + 0x224) = -*(int *)(param_1 + 0x224);
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      break;
    case 2:
      if (3 < param_2) {
        uVar5 = (param_2 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar5;
        uVar5 = uVar5 * 4;
        do {
          *pfVar9 = (*pfVar8 + *pfVar8) - fVar2;
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            fVar12 = fVar12 - fVar2;
            *pfVar8 = fVar12;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = (fVar12 + fVar12) - fVar2;
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            fVar12 = fVar12 - fVar2;
            *pfVar8 = fVar12;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = (fVar12 + fVar12) - fVar2;
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            fVar12 = fVar12 - fVar2;
            *pfVar8 = fVar12;
          }
          pfVar9[uVar1] = (fVar12 + fVar12) - fVar2;
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      pfVar8 = (float *)(param_1 + 0x228);
      if (uVar5 < param_2) {
        uVar10 = (ulonglong)(param_2 - uVar5);
        do {
          *pfVar9 = (*pfVar8 + *pfVar8) - fVar2;
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      break;
    case 3:
      if (3 < param_2) {
        uVar5 = (param_2 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar5;
        uVar5 = uVar5 * 4;
        do {
          *pfVar9 = fVar2 - (*pfVar8 + *pfVar8);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            fVar12 = fVar12 - fVar2;
            *pfVar8 = fVar12;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = fVar2 - (fVar12 + fVar12);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            fVar12 = fVar12 - fVar2;
            *pfVar8 = fVar12;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = fVar2 - (fVar12 + fVar12);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            fVar12 = fVar12 - fVar2;
            *pfVar8 = fVar12;
          }
          pfVar9[uVar1] = fVar2 - (fVar12 + fVar12);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      pfVar8 = (float *)(param_1 + 0x228);
      if (uVar5 < param_2) {
        uVar10 = (ulonglong)(param_2 - uVar5);
        do {
          *pfVar9 = fVar2 - (*pfVar8 + *pfVar8);
          fVar12 = fVar13 + *pfVar8;
          *pfVar8 = fVar12;
          if (fVar2 <= fVar12) {
            *pfVar8 = fVar12 - fVar2;
          }
          pfVar9 = pfVar9 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      break;
    case 4:
      if (3 < param_2) {
        uVar5 = (param_2 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar5;
        uVar5 = uVar5 * 4;
        do {
          *pfVar9 = *pfVar8;
          fVar12 = (fVar13 + fVar13) * (float)*(int *)(param_1 + 0x224) + *pfVar8;
          *pfVar8 = fVar12;
          if ((fVar2 < fVar12) || (fVar12 < fVar3)) {
            iVar4 = -*(int *)(param_1 + 0x224);
            *(int *)(param_1 + 0x224) = iVar4;
            fVar11 = (float)iVar4 * fVar13;
            fVar12 = fVar11 + fVar12 + fVar11;
            *pfVar8 = fVar12;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = fVar12;
          fVar12 = (fVar13 + fVar13) * (float)*(int *)(param_1 + 0x224) + *pfVar8;
          *pfVar8 = fVar12;
          if ((fVar2 < fVar12) || (fVar12 < fVar3)) {
            iVar4 = -*(int *)(param_1 + 0x224);
            *(int *)(param_1 + 0x224) = iVar4;
            fVar11 = (float)iVar4 * fVar13;
            fVar12 = fVar11 + fVar12 + fVar11;
            *pfVar8 = fVar12;
          }
          pfVar9 = pfVar9 + uVar1;
          *pfVar9 = fVar12;
          fVar12 = (fVar13 + fVar13) * (float)*(int *)(param_1 + 0x224) + *pfVar8;
          *pfVar8 = fVar12;
          if ((fVar2 < fVar12) || (fVar12 < fVar3)) {
            iVar4 = -*(int *)(param_1 + 0x224);
            *(int *)(param_1 + 0x224) = iVar4;
            fVar11 = (float)iVar4 * fVar13;
            fVar12 = fVar11 + fVar12 + fVar11;
            *pfVar8 = fVar12;
          }
          pfVar9[uVar1] = fVar12;
          fVar12 = (fVar13 + fVar13) * (float)*(int *)(param_1 + 0x224) + *pfVar8;
          *pfVar8 = fVar12;
          if ((fVar2 < fVar12) || (fVar12 < fVar3)) {
            iVar4 = -*(int *)(param_1 + 0x224);
            *(int *)(param_1 + 0x224) = iVar4;
            fVar11 = (float)iVar4 * fVar13;
            *pfVar8 = fVar11 + fVar12 + fVar11;
          }
          pfVar9 = pfVar9 + uVar1 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      pfVar8 = (float *)(param_1 + 0x228);
      if (uVar5 < param_2) {
        uVar10 = (ulonglong)(param_2 - uVar5);
        do {
          *pfVar9 = *pfVar8;
          fVar12 = (fVar13 + fVar13) * (float)*(int *)(param_1 + 0x224) + *pfVar8;
          *pfVar8 = fVar12;
          if ((fVar2 < fVar12) || (fVar12 < fVar3)) {
            iVar4 = -*(int *)(param_1 + 0x224);
            *(int *)(param_1 + 0x224) = iVar4;
            fVar11 = (float)iVar4 * fVar13;
            *pfVar8 = fVar11 + fVar12 + fVar11;
          }
          pfVar9 = pfVar9 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      break;
    case 5:
      if (3 < param_2) {
        uVar5 = (param_2 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar5;
        uVar5 = uVar5 * 4;
        do {
          uVar6 = *(uint *)(param_1 + 0x22c) << 0xb ^ *(uint *)(param_1 + 0x22c);
          *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x230);
          *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x234);
          uVar7 = *(uint *)(param_1 + 0x238);
          *(uint *)(param_1 + 0x234) = uVar7;
          uVar6 = (uVar7 >> 0xb ^ uVar6) >> 8 ^ uVar7 ^ uVar6;
          *(uint *)(param_1 + 0x238) = uVar6;
          *pfVar9 = (float)(uVar6 & 0x7fffffff) * fVar12 - fVar2;
          pfVar9 = pfVar9 + uVar1;
          uVar6 = *(uint *)(param_1 + 0x22c) << 0xb ^ *(uint *)(param_1 + 0x22c);
          *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x230);
          *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x234);
          uVar7 = *(uint *)(param_1 + 0x238);
          *(uint *)(param_1 + 0x234) = uVar7;
          uVar6 = (uVar7 >> 0xb ^ uVar6) >> 8 ^ uVar7 ^ uVar6;
          *(uint *)(param_1 + 0x238) = uVar6;
          *pfVar9 = (float)(uVar6 & 0x7fffffff) * fVar12 - fVar2;
          pfVar9 = pfVar9 + uVar1;
          uVar6 = *(uint *)(param_1 + 0x22c) << 0xb ^ *(uint *)(param_1 + 0x22c);
          *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x230);
          *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x234);
          uVar7 = *(uint *)(param_1 + 0x238);
          *(uint *)(param_1 + 0x234) = uVar7;
          uVar6 = (uVar7 >> 0xb ^ uVar6) >> 8 ^ uVar7 ^ uVar6;
          *(uint *)(param_1 + 0x238) = uVar6;
          *pfVar9 = (float)(uVar6 & 0x7fffffff) * fVar12 - fVar2;
          uVar6 = *(uint *)(param_1 + 0x22c) << 0xb ^ *(uint *)(param_1 + 0x22c);
          *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x230);
          *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x234);
          uVar7 = *(uint *)(param_1 + 0x238);
          *(uint *)(param_1 + 0x234) = uVar7;
          uVar6 = (uVar7 >> 0xb ^ uVar6) >> 8 ^ uVar7 ^ uVar6;
          *(uint *)(param_1 + 0x238) = uVar6;
          pfVar9[uVar1] = (float)(uVar6 & 0x7fffffff) * fVar12 - fVar2;
          pfVar9 = pfVar9 + uVar1 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      if (uVar5 < param_2) {
        uVar10 = (ulonglong)(param_2 - uVar5);
        do {
          uVar7 = *(uint *)(param_1 + 0x22c) << 0xb ^ *(uint *)(param_1 + 0x22c);
          *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x230);
          *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x234);
          uVar5 = *(uint *)(param_1 + 0x238);
          *(uint *)(param_1 + 0x234) = uVar5;
          uVar7 = (uVar5 >> 0xb ^ uVar7) >> 8 ^ uVar5 ^ uVar7;
          *(uint *)(param_1 + 0x238) = uVar7;
          *pfVar9 = (float)(uVar7 & 0x7fffffff) * fVar12 - fVar2;
          pfVar9 = pfVar9 + uVar1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
  }
  return 0;
}




/* FUN_180875340 @ 0x180875340 */

undefined8 FUN_180875340(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  float fVar8;
  float _Y;
  
  lVar3 = *param_1;
  iVar6 = 0;
  lVar4 = *(longlong *)(lVar3 + 0xe8);
  *(undefined8 *)(lVar3 + 0x224) = 0x3e4ccccd;
  *(undefined4 *)(lVar3 + 0x22c) = 0x3f800000;
  if (0 < *(int *)(lVar4 + 0x60)) {
    lVar7 = 0;
    do {
      uVar5 = FUN_18083c670(lVar3,iVar6,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar4 + 0x68) + lVar7) + 0x38));
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      lVar4 = *(longlong *)(lVar3 + 0xe8);
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 8;
    } while (iVar6 < *(int *)(lVar4 + 0x60));
  }
  FUN_180876c00(lVar3);
  fVar8 = DAT_180b27244;
  uVar1 = *(undefined4 *)(lVar3 + 0x448);
  uVar2 = *(undefined4 *)(lVar3 + 0x44c);
  *(float *)(lVar3 + 0x228) = *(float *)(lVar3 + 0x450);
  _Y = *(float *)(lVar3 + 0x450) * DAT_180b269d0;
  *(undefined4 *)(lVar3 + 0x220) = uVar1;
  *(undefined4 *)(lVar3 + 0x224) = uVar2;
  fVar8 = powf(fVar8,_Y);
  *(float *)(lVar3 + 0x22c) = fVar8;
  FUN_180876dd0(lVar3,uVar1,uVar2,fVar8);
  return 0;
}




/* FUN_1808754c0 @ 0x1808754c0 */

undefined8 FUN_1808754c0(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x448);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x448);
  }
  else if (param_2 == 1) {
    *param_3 = *(undefined4 *)(lVar1 + 0x44c);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x44c);
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x450);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x450);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_parameq_param_desc @ 0x180875550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_parameq_param_desc(void)

{
  _DAT_180d1ce54 = 0;
  _DAT_180d1ce04 = 0;
  uRam0000000180d1ce0c = 0;
  _DAT_180d1ce5c = 0;
  _DAT_180d1ce14 = 0;
  uRam0000000180d1ce1c = 0;
  _DAT_180d1ce00 = 0;
  _DAT_180d1ce24 = 0;
  _DAT_180d1ce28 = 0;
  uRam0000000180d1ce2c = 0;
  _DAT_180d1ce30 = 0;
  _DAT_180d1ce34 = 0;
  uRam0000000180d1ce3c = 0;
  _DAT_180d1ce44 = 0;
  uRam0000000180d1ce4c = 0;
  FUN_1808457a0(&DAT_180d1ce04,"Center freq",0x10);
  FUN_1808457a0(&DAT_180d1ce14,&DAT_180a3c374,0x10);
  _DAT_180d1ce30 = 0x41a00000;
  _DAT_180d1ce28 = 0x80a3e970;
  uRam0000000180d1ce2c = 1;
  _DAT_180d1ce34 = 0x45fa000046abe000;
  _DAT_180d1ceb4 = 0;
  _DAT_180d1cebc = 0;
  _DAT_180d1ce60 = 0;
  uRam0000000180d1ce3c = CONCAT44(1,(undefined4)uRam0000000180d1ce3c);
  _DAT_180d1ce64 = 0;
  uRam0000000180d1ce6c = 0;
  _DAT_180d1ce74 = 0;
  uRam0000000180d1ce7c = 0;
  _DAT_180d1ce84 = 0;
  _DAT_180d1ce88 = 0;
  uRam0000000180d1ce8c = 0;
  _DAT_180d1ce90 = 0;
  _DAT_180d1ce94 = 0;
  uRam0000000180d1ce9c = 0;
  _DAT_180d1cea4 = 0;
  uRam0000000180d1ceac = 0;
  FUN_1808457a0(&DAT_180d1ce64,"Octave range",0x10);
  FUN_1808457a0(&DAT_180d1ce74,"Octaves",0x10);
  _DAT_180d1ce90 = 0x3e4ccccd;
  _DAT_180d1ce88 = 0x80a3e9c0;
  uRam0000000180d1ce8c = 1;
  _DAT_180d1ce94 = 0x3f80000040a00000;
  _DAT_180d1cf14 = 0;
  _DAT_180d1cf1c = 0;
  _DAT_180d1cec0 = 0;
  uRam0000000180d1ce9c = CONCAT44(1,(undefined4)uRam0000000180d1ce9c);
  _DAT_180d1cec4 = 0;
  uRam0000000180d1cecc = 0;
  _DAT_180d1ced4 = 0;
  uRam0000000180d1cedc = 0;
  _DAT_180d1cee4 = 0;
  _DAT_180d1cee8 = 0;
  uRam0000000180d1ceec = 0;
  _DAT_180d1cef0 = 0;
  _DAT_180d1cef4 = 0;
  uRam0000000180d1cefc = 0;
  _DAT_180d1cf04 = 0;
  uRam0000000180d1cf0c = 0;
  FUN_1808457a0(&DAT_180d1cec4,"Frequency gain",0x10);
  FUN_1808457a0(&DAT_180d1ced4,&DAT_180a3c524,0x10);
  _DAT_180d1cef0 = 0xc1f00000;
  _DAT_180d1cee8 = 0x80a3ea28;
  uRam0000000180d1ceec = 1;
  _DAT_180d1cf20 = &DAT_180ced3d0;
  _DAT_180d1cef4 = 0x41f00000;
  uRam0000000180d1cefc = CONCAT44(1,(undefined4)uRam0000000180d1cefc);
  _DAT_180d1cf38 = 0xc;
  _DAT_180d1cf30 = 0x458;
  return &DAT_180d1cf20;
}




/* FUN_180875770 @ 0x180875770 */

undefined8 FUN_180875770(longlong param_1,float *param_2,float *param_3,uint param_4,uint param_5)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  ulonglong uVar7;
  float *pfVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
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
  float fVar30;
  float fVar31;
  float local_148;
  float local_140;
  float local_13c;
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
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  
  fVar12 = DAT_180b27244;
  if (param_2 == (float *)0x0) {
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x448);
  if (((fVar1 != *(float *)(param_1 + 0x220)) ||
      (*(float *)(param_1 + 0x44c) != *(float *)(param_1 + 0x224))) ||
     (*(float *)(param_1 + 0x450) != *(float *)(param_1 + 0x228))) {
    uVar2 = *(undefined4 *)(param_1 + 0x44c);
    *(float *)(param_1 + 0x228) = *(float *)(param_1 + 0x450);
    fVar13 = *(float *)(param_1 + 0x450) * DAT_180b269d0;
    *(float *)(param_1 + 0x220) = fVar1;
    *(undefined4 *)(param_1 + 0x224) = uVar2;
    fVar12 = powf(fVar12,fVar13);
    *(float *)(param_1 + 0x22c) = fVar12;
    FUN_180876dd0(param_1,fVar1,uVar2,fVar12);
  }
  fVar31 = DAT_180b26e1c / *(float *)(param_1 + 0x430);
  fVar12 = *(float *)(param_1 + 0x434);
  fVar1 = *(float *)(param_1 + 0x438);
  fVar13 = *(float *)(param_1 + 0x43c);
  fVar3 = *(float *)(param_1 + 0x440);
  fVar4 = *(float *)(param_1 + 0x444);
  if (param_5 != 1) {
    if (param_5 == 2) {
      fVar20 = *(float *)(param_1 + 0x238);
      fVar21 = *(float *)(param_1 + 0x330);
      fVar14 = *(float *)(param_1 + 0x338);
      fVar16 = *(float *)(param_1 + 0x230);
      fVar18 = *(float *)(param_1 + 0x234);
      fVar17 = *(float *)(param_1 + 0x23c);
      fVar24 = *(float *)(param_1 + 0x334);
      fVar29 = *(float *)(param_1 + 0x33c);
      for (; fVar25 = fVar16, fVar22 = fVar14, fVar19 = fVar21, fVar15 = fVar20, param_4 != 0;
          param_4 = param_4 - 1) {
        fVar16 = *param_2;
        fVar20 = param_2[1];
        param_2 = param_2 + 2;
        fVar21 = (((fVar16 * fVar13 + fVar25 * fVar3 + fVar18 * fVar4) - fVar19 * fVar12) -
                 fVar24 * fVar1) * fVar31;
        *param_3 = fVar21;
        fVar14 = (((fVar20 * fVar13 + fVar15 * fVar3 + fVar17 * fVar4) - fVar22 * fVar12) -
                 fVar29 * fVar1) * fVar31;
        param_3[1] = fVar14;
        param_3 = param_3 + 2;
        fVar18 = fVar25;
        fVar17 = fVar15;
        fVar24 = fVar19;
        fVar29 = fVar22;
      }
      *(float *)(param_1 + 0x230) = fVar25;
      *(float *)(param_1 + 0x238) = fVar15;
      *(float *)(param_1 + 0x234) = fVar18;
      *(float *)(param_1 + 0x23c) = fVar17;
      *(float *)(param_1 + 0x330) = fVar19;
      *(float *)(param_1 + 0x338) = fVar22;
      *(float *)(param_1 + 0x334) = fVar24;
      *(float *)(param_1 + 0x33c) = fVar29;
      return 0;
    }
    if (param_5 == 6) {
      local_148 = *(float *)(param_1 + 0x244);
      local_100 = *(float *)(param_1 + 0x24c);
      local_104 = *(float *)(param_1 + 0x254);
      local_108 = *(float *)(param_1 + 0x25c);
      local_e8 = *(float *)(param_1 + 0x33c);
      local_ec = *(float *)(param_1 + 0x344);
      local_f0 = *(float *)(param_1 + 0x34c);
      local_f4 = *(float *)(param_1 + 0x354);
      local_f8 = *(float *)(param_1 + 0x35c);
      local_110 = *(float *)(param_1 + 0x23c);
      local_e4 = *(float *)(param_1 + 0x334);
      fVar16 = *(float *)(param_1 + 0x234);
      local_140 = *(float *)(param_1 + 0x230);
      local_13c = *(float *)(param_1 + 0x238);
      local_138 = *(float *)(param_1 + 0x240);
      local_134 = *(float *)(param_1 + 0x248);
      local_130 = *(float *)(param_1 + 0x250);
      local_12c = *(float *)(param_1 + 600);
      local_128 = *(float *)(param_1 + 0x330);
      local_124 = *(float *)(param_1 + 0x338);
      local_120 = *(float *)(param_1 + 0x340);
      local_11c = *(float *)(param_1 + 0x348);
      local_118 = *(float *)(param_1 + 0x350);
      local_114 = *(float *)(param_1 + 0x358);
      if (param_4 != 0) {
        pfVar8 = param_3 + 2;
        pfVar6 = param_2 + 2;
        do {
          fVar20 = pfVar6[-2];
          fVar18 = pfVar6[-1];
          fVar17 = *pfVar6;
          fVar24 = pfVar6[1];
          fVar29 = pfVar6[2];
          fVar21 = pfVar6[3];
          fVar30 = (((fVar20 * fVar13 + local_140 * fVar3 + fVar16 * fVar4) - local_128 * fVar12) -
                   local_e4 * fVar1) * fVar31;
          fVar25 = (((fVar18 * fVar13 + local_13c * fVar3 + local_110 * fVar4) - local_124 * fVar12)
                   - local_e8 * fVar1) * fVar31;
          fVar22 = (((fVar17 * fVar13 + local_138 * fVar3 + local_148 * fVar4) - local_120 * fVar12)
                   - local_ec * fVar1) * fVar31;
          fVar19 = (((fVar24 * fVar13 + local_134 * fVar3 + local_100 * fVar4) - local_11c * fVar12)
                   - local_f0 * fVar1) * fVar31;
          *pfVar8 = fVar22;
          fVar15 = (((fVar29 * fVar13 + local_130 * fVar3 + local_104 * fVar4) - local_118 * fVar12)
                   - local_f4 * fVar1) * fVar31;
          *(float *)((longlong)param_3 + (-8 - (longlong)param_2) + (longlong)pfVar6) = fVar30;
          pfVar6 = pfVar6 + 6;
          pfVar8[-1] = fVar25;
          pfVar8[1] = fVar19;
          pfVar8[2] = fVar15;
          local_148 = local_138;
          local_100 = local_134;
          local_104 = local_130;
          fVar14 = (((fVar21 * fVar13 + local_12c * fVar3 + local_108 * fVar4) - local_114 * fVar12)
                   - local_f8 * fVar1) * fVar31;
          pfVar8[3] = fVar14;
          pfVar8 = pfVar8 + 6;
          local_108 = local_12c;
          local_110 = local_13c;
          local_e4 = local_128;
          local_e8 = local_124;
          local_ec = local_120;
          local_f0 = local_11c;
          local_f4 = local_118;
          local_f8 = local_114;
          param_4 = param_4 - 1;
          fVar16 = local_140;
          local_140 = fVar20;
          local_13c = fVar18;
          local_138 = fVar17;
          local_134 = fVar24;
          local_130 = fVar29;
          local_12c = fVar21;
          local_128 = fVar30;
          local_124 = fVar25;
          local_120 = fVar22;
          local_11c = fVar19;
          local_118 = fVar15;
          local_114 = fVar14;
        } while (param_4 != 0);
      }
      *(float *)(param_1 + 0x23c) = local_110;
      *(float *)(param_1 + 0x330) = local_128;
      *(float *)(param_1 + 0x338) = local_124;
      *(float *)(param_1 + 0x340) = local_120;
      *(float *)(param_1 + 0x348) = local_11c;
      *(float *)(param_1 + 0x230) = local_140;
      *(float *)(param_1 + 0x248) = local_134;
      *(float *)(param_1 + 0x350) = local_118;
      *(float *)(param_1 + 0x238) = local_13c;
      *(float *)(param_1 + 0x250) = local_130;
      *(float *)(param_1 + 0x358) = local_114;
      *(float *)(param_1 + 0x240) = local_138;
      *(float *)(param_1 + 600) = local_12c;
      *(float *)(param_1 + 0x234) = fVar16;
      *(float *)(param_1 + 0x244) = local_148;
      *(float *)(param_1 + 0x24c) = local_100;
      *(float *)(param_1 + 0x254) = local_104;
      *(float *)(param_1 + 0x25c) = local_108;
      *(float *)(param_1 + 0x334) = local_e4;
      *(float *)(param_1 + 0x33c) = local_e8;
      *(float *)(param_1 + 0x344) = local_ec;
      *(float *)(param_1 + 0x34c) = local_f0;
      *(float *)(param_1 + 0x354) = local_f4;
      *(float *)(param_1 + 0x35c) = local_f8;
      return 0;
    }
    if (param_5 == 8) {
      local_f8 = *(float *)(param_1 + 0x244);
      local_f4 = *(float *)(param_1 + 0x24c);
      local_f0 = *(float *)(param_1 + 0x254);
      local_ec = *(float *)(param_1 + 0x25c);
      local_e8 = *(float *)(param_1 + 0x264);
      local_e4 = *(float *)(param_1 + 0x26c);
      local_d4 = *(float *)(param_1 + 0x334);
      local_d0 = *(float *)(param_1 + 0x33c);
      local_cc = *(float *)(param_1 + 0x344);
      local_c8 = *(float *)(param_1 + 0x34c);
      local_c4 = *(float *)(param_1 + 0x354);
      local_c0 = *(float *)(param_1 + 0x35c);
      local_bc = *(float *)(param_1 + 0x364);
      local_110 = *(float *)(param_1 + 0x36c);
      local_fc = *(float *)(param_1 + 0x23c);
      fVar16 = *(float *)(param_1 + 0x234);
      local_148 = *(float *)(param_1 + 0x368);
      local_140 = *(float *)(param_1 + 0x340);
      local_13c = *(float *)(param_1 + 0x338);
      local_138 = *(float *)(param_1 + 0x330);
      local_134 = *(float *)(param_1 + 0x268);
      local_130 = *(float *)(param_1 + 0x260);
      local_12c = *(float *)(param_1 + 600);
      local_128 = *(float *)(param_1 + 0x250);
      local_124 = *(float *)(param_1 + 0x248);
      local_120 = *(float *)(param_1 + 0x240);
      local_11c = *(float *)(param_1 + 0x238);
      local_118 = *(float *)(param_1 + 0x230);
      local_108 = *(float *)(param_1 + 0x350);
      local_104 = *(float *)(param_1 + 0x358);
      local_100 = *(float *)(param_1 + 0x360);
      local_dc = *(float *)(param_1 + 0x348);
      if (param_4 != 0) {
        pfVar8 = param_3 + 2;
        pfVar6 = param_2 + 2;
        do {
          fVar20 = pfVar6[-2];
          fVar18 = pfVar6[-1];
          fVar17 = *pfVar6;
          fVar24 = pfVar6[1];
          fVar29 = pfVar6[2];
          fVar21 = pfVar6[3];
          fVar14 = pfVar6[4];
          fVar15 = pfVar6[5];
          fVar19 = (((fVar20 * fVar13 + local_118 * fVar3 + fVar16 * fVar4) - local_138 * fVar12) -
                   local_d4 * fVar1) * fVar31;
          fVar28 = (((fVar18 * fVar13 + local_11c * fVar3 + local_fc * fVar4) - local_13c * fVar12)
                   - local_d0 * fVar1) * fVar31;
          fVar27 = (((fVar17 * fVar13 + local_120 * fVar3 + local_f8 * fVar4) - local_140 * fVar12)
                   - local_cc * fVar1) * fVar31;
          fVar26 = (((fVar24 * fVar13 + local_124 * fVar3 + local_f4 * fVar4) - local_dc * fVar12) -
                   local_c8 * fVar1) * fVar31;
          fVar23 = (((fVar29 * fVar13 + local_128 * fVar3 + local_f0 * fVar4) - local_108 * fVar12)
                   - local_c4 * fVar1) * fVar31;
          fVar30 = (((fVar21 * fVar13 + local_12c * fVar3 + local_ec * fVar4) - local_104 * fVar12)
                   - local_c0 * fVar1) * fVar31;
          fVar25 = (((fVar14 * fVar13 + local_130 * fVar3 + local_e8 * fVar4) - local_100 * fVar12)
                   - local_bc * fVar1) * fVar31;
          local_fc = local_11c;
          fVar22 = (((fVar15 * fVar13 + local_134 * fVar3 + local_e4 * fVar4) - local_148 * fVar12)
                   - local_110 * fVar1) * fVar31;
          local_f8 = local_120;
          local_f4 = local_124;
          local_f0 = local_128;
          local_ec = local_12c;
          local_e8 = local_130;
          local_e4 = local_134;
          local_d4 = local_138;
          local_d0 = local_13c;
          pfVar8[-1] = fVar28;
          pfVar8[4] = fVar25;
          local_110 = local_148;
          *(float *)((longlong)param_3 + (-8 - (longlong)param_2) + (longlong)pfVar6) = fVar19;
          pfVar6 = pfVar6 + 8;
          *pfVar8 = fVar27;
          pfVar8[1] = fVar26;
          pfVar8[2] = fVar23;
          pfVar8[3] = fVar30;
          pfVar8[5] = fVar22;
          pfVar8 = pfVar8 + 8;
          local_cc = local_140;
          local_c8 = local_dc;
          local_c4 = local_108;
          local_c0 = local_104;
          local_bc = local_100;
          param_4 = param_4 - 1;
          fVar16 = local_118;
          local_148 = fVar22;
          local_140 = fVar27;
          local_13c = fVar28;
          local_138 = fVar19;
          local_134 = fVar15;
          local_130 = fVar14;
          local_12c = fVar21;
          local_128 = fVar29;
          local_124 = fVar24;
          local_120 = fVar17;
          local_11c = fVar18;
          local_118 = fVar20;
          local_108 = fVar23;
          local_104 = fVar30;
          local_100 = fVar25;
          local_dc = fVar26;
        } while (param_4 != 0);
      }
      *(float *)(param_1 + 0x23c) = local_fc;
      *(float *)(param_1 + 0x330) = local_138;
      *(float *)(param_1 + 0x338) = local_13c;
      *(float *)(param_1 + 0x230) = local_118;
      *(float *)(param_1 + 0x340) = local_140;
      *(float *)(param_1 + 0x238) = local_11c;
      *(float *)(param_1 + 0x348) = local_dc;
      *(float *)(param_1 + 0x240) = local_120;
      *(float *)(param_1 + 0x350) = local_108;
      *(float *)(param_1 + 0x248) = local_124;
      *(float *)(param_1 + 0x358) = local_104;
      *(float *)(param_1 + 0x250) = local_128;
      *(float *)(param_1 + 0x360) = local_100;
      *(float *)(param_1 + 600) = local_12c;
      *(float *)(param_1 + 0x368) = local_148;
      *(float *)(param_1 + 0x260) = local_130;
      *(float *)(param_1 + 0x36c) = local_110;
      *(float *)(param_1 + 0x268) = local_134;
      *(float *)(param_1 + 0x234) = fVar16;
      *(float *)(param_1 + 0x244) = local_f8;
      *(float *)(param_1 + 0x24c) = local_f4;
      *(float *)(param_1 + 0x254) = local_f0;
      *(float *)(param_1 + 0x25c) = local_ec;
      *(float *)(param_1 + 0x264) = local_e8;
      *(float *)(param_1 + 0x26c) = local_e4;
      *(float *)(param_1 + 0x334) = local_d4;
      *(float *)(param_1 + 0x33c) = local_d0;
      *(float *)(param_1 + 0x344) = local_cc;
      *(float *)(param_1 + 0x34c) = local_c8;
      *(float *)(param_1 + 0x354) = local_c4;
      *(float *)(param_1 + 0x35c) = local_c0;
      *(float *)(param_1 + 0x364) = local_bc;
      return 0;
    }
    if ((int)param_5 < 1) {
      return 0;
    }
    pfVar8 = (float *)(param_1 + 0x234);
    uVar7 = (ulonglong)param_5;
    lVar9 = (longlong)param_3 - (longlong)param_2;
    do {
      fVar16 = pfVar8[-1];
      fVar20 = *pfVar8;
      fVar17 = pfVar8[0x3f];
      fVar18 = pfVar8[0x40];
      pfVar6 = param_2;
      for (uVar11 = param_4; fVar29 = fVar17, fVar24 = fVar16, uVar11 != 0; uVar11 = uVar11 - 1) {
        fVar16 = *pfVar6;
        fVar17 = (((fVar16 * fVar13 + fVar24 * fVar3 + fVar20 * fVar4) - fVar29 * fVar12) -
                 fVar18 * fVar1) * fVar31;
        *(float *)((longlong)pfVar6 + lVar9) = fVar17;
        pfVar6 = pfVar6 + (int)param_5;
        fVar20 = fVar24;
        fVar18 = fVar29;
      }
      pfVar8[-1] = fVar24;
      param_2 = param_2 + 1;
      *pfVar8 = fVar20;
      pfVar8[0x3f] = fVar29;
      pfVar8[0x40] = fVar18;
      pfVar8 = pfVar8 + 2;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    return 0;
  }
  fVar17 = *(float *)(param_1 + 0x230);
  lVar9 = 0;
  uVar11 = 0;
  fVar16 = *(float *)(param_1 + 0x234);
  fVar20 = *(float *)(param_1 + 0x330);
  fVar18 = *(float *)(param_1 + 0x334);
  if (param_4 < 4) {
    if (param_4 == 0) goto LAB_180875acb;
    lVar10 = (longlong)param_2 - (longlong)param_3;
  }
  else {
    lVar10 = (longlong)param_2 - (longlong)param_3;
    pfVar8 = param_3 + 1;
    uVar5 = (param_4 - 4 >> 2) + 1;
    uVar7 = (ulonglong)uVar5;
    uVar11 = uVar5 * 4;
    lVar9 = (ulonglong)uVar5 * 4;
    do {
      fVar24 = *(float *)(lVar10 + -4 + (longlong)pfVar8);
      fVar18 = (((fVar24 * fVar13 + fVar17 * fVar3 + fVar16 * fVar4) - fVar20 * fVar12) -
               fVar18 * fVar1) * fVar31;
      pfVar8[-1] = fVar18;
      fVar29 = *(float *)(lVar10 + (longlong)pfVar8);
      fVar20 = (((fVar29 * fVar13 + fVar24 * fVar3 + fVar17 * fVar4) - fVar18 * fVar12) -
               fVar20 * fVar1) * fVar31;
      *pfVar8 = fVar20;
      fVar16 = *(float *)(lVar10 + 4 + (longlong)pfVar8);
      fVar18 = (((fVar16 * fVar13 + fVar29 * fVar3 + fVar24 * fVar4) - fVar20 * fVar12) -
               fVar18 * fVar1) * fVar31;
      pfVar8[1] = fVar18;
      fVar17 = *(float *)(lVar10 + 8 + (longlong)pfVar8);
      fVar20 = (((fVar17 * fVar13 + fVar16 * fVar3 + fVar29 * fVar4) - fVar18 * fVar12) -
               fVar20 * fVar1) * fVar31;
      pfVar8[2] = fVar20;
      pfVar8 = pfVar8 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    if (param_4 <= uVar11) goto LAB_180875acb;
  }
  param_3 = param_3 + lVar9;
  uVar7 = (ulonglong)(param_4 - uVar11);
  fVar24 = fVar18;
  fVar29 = fVar16;
  do {
    fVar16 = fVar17;
    fVar18 = fVar20;
    fVar17 = *(float *)((longlong)param_3 + lVar10);
    fVar20 = (((fVar17 * fVar13 + fVar16 * fVar3 + fVar29 * fVar4) - fVar18 * fVar12) -
             fVar24 * fVar1) * fVar31;
    *param_3 = fVar20;
    param_3 = param_3 + 1;
    uVar7 = uVar7 - 1;
    fVar24 = fVar18;
    fVar29 = fVar16;
  } while (uVar7 != 0);
LAB_180875acb:
  *(float *)(param_1 + 0x230) = fVar17;
  *(float *)(param_1 + 0x234) = fVar16;
  *(float *)(param_1 + 0x330) = fVar20;
  *(float *)(param_1 + 0x334) = fVar18;
  return 0;
}




/* FUN_180876c00 @ 0x180876c00 */

void FUN_180876c00(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 1000) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x400) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x408) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  return;
}




/* FUN_180876dd0 @ 0x180876dd0 */

undefined8 FUN_180876dd0(longlong param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  uVar2 = FUN_1809dd4e0((param_2 * DAT_180b271fc) /
                        (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0));
  fVar1 = DAT_180b26e1c;
  fVar3 = (float)((ulonglong)uVar2 >> 0x20) * DAT_180b276e0;
  fVar4 = (float)uVar2 * (DAT_180b26c6c / (DAT_180b26e1c / param_3));
  *(float *)(param_1 + 0x440) = fVar3;
  *(float *)(param_1 + 0x434) = fVar3;
  fVar3 = fVar4 / param_4;
  fVar4 = fVar4 * param_4;
  *(float *)(param_1 + 0x444) = fVar1 - fVar4;
  *(float *)(param_1 + 0x43c) = fVar4 + fVar1;
  *(float *)(param_1 + 0x430) = fVar3 + fVar1;
  *(float *)(param_1 + 0x438) = fVar1 - fVar3;
  return 0;
}




/* FUN_180876eb0 @ 0x180876eb0 */

undefined8 FUN_180876eb0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)param_1[5])
                    (0x38,0,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_porthead.cpp");
  param_1[1] = lVar1;
  if (lVar1 == 0) {
    return 0x26;
  }
  *(undefined8 *)(lVar1 + 0x30) = *(undefined8 *)(*param_1 + 0xa8);
  return 0;
}




/* FUN_180876f00 @ 0x180876f00 */

undefined8 FUN_180876f00(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = fmod_output_reset(uVar1);
  if ((int)uVar2 == 0) {
    (**(code **)(*(longlong *)(param_1 + 0x28) + 0x10))
              (uVar1,0,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_porthead.cpp");
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180876f50 @ 0x180876f50 */

undefined8
FUN_180876f50(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4,
             undefined8 param_5,int param_6)

{
  longlong lVar1;
  void *_Src;
  void *_Dst;
  
  if (param_6 != 1) {
    lVar1 = *(longlong *)(param_1 + 8);
    _Src = (void *)**(undefined8 **)(param_3 + 0x18);
    _Dst = (void *)FUN_180864d10(lVar1);
    memcpy(_Dst,_Src,(longlong)*(int *)(lVar1 + 0xc));
    memcpy((void *)**(undefined8 **)(param_4 + 0x18),_Src,
           (longlong)**(int **)(param_4 + 8) * (param_2 & 0xffffffff) * 4);
  }
  return 0;
}




/* FUN_180876fd0 @ 0x180876fd0 */

undefined8 FUN_180876fd0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  
  if (param_2 == 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    fmod_output_reset(lVar1);
    local_res10[0] = 0;
    local_res8[0] = 0;
    FUN_18081fb50(*(undefined8 *)(lVar1 + 0x30),local_res8,local_res10);
    uVar2 = fmod_output_get_count(lVar1,local_res8[0],local_res10[0],param_3 * 4,0);
    return uVar2;
  }
  return 0;
}




/* FUN_180877050 @ 0x180877050 */

undefined8 FUN_180877050(longlong param_1)

{
  FUN_1808621d0(*(undefined8 *)(param_1 + 0xb8));
  return 0;
}




/* FUN_180877070 @ 0x180877070 */

undefined8 FUN_180877070(longlong param_1,undefined8 param_2,int param_3)

{
  FUN_180863920(*(longlong *)(param_1 + 0xb8),param_2,
                param_3 * *(int *)(*(longlong *)(param_1 + 0xb8) + 0x18),1);
  return 0;
}




/* FUN_180877090 @ 0x180877090 */

undefined8 FUN_180877090(longlong param_1,undefined8 param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  if (param_3 != '\0') {
    FUN_180864cc0(uVar1);
  }
  if (param_4 != '\0') {
    FUN_180864cd0(uVar1,param_2);
  }
  return 0;
}




/* dsp_porthead_param_desc @ 0x1808770e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_porthead_param_desc(void)

{
  _DAT_180d1cf60 = 1;
  _DAT_180d1cfb4 = 0;
  _DAT_180d1cfbc = 0;
  _DAT_180d1cf64 = 0;
  uRam0000000180d1cf6c = 0;
  _DAT_180d1cf74 = 0;
  uRam0000000180d1cf7c = 0;
  _DAT_180d1cf84 = 0;
  _DAT_180d1cf88 = 0;
  uRam0000000180d1cf8c = 0;
  _DAT_180d1cf90 = 0;
  _DAT_180d1cf94 = 0;
  uRam0000000180d1cf98 = 0;
  uRam0000000180d1cf9c = 0;
  _DAT_180d1cfa0 = 0;
  _DAT_180d1cfa4 = 0;
  uRam0000000180d1cfa8 = 0;
  uRam0000000180d1cfac = 0;
  strncpy(&DAT_180d1cf64,"Channel Count",0xf);
  strncpy(&DAT_180d1cf74,"",0xf);
  _DAT_180d1cf88 = 0x80a3ea68;
  uRam0000000180d1cf8c = 1;
  _DAT_180d1cf90 = (undefined4)_DAT_180a3ead0;
  _DAT_180d1cf94 = (undefined4)((ulonglong)_DAT_180a3ead0 >> 0x20);
  uRam0000000180d1cf98 = (undefined4)_UNK_180a3ead8;
  uRam0000000180d1cf9c = (undefined4)((ulonglong)_UNK_180a3ead8 >> 0x20);
  _DAT_180d1cfc0 = &DAT_180ced4c0;
  _DAT_180d1cfa0 = 0;
  _DAT_180d1cfa4 = 0;
  _DAT_180d1cfd8 = 0;
  _DAT_180d1cfd0 = 0x38;
  return &DAT_180d1cfc0;
}




/* FUN_1808771b0 @ 0x1808771b0 */

void FUN_1808771b0(int param_1,float param_2,int param_3,float param_4,float param_5,float *param_6)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  param_2 = (DAT_180b2704c / (float)param_3) * param_2;
  fVar4 = DAT_180b268a0;
  if ((DAT_180b268a0 <= param_2) && (fVar4 = param_2, DAT_180b26db4 <= param_2)) {
    fVar4 = DAT_180b26db4;
  }
  uVar2 = FUN_1809dd4e0(fVar4 * DAT_180b27104);
  fVar10 = (float)((ulonglong)uVar2 >> 0x20);
  fVar4 = (float)uVar2;
  if ((param_1 == 2) || (param_1 == 5)) {
    param_4 = SQRT(param_4);
  }
  else if ((param_1 == 3) || (param_1 == 6)) {
    param_4 = SQRT(SQRT(param_4));
  }
  fVar6 = DAT_180b26e1c;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
    fVar5 = DAT_180b26e1c - fVar10;
    fVar6 = fVar5;
    goto LAB_18087729d;
  case 4:
  case 5:
  case 6:
    fVar5 = (float)((uint)(fVar10 + DAT_180b26e1c) ^ DAT_180b28980);
    fVar6 = fVar10 + DAT_180b26e1c;
LAB_18087729d:
    fVar11 = (DAT_180b26c6c / param_4) * fVar4;
    fVar7 = fVar10 * DAT_180b276e0;
    fVar6 = fVar6 * DAT_180b26c6c;
    fVar4 = fVar11 + DAT_180b26e1c;
    fVar11 = DAT_180b26e1c - fVar11;
    fVar10 = fVar6;
    break;
  case 7:
    fVar1 = powf(DAT_180b27244,param_5 * DAT_180b26984);
    fVar3 = fVar1 - DAT_180b26e1c;
    fVar5 = fVar1 + DAT_180b26e1c;
    fVar8 = fVar5 - fVar3 * fVar10;
    fVar9 = SQRT(fVar1 + fVar1) * fVar4;
    fVar11 = fVar3 * fVar10 + fVar5;
    fVar5 = fVar5 * fVar10;
    fVar4 = fVar11 + fVar9;
    fVar6 = (fVar8 + fVar9) * fVar1;
    fVar11 = fVar11 - fVar9;
    fVar7 = fVar3 * DAT_180b276e0 - (fVar5 + fVar5);
    fVar5 = (fVar3 - fVar5) * (fVar1 + fVar1);
    fVar10 = (fVar8 - fVar9) * fVar1;
    break;
  case 8:
    fVar1 = powf(DAT_180b27244,param_5 * DAT_180b26984);
    fVar6 = fVar1 - DAT_180b26e1c;
    fVar5 = fVar1 + DAT_180b26e1c;
    fVar3 = SQRT(fVar1 + fVar1) * fVar4;
    fVar9 = fVar6 * fVar10 + fVar5;
    fVar11 = fVar5 - fVar6 * fVar10;
    fVar7 = fVar6 - fVar5 * fVar10;
    fVar4 = fVar11 + fVar3;
    fVar11 = fVar11 - fVar3;
    fVar7 = fVar7 + fVar7;
    fVar5 = (fVar5 * fVar10 + fVar6) * fVar1 * DAT_180b276e0;
    fVar6 = (fVar9 + fVar3) * fVar1;
    fVar10 = (fVar9 - fVar3) * fVar1;
    break;
  case 9:
    fVar1 = powf(DAT_180b27244,param_5 * DAT_180b26984);
    fVar4 = (DAT_180b26c6c / param_4) * fVar4;
    fVar5 = fVar10 * DAT_180b276e0;
    fVar10 = fVar4 / fVar1;
    fVar1 = fVar4 * fVar1;
    fVar11 = DAT_180b26e1c - fVar10;
    fVar4 = fVar10 + DAT_180b26e1c;
    fVar6 = fVar1 + DAT_180b26e1c;
    fVar7 = fVar5;
    fVar10 = DAT_180b26e1c - fVar1;
    break;
  case 10:
    fVar7 = fVar10 * DAT_180b276e0;
    fVar6 = (DAT_180b26c6c / param_4) * fVar4;
    fVar11 = DAT_180b26e1c - fVar6;
    fVar10 = (float)((uint)fVar6 ^ DAT_180b28980);
    fVar4 = fVar6 + DAT_180b26e1c;
    goto LAB_1808775c5;
  case 0xb:
    fVar4 = (DAT_180b26c6c / param_4) * fVar4;
    fVar5 = fVar10 * DAT_180b276e0;
    fVar11 = DAT_180b26e1c - fVar4;
    fVar4 = fVar4 + DAT_180b26e1c;
    fVar7 = fVar5;
    fVar10 = DAT_180b26e1c;
    break;
  case 0xc:
    fVar4 = (DAT_180b26c6c / param_4) * fVar4;
    fVar5 = fVar10 * DAT_180b276e0;
    fVar11 = DAT_180b26e1c - fVar4;
    fVar4 = fVar4 + DAT_180b26e1c;
    fVar6 = fVar11;
    fVar7 = fVar5;
    fVar10 = fVar4;
    break;
  default:
    fVar10 = 0.0;
    fVar7 = 0.0;
    fVar11 = 0.0;
    fVar4 = DAT_180b26e1c;
LAB_1808775c5:
    fVar5 = 0.0;
  }
  fVar4 = DAT_180b26e1c / fVar4;
  *param_6 = fVar4 * fVar6;
  param_6[2] = fVar4 * fVar10;
  param_6[1] = fVar4 * fVar5;
  param_6[4] = fVar4 * fVar11;
  param_6[3] = fVar4 * fVar7;
  return;
}




/* FUN_180877680 @ 0x180877680 */

undefined8 FUN_180877680(longlong param_1)

{
  int *piVar1;
  void *_Dst;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  
  _Dst = (void *)(*(code *)**(undefined8 **)(param_1 + 0x28))
                           (0x248,0,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp"
                           );
  *(void **)(param_1 + 8) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0x26;
  }
  memset(_Dst,0,0x248);
  lVar2 = FUN_180879700();
  iVar4 = 0;
  if (0 < *(int *)(lVar2 + 0x60)) {
    lVar5 = 0;
    do {
      piVar1 = *(int **)(lVar5 + *(longlong *)(lVar2 + 0x68));
      if (*piVar1 == 0) {
        uVar3 = (**(code **)(lVar2 + 0x70))(param_1,iVar4,piVar1[0xe]);
LAB_180877726:
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      else if (*piVar1 == 1) {
        uVar3 = (**(code **)(lVar2 + 0x78))(param_1,iVar4,piVar1[0xe]);
        goto LAB_180877726;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar2 + 0x60));
  }
  return 0;
}




/* FUN_180877750 @ 0x180877750 */

undefined8 FUN_180877750(longlong param_1,int param_2,float *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (param_2 == 1) {
    fVar2 = *(float *)(lVar1 + 4);
  }
  else if (param_2 == 2) {
    fVar2 = *(float *)(lVar1 + 8);
  }
  else if (param_2 == 3) {
    fVar2 = *(float *)(lVar1 + 0xc);
  }
  else if (param_2 == 5) {
    fVar2 = *(float *)(lVar1 + 0x18);
  }
  else if (param_2 == 6) {
    fVar2 = *(float *)(lVar1 + 0x1c);
  }
  else if (param_2 == 7) {
    fVar2 = *(float *)(lVar1 + 0x20);
  }
  else if (param_2 == 9) {
    fVar2 = *(float *)(lVar1 + 0x2c);
  }
  else if (param_2 == 10) {
    fVar2 = *(float *)(lVar1 + 0x30);
  }
  else if (param_2 == 0xb) {
    fVar2 = *(float *)(lVar1 + 0x34);
  }
  else if (param_2 == 0xd) {
    fVar2 = *(float *)(lVar1 + 0x40);
  }
  else if (param_2 == 0xe) {
    fVar2 = *(float *)(lVar1 + 0x44);
  }
  else if (param_2 == 0xf) {
    fVar2 = *(float *)(lVar1 + 0x48);
  }
  else if (param_2 == 0x11) {
    fVar2 = *(float *)(lVar1 + 0x54);
  }
  else if (param_2 == 0x12) {
    fVar2 = *(float *)(lVar1 + 0x58);
  }
  else {
    if (param_2 != 0x13) goto LAB_1808777f8;
    fVar2 = *(float *)(lVar1 + 0x5c);
  }
  *param_3 = fVar2;
LAB_1808777f8:
  if (param_4 != 0) {
    FUN_1808456e0(param_4,0x20,"%.02f",(double)*param_3);
  }
  return 0;
}




/* FUN_180877830 @ 0x180877830 */

undefined8 FUN_180877830(longlong param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (param_2 == 0) {
    uVar2 = *puVar1;
  }
  else if (param_2 == 4) {
    uVar2 = puVar1[5];
  }
  else if (param_2 == 8) {
    uVar2 = puVar1[10];
  }
  else if (param_2 == 0xc) {
    uVar2 = puVar1[0xf];
  }
  else {
    if (param_2 != 0x10) goto LAB_18087786c;
    uVar2 = puVar1[0x14];
  }
  *param_3 = uVar2;
LAB_18087786c:
  if (param_4 != 0) {
    FUN_1808456e0(param_4,0x20,&DAT_180adebe8,*param_3);
  }
  return 0;
}




/* FUN_180877890 @ 0x180877890 */

undefined8
FUN_180877890(longlong param_1,undefined4 param_2,longlong param_3,longlong param_4,int param_5,
             int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  piVar3 = *(int **)(param_1 + 8);
  if (param_6 == 1) {
    if (param_5 != 0) {
      return 0xb;
    }
    if (piVar3[0x14] == 0 &&
        (piVar3[0xf] == 0 && (piVar3[10] == 0 && (piVar3[5] == 0 && *piVar3 == 0)))) {
      return 6;
    }
  }
  else {
    uVar2 = **(undefined4 **)(param_3 + 8);
    uVar6 = **(undefined8 **)(param_3 + 0x18);
    uVar4 = **(undefined8 **)(param_4 + 0x18);
    uVar5 = fmod_dsp_multiband_eq(param_1,uVar2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*piVar3 != 0) {
      piVar1 = piVar3 + 0x22;
      (**(code **)(piVar3 + 0x1a))
                (uVar6,uVar4,param_2,piVar3 + 0x1d,piVar1,*(undefined8 *)(piVar3 + 0x2e),uVar2);
      *(undefined8 *)(piVar3 + 0x1d) = *(undefined8 *)(piVar3 + 0x27);
      *(undefined8 *)(piVar3 + 0x1f) = *(undefined8 *)(piVar3 + 0x29);
      piVar3[0x21] = piVar3[0x2b];
      piVar1[0] = 0;
      piVar1[1] = 0;
      piVar3[0x24] = 0;
      piVar3[0x25] = 0;
      piVar3[0x26] = 0;
      uVar6 = uVar4;
    }
    if (piVar3[5] != 0) {
      piVar1 = piVar3 + 0x3a;
      (**(code **)(piVar3 + 0x32))
                (uVar6,uVar4,param_2,piVar3 + 0x35,piVar1,*(undefined8 *)(piVar3 + 0x46),uVar2);
      *(undefined8 *)(piVar3 + 0x35) = *(undefined8 *)(piVar3 + 0x3f);
      *(undefined8 *)(piVar3 + 0x37) = *(undefined8 *)(piVar3 + 0x41);
      piVar3[0x39] = piVar3[0x43];
      piVar1[0] = 0;
      piVar1[1] = 0;
      piVar3[0x3c] = 0;
      piVar3[0x3d] = 0;
      piVar3[0x3e] = 0;
      uVar6 = uVar4;
    }
    if (piVar3[10] != 0) {
      piVar1 = piVar3 + 0x52;
      (**(code **)(piVar3 + 0x4a))
                (uVar6,uVar4,param_2,piVar3 + 0x4d,piVar1,*(undefined8 *)(piVar3 + 0x5e),uVar2);
      *(undefined8 *)(piVar3 + 0x4d) = *(undefined8 *)(piVar3 + 0x57);
      *(undefined8 *)(piVar3 + 0x4f) = *(undefined8 *)(piVar3 + 0x59);
      piVar3[0x51] = piVar3[0x5b];
      piVar1[0] = 0;
      piVar1[1] = 0;
      piVar3[0x54] = 0;
      piVar3[0x55] = 0;
      piVar3[0x56] = 0;
      uVar6 = uVar4;
    }
    if (piVar3[0xf] != 0) {
      piVar1 = piVar3 + 0x6a;
      (**(code **)(piVar3 + 0x62))
                (uVar6,uVar4,param_2,piVar3 + 0x65,piVar1,*(undefined8 *)(piVar3 + 0x76),uVar2);
      *(undefined8 *)(piVar3 + 0x65) = *(undefined8 *)(piVar3 + 0x6f);
      *(undefined8 *)(piVar3 + 0x67) = *(undefined8 *)(piVar3 + 0x71);
      piVar3[0x69] = piVar3[0x73];
      piVar1[0] = 0;
      piVar1[1] = 0;
      piVar3[0x6c] = 0;
      piVar3[0x6d] = 0;
      piVar3[0x6e] = 0;
      uVar6 = uVar4;
    }
    if (piVar3[0x14] != 0) {
      piVar1 = piVar3 + 0x82;
      (**(code **)(piVar3 + 0x7a))
                (uVar6,uVar4,param_2,piVar3 + 0x7d,piVar1,*(undefined8 *)(piVar3 + 0x8e),uVar2);
      *(undefined8 *)(piVar3 + 0x7d) = *(undefined8 *)(piVar3 + 0x87);
      *(undefined8 *)(piVar3 + 0x7f) = *(undefined8 *)(piVar3 + 0x89);
      piVar3[0x81] = piVar3[0x8b];
      piVar1[0] = 0;
      piVar1[1] = 0;
      piVar3[0x84] = 0;
      piVar3[0x85] = 0;
      piVar3[0x86] = 0;
    }
  }
  return 0;
}




/* FUN_180877b50 @ 0x180877b50 */

void FUN_180877b50(float *param_1,float *param_2,int param_3,float *param_4,float *param_5,
                  float *param_6,int param_7)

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
  longlong lVar12;
  float *pfVar13;
  longlong lVar14;
  longlong lVar15;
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
  
  fVar1 = param_4[4];
  fVar21 = 0.0;
  fVar2 = param_4[3];
  fVar3 = param_4[2];
  fVar23 = 0.0;
  fVar24 = 0.0;
  fVar25 = 0.0;
  fVar26 = 0.0;
  fVar4 = *param_4;
  fVar5 = *param_5;
  fVar6 = param_5[1];
  fVar7 = param_5[2];
  fVar8 = param_5[3];
  fVar9 = param_5[4];
  lVar12 = (longlong)param_7;
  fVar10 = param_4[1];
  if (param_7 == 1) {
    fVar18 = *param_6;
    fVar20 = param_6[1];
    if (param_3 != 0) {
      lVar12 = (longlong)param_2 - (longlong)param_1;
      do {
        fVar22 = *param_1;
        fVar16 = fVar21 + fVar4;
        fVar21 = fVar21 + fVar5;
        fVar17 = fVar16 * fVar22 + fVar18;
        *(float *)(lVar12 + (longlong)param_1) = fVar17;
        param_1 = param_1 + 1;
        fVar16 = fVar26 + fVar1;
        fVar26 = fVar26 + fVar9;
        fVar18 = ((fVar23 + fVar10) * fVar22 - (fVar25 + fVar2) * fVar17) + fVar20;
        fVar20 = fVar24 + fVar3;
        fVar24 = fVar24 + fVar7;
        fVar20 = fVar20 * fVar22 - fVar16 * fVar17;
        param_3 = param_3 + -1;
        fVar23 = fVar23 + fVar6;
        fVar25 = fVar25 + fVar8;
      } while (param_3 != 0);
    }
    *param_6 = fVar18;
    param_6[1] = fVar20;
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      lVar15 = 0;
      if (3 < lVar12) {
        fVar22 = fVar25 + fVar2;
        lVar14 = (lVar12 - 4U >> 2) + 1;
        pfVar13 = param_6 + 0x11;
        fVar16 = fVar24 + fVar3;
        fVar18 = fVar21 + fVar4;
        lVar15 = lVar14 * 4;
        fVar20 = fVar23 + fVar10;
        fVar17 = fVar26 + fVar1;
        do {
          fVar11 = *param_1;
          fVar19 = fVar18 * fVar11 + pfVar13[-0x11];
          pfVar13[-0x11] = (fVar20 * fVar11 - fVar22 * fVar19) + pfVar13[-0x10];
          pfVar13[-0x10] = fVar16 * fVar11 - fVar17 * fVar19;
          *param_2 = fVar19;
          fVar11 = param_1[1];
          fVar19 = fVar18 * fVar11 + pfVar13[-9];
          pfVar13[-9] = (fVar20 * fVar11 - fVar22 * fVar19) + pfVar13[-8];
          pfVar13[-8] = fVar16 * fVar11 - fVar17 * fVar19;
          param_2[1] = fVar19;
          fVar11 = param_1[2];
          fVar19 = fVar18 * fVar11 + pfVar13[-1];
          pfVar13[-1] = (fVar20 * fVar11 - fVar22 * fVar19) + *pfVar13;
          *pfVar13 = fVar16 * fVar11 - fVar17 * fVar19;
          param_2[2] = fVar19;
          fVar11 = param_1[3];
          param_1 = param_1 + 4;
          fVar19 = fVar18 * fVar11 + pfVar13[7];
          pfVar13[7] = (fVar20 * fVar11 - fVar22 * fVar19) + pfVar13[8];
          pfVar13[8] = fVar16 * fVar11 - fVar17 * fVar19;
          pfVar13 = pfVar13 + 0x20;
          param_2[3] = fVar19;
          param_2 = param_2 + 4;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      if (lVar15 < lVar12) {
        pfVar13 = param_6 + lVar15 * 8;
        lVar15 = lVar12 - lVar15;
        do {
          fVar18 = *param_1;
          param_1 = param_1 + 1;
          fVar20 = (fVar21 + fVar4) * fVar18 + *pfVar13;
          *pfVar13 = ((fVar23 + fVar10) * fVar18 - (fVar25 + fVar2) * fVar20) + pfVar13[1];
          pfVar13[1] = (fVar24 + fVar3) * fVar18 - (fVar26 + fVar1) * fVar20;
          pfVar13 = pfVar13 + 8;
          *param_2 = fVar20;
          param_2 = param_2 + 1;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      fVar21 = fVar21 + fVar5;
      fVar23 = fVar23 + fVar6;
      fVar24 = fVar24 + fVar7;
      fVar25 = fVar25 + fVar8;
      fVar26 = fVar26 + fVar9;
    }
  }
  return;
}




/* FUN_180878040 @ 0x180878040 */

void FUN_180878040(float *param_1,float *param_2,int param_3,float *param_4,float *param_5,
                  float *param_6,float param_7)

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
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float *pfVar14;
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
  
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = param_4[3];
  fVar22 = 0.0;
  fVar5 = param_4[4];
  fVar23 = 0.0;
  fVar24 = 0.0;
  fVar25 = 0.0;
  fVar26 = 0.0;
  fVar6 = *param_5;
  fVar7 = param_5[1];
  fVar8 = param_5[2];
  fVar9 = param_5[3];
  fVar10 = param_5[4];
  lVar11 = (longlong)(int)param_7;
  if (param_7 == 1.4013e-45) {
    fVar15 = param_6[3];
    fVar21 = *param_6;
    fVar27 = param_6[1];
    fVar20 = param_6[2];
    if (param_3 != 0) {
      lVar11 = (longlong)param_2 - (longlong)param_1;
      param_7 = fVar15;
      do {
        fVar15 = *param_1;
        fVar17 = fVar26 + fVar5;
        fVar26 = fVar26 + fVar10;
        fVar16 = fVar24 + fVar3;
        fVar18 = fVar25 + fVar4;
        fVar24 = fVar24 + fVar8;
        fVar25 = fVar25 + fVar9;
        fVar19 = (fVar22 + fVar1) * fVar15 + fVar21;
        fVar20 = (fVar22 + fVar1) * fVar19 + fVar20;
        fVar21 = ((fVar23 + fVar2) * fVar15 - fVar18 * fVar19) + fVar27;
        fVar27 = fVar16 * fVar15 - fVar17 * fVar19;
        *(float *)(lVar11 + (longlong)param_1) = fVar20;
        param_1 = param_1 + 1;
        fVar15 = fVar16 * fVar19 - fVar17 * fVar20;
        fVar20 = ((fVar23 + fVar2) * fVar19 - fVar18 * fVar20) + param_7;
        param_3 = param_3 + -1;
        fVar22 = fVar22 + fVar6;
        fVar23 = fVar23 + fVar7;
        param_7 = fVar15;
      } while (param_3 != 0);
    }
    *param_6 = fVar21;
    param_6[1] = fVar27;
    param_6[2] = fVar20;
    param_6[3] = fVar15;
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      lVar13 = 0;
      if (3 < lVar11) {
        fVar15 = fVar22 + fVar1;
        lVar12 = (lVar11 - 4U >> 2) + 1;
        pfVar14 = param_6 + 10;
        fVar21 = fVar23 + fVar2;
        fVar27 = fVar25 + fVar4;
        lVar13 = lVar12 * 4;
        fVar20 = fVar24 + fVar3;
        fVar16 = fVar26 + fVar5;
        do {
          fVar17 = *param_1;
          fVar18 = fVar15 * fVar17 + pfVar14[-10];
          pfVar14[-10] = (fVar21 * fVar17 - fVar27 * fVar18) + pfVar14[-9];
          pfVar14[-9] = fVar20 * fVar17 - fVar16 * fVar18;
          fVar17 = fVar15 * fVar18 + pfVar14[-8];
          pfVar14[-8] = (fVar21 * fVar18 - fVar27 * fVar17) + pfVar14[-7];
          pfVar14[-7] = fVar20 * fVar18 - fVar16 * fVar17;
          *param_2 = fVar17;
          fVar17 = param_1[1];
          fVar18 = fVar15 * fVar17 + pfVar14[-2];
          pfVar14[-2] = (fVar21 * fVar17 - fVar27 * fVar18) + pfVar14[-1];
          pfVar14[-1] = fVar20 * fVar17 - fVar16 * fVar18;
          fVar17 = fVar15 * fVar18 + *pfVar14;
          *pfVar14 = (fVar21 * fVar18 - fVar27 * fVar17) + pfVar14[1];
          pfVar14[1] = fVar20 * fVar18 - fVar16 * fVar17;
          param_2[1] = fVar17;
          fVar17 = param_1[2];
          fVar18 = fVar15 * fVar17 + pfVar14[6];
          pfVar14[6] = (fVar21 * fVar17 - fVar27 * fVar18) + pfVar14[7];
          pfVar14[7] = fVar20 * fVar17 - fVar16 * fVar18;
          fVar17 = fVar15 * fVar18 + pfVar14[8];
          pfVar14[8] = (fVar21 * fVar18 - fVar27 * fVar17) + pfVar14[9];
          pfVar14[9] = fVar20 * fVar18 - fVar16 * fVar17;
          param_2[2] = fVar17;
          fVar17 = param_1[3];
          param_1 = param_1 + 4;
          fVar18 = fVar15 * fVar17 + pfVar14[0xe];
          pfVar14[0xe] = (fVar21 * fVar17 - fVar27 * fVar18) + pfVar14[0xf];
          pfVar14[0xf] = fVar20 * fVar17 - fVar16 * fVar18;
          fVar17 = fVar15 * fVar18 + pfVar14[0x10];
          pfVar14[0x10] = (fVar21 * fVar18 - fVar27 * fVar17) + pfVar14[0x11];
          pfVar14[0x11] = fVar20 * fVar18 - fVar16 * fVar17;
          pfVar14 = pfVar14 + 0x20;
          param_2[3] = fVar17;
          param_2 = param_2 + 4;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      if (lVar13 < lVar11) {
        pfVar14 = param_6 + lVar13 * 8 + 2;
        lVar13 = lVar11 - lVar13;
        do {
          fVar15 = *param_1;
          param_1 = param_1 + 1;
          fVar27 = (fVar22 + fVar1) * fVar15 + pfVar14[-2];
          pfVar14[-2] = ((fVar23 + fVar2) * fVar15 - (fVar25 + fVar4) * fVar27) + pfVar14[-1];
          fVar21 = (fVar22 + fVar1) * fVar27 + *pfVar14;
          pfVar14[-1] = (fVar24 + fVar3) * fVar15 - (fVar26 + fVar5) * fVar27;
          *pfVar14 = ((fVar23 + fVar2) * fVar27 - (fVar25 + fVar4) * fVar21) + pfVar14[1];
          pfVar14[1] = (fVar24 + fVar3) * fVar27 - (fVar26 + fVar5) * fVar21;
          pfVar14 = pfVar14 + 8;
          *param_2 = fVar21;
          param_2 = param_2 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      fVar22 = fVar22 + fVar6;
      fVar23 = fVar23 + fVar7;
      fVar24 = fVar24 + fVar8;
      fVar25 = fVar25 + fVar9;
      fVar26 = fVar26 + fVar10;
    }
  }
  return;
}




/* FUN_180878700 @ 0x180878700 */

void FUN_180878700(float *param_1,float *param_2,int param_3,float *param_4,float *param_5,
                  float *param_6,float param_7)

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
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float *pfVar14;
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
  float fVar30;
  float local_res18;
  float local_d0;
  
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = param_4[3];
  fVar25 = 0.0;
  fVar5 = param_4[4];
  fVar28 = 0.0;
  fVar29 = 0.0;
  fVar30 = 0.0;
  fVar6 = param_5[2];
  fVar7 = *param_5;
  fVar8 = param_5[1];
  fVar9 = param_5[3];
  fVar10 = param_5[4];
  lVar11 = (longlong)(int)param_7;
  local_res18 = 0.0;
  if (param_7 == 1.4013e-45) {
    param_7 = param_6[3];
    param_5._0_4_ = param_6[5];
    fVar16 = param_6[7];
    fVar24 = *param_6;
    fVar15 = param_6[1];
    fVar26 = param_6[2];
    fVar27 = param_6[4];
    fVar23 = param_6[6];
    if (param_3 != 0) {
      lVar11 = (longlong)param_2 - (longlong)param_1;
      local_d0 = fVar16;
      do {
        fVar16 = *param_1;
        fVar20 = fVar28 + fVar2;
        fVar19 = local_res18 + fVar5;
        fVar28 = fVar28 + fVar8;
        fVar21 = fVar30 + fVar4;
        fVar30 = fVar30 + fVar9;
        fVar22 = fVar25 + fVar1;
        fVar17 = fVar22 * fVar16 + fVar24;
        fVar24 = (fVar20 * fVar16 - fVar21 * fVar17) + fVar15;
        fVar18 = fVar29 + fVar3;
        fVar29 = fVar29 + fVar6;
        fVar15 = fVar18 * fVar16 - fVar19 * fVar17;
        fVar16 = fVar22 * fVar17 + fVar26;
        fVar26 = (fVar20 * fVar17 - fVar21 * fVar16) + param_7;
        param_7 = fVar18 * fVar17 - fVar19 * fVar16;
        fVar17 = fVar22 * fVar16 + fVar27;
        fVar23 = fVar22 * fVar17 + fVar23;
        fVar27 = (fVar20 * fVar16 - fVar21 * fVar17) + param_5._0_4_;
        param_5._0_4_ = fVar18 * fVar16 - fVar19 * fVar17;
        *(float *)(lVar11 + (longlong)param_1) = fVar23;
        param_1 = param_1 + 1;
        fVar16 = fVar18 * fVar17 - fVar19 * fVar23;
        fVar23 = (fVar20 * fVar17 - fVar21 * fVar23) + local_d0;
        local_res18 = local_res18 + fVar10;
        param_3 = param_3 + -1;
        fVar25 = fVar25 + fVar7;
        local_d0 = fVar16;
      } while (param_3 != 0);
    }
    *param_6 = fVar24;
    param_6[1] = fVar15;
    param_6[2] = fVar26;
    param_6[3] = param_7;
    param_6[4] = fVar27;
    param_6[5] = param_5._0_4_;
    param_6[6] = fVar23;
    param_6[7] = fVar16;
  }
  else {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      lVar13 = 0;
      if (3 < lVar11) {
        fVar16 = fVar25 + fVar1;
        lVar12 = (lVar11 - 4U >> 2) + 1;
        pfVar14 = param_6 + 10;
        fVar24 = fVar28 + fVar2;
        fVar15 = fVar30 + fVar4;
        lVar13 = lVar12 * 4;
        fVar26 = fVar29 + fVar3;
        fVar27 = local_res18 + fVar5;
        do {
          fVar23 = *param_1;
          fVar17 = fVar16 * fVar23 + pfVar14[-10];
          pfVar14[-10] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[-9];
          pfVar14[-9] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + pfVar14[-8];
          pfVar14[-8] = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[-7];
          pfVar14[-7] = fVar26 * fVar17 - fVar27 * fVar23;
          fVar17 = fVar16 * fVar23 + pfVar14[-6];
          pfVar14[-6] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[-5];
          pfVar14[-5] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + pfVar14[-4];
          pfVar14[-4] = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[-3];
          pfVar14[-3] = fVar26 * fVar17 - fVar27 * fVar23;
          *param_2 = fVar23;
          fVar23 = param_1[1];
          fVar17 = fVar16 * fVar23 + pfVar14[-2];
          pfVar14[-2] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[-1];
          pfVar14[-1] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + *pfVar14;
          *pfVar14 = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[1];
          pfVar14[1] = fVar26 * fVar17 - fVar27 * fVar23;
          fVar17 = fVar16 * fVar23 + pfVar14[2];
          pfVar14[2] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[3];
          pfVar14[3] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + pfVar14[4];
          pfVar14[4] = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[5];
          pfVar14[5] = fVar26 * fVar17 - fVar27 * fVar23;
          param_2[1] = fVar23;
          fVar23 = param_1[2];
          fVar17 = fVar16 * fVar23 + pfVar14[6];
          pfVar14[6] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[7];
          pfVar14[7] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + pfVar14[8];
          pfVar14[8] = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[9];
          pfVar14[9] = fVar26 * fVar17 - fVar27 * fVar23;
          fVar17 = fVar16 * fVar23 + pfVar14[10];
          pfVar14[10] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[0xb];
          pfVar14[0xb] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + pfVar14[0xc];
          pfVar14[0xc] = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[0xd];
          pfVar14[0xd] = fVar26 * fVar17 - fVar27 * fVar23;
          param_2[2] = fVar23;
          fVar23 = param_1[3];
          fVar17 = fVar16 * fVar23 + pfVar14[0xe];
          pfVar14[0xe] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[0xf];
          pfVar14[0xf] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + pfVar14[0x10];
          pfVar14[0x10] = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[0x11];
          pfVar14[0x11] = fVar26 * fVar17 - fVar27 * fVar23;
          fVar17 = fVar16 * fVar23 + pfVar14[0x12];
          pfVar14[0x12] = (fVar24 * fVar23 - fVar15 * fVar17) + pfVar14[0x13];
          param_1 = param_1 + 4;
          pfVar14[0x13] = fVar26 * fVar23 - fVar27 * fVar17;
          fVar23 = fVar16 * fVar17 + pfVar14[0x14];
          pfVar14[0x14] = (fVar24 * fVar17 - fVar15 * fVar23) + pfVar14[0x15];
          pfVar14[0x15] = fVar26 * fVar17 - fVar27 * fVar23;
          pfVar14 = pfVar14 + 0x20;
          param_2[3] = fVar23;
          param_2 = param_2 + 4;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      if (lVar13 < lVar11) {
        fVar27 = local_res18 + fVar5;
        pfVar14 = param_6 + lVar13 * 8 + 2;
        fVar16 = fVar25 + fVar1;
        fVar24 = fVar28 + fVar2;
        fVar15 = fVar30 + fVar4;
        lVar13 = lVar11 - lVar13;
        fVar26 = fVar29 + fVar3;
        do {
          fVar23 = *param_1;
          param_1 = param_1 + 1;
          fVar18 = fVar16 * fVar23 + pfVar14[-2];
          pfVar14[-2] = (fVar24 * fVar23 - fVar15 * fVar18) + pfVar14[-1];
          fVar17 = fVar16 * fVar18 + *pfVar14;
          pfVar14[-1] = fVar26 * fVar23 - fVar27 * fVar18;
          *pfVar14 = (fVar24 * fVar18 - fVar15 * fVar17) + pfVar14[1];
          fVar19 = fVar16 * fVar17 + pfVar14[2];
          pfVar14[1] = fVar26 * fVar18 - fVar27 * fVar17;
          pfVar14[2] = (fVar24 * fVar17 - fVar15 * fVar19) + pfVar14[3];
          fVar23 = fVar16 * fVar19 + pfVar14[4];
          pfVar14[3] = fVar26 * fVar17 - fVar27 * fVar19;
          pfVar14[4] = (fVar24 * fVar19 - fVar15 * fVar23) + pfVar14[5];
          pfVar14[5] = fVar26 * fVar19 - fVar27 * fVar23;
          pfVar14 = pfVar14 + 8;
          *param_2 = fVar23;
          param_2 = param_2 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      fVar25 = fVar25 + fVar7;
      fVar28 = fVar28 + fVar8;
      local_res18 = local_res18 + fVar10;
      fVar29 = fVar29 + fVar6;
      fVar30 = fVar30 + fVar9;
    }
  }
  return;
}




/* fmod_dsp_multiband_eq_init @ 0x180879140 */

undefined8 fmod_dsp_multiband_eq_init(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if (lVar2 != 0) {
    plVar1 = (longlong *)(param_1 + 0x28);
    if (*(longlong *)(lVar2 + 0xb8) != 0) {
      (**(code **)(*plVar1 + 0x10))
                (*(longlong *)(lVar2 + 0xb8),0,
                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp");
    }
    if (*(longlong *)(lVar2 + 0x118) != 0) {
      (**(code **)(*plVar1 + 0x10))
                (*(longlong *)(lVar2 + 0x118),0,
                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp");
    }
    if (*(longlong *)(lVar2 + 0x178) != 0) {
      (**(code **)(*plVar1 + 0x10))
                (*(longlong *)(lVar2 + 0x178),0,
                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp");
    }
    if (*(longlong *)(lVar2 + 0x1d8) != 0) {
      (**(code **)(*plVar1 + 0x10))
                (*(longlong *)(lVar2 + 0x1d8),0,
                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp");
    }
    if (*(longlong *)(lVar2 + 0x238) != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x28) + 0x10))
                (*(longlong *)(lVar2 + 0x238),0,
                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp");
    }
    (**(code **)(*(longlong *)(param_1 + 0x28) + 0x10))
              (*(undefined8 *)(param_1 + 8),0,
               "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp");
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return 0;
}




/* FUN_180879250 @ 0x180879250 */

undefined8 FUN_180879250(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (*(void **)(lVar1 + 0xb8) != (void *)0x0) {
    memset(*(void **)(lVar1 + 0xb8),0,(longlong)(*(int *)(lVar1 + 0xb0) << 3) << 2);
  }
  *(undefined4 *)(lVar1 + 0xc0) = 0;
  if (*(void **)(lVar1 + 0x118) != (void *)0x0) {
    memset(*(void **)(lVar1 + 0x118),0,(longlong)(*(int *)(lVar1 + 0x110) << 3) << 2);
  }
  *(undefined4 *)(lVar1 + 0x120) = 0;
  if (*(void **)(lVar1 + 0x178) != (void *)0x0) {
    memset(*(void **)(lVar1 + 0x178),0,(longlong)(*(int *)(lVar1 + 0x170) << 3) << 2);
  }
  *(undefined4 *)(lVar1 + 0x180) = 0;
  if (*(void **)(lVar1 + 0x1d8) != (void *)0x0) {
    memset(*(void **)(lVar1 + 0x1d8),0,(longlong)(*(int *)(lVar1 + 0x1d0) << 3) << 2);
  }
  *(undefined4 *)(lVar1 + 0x1e0) = 0;
  if (*(void **)(lVar1 + 0x238) != (void *)0x0) {
    memset(*(void **)(lVar1 + 0x238),0,(longlong)(*(int *)(lVar1 + 0x230) << 3) << 2);
  }
  *(undefined4 *)(lVar1 + 0x240) = 0;
  return 0;
}




/* fmod_dsp_multiband_eq @ 0x180879490 */

undefined8 fmod_dsp_multiband_eq(longlong param_1,int param_2)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  code *pcVar8;
  int *piVar9;
  int *piVar10;
  longlong lVar11;
  float fVar12;
  
  fVar3 = DAT_180b26e1c;
  piVar10 = *(int **)(param_1 + 8);
  piVar9 = piVar10 + 0x2c;
  lVar11 = 0;
  do {
    if (*piVar9 != param_2) {
      *piVar9 = param_2;
      if (*(longlong *)(piVar9 + 2) != 0) {
        (**(code **)(*(longlong *)(param_1 + 0x28) + 0x10))
                  (*(longlong *)(piVar9 + 2),0,
                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp");
      }
      lVar5 = (*(code *)**(undefined8 **)(param_1 + 0x28))
                        (*piVar9 << 5,0,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_multiband_eq.cpp")
      ;
      *(longlong *)(piVar9 + 2) = lVar5;
      if (lVar5 == 0) {
        return 0x26;
      }
    }
    if (piVar9[4] != piVar10[4]) {
      if ((piVar9[4] == 0) || (piVar9[-0x10] != *piVar10)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      piVar9[4] = piVar10[4];
      piVar9[-0x10] = *piVar10;
      iVar4 = *piVar10;
      if ((iVar4 == 3) || (iVar4 == 6)) {
        iVar4 = FUN_180842160(0);
        pcVar8 = FUN_180878700;
        pcVar6 = FUN_1808d53a0;
LAB_1808795a2:
        if (iVar4 != 0) {
          pcVar8 = pcVar6;
        }
      }
      else {
        if ((iVar4 == 2) || (iVar4 == 5)) {
          iVar4 = FUN_180842160(0);
          pcVar8 = FUN_180878040;
          pcVar6 = FUN_1808d5350;
          goto LAB_1808795a2;
        }
        iVar4 = FUN_180842160(0);
        pcVar8 = FUN_180877b50;
        if (iVar4 != 0) {
          pcVar8 = FUN_1808d5300;
        }
      }
      *(code **)(piVar9 + -0x12) = pcVar8;
      uVar7 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x18))(param_1);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      pfVar1 = (float *)(piVar9 + -5);
      FUN_1808771b0(*piVar10,piVar10[1],0,piVar10[2],piVar10[3],pfVar1);
      if (bVar2) {
        *(undefined8 *)(piVar9 + -0xf) = *(undefined8 *)pfVar1;
        *(undefined8 *)(piVar9 + -0xd) = *(undefined8 *)(piVar9 + -3);
        piVar9[-0xb] = piVar9[-1];
        piVar9[-10] = 0;
        piVar9[-9] = 0;
        piVar9[-8] = 0;
        piVar9[-7] = 0;
        piVar9[-6] = 0;
      }
      else {
        uVar7 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x20))(param_1);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        fVar12 = fVar3 / 0.0;
        piVar9[-10] = (int)((*pfVar1 - (float)piVar9[-0xf]) * fVar12);
        piVar9[-9] = (int)(((float)piVar9[-4] - (float)piVar9[-0xe]) * fVar12);
        piVar9[-8] = (int)(((float)piVar9[-3] - (float)piVar9[-0xd]) * fVar12);
        piVar9[-7] = (int)(((float)piVar9[-2] - (float)piVar9[-0xc]) * fVar12);
        piVar9[-6] = (int)(((float)piVar9[-1] - (float)piVar9[-0xb]) * fVar12);
      }
    }
    lVar11 = lVar11 + 1;
    piVar10 = piVar10 + 5;
    piVar9 = piVar9 + 0x18;
    if (4 < lVar11) {
      return 0;
    }
  } while( true );
}




/* FUN_180879700 @ 0x180879700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_180879700(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d004) {
    _Init_thread_header(&DAT_180d1d004);
    if (DAT_180d1d004 == -1) {
      _DAT_180ced678 = PTR_s_Type_of_filter__affects_how_all_o_180ced598;
      _DAT_180ced680 = 0;
      _DAT_180ced688 = 0;
      _DAT_180ced690 = (undefined **)0x0;
      uRam0000000180ced698 = 0;
      _DAT_180ced6a0 = 0;
      uRam0000000180ced6a8 = 0;
      _Init_thread_footer(&DAT_180d1d004);
    }
  }
  _DAT_180ced690 = &PTR_s_Disabled_180ced5c0;
  _DAT_180ced680 = CONCAT44(0xc,_DAT_180ced680);
  _DAT_180ced688 = CONCAT44(DAT_180ced688_4,1);
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d008) {
    _Init_thread_header(&DAT_180d1d008);
    if (DAT_180d1d008 == -1) {
      _DAT_180ced6d8 = PTR_s_Significant_frequency_for_the_fi_180ced5a0;
      _DAT_180ced6e0 = 0;
      _DAT_180ced6e8 = 0;
      _DAT_180ced6f0 = 0;
      uRam0000000180ced6f8 = 0;
      _DAT_180ced700 = 0;
      uRam0000000180ced708 = 0;
      _Init_thread_footer(&DAT_180d1d008);
    }
  }
  _DAT_180ced6e8 = CONCAT44(DAT_180ced6e8_4,DAT_180ced630);
  _DAT_180ced6e0 = CONCAT44(DAT_180ced62c,DAT_180ced628);
  _DAT_180ced6f0 = _DAT_180ced6f0 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d00c) {
    _Init_thread_header(&DAT_180d1d00c);
    if (DAT_180d1d00c == -1) {
      _DAT_180ced738 = PTR_s_Quality_factor_180ced5a8;
      _DAT_180ced740 = 0;
      _DAT_180ced748 = 0;
      _DAT_180ced750 = 0;
      uRam0000000180ced758 = 0;
      _DAT_180ced760 = 0;
      uRam0000000180ced768 = 0;
      _Init_thread_footer(&DAT_180d1d00c);
    }
  }
  _DAT_180ced748 = CONCAT44(DAT_180ced748_4,DAT_180ced63c);
  _DAT_180ced740 = CONCAT44(DAT_180ced638,DAT_180ced634);
  _DAT_180ced750 = _DAT_180ced750 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d010) {
    _Init_thread_header(&DAT_180d1d010);
    if (DAT_180d1d010 == -1) {
      _DAT_180ced798 = PTR_s_Boost_or_attenuation__high_low_s_180ced5b0;
      _DAT_180ced7a0 = 0;
      _DAT_180ced7a8 = 0;
      _DAT_180ced7b0 = 0;
      uRam0000000180ced7b8 = 0;
      _DAT_180ced7c0 = 0;
      uRam0000000180ced7c8 = 0;
      _Init_thread_footer(&DAT_180d1d010);
    }
  }
  _DAT_180ced7a8 = CONCAT44(DAT_180ced7a8_4,DAT_180d1d000);
  _DAT_180ced7a0 = CONCAT44(DAT_180ced644,DAT_180ced640);
  _DAT_180ced7b0 = _DAT_180ced7b0 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d014) {
    _Init_thread_header(&DAT_180d1d014);
    if (DAT_180d1d014 == -1) {
      _DAT_180ced7f8 = PTR_s_Type_of_filter__affects_how_all_o_180ced598;
      _DAT_180ced800 = 0;
      _DAT_180ced804 = 0;
      uRam0000000180ced808 = 0;
      uRam0000000180ced80c = 0;
      _DAT_180ced810 = (undefined **)0x0;
      uRam0000000180ced818 = 0;
      _DAT_180ced820 = 0;
      uRam0000000180ced828 = 0;
      _Init_thread_footer(&DAT_180d1d014);
    }
  }
  _DAT_180ced810 = &PTR_s_Disabled_180ced5c0;
  _DAT_180ced804 = 0xc;
  uRam0000000180ced808 = 0;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d018) {
    _Init_thread_header(&DAT_180d1d018);
    if (DAT_180d1d018 == -1) {
      _DAT_180ced858 = PTR_s_Significant_frequency_for_the_fi_180ced5a0;
      _DAT_180ced860 = 0;
      _DAT_180ced868 = 0;
      _DAT_180ced870 = 0;
      uRam0000000180ced878 = 0;
      _DAT_180ced880 = 0;
      uRam0000000180ced888 = 0;
      _Init_thread_footer(&DAT_180d1d018);
    }
  }
  _DAT_180ced868 = CONCAT44(DAT_180ced868_4,DAT_180ced630);
  _DAT_180ced860 = CONCAT44(DAT_180ced62c,DAT_180ced628);
  _DAT_180ced870 = _DAT_180ced870 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d01c) {
    _Init_thread_header(&DAT_180d1d01c);
    if (DAT_180d1d01c == -1) {
      _DAT_180ced8b8 = PTR_s_Quality_factor_180ced5a8;
      _DAT_180ced8c0 = 0;
      _DAT_180ced8c8 = 0;
      _DAT_180ced8d0 = 0;
      uRam0000000180ced8d8 = 0;
      _DAT_180ced8e0 = 0;
      uRam0000000180ced8e8 = 0;
      _Init_thread_footer(&DAT_180d1d01c);
    }
  }
  _DAT_180ced8c8 = CONCAT44(DAT_180ced8c8_4,DAT_180ced63c);
  _DAT_180ced8c0 = CONCAT44(DAT_180ced638,DAT_180ced634);
  _DAT_180ced8d0 = _DAT_180ced8d0 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d020) {
    _Init_thread_header(&DAT_180d1d020);
    if (DAT_180d1d020 == -1) {
      _DAT_180ced918 = PTR_s_Boost_or_attenuation__high_low_s_180ced5b0;
      _DAT_180ced920 = 0;
      _DAT_180ced928 = 0;
      _DAT_180ced930 = 0;
      uRam0000000180ced938 = 0;
      _DAT_180ced940 = 0;
      uRam0000000180ced948 = 0;
      _Init_thread_footer(&DAT_180d1d020);
    }
  }
  _DAT_180ced928 = CONCAT44(DAT_180ced928_4,DAT_180d1d000);
  _DAT_180ced920 = CONCAT44(DAT_180ced644,DAT_180ced640);
  _DAT_180ced930 = _DAT_180ced930 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d024) {
    _Init_thread_header(&DAT_180d1d024);
    if (DAT_180d1d024 == -1) {
      _DAT_180ced978 = PTR_s_Type_of_filter__affects_how_all_o_180ced598;
      _DAT_180ced980 = 0;
      _DAT_180ced984 = 0;
      uRam0000000180ced988 = 0;
      uRam0000000180ced98c = 0;
      _DAT_180ced990 = (undefined **)0x0;
      uRam0000000180ced998 = 0;
      _DAT_180ced9a0 = 0;
      uRam0000000180ced9a8 = 0;
      _Init_thread_footer(&DAT_180d1d024);
    }
  }
  _DAT_180ced990 = &PTR_s_Disabled_180ced5c0;
  _DAT_180ced984 = 0xc;
  uRam0000000180ced988 = 0;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d028) {
    _Init_thread_header(&DAT_180d1d028);
    if (DAT_180d1d028 == -1) {
      _DAT_180ced9d8 = PTR_s_Significant_frequency_for_the_fi_180ced5a0;
      _DAT_180ced9e0 = 0;
      _DAT_180ced9e8 = 0;
      _DAT_180ced9f0 = 0;
      uRam0000000180ced9f8 = 0;
      _DAT_180ceda00 = 0;
      uRam0000000180ceda08 = 0;
      _Init_thread_footer(&DAT_180d1d028);
    }
  }
  _DAT_180ced9e8 = CONCAT44(DAT_180ced9e8_4,DAT_180ced630);
  _DAT_180ced9e0 = CONCAT44(DAT_180ced62c,DAT_180ced628);
  _DAT_180ced9f0 = _DAT_180ced9f0 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d02c) {
    _Init_thread_header(&DAT_180d1d02c);
    if (DAT_180d1d02c == -1) {
      _DAT_180ceda38 = PTR_s_Quality_factor_180ced5a8;
      _DAT_180ceda40 = 0;
      _DAT_180ceda48 = 0;
      _DAT_180ceda50 = 0;
      uRam0000000180ceda58 = 0;
      _DAT_180ceda60 = 0;
      uRam0000000180ceda68 = 0;
      _Init_thread_footer(&DAT_180d1d02c);
    }
  }
  _DAT_180ceda48 = CONCAT44(DAT_180ceda48_4,DAT_180ced63c);
  _DAT_180ceda40 = CONCAT44(DAT_180ced638,DAT_180ced634);
  _DAT_180ceda50 = _DAT_180ceda50 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d030) {
    _Init_thread_header(&DAT_180d1d030);
    if (DAT_180d1d030 == -1) {
      _DAT_180ceda98 = PTR_s_Boost_or_attenuation__high_low_s_180ced5b0;
      _DAT_180cedaa0 = 0;
      _DAT_180cedaa8 = 0;
      _DAT_180cedab0 = 0;
      uRam0000000180cedab8 = 0;
      _DAT_180cedac0 = 0;
      uRam0000000180cedac8 = 0;
      _Init_thread_footer(&DAT_180d1d030);
    }
  }
  _DAT_180cedaa8 = CONCAT44(DAT_180cedaa8_4,DAT_180d1d000);
  _DAT_180cedaa0 = CONCAT44(DAT_180ced644,DAT_180ced640);
  _DAT_180cedab0 = _DAT_180cedab0 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d034) {
    _Init_thread_header(&DAT_180d1d034);
    if (DAT_180d1d034 == -1) {
      _DAT_180cedaf8 = PTR_s_Type_of_filter__affects_how_all_o_180ced598;
      _DAT_180cedb00 = 0;
      _DAT_180cedb04 = 0;
      uRam0000000180cedb08 = 0;
      uRam0000000180cedb0c = 0;
      _DAT_180cedb10 = (undefined **)0x0;
      uRam0000000180cedb18 = 0;
      _DAT_180cedb20 = 0;
      uRam0000000180cedb28 = 0;
      _Init_thread_footer(&DAT_180d1d034);
    }
  }
  _DAT_180cedb10 = &PTR_s_Disabled_180ced5c0;
  _DAT_180cedb04 = 0xc;
  uRam0000000180cedb08 = 0;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d038) {
    _Init_thread_header(&DAT_180d1d038);
    if (DAT_180d1d038 == -1) {
      _DAT_180cedb58 = PTR_s_Significant_frequency_for_the_fi_180ced5a0;
      _DAT_180cedb60 = 0;
      _DAT_180cedb68 = 0;
      _DAT_180cedb70 = 0;
      uRam0000000180cedb78 = 0;
      _DAT_180cedb80 = 0;
      uRam0000000180cedb88 = 0;
      _Init_thread_footer(&DAT_180d1d038);
    }
  }
  _DAT_180cedb68 = CONCAT44(DAT_180cedb68_4,DAT_180ced630);
  _DAT_180cedb60 = CONCAT44(DAT_180ced62c,DAT_180ced628);
  _DAT_180cedb70 = _DAT_180cedb70 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d03c) {
    _Init_thread_header(&DAT_180d1d03c);
    if (DAT_180d1d03c == -1) {
      _DAT_180cedbb8 = PTR_s_Quality_factor_180ced5a8;
      _DAT_180cedbc0 = 0;
      _DAT_180cedbc8 = 0;
      _DAT_180cedbd0 = 0;
      uRam0000000180cedbd8 = 0;
      _DAT_180cedbe0 = 0;
      uRam0000000180cedbe8 = 0;
      _Init_thread_footer(&DAT_180d1d03c);
    }
  }
  _DAT_180cedbc8 = CONCAT44(DAT_180cedbc8_4,DAT_180ced63c);
  _DAT_180cedbc0 = CONCAT44(DAT_180ced638,DAT_180ced634);
  _DAT_180cedbd0 = _DAT_180cedbd0 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d040) {
    _Init_thread_header(&DAT_180d1d040);
    if (DAT_180d1d040 == -1) {
      _DAT_180cedc18 = PTR_s_Boost_or_attenuation__high_low_s_180ced5b0;
      _DAT_180cedc20 = 0;
      _DAT_180cedc28 = 0;
      _DAT_180cedc30 = 0;
      uRam0000000180cedc38 = 0;
      _DAT_180cedc40 = 0;
      uRam0000000180cedc48 = 0;
      _Init_thread_footer(&DAT_180d1d040);
    }
  }
  _DAT_180cedc28 = CONCAT44(DAT_180cedc28_4,DAT_180d1d000);
  _DAT_180cedc20 = CONCAT44(DAT_180ced644,DAT_180ced640);
  _DAT_180cedc30 = _DAT_180cedc30 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d044) {
    _Init_thread_header(&DAT_180d1d044);
    if (DAT_180d1d044 == -1) {
      _DAT_180cedc78 = PTR_s_Type_of_filter__affects_how_all_o_180ced598;
      _DAT_180cedc80 = 0;
      _DAT_180cedc84 = 0;
      uRam0000000180cedc88 = 0;
      uRam0000000180cedc8c = 0;
      _DAT_180cedc90 = (undefined **)0x0;
      uRam0000000180cedc98 = 0;
      _DAT_180cedca0 = 0;
      uRam0000000180cedca8 = 0;
      _Init_thread_footer(&DAT_180d1d044);
    }
  }
  _DAT_180cedc90 = &PTR_s_Disabled_180ced5c0;
  _DAT_180cedc84 = 0xc;
  uRam0000000180cedc88 = 0;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d048) {
    _Init_thread_header(&DAT_180d1d048);
    if (DAT_180d1d048 == -1) {
      _DAT_180cedcd8 = PTR_s_Significant_frequency_for_the_fi_180ced5a0;
      _DAT_180cedce0 = 0;
      _DAT_180cedce8 = 0;
      _DAT_180cedcf0 = 0;
      uRam0000000180cedcf8 = 0;
      _DAT_180cedd00 = 0;
      uRam0000000180cedd08 = 0;
      _Init_thread_footer(&DAT_180d1d048);
    }
  }
  _DAT_180cedce8 = CONCAT44(DAT_180cedce8_4,DAT_180ced630);
  _DAT_180cedce0 = CONCAT44(DAT_180ced62c,DAT_180ced628);
  _DAT_180cedcf0 = _DAT_180cedcf0 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d04c) {
    _Init_thread_header(&DAT_180d1d04c);
    if (DAT_180d1d04c == -1) {
      _DAT_180cedd38 = PTR_s_Quality_factor_180ced5a8;
      _DAT_180cedd40 = 0;
      _DAT_180cedd48 = 0;
      _DAT_180cedd50 = 0;
      uRam0000000180cedd58 = 0;
      _DAT_180cedd60 = 0;
      uRam0000000180cedd68 = 0;
      _Init_thread_footer(&DAT_180d1d04c);
    }
  }
  _DAT_180cedd48 = CONCAT44(DAT_180cedd48_4,DAT_180ced63c);
  _DAT_180cedd40 = CONCAT44(DAT_180ced638,DAT_180ced634);
  _DAT_180cedd50 = _DAT_180cedd50 & 0xffffffff00000000;
  if (*(int *)(lVar1 + 0x48) < DAT_180d1d050) {
    _Init_thread_header(&DAT_180d1d050);
    if (DAT_180d1d050 == -1) {
      _DAT_180cedd98 = PTR_s_Boost_or_attenuation__high_low_s_180ced5b0;
      _DAT_180cedda0 = 0;
      _DAT_180cedda8 = 0;
      _DAT_180ceddb0 = 0;
      uRam0000000180ceddb8 = 0;
      _DAT_180ceddc0 = 0;
      uRam0000000180ceddc8 = 0;
      _Init_thread_footer(&DAT_180d1d050);
    }
  }
  _DAT_180ceded8 = &PTR_DAT_180ceddd0;
  _DAT_180cedea0 = FUN_180877680;
  _DAT_180cedea8 = fmod_dsp_multiband_eq_init;
  _DAT_180cedeb0 = FUN_180879250;
  _DAT_180cedec0 = FUN_180877890;
  _DAT_180cedee0 = &LAB_180879340;
  _DAT_180cedee8 = &LAB_180879440;
  _DAT_180cedf00 = FUN_180877750;
  _DAT_180cedf08 = FUN_180877830;
  _DAT_180ceddb0 = _DAT_180ceddb0 & 0xffffffff00000000;
  _DAT_180cedda0 = CONCAT44(DAT_180ced644,DAT_180ced640);
  _DAT_180cedda8 = CONCAT44(DAT_180cedda8_4,DAT_180d1d000);
  _DAT_180ceded0 = 0x14;
  return &DAT_180cede70;
}




/* FUN_18087a2e0 @ 0x18087a2e0 */

undefined8 FUN_18087a2e0(longlong *param_1)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  float *pfVar6;
  longlong lVar7;
  float fVar8;
  
  fVar2 = DAT_180a3c430;
  lVar1 = *param_1;
  iVar5 = 0;
  pfVar6 = (float *)(lVar1 + 0x220);
  do {
    fVar8 = cosf((float)iVar5 * fVar2);
    iVar5 = iVar5 + 1;
    *pfVar6 = fVar8;
    pfVar6 = pfVar6 + 1;
  } while (iVar5 < 0x2000);
  lVar3 = *(longlong *)(lVar1 + 0xe8);
  iVar5 = 0;
  *(undefined4 *)(lVar1 + 0xc228) = 4;
  *(undefined8 *)(lVar1 + 0xc230) = 0;
  *(undefined4 *)(lVar1 + 0xc220) = 0x3f800000;
  if (0 < *(int *)(lVar3 + 0x60)) {
    lVar7 = 0;
    do {
      uVar4 = FUN_18083c670(lVar1,iVar5,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar3 + 0x68) + lVar7) + 0x38));
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar3 = *(longlong *)(lVar1 + 0xe8);
      iVar5 = iVar5 + 1;
      lVar7 = lVar7 + 8;
    } while (iVar5 < *(int *)(lVar3 + 0x60));
  }
  return 0;
}




/* pitchshift @ 0x18087a3b0 */

undefined8 pitchshift(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 0xc230);
  if (lVar2 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pitchshift.cpp",0x322,1);
    *(undefined8 *)(lVar1 + 0xc230) = 0;
  }
  return 0;
}




/* FUN_18087a400 @ 0x18087a400 */

undefined8 FUN_18087a400(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0xc230) == 0) {
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(lVar1 + 0xc23c)) {
    lVar2 = 0;
    do {
      FUN_18087ce90((longlong)iVar3 * 0x14048 + *(longlong *)(lVar1 + 0xc230));
      lVar2 = lVar2 + 0x14048;
      iVar3 = iVar3 + 1;
      *(longlong *)(*(longlong *)(lVar1 + 0xc230) + -0x10 + lVar2) = lVar1 + 0x220;
    } while (iVar3 < *(int *)(lVar1 + 0xc23c));
  }
  return 0;
}




/* FUN_18087a490 @ 0x18087a490 */

undefined8
FUN_18087a490(longlong *param_1,void *param_2,void *param_3,int param_4,int param_5,int *param_6)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_2 == (void *)0x0) {
    return 0;
  }
  lVar1 = *param_1;
  if ((*(int *)(lVar1 + 0xc23c) < param_5) || (*(longlong *)(lVar1 + 0xc230) == 0)) {
    memcpy(param_3,param_2,(ulonglong)(uint)(param_4 * *param_6) << 2);
  }
  else {
    iVar2 = 0;
    if (0 < param_5) {
      lVar3 = 0;
      do {
        *(undefined4 *)(*(longlong *)(lVar1 + 0xc230) + 0x14030 + lVar3) =
             *(undefined4 *)(lVar1 + 0xc224);
        *(undefined4 *)(*(longlong *)(lVar1 + 0xc230) + 0x14034 + lVar3) =
             *(undefined4 *)(lVar1 + 0xc240);
        FUN_18087cf80(*(longlong *)(lVar1 + 0xc230) + lVar3,*(undefined4 *)(lVar1 + 0xc220),param_4,
                      *(undefined4 *)(lVar1 + 0xc228),(float)*(int *)(lVar1 + 0xc238),param_2,
                      param_3,iVar2,param_5);
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 0x14048;
      } while (iVar2 < param_5);
    }
  }
  return 0;
}




/* parameter_180880e10 @ 0x18087a5d0 */

undefined8 parameter_180880e10(longlong *param_1,int param_2,float *param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    if (param_3 != (float *)0x0) {
      *param_3 = *(float *)(lVar1 + 0xc220);
    }
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,"%.02f",(double)*(float *)(lVar1 + 0xc220));
    }
  }
  else if (param_2 == 1) {
    if (param_3 != (float *)0x0) {
      *param_3 = (float)*(int *)(lVar1 + 0xc224);
    }
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,&DAT_180adebe8,*(undefined4 *)(lVar1 + 0xc224));
      return 0;
    }
  }
  else if (param_2 == 2) {
    if (param_3 != (float *)0x0) {
      *param_3 = (float)*(int *)(lVar1 + 0xc228);
    }
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,&DAT_180adebe8,*(undefined4 *)(lVar1 + 0xc228));
      return 0;
    }
  }
  else if (param_2 == 3) {
    if (param_3 != (float *)0x0) {
      *param_3 = (float)*(int *)(lVar1 + 0xc22c);
    }
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,&DAT_180adebe8,*(undefined4 *)(lVar1 + 0xc22c));
      return 0;
    }
  }
  return 0;
}




/* FUN_18087a700 @ 0x18087a700 */

void FUN_18087a700(undefined8 param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  
  DAT_180d27228 = 0;
  iVar16 = 1;
  iVar8 = 1;
  iVar17 = iVar8;
  if (8 < param_3) {
    do {
      param_3 = param_3 >> 1;
      lVar5 = 0;
      if (0 < iVar8) {
        do {
          (&DAT_180d27228)[iVar8 + lVar5] = (&DAT_180d27228)[lVar5] + param_3;
          lVar5 = lVar5 + 1;
        } while (lVar5 < iVar8);
      }
      iVar17 = iVar8 * 2;
      iVar9 = iVar8 * 0x10;
      iVar8 = iVar17;
    } while (iVar9 < param_3);
  }
  iVar8 = iVar17 * 2;
  lVar5 = (longlong)iVar17;
  if (iVar17 * 8 == param_3) {
    uVar15 = 0;
    if (0 < iVar17) {
      iVar16 = 0;
      piVar18 = &DAT_180d27228;
      do {
        if (0 < (int)uVar15) {
          uVar10 = (ulonglong)uVar15;
          iVar9 = 0;
          piVar11 = &DAT_180d27228;
          do {
            iVar12 = *piVar11;
            piVar11 = piVar11 + 1;
            lVar4 = (longlong)(iVar12 + iVar16);
            lVar6 = (longlong)(*piVar18 + iVar9);
            iVar14 = iVar12 + iVar16 + iVar17 * 4;
            iVar12 = *piVar18 + iVar9 + iVar8;
            iVar9 = iVar9 + 2;
            uVar1 = *(undefined4 *)(param_2 + 4 + lVar4 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar6 * 4);
            uVar3 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
            *(undefined4 *)(param_2 + lVar6 * 4) = *(undefined4 *)(param_2 + lVar4 * 4);
            *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar1;
            *(undefined4 *)(param_2 + lVar4 * 4) = uVar2;
            *(undefined4 *)(param_2 + 4 + lVar4 * 4) = uVar3;
            lVar4 = (longlong)iVar14;
            iVar14 = iVar14 + iVar17 * -2;
            lVar6 = (longlong)iVar12;
            iVar12 = iVar12 + iVar8;
            uVar1 = *(undefined4 *)(param_2 + 4 + lVar4 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar6 * 4);
            uVar3 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
            *(undefined4 *)(param_2 + lVar6 * 4) = *(undefined4 *)(param_2 + lVar4 * 4);
            *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar1;
            *(undefined4 *)(param_2 + lVar4 * 4) = uVar2;
            *(undefined4 *)(param_2 + 4 + lVar4 * 4) = uVar3;
            lVar4 = (longlong)iVar14;
            lVar6 = (longlong)iVar12;
            uVar1 = *(undefined4 *)(param_2 + 4 + lVar4 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar6 * 4);
            uVar3 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
            *(undefined4 *)(param_2 + lVar6 * 4) = *(undefined4 *)(param_2 + lVar4 * 4);
            *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar1;
            *(undefined4 *)(param_2 + lVar4 * 4) = uVar2;
            *(undefined4 *)(param_2 + 4 + lVar4 * 4) = uVar3;
            lVar6 = (longlong)(iVar12 + iVar8);
            lVar4 = (longlong)(iVar17 * 4 + iVar14);
            uVar1 = *(undefined4 *)(param_2 + lVar6 * 4);
            uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
            uVar3 = *(undefined4 *)(param_2 + lVar4 * 4);
            *(undefined4 *)(param_2 + 4 + lVar6 * 4) = *(undefined4 *)(param_2 + 4 + lVar4 * 4);
            *(undefined4 *)(param_2 + lVar6 * 4) = uVar3;
            *(undefined4 *)(param_2 + lVar4 * 4) = uVar1;
            *(undefined4 *)(param_2 + 4 + lVar4 * 4) = uVar2;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar9 = *piVar18;
        uVar15 = uVar15 + 1;
        piVar18 = piVar18 + 1;
        iVar9 = iVar9 + iVar16 + iVar8;
        iVar16 = iVar16 + 2;
        lVar6 = (longlong)iVar9;
        uVar1 = *(undefined4 *)(param_2 + lVar6 * 4);
        uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
        lVar4 = (longlong)(iVar9 + iVar8);
        uVar3 = *(undefined4 *)(param_2 + lVar4 * 4);
        *(undefined4 *)(param_2 + 4 + lVar6 * 4) = *(undefined4 *)(param_2 + 4 + lVar4 * 4);
        *(undefined4 *)(param_2 + lVar6 * 4) = uVar3;
        *(undefined4 *)(param_2 + lVar4 * 4) = uVar1;
        *(undefined4 *)(param_2 + 4 + lVar4 * 4) = uVar2;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  else if (1 < lVar5) {
    lVar5 = lVar5 + -1;
    piVar18 = &DAT_180d2722c;
    iVar17 = 2;
    do {
      iVar9 = 0;
      lVar4 = 0;
      if (3 < iVar16) {
        iVar12 = 0;
        uVar15 = (iVar16 - 4U >> 2) + 1;
        uVar10 = (ulonglong)uVar15;
        iVar9 = uVar15 * 4;
        do {
          iVar14 = *piVar18;
          iVar13 = (&DAT_180d27228)[lVar4];
          lVar7 = (longlong)(iVar14 + iVar12);
          lVar6 = (longlong)(iVar13 + iVar17);
          uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar7 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 4 + lVar7 * 4) = uVar3;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar2;
          lVar7 = (longlong)(iVar14 + iVar12 + iVar8);
          lVar6 = (longlong)(iVar13 + iVar17 + iVar8);
          uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar7 * 4);
          *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 4 + lVar7 * 4) = uVar2;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar3;
          iVar14 = *piVar18;
          iVar13 = (&DAT_180d2722c)[lVar4];
          lVar7 = (longlong)(iVar14 + iVar12);
          lVar6 = (longlong)(iVar13 + iVar17);
          uVar1 = *(undefined4 *)(param_2 + 8 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 0xc + lVar7 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          *(undefined4 *)(param_2 + 8 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 0xc + lVar7 * 4) = uVar3;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar2;
          lVar7 = (longlong)(iVar14 + iVar12 + 2 + iVar8);
          lVar6 = (longlong)(iVar13 + iVar17 + iVar8);
          uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar7 * 4);
          *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 4 + lVar7 * 4) = uVar2;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar3;
          iVar14 = (&DAT_180d27230)[lVar4];
          iVar13 = *piVar18 + 4 + iVar12;
          lVar7 = (longlong)iVar13;
          lVar6 = (longlong)(iVar14 + iVar17);
          uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar7 * 4);
          *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 4 + lVar7 * 4) = uVar2;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar3;
          lVar7 = (longlong)(iVar13 + iVar8);
          lVar6 = (longlong)(iVar14 + iVar17 + iVar8);
          uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar7 * 4);
          *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 4 + lVar7 * 4) = uVar2;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar3;
          iVar14 = (&DAT_180d27234)[lVar4];
          iVar13 = *piVar18 + 6 + iVar12;
          lVar7 = (longlong)iVar13;
          lVar4 = lVar4 + 4;
          lVar6 = (longlong)(iVar14 + iVar17);
          iVar12 = iVar12 + 8;
          uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar7 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 4 + lVar7 * 4) = uVar3;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar2;
          lVar7 = (longlong)(iVar13 + iVar8);
          lVar6 = (longlong)(iVar14 + iVar17 + iVar8);
          uVar1 = *(undefined4 *)(param_2 + lVar7 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar7 * 4);
          *(undefined4 *)(param_2 + lVar7 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
          *(undefined4 *)(param_2 + 4 + lVar7 * 4) = uVar2;
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar3;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      if (iVar9 < iVar16) {
        iVar12 = iVar9 * 2;
        uVar10 = (ulonglong)(uint)(iVar16 - iVar9);
        piVar11 = (int *)(&DAT_180d27220 + (lVar4 + 2) * 4);
        do {
          iVar9 = *piVar11;
          piVar11 = piVar11 + 1;
          lVar4 = (longlong)(iVar9 + iVar17);
          iVar14 = *piVar18 + iVar12;
          lVar6 = (longlong)iVar14;
          iVar12 = iVar12 + 2;
          uVar1 = *(undefined4 *)(param_2 + 4 + lVar4 * 4);
          uVar2 = *(undefined4 *)(param_2 + lVar6 * 4);
          uVar3 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          *(undefined4 *)(param_2 + lVar6 * 4) = *(undefined4 *)(param_2 + lVar4 * 4);
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = uVar1;
          *(undefined4 *)(param_2 + lVar4 * 4) = uVar2;
          *(undefined4 *)(param_2 + 4 + lVar4 * 4) = uVar3;
          lVar6 = (longlong)(iVar14 + iVar8);
          lVar4 = (longlong)(iVar9 + iVar17 + iVar8);
          uVar1 = *(undefined4 *)(param_2 + lVar6 * 4);
          uVar2 = *(undefined4 *)(param_2 + 4 + lVar6 * 4);
          uVar3 = *(undefined4 *)(param_2 + lVar4 * 4);
          *(undefined4 *)(param_2 + 4 + lVar6 * 4) = *(undefined4 *)(param_2 + 4 + lVar4 * 4);
          *(undefined4 *)(param_2 + lVar6 * 4) = uVar3;
          *(undefined4 *)(param_2 + lVar4 * 4) = uVar1;
          *(undefined4 *)(param_2 + 4 + lVar4 * 4) = uVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      iVar16 = iVar16 + 1;
      iVar17 = iVar17 + 2;
      piVar18 = piVar18 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




/* FUN_18087acc0 @ 0x18087acc0 */

void FUN_18087acc0(undefined8 param_1,longlong param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  
  DAT_180d27228 = 0;
  iVar18 = 1;
  iVar10 = 1;
  iVar19 = iVar10;
  if (8 < param_3) {
    do {
      param_3 = param_3 >> 1;
      lVar7 = 0;
      if (0 < iVar10) {
        do {
          (&DAT_180d27228)[iVar10 + lVar7] = (&DAT_180d27228)[lVar7] + param_3;
          lVar7 = lVar7 + 1;
        } while (lVar7 < iVar10);
      }
      iVar19 = iVar10 * 2;
      iVar11 = iVar10 * 0x10;
      iVar10 = iVar19;
    } while (iVar11 < param_3);
  }
  uVar5 = DAT_180b28980;
  iVar10 = iVar19 * 2;
  lVar7 = (longlong)iVar19;
  if (iVar19 * 8 == param_3) {
    uVar17 = 0;
    if (0 < iVar19) {
      piVar20 = &DAT_180d27228;
      iVar18 = 0;
      do {
        if (0 < (int)uVar17) {
          uVar12 = (ulonglong)uVar17;
          iVar11 = 0;
          piVar13 = &DAT_180d27228;
          do {
            iVar14 = *piVar13;
            piVar13 = piVar13 + 1;
            lVar6 = (longlong)(iVar14 + iVar18);
            lVar8 = (longlong)(*piVar20 + iVar11);
            iVar16 = iVar14 + iVar18 + iVar19 * 4;
            iVar14 = *piVar20 + iVar11 + iVar10;
            iVar11 = iVar11 + 2;
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar8 * 4);
            uVar4 = *(undefined4 *)(param_2 + lVar6 * 4);
            *(uint *)(param_2 + 4 + lVar8 * 4) = *(uint *)(param_2 + 4 + lVar6 * 4) ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar4;
            *(uint *)(param_2 + 4 + lVar6 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar6 * 4) = uVar2;
            lVar6 = (longlong)iVar16;
            iVar16 = iVar16 + iVar19 * -2;
            lVar8 = (longlong)iVar14;
            iVar14 = iVar14 + iVar10;
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar8 * 4);
            uVar4 = *(undefined4 *)(param_2 + lVar6 * 4);
            *(uint *)(param_2 + 4 + lVar8 * 4) = *(uint *)(param_2 + 4 + lVar6 * 4) ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar4;
            *(uint *)(param_2 + 4 + lVar6 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar6 * 4) = uVar2;
            lVar6 = (longlong)iVar16;
            lVar8 = (longlong)iVar14;
            uVar1 = *(uint *)(param_2 + 4 + lVar6 * 4);
            uVar3 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar8 * 4);
            *(undefined4 *)(param_2 + lVar8 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar1 ^ uVar5;
            *(uint *)(param_2 + 4 + lVar6 * 4) = uVar3 ^ uVar5;
            *(undefined4 *)(param_2 + lVar6 * 4) = uVar2;
            lVar8 = (longlong)(iVar14 + iVar10);
            lVar6 = (longlong)(iVar19 * 4 + iVar16);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar8 * 4);
            uVar4 = *(undefined4 *)(param_2 + lVar6 * 4);
            *(uint *)(param_2 + 4 + lVar8 * 4) = *(uint *)(param_2 + 4 + lVar6 * 4) ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar4;
            *(undefined4 *)(param_2 + lVar6 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar6 * 4) = uVar1 ^ uVar5;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        uVar17 = uVar17 + 1;
        iVar11 = *piVar20 + iVar18;
        piVar20 = piVar20 + 1;
        iVar18 = iVar18 + 2;
        *(uint *)(param_2 + 4 + (longlong)iVar11 * 4) =
             *(uint *)(param_2 + 4 + (longlong)iVar11 * 4) ^ uVar5;
        lVar8 = (longlong)(iVar11 + iVar10);
        iVar11 = iVar11 + iVar10 + iVar10;
        lVar6 = (longlong)iVar11;
        uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
        uVar3 = *(uint *)(param_2 + 4 + lVar6 * 4);
        uVar2 = *(undefined4 *)(param_2 + lVar8 * 4);
        *(undefined4 *)(param_2 + lVar8 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
        *(uint *)(param_2 + 4 + lVar8 * 4) = uVar3 ^ uVar5;
        *(undefined4 *)(param_2 + lVar6 * 4) = uVar2;
        *(uint *)(param_2 + 4 + lVar6 * 4) = uVar1 ^ uVar5;
        lVar6 = (longlong)(iVar11 + iVar10);
        *(uint *)(param_2 + 4 + lVar6 * 4) = *(uint *)(param_2 + 4 + lVar6 * 4) ^ uVar5;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  else {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) ^ DAT_180b28980;
    *(uint *)(param_2 + 4 + (longlong)iVar10 * 4) =
         *(uint *)(param_2 + 4 + (longlong)iVar10 * 4) ^ uVar5;
    if (1 < lVar7) {
      lVar7 = lVar7 + -1;
      piVar20 = &DAT_180d2722c;
      iVar19 = 2;
      do {
        iVar11 = 0;
        lVar6 = 0;
        if (3 < iVar18) {
          iVar14 = 0;
          uVar17 = (iVar18 - 4U >> 2) + 1;
          uVar12 = (ulonglong)uVar17;
          iVar11 = uVar17 * 4;
          do {
            iVar16 = (&DAT_180d27228)[lVar6];
            iVar15 = *piVar20;
            lVar8 = (longlong)(iVar16 + iVar19);
            lVar9 = (longlong)(iVar15 + iVar14);
            uVar17 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar9 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar9 * 4);
            *(undefined4 *)(param_2 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 4 + lVar9 * 4) = uVar17 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar1 ^ uVar5;
            lVar9 = (longlong)(iVar15 + iVar14 + iVar10);
            lVar8 = (longlong)(iVar16 + iVar19 + iVar10);
            uVar17 = *(uint *)(param_2 + 4 + lVar9 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar9 * 4);
            *(undefined4 *)(param_2 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 4 + lVar9 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar17 ^ uVar5;
            iVar16 = *piVar20;
            iVar15 = (&DAT_180d2722c)[lVar6];
            lVar9 = (longlong)(iVar16 + iVar14);
            lVar8 = (longlong)(iVar15 + iVar19);
            uVar17 = *(uint *)(param_2 + 0xc + lVar9 * 4);
            uVar2 = *(undefined4 *)(param_2 + 8 + lVar9 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            *(undefined4 *)(param_2 + 8 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 0xc + lVar9 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar17 ^ uVar5;
            lVar9 = (longlong)(iVar16 + iVar14 + 2 + iVar10);
            lVar8 = (longlong)(iVar15 + iVar19 + iVar10);
            uVar17 = *(uint *)(param_2 + 4 + lVar9 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar9 * 4);
            *(undefined4 *)(param_2 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 4 + lVar9 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar17 ^ uVar5;
            iVar16 = (&DAT_180d27230)[lVar6];
            iVar15 = *piVar20 + 4 + iVar14;
            lVar9 = (longlong)iVar15;
            lVar8 = (longlong)(iVar16 + iVar19);
            uVar2 = *(undefined4 *)(param_2 + lVar9 * 4);
            uVar17 = *(uint *)(param_2 + 4 + lVar9 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            *(undefined4 *)(param_2 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 4 + lVar9 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            lVar9 = (longlong)(iVar15 + iVar10);
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar17 ^ uVar5;
            uVar2 = *(undefined4 *)(param_2 + lVar9 * 4);
            uVar17 = *(uint *)(param_2 + 4 + lVar9 * 4);
            lVar8 = (longlong)(iVar16 + iVar19 + iVar10);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            *(undefined4 *)(param_2 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 4 + lVar9 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar17 ^ uVar5;
            iVar16 = (&DAT_180d27234)[lVar6];
            lVar6 = lVar6 + 4;
            lVar8 = (longlong)(iVar16 + iVar19);
            iVar15 = *piVar20 + 6 + iVar14;
            iVar14 = iVar14 + 8;
            lVar9 = (longlong)iVar15;
            uVar17 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar9 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar9 * 4);
            *(undefined4 *)(param_2 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 4 + lVar9 * 4) = uVar17 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar1 ^ uVar5;
            lVar9 = (longlong)(iVar15 + iVar10);
            lVar8 = (longlong)(iVar16 + iVar19 + iVar10);
            uVar17 = *(uint *)(param_2 + 4 + lVar9 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar9 * 4);
            *(undefined4 *)(param_2 + lVar9 * 4) = *(undefined4 *)(param_2 + lVar8 * 4);
            *(uint *)(param_2 + 4 + lVar9 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar17 ^ uVar5;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        if (iVar11 < iVar18) {
          iVar14 = iVar11 * 2;
          uVar12 = (ulonglong)(uint)(iVar18 - iVar11);
          piVar13 = (int *)(&DAT_180d27220 + (lVar6 + 2) * 4);
          do {
            iVar11 = *piVar13;
            piVar13 = piVar13 + 1;
            lVar6 = (longlong)(iVar11 + iVar19);
            iVar16 = *piVar20 + iVar14;
            lVar8 = (longlong)iVar16;
            iVar14 = iVar14 + 2;
            uVar17 = *(uint *)(param_2 + 4 + lVar6 * 4);
            uVar1 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar8 * 4);
            *(undefined4 *)(param_2 + lVar8 * 4) = *(undefined4 *)(param_2 + lVar6 * 4);
            *(uint *)(param_2 + 4 + lVar8 * 4) = uVar17 ^ uVar5;
            *(uint *)(param_2 + 4 + lVar6 * 4) = uVar1 ^ uVar5;
            *(undefined4 *)(param_2 + lVar6 * 4) = uVar2;
            lVar8 = (longlong)(iVar16 + iVar10);
            lVar6 = (longlong)(iVar11 + iVar19 + iVar10);
            uVar17 = *(uint *)(param_2 + 4 + lVar8 * 4);
            uVar2 = *(undefined4 *)(param_2 + lVar8 * 4);
            uVar4 = *(undefined4 *)(param_2 + lVar6 * 4);
            *(uint *)(param_2 + 4 + lVar8 * 4) = *(uint *)(param_2 + 4 + lVar6 * 4) ^ uVar5;
            *(undefined4 *)(param_2 + lVar8 * 4) = uVar4;
            *(undefined4 *)(param_2 + lVar6 * 4) = uVar2;
            *(uint *)(param_2 + 4 + lVar6 * 4) = uVar17 ^ uVar5;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        iVar18 = iVar18 + 1;
        iVar11 = *piVar20 + iVar19;
        piVar20 = piVar20 + 1;
        iVar19 = iVar19 + 2;
        lVar7 = lVar7 + -1;
        *(uint *)(param_2 + 4 + (longlong)iVar11 * 4) =
             *(uint *)(param_2 + 4 + (longlong)iVar11 * 4) ^ uVar5;
        *(uint *)(param_2 + 4 + (longlong)(iVar11 + iVar10) * 4) =
             *(uint *)(param_2 + 4 + (longlong)(iVar11 + iVar10) * 4) ^ uVar5;
      } while (lVar7 != 0);
    }
  }
  return;
}




/* FUN_18087b360 @ 0x18087b360 */

void FUN_18087b360(longlong param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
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
  
  fVar7 = param_2[4] - param_2[6];
  fVar5 = param_2[4] + param_2[6];
  fVar4 = param_2[5] + param_2[7];
  fVar6 = param_2[5] - param_2[7];
  fVar8 = param_2[1] + param_2[3];
  fVar12 = param_2[1] - param_2[3];
  fVar10 = *param_2 + param_2[2];
  fVar14 = *param_2 - param_2[2];
  param_2[1] = fVar4 + fVar8;
  param_2[5] = fVar8 - fVar4;
  *param_2 = fVar5 + fVar10;
  fVar8 = param_2[0xd] + param_2[0xf];
  fVar9 = param_2[0xd] - param_2[0xf];
  param_2[3] = fVar7 + fVar12;
  param_2[7] = fVar12 - fVar7;
  param_2[4] = fVar10 - fVar5;
  fVar15 = param_2[8] - param_2[10];
  fVar7 = param_2[8] + param_2[10];
  param_2[2] = fVar14 - fVar6;
  fVar5 = param_2[0xc] + param_2[0xe];
  fVar10 = param_2[0xc] - param_2[0xe];
  param_2[6] = fVar6 + fVar14;
  fVar4 = DAT_180d25228;
  fVar6 = param_2[9] + param_2[0xb];
  fVar12 = param_2[9] - param_2[0xb];
  param_2[8] = fVar5 + fVar7;
  param_2[0xd] = fVar7 - fVar5;
  param_2[0xc] = fVar8 - fVar6;
  fVar5 = fVar10 + fVar12;
  param_2[9] = fVar8 + fVar6;
  fVar8 = fVar15 - fVar9;
  fVar9 = fVar9 + fVar15;
  param_2[10] = (fVar8 - fVar5) * fVar4;
  param_2[0xb] = (fVar5 + fVar8) * fVar4;
  fVar10 = fVar10 - fVar12;
  iVar3 = 0x10;
  param_2[0xf] = (fVar10 + fVar9) * fVar4;
  param_2[0xe] = (fVar10 - fVar9) * fVar4;
  if (0x10 < *(int *)(param_1 + 0x14030) * 2) {
    pfVar2 = (float *)&DAT_180d25220;
    param_2 = param_2 + 0x14;
    pfVar1 = &DAT_180d25228;
    do {
      fVar4 = pfVar1[3];
      fVar8 = pfVar2[3];
      pfVar2 = pfVar2 + 2;
      fVar5 = pfVar1[2];
      fVar6 = *pfVar2;
      fVar9 = *param_2 + param_2[2];
      fVar12 = param_2[-4] + param_2[-2];
      fVar13 = param_2[-4] - param_2[-2];
      fVar15 = *param_2 - param_2[2];
      fVar17 = fVar5 - (fVar8 + fVar8) * fVar4;
      fVar18 = (fVar8 + fVar8) * fVar5 - fVar4;
      fVar10 = param_2[-1] + param_2[-3];
      fVar16 = param_2[-3] - param_2[-1];
      fVar7 = param_2[3] + param_2[1];
      fVar11 = param_2[1] - param_2[3];
      fVar14 = fVar12 - fVar9;
      param_2[-4] = fVar9 + fVar12;
      fVar12 = fVar10 - fVar7;
      fVar9 = fVar13 - fVar11;
      fVar11 = fVar11 + fVar13;
      param_2[-3] = fVar7 + fVar10;
      *param_2 = fVar6 * fVar14 - fVar8 * fVar12;
      param_2[1] = fVar6 * fVar12 + fVar8 * fVar14;
      fVar7 = fVar15 + fVar16;
      fVar16 = fVar16 - fVar15;
      param_2[-2] = fVar5 * fVar9 - fVar4 * fVar7;
      param_2[-1] = fVar4 * fVar9 + fVar5 * fVar7;
      param_2[2] = fVar17 * fVar11 - fVar18 * fVar16;
      param_2[3] = fVar17 * fVar16 + fVar18 * fVar11;
      fVar4 = pfVar1[4];
      fVar5 = pfVar1[5];
      fVar12 = param_2[6] + param_2[4];
      fVar13 = param_2[4] - param_2[6];
      fVar9 = param_2[10] + param_2[8];
      fVar15 = param_2[8] - param_2[10];
      iVar3 = iVar3 + 0x10;
      fVar17 = fVar4 - (fVar6 + fVar6) * fVar5;
      fVar10 = param_2[7] + param_2[5];
      fVar16 = param_2[5] - param_2[7];
      fVar18 = (fVar6 + fVar6) * fVar4 - fVar5;
      fVar7 = param_2[0xb] + param_2[9];
      fVar11 = param_2[9] - param_2[0xb];
      fVar14 = fVar12 - fVar9;
      param_2[4] = fVar9 + fVar12;
      fVar12 = fVar10 - fVar7;
      fVar9 = fVar13 - fVar11;
      fVar11 = fVar11 + fVar13;
      param_2[5] = fVar7 + fVar10;
      fVar7 = fVar15 + fVar16;
      fVar16 = fVar16 - fVar15;
      param_2[8] = (float)((uint)(fVar8 * fVar14) ^ DAT_180b28980) - fVar6 * fVar12;
      param_2[9] = fVar6 * fVar14 - fVar8 * fVar12;
      param_2[6] = fVar4 * fVar9 - fVar5 * fVar7;
      param_2[7] = fVar5 * fVar9 + fVar4 * fVar7;
      param_2[10] = fVar17 * fVar11 - fVar18 * fVar16;
      param_2[0xb] = fVar17 * fVar16 + fVar18 * fVar11;
      param_2 = param_2 + 0x10;
      pfVar1 = pfVar1 + 4;
    } while (iVar3 < *(int *)(param_1 + 0x14030) * 2);
  }
  return;
}




/* FUN_18087b870 @ 0x18087b870 */

void FUN_18087b870(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  float *pfVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  uVar7 = *(uint *)(param_1 + 0x14030);
  iVar5 = 2;
  if (8 < (int)(uVar7 * 2)) {
    FUN_18087b360();
    uVar7 = *(uint *)(param_1 + 0x14030);
    iVar5 = 8;
    if (0x20 < (int)(uVar7 * 2)) {
      iVar2 = 0x20;
      do {
        iVar5 = iVar2;
        FUN_18087bd20(param_1,param_2);
        uVar7 = *(uint *)(param_1 + 0x14030);
        iVar2 = iVar5 * 4;
      } while (iVar5 * 4 < (int)(uVar7 * 2));
    }
  }
  uVar1 = DAT_180b28980;
  lVar8 = (longlong)iVar5;
  if (((iVar5 * 2 ^ uVar7) & 0x7fffffff) == 0) {
    if (0 < iVar5) {
      pfVar4 = (float *)(param_2 + 4 + lVar8 * 4);
      uVar6 = (ulonglong)((iVar5 - 1U >> 1) + 1);
      do {
        fVar13 = (float)((uint)pfVar4[-lVar8] ^ uVar1) - *pfVar4;
        fVar15 = *pfVar4 - pfVar4[-lVar8];
        fVar10 = pfVar4[lVar8 * 2 + -1] + pfVar4[lVar8 + -1];
        fVar12 = pfVar4[lVar8 + -1] - pfVar4[lVar8 * 2 + -1];
        fVar9 = pfVar4[lVar8 * 2] + pfVar4[lVar8];
        fVar14 = pfVar4[-1 - lVar8] + pfVar4[-1];
        fVar16 = pfVar4[-1 - lVar8] - pfVar4[-1];
        fVar11 = pfVar4[lVar8] - pfVar4[lVar8 * 2];
        pfVar4[-lVar8] = fVar13 - fVar9;
        pfVar4[-1 - lVar8] = fVar10 + fVar14;
        pfVar4[lVar8 + -1] = fVar14 - fVar10;
        pfVar4[lVar8] = fVar9 + fVar13;
        *pfVar4 = fVar15 - fVar12;
        pfVar4[-1] = fVar16 - fVar11;
        pfVar4[lVar8 * 2 + -1] = fVar11 + fVar16;
        pfVar4[lVar8 * 2] = fVar12 + fVar15;
        pfVar4 = pfVar4 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      return;
    }
  }
  else if (0 < iVar5) {
    pfVar4 = (float *)(param_2 + 4 + lVar8 * 4);
    lVar3 = (lVar8 - 1U >> 1) + 1;
    do {
      fVar9 = pfVar4[-1 - lVar8];
      fVar10 = pfVar4[-1];
      fVar11 = pfVar4[-lVar8];
      fVar12 = *pfVar4;
      pfVar4[-1 - lVar8] = fVar9 + fVar10;
      pfVar4[-lVar8] = (float)((uint)fVar11 ^ uVar1) - *pfVar4;
      pfVar4[-1] = fVar9 - fVar10;
      *pfVar4 = fVar12 - fVar11;
      pfVar4 = pfVar4 + 2;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}




/* FUN_18087bae0 @ 0x18087bae0 */

void FUN_18087bae0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  float *pfVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar6 = *(uint *)(param_1 + 0x14030);
  iVar4 = 2;
  if (8 < (int)(uVar6 * 2)) {
    FUN_18087b360();
    uVar6 = *(uint *)(param_1 + 0x14030);
    iVar4 = 8;
    if (0x20 < (int)(uVar6 * 2)) {
      iVar1 = 0x20;
      do {
        iVar4 = iVar1;
        FUN_18087bd20(param_1,param_2);
        uVar6 = *(uint *)(param_1 + 0x14030);
        iVar1 = iVar4 * 4;
      } while (iVar4 * 4 < (int)(uVar6 * 2));
    }
  }
  lVar7 = (longlong)iVar4;
  if (((iVar4 * 2 ^ uVar6) & 0x7fffffff) == 0) {
    if (0 < iVar4) {
      pfVar3 = (float *)(param_2 + 4 + lVar7 * 4);
      uVar5 = (ulonglong)((iVar4 - 1U >> 1) + 1);
      do {
        fVar9 = pfVar3[lVar7 * 2 + -1] + pfVar3[lVar7 + -1];
        fVar11 = pfVar3[lVar7 + -1] - pfVar3[lVar7 * 2 + -1];
        fVar13 = pfVar3[-1 - lVar7] + pfVar3[-1];
        fVar15 = pfVar3[-1 - lVar7] - pfVar3[-1];
        fVar8 = pfVar3[lVar7 * 2] + pfVar3[lVar7];
        fVar12 = pfVar3[-lVar7] + *pfVar3;
        fVar14 = pfVar3[-lVar7] - *pfVar3;
        fVar10 = pfVar3[lVar7] - pfVar3[lVar7 * 2];
        pfVar3[-1 - lVar7] = fVar9 + fVar13;
        pfVar3[-lVar7] = fVar8 + fVar12;
        pfVar3[lVar7 + -1] = fVar13 - fVar9;
        pfVar3[lVar7] = fVar12 - fVar8;
        pfVar3[-1] = fVar15 - fVar10;
        *pfVar3 = fVar11 + fVar14;
        pfVar3[lVar7 * 2 + -1] = fVar10 + fVar15;
        pfVar3[lVar7 * 2] = fVar14 - fVar11;
        pfVar3 = pfVar3 + 2;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      return;
    }
  }
  else if (0 < iVar4) {
    pfVar3 = (float *)(param_2 + 4 + lVar7 * 4);
    lVar2 = (lVar7 - 1U >> 1) + 1;
    do {
      fVar8 = pfVar3[-1 - lVar7];
      fVar9 = pfVar3[-1];
      fVar10 = pfVar3[-lVar7];
      fVar11 = *pfVar3;
      pfVar3[-1 - lVar7] = fVar8 + fVar9;
      pfVar3[-lVar7] = fVar10 + *pfVar3;
      pfVar3[-1] = fVar8 - fVar9;
      *pfVar3 = fVar10 - fVar11;
      pfVar3 = pfVar3 + 2;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}




/* FUN_18087bd20 @ 0x18087bd20 */

void FUN_18087bd20(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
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
  
  lVar10 = (longlong)param_3;
  iVar9 = param_3 * 4;
  if (0 < param_3) {
    pfVar2 = (float *)(param_2 + 4 + lVar10 * 4);
    uVar8 = (ulonglong)((param_3 - 1U >> 1) + 1);
    do {
      fVar12 = pfVar2[lVar10 + -1] + pfVar2[lVar10 * 2 + -1];
      fVar21 = pfVar2[-1 - lVar10] + pfVar2[-1];
      fVar19 = pfVar2[-lVar10] + *pfVar2;
      fVar25 = pfVar2[-1 - lVar10] - pfVar2[-1];
      fVar16 = pfVar2[lVar10 + -1] - pfVar2[lVar10 * 2 + -1];
      fVar23 = pfVar2[-lVar10] - *pfVar2;
      fVar11 = pfVar2[lVar10 * 2] + pfVar2[lVar10];
      fVar13 = pfVar2[lVar10] - pfVar2[lVar10 * 2];
      pfVar2[-1 - lVar10] = fVar12 + fVar21;
      pfVar2[-lVar10] = fVar11 + fVar19;
      pfVar2[lVar10 + -1] = fVar21 - fVar12;
      pfVar2[lVar10] = fVar19 - fVar11;
      pfVar2[-1] = fVar25 - fVar13;
      *pfVar2 = fVar16 + fVar23;
      pfVar2[lVar10 * 2 + -1] = fVar13 + fVar25;
      pfVar2[lVar10 * 2] = fVar23 - fVar16;
      pfVar2 = pfVar2 + 2;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  fVar11 = DAT_180d25228;
  if (iVar9 < param_3 * 5) {
    pfVar2 = (float *)(param_2 + ((longlong)iVar9 + 1 + lVar10) * 4);
    uVar8 = (ulonglong)((param_3 - 1U >> 1) + 1);
    do {
      fVar13 = pfVar2[lVar10 + -1] - pfVar2[lVar10 * 2 + -1];
      fVar21 = pfVar2[-1] + pfVar2[-1 - lVar10];
      fVar26 = pfVar2[-1 - lVar10] - pfVar2[-1];
      fVar16 = pfVar2[lVar10 + -1] + pfVar2[lVar10 * 2 + -1];
      fVar12 = pfVar2[lVar10 * 2] + pfVar2[lVar10];
      fVar19 = pfVar2[-lVar10] + *pfVar2;
      fVar25 = pfVar2[-lVar10] - *pfVar2;
      fVar23 = pfVar2[lVar10] - pfVar2[lVar10 * 2];
      pfVar2[-1 - lVar10] = fVar16 + fVar21;
      pfVar2[-lVar10] = fVar12 + fVar19;
      pfVar2[lVar10 + -1] = fVar12 - fVar19;
      fVar12 = fVar26 - fVar23;
      pfVar2[lVar10] = fVar21 - fVar16;
      fVar23 = fVar23 + fVar26;
      fVar16 = fVar13 - fVar25;
      fVar13 = fVar13 + fVar25;
      pfVar2[-1] = (fVar12 - fVar13) * fVar11;
      *pfVar2 = (fVar13 + fVar12) * fVar11;
      pfVar2[lVar10 * 2 + -1] = (fVar16 - fVar23) * fVar11;
      pfVar2[lVar10 * 2] = (fVar16 + fVar23) * fVar11;
      pfVar2 = pfVar2 + 2;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  iVar1 = param_3 * 8;
  if (iVar1 < *(int *)(param_1 + 0x14030) * 2) {
    iVar7 = param_3 * 9;
    pfVar4 = (float *)&DAT_180d25220;
    lVar6 = (longlong)iVar1;
    pfVar2 = &DAT_180d25228;
    do {
      fVar11 = pfVar4[3];
      fVar12 = pfVar2[2];
      pfVar4 = pfVar4 + 2;
      fVar13 = pfVar2[3];
      fVar16 = *pfVar4;
      fVar19 = (fVar11 + fVar11) * fVar12 - fVar13;
      fVar21 = fVar12 - (fVar11 + fVar11) * fVar13;
      if (-param_3 + iVar7 < iVar7) {
        pfVar3 = (float *)(param_2 + (lVar10 + 1 + lVar6) * 4);
        uVar8 = (ulonglong)((param_3 - 1U >> 1) + 1);
        do {
          fVar25 = pfVar3[lVar10 + -1] + pfVar3[lVar10 * 2 + -1];
          fVar17 = pfVar3[-1] + pfVar3[-1 - lVar10];
          fVar24 = pfVar3[-1 - lVar10] - pfVar3[-1];
          fVar20 = pfVar3[lVar10 + -1] - pfVar3[lVar10 * 2 + -1];
          fVar23 = pfVar3[lVar10 * 2] + pfVar3[lVar10];
          fVar14 = pfVar3[-lVar10] + *pfVar3;
          fVar27 = pfVar3[-lVar10] - *pfVar3;
          fVar22 = pfVar3[lVar10] - pfVar3[lVar10 * 2];
          fVar18 = fVar17 - fVar25;
          fVar15 = fVar14 - fVar23;
          fVar26 = fVar20 + fVar27;
          pfVar3[-1 - lVar10] = fVar25 + fVar17;
          fVar27 = fVar27 - fVar20;
          pfVar3[-lVar10] = fVar23 + fVar14;
          fVar23 = fVar24 - fVar22;
          fVar22 = fVar22 + fVar24;
          pfVar3[lVar10 + -1] = fVar16 * fVar18 - fVar11 * fVar15;
          pfVar3[lVar10] = fVar16 * fVar15 + fVar11 * fVar18;
          pfVar3[-1] = fVar12 * fVar23 - fVar13 * fVar26;
          *pfVar3 = fVar13 * fVar23 + fVar12 * fVar26;
          pfVar3[lVar10 * 2 + -1] = fVar21 * fVar22 - fVar19 * fVar27;
          pfVar3[lVar10 * 2] = fVar21 * fVar27 + fVar19 * fVar22;
          pfVar3 = pfVar3 + 2;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      fVar12 = pfVar2[4];
      fVar13 = pfVar2[5];
      iVar5 = param_3 * 3 + iVar7;
      fVar19 = (fVar16 + fVar16) * fVar12 - fVar13;
      fVar21 = fVar12 - (fVar16 + fVar16) * fVar13;
      if (iVar5 < iVar7 + iVar9) {
        pfVar3 = (float *)(param_2 + ((longlong)iVar9 + 1 + lVar6 + lVar10) * 4);
        uVar8 = (ulonglong)((((iVar7 + iVar9) - iVar5) - 1U >> 1) + 1);
        do {
          fVar25 = pfVar3[lVar10 + -1] + pfVar3[lVar10 * 2 + -1];
          fVar17 = pfVar3[-1] + pfVar3[-1 - lVar10];
          fVar24 = pfVar3[-1 - lVar10] - pfVar3[-1];
          fVar20 = pfVar3[lVar10 + -1] - pfVar3[lVar10 * 2 + -1];
          fVar23 = pfVar3[lVar10 * 2] + pfVar3[lVar10];
          fVar14 = pfVar3[-lVar10] + *pfVar3;
          fVar27 = pfVar3[-lVar10] - *pfVar3;
          fVar22 = pfVar3[lVar10] - pfVar3[lVar10 * 2];
          fVar18 = fVar17 - fVar25;
          fVar15 = fVar14 - fVar23;
          fVar26 = fVar20 + fVar27;
          pfVar3[-1 - lVar10] = fVar25 + fVar17;
          fVar27 = fVar27 - fVar20;
          pfVar3[-lVar10] = fVar23 + fVar14;
          fVar23 = fVar24 - fVar22;
          fVar22 = fVar22 + fVar24;
          pfVar3[lVar10 + -1] = (float)((uint)(fVar11 * fVar18) ^ DAT_180b28980) - fVar16 * fVar15;
          pfVar3[lVar10] = fVar16 * fVar18 - fVar11 * fVar15;
          pfVar3[-1] = fVar12 * fVar23 - fVar13 * fVar26;
          *pfVar3 = fVar13 * fVar23 + fVar12 * fVar26;
          pfVar3[lVar10 * 2 + -1] = fVar21 * fVar22 - fVar19 * fVar27;
          pfVar3[lVar10 * 2] = fVar21 * fVar27 + fVar19 * fVar22;
          pfVar3 = pfVar3 + 2;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      iVar7 = iVar7 + iVar1;
      lVar6 = lVar6 + iVar1;
      pfVar2 = pfVar2 + 4;
    } while (-param_3 + iVar7 < *(int *)(param_1 + 0x14030) * 2);
  }
  return;
}




/* fmod_dsp_pitchshift_setparameter @ 0x18087c430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_dsp_pitchshift_setparameter(void)

{
  _DAT_180d1d0b4 = 0;
  _DAT_180d1d0bc = 0;
  _DAT_180d1d064 = 0;
  uRam0000000180d1d06c = 0;
  _DAT_180d1d060 = 0;
  _DAT_180d1d074 = 0;
  uRam0000000180d1d07c = 0;
  _DAT_180d1d084 = 0;
  _DAT_180d1d088 = 0;
  uRam0000000180d1d08c = 0;
  _DAT_180d1d090 = 0;
  _DAT_180d1d094 = 0;
  uRam0000000180d1d09c = 0;
  _DAT_180d1d0a4 = 0;
  uRam0000000180d1d0ac = 0;
  FUN_1808457a0(&DAT_180d1d064,"Pitch",0x10);
  FUN_1808457a0(&DAT_180d1d074,&DAT_180b26168,0x10);
  _DAT_180d1d090 = 0x3f000000;
  _DAT_180d1d088 = 0x80a3ecb0;
  uRam0000000180d1d08c = 1;
  _DAT_180d1d094 = 0x3f80000040000000;
  _DAT_180d1d114 = 0;
  _DAT_180d1d11c = 0;
  uRam0000000180d1d09c = CONCAT44(1,(undefined4)uRam0000000180d1d09c);
  _DAT_180d1d0c4 = 0;
  uRam0000000180d1d0cc = 0;
  _DAT_180d1d0c0 = 0;
  _DAT_180d1d0d4 = 0;
  uRam0000000180d1d0dc = 0;
  _DAT_180d1d0e4 = 0;
  _DAT_180d1d0e8 = 0;
  uRam0000000180d1d0ec = 0;
  _DAT_180d1d0f0 = 0;
  _DAT_180d1d0f4 = 0;
  uRam0000000180d1d0fc = 0;
  _DAT_180d1d104 = 0;
  uRam0000000180d1d10c = 0;
  FUN_1808457a0(&DAT_180d1d0c4,"FFT size",0x10);
  FUN_1808457a0(&DAT_180d1d0d4,&DAT_180a6d643,0x10);
  _DAT_180d1d0f0 = 0x43800000;
  _DAT_180d1d0e8 = 0x80a3ed40;
  uRam0000000180d1d0ec = 1;
  _DAT_180d1d0f4 = 0x4480000045800000;
  _DAT_180d1d174 = 0;
  _DAT_180d1d17c = 0;
  uRam0000000180d1d0fc = CONCAT44(1,(undefined4)uRam0000000180d1d0fc);
  _DAT_180d1d124 = 0;
  uRam0000000180d1d12c = 0;
  _DAT_180d1d120 = 0;
  _DAT_180d1d134 = 0;
  uRam0000000180d1d13c = 0;
  _DAT_180d1d144 = 0;
  _DAT_180d1d148 = 0;
  uRam0000000180d1d14c = 0;
  _DAT_180d1d150 = 0;
  _DAT_180d1d154 = 0;
  uRam0000000180d1d15c = 0;
  _DAT_180d1d164 = 0;
  uRam0000000180d1d16c = 0;
  FUN_1808457a0(&DAT_180d1d124,"Overlap",0x10);
  FUN_1808457a0(&DAT_180d1d134,&DAT_180a6d643,0x10);
  _DAT_180d1d150 = 0x3f800000;
  _DAT_180d1d148 = 0x80a3ee10;
  uRam0000000180d1d14c = 1;
  _DAT_180d1d1d4 = 0;
  _DAT_180d1d154 = 0x4080000042000000;
  uRam0000000180d1d15c = CONCAT44(1,(undefined4)uRam0000000180d1d15c);
  _DAT_180d1d184 = 0;
  uRam0000000180d1d18c = 0;
  _DAT_180d1d194 = 0;
  uRam0000000180d1d19c = 0;
  _DAT_180d1d1a4 = 0;
  _DAT_180d1d1a8 = 0;
  uRam0000000180d1d1ac = 0;
  _DAT_180d1d1b0 = 0;
  _DAT_180d1d1b4 = 0;
  uRam0000000180d1d1bc = 0;
  _DAT_180d1d1c4 = 0;
  uRam0000000180d1d1cc = 0;
  _DAT_180d1d1dc = 0;
  _DAT_180d1d180 = 0;
  FUN_1808457a0(&DAT_180d1d184,"Max channels",0x10);
  FUN_1808457a0(&DAT_180d1d194,"channels",0x10);
  _DAT_180d1d1b0 = 0;
  _DAT_180d1d1a8 = 0x80a3eec0;
  uRam0000000180d1d1ac = 1;
  _DAT_180d1d1e0 = &DAT_180cedf70;
  _DAT_180d1d1b4 = 0x41800000;
  uRam0000000180d1d1bc = CONCAT44(1,(undefined4)uRam0000000180d1d1bc);
  _DAT_180d1d1f8 = 0xd;
  _DAT_180d1d1f0 = 0xc248;
  return &DAT_180d1d1e0;
}




/* FUN_18087c6f0 @ 0x18087c6f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18087c6f0(longlong param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  uint *puVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  
  _DAT_180d25220 = 0x3f800000;
  lVar9 = (longlong)(param_2 >> 2);
  iVar12 = 2;
  _DAT_180d27224 = 1;
  fVar14 = DAT_180b26a64 / (float)(param_2 >> 2);
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x14038) + 0x4000);
  _DAT_180d27220 = param_2 >> 1;
  *(undefined4 *)(&DAT_180d25220 + lVar9 * 4) = uVar1;
  *(undefined4 *)(&DAT_180d25224 + lVar9 * 4) = uVar1;
  uVar5 = DAT_180b28980;
  fVar4 = DAT_180b26b00;
  fVar3 = DAT_180a320ec;
  if (2 < lVar9) {
    lVar10 = 2;
    puVar11 = (uint *)(&DAT_180d25220 + (((longlong)param_2 >> 1) + -2) * 4);
    do {
      fVar13 = (float)iVar12 * fVar14;
      uVar6 = (uint)(fVar13 * fVar3);
      if ((int)uVar6 < 0) {
        uVar6 = -uVar6;
      }
      uVar6 = uVar6 & 0x7fff;
      uVar8 = (ulonglong)uVar6;
      uVar7 = uVar6 >> 0xd;
      if (uVar7 == 0) {
        uVar6 = *(uint *)(*(longlong *)(param_1 + 0x14038) + uVar8 * 4);
      }
      else if (uVar7 == 1) {
        uVar6 = *(uint *)(*(longlong *)(param_1 + 0x14038) + (0x3fff - (ulonglong)uVar6) * 4) ^
                uVar5;
      }
      else if (uVar7 == 2) {
        uVar6 = *(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar8 * 4) ^ uVar5;
      }
      else if (uVar7 == 3) {
        uVar6 = *(uint *)(*(longlong *)(param_1 + 0x14038) + (0x7fff - uVar8) * 4);
      }
      else {
        uVar6 = 0;
      }
      uVar7 = (uint)((fVar13 - fVar4) * fVar3);
      if ((int)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      uVar7 = uVar7 & 0x7fff;
      uVar8 = (ulonglong)uVar7;
      uVar2 = uVar7 >> 0xd;
      if (uVar2 == 0) {
        uVar7 = *(uint *)(*(longlong *)(param_1 + 0x14038) + uVar8 * 4);
      }
      else if (uVar2 == 1) {
        uVar7 = *(uint *)(*(longlong *)(param_1 + 0x14038) + (0x3fff - (ulonglong)uVar7) * 4) ^
                uVar5;
      }
      else if (uVar2 == 2) {
        uVar7 = *(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar8 * 4) ^ uVar5;
      }
      else if (uVar2 == 3) {
        uVar7 = *(uint *)(*(longlong *)(param_1 + 0x14038) + (0x7fff - uVar8) * 4);
      }
      else {
        uVar7 = 0;
      }
      *(uint *)(&DAT_180d25220 + lVar10 * 4) = uVar6;
      iVar12 = iVar12 + 2;
      *(uint *)(&DAT_180d25224 + lVar10 * 4) = uVar7;
      lVar10 = lVar10 + 2;
      *puVar11 = uVar7;
      puVar11[1] = uVar6;
      puVar11 = puVar11 + -2;
    } while (lVar10 < lVar9);
  }
  FUN_18087a700(param_1,&DAT_180d25220,param_2 >> 1);
  return;
}




/* dsp_pitchshift_process @ 0x18087c910 */

undefined * dsp_pitchshift_process(longlong param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  undefined *puVar9;
  uint uVar10;
  undefined *puVar11;
  undefined *puVar12;
  int iVar13;
  undefined *puVar14;
  longlong *plVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  float *pfVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined *puVar19;
  
  lVar3 = *(longlong *)(param_1 + 0xa8);
  iVar7 = *(int *)(param_1 + 0xc224);
  iVar16 = *(int *)(param_1 + 0xc228);
  iVar2 = *(int *)(param_1 + 0xc23c);
  fVar1 = *(float *)(param_1 + 0xc220);
  bVar21 = false;
  if (param_2 == 0) {
    *(float *)(param_1 + 0xc220) = param_3;
    if (param_3 == 0.0) {
      *(undefined4 *)(param_1 + 0xc220) = 0x3f800000;
    }
  }
  else if (param_2 == 1) {
    if (param_3 <= DAT_180b274cc) {
      iVar13 = 0x100;
      do {
        if (param_3 <= (float)iVar13) goto LAB_18087c9de;
        iVar13 = iVar13 * 2;
      } while (iVar13 < 0x1001);
    }
    else {
      iVar13 = 0x1000;
LAB_18087c9de:
      if (iVar7 != iVar13) {
        bVar21 = lVar3 != 0;
        if (bVar21) {
          FUN_18081cf20(lVar3);
        }
        *(int *)(param_1 + 0xc224) = iVar13;
      }
    }
  }
  else if (param_2 == 2) {
    if (iVar16 != 4) {
      bVar21 = lVar3 != 0;
      if (bVar21) {
        FUN_18081cf20(lVar3);
      }
      *(undefined4 *)(param_1 + 0xc228) = 4;
    }
  }
  else if (param_2 == 3) {
    *(int *)(param_1 + 0xc22c) = (int)param_3;
  }
  if ((undefined4 *)(param_1 + 0xc238) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc238) = *(undefined4 *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  }
  iVar13 = *(int *)(param_1 + 0xc22c);
  if (iVar13 == 0) {
    iVar13 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d4);
  }
  if (iVar13 != iVar2) {
    if ((lVar3 != 0) && (!bVar21)) {
      bVar21 = true;
      FUN_18081cf20(lVar3);
    }
    *(int *)(param_1 + 0xc23c) = iVar13;
  }
  if (iVar7 != *(int *)(param_1 + 0xc224)) {
    if (*(longlong *)(param_1 + 0xc230) != 0) {
      FUN_18087c6f0();
      goto LAB_18087cac4;
    }
LAB_18087caf4:
    puVar12 = (undefined *)0x1e;
    goto LAB_18087ce2f;
  }
LAB_18087cac4:
  fVar5 = DAT_180b26e1c;
  iVar13 = *(int *)(param_1 + 0xc224);
  puVar12 = (undefined *)0x0;
  if ((iVar7 != iVar13) || (iVar16 != *(int *)(param_1 + 0xc228))) {
    bVar6 = false;
    bVar4 = false;
    if (*(longlong *)(param_1 + 0xc230) == 0) goto LAB_18087caf4;
    if ((iVar13 == 0x100) || (iVar13 == 0x200)) {
LAB_18087cb35:
      bVar4 = bVar6;
      puVar9 = &DAT_180cee050;
      puVar11 = (undefined *)0x201;
    }
    else {
      if (iVar13 == 0x400) {
        bVar6 = true;
        goto LAB_18087cb35;
      }
      if ((iVar13 == 0x800) || (puVar9 = puVar12, puVar11 = puVar12, iVar13 == 0x1000))
      goto LAB_18087cb35;
    }
    uVar18 = (int)puVar11 * 2;
    fVar26 = (float)(int)(uVar18 - 2);
    if (0 < iVar13) {
      pfVar17 = (float *)(param_1 + 0x8220);
      fVar25 = DAT_180b26e1c /
               SQRT((float)*(int *)(param_1 + 0xc228) * (float)iVar13 * DAT_180b26b00);
      pfVar20 = (float *)(puVar9 + ((ulonglong)uVar18 - 2) * 4);
      puVar14 = puVar12;
      puVar19 = puVar12;
      do {
        if (bVar4) {
          if ((longlong)puVar14 < (longlong)puVar11) {
            fVar23 = *(float *)(puVar9 + (-0x8220 - param_1) + (longlong)pfVar17);
          }
          else {
            fVar23 = *pfVar20;
          }
        }
        else {
          fVar23 = (float)(int)puVar19 * (fVar26 / (float)iVar13);
          fVar24 = (float)((int)puVar11 + -1);
          fVar22 = fVar23;
          if (fVar24 < fVar23) {
            fVar22 = fVar26 - fVar23;
          }
          iVar16 = (int)fVar22;
          iVar7 = -1;
          if (fVar23 <= fVar24) {
            iVar7 = 1;
          }
          fVar23 = *(float *)(puVar9 + (longlong)iVar16 * 4);
          if (((float)iVar16 != fVar22) && (-1 < iVar7 + iVar16)) {
            fVar23 = (*(float *)(puVar9 + (longlong)(iVar7 + iVar16) * 4) - fVar23) *
                     (fVar22 - (float)iVar16) + fVar23;
          }
        }
        uVar18 = (int)puVar19 + 1;
        puVar19 = (undefined *)(ulonglong)uVar18;
        puVar14 = puVar14 + 1;
        pfVar20 = pfVar20 + -1;
        *pfVar17 = fVar25 * fVar23;
        pfVar17 = pfVar17 + 1;
      } while ((int)uVar18 < *(int *)(param_1 + 0xc224));
    }
    if (0 < *(int *)(param_1 + 0xc23c)) {
      puVar11 = puVar12;
      puVar9 = puVar12;
      do {
        puVar9 = puVar9 + 0x14048;
        uVar18 = (int)puVar11 + 1;
        puVar11 = (undefined *)(ulonglong)uVar18;
        *(longlong *)(puVar9 + *(longlong *)(param_1 + 0xc230) + -0x28) = param_1 + 0x8220;
      } while ((int)uVar18 < *(int *)(param_1 + 0xc23c));
    }
    FUN_180839820(param_1);
  }
  plVar15 = (longlong *)(param_1 + 0xc230);
  iVar7 = *(int *)(param_1 + 0xc23c);
  if (iVar7 == iVar2) {
    if (*plVar15 == 0) goto LAB_18087cd15;
  }
  else {
    if (*plVar15 != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar15,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pitchshift.cpp",0x893,1
                   );
    }
LAB_18087cd15:
    lVar8 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          *(int *)(param_1 + 0xc23c) * 0x14048,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_pitchshift.cpp",
                          0x896,0,0,1);
    *plVar15 = lVar8;
    if (lVar8 == 0) {
      puVar12 = (undefined *)0x26;
      goto LAB_18087ce2f;
    }
    iVar7 = *(int *)(param_1 + 0xc23c);
    if (0 < iVar7) {
      puVar11 = puVar12;
      puVar9 = puVar12;
      do {
        FUN_18087ce90((longlong)(int)puVar11 * 0x14048 + *plVar15);
        puVar9 = puVar9 + 0x14048;
        uVar18 = (int)puVar11 + 1;
        puVar11 = (undefined *)(ulonglong)uVar18;
        *(longlong *)(puVar9 + *plVar15 + -0x28) = param_1 + 0x8220;
        *(longlong *)(puVar9 + *plVar15 + -0x10) = param_1 + 0x220;
        iVar7 = *(int *)(param_1 + 0xc23c);
      } while ((int)uVar18 < iVar7);
    }
  }
  if (0 < iVar7) {
    puVar9 = puVar12;
    puVar11 = puVar12;
    do {
      *(float *)(puVar9 + *(longlong *)(param_1 + 0xc230) + 0x1402c) =
           (fVar5 / fVar1) * *(float *)(param_1 + 0xc220);
      if (fVar1 != *(float *)(param_1 + 0xc220)) {
        puVar9[*(longlong *)(param_1 + 0xc230) + 0x14040] = 1;
      }
      uVar18 = (int)puVar11 + 1;
      puVar11 = (undefined *)(ulonglong)uVar18;
      puVar9 = puVar9 + 0x14048;
    } while ((int)uVar18 < *(int *)(param_1 + 0xc23c));
  }
  uVar18 = *(uint *)(param_1 + 0xc224);
  *(undefined4 *)(param_1 + 0xc240) = 0;
  puVar9 = puVar12;
  if (1 < (int)uVar18) {
    do {
      uVar18 = uVar18 >> 1;
      uVar10 = (int)puVar9 + 1;
      puVar9 = (undefined *)(ulonglong)uVar10;
    } while (1 < uVar18);
    *(uint *)(param_1 + 0xc240) = uVar10;
  }
LAB_18087ce2f:
  if ((bVar21) && (lVar3 != 0)) {
    FUN_18081cf60(lVar3);
  }
  return puVar12;
}




/* FUN_18087ce90 @ 0x18087ce90 */

void FUN_18087ce90(void *param_1)

{
  memset(param_1,0,0x4000);
  memset((void *)((longlong)param_1 + 0x4000),0,0x4000);
  memset((void *)((longlong)param_1 + 0x8000),0,0x2010);
  memset((void *)((longlong)param_1 + 0xa010),0,0x2010);
  memset((void *)((longlong)param_1 + 0xc020),0,0x8000);
  memset(&DAT_180d1d220,0,0x8000);
  memset(&DAT_180d2f330,0,0x4000);
  memset(&DAT_180d33330,0,0x4000);
  memset(&DAT_180d27330,0,0x4000);
  memset(&DAT_180d2b330,0,0x4000);
  *(undefined4 *)((longlong)param_1 + 0x14028) = 0;
  *(undefined1 *)((longlong)param_1 + 0x14040) = 0;
  return;
}




/* FUN_18087cf80 @ 0x18087cf80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18087cf80(longlong param_1,float param_2,uint param_3,int param_4,float param_5,
                  longlong param_6,longlong param_7,uint param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  float *pfVar17;
  undefined4 *puVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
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
  uint uVar37;
  float fVar38;
  int local_138;
  int local_12c;
  
  fVar30 = DAT_180b271fc;
  uVar22 = (ulonglong)(int)param_8;
  uVar20 = (ulonglong)(int)param_9;
  uVar3 = (ulonglong)param_3;
  puVar4 = (uint *)(uVar22 * 4 + param_6);
  fVar32 = 0.0;
  iVar12 = 0;
  if (3 < (int)param_3) {
    uVar1 = (param_3 - 4 >> 2) + 1;
    uVar15 = (ulonglong)uVar1;
    iVar12 = uVar1 * 4;
    do {
      uVar1 = *puVar4;
      puVar5 = puVar4 + uVar20;
      puVar6 = puVar5 + uVar20;
      puVar4 = puVar6 + uVar20 + uVar20;
      fVar32 = fVar32 + (float)(uVar1 & DAT_180b28950) + (float)(*puVar5 & DAT_180b28950) +
               (float)(*puVar6 & DAT_180b28950) + (float)(puVar6[uVar20] & DAT_180b28950);
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  if (iVar12 < (int)param_3) {
    uVar15 = (ulonglong)(param_3 - iVar12);
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + uVar20;
      fVar32 = fVar32 + (float)(uVar1 & DAT_180b28950);
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  if (DAT_180b268a0 <= fVar32) {
    iVar12 = *(int *)(param_1 + 0x14030);
    uVar1 = iVar12 / 2;
    uVar15 = (ulonglong)(int)uVar1;
    iVar2 = iVar12 / param_4;
    lVar16 = (longlong)iVar2;
    uVar10 = iVar12 - iVar2;
    uVar3 = (ulonglong)uVar10;
    param_5 = (DAT_180b26e1c / (float)iVar12) * param_5;
    fVar32 = (float)iVar2 * (DAT_180b26e1c / (float)iVar12) * DAT_180b271fc;
    if (*(int *)(param_1 + 0x14028) == 0) {
      *(uint *)(param_1 + 0x14028) = uVar10;
    }
    if (*(char *)(param_1 + 0x14040) != '\0') {
      memset((void *)(param_1 + 0x8000),0,0x2010);
      memset((void *)(param_1 + 0xa010),0,0x2010);
      uVar20 = (ulonglong)param_9;
      uVar22 = (ulonglong)param_8;
      *(undefined1 *)(param_1 + 0x14040) = 0;
    }
    local_12c = 0;
    uVar23 = uVar15;
    fVar31 = DAT_180b26a9c;
    fVar35 = DAT_180a320ec;
    fVar29 = DAT_180b27104;
    fVar36 = DAT_180b2770c;
    uVar37 = DAT_180b28980;
    fVar38 = DAT_180b26c6c;
    if (0 < (int)param_3) {
      do {
        lVar8 = (longlong)(local_12c * (int)uVar20 + (int)uVar22);
        *(undefined4 *)(param_1 + (longlong)*(int *)(param_1 + 0x14028) * 4) =
             *(undefined4 *)(param_6 + lVar8 * 4);
        *(undefined4 *)(param_7 + lVar8 * 4) =
             *(undefined4 *)
              (param_1 + 0x4000 + (longlong)(*(int *)(param_1 + 0x14028) - (int)uVar3) * 4);
        *(int *)(param_1 + 0x14028) = *(int *)(param_1 + 0x14028) + 1;
        iVar12 = *(int *)(param_1 + 0x14030);
        if (iVar12 <= *(int *)(param_1 + 0x14028)) {
          *(int *)(param_1 + 0x14028) = (int)uVar3;
          uVar3 = 0;
          if (0 < iVar12) {
            uVar20 = uVar3;
            puVar7 = &DAT_180d1d224;
            uVar22 = uVar3;
            do {
              fVar24 = *(float *)(uVar20 + param_1);
              uVar14 = (int)uVar22 + 1;
              uVar22 = (ulonglong)uVar14;
              fVar33 = *(float *)(uVar20 + *(longlong *)(param_1 + 0x14020));
              *puVar7 = 0;
              puVar7[-1] = fVar24 * fVar33;
              iVar12 = *(int *)(param_1 + 0x14030);
              uVar20 = uVar20 + 4;
              puVar7 = puVar7 + 2;
            } while ((int)uVar14 < iVar12);
          }
          FUN_18087acc0(param_1,&DAT_180d1d220,iVar12 * 2);
          FUN_18087b870(param_1);
          fVar24 = (float)param_4 * param_5 * fVar31;
          uVar14 = (uint)uVar23;
          if (-1 < (longlong)uVar15) {
            local_138 = 2;
            pfVar17 = (float *)(param_1 + 0x8008);
            do {
              fVar28 = DAT_180b276c8;
              fVar30 = (float)(&DAT_180d1d230)[uVar3 * 2];
              fVar31 = (float)(&DAT_180d1d224)[uVar3 * 2];
              fVar29 = (float)(&DAT_180d1d228)[uVar3 * 2];
              fVar35 = (float)(&DAT_180d1d220)[uVar3 * 2];
              fVar36 = (float)(&DAT_180d1d22c)[uVar3 * 2];
              fVar38 = (float)(&DAT_180d1d234)[uVar3 * 2];
              fVar33 = (float)(&DAT_180d1d23c)[uVar3 * 2];
              fVar34 = (float)(&DAT_180d1d238)[uVar3 * 2];
              fVar25 = DAT_180b26f54;
              if ((0.0 < fVar31) || (fVar25 = DAT_180b276c8, fVar31 != 0.0)) {
                if (fVar35 != 0.0) {
                  fVar25 = atan2f(fVar31,fVar35);
                }
              }
              else {
                fVar25 = 0.0;
              }
              fVar26 = DAT_180b26f54;
              if ((0.0 < fVar36) || (fVar26 = fVar28, fVar36 != 0.0)) {
                if (fVar29 != 0.0) {
                  fVar26 = atan2f(fVar36,fVar29);
                }
              }
              else {
                fVar26 = 0.0;
              }
              fVar27 = DAT_180b26f54;
              if ((0.0 < fVar38) || (fVar27 = fVar28, fVar38 != 0.0)) {
                if (fVar30 != 0.0) {
                  fVar27 = atan2f(fVar38,fVar30);
                }
              }
              else {
                fVar27 = 0.0;
              }
              fVar28 = DAT_180b26f54;
              if ((0.0 < fVar33) || (fVar28 = DAT_180b276c8, fVar33 != 0.0)) {
                if (fVar34 != 0.0) {
                  fVar28 = atan2f(fVar33,fVar34);
                }
              }
              else {
                fVar28 = 0.0;
              }
              fVar29 = SQRT(fVar36 * fVar36 + fVar29 * fVar29);
              iVar12 = local_138 + 1;
              fVar31 = SQRT(fVar31 * fVar31 + fVar35 * fVar35);
              *(float *)((longlong)pfVar17 + (0x180d2b328 - param_1)) = fVar31 + fVar31;
              *(float *)((0x180d2b32c - param_1) + (longlong)pfVar17) = fVar29 + fVar29;
              fVar30 = SQRT(fVar38 * fVar38 + fVar30 * fVar30);
              *(float *)(((longlong)&DAT_180d2b330 - param_1) + (longlong)pfVar17) = fVar30 + fVar30
              ;
              fVar30 = SQRT(fVar33 * fVar33 + fVar34 * fVar34);
              *(float *)((longlong)pfVar17 + ((longlong)&DAT_180d2b334 - param_1)) = fVar30 + fVar30
              ;
              fVar30 = *pfVar17;
              fVar35 = fVar25 - ((float)(local_138 + -2) * fVar32 + pfVar17[-2]);
              fVar31 = pfVar17[1];
              pfVar17[-2] = fVar25;
              fVar36 = fVar26 - ((float)(local_138 + -1) * fVar32 + pfVar17[-1]);
              pfVar17[-1] = fVar26;
              *pfVar17 = fVar27;
              fVar27 = fVar27 - ((float)local_138 * fVar32 + fVar30);
              pfVar17[1] = fVar28;
              fVar29 = DAT_180b27104;
              fVar28 = fVar28 - ((float)iVar12 * fVar32 + fVar31);
              uVar14 = (uint)(fVar35 * DAT_180a3ced8);
              uVar11 = (uint)(fVar36 * DAT_180a3ced8);
              uVar19 = (uint)(fVar27 * DAT_180a3ced8);
              uVar21 = (uint)(fVar28 * DAT_180a3ced8);
              uVar37 = uVar14 & 1;
              if ((int)uVar14 < 0) {
                uVar37 = -(uVar14 & 1);
              }
              *(float *)((0x180d27328 - param_1) + (longlong)pfVar17) =
                   (fVar35 - (float)(int)(uVar37 + uVar14) * DAT_180b27104) * fVar24 +
                   (float)(local_138 + -2) * param_5;
              uVar37 = uVar11 & 1;
              if ((int)uVar11 < 0) {
                uVar37 = -(uVar11 & 1);
              }
              uVar14 = uVar19 & 1;
              if ((int)uVar19 < 0) {
                uVar14 = -(uVar19 & 1);
              }
              *(float *)((0x180d2732c - param_1) + (longlong)pfVar17) =
                   (fVar36 - (float)(int)(uVar37 + uVar11) * fVar29) * fVar24 +
                   (float)(local_138 + -1) * param_5;
              *(float *)(((longlong)&DAT_180d27330 - param_1) + (longlong)pfVar17) =
                   (fVar27 - (float)(int)(uVar14 + uVar19) * fVar29) * fVar24 +
                   (float)local_138 * param_5;
              uVar37 = uVar21 & 1;
              if ((int)uVar21 < 0) {
                uVar37 = -(uVar21 & 1);
              }
              local_138 = local_138 + 4;
              uVar3 = uVar3 + 4;
              *(float *)(((longlong)&DAT_180d27334 - param_1) + (longlong)pfVar17) =
                   (fVar28 - (float)(int)(uVar37 + uVar21) * fVar29) * fVar24 +
                   (float)iVar12 * param_5;
              pfVar17 = pfVar17 + 4;
              fVar31 = DAT_180b26a9c;
              fVar30 = DAT_180b271fc;
              fVar35 = DAT_180a320ec;
              fVar36 = DAT_180b2770c;
              uVar14 = uVar1;
              uVar37 = DAT_180b28980;
              fVar38 = DAT_180b26c6c;
            } while ((longlong)uVar3 <= (longlong)uVar15);
          }
          uVar3 = 0;
          memset(&DAT_180d2b330,0,(longlong)*(int *)(param_1 + 0x14030) << 2);
          memset(&DAT_180d27330,0,(longlong)*(int *)(param_1 + 0x14030) << 2);
          if ((longlong)uVar15 < 0) {
LAB_18087da2a:
            if (-1 < (longlong)uVar15) goto LAB_18087da44;
          }
          else {
            uVar20 = uVar3;
            if (2 < (longlong)uVar15) {
              iVar12 = 2;
              do {
                iVar2 = (int)((float)(int)uVar20 * param_2 + fVar38);
                if (iVar2 <= (int)uVar14) {
                  lVar8 = (longlong)iVar2;
                  *(float *)(&DAT_180d27330 + lVar8 * 4) = param_2 * (float)(&DAT_180d2f330)[uVar3];
                  *(float *)(&DAT_180d2b330 + lVar8 * 4) =
                       (float)(&DAT_180d33330)[uVar3] + *(float *)(&DAT_180d2b330 + lVar8 * 4);
                }
                iVar2 = (int)((float)(iVar12 + -1) * param_2 + fVar38);
                if (iVar2 <= (int)uVar14) {
                  lVar8 = (longlong)iVar2;
                  *(float *)(&DAT_180d27330 + lVar8 * 4) = param_2 * (float)(&DAT_180d2f334)[uVar3];
                  *(float *)(&DAT_180d2b330 + lVar8 * 4) =
                       (float)(&DAT_180d33334)[uVar3] + *(float *)(&DAT_180d2b330 + lVar8 * 4);
                }
                iVar2 = (int)((float)iVar12 * param_2 + fVar38);
                if (iVar2 <= (int)uVar14) {
                  lVar8 = (longlong)iVar2;
                  *(float *)(&DAT_180d27330 + lVar8 * 4) = param_2 * (float)(&DAT_180d2f338)[uVar3];
                  *(float *)(&DAT_180d2b330 + lVar8 * 4) =
                       (float)(&DAT_180d33338)[uVar3] + *(float *)(&DAT_180d2b330 + lVar8 * 4);
                }
                iVar2 = (int)((float)(iVar12 + 1) * param_2 + fVar38);
                if (iVar2 <= (int)uVar14) {
                  lVar8 = (longlong)iVar2;
                  *(float *)(&DAT_180d27330 + lVar8 * 4) = param_2 * (float)(&DAT_180d2f33c)[uVar3];
                  *(float *)(&DAT_180d2b330 + lVar8 * 4) =
                       (float)(&DAT_180d3333c)[uVar3] + *(float *)(&DAT_180d2b330 + lVar8 * 4);
                }
                uVar20 = (ulonglong)((int)uVar20 + 4);
                iVar12 = iVar12 + 4;
                uVar3 = uVar3 + 4;
              } while ((longlong)uVar3 <= (longlong)(uVar15 - 3));
              if ((longlong)uVar15 < (longlong)uVar3) goto LAB_18087da2a;
            }
            do {
              iVar12 = (int)((float)(int)uVar20 * param_2 + fVar38);
              if (iVar12 <= (int)uVar14) {
                lVar8 = (longlong)iVar12;
                *(float *)(&DAT_180d27330 + lVar8 * 4) = param_2 * (float)(&DAT_180d2f330)[uVar3];
                *(float *)(&DAT_180d2b330 + lVar8 * 4) =
                     (float)(&DAT_180d33330)[uVar3] + *(float *)(&DAT_180d2b330 + lVar8 * 4);
              }
              uVar3 = uVar3 + 1;
              uVar20 = (ulonglong)((int)uVar20 + 1);
            } while ((longlong)uVar3 <= (longlong)uVar15);
LAB_18087da44:
            fVar38 = fVar30 / (float)param_4;
            fVar24 = DAT_180b26e1c / param_5;
            pfVar13 = (float *)&DAT_180d1d22c;
            pfVar17 = (float *)(param_1 + 0xa014);
            iVar12 = 2;
            uVar3 = uVar15 + 4 >> 2;
            do {
              fVar33 = (fVar24 * *(float *)((longlong)pfVar17 + (0x180d1d31c - param_1)) -
                       (float)(iVar12 + -2)) * fVar38 + (float)(iVar12 + -2) * fVar32 + pfVar17[-1];
              pfVar17[-1] = fVar33;
              fVar34 = (fVar24 * *(float *)((0x180d1d320 - param_1) + (longlong)pfVar17) -
                       (float)(iVar12 + -1)) * fVar38 + (float)(iVar12 + -1) * fVar32 + *pfVar17;
              *pfVar17 = fVar34;
              fVar28 = (fVar24 * *(float *)((0x180d1d324 - param_1) + (longlong)pfVar17) -
                       (float)iVar12) * fVar38 + (float)iVar12 * fVar32 + pfVar17[1];
              pfVar17[1] = fVar28;
              fVar25 = (fVar24 * *(float *)((longlong)pfVar17 + (0x180d1d328 - param_1)) -
                       (float)(iVar12 + 1)) * fVar38 + (float)(iVar12 + 1) * fVar32 + pfVar17[2];
              pfVar17[2] = fVar25;
              if ((fVar29 < fVar33) || (fVar33 < fVar36)) {
                fVar33 = fVar33 - (float)(int)(fVar33 * fVar31) * fVar30;
                pfVar17[-1] = fVar33;
              }
              if ((fVar29 < fVar34) || (fVar34 < fVar36)) {
                fVar34 = fVar34 - (float)(int)(fVar34 * fVar31) * fVar30;
                *pfVar17 = fVar34;
              }
              if ((fVar29 < fVar28) || (fVar28 < fVar36)) {
                fVar28 = fVar28 - (float)(int)(fVar28 * fVar31) * fVar30;
                pfVar17[1] = fVar28;
              }
              if ((fVar29 < fVar25) || (fVar25 < fVar36)) {
                fVar25 = fVar25 - (float)(int)(fVar25 * fVar31) * fVar30;
                pfVar17[2] = fVar25;
              }
              fVar25 = fVar25 * fVar31;
              uVar14 = (uint)(fVar33 * fVar31 * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar14 >> 0xd == 0) {
LAB_18087dca2:
                fVar26 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar26 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar26 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087dca2;
                }
                fVar26 = 0.0;
              }
              fVar27 = fVar33 * fVar31 - DAT_180b26b00;
              fVar33 = *(float *)((0x180d2131c - param_1) + (longlong)pfVar17);
              pfVar13[-3] = fVar33 * fVar26;
              uVar14 = (uint)(fVar27 * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar14 >> 0xd == 0) {
LAB_18087dd44:
                fVar26 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar26 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar26 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087dd44;
                }
                fVar26 = 0.0;
              }
              pfVar13[-2] = fVar33 * fVar26;
              fVar33 = DAT_180b26b00;
              uVar14 = (uint)(fVar34 * fVar31 * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar14 >> 0xd == 0) {
LAB_18087ddd1:
                fVar26 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar26 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar26 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087ddd1;
                }
                fVar26 = 0.0;
              }
              fVar27 = *(float *)((longlong)pfVar17 + (0x180d21320 - param_1));
              fVar34 = fVar34 * fVar31 - DAT_180b26b00;
              pfVar13[-1] = fVar27 * fVar26;
              uVar14 = (uint)(fVar34 * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar14 >> 0xd == 0) {
LAB_18087de76:
                fVar34 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar34 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar34 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087de76;
                }
                fVar34 = 0.0;
              }
              *pfVar13 = fVar27 * fVar34;
              uVar14 = (uint)(fVar28 * fVar31 * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar14 >> 0xd == 0) {
LAB_18087df02:
                fVar34 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar34 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar34 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087df02;
                }
                fVar34 = 0.0;
              }
              fVar26 = *(float *)((longlong)pfVar17 + (0x180d21324 - param_1));
              pfVar13[1] = fVar26 * fVar34;
              uVar14 = (uint)((fVar28 * fVar31 - fVar33) * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar14 >> 0xd == 0) {
LAB_18087dfa0:
                fVar31 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar31 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar31 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087dfa0;
                }
                fVar31 = 0.0;
              }
              pfVar13[2] = fVar26 * fVar31;
              uVar14 = (uint)(fVar25 * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar14 >> 0xd == 0) {
LAB_18087e02d:
                fVar31 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar31 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar31 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087e02d;
                }
                fVar31 = 0.0;
              }
              fVar34 = *(float *)((longlong)pfVar17 + (0x180d21328 - param_1));
              pfVar13[3] = fVar34 * fVar31;
              fVar31 = DAT_180b26a9c;
              uVar14 = (uint)((fVar25 - fVar33) * fVar35);
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0x7fff;
              uVar20 = (ulonglong)uVar14;
              uVar11 = uVar14 >> 0xd;
              if (uVar11 == 0) {
LAB_18087e0cb:
                fVar33 = *(float *)(*(longlong *)(param_1 + 0x14038) + uVar20 * 4);
              }
              else if (uVar11 == 1) {
                fVar33 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) +
                                          (0x3fff - (ulonglong)uVar14) * 4) ^ uVar37);
              }
              else if (uVar11 == 2) {
                fVar33 = (float)(*(uint *)(*(longlong *)(param_1 + 0x14038) + -0x10000 + uVar20 * 4)
                                ^ uVar37);
              }
              else {
                if (uVar11 == 3) {
                  uVar20 = 0x7fff - uVar20;
                  goto LAB_18087e0cb;
                }
                fVar33 = 0.0;
              }
              iVar12 = iVar12 + 4;
              pfVar17 = pfVar17 + 4;
              pfVar13[4] = fVar34 * fVar33;
              pfVar13 = pfVar13 + 8;
              uVar3 = uVar3 - 1;
            } while (uVar3 != 0);
          }
          pfVar17 = (float *)&DAT_180d1d220;
          memset(&DAT_180d1d220 + (*(int *)(param_1 + 0x14030) + 2),0,
                 (longlong)(*(int *)(param_1 + 0x14030) + -2) << 2);
          FUN_18087a700(param_1,&DAT_180d1d220);
          FUN_18087bae0(param_1,&DAT_180d1d220);
          iVar12 = 0;
          if (0 < *(int *)(param_1 + 0x14030)) {
            pfVar13 = (float *)(param_1 + 0xc020);
            do {
              iVar12 = iVar12 + 1;
              fVar31 = *pfVar17;
              pfVar17 = pfVar17 + 2;
              *pfVar13 = *(float *)((longlong)pfVar13 +
                                   (-0xc020 - param_1) + *(longlong *)(param_1 + 0x14020)) * fVar31
                         + *pfVar13;
              pfVar13 = pfVar13 + 1;
            } while (iVar12 < *(int *)(param_1 + 0x14030));
          }
          lVar8 = 0;
          if (3 < lVar16) {
            puVar7 = (undefined4 *)(param_1 + 0x4000);
            lVar9 = (lVar16 - 4U >> 2) + 1;
            lVar8 = lVar9 * 4;
            do {
              *puVar7 = puVar7[0x2008];
              puVar7[1] = puVar7[0x2009];
              puVar7[2] = puVar7[0x200a];
              puVar7[3] = puVar7[0x200b];
              puVar7 = puVar7 + 4;
              lVar9 = lVar9 + -1;
            } while (lVar9 != 0);
          }
          if (lVar8 < lVar16) {
            puVar7 = (undefined4 *)(param_1 + (lVar8 + 0x3008) * 4);
            puVar18 = (undefined4 *)(param_1 + (lVar8 + 0x1000) * 4);
            for (lVar9 = lVar16 - lVar8; lVar9 != 0; lVar9 = lVar9 + -1) {
              *puVar18 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar18 = puVar18 + 1;
            }
          }
          uVar20 = (ulonglong)(int)uVar10;
          memmove((void *)(param_1 + 0xc020),(void *)(lVar16 * 4 + 0xc020U + param_1),uVar20 * 4);
          memset((void *)(param_1 + (uVar20 + 0x3008) * 4),0,lVar16 * 4);
          lVar8 = 0;
          uVar3 = uVar20;
          if (3 < (longlong)uVar20) {
            puVar7 = (undefined4 *)(param_1 + (lVar16 + 2) * 4);
            lVar9 = (uVar20 - 4 >> 2) + 1;
            lVar8 = lVar9 * 4;
            do {
              puVar7[-2 - lVar16] = puVar7[-2];
              puVar7[-1 - lVar16] = puVar7[-1];
              puVar7[-lVar16] = *puVar7;
              puVar7[1 - lVar16] = puVar7[1];
              puVar7 = puVar7 + 4;
              lVar9 = lVar9 + -1;
            } while (lVar9 != 0);
            uVar3 = (ulonglong)uVar10;
          }
          if (lVar8 < (longlong)uVar20) {
            puVar7 = (undefined4 *)(param_1 + lVar8 * 4);
            lVar8 = uVar20 - lVar8;
            do {
              *puVar7 = puVar7[lVar16];
              puVar7 = puVar7 + 1;
              lVar8 = lVar8 + -1;
            } while (lVar8 != 0);
          }
          uVar22 = (ulonglong)param_8;
          uVar20 = (ulonglong)param_9;
          uVar23 = (ulonglong)uVar1;
          fVar31 = DAT_180b26a9c;
          fVar38 = DAT_180b26c6c;
        }
        local_12c = local_12c + 1;
      } while (local_12c < (int)param_3);
    }
  }
  else {
    puVar7 = (undefined4 *)(param_7 + uVar22 * 4);
    if (0 < (int)param_3) {
      do {
        *puVar7 = 0;
        puVar7 = puVar7 + uVar20;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return;
}




/* FUN_18087e420 @ 0x18087e420 */

undefined8 FUN_18087e420(longlong *param_1)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = DAT_180a3b368;
  lVar3 = *param_1;
  fVar6 = 0.0;
  fVar5 = *(float *)(lVar3 + 0x25f0);
  iVar2 = *(int *)(*(longlong *)(lVar3 + 0xa8) + 0x6d0);
  *(float *)(lVar3 + 0x25a0) = fVar5;
  *(float *)(lVar3 + 0x25e4) = (float)iVar2;
  if (fVar1 < fVar5) {
    fVar5 = powf(DAT_180b27244,fVar5 * DAT_180b269d0);
  }
  else {
    fVar5 = 0.0;
  }
  fVar4 = DAT_180a3b368;
  fVar1 = *(float *)(lVar3 + 0x25f4);
  *(undefined4 *)(lVar3 + 0x25b0) = 0;
  *(float *)(lVar3 + 0x25a4) = fVar5;
  *(float *)(lVar3 + 0x25b4) = fVar1;
  if (fVar4 < fVar1) {
    fVar5 = powf(DAT_180b27244,fVar1 * DAT_180b269d0);
  }
  else {
    fVar5 = 0.0;
  }
  fVar4 = DAT_180a3b368;
  fVar1 = *(float *)(lVar3 + 0x25f8);
  *(undefined4 *)(lVar3 + 0x25c4) = 0;
  *(float *)(lVar3 + 0x25b8) = fVar5;
  *(float *)(lVar3 + 0x25c8) = fVar1;
  if (fVar4 < fVar1) {
    fVar6 = powf(DAT_180b27244,fVar1 * DAT_180b269d0);
  }
  *(undefined4 *)(lVar3 + 0x25dc) = *(undefined4 *)(lVar3 + 0x25fc);
  *(undefined4 *)(lVar3 + 0x25e0) = *(undefined4 *)(lVar3 + 0x2600);
  *(undefined4 *)(lVar3 + 0x25ec) = *(undefined4 *)(lVar3 + 0x2604);
  *(float *)(lVar3 + 0x25cc) = fVar6;
  *(undefined4 *)(lVar3 + 0x25d8) = 0;
  FUN_180880430(lVar3);
  FUN_180880870(lVar3,0);
  FUN_1808805b0(lVar3,0);
  *(undefined4 *)(lVar3 + 0x25e8) = 0;
  return 0;
}




/* FUN_18087e5e0 @ 0x18087e5e0 */

undefined8 FUN_18087e5e0(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar1 + 0x25f0);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x25f0);
  }
  else if (param_2 == 1) {
    *param_3 = *(undefined4 *)(lVar1 + 0x25f4);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x25f4);
  }
  else if (param_2 == 2) {
    *param_3 = *(undefined4 *)(lVar1 + 0x25f8);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x25f8);
  }
  else if (param_2 == 3) {
    *param_3 = *(undefined4 *)(lVar1 + 0x25fc);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x25fc);
  }
  else {
    if (param_2 != 4) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar1 + 0x2600);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x2600);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* FUN_18087e6e0 @ 0x18087e6e0 */

undefined8 FUN_18087e6e0(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  int iVar1;
  longlong lVar2;
  
  if (param_2 == 5) {
    lVar2 = *param_1;
    *param_3 = *(undefined4 *)(lVar2 + 0x2604);
    if (param_4 != 0) {
      iVar1 = *(int *)(lVar2 + 0x2604);
      if (iVar1 == 0) {
        FUN_1808456e0(param_4,0x20,&DAT_180a3f1f4);
      }
      else {
        if (iVar1 == 1) {
          FUN_1808456e0(param_4,0x20,&DAT_180a3f1fc);
          return 0;
        }
        if (iVar1 == 2) {
          FUN_1808456e0(param_4,0x20,&DAT_180a3f204);
          return 0;
        }
      }
    }
  }
  return 0;
}




/* FUN_18087e760 @ 0x18087e760 */

undefined8 FUN_18087e760(longlong param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  
  uVar15 = 0;
  lVar12 = *(longlong *)(param_1 + 0xe8);
  *(float *)(param_1 + 0x25e4) = (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  uVar9 = uVar15;
  uVar11 = uVar15;
  if (0 < *(int *)(lVar12 + 0x60)) {
    do {
      piVar2 = *(int **)(uVar9 + *(longlong *)(lVar12 + 0x68));
      if (*piVar2 == 0) {
        uVar4 = FUN_18083c670(param_1,uVar11,piVar2[0xe]);
      }
      else {
        uVar4 = FUN_18083c6f0(param_1,uVar11,piVar2[0xe]);
      }
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar12 = *(longlong *)(param_1 + 0xe8);
      uVar10 = (int)uVar11 + 1;
      uVar9 = uVar9 + 8;
      uVar11 = (ulonglong)uVar10;
    } while ((int)uVar10 < *(int *)(lVar12 + 0x60));
  }
  fVar1 = DAT_180a3b368;
  fVar16 = *(float *)(param_1 + 0x25f0);
  fVar17 = 0.0;
  *(float *)(param_1 + 0x25a0) = fVar16;
  if (fVar1 < fVar16) {
    fVar16 = powf(DAT_180b27244,fVar16 * DAT_180b269d0);
  }
  else {
    fVar16 = 0.0;
  }
  fVar3 = DAT_180a3b368;
  fVar1 = *(float *)(param_1 + 0x25f4);
  *(undefined4 *)(param_1 + 0x25b0) = 0;
  *(float *)(param_1 + 0x25a4) = fVar16;
  *(float *)(param_1 + 0x25b4) = fVar1;
  if (fVar3 < fVar1) {
    fVar16 = powf(DAT_180b27244,fVar1 * DAT_180b269d0);
  }
  else {
    fVar16 = 0.0;
  }
  fVar3 = DAT_180a3b368;
  fVar1 = *(float *)(param_1 + 0x25f8);
  *(undefined4 *)(param_1 + 0x25c4) = 0;
  *(float *)(param_1 + 0x25b8) = fVar16;
  *(float *)(param_1 + 0x25c8) = fVar1;
  if (fVar3 < fVar1) {
    fVar17 = powf(DAT_180b27244,fVar1 * DAT_180b269d0);
  }
  plVar8 = (longlong *)(param_1 + 0xdb8);
  *(undefined4 *)(param_1 + 0x25dc) = *(undefined4 *)(param_1 + 0x25fc);
  lVar12 = 4;
  *(undefined4 *)(param_1 + 0x25e0) = *(undefined4 *)(param_1 + 0x2600);
  *(float *)(param_1 + 0x25cc) = fVar17;
  *(undefined4 *)(param_1 + 0x25ec) = *(undefined4 *)(param_1 + 0x2604);
  *(undefined4 *)(param_1 + 0x25d8) = 0;
  do {
    lVar6 = ((longlong)uVar15 >> 1) * 0x70;
    lVar5 = param_1 + 0x220 + lVar6;
    lVar13 = param_1 + 0x300 + lVar6;
    lVar14 = param_1 + 0x3e0 + lVar6;
    lVar6 = param_1 + 0x4c0 + lVar6;
    lVar7 = 4;
    do {
      plVar8[-0x102] = lVar5;
      plVar8[-2] = lVar13;
      plVar8[0xfe] = lVar14;
      plVar8[0x1fe] = lVar6;
      plVar8[-0x100] = lVar5;
      *plVar8 = lVar13;
      plVar8[0x100] = lVar14;
      plVar8[0x200] = lVar6;
      plVar8[-0xfe] = lVar5;
      plVar8[2] = lVar13;
      plVar8[0x102] = lVar14;
      plVar8[0x202] = lVar6;
      plVar8[-0xfc] = lVar5;
      plVar8[4] = lVar13;
      plVar8[0x104] = lVar14;
      plVar8[0x204] = lVar6;
      plVar8[-0xfa] = lVar5;
      plVar8[6] = lVar13;
      plVar8[0x106] = lVar14;
      plVar8[0x206] = lVar6;
      plVar8[-0xf8] = lVar5;
      plVar8[8] = lVar13;
      plVar8[0x108] = lVar14;
      plVar8[0x208] = lVar6;
      plVar8[-0xf6] = lVar5;
      plVar8[10] = lVar13;
      plVar8[0x10a] = lVar14;
      plVar8[0x20a] = lVar6;
      plVar8[-0xf4] = lVar5;
      plVar8[0xc] = lVar13;
      plVar8[0x10c] = lVar14;
      plVar8[0x20c] = lVar6;
      plVar8 = plVar8 + 0x10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    uVar15 = uVar15 + 1;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  FUN_180880870(param_1,0);
  FUN_1808805b0(param_1,0);
  *(undefined4 *)(param_1 + 0x25e8) = 0;
  return 0;
}




/* multiband @ 0x18087ea50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * multiband(void)

{
  _DAT_180d37384 = 0;
  _DAT_180d3738c = 0;
  _DAT_180d37334 = 0;
  uRam0000000180d3733c = 0;
  _DAT_180d37330 = 0;
  _DAT_180d37344 = 0;
  uRam0000000180d3734c = 0;
  _DAT_180d37354 = 0;
  _DAT_180d37358 = 0;
  uRam0000000180d3735c = 0;
  _DAT_180d37360 = 0;
  _DAT_180d37364 = 0;
  uRam0000000180d3736c = 0;
  _DAT_180d37374 = 0;
  uRam0000000180d3737c = 0;
  FUN_1808457a0(&DAT_180d37334,"Low Gain",0x10);
  FUN_1808457a0(&DAT_180d37344,&DAT_180a3c524,0x10);
  _DAT_180d37360 = 0xc2a00000;
  _DAT_180d37364 = 0x41200000;
  _DAT_180d37358 = 0x80a3efd8;
  uRam0000000180d3735c = 1;
  uRam0000000180d3736c = CONCAT44(1,(undefined4)uRam0000000180d3736c);
  _DAT_180d373e4 = 0;
  _DAT_180d373ec = 0;
  _DAT_180d37394 = 0;
  uRam0000000180d3739c = 0;
  _DAT_180d37390 = 0;
  _DAT_180d373a4 = 0;
  uRam0000000180d373ac = 0;
  _DAT_180d373b4 = 0;
  _DAT_180d373b8 = 0;
  uRam0000000180d373bc = 0;
  _DAT_180d373c0 = 0;
  _DAT_180d373c4 = 0;
  uRam0000000180d373cc = 0;
  _DAT_180d373d4 = 0;
  uRam0000000180d373dc = 0;
  FUN_1808457a0(&DAT_180d37394,"Mid Gain",0x10);
  FUN_1808457a0(&DAT_180d373a4,&DAT_180a3c524,0x10);
  _DAT_180d373c0 = 0xc2a00000;
  _DAT_180d373c4 = 0x41200000;
  _DAT_180d373b8 = 0x80a3f028;
  uRam0000000180d373bc = 1;
  uRam0000000180d373cc = CONCAT44(1,(undefined4)uRam0000000180d373cc);
  _DAT_180d37444 = 0;
  _DAT_180d3744c = 0;
  _DAT_180d373f4 = 0;
  uRam0000000180d373fc = 0;
  _DAT_180d373f0 = 0;
  _DAT_180d37404 = 0;
  uRam0000000180d3740c = 0;
  _DAT_180d37414 = 0;
  _DAT_180d37418 = 0;
  uRam0000000180d3741c = 0;
  _DAT_180d37420 = 0;
  _DAT_180d37424 = 0;
  uRam0000000180d3742c = 0;
  _DAT_180d37434 = 0;
  uRam0000000180d3743c = 0;
  FUN_1808457a0(&DAT_180d373f4,"High Gain",0x10);
  FUN_1808457a0(&DAT_180d37404,&DAT_180a3c524,0x10);
  _DAT_180d37420 = 0xc2a00000;
  _DAT_180d37424 = 0x41200000;
  _DAT_180d37418 = 0x80a3f078;
  uRam0000000180d3741c = 1;
  uRam0000000180d3742c = CONCAT44(1,(undefined4)uRam0000000180d3742c);
  _DAT_180d374a4 = 0;
  _DAT_180d374ac = 0;
  _DAT_180d37454 = 0;
  uRam0000000180d3745c = 0;
  _DAT_180d37450 = 0;
  _DAT_180d37464 = 0;
  uRam0000000180d3746c = 0;
  _DAT_180d37474 = 0;
  _DAT_180d37478 = 0;
  uRam0000000180d3747c = 0;
  _DAT_180d37480 = 0;
  _DAT_180d37484 = 0;
  uRam0000000180d3748c = 0;
  _DAT_180d37494 = 0;
  uRam0000000180d3749c = 0;
  FUN_1808457a0(&DAT_180d37454,"Low Crossover",0x10);
  FUN_1808457a0(&DAT_180d37464,&DAT_180a3c374,0x10);
  _DAT_180d37480 = 0x41200000;
  _DAT_180d37478 = 0x80a3f0d0;
  uRam0000000180d3747c = 1;
  _DAT_180d37484 = 0x43c8000046abe000;
  _DAT_180d37504 = 0;
  _DAT_180d3750c = 0;
  uRam0000000180d3748c = CONCAT44(1,(undefined4)uRam0000000180d3748c);
  _DAT_180d374b4 = 0;
  uRam0000000180d374bc = 0;
  _DAT_180d374b0 = 0;
  _DAT_180d374c4 = 0;
  uRam0000000180d374cc = 0;
  _DAT_180d374d4 = 0;
  _DAT_180d374d8 = 0;
  uRam0000000180d374dc = 0;
  _DAT_180d374e0 = 0;
  _DAT_180d374e4 = 0;
  uRam0000000180d374ec = 0;
  _DAT_180d374f4 = 0;
  uRam0000000180d374fc = 0;
  FUN_1808457a0(&DAT_180d374b4,"High Crossover",0x10);
  FUN_1808457a0(&DAT_180d374c4,&DAT_180a3c374,0x10);
  _DAT_180d374e0 = 0x41200000;
  _DAT_180d374d8 = 0x80a3f130;
  uRam0000000180d374dc = 1;
  _DAT_180d374e4 = 0x457a000046abe000;
  _DAT_180d37564 = 0;
  _DAT_180d3756c = 0;
  uRam0000000180d374ec = CONCAT44(1,(undefined4)uRam0000000180d374ec);
  _DAT_180d37514 = 0;
  uRam0000000180d3751c = 0;
  _DAT_180d37510 = 1;
  _DAT_180d37524 = 0;
  uRam0000000180d3752c = 0;
  _DAT_180d37534 = 0;
  _DAT_180d37538 = 0;
  uRam0000000180d3753c = 0;
  _DAT_180d37540 = 0;
  _DAT_180d37544 = 0;
  uRam0000000180d37548 = 0;
  uRam0000000180d3754c = 0;
  _DAT_180d37550 = 0;
  _DAT_180d37554 = 0;
  uRam0000000180d37558 = 0;
  uRam0000000180d3755c = 0;
  FUN_1808457a0(&DAT_180d37514,"Slope",0x10);
  FUN_1808457a0(&DAT_180d37524,"dB/8ve",0x10);
  _DAT_180d37538 = 0x80a3f190;
  uRam0000000180d3753c = 1;
  _DAT_180d37580 = &DAT_180cee8c0;
  _DAT_180d37540 = (undefined4)_DAT_180a3f210;
  _DAT_180d37544 = (undefined4)((ulonglong)_DAT_180a3f210 >> 0x20);
  uRam0000000180d37548 = (undefined4)_UNK_180a3f218;
  uRam0000000180d3754c = (undefined4)((ulonglong)_UNK_180a3f218 >> 0x20);
  _DAT_180d37550 = 0;
  _DAT_180d37554 = 0;
  _DAT_180d37598 = 0x1c;
  _DAT_180d37590 = 0x2610;
  return &DAT_180d37580;
}




/* FUN_18087ee40 @ 0x18087ee40 */

undefined8 FUN_18087ee40(longlong param_1,float *param_2,float *param_3,int param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  uint uVar11;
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
  
  uVar7 = DAT_180b28980;
  fVar6 = DAT_180b26e1c;
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      if (*(float *)(param_1 + 0x25b0) != 0.0) {
        fVar12 = *(float *)(param_1 + 0x25b0) - fVar6;
        *(float *)(param_1 + 0x25b0) = fVar12;
        if (fVar12 == 0.0) {
          fVar12 = *(float *)(param_1 + 0x25a8);
        }
        else {
          fVar12 = *(float *)(param_1 + 0x25ac) + *(float *)(param_1 + 0x25a4);
        }
        *(float *)(param_1 + 0x25a4) = fVar12;
      }
      if (*(float *)(param_1 + 0x25c4) != 0.0) {
        fVar12 = *(float *)(param_1 + 0x25c4) - fVar6;
        *(float *)(param_1 + 0x25c4) = fVar12;
        if (fVar12 == 0.0) {
          fVar12 = *(float *)(param_1 + 0x25bc);
        }
        else {
          fVar12 = *(float *)(param_1 + 0x25c0) + *(float *)(param_1 + 0x25b8);
        }
        *(float *)(param_1 + 0x25b8) = fVar12;
      }
      if (*(float *)(param_1 + 0x25d8) != 0.0) {
        fVar12 = *(float *)(param_1 + 0x25d8) - fVar6;
        *(float *)(param_1 + 0x25d8) = fVar12;
        if (fVar12 == 0.0) {
          fVar12 = *(float *)(param_1 + 0x25d0);
        }
        else {
          fVar12 = *(float *)(param_1 + 0x25d4) + *(float *)(param_1 + 0x25cc);
        }
        *(float *)(param_1 + 0x25cc) = fVar12;
      }
      if (*(int *)(param_1 + 0x250) != 0) {
        fVar12 = *(float *)(param_1 + 0x254);
        fVar29 = *(float *)(param_1 + 600);
        fVar19 = *(float *)(param_1 + 0x25c);
        fVar20 = *(float *)(param_1 + 0x260);
        iVar8 = *(int *)(param_1 + 0x250) + -1;
        *(int *)(param_1 + 0x250) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x264);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x268) + *(float *)(param_1 + 0x27c);
          *(float *)(param_1 + 0x280) = *(float *)(param_1 + 0x26c) + *(float *)(param_1 + 0x280);
          *(float *)(param_1 + 0x284) = *(float *)(param_1 + 0x270) + *(float *)(param_1 + 0x284);
          fVar13 = *(float *)(param_1 + 0x278) + *(float *)(param_1 + 0x28c);
          *(float *)(param_1 + 0x288) = *(float *)(param_1 + 0x274) + *(float *)(param_1 + 0x288);
          fVar28 = *(float *)(param_1 + 0x280);
          fVar1 = *(float *)(param_1 + 0x284);
          fVar2 = *(float *)(param_1 + 0x288);
          *(float *)(param_1 + 0x28c) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x264);
          *(float *)(param_1 + 0x27c) = fVar21;
          *(float *)(param_1 + 0x280) = fVar28;
          *(float *)(param_1 + 0x284) = fVar1;
          *(float *)(param_1 + 0x288) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x230) = fVar12;
        *(float *)(param_1 + 0x234) = fVar29;
        *(float *)(param_1 + 0x238) = fVar19;
        *(float *)(param_1 + 0x23c) = fVar20;
        *(float *)(param_1 + 0x240) = fVar13;
        *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x234);
        *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x23c) ^ uVar7;
        *(uint *)(param_1 + 0x224) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_1 + 0x238);
      }
      if (*(int *)(param_1 + 0x330) != 0) {
        fVar12 = *(float *)(param_1 + 0x334);
        fVar29 = *(float *)(param_1 + 0x338);
        fVar19 = *(float *)(param_1 + 0x33c);
        fVar20 = *(float *)(param_1 + 0x340);
        iVar8 = *(int *)(param_1 + 0x330) + -1;
        *(int *)(param_1 + 0x330) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x344);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x348) + *(float *)(param_1 + 0x35c);
          *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x34c) + *(float *)(param_1 + 0x360);
          *(float *)(param_1 + 0x364) = *(float *)(param_1 + 0x350) + *(float *)(param_1 + 0x364);
          fVar13 = *(float *)(param_1 + 0x358) + *(float *)(param_1 + 0x36c);
          *(float *)(param_1 + 0x368) = *(float *)(param_1 + 0x354) + *(float *)(param_1 + 0x368);
          fVar28 = *(float *)(param_1 + 0x360);
          fVar1 = *(float *)(param_1 + 0x364);
          fVar2 = *(float *)(param_1 + 0x368);
          *(float *)(param_1 + 0x36c) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x344);
          *(float *)(param_1 + 0x35c) = fVar21;
          *(float *)(param_1 + 0x360) = fVar28;
          *(float *)(param_1 + 0x364) = fVar1;
          *(float *)(param_1 + 0x368) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x310) = fVar12;
        *(float *)(param_1 + 0x314) = fVar29;
        *(float *)(param_1 + 0x318) = fVar19;
        *(float *)(param_1 + 0x31c) = fVar20;
        *(float *)(param_1 + 800) = fVar13;
        *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(param_1 + 0x314);
        *(uint *)(param_1 + 0x300) = *(uint *)(param_1 + 0x31c) ^ uVar7;
        *(uint *)(param_1 + 0x304) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(param_1 + 0x318);
      }
      if (*(int *)(param_1 + 0x410) != 0) {
        fVar12 = *(float *)(param_1 + 0x414);
        fVar29 = *(float *)(param_1 + 0x418);
        fVar19 = *(float *)(param_1 + 0x41c);
        fVar20 = *(float *)(param_1 + 0x420);
        iVar8 = *(int *)(param_1 + 0x410) + -1;
        *(int *)(param_1 + 0x410) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x424);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x428) + *(float *)(param_1 + 0x43c);
          *(float *)(param_1 + 0x440) = *(float *)(param_1 + 0x42c) + *(float *)(param_1 + 0x440);
          *(float *)(param_1 + 0x444) = *(float *)(param_1 + 0x430) + *(float *)(param_1 + 0x444);
          fVar13 = *(float *)(param_1 + 0x438) + *(float *)(param_1 + 0x44c);
          *(float *)(param_1 + 0x448) = *(float *)(param_1 + 0x434) + *(float *)(param_1 + 0x448);
          fVar28 = *(float *)(param_1 + 0x440);
          fVar1 = *(float *)(param_1 + 0x444);
          fVar2 = *(float *)(param_1 + 0x448);
          *(float *)(param_1 + 0x44c) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x424);
          *(float *)(param_1 + 0x43c) = fVar21;
          *(float *)(param_1 + 0x440) = fVar28;
          *(float *)(param_1 + 0x444) = fVar1;
          *(float *)(param_1 + 0x448) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x3f0) = fVar12;
        *(float *)(param_1 + 0x3f4) = fVar29;
        *(float *)(param_1 + 0x3f8) = fVar19;
        *(float *)(param_1 + 0x3fc) = fVar20;
        *(float *)(param_1 + 0x400) = fVar13;
        *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x3f4);
        *(uint *)(param_1 + 0x3e0) = *(uint *)(param_1 + 0x3fc) ^ uVar7;
        *(uint *)(param_1 + 0x3e4) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x3f8);
      }
      if (*(int *)(param_1 + 0x4f0) != 0) {
        fVar12 = *(float *)(param_1 + 0x4f4);
        fVar29 = *(float *)(param_1 + 0x4f8);
        fVar19 = *(float *)(param_1 + 0x4fc);
        fVar20 = *(float *)(param_1 + 0x500);
        iVar8 = *(int *)(param_1 + 0x4f0) + -1;
        *(int *)(param_1 + 0x4f0) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x504);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x508) + *(float *)(param_1 + 0x51c);
          *(float *)(param_1 + 0x520) = *(float *)(param_1 + 0x50c) + *(float *)(param_1 + 0x520);
          *(float *)(param_1 + 0x524) = *(float *)(param_1 + 0x510) + *(float *)(param_1 + 0x524);
          fVar13 = *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c);
          *(float *)(param_1 + 0x528) = *(float *)(param_1 + 0x514) + *(float *)(param_1 + 0x528);
          fVar28 = *(float *)(param_1 + 0x520);
          fVar1 = *(float *)(param_1 + 0x524);
          fVar2 = *(float *)(param_1 + 0x528);
          *(float *)(param_1 + 0x52c) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x504);
          *(float *)(param_1 + 0x51c) = fVar21;
          *(float *)(param_1 + 0x520) = fVar28;
          *(float *)(param_1 + 0x524) = fVar1;
          *(float *)(param_1 + 0x528) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x4d0) = fVar12;
        *(float *)(param_1 + 0x4d4) = fVar29;
        *(float *)(param_1 + 0x4d8) = fVar19;
        *(float *)(param_1 + 0x4dc) = fVar20;
        *(float *)(param_1 + 0x4e0) = fVar13;
        *(undefined4 *)(param_1 + 0x4c8) = *(undefined4 *)(param_1 + 0x4d4);
        *(uint *)(param_1 + 0x4c0) = *(uint *)(param_1 + 0x4dc) ^ uVar7;
        *(uint *)(param_1 + 0x4c4) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(param_1 + 0x4d8);
      }
      if (*(int *)(param_1 + 0x2c0) != 0) {
        fVar12 = *(float *)(param_1 + 0x2c4);
        fVar29 = *(float *)(param_1 + 0x2c8);
        fVar19 = *(float *)(param_1 + 0x2cc);
        fVar20 = *(float *)(param_1 + 0x2d0);
        iVar8 = *(int *)(param_1 + 0x2c0) + -1;
        *(int *)(param_1 + 0x2c0) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x2d4);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x2d8) + *(float *)(param_1 + 0x2ec);
          *(float *)(param_1 + 0x2f0) = *(float *)(param_1 + 0x2dc) + *(float *)(param_1 + 0x2f0);
          *(float *)(param_1 + 0x2f4) = *(float *)(param_1 + 0x2e0) + *(float *)(param_1 + 0x2f4);
          fVar13 = *(float *)(param_1 + 0x2e8) + *(float *)(param_1 + 0x2fc);
          *(float *)(param_1 + 0x2f8) = *(float *)(param_1 + 0x2e4) + *(float *)(param_1 + 0x2f8);
          fVar28 = *(float *)(param_1 + 0x2f0);
          fVar1 = *(float *)(param_1 + 0x2f4);
          fVar2 = *(float *)(param_1 + 0x2f8);
          *(float *)(param_1 + 0x2fc) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x2d4);
          *(float *)(param_1 + 0x2ec) = fVar21;
          *(float *)(param_1 + 0x2f0) = fVar28;
          *(float *)(param_1 + 0x2f4) = fVar1;
          *(float *)(param_1 + 0x2f8) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x2a0) = fVar12;
        *(float *)(param_1 + 0x2a4) = fVar29;
        *(float *)(param_1 + 0x2a8) = fVar19;
        *(float *)(param_1 + 0x2ac) = fVar20;
        *(float *)(param_1 + 0x2b0) = fVar13;
        *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_1 + 0x2a4);
        *(uint *)(param_1 + 0x290) = *(uint *)(param_1 + 0x2ac) ^ uVar7;
        *(uint *)(param_1 + 0x294) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_1 + 0x2a8);
      }
      if (*(int *)(param_1 + 0x3a0) != 0) {
        fVar12 = *(float *)(param_1 + 0x3a4);
        fVar29 = *(float *)(param_1 + 0x3a8);
        fVar19 = *(float *)(param_1 + 0x3ac);
        fVar20 = *(float *)(param_1 + 0x3b0);
        iVar8 = *(int *)(param_1 + 0x3a0) + -1;
        *(int *)(param_1 + 0x3a0) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x3b4);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x3b8) + *(float *)(param_1 + 0x3cc);
          *(float *)(param_1 + 0x3d0) = *(float *)(param_1 + 0x3bc) + *(float *)(param_1 + 0x3d0);
          *(float *)(param_1 + 0x3d4) = *(float *)(param_1 + 0x3c0) + *(float *)(param_1 + 0x3d4);
          fVar13 = *(float *)(param_1 + 0x3c8) + *(float *)(param_1 + 0x3dc);
          *(float *)(param_1 + 0x3d8) = *(float *)(param_1 + 0x3c4) + *(float *)(param_1 + 0x3d8);
          fVar28 = *(float *)(param_1 + 0x3d0);
          fVar1 = *(float *)(param_1 + 0x3d4);
          fVar2 = *(float *)(param_1 + 0x3d8);
          *(float *)(param_1 + 0x3dc) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x3b4);
          *(float *)(param_1 + 0x3cc) = fVar21;
          *(float *)(param_1 + 0x3d0) = fVar28;
          *(float *)(param_1 + 0x3d4) = fVar1;
          *(float *)(param_1 + 0x3d8) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x380) = fVar12;
        *(float *)(param_1 + 900) = fVar29;
        *(float *)(param_1 + 0x388) = fVar19;
        *(float *)(param_1 + 0x38c) = fVar20;
        *(float *)(param_1 + 0x390) = fVar13;
        *(undefined4 *)(param_1 + 0x378) = *(undefined4 *)(param_1 + 900);
        *(uint *)(param_1 + 0x370) = *(uint *)(param_1 + 0x38c) ^ uVar7;
        *(uint *)(param_1 + 0x374) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x37c) = *(undefined4 *)(param_1 + 0x388);
      }
      if (*(int *)(param_1 + 0x480) != 0) {
        fVar12 = *(float *)(param_1 + 0x484);
        fVar29 = *(float *)(param_1 + 0x488);
        fVar19 = *(float *)(param_1 + 0x48c);
        fVar20 = *(float *)(param_1 + 0x490);
        iVar8 = *(int *)(param_1 + 0x480) + -1;
        *(int *)(param_1 + 0x480) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x494);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x498) + *(float *)(param_1 + 0x4ac);
          *(float *)(param_1 + 0x4b0) = *(float *)(param_1 + 0x49c) + *(float *)(param_1 + 0x4b0);
          *(float *)(param_1 + 0x4b4) = *(float *)(param_1 + 0x4a0) + *(float *)(param_1 + 0x4b4);
          fVar13 = *(float *)(param_1 + 0x4a8) + *(float *)(param_1 + 0x4bc);
          *(float *)(param_1 + 0x4b8) = *(float *)(param_1 + 0x4a4) + *(float *)(param_1 + 0x4b8);
          fVar28 = *(float *)(param_1 + 0x4b0);
          fVar1 = *(float *)(param_1 + 0x4b4);
          fVar2 = *(float *)(param_1 + 0x4b8);
          *(float *)(param_1 + 0x4bc) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x494);
          *(float *)(param_1 + 0x4ac) = fVar21;
          *(float *)(param_1 + 0x4b0) = fVar28;
          *(float *)(param_1 + 0x4b4) = fVar1;
          *(float *)(param_1 + 0x4b8) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x460) = fVar12;
        *(float *)(param_1 + 0x464) = fVar29;
        *(float *)(param_1 + 0x468) = fVar19;
        *(float *)(param_1 + 0x46c) = fVar20;
        *(float *)(param_1 + 0x470) = fVar13;
        *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_1 + 0x464);
        *(uint *)(param_1 + 0x450) = *(uint *)(param_1 + 0x46c) ^ uVar7;
        *(uint *)(param_1 + 0x454) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(param_1 + 0x468);
      }
      if (*(int *)(param_1 + 0x560) != 0) {
        fVar12 = *(float *)(param_1 + 0x564);
        fVar29 = *(float *)(param_1 + 0x568);
        fVar19 = *(float *)(param_1 + 0x56c);
        fVar20 = *(float *)(param_1 + 0x570);
        iVar8 = *(int *)(param_1 + 0x560) + -1;
        *(int *)(param_1 + 0x560) = iVar8;
        if (iVar8 == 0) {
          fVar13 = *(float *)(param_1 + 0x574);
        }
        else {
          fVar21 = *(float *)(param_1 + 0x578) + *(float *)(param_1 + 0x58c);
          *(float *)(param_1 + 0x590) = *(float *)(param_1 + 0x57c) + *(float *)(param_1 + 0x590);
          *(float *)(param_1 + 0x594) = *(float *)(param_1 + 0x580) + *(float *)(param_1 + 0x594);
          fVar13 = *(float *)(param_1 + 0x588) + *(float *)(param_1 + 0x59c);
          *(float *)(param_1 + 0x598) = *(float *)(param_1 + 0x584) + *(float *)(param_1 + 0x598);
          fVar28 = *(float *)(param_1 + 0x590);
          fVar1 = *(float *)(param_1 + 0x594);
          fVar2 = *(float *)(param_1 + 0x598);
          *(float *)(param_1 + 0x59c) = fVar13;
          fVar13 = fVar13 + *(float *)(param_1 + 0x574);
          *(float *)(param_1 + 0x58c) = fVar21;
          *(float *)(param_1 + 0x590) = fVar28;
          *(float *)(param_1 + 0x594) = fVar1;
          *(float *)(param_1 + 0x598) = fVar2;
          fVar12 = fVar12 + fVar21;
          fVar29 = fVar29 + fVar28;
          fVar19 = fVar19 + fVar1;
          fVar20 = fVar20 + fVar2;
        }
        *(float *)(param_1 + 0x540) = fVar12;
        *(float *)(param_1 + 0x544) = fVar29;
        *(float *)(param_1 + 0x548) = fVar19;
        *(float *)(param_1 + 0x54c) = fVar20;
        *(float *)(param_1 + 0x550) = fVar13;
        *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x544);
        *(uint *)(param_1 + 0x530) = *(uint *)(param_1 + 0x54c) ^ uVar7;
        *(uint *)(param_1 + 0x534) = (uint)fVar13 ^ uVar7;
        *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 0x548);
      }
      uVar11 = 0;
      if (param_5 != 0) {
        do {
          iVar8 = *(int *)(param_1 + 0x25ec);
          if (iVar8 == 0) {
            fVar12 = *param_2;
            lVar10 = (longlong)(int)uVar11;
            pfVar9 = (float *)((lVar10 + 0x5a) * 0x10 + param_1);
            lVar5 = *(longlong *)(pfVar9 + 2);
            fVar29 = *pfVar9;
            fVar19 = pfVar9[1];
            fVar20 = *(float *)(lVar5 + 0x18);
            fVar13 = *(float *)(lVar5 + 0x14);
            fVar15 = (fVar12 - fVar29 * *(float *)(lVar5 + 0x1c)) -
                     fVar19 * *(float *)(lVar5 + 0x20);
            fVar28 = *(float *)(lVar5 + 0x10);
            *pfVar9 = fVar15;
            pfVar9[1] = fVar29;
            pfVar9 = (float *)((lVar10 + 0xda) * 0x10 + param_1);
            lVar5 = *(longlong *)(pfVar9 + 2);
            fVar1 = *pfVar9;
            fVar2 = pfVar9[1];
            fVar21 = *(float *)(lVar5 + 0x18);
            fVar18 = *(float *)(lVar5 + 0x14);
            fVar17 = (fVar12 - fVar1 * *(float *)(lVar5 + 0x1c)) - fVar2 * *(float *)(lVar5 + 0x20);
            fVar14 = *(float *)(lVar5 + 0x10);
            pfVar9[1] = fVar1;
            *pfVar9 = fVar17;
            pfVar9 = (float *)((lVar10 + 0x15a) * 0x10 + param_1);
            lVar5 = *(longlong *)(pfVar9 + 2);
            fVar3 = *pfVar9;
            fVar4 = pfVar9[1];
            fVar16 = *(float *)(lVar5 + 0x18);
            fVar22 = *(float *)(lVar5 + 0x14);
            fVar14 = ((fVar17 * fVar14 + fVar1 * fVar18 + fVar2 * fVar21) -
                     fVar3 * *(float *)(lVar5 + 0x1c)) - fVar4 * *(float *)(lVar5 + 0x20);
            fVar1 = *(float *)(lVar5 + 0x10);
            pfVar9[1] = fVar3;
            *pfVar9 = fVar14;
            pfVar9 = (float *)((lVar10 + 0x1da) * 0x10 + param_1);
            lVar5 = *(longlong *)(pfVar9 + 2);
            fVar2 = *pfVar9;
            fVar17 = (fVar12 - fVar2 * *(float *)(lVar5 + 0x1c)) -
                     pfVar9[1] * *(float *)(lVar5 + 0x20);
            fVar18 = fVar17 * *(float *)(lVar5 + 0x10);
            fVar21 = pfVar9[1] * *(float *)(lVar5 + 0x18);
            fVar12 = fVar2 * *(float *)(lVar5 + 0x14);
            pfVar9[1] = fVar2;
            *pfVar9 = fVar17;
            fVar29 = (fVar15 * fVar28 + fVar29 * fVar13 + fVar19 * fVar20) *
                     *(float *)(param_1 + 0x25a4) -
                     (fVar14 * fVar1 + fVar3 * fVar22 + fVar4 * fVar16) *
                     *(float *)(param_1 + 0x25b8);
LAB_18088001b:
            *param_3 = fVar29 + (fVar18 + fVar12 + fVar21) * *(float *)(param_1 + 0x25cc);
LAB_180880036:
            param_3 = param_3 + 1;
            param_2 = param_2 + 1;
          }
          else {
            if (iVar8 == 1) {
              fVar12 = *param_2;
              lVar10 = (longlong)(int)uVar11;
              pfVar9 = (float *)((lVar10 + 0x5a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar29 = *pfVar9;
              fVar19 = pfVar9[1];
              fVar20 = *(float *)(lVar5 + 0x18);
              fVar13 = *(float *)(lVar5 + 0x14);
              fVar14 = (fVar12 - fVar29 * *(float *)(lVar5 + 0x1c)) -
                       fVar19 * *(float *)(lVar5 + 0x20);
              fVar28 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar14;
              pfVar9[1] = fVar29;
              pfVar9 = (float *)((lVar10 + 0x7a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar1 = *pfVar9;
              fVar2 = pfVar9[1];
              fVar21 = *(float *)(lVar5 + 0x18);
              fVar18 = *(float *)(lVar5 + 0x14);
              fVar26 = ((fVar14 * fVar28 + fVar29 * fVar13 + fVar19 * fVar20) -
                       fVar1 * *(float *)(lVar5 + 0x1c)) - fVar2 * *(float *)(lVar5 + 0x20);
              fVar29 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar26;
              pfVar9[1] = fVar1;
              pfVar9 = (float *)((lVar10 + 0xda) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar19 = *pfVar9;
              fVar20 = pfVar9[1];
              fVar13 = *(float *)(lVar5 + 0x18);
              fVar28 = *(float *)(lVar5 + 0x14);
              fVar16 = (fVar12 - fVar19 * *(float *)(lVar5 + 0x1c)) -
                       fVar20 * *(float *)(lVar5 + 0x20);
              fVar14 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar19;
              *pfVar9 = fVar16;
              pfVar9 = (float *)((lVar10 + 0xfa) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar3 = *pfVar9;
              fVar4 = pfVar9[1];
              fVar15 = ((fVar16 * fVar14 + fVar19 * fVar28 + fVar20 * fVar13) -
                       fVar3 * *(float *)(lVar5 + 0x1c)) - fVar4 * *(float *)(lVar5 + 0x20);
              fVar19 = *(float *)(lVar5 + 0x10);
              fVar20 = *(float *)(lVar5 + 0x18);
              fVar13 = *(float *)(lVar5 + 0x14);
              *pfVar9 = fVar15;
              pfVar9[1] = fVar3;
              pfVar9 = (float *)((lVar10 + 0x15a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar28 = *pfVar9;
              fVar14 = pfVar9[1];
              fVar16 = *(float *)(lVar5 + 0x14);
              fVar22 = *(float *)(lVar5 + 0x18);
              fVar15 = ((fVar15 * fVar19 + fVar3 * fVar13 + fVar4 * fVar20) -
                       fVar28 * *(float *)(lVar5 + 0x1c)) - fVar14 * *(float *)(lVar5 + 0x20);
              fVar19 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar28;
              *pfVar9 = fVar15;
              pfVar9 = (float *)((lVar10 + 0x17a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar20 = *pfVar9;
              fVar13 = pfVar9[1];
              fVar3 = *(float *)(lVar5 + 0x18);
              fVar4 = *(float *)(lVar5 + 0x14);
              fVar27 = ((fVar28 * fVar16 + fVar15 * fVar19 + fVar14 * fVar22) -
                       fVar20 * *(float *)(lVar5 + 0x1c)) - fVar13 * *(float *)(lVar5 + 0x20);
              fVar19 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar27;
              pfVar9[1] = fVar20;
              pfVar9 = (float *)((lVar10 + 0x1da) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar28 = *pfVar9;
              fVar14 = pfVar9[1];
              fVar16 = *(float *)(lVar5 + 0x14);
              fVar22 = *(float *)(lVar5 + 0x18);
              fVar23 = (fVar12 - fVar28 * *(float *)(lVar5 + 0x1c)) -
                       fVar14 * *(float *)(lVar5 + 0x20);
              fVar12 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar28;
              *pfVar9 = fVar23;
              pfVar9 = (float *)((lVar10 + 0x1fa) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar15 = *pfVar9;
              fVar17 = pfVar9[1];
              fVar25 = *(float *)(lVar5 + 0x18);
              fVar14 = ((fVar28 * fVar16 + fVar23 * fVar12 + fVar14 * fVar22) -
                       fVar15 * *(float *)(lVar5 + 0x1c)) - fVar17 * *(float *)(lVar5 + 0x20);
              fVar12 = *(float *)(lVar5 + 0x14);
              fVar28 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar15;
              *pfVar9 = fVar14;
              *param_3 = (fVar20 * fVar4 + fVar27 * fVar19 + fVar13 * fVar3) *
                         *(float *)(param_1 + 0x25b8) +
                         (fVar26 * fVar29 + fVar1 * fVar18 + fVar2 * fVar21) *
                         *(float *)(param_1 + 0x25a4) +
                         (fVar14 * fVar28 + fVar15 * fVar12 + fVar17 * fVar25) *
                         *(float *)(param_1 + 0x25cc);
              goto LAB_180880036;
            }
            if (iVar8 == 2) {
              fVar12 = *param_2;
              lVar10 = (longlong)(int)uVar11;
              pfVar9 = (float *)((lVar10 + 0x5a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar29 = *pfVar9;
              fVar19 = pfVar9[1];
              fVar20 = *(float *)(lVar5 + 0x14);
              fVar13 = *(float *)(lVar5 + 0x18);
              fVar14 = (fVar12 - fVar29 * *(float *)(lVar5 + 0x1c)) -
                       fVar19 * *(float *)(lVar5 + 0x20);
              fVar28 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar29;
              *pfVar9 = fVar14;
              pfVar9 = (float *)((lVar10 + 0x7a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar1 = *pfVar9;
              fVar2 = pfVar9[1];
              fVar21 = *(float *)(lVar5 + 0x14);
              fVar18 = *(float *)(lVar5 + 0x18);
              fVar14 = ((fVar29 * fVar20 + fVar14 * fVar28 + fVar19 * fVar13) -
                       fVar1 * *(float *)(lVar5 + 0x1c)) - fVar2 * *(float *)(lVar5 + 0x20);
              fVar29 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar14;
              pfVar9[1] = fVar1;
              pfVar9 = (float *)((lVar10 + 0x9a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar19 = *pfVar9;
              fVar20 = pfVar9[1];
              fVar13 = *(float *)(lVar5 + 0x14);
              fVar28 = *(float *)(lVar5 + 0x18);
              fVar21 = ((fVar1 * fVar21 + fVar14 * fVar29 + fVar2 * fVar18) -
                       fVar19 * *(float *)(lVar5 + 0x1c)) - fVar20 * *(float *)(lVar5 + 0x20);
              fVar29 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar19;
              *pfVar9 = fVar21;
              pfVar9 = (float *)((lVar10 + 0xba) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar1 = *pfVar9;
              fVar2 = pfVar9[1];
              fVar14 = *(float *)(lVar5 + 0x14);
              fVar23 = ((fVar19 * fVar13 + fVar21 * fVar29 + fVar20 * fVar28) -
                       fVar1 * *(float *)(lVar5 + 0x1c)) - fVar2 * *(float *)(lVar5 + 0x20);
              fVar29 = *(float *)(lVar5 + 0x10);
              fVar19 = *(float *)(lVar5 + 0x18);
              *pfVar9 = fVar23;
              pfVar9[1] = fVar1;
              pfVar9 = (float *)((lVar10 + 0xda) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar20 = *pfVar9;
              fVar13 = pfVar9[1];
              fVar28 = *(float *)(lVar5 + 0x18);
              fVar21 = *(float *)(lVar5 + 0x14);
              fVar15 = (fVar12 - fVar20 * *(float *)(lVar5 + 0x1c)) -
                       fVar13 * *(float *)(lVar5 + 0x20);
              fVar18 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar20;
              *pfVar9 = fVar15;
              pfVar9 = (float *)((lVar10 + 0xfa) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar3 = *pfVar9;
              fVar4 = pfVar9[1];
              fVar16 = *(float *)(lVar5 + 0x18);
              fVar22 = *(float *)(lVar5 + 0x14);
              fVar15 = ((fVar15 * fVar18 + fVar20 * fVar21 + fVar13 * fVar28) -
                       fVar3 * *(float *)(lVar5 + 0x1c)) - fVar4 * *(float *)(lVar5 + 0x20);
              fVar20 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar15;
              pfVar9[1] = fVar3;
              pfVar9 = (float *)((lVar10 + 0x11a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar13 = *pfVar9;
              fVar28 = pfVar9[1];
              fVar21 = *(float *)(lVar5 + 0x18);
              fVar18 = *(float *)(lVar5 + 0x14);
              fVar22 = ((fVar15 * fVar20 + fVar3 * fVar22 + fVar4 * fVar16) -
                       fVar13 * *(float *)(lVar5 + 0x1c)) - fVar28 * *(float *)(lVar5 + 0x20);
              fVar20 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar13;
              *pfVar9 = fVar22;
              pfVar9 = (float *)((lVar10 + 0x13a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar3 = *pfVar9;
              fVar4 = pfVar9[1];
              fVar16 = *(float *)(lVar5 + 0x18);
              fVar15 = ((fVar22 * fVar20 + fVar13 * fVar18 + fVar28 * fVar21) -
                       fVar3 * *(float *)(lVar5 + 0x1c)) - fVar4 * *(float *)(lVar5 + 0x20);
              fVar20 = *(float *)(lVar5 + 0x14);
              fVar13 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar15;
              pfVar9[1] = fVar3;
              pfVar9 = (float *)((lVar10 + 0x15a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar28 = *pfVar9;
              fVar21 = pfVar9[1];
              fVar18 = *(float *)(lVar5 + 0x18);
              fVar22 = *(float *)(lVar5 + 0x14);
              fVar15 = ((fVar15 * fVar13 + fVar3 * fVar20 + fVar4 * fVar16) -
                       fVar28 * *(float *)(lVar5 + 0x1c)) - fVar21 * *(float *)(lVar5 + 0x20);
              fVar20 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar15;
              pfVar9[1] = fVar28;
              pfVar9 = (float *)((lVar10 + 0x17a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar13 = *pfVar9;
              fVar3 = pfVar9[1];
              fVar4 = *(float *)(lVar5 + 0x18);
              fVar16 = *(float *)(lVar5 + 0x14);
              fVar15 = ((fVar15 * fVar20 + fVar28 * fVar22 + fVar21 * fVar18) -
                       fVar13 * *(float *)(lVar5 + 0x1c)) - fVar3 * *(float *)(lVar5 + 0x20);
              fVar20 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar15;
              pfVar9[1] = fVar13;
              pfVar9 = (float *)((lVar10 + 0x19a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar28 = *pfVar9;
              fVar21 = pfVar9[1];
              fVar18 = *(float *)(lVar5 + 0x18);
              fVar22 = *(float *)(lVar5 + 0x14);
              fVar15 = ((fVar15 * fVar20 + fVar13 * fVar16 + fVar3 * fVar4) -
                       fVar28 * *(float *)(lVar5 + 0x1c)) - fVar21 * *(float *)(lVar5 + 0x20);
              fVar20 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar28;
              *pfVar9 = fVar15;
              pfVar9 = (float *)((lVar10 + 0x1ba) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar13 = *pfVar9;
              fVar3 = pfVar9[1];
              fVar4 = *(float *)(lVar5 + 0x18);
              fVar16 = *(float *)(lVar5 + 0x14);
              fVar24 = ((fVar15 * fVar20 + fVar28 * fVar22 + fVar21 * fVar18) -
                       fVar13 * *(float *)(lVar5 + 0x1c)) - fVar3 * *(float *)(lVar5 + 0x20);
              fVar20 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar24;
              pfVar9[1] = fVar13;
              pfVar9 = (float *)((lVar10 + 0x1da) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar28 = *pfVar9;
              fVar21 = pfVar9[1];
              fVar18 = *(float *)(lVar5 + 0x14);
              fVar22 = *(float *)(lVar5 + 0x18);
              fVar27 = (fVar12 - fVar28 * *(float *)(lVar5 + 0x1c)) -
                       fVar21 * *(float *)(lVar5 + 0x20);
              fVar12 = *(float *)(lVar5 + 0x10);
              *pfVar9 = fVar27;
              pfVar9[1] = fVar28;
              pfVar9 = (float *)((lVar10 + 0x1fa) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar15 = *pfVar9;
              fVar17 = pfVar9[1];
              fVar25 = *(float *)(lVar5 + 0x14);
              fVar26 = *(float *)(lVar5 + 0x18);
              fVar21 = ((fVar28 * fVar18 + fVar27 * fVar12 + fVar21 * fVar22) -
                       fVar15 * *(float *)(lVar5 + 0x1c)) - fVar17 * *(float *)(lVar5 + 0x20);
              fVar12 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar15;
              *pfVar9 = fVar21;
              pfVar9 = (float *)((lVar10 + 0x21a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar28 = *pfVar9;
              fVar18 = pfVar9[1];
              fVar22 = *(float *)(lVar5 + 0x18);
              fVar27 = *(float *)(lVar5 + 0x14);
              fVar25 = ((fVar15 * fVar25 + fVar21 * fVar12 + fVar17 * fVar26) -
                       fVar28 * *(float *)(lVar5 + 0x1c)) - fVar18 * *(float *)(lVar5 + 0x20);
              fVar15 = *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar28;
              *pfVar9 = fVar25;
              pfVar9 = (float *)((lVar10 + 0x23a) * 0x10 + param_1);
              lVar5 = *(longlong *)(pfVar9 + 2);
              fVar17 = *pfVar9;
              fVar21 = pfVar9[1] * *(float *)(lVar5 + 0x18);
              fVar12 = fVar17 * *(float *)(lVar5 + 0x14);
              fVar28 = ((fVar25 * fVar15 + fVar28 * fVar27 + fVar18 * fVar22) -
                       fVar17 * *(float *)(lVar5 + 0x1c)) - pfVar9[1] * *(float *)(lVar5 + 0x20);
              fVar18 = fVar28 * *(float *)(lVar5 + 0x10);
              pfVar9[1] = fVar17;
              *pfVar9 = fVar28;
              fVar29 = (fVar13 * fVar16 + fVar24 * fVar20 + fVar3 * fVar4) *
                       *(float *)(param_1 + 0x25b8) +
                       (fVar1 * fVar14 + fVar23 * fVar29 + fVar2 * fVar19) *
                       *(float *)(param_1 + 0x25a4);
              goto LAB_18088001b;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < param_5);
      }
    } while (param_4 != 0);
  }
  return 0;
}




/* FUN_1808800c0 @ 0x1808800c0 */

undefined8
FUN_1808800c0(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  
  uVar7 = 0;
  uVar6 = *(uint *)(param_1 + 0x25e8) - param_4;
  if (*(uint *)(param_1 + 0x25e8) <= param_4) {
    uVar6 = 0;
  }
  *(uint *)(param_1 + 0x25e8) = uVar6;
  fVar8 = DAT_180a3b368;
  if (param_2 != 0) {
    fVar1 = *(float *)(param_1 + 0x25f0);
    fVar9 = 0.0;
    uVar3 = uVar6;
    if (fVar1 != *(float *)(param_1 + 0x25a0)) {
      *(float *)(param_1 + 0x25a0) = fVar1;
      if (fVar8 < fVar1) {
        fVar8 = powf(DAT_180b27244,fVar1 * DAT_180b269d0);
      }
      else {
        fVar8 = 0.0;
      }
      *(float *)(param_1 + 0x25a8) = fVar8;
      *(undefined4 *)(param_1 + 0x25b0) = 0x43800000;
      uVar3 = 0x100;
      if (0x100 < uVar6) {
        uVar3 = uVar6;
      }
      *(uint *)(param_1 + 0x25e8) = uVar3;
      *(float *)(param_1 + 0x25ac) = (fVar8 - *(float *)(param_1 + 0x25a4)) * DAT_180b268d8;
    }
    fVar1 = DAT_180a3b368;
    fVar8 = *(float *)(param_1 + 0x25f4);
    uVar6 = uVar3;
    if (fVar8 != *(float *)(param_1 + 0x25b4)) {
      *(float *)(param_1 + 0x25b4) = fVar8;
      if (fVar1 < fVar8) {
        fVar8 = powf(DAT_180b27244,fVar8 * DAT_180b269d0);
      }
      else {
        fVar8 = 0.0;
      }
      *(float *)(param_1 + 0x25bc) = fVar8;
      *(undefined4 *)(param_1 + 0x25c4) = 0x43800000;
      uVar6 = 0x100;
      if (0x100 < uVar3) {
        uVar6 = uVar3;
      }
      *(uint *)(param_1 + 0x25e8) = uVar6;
      *(float *)(param_1 + 0x25c0) = (fVar8 - *(float *)(param_1 + 0x25b8)) * DAT_180b268d8;
    }
    fVar1 = DAT_180a3b368;
    fVar8 = *(float *)(param_1 + 0x25f8);
    if (fVar8 != *(float *)(param_1 + 0x25c8)) {
      *(float *)(param_1 + 0x25c8) = fVar8;
      if (fVar1 < fVar8) {
        fVar9 = powf(DAT_180b27244,fVar8 * DAT_180b269d0);
      }
      *(float *)(param_1 + 0x25d0) = fVar9;
      uVar3 = 0x100;
      if (0x100 < uVar6) {
        uVar3 = uVar6;
      }
      *(undefined4 *)(param_1 + 0x25d8) = 0x43800000;
      *(uint *)(param_1 + 0x25e8) = uVar3;
      *(float *)(param_1 + 0x25d4) = (fVar9 - *(float *)(param_1 + 0x25cc)) * DAT_180b268d8;
    }
    if (*(float *)(param_1 + 0x25fc) != *(float *)(param_1 + 0x25dc)) {
      *(float *)(param_1 + 0x25dc) = *(float *)(param_1 + 0x25fc);
      FUN_180880870(param_1,0x400);
      uVar6 = 0x400;
      if (0x400 < *(uint *)(param_1 + 0x25e8)) {
        uVar6 = *(uint *)(param_1 + 0x25e8);
      }
      *(uint *)(param_1 + 0x25e8) = uVar6;
    }
    if (*(float *)(param_1 + 0x2600) != *(float *)(param_1 + 0x25e0)) {
      *(float *)(param_1 + 0x25e0) = *(float *)(param_1 + 0x2600);
      FUN_1808805b0(param_1,0x400);
      uVar6 = 0x400;
      if (0x400 < *(uint *)(param_1 + 0x25e8)) {
        uVar6 = *(uint *)(param_1 + 0x25e8);
      }
      *(uint *)(param_1 + 0x25e8) = uVar6;
    }
    if (*(int *)(param_1 + 0x25ec) != *(int *)(param_1 + 0x2604)) {
      *(int *)(param_1 + 0x25ec) = *(int *)(param_1 + 0x2604);
      FUN_180880430(param_1);
      FUN_180880870(param_1,0);
      FUN_1808805b0(param_1,0);
    }
    if (*(int *)(param_1 + 0x25e8) != 0) {
      uVar4 = FUN_18087ee40(param_1,param_2,param_3,param_4,param_5);
      return uVar4;
    }
    if (param_5 != 0) {
      do {
        iVar2 = *(int *)(param_1 + 0x25ec);
        if (iVar2 == 0) {
          pcVar5 = (code *)*DAT_180d37570;
LAB_180880391:
          (*pcVar5)(param_3 + uVar7 * 4,param_2 + uVar7 * 4,param_4,param_5,(int)uVar7,
                    param_1 + 0x5a0,param_1 + 0x15a0,param_1 + 0xda0,param_1 + 0x1da0,
                    *(undefined4 *)(param_1 + 0x25a4),*(undefined4 *)(param_1 + 0x25b8),
                    *(undefined4 *)(param_1 + 0x25cc));
        }
        else {
          if (iVar2 == 1) {
            pcVar5 = (code *)DAT_180d37570[1];
            goto LAB_180880391;
          }
          if (iVar2 == 2) {
            pcVar5 = (code *)DAT_180d37570[2];
            goto LAB_180880391;
          }
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < param_5);
    }
  }
  return 0;
}




/* FUN_180880430 @ 0x180880430 */

void FUN_180880430(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = param_1 + 0xda4;
  lVar3 = 4;
  do {
    lVar2 = 4;
    do {
      *(undefined8 *)(lVar1 + -0x804) = 0;
      *(undefined8 *)(lVar1 + -4) = 0;
      *(undefined8 *)(lVar1 + 0x7fc) = 0;
      *(undefined8 *)(lVar1 + 0xffc) = 0;
      *(undefined8 *)(lVar1 + -0x7f4) = 0;
      *(undefined8 *)(lVar1 + 0xc) = 0;
      *(undefined8 *)(lVar1 + 0x80c) = 0;
      *(undefined8 *)(lVar1 + 0x100c) = 0;
      *(undefined8 *)(lVar1 + -0x7e4) = 0;
      *(undefined8 *)(lVar1 + 0x1c) = 0;
      *(undefined8 *)(lVar1 + 0x81c) = 0;
      *(undefined8 *)(lVar1 + 0x101c) = 0;
      *(undefined8 *)(lVar1 + -0x7d4) = 0;
      *(undefined8 *)(lVar1 + 0x2c) = 0;
      *(undefined8 *)(lVar1 + 0x82c) = 0;
      *(undefined8 *)(lVar1 + 0x102c) = 0;
      *(undefined8 *)(lVar1 + -0x7c4) = 0;
      *(undefined8 *)(lVar1 + 0x3c) = 0;
      *(undefined8 *)(lVar1 + 0x83c) = 0;
      *(undefined8 *)(lVar1 + 0x103c) = 0;
      *(undefined8 *)(lVar1 + -0x7b4) = 0;
      *(undefined8 *)(lVar1 + 0x4c) = 0;
      *(undefined8 *)(lVar1 + 0x84c) = 0;
      *(undefined8 *)(lVar1 + 0x104c) = 0;
      *(undefined8 *)(lVar1 + -0x7a4) = 0;
      *(undefined8 *)(lVar1 + 0x5c) = 0;
      *(undefined8 *)(lVar1 + 0x85c) = 0;
      *(undefined8 *)(lVar1 + 0x105c) = 0;
      *(undefined8 *)(lVar1 + -0x794) = 0;
      *(undefined8 *)(lVar1 + 0x6c) = 0;
      *(undefined8 *)(lVar1 + 0x86c) = 0;
      *(undefined8 *)(lVar1 + 0x106c) = 0;
      lVar1 = lVar1 + 0x80;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar1 = 2;
  do {
    FUN_1808da920(param_1 + 0x220,0);
    FUN_1808da920(param_1 + 0x300);
    FUN_1808da920(param_1 + 0x290);
    FUN_1808da920(param_1 + 0x370);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}




/* FUN_1808805b0 @ 0x1808805b0 */

void FUN_1808805b0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(float *)(param_1 + 0x25e4) = (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  uVar2 = DAT_180b26c7c;
  iVar1 = *(int *)(param_1 + 0x25ec);
  uVar3 = DAT_180b26c6c;
  if ((iVar1 == 0) || (uVar3 = DAT_180b26cf8, iVar1 == 1)) {
    FUN_1808dab70(param_1 + 0x3e0,param_1 + 0x41c,*(undefined4 *)(param_1 + 0x25e0),uVar3,
                  param_1 + 0x414,param_1 + 0x418,param_1 + 0x41c,param_1 + 0x420,param_1 + 0x424);
    FUN_1808daa90(param_1 + 0x4c0,param_1 + 0x4fc,*(undefined4 *)(param_1 + 0x25e0),uVar3,
                  param_1 + 0x4f4,param_1 + 0x4f8,param_1 + 0x4fc,param_1 + 0x500,param_1 + 0x504);
    FUN_1808da920(param_1 + 0x3e0,param_2);
    FUN_1808da920(param_1 + 0x4c0,param_2);
  }
  else if (iVar1 == 2) {
    FUN_1808dab70(param_1 + 0x3e0,param_1 + 0x41c,*(undefined4 *)(param_1 + 0x25e0),DAT_180b26c7c,
                  param_1 + 0x414,param_1 + 0x418,param_1 + 0x41c,param_1 + 0x420,param_1 + 0x424);
    FUN_1808daa90(param_1 + 0x4c0,param_1 + 0x4fc,*(undefined4 *)(param_1 + 0x25e0),uVar2,
                  param_1 + 0x4f4,param_1 + 0x4f8,param_1 + 0x4fc,param_1 + 0x500,param_1 + 0x504);
    uVar2 = DAT_180b26ef0;
    FUN_1808dab70(param_1 + 0x450,param_1 + 0x48c,*(undefined4 *)(param_1 + 0x25e0),DAT_180b26ef0,
                  param_1 + 0x484,param_1 + 0x488,param_1 + 0x48c,param_1 + 0x490,param_1 + 0x494);
    FUN_1808daa90(param_1 + 0x530,param_1 + 0x56c,*(undefined4 *)(param_1 + 0x25e0),uVar2,
                  param_1 + 0x564,param_1 + 0x568,param_1 + 0x56c,param_1 + 0x570,param_1 + 0x574);
    FUN_1808da920(param_1 + 0x3e0,param_2);
    FUN_1808da920(param_1 + 0x4c0,param_2);
    FUN_1808da920(param_1 + 0x450,param_2);
    FUN_1808da920(param_1 + 0x530,param_2);
  }
  return;
}




/* FUN_180880870 @ 0x180880870 */

void FUN_180880870(longlong param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(float *)(param_1 + 0x25e4) = (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  uVar2 = DAT_180b26c7c;
  iVar1 = *(int *)(param_1 + 0x25ec);
  uVar3 = DAT_180b26c6c;
  if ((iVar1 == 0) || (uVar3 = DAT_180b26cf8, iVar1 == 1)) {
    FUN_1808dab70(param_1 + 0x220,param_1 + 0x25c,*(undefined4 *)(param_1 + 0x25dc),uVar3,
                  param_1 + 0x254,param_1 + 600,param_1 + 0x25c,param_1 + 0x260,param_1 + 0x264);
    FUN_1808daa90(param_1 + 0x300,param_1 + 0x33c,*(undefined4 *)(param_1 + 0x25dc),uVar3,
                  param_1 + 0x334,param_1 + 0x338,param_1 + 0x33c,param_1 + 0x340,param_1 + 0x344);
    FUN_1808da920(param_1 + 0x220,param_2);
    FUN_1808da920(param_1 + 0x300,param_2);
  }
  else if (iVar1 == 2) {
    FUN_1808dab70(param_1 + 0x220,param_1 + 0x25c,*(undefined4 *)(param_1 + 0x25dc),DAT_180b26c7c,
                  param_1 + 0x254,param_1 + 600,param_1 + 0x25c,param_1 + 0x260,param_1 + 0x264);
    FUN_1808daa90(param_1 + 0x300,param_1 + 0x33c,*(undefined4 *)(param_1 + 0x25dc),uVar2,
                  param_1 + 0x334,param_1 + 0x338,param_1 + 0x33c,param_1 + 0x340,param_1 + 0x344);
    uVar2 = DAT_180b26ef0;
    FUN_1808dab70(param_1 + 0x290,param_1 + 0x2cc,*(undefined4 *)(param_1 + 0x25dc),DAT_180b26ef0,
                  param_1 + 0x2c4,param_1 + 0x2c8,param_1 + 0x2cc,param_1 + 0x2d0,param_1 + 0x2d4);
    FUN_1808daa90(param_1 + 0x370,param_1 + 0x3ac,*(undefined4 *)(param_1 + 0x25dc),uVar2,
                  param_1 + 0x3a4,param_1 + 0x3a8,param_1 + 0x3ac,param_1 + 0x3b0,param_1 + 0x3b4);
    FUN_1808da920(param_1 + 0x220,param_2);
    FUN_1808da920(param_1 + 0x300,param_2);
    FUN_1808da920(param_1 + 0x290,param_2);
    FUN_1808da920(param_1 + 0x370,param_2);
  }
  return;
}




/* FUN_180880b30 @ 0x180880b30 */

undefined8 FUN_180880b30(longlong *param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar2 = *param_1;
  iVar6 = 0;
  lVar4 = *(longlong *)(lVar2 + 0xe8);
  puVar1 = (undefined4 *)(lVar2 + 0x3e0);
  *puVar1 = 0;
  if (0 < *(int *)(lVar4 + 0x60)) {
    lVar7 = 0;
    do {
      uVar5 = FUN_18083c670(lVar2,iVar6,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(lVar4 + 0x68) + lVar7) + 0x38));
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      lVar4 = *(longlong *)(lVar2 + 0xe8);
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 8;
    } while (iVar6 < *(int *)(lVar4 + 0x60));
  }
  if ((undefined4 *)(lVar2 + 0x3dc) != (undefined4 *)0x0) {
    *(undefined4 *)(lVar2 + 0x3dc) = *(undefined4 *)(*(longlong *)(lVar2 + 0xa8) + 0x6d0);
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(*(longlong *)(lVar2 + 0xa8) + 0x6d4);
  }
  fVar3 = DAT_180b26e1c;
  *(undefined4 *)(lVar2 + 0x220) = *(undefined4 *)(lVar2 + 0x3e4);
  *(undefined4 *)(lVar2 + 0x228) = *(undefined4 *)(lVar2 + 0x3ec);
  *(undefined4 *)(lVar2 + 0x22c) = *(undefined4 *)(lVar2 + 0x3f0);
  *(undefined4 *)(lVar2 + 0x230) = *(undefined4 *)(lVar2 + 0x3f4);
  *(undefined4 *)(lVar2 + 0x234) = *(undefined4 *)(lVar2 + 0x3f8);
  *(undefined4 *)(lVar2 + 0x238) = *(undefined4 *)(lVar2 + 0x3fc);
  *(undefined4 *)(lVar2 + 0x240) = *(undefined4 *)(lVar2 + 0x400);
  *(float *)(lVar2 + 0x224) = *(float *)(lVar2 + 1000);
  *(float *)(lVar2 + 0x28c) = fVar3 - *(float *)(lVar2 + 1000);
  *(undefined4 *)(lVar2 + 0x288) = 0x3c000000;
  *(undefined4 *)(lVar2 + 0x294) = 0x3d800000;
  FUN_180882370(lVar2);
  FUN_180881080(lVar2);
  fVar12 = (*(float *)(lVar2 + 0x22c) + fVar3) * DAT_180b26c6c;
  fVar11 = (fVar3 - *(float *)(lVar2 + 0x230)) * fVar12;
  fVar9 = (fVar3 - fVar12) * *(float *)(lVar2 + 0x230);
  fVar8 = fVar3 - *(float *)(lVar2 + 0x234);
  fVar10 = fVar9 + fVar12;
  fVar13 = fVar12 - fVar11;
  if (fVar11 <= fVar12 - fVar11) {
    fVar13 = fVar11;
  }
  fVar12 = fVar3 - fVar10;
  if (fVar9 <= fVar3 - fVar10) {
    fVar12 = fVar9;
  }
  fVar13 = fVar13 * fVar8;
  fVar12 = fVar12 * fVar8;
  *(float *)(lVar2 + 0x244) = fVar11 - fVar13;
  *(float *)(lVar2 + 0x248) = fVar13 + fVar11;
  *(float *)(lVar2 + 0x24c) = fVar10 - fVar12;
  *(float *)(lVar2 + 0x250) = fVar12 + fVar10;
  FUN_180882460(lVar2);
  FUN_180880f70(lVar2);
  return 0;
}




/* parameter_180880e10 @ 0x180880e10 */

undefined8 parameter_180880e10(longlong *param_1,undefined4 param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  switch(param_2) {
  case 0:
    *param_3 = *(undefined4 *)(lVar1 + 0x3e4);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x3e4);
    break;
  case 1:
    *param_3 = *(undefined4 *)(lVar1 + 1000);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 1000);
    break;
  case 2:
    *param_3 = *(undefined4 *)(lVar1 + 0x3ec);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x3ec);
    break;
  case 3:
    *param_3 = *(undefined4 *)(lVar1 + 0x3f0);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x3f0);
    break;
  case 4:
    *param_3 = *(undefined4 *)(lVar1 + 0x3f4);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x3f4);
    break;
  case 5:
    *param_3 = *(undefined4 *)(lVar1 + 0x3f8);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x3f8);
    break;
  case 6:
    *param_3 = *(undefined4 *)(lVar1 + 0x3fc);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x3fc);
    break;
  case 7:
    *param_3 = *(undefined4 *)(lVar1 + 0x400);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x400);
    break;
  default:
    goto switchD_180880e37_default;
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
switchD_180880e37_default:
  return 0;
}




/* FUN_180880f70 @ 0x180880f70 */

void FUN_180880f70(longlong param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int *piVar8;
  float fVar9;
  ulonglong uVar7;
  
  fVar1 = DAT_180b271b8;
  iVar2 = *(int *)(param_1 + 0x3e0);
  uVar5 = 0;
  if (iVar2 == 2) {
    iVar4 = 0;
  }
  else if (iVar2 == 4) {
    iVar4 = 1;
  }
  else if (iVar2 == 5) {
    iVar4 = 2;
  }
  else if (iVar2 == 6) {
    iVar4 = 3;
  }
  else {
    iVar4 = -1;
    if (iVar2 == 8) {
      iVar4 = 4;
    }
    else if (iVar2 < 1) {
      return;
    }
  }
  piVar8 = (int *)(param_1 + 0x298);
  uVar7 = uVar5;
  do {
    if ((longlong)iVar4 < 0) {
      fVar9 = (fVar1 / (float)iVar2) * *(float *)(param_1 + 0x240);
    }
    else {
      fVar9 = *(float *)(&DAT_180a3f224 + (uVar5 + (longlong)iVar4 * 9) * 4) *
              *(float *)(param_1 + 0x240);
    }
    iVar3 = (int)((*(float *)(param_1 + 0x238) - fVar9) * *(float *)(param_1 + 0x264));
    *piVar8 = iVar3;
    iVar2 = *(int *)(param_1 + 0x268);
    if (iVar3 < iVar2) {
      if (iVar3 < 0) goto LAB_180881059;
    }
    else {
      iVar2 = -iVar2;
LAB_180881059:
      *piVar8 = iVar3 + iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x3e0);
    uVar6 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar6;
    uVar5 = uVar5 + 1;
    piVar8 = piVar8 + 1;
    if (iVar2 <= (int)uVar6) {
      return;
    }
  } while( true );
}




/* FUN_180881080 @ 0x180881080 */

void FUN_180881080(longlong param_1)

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
  
  fVar4 = DAT_180b26e1c;
  fVar1 = *(float *)(param_1 + 0x294);
  *(undefined4 *)(param_1 + 0x398) = 0;
  fVar10 = fVar1 * DAT_180b27104;
  fVar2 = *(float *)(param_1 + 0x228);
  fVar7 = fVar4 - fVar2;
  fVar6 = fVar10 - DAT_180b26f54;
  fVar5 = sinf(fVar6);
  fVar3 = DAT_180b26c6c;
  fVar6 = fVar6 + fVar10;
  *(float *)(param_1 + 0x39c) = (fVar5 + fVar4) * DAT_180b26c6c * fVar2 + fVar7 * fVar1;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar8 = fVar1 + fVar1 + fVar1;
  *(float *)(param_1 + 0x3a0) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * (fVar1 + fVar1);
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar9 = fVar8 + fVar1;
  *(float *)(param_1 + 0x3a4) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar8;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar8 = fVar9 + fVar1;
  *(float *)(param_1 + 0x3a8) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar9;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar9 = fVar8 + fVar1;
  *(float *)(param_1 + 0x3ac) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar8;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar8 = fVar9 + fVar1;
  *(float *)(param_1 + 0x3b0) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar9;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar9 = fVar8 + fVar1;
  *(float *)(param_1 + 0x3b4) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar8;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar8 = fVar9 + fVar1;
  *(float *)(param_1 + 0x3b8) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar9;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar9 = fVar8 + fVar1;
  *(float *)(param_1 + 0x3bc) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar8;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar8 = fVar9 + fVar1;
  *(float *)(param_1 + 0x3c0) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar9;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar9 = fVar8 + fVar1;
  *(float *)(param_1 + 0x3c4) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar8;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  *(float *)(param_1 + 0x3c8) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar9;
  fVar9 = fVar9 + fVar1;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar8 = fVar9 + fVar1;
  *(float *)(param_1 + 0x3cc) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar9;
  fVar5 = sinf(fVar6);
  fVar6 = fVar6 + fVar10;
  fVar9 = fVar8 + fVar1;
  *(float *)(param_1 + 0x3d0) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar8;
  fVar5 = sinf(fVar6);
  *(float *)(param_1 + 0x3d4) = (fVar5 + fVar4) * fVar3 * fVar2 + fVar7 * fVar9;
  fVar5 = sinf(fVar10 + fVar6);
  *(float *)(param_1 + 0x3d8) = (fVar5 + fVar4) * fVar3 * fVar2 + (fVar1 + fVar9) * fVar7;
  return;
}




/* fmod_dsp_modulator_setparameter @ 0x1808814b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_dsp_modulator_setparameter(void)

{
  _DAT_180d37614 = 0;
  _DAT_180d3761c = 0;
  _DAT_180d375c4 = 0;
  uRam0000000180d375cc = 0;
  _DAT_180d375c0 = 0;
  _DAT_180d375d4 = 0;
  uRam0000000180d375dc = 0;
  _DAT_180d375e4 = 0;
  _DAT_180d375e8 = 0;
  uRam0000000180d375ec = 0;
  _DAT_180d375f0 = 0;
  _DAT_180d375f4 = 0;
  uRam0000000180d375fc = 0;
  _DAT_180d37604 = 0;
  uRam0000000180d3760c = 0;
  FUN_1808457a0(&DAT_180d375c4,"Frequency",0x10);
  FUN_1808457a0(&DAT_180d375d4,&DAT_180a3c374,0x10);
  _DAT_180d375f0 = 0x3c23d70a;
  _DAT_180d375e8 = 0x80a3f2d8;
  uRam0000000180d375ec = 1;
  _DAT_180d375f4 = 0x40a0000041a00000;
  _DAT_180d37674 = 0;
  _DAT_180d3767c = 0;
  uRam0000000180d375fc = CONCAT44(1,(undefined4)uRam0000000180d375fc);
  _DAT_180d37624 = 0;
  uRam0000000180d3762c = 0;
  _DAT_180d37620 = 0;
  _DAT_180d37634 = 0;
  uRam0000000180d3763c = 0;
  _DAT_180d37644 = 0;
  _DAT_180d37648 = 0;
  uRam0000000180d3764c = 0;
  _DAT_180d37650 = 0;
  _DAT_180d37654 = (undefined1 *)0x0;
  uRam0000000180d3765c = 0;
  _DAT_180d37664 = 0;
  uRam0000000180d3766c = 0;
  FUN_1808457a0(&DAT_180d37624,"Depth",0x10);
  FUN_1808457a0(&DAT_180d37634,&DAT_180a6d643,0x10);
  _DAT_180d37650 = 0;
  _DAT_180d37648 = 0x80a3f308;
  uRam0000000180d3764c = 1;
  _DAT_180d37654 = &DAT_3f8000003f800000;
  _DAT_180d376d4 = 0;
  _DAT_180d376dc = 0;
  uRam0000000180d3765c = CONCAT44(1,(undefined4)uRam0000000180d3765c);
  _DAT_180d37684 = 0;
  uRam0000000180d3768c = 0;
  _DAT_180d37680 = 0;
  _DAT_180d37694 = 0;
  uRam0000000180d3769c = 0;
  _DAT_180d376a4 = 0;
  _DAT_180d376a8 = 0;
  uRam0000000180d376ac = 0;
  _DAT_180d376b0 = 0;
  _DAT_180d376b4 = 0;
  uRam0000000180d376bc = 0;
  _DAT_180d376c4 = 0;
  uRam0000000180d376cc = 0;
  FUN_1808457a0(&DAT_180d37684,"Shape",0x10);
  FUN_1808457a0(&DAT_180d37694,&DAT_180a6d643,0x10);
  _DAT_180d376b0 = 0;
  _DAT_180d376b4 = 0x3f800000;
  _DAT_180d376a8 = 0x80a3f330;
  uRam0000000180d376ac = 1;
  _DAT_180d37734 = 0;
  _DAT_180d3773c = 0;
  uRam0000000180d376bc = CONCAT44(1,(undefined4)uRam0000000180d376bc);
  _DAT_180d376e4 = 0;
  uRam0000000180d376ec = 0;
  _DAT_180d376f4 = 0;
  uRam0000000180d376fc = 0;
  _DAT_180d37704 = 0;
  _DAT_180d37708 = 0;
  uRam0000000180d3770c = 0;
  _DAT_180d37710 = 0;
  _DAT_180d37714 = 0;
  uRam0000000180d3771c = 0;
  _DAT_180d37724 = 0;
  uRam0000000180d3772c = 0;
  _DAT_180d376e0 = 0;
  FUN_1808457a0(&DAT_180d376e4,&DAT_180a3f374,0x10);
  FUN_1808457a0(&DAT_180d376f4,&DAT_180a6d643,0x10);
  _DAT_180d37710 = 0xbf800000;
  _DAT_180d37714 = 0x3f800000;
  _DAT_180d37708 = 0x80a3f380;
  uRam0000000180d3770c = 1;
  uRam0000000180d3771c = CONCAT44(1,(undefined4)uRam0000000180d3771c);
  _DAT_180d37794 = 0;
  _DAT_180d3779c = 0;
  _DAT_180d37744 = 0;
  uRam0000000180d3774c = 0;
  _DAT_180d37740 = 0;
  _DAT_180d37754 = 0;
  uRam0000000180d3775c = 0;
  _DAT_180d37764 = 0;
  _DAT_180d37768 = 0;
  uRam0000000180d3776c = 0;
  _DAT_180d37770 = 0;
  _DAT_180d37774 = 0;
  uRam0000000180d3777c = 0;
  _DAT_180d37784 = 0;
  uRam0000000180d3778c = 0;
  FUN_1808457a0(&DAT_180d37744,&DAT_180a3f3b4,0x10);
  FUN_1808457a0(&DAT_180d37754,&DAT_180a6d643,0x10);
  _DAT_180d37770 = 0;
  _DAT_180d37768 = 0x80a3f3c0;
  uRam0000000180d3776c = 1;
  _DAT_180d37774 = 0x3f0000003f800000;
  _DAT_180d377f4 = 0;
  _DAT_180d377fc = 0;
  uRam0000000180d3777c = CONCAT44(1,(undefined4)uRam0000000180d3777c);
  _DAT_180d377a4 = 0;
  uRam0000000180d377ac = 0;
  _DAT_180d377a0 = 0;
  _DAT_180d377b4 = 0;
  uRam0000000180d377bc = 0;
  _DAT_180d377c4 = 0;
  _DAT_180d377c8 = 0;
  uRam0000000180d377cc = 0;
  _DAT_180d377d0 = 0;
  _DAT_180d377d4 = 0;
  uRam0000000180d377dc = 0;
  _DAT_180d377e4 = 0;
  uRam0000000180d377ec = 0;
  FUN_1808457a0(&DAT_180d377a4,"Square",0x10);
  FUN_1808457a0(&DAT_180d377b4,&DAT_180a6d643,0x10);
  _DAT_180d377d0 = 0;
  _DAT_180d377d4 = 0x3f800000;
  _DAT_180d377c8 = 0x80a3f3e8;
  uRam0000000180d377cc = 1;
  uRam0000000180d377dc = CONCAT44(1,(undefined4)uRam0000000180d377dc);
  _DAT_180d37854 = 0;
  _DAT_180d3785c = 0;
  _DAT_180d37804 = 0;
  uRam0000000180d3780c = 0;
  _DAT_180d37800 = 0;
  _DAT_180d37814 = 0;
  uRam0000000180d3781c = 0;
  _DAT_180d37824 = 0;
  _DAT_180d37828 = 0;
  uRam0000000180d3782c = 0;
  _DAT_180d37830 = 0;
  _DAT_180d37834 = 0;
  uRam0000000180d3783c = 0;
  _DAT_180d37844 = 0;
  uRam0000000180d3784c = 0;
  FUN_1808457a0(&DAT_180d37804,"Phase",0x10);
  FUN_1808457a0(&DAT_180d37814,&DAT_180a6d643,0x10);
  _DAT_180d37828 = 0x80a3f428;
  uRam0000000180d3782c = 1;
  _DAT_180d37830 = 0;
  _DAT_180d37834 = 0x3f800000;
  _DAT_180d378b4 = 0;
  _DAT_180d378bc = 0;
  uRam0000000180d3783c = CONCAT44(1,(undefined4)uRam0000000180d3783c);
  _DAT_180d37864 = 0;
  uRam0000000180d3786c = 0;
  _DAT_180d37860 = 0;
  _DAT_180d37874 = 0;
  uRam0000000180d3787c = 0;
  _DAT_180d37884 = 0;
  _DAT_180d37888 = 0;
  uRam0000000180d3788c = 0;
  _DAT_180d37890 = 0;
  _DAT_180d37894 = 0;
  uRam0000000180d3789c = 0;
  _DAT_180d378a4 = 0;
  uRam0000000180d378ac = 0;
  FUN_1808457a0(&DAT_180d37864,"Spread",0x10);
  FUN_1808457a0(&DAT_180d37874,&DAT_180a6d643,0x10);
  _DAT_180d37890 = 0xbf800000;
  _DAT_180d37888 = 0x80a3f460;
  uRam0000000180d3788c = 1;
  _DAT_180d378c0 = &DAT_180cee9e0;
  _DAT_180d37894 = 0x3f800000;
  uRam0000000180d3789c = CONCAT44(1,(undefined4)uRam0000000180d3789c);
  _DAT_180d378d8 = 0x16;
  _DAT_180d378d0 = 0x408;
  return &DAT_180d378c0;
}




/* FUN_1808819c0 @ 0x1808819c0 */

/* WARNING: Removing unreachable block (ram,0x000180881b2e) */

void FUN_1808819c0(longlong param_1,int param_2,float *param_3,float *param_4,int *param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = DAT_180b26c6c;
  iVar4 = *(int *)(param_1 + 0x260);
  if (iVar4 <= param_2) {
    *param_3 = DAT_180b26e1c - *(float *)(param_1 + 0x224);
    *param_4 = 0.0;
    *param_5 = *(int *)(param_1 + 0x254);
    goto LAB_180881d96;
  }
  iVar3 = *(int *)(param_1 + 0x25c);
  if (param_2 < iVar3) {
    iVar4 = *(int *)(param_1 + 600);
    if (param_2 < iVar4) {
      iVar3 = *(int *)(param_1 + 0x254);
      if (iVar3 <= param_2) {
        iVar1 = ((param_2 - iVar3) * 0x10) / (iVar4 - iVar3);
        lVar2 = (longlong)iVar1;
        if (iVar1 + 1 != 0x10) {
          fVar5 = (float)(iVar4 - iVar3);
          iVar3 = (int)((fVar5 - DAT_180b26c6c) / fVar5 +
                       (float)(iVar1 + 1) * *(float *)(param_1 + 0x278)) + iVar3;
          iVar4 = param_2 + 1;
          if (param_2 + 1 <= iVar3) {
            iVar4 = iVar3;
          }
        }
        *param_5 = iVar4;
        if (param_2 ==
            (int)((float)iVar1 * *(float *)(param_1 + 0x278) + fVar6) + *(int *)(param_1 + 0x254)) {
          if (iVar1 == 0) {
            *param_4 = (*(float *)(param_1 + 0x39c) - *(float *)(param_1 + 0x398)) *
                       *(float *)(param_1 + 0x280);
            *param_3 = *(float *)(param_1 + 0x224) * *(float *)(param_1 + 0x398) +
                       *(float *)(param_1 + 0x28c);
          }
          else if (iVar1 == 0x10) {
            *param_4 = 0.0;
          }
          else {
            *param_4 = (*(float *)(param_1 + 0x39c + lVar2 * 4) -
                       *(float *)(param_1 + 0x398 + lVar2 * 4)) * *(float *)(param_1 + 0x280);
          }
          goto LAB_180881d96;
        }
        if (iVar1 == 0x10) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = (*(float *)(param_1 + 0x39c + lVar2 * 4) - *(float *)(param_1 + 0x398 + lVar2 * 4)
                  ) * *(float *)(param_1 + 0x280);
        }
        *param_4 = fVar6;
        fVar6 = *(float *)(param_1 + 0x398 + lVar2 * 4) * *(float *)(param_1 + 0x224) +
                *(float *)(param_1 + 0x28c);
        *param_3 = fVar6;
        fVar5 = (float)iVar1 * *(float *)(param_1 + 0x278);
        iVar4 = *(int *)(param_1 + 0x254);
        goto LAB_180881cc9;
      }
      *param_3 = DAT_180b26e1c - *(float *)(param_1 + 0x224);
      *param_4 = 0.0;
      iVar4 = *(int *)(param_1 + 0x254);
    }
    else {
      *param_3 = 1.0;
      *param_4 = 0.0;
      iVar4 = *(int *)(param_1 + 0x25c);
    }
    *param_5 = iVar4;
  }
  else {
    iVar1 = ((param_2 - iVar3) * 0x10) / (iVar4 - iVar3);
    if (iVar1 + 1 != 0x10) {
      fVar5 = (float)(iVar4 - iVar3);
      iVar3 = iVar3 + (int)((fVar5 - DAT_180b26c6c) / fVar5 +
                           (float)(iVar1 + 1) * *(float *)(param_1 + 0x27c));
      iVar4 = param_2 + 1;
      if (param_2 + 1 <= iVar3) {
        iVar4 = iVar3;
      }
    }
    iVar3 = 0x10 - iVar1;
    *param_5 = iVar4;
    if (param_2 ==
        (int)((float)iVar1 * *(float *)(param_1 + 0x27c) + fVar6) + *(int *)(param_1 + 0x25c)) {
      if (iVar1 == 0) {
        *param_4 = 0.0;
        *param_3 = *(float *)(param_1 + 0x3d8) * *(float *)(param_1 + 0x224) +
                   *(float *)(param_1 + 0x28c);
      }
      else if (iVar3 == 0) {
        *param_4 = 0.0;
      }
      else {
        *param_4 = (*(float *)(param_1 + 0x394 + (longlong)iVar3 * 4) -
                   *(float *)(param_1 + 0x398 + (longlong)iVar3 * 4)) * *(float *)(param_1 + 0x284);
      }
      goto LAB_180881d96;
    }
    lVar2 = (longlong)iVar3;
    if (iVar3 == 0) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = (*(float *)(param_1 + 0x394 + lVar2 * 4) - *(float *)(param_1 + 0x398 + lVar2 * 4)) *
              *(float *)(param_1 + 0x284);
    }
    *param_4 = fVar6;
    fVar6 = *(float *)(param_1 + (lVar2 + 0xe6) * 4) * *(float *)(param_1 + 0x224) +
            *(float *)(param_1 + 0x28c);
    *param_3 = fVar6;
    fVar5 = (float)iVar1 * *(float *)(param_1 + 0x27c);
    iVar4 = *(int *)(param_1 + 0x25c);
LAB_180881cc9:
    *param_3 = ((float)param_2 - (fVar5 + (float)iVar4)) * *param_4 + fVar6;
  }
LAB_180881d96:
  if (*(int *)(param_1 + 0x268) <= *param_5) {
    *param_5 = 0;
  }
  return;
}




/* FUN_180881db0 @ 0x180881db0 */

undefined8 FUN_180881db0(longlong param_1,longlong param_2,longlong param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  float *pfVar17;
  int *piVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  
  lVar14 = (longlong)param_5;
  if (param_2 == 0) {
    return 0;
  }
  iVar11 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  bVar20 = *(int *)(param_1 + 0x3e0) != param_5;
  if (bVar20) {
    *(int *)(param_1 + 0x3e0) = param_5;
  }
  bVar21 = *(int *)(param_1 + 0x3dc) != iVar11;
  if (bVar21) {
    *(int *)(param_1 + 0x3dc) = iVar11;
  }
  fVar1 = *(float *)(param_1 + 0x3e4);
  bVar3 = fVar1 != *(float *)(param_1 + 0x220);
  if (bVar3) {
    *(float *)(param_1 + 0x220) = fVar1;
  }
  fVar1 = *(float *)(param_1 + 1000);
  bVar4 = *(float *)(param_1 + 0x224) != fVar1;
  fVar23 = *(float *)(param_1 + 0x224);
  if (bVar4) {
    *(float *)(param_1 + 0x224) = fVar1;
    fVar23 = fVar1;
  }
  bVar19 = *(float *)(param_1 + 0x3ec) != *(float *)(param_1 + 0x228);
  if (bVar19) {
    *(float *)(param_1 + 0x228) = *(float *)(param_1 + 0x3ec);
  }
  fVar1 = *(float *)(param_1 + 0x3f0);
  bVar5 = fVar1 == *(float *)(param_1 + 0x22c);
  if (!bVar5) {
    *(float *)(param_1 + 0x22c) = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0x3f4);
  bVar6 = fVar1 == *(float *)(param_1 + 0x230);
  if (!bVar6) {
    *(float *)(param_1 + 0x230) = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0x3f8);
  bVar7 = fVar1 == *(float *)(param_1 + 0x234);
  if (!bVar7) {
    *(float *)(param_1 + 0x234) = fVar1;
  }
  bVar22 = *(char *)(param_1 + 0x23c) != '\0';
  if (bVar22) {
    *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x3fc);
    *(undefined1 *)(param_1 + 0x23c) = 0;
  }
  fVar1 = *(float *)(param_1 + 0x400);
  bVar8 = fVar1 != *(float *)(param_1 + 0x240);
  if (bVar8) {
    *(float *)(param_1 + 0x240) = fVar1;
  }
  fVar1 = DAT_180b26e1c;
  if (bVar4) {
    *(float *)(param_1 + 0x28c) = DAT_180b26e1c - fVar23;
    *(float *)(param_1 + 0x284) = fVar23 / *(float *)(param_1 + 0x27c);
    *(float *)(param_1 + 0x280) = fVar23 / *(float *)(param_1 + 0x278);
  }
  if (bVar19) {
    FUN_180881080(param_1);
  }
  bVar19 = bVar19 || bVar4;
  if (bVar7 && (bVar6 && bVar5)) {
    if (!bVar3 && !bVar21) goto LAB_180881f89;
  }
  else {
    FUN_180882700(param_1);
  }
  FUN_180882460(param_1);
  bVar19 = true;
LAB_180881f89:
  if (bVar8 || (bVar22 || bVar20)) {
    FUN_180880f70(param_1);
    bVar19 = true;
  }
  iVar11 = param_4 + -1;
  if (param_4 != 0) {
    uVar16 = 0;
    if (0 < param_5) {
      pfVar17 = (float *)(param_1 + 0x2d8);
      do {
        if (bVar19) {
          fVar9 = (float)((int)pfVar17[-0x10] + 0x80);
          pfVar17[0x20] = fVar9;
          fVar23 = 0.0;
          if ((int)fVar9 < *(int *)(param_1 + 0x268)) {
            fVar23 = fVar9;
          }
          pfVar17[0x20] = fVar23;
          if ((int)fVar23 < *(int *)(param_1 + 0x260)) {
            iVar2 = *(int *)(param_1 + 0x25c);
            if ((int)fVar23 < iVar2) {
              fVar9 = fVar1;
              if (*(int *)(param_1 + 600) <= (int)fVar23) goto LAB_18088211d;
              iVar2 = *(int *)(param_1 + 0x254);
              if ((int)fVar23 < iVar2) goto LAB_180882112;
              iVar10 = (((int)fVar23 - iVar2) * 0x10) / (*(int *)(param_1 + 600) - iVar2);
              if (iVar10 == 0x10) {
                fVar9 = 0.0;
                lVar13 = 0x10;
              }
              else {
                lVar13 = (longlong)iVar10;
                fVar9 = (*(float *)(param_1 + 0x39c + lVar13 * 4) -
                        *(float *)(param_1 + 0x398 + lVar13 * 4)) * *(float *)(param_1 + 0x280);
              }
              fVar24 = (float)iVar10 * *(float *)(param_1 + 0x278);
            }
            else {
              iVar10 = (((int)fVar23 - iVar2) * 0x10) / (*(int *)(param_1 + 0x260) - iVar2);
              iVar12 = 0x10 - iVar10;
              if (iVar12 == 0) {
                fVar9 = 0.0;
                lVar13 = 0;
              }
              else {
                lVar13 = (longlong)iVar12;
                fVar9 = (*(float *)(param_1 + 0x394 + lVar13 * 4) -
                        *(float *)(param_1 + 0x398 + lVar13 * 4)) * *(float *)(param_1 + 0x284);
              }
              fVar24 = (float)iVar10 * *(float *)(param_1 + 0x27c);
            }
            fVar9 = ((float)(int)fVar23 - (fVar24 + (float)iVar2)) * fVar9 +
                    *(float *)(param_1 + 0x398 + lVar13 * 4) * *(float *)(param_1 + 0x224) +
                    *(float *)(param_1 + 0x28c);
          }
          else {
LAB_180882112:
            fVar9 = fVar1 - *(float *)(param_1 + 0x224);
          }
LAB_18088211d:
          pfVar17[0x10] = (fVar9 - *pfVar17) * *(float *)(param_1 + 0x288);
        }
        else {
          FUN_1808819c0(param_1,pfVar17[-0x10],param_1 + (uVar16 + 0xb6) * 4,
                        param_1 + 0x318 + uVar16 * 4,param_1 + 0x358 + uVar16 * 4);
        }
        *(float *)((param_3 - param_1) + -0x2d8 + (longlong)pfVar17) =
             *(float *)((param_2 - param_1) + -0x2d8 + (longlong)pfVar17) * *pfVar17;
        pfVar17[-0x10] = (float)((int)pfVar17[-0x10] + 1);
        *pfVar17 = *pfVar17 + pfVar17[0x10];
        if (*(int *)(param_1 + 0x268) <= (int)pfVar17[-0x10]) {
          if ((int)uVar16 == 0) {
            fVar23 = *(float *)(param_1 + 0x26c) + *(float *)(param_1 + 0x270);
            *(float *)(param_1 + 0x270) = fVar23;
            if (fVar1 <= fVar23) {
              *(int *)(param_1 + 0x274) = param_5;
              *(float *)(param_1 + 0x270) = fVar23 - fVar1;
            }
          }
          if (*(int *)(param_1 + 0x274) < 1) {
            pfVar17[-0x10] = 0.0;
          }
          else {
            pfVar17[-0x10] = -NAN;
            *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + -1;
          }
        }
        uVar15 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar15;
        pfVar17 = pfVar17 + 1;
      } while ((int)uVar15 < param_5);
    }
    param_2 = param_2 + lVar14 * 4;
    param_3 = param_3 + lVar14 * 4;
  }
  if (iVar11 != 0) {
    param_3 = param_3 - param_2;
    do {
      iVar11 = iVar11 + -1;
      uVar16 = 0;
      if (0 < param_5) {
        piVar18 = (int *)(param_1 + 0x298);
        do {
          if (piVar18[0x30] <= *piVar18) {
            FUN_1808819c0(param_1,*piVar18,param_1 + (uVar16 + 0xb6) * 4,
                          param_1 + 0x318 + uVar16 * 4,param_1 + 0x358 + uVar16 * 4);
          }
          *(float *)((param_3 - param_1) + param_2 + -0x298 + (longlong)piVar18) =
               *(float *)((longlong)piVar18 + (param_2 - param_1) + -0x298) * (float)piVar18[0x10];
          *piVar18 = *piVar18 + 1;
          piVar18[0x10] = (int)((float)piVar18[0x20] + (float)piVar18[0x10]);
          if (*(int *)(param_1 + 0x268) <= *piVar18) {
            if ((int)uVar16 == 0) {
              fVar23 = *(float *)(param_1 + 0x26c) + *(float *)(param_1 + 0x270);
              *(float *)(param_1 + 0x270) = fVar23;
              if (fVar1 <= fVar23) {
                *(int *)(param_1 + 0x274) = param_5;
                *(float *)(param_1 + 0x270) = fVar23 - fVar1;
              }
            }
            if (*(int *)(param_1 + 0x274) < 1) {
              *piVar18 = 0;
            }
            else {
              *piVar18 = -1;
              *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + -1;
            }
          }
          uVar15 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar15;
          piVar18 = piVar18 + 1;
        } while ((int)uVar15 < param_5);
      }
      param_2 = param_2 + lVar14 * 4;
    } while (iVar11 != 0);
  }
  return 0;
}




/* FUN_180882370 @ 0x180882370 */

void FUN_180882370(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined1 *)(param_1 + 0x23c) = 1;
  return;
}




/* FUN_180882460 @ 0x180882460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180882460(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ulonglong uVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float afStack_3f0 [16];
  float afStack_3b0 [198];
  undefined1 local_98 [128];
  int *local_18;
  
  piVar3 = (int *)(DAT_180cfa388 ^ (ulonglong)local_98);
  local_18 = piVar3;
  uVar6 = (ulonglong)*(uint *)(param_1 + 0x3e0);
  if (0 < (int)*(uint *)(param_1 + 0x3e0)) {
    fVar7 = *(float *)(param_1 + 0x290);
    piVar4 = (int *)(param_1 + 0x358);
    do {
      iVar5 = *piVar4;
      piVar3 = piVar4 + 1;
      *(float *)((longlong)piVar4 + ((longlong)afStack_3f0 - param_1)) =
           (float)piVar4[-0x30] * fVar7;
      *(float *)((longlong)piVar4 + ((longlong)afStack_3b0 - param_1)) = (float)iVar5 * fVar7;
      uVar6 = uVar6 - 1;
      piVar4 = piVar3;
    } while (uVar6 != 0);
  }
  fVar9 = (float)*(int *)(param_1 + 0x3dc) / *(float *)(param_1 + 0x220);
  fVar7 = DAT_180b26e1c / fVar9;
  *(float *)(param_1 + 0x264) = fVar9;
  iVar5 = (int)fVar9;
  *(float *)(param_1 + 0x290) = fVar7;
  fVar7 = fVar9;
  if ((iVar5 != -0x80000000) && ((float)iVar5 != fVar9)) {
    auVar8._4_4_ = fVar9;
    auVar8._0_4_ = fVar9;
    auVar8._8_8_ = 0;
    uVar1 = movmskps((int)piVar3,auVar8);
    fVar7 = (float)(int)(iVar5 - (uVar1 & 1));
  }
  iVar5 = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(float *)(param_1 + 0x26c) = fVar9 - fVar7;
  *(int *)(param_1 + 0x268) = (int)fVar7;
  fVar7 = (*(float *)(param_1 + 0x248) - *(float *)(param_1 + 0x244)) * fVar9 *
          *(float *)(param_1 + 0x294);
  fVar10 = (*(float *)(param_1 + 0x250) - *(float *)(param_1 + 0x24c)) * fVar9 *
           *(float *)(param_1 + 0x294);
  fVar9 = 0.0;
  *(float *)(param_1 + 0x278) = fVar7;
  *(float *)(param_1 + 0x27c) = fVar10;
  if (0.0 < fVar7) {
    fVar7 = *(float *)(param_1 + 0x224) / fVar7;
  }
  else {
    *(undefined4 *)(param_1 + 0x278) = 0;
    fVar7 = 0.0;
  }
  *(float *)(param_1 + 0x280) = fVar7;
  if (0.0 < fVar10) {
    fVar9 = *(float *)(param_1 + 0x224) / fVar10;
  }
  else {
    *(undefined4 *)(param_1 + 0x27c) = 0;
  }
  *(float *)(param_1 + 0x284) = fVar9;
  fVar7 = *(float *)(param_1 + 0x264);
  *(int *)(param_1 + 0x254) = (int)(fVar7 * *(float *)(param_1 + 0x244));
  *(int *)(param_1 + 600) = (int)(fVar7 * *(float *)(param_1 + 0x248));
  *(int *)(param_1 + 0x25c) = (int)(fVar7 * *(float *)(param_1 + 0x24c));
  *(int *)(param_1 + 0x260) = (int)(fVar7 * *(float *)(param_1 + 0x250));
  if (0 < *(int *)(param_1 + 0x3e0)) {
    piVar3 = (int *)(param_1 + 0x358);
    do {
      iVar2 = (int)(*(float *)((longlong)piVar3 + ((longlong)afStack_3f0 - param_1)) *
                   *(float *)(param_1 + 0x264));
      piVar3[-0x30] = iVar2;
      if (*(float *)(param_1 + 0x264) <= (float)iVar2) {
        piVar3[-0x30] = 0;
      }
      iVar2 = (int)(*(float *)(((longlong)afStack_3b0 - param_1) + (longlong)piVar3) *
                   *(float *)(param_1 + 0x264));
      *piVar3 = iVar2;
      if (*(int *)(param_1 + 0x268) <= iVar2) {
        *piVar3 = 0;
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x3e0));
  }
  return;
}




/* FUN_180882700 @ 0x180882700 */

void FUN_180882700(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = (*(float *)(param_1 + 0x22c) + DAT_180b26e1c) * DAT_180b26c6c;
  fVar4 = (DAT_180b26e1c - *(float *)(param_1 + 0x230)) * fVar5;
  fVar2 = (DAT_180b26e1c - fVar5) * *(float *)(param_1 + 0x230);
  fVar1 = DAT_180b26e1c - *(float *)(param_1 + 0x234);
  fVar3 = fVar2 + fVar5;
  fVar6 = fVar5 - fVar4;
  if (fVar4 <= fVar5 - fVar4) {
    fVar6 = fVar4;
  }
  fVar5 = DAT_180b26e1c - fVar3;
  if (fVar2 <= DAT_180b26e1c - fVar3) {
    fVar5 = fVar2;
  }
  fVar6 = fVar6 * fVar1;
  fVar5 = fVar5 * fVar1;
  *(float *)(param_1 + 0x244) = fVar4 - fVar6;
  *(float *)(param_1 + 0x248) = fVar6 + fVar4;
  *(float *)(param_1 + 0x24c) = fVar3 - fVar5;
  *(float *)(param_1 + 0x250) = fVar5 + fVar3;
  return;
}




/* transceiver @ 0x1808827a0 */

int transceiver(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined4 uVar10;
  int local_res8 [2];
  undefined4 local_res10 [2];
  ulonglong uVar9;
  
  uVar4 = DAT_180d37b20;
  FUN_180842320(DAT_180d37b20);
  uVar9 = 0;
  uVar10 = 0;
  if (*(longlong *)(&DAT_180d37ae0 + (longlong)(int)param_1[6] * 8) == 0) {
    lVar3 = param_1[6];
    uVar6 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xe00,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_transceiver.cpp",
                          0x218,0);
    *(undefined8 *)(&DAT_180d37ae0 + (longlong)(int)lVar3 * 8) = uVar6;
    if (*(longlong *)(&DAT_180d37ae0 + (longlong)(int)param_1[6] * 8) == 0) {
      iVar5 = 0x26;
      goto LAB_180882a2f;
    }
    local_res10[0] = 0;
    iVar5 = (**(code **)(param_1[5] + 0x20))(param_1,local_res10);
    if (iVar5 != 0) goto LAB_180882a2f;
    local_res8[0] = 0;
    iVar5 = (**(code **)(param_1[5] + 0x38))(param_1,local_res8,0);
    if (iVar5 != 0) goto LAB_180882a2f;
    uVar7 = uVar9;
    if (1000 < local_res8[0]) goto switchD_18088289b_default;
    if (local_res8[0] == 1000) {
switchD_18088289b_caseD_3:
      uVar10 = 2;
    }
    else {
      switch(local_res8[0]) {
      case 2:
        uVar10 = 1;
        break;
      case 3:
        goto switchD_18088289b_caseD_3;
      case 4:
        uVar10 = 4;
        break;
      case 5:
        uVar10 = 5;
        break;
      case 6:
        uVar10 = 6;
        break;
      case 7:
        uVar10 = 8;
        break;
      case 8:
        uVar10 = 0xc;
      }
    }
switchD_18088289b_default:
    do {
      lVar3 = *(longlong *)(&DAT_180d37ae0 + (longlong)(int)param_1[6] * 8);
      *(undefined4 *)(lVar3 + 0x60 + uVar7) = local_res10[0];
      *(undefined8 *)(lVar3 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x20 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x18 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x48 + uVar7) = 0;
      *(undefined4 *)(lVar3 + 100 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 8 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x30 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x28 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x10 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x40 + uVar7) = 0;
      *(undefined8 *)(lVar3 + 0x38 + uVar7) = 0;
      *(undefined4 *)(lVar3 + 0x50 + uVar7) = 0;
      *(undefined2 *)(lVar3 + 0x68 + uVar7) = 0;
      *(undefined4 *)(lVar3 + 0x6c + uVar7) = 1;
      *(undefined4 *)(lVar3 + 0x54 + uVar7) = 1;
      *(undefined4 *)(lVar3 + 0x58 + uVar7) = 2;
      *(undefined4 *)(lVar3 + 0x5c + uVar7) = uVar10;
      uVar7 = uVar7 + 0x70;
    } while ((longlong)uVar7 < 0xe00);
  }
  lVar3 = *param_1;
  lVar1 = *(longlong *)(lVar3 + 0xe8);
  uVar7 = uVar9;
  if (0 < *(int *)(lVar1 + 0x60)) {
    do {
      piVar2 = *(int **)(uVar7 + *(longlong *)(lVar1 + 0x68));
      if (*piVar2 == 0) {
        iVar5 = FUN_18083c670(lVar3,uVar9,piVar2[0xe]);
LAB_1808829b4:
        if (iVar5 != 0) goto LAB_180882a2f;
      }
      else if (*piVar2 == 1) {
        iVar5 = FUN_18083c6f0(lVar3,uVar9,piVar2[0xe]);
        goto LAB_1808829b4;
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar7 = uVar7 + 8;
    } while ((int)uVar8 < *(int *)(lVar1 + 0x60));
  }
  uVar10 = DAT_180b26e1c;
  *(undefined8 *)(lVar3 + 0x224) = 0;
  *(undefined8 *)(lVar3 + 0x2ec) = 0;
  *(undefined8 *)(lVar3 + 0x234) = 0xffffffffffffffff;
  *(undefined4 *)(lVar3 + 0x230) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x2f8) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x22c) = 0;
  *(undefined4 *)(lVar3 + 0x2f4) = 0;
  *(undefined4 *)(lVar3 + 0x2fc) = 0x3f800000;
  *(undefined1 *)(lVar3 + 0x2e8) = 1;
  FUN_18083d4f0(lVar3 + 0x240,*(undefined8 *)(lVar3 + 0xa8),uVar10);
  iVar5 = 0;
LAB_180882a2f:
  FUN_1808423c0(uVar4);
  return iVar5;
}




/* FUN_180882a70 @ 0x180882a70 */

undefined8 FUN_180882a70(longlong *param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = DAT_180a3b368;
  lVar1 = *param_1;
  fVar3 = *(float *)(lVar1 + 0x2f4);
  *(float *)(lVar1 + 0x22c) = fVar3;
  if (fVar2 < fVar3) {
    fVar3 = powf(DAT_180b27244,fVar3 * DAT_180b269d0);
  }
  else {
    fVar3 = 0.0;
  }
  FUN_18083f970(lVar1 + 0x240,fVar3,0,0,0);
  return 0;
}




/* FUN_180882ad0 @ 0x180882ad0 */

int FUN_180882ad0(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar2 = DAT_180d37b20;
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 0x228) == 1) {
    FUN_180842320(DAT_180d37b20);
    iVar3 = FUN_180883b10((longlong)*(int *)(lVar1 + 0x2ec) * 0x70 +
                          *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(lVar1 + 0xe0) * 8),
                          lVar1 + 0x238,0xffffffff);
    if (iVar3 != 0) {
      FUN_1808423c0(uVar2);
      return iVar3;
    }
    FUN_1808423c0(uVar2);
  }
  return 0;
}




/* FUN_180882b60 @ 0x180882b60 */

undefined4
FUN_180882b60(longlong *param_1,undefined4 param_2,longlong param_3,longlong param_4,int param_5,
             int param_6)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  uVar1 = DAT_180d37b20;
  lVar4 = *param_1;
  FUN_180842320(DAT_180d37b20);
  if (param_6 == 1) {
    uVar3 = 0;
    uVar6 = 0;
    if (param_4 != 0) {
      *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_3 + 0x20);
      **(undefined4 **)(param_4 + 8) = **(undefined4 **)(param_3 + 8);
      iVar2 = 0;
      if (**(int **)(param_4 + 8) != 1) {
        iVar2 = (**(int **)(param_4 + 8) != 2) + 1;
      }
      *(int *)(lVar4 + 0x234) = iVar2;
      if (param_5 != 0) {
        if (*(int *)(lVar4 + 0x228) == 0) {
          lVar5 = (longlong)*(int *)(lVar4 + 0x224) * 0x70 +
                  *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(lVar4 + 0xe0) * 8);
          lVar4 = (longlong)(1 - *(int *)(lVar5 + 0x6c));
          if (((*(char *)(lVar4 + 100 + lVar5) == '\0') &&
              (uVar3 = uVar6, *(char *)(lVar4 + 0x66 + lVar5) == '\0')) &&
             (*(char *)(lVar4 + 0x68 + lVar5) == '\0')) {
            uVar3 = 0xb;
          }
        }
        else {
          uVar3 = uVar6;
          if (*(int *)(lVar4 + 0x228) == 1) {
            uVar3 = 0xb;
          }
        }
      }
    }
  }
  else {
    uVar3 = FUN_180883790(lVar4,**(undefined8 **)(param_3 + 0x18),**(undefined4 **)(param_3 + 8),
                          **(undefined8 **)(param_4 + 0x18),**(undefined4 **)(param_4 + 8),param_2,
                          param_5);
  }
  FUN_1808423c0(uVar1);
  return uVar3;
}




/* dsp_param_format_db @ 0x180882cc0 */

undefined8 dsp_param_format_db(longlong *param_1,int param_2,float *param_3,longlong param_4)

{
  float fVar1;
  
  if (param_2 != 1) {
    return 0x1f;
  }
  fVar1 = *(float *)(*param_1 + 0x2f4);
  *param_3 = fVar1;
  if (param_4 != 0) {
    FUN_1808456e0(param_4,0x20,"%.1f dB",(double)fVar1);
  }
  return 0;
}




/* FUN_180882d40 @ 0x180882d40 */

undefined8 FUN_180882d40(longlong *param_1,int param_2,int *param_3,longlong param_4)

{
  int iVar1;
  
  if (param_2 == 2) {
    *param_3 = *(int *)(*param_1 + 0x2ec);
    if (param_4 != 0) {
      FUN_1808456e0(param_4,0x20,&DAT_180adebe8);
    }
  }
  else {
    if (param_2 != 3) {
      return 0x1f;
    }
    iVar1 = *(int *)(*param_1 + 0x2f8);
    *param_3 = iVar1;
    if (param_4 != 0) {
      FUN_1808457a0(param_4,(&PTR_DAT_180ceeb00)[iVar1],0x20);
      return 0;
    }
  }
  return 0;
}




/* FUN_180882de0 @ 0x180882de0 */

undefined8 FUN_180882de0(longlong *param_1,int param_2,int *param_3,longlong param_4)

{
  int iVar1;
  
  if (param_2 != 0) {
    return 0x1f;
  }
  iVar1 = *(int *)(*param_1 + 0x2f0);
  *param_3 = iVar1;
  if (param_4 != 0) {
    FUN_1808457a0(param_4,(&PTR_s_Receive_180ceeae8)[iVar1],0x20);
  }
  return 0;
}




/* FUN_180882e40 @ 0x180882e40 */

undefined8
FUN_180882e40(longlong *param_1,int param_2,longlong *param_3,undefined4 *param_4,
             undefined1 *param_5)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 != 4) {
    return 0x1f;
  }
  if (DAT_180a3b368 < *(float *)(lVar1 + 0x2f4)) {
    fVar2 = powf(DAT_180b27244,*(float *)(lVar1 + 0x2f4) * DAT_180b269d0);
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(lVar1 + 0x300) = fVar2;
  *param_3 = lVar1 + 0x2fc;
  *param_4 = 8;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  return 0;
}




/* FUN_180882ee0 @ 0x180882ee0 */

undefined8 FUN_180882ee0(void)

{
  undefined8 uVar1;
  
  if ((DAT_180d37b28 != 0) || (uVar1 = fmod_os_get_thread_id(&DAT_180d37b20,0), (int)uVar1 == 0)) {
    DAT_180d37b28 = DAT_180d37b28 + 1;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180882f20 @ 0x180882f20 */

undefined8 FUN_180882f20(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0x30) * 8) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                  *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0x30) * 8),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_transceiver.cpp",0x3ad,1)
    ;
    *(undefined8 *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0x30) * 8) = 0;
  }
  DAT_180d37b28 = DAT_180d37b28 + -1;
  if (DAT_180d37b28 == 0) {
    uVar1 = fmod_os_sleep(DAT_180d37b20,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    DAT_180d37b20 = 0;
  }
  return 0;
}




/* FUN_180882fb0 @ 0x180882fb0 */

ulonglong FUN_180882fb0(longlong param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  int local_res8 [2];
  
  uVar2 = DAT_180d37b20;
  FUN_180842320(DAT_180d37b20);
  uVar10 = 0;
  lVar8 = *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0x30) * 8);
  uVar7 = uVar10;
  if (lVar8 != 0) {
    if (param_2 == 0) {
      piVar5 = (int *)(lVar8 + 0x5c);
      uVar6 = uVar10;
      do {
        if (*piVar5 == 0) {
          local_res8[0] = 0;
          uVar3 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x38))(param_1,local_res8,0);
          uVar7 = (ulonglong)uVar3;
          if (uVar3 != 0) break;
          iVar4 = 0;
          if (1000 < local_res8[0]) goto switchD_180883054_default;
          if (local_res8[0] == 1000) {
switchD_180883054_caseD_3:
            iVar4 = 2;
          }
          else {
            switch(local_res8[0]) {
            case 2:
              iVar4 = 1;
              break;
            case 3:
              goto switchD_180883054_caseD_3;
            case 4:
              iVar4 = 4;
              break;
            case 5:
              iVar4 = 5;
              break;
            case 6:
              iVar4 = 6;
              break;
            case 7:
              iVar4 = 8;
              break;
            case 8:
              iVar4 = 0xc;
            }
          }
switchD_180883054_default:
          *piVar5 = iVar4;
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 0x1c;
        uVar7 = uVar10;
      } while ((longlong)uVar6 < 0x20);
    }
    else if (param_2 == 1) {
      lVar9 = 0x20;
      piVar5 = (int *)(lVar8 + 0x6c);
      do {
        lVar8 = lVar8 + 0x70;
        iVar4 = *piVar5;
        *piVar5 = 1 - iVar4;
        piVar1 = piVar5 + 0x1c;
        *(undefined1 *)((longlong)(1 - iVar4) + -0xc + lVar8) = 0;
        *(undefined1 *)((longlong)*piVar5 + -0x76 + (longlong)piVar1) = 0;
        *(undefined1 *)((longlong)*piVar5 + -0x74 + (longlong)piVar1) = 0;
        lVar9 = lVar9 + -1;
        piVar5 = piVar1;
      } while (lVar9 != 0);
    }
  }
  FUN_1808423c0(uVar2);
  return uVar7;
}




/* FUN_180883140 @ 0x180883140 */

undefined8 FUN_180883140(longlong param_1,int param_2)

{
  longlong *plVar1;
  float fVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int *piVar7;
  uint *puVar8;
  undefined8 uVar9;
  float fVar10;
  uint local_res10 [2];
  ulonglong local_res18;
  
  if (param_2 != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0x228) == 0) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x110d8);
    (**(code **)(*plVar1 + 0xd8))(plVar1,&local_res18,0);
    uVar6 = local_res18 >> 0x14;
    (**(code **)(*(longlong *)(param_1 + 0xd8) + 0x20))(param_1 + 0xb0,local_res10);
    if ((uVar6 < DAT_180d37b70) ||
       (uVar5 = local_res10[0] + DAT_180d37b70, DAT_180d37b70 = uVar6, uVar5 < uVar6)) {
      *(undefined1 *)(param_1 + 0x2e8) = 1;
      DAT_180d37b70 = uVar6;
    }
  }
  fVar2 = DAT_180a3b368;
  fVar10 = *(float *)(param_1 + 0x2f4);
  if (fVar10 != *(float *)(param_1 + 0x22c)) {
    *(float *)(param_1 + 0x22c) = fVar10;
    if (fVar2 < fVar10) {
      fVar10 = powf(DAT_180b27244,fVar10 * DAT_180b269d0);
    }
    else {
      fVar10 = 0.0;
    }
    FUN_18083f970(param_1 + 0x240,fVar10,0x40,0,0);
  }
  uVar3 = DAT_180d37b20;
  if (*(int *)(param_1 + 0x2f0) != *(int *)(param_1 + 0x228)) {
    FUN_180842320(DAT_180d37b20);
    uVar9 = 1;
    if (*(int *)(param_1 + 0x2f0) != 1) {
      uVar9 = 0xffffffff;
    }
    FUN_180883b10((longlong)*(int *)(param_1 + 0x224) * 0x70 +
                  *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0xe0) * 8),
                  param_1 + 0x238,uVar9);
    *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x2f0);
    FUN_1808423c0(uVar3);
  }
  uVar3 = DAT_180d37b20;
  piVar7 = (int *)(param_1 + 0x238);
  if (*(int *)(param_1 + 0x2ec) != *(int *)(param_1 + 0x224)) {
    if (*(int *)(param_1 + 0x228) == 1) {
      FUN_180842320(DAT_180d37b20);
      FUN_180883b10((longlong)*(int *)(param_1 + 0x224) * 0x70 +
                    *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0xe0) * 8),piVar7,
                    0xffffffff);
      FUN_180883b10((longlong)*(int *)(param_1 + 0x2ec) * 0x70 +
                    *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0xe0) * 8),piVar7,1)
      ;
      FUN_1808423c0(uVar3);
    }
    *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x2ec);
  }
  uVar4 = *(uint *)(param_1 + 0x2f8);
  if (((uVar4 != *(uint *)(param_1 + 0x230)) || (*piVar7 == -1)) ||
     ((*(uint *)(param_1 + 0x230) == 0xffffffff && (*(int *)(param_1 + 0x234) != *piVar7)))) {
    puVar8 = (uint *)(param_1 + 0x238);
    local_res10[0] = *puVar8;
    if (uVar4 == 0xffffffff) {
      uVar4 = *(uint *)(param_1 + 0x234);
    }
    *puVar8 = uVar4;
    uVar3 = DAT_180d37b20;
    if ((*(int *)(param_1 + 0x228) == 1) && (uVar4 != local_res10[0])) {
      FUN_180842320(DAT_180d37b20);
      FUN_180883b10((longlong)*(int *)(param_1 + 0x224) * 0x70 +
                    *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0xe0) * 8),
                    local_res10,0xffffffff);
      FUN_180883b10((longlong)*(int *)(param_1 + 0x224) * 0x70 +
                    *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0xe0) * 8),puVar8,1)
      ;
      FUN_1808423c0(uVar3);
    }
    *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x2f8);
  }
  return 0;
}




/* dsp_transceiver_param_desc @ 0x180883450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * dsp_transceiver_param_desc(void)

{
  _DAT_180d37900 = 2;
  _DAT_180d37954 = 0;
  _DAT_180d3795c = 0;
  _DAT_180d37904 = 0;
  uRam0000000180d3790c = 0;
  _DAT_180d37914 = 0;
  uRam0000000180d3791c = 0;
  _DAT_180d37924 = 0;
  _DAT_180d37928 = 0;
  uRam0000000180d3792c = 0;
  _DAT_180d37930 = 0;
  _DAT_180d37934 = 0;
  _DAT_180d37938 = 0;
  uRam0000000180d3793c = 0;
  uRam0000000180d37940 = 0;
  _DAT_180d37944 = 0;
  uRam0000000180d3794c = 0;
  strncpy(&DAT_180d37904,"Transmit mode",0xf);
  strncpy(&DAT_180d37914,"",0xf);
  _DAT_180d37928 = 0x80a3f4e8;
  uRam0000000180d3792c = 1;
  _DAT_180d37938 = 0x80ceeae8;
  uRam0000000180d3793c = 1;
  _DAT_180d37930 = 0;
  _DAT_180d379b4 = 0;
  _DAT_180d379bc = 0;
  _DAT_180d37964 = 0;
  uRam0000000180d3796c = 0;
  _DAT_180d37960 = 0;
  _DAT_180d37974 = 0;
  uRam0000000180d3797c = 0;
  _DAT_180d37984 = 0;
  _DAT_180d37988 = 0;
  uRam0000000180d3798c = 0;
  _DAT_180d37990 = 0;
  _DAT_180d37994 = 0;
  uRam0000000180d3799c = 0;
  _DAT_180d379a4 = 0;
  uRam0000000180d379ac = 0;
  strncpy(&DAT_180d37964,"Level",0xf);
  strncpy(&DAT_180d37974,"dB",0xf);
  _DAT_180d37990 = 0xc2a00000;
  _DAT_180d37994 = 0x41200000;
  _DAT_180d37988 = 0x80a3f500;
  uRam0000000180d3798c = 1;
  _DAT_180d37a74 = 0;
  _DAT_180d37a7c = 0;
  uRam0000000180d3799c = CONCAT44(1,(undefined4)uRam0000000180d3799c);
  _DAT_180d37a24 = 0;
  uRam0000000180d37a2c = 0;
  _DAT_180d37a20 = 1;
  _DAT_180d37a34 = 0;
  uRam0000000180d37a3c = 0;
  _DAT_180d37a44 = 0;
  _DAT_180d37a48 = 0;
  uRam0000000180d37a4c = 0;
  _DAT_180d37a50 = 0;
  _DAT_180d37a54 = 0;
  uRam0000000180d37a58 = 0;
  uRam0000000180d37a5c = 0;
  _DAT_180d37a60 = 0;
  _DAT_180d37a64 = 0;
  uRam0000000180d37a68 = 0;
  uRam0000000180d37a6c = 0;
  strncpy(&DAT_180d37a24,"Channel",0xf);
  strncpy(&DAT_180d37a34,"",0xf);
  _DAT_180d37a48 = 0x80a3f528;
  uRam0000000180d37a4c = 1;
  _DAT_180d37a50 = (undefined4)_DAT_180a3f5b0;
  _DAT_180d37a54 = (undefined4)((ulonglong)_DAT_180a3f5b0 >> 0x20);
  uRam0000000180d37a58 = (undefined4)_UNK_180a3f5b8;
  uRam0000000180d37a5c = (undefined4)((ulonglong)_UNK_180a3f5b8 >> 0x20);
  _DAT_180d37a14 = 0;
  _DAT_180d37a1c = 0;
  _DAT_180d37a60 = 0;
  _DAT_180d37a64 = 0;
  _DAT_180d379c4 = 0;
  uRam0000000180d379cc = 0;
  _DAT_180d379c0 = 1;
  _DAT_180d379d4 = 0;
  uRam0000000180d379dc = 0;
  _DAT_180d379e4 = 0;
  _DAT_180d379e8 = 0;
  uRam0000000180d379ec = 0;
  _DAT_180d379f0 = 0;
  _DAT_180d379f4 = 0;
  uRam0000000180d379f8 = 0;
  uRam0000000180d379fc = 0;
  _DAT_180d37a00 = 0;
  _DAT_180d37a04 = 0;
  uRam0000000180d37a08 = 0;
  uRam0000000180d37a0c = 0;
  strncpy(&DAT_180d379c4,"Speaker Mode",0xf);
  strncpy(&DAT_180d379d4,"",0xf);
  _DAT_180d379e8 = 0x80a3f550;
  uRam0000000180d379ec = 1;
  _DAT_180d379f0 = (undefined4)_DAT_180a3f5c0;
  _DAT_180d379f4 = (undefined4)((ulonglong)_DAT_180a3f5c0 >> 0x20);
  uRam0000000180d379f8 = (undefined4)_UNK_180a3f5c8;
  uRam0000000180d379fc = (undefined4)((ulonglong)_UNK_180a3f5c8 >> 0x20);
  _DAT_180d37a00 = 0x80ceeaf8;
  _DAT_180d37a04 = 1;
  _DAT_180d37a80 = 3;
  _DAT_180d37ad4 = 0;
  _DAT_180d37adc = 0;
  _DAT_180d37a84 = 0;
  uRam0000000180d37a8c = 0;
  _DAT_180d37a94 = 0;
  uRam0000000180d37a9c = 0;
  _DAT_180d37aa4 = 0;
  _DAT_180d37aa8 = 0;
  uRam0000000180d37aac = 0;
  _DAT_180d37ab0 = 0;
  _DAT_180d37ab4 = 0;
  uRam0000000180d37abc = 0;
  _DAT_180d37ac4 = 0;
  uRam0000000180d37acc = 0;
  strncpy(&DAT_180d37a84,"Overall Gain",0xf);
  strncpy(&DAT_180d37a94,"",0xf);
  _DAT_180d37aa8 = 0x80a3be68;
  uRam0000000180d37aac = 1;
  _DAT_180d37b30 = &DAT_180ceeb20;
  _DAT_180d37b68 = &LAB_180883130;
  _DAT_180d37ab0 = 0xffffffff;
  _DAT_180d37b48 = 0x22;
  _DAT_180d37b40 = 0x308;
  _DAT_180d37b62 = 1;
  return &DAT_180d37b30;
}




/* FUN_180883790 @ 0x180883790 */

undefined8
FUN_180883790(longlong param_1,void *param_2,int param_3,void *param_4,undefined4 param_5,
             int param_6)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  undefined8 local_e8;
  undefined8 **local_e0;
  undefined8 **local_d8;
  undefined8 local_d0;
  undefined8 **local_c8;
  undefined8 **local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_50;
  undefined8 local_48;
  
  lVar3 = *(longlong *)(&DAT_180d37ae0 + (longlong)*(int *)(param_1 + 0xe0) * 8) +
          (longlong)*(int *)(param_1 + 0x224) * 0x70;
  if (*(int *)(param_1 + 0x228) == 1) {
    iVar2 = *(int *)(param_1 + 0x238);
    if ((*(int *)(param_1 + 0x238) == -1) && (iVar2 = 0, param_3 != 1)) {
      iVar2 = (param_3 != 2) + 1;
    }
    lVar4 = (longlong)iVar2;
    lVar5 = *(longlong *)(lVar3 + 0x18 + ((longlong)*(int *)(lVar3 + 0x6c) + lVar4 * 2) * 8);
    memcpy(param_4,param_2,(ulonglong)(uint)(param_3 * param_6) << 2);
    if (lVar5 != 0) {
      lVar1 = lVar4 * 2 + 100;
      FUN_18083d570(param_1 + 0x240,lVar5,param_2,0,*(undefined4 *)(lVar3 + 0x54 + lVar4 * 4),
                    param_3,param_6,*(char *)(*(int *)(lVar3 + 0x6c) + lVar1 + lVar3) == '\0');
      *(undefined1 *)(*(int *)(lVar3 + 0x6c) + lVar1 + lVar3) = 1;
    }
  }
  else {
    local_d8 = &local_e0;
    local_e0 = &local_e0;
    local_c0 = &local_c8;
    local_c8 = &local_c8;
    local_d0 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_b0 = 0;
    local_98 = 0;
    local_a0 = 0;
    local_48 = 0;
    local_50 = 0;
    local_e8 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18083d4f0(&local_e8,*(undefined8 *)(param_1 + 0xa8),DAT_180b26e1c);
    FUN_18083d570(&local_e8,param_4,param_2,0,param_5,param_3,param_6,1);
    lVar5 = (longlong)(1 - *(int *)(lVar3 + 0x6c));
    if ((*(char *)(lVar5 + 100 + lVar3) != '\0') &&
       (lVar5 = *(longlong *)(lVar3 + 0x18 + lVar5 * 8), lVar5 != 0)) {
      if ((*(char *)(param_1 + 0x2e8) != '\0') && (DAT_180a3b368 < *(float *)(param_1 + 0x22c))) {
        fVar6 = powf(DAT_180b27244,*(float *)(param_1 + 0x22c) * DAT_180b269d0);
        FUN_18083f970(param_1 + 0x240,fVar6,0x40,0,1);
      }
      FUN_18083d570(param_1 + 0x240,param_4,lVar5,0,param_5,*(undefined4 *)(lVar3 + 0x54),param_6,0)
      ;
    }
    lVar5 = (longlong)(1 - *(int *)(lVar3 + 0x6c));
    if ((*(char *)(lVar5 + 0x66 + lVar3) != '\0') &&
       (lVar5 = *(longlong *)(lVar3 + 0x28 + lVar5 * 8), lVar5 != 0)) {
      if ((*(char *)(param_1 + 0x2e8) != '\0') && (DAT_180a3b368 < *(float *)(param_1 + 0x22c))) {
        fVar6 = powf(DAT_180b27244,*(float *)(param_1 + 0x22c) * DAT_180b269d0);
        FUN_18083f970(param_1 + 0x240,fVar6,0x40,0,1);
      }
      FUN_18083d570(param_1 + 0x240,param_4,lVar5,0,param_5,*(undefined4 *)(lVar3 + 0x58),param_6,0)
      ;
    }
    lVar5 = (longlong)(1 - *(int *)(lVar3 + 0x6c));
    if ((*(char *)(lVar5 + 0x68 + lVar3) != '\0') &&
       (lVar5 = *(longlong *)(lVar3 + 0x38 + lVar5 * 8), lVar5 != 0)) {
      if ((*(char *)(param_1 + 0x2e8) != '\0') && (DAT_180a3b368 < *(float *)(param_1 + 0x22c))) {
        fVar6 = powf(DAT_180b27244,*(float *)(param_1 + 0x22c) * DAT_180b269d0);
        FUN_18083f970(param_1 + 0x240,fVar6,0x40,0,1);
      }
      FUN_18083d570(param_1 + 0x240,param_4,lVar5,0,param_5,*(undefined4 *)(lVar3 + 0x5c),param_6,0)
      ;
    }
    *(undefined1 *)(param_1 + 0x2e8) = 0;
  }
  return 0;
}




/* FUN_180883b10 @ 0x180883b10 */

undefined8 FUN_180883b10(longlong param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  iVar2 = *param_2;
  if (iVar2 != -1) {
    if (iVar2 == 2) {
      if (*(int *)(param_1 + 0x5c) == 2) {
        *param_2 = 1;
        iVar2 = 1;
      }
      else if (*(int *)(param_1 + 0x5c) == 1) {
        *param_2 = 0;
        iVar2 = 0;
      }
    }
    piVar1 = (int *)(param_1 + 0x48 + (longlong)iVar2 * 4);
    *piVar1 = *piVar1 + param_3;
    if (*(int *)(param_1 + 0x48 + (longlong)*param_2 * 4) < 0) {
      *(undefined4 *)(param_1 + 0x48 + (longlong)*param_2 * 4) = 0;
    }
    if ((*(int *)(param_1 + 0x48 + (longlong)*param_2 * 4) == 0) &&
       (lVar4 = *(longlong *)(param_1 + (longlong)*param_2 * 8), lVar4 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_transceiver.cpp",0xb6,1
                   );
      *(undefined8 *)(param_1 + (longlong)*param_2 * 8) = 0;
      *(undefined8 *)(param_1 + 0x18 + (longlong)*param_2 * 0x10) = 0;
      *(undefined8 *)(param_1 + ((longlong)*param_2 + 2) * 0x10) = 0;
      *(undefined1 *)(param_1 + 0x65 + (longlong)*param_2 * 2) = 0;
      *(undefined1 *)(param_1 + 100 + (longlong)*param_2 * 2) = 0;
    }
    lVar4 = (longlong)*param_2;
    if ((*(int *)(param_1 + 0x48 + lVar4 * 4) != 0) && (*(longlong *)(param_1 + lVar4 * 8) == 0)) {
      uVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(int *)(param_1 + 0x54 + lVar4 * 4) * *(int *)(param_1 + 0x60) * 8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_transceiver.cpp"
                            ,0xbf,0);
      *(undefined8 *)(param_1 + (longlong)*param_2 * 8) = uVar3;
      lVar4 = *(longlong *)(param_1 + (longlong)*param_2 * 8);
      if (lVar4 == 0) {
        return 0x26;
      }
      *(longlong *)(param_1 + 0x18 + (longlong)*param_2 * 0x10) = lVar4;
      lVar4 = (longlong)*param_2;
      *(ulonglong *)(param_1 + (lVar4 + 2) * 0x10) =
           *(longlong *)(param_1 + lVar4 * 8) +
           (ulonglong)(uint)(*(int *)(param_1 + 0x54 + lVar4 * 4) * *(int *)(param_1 + 0x60)) * 4;
      *(undefined1 *)(param_1 + 0x65 + (longlong)*param_2 * 2) = 0;
      *(undefined1 *)(param_1 + 100 + (longlong)*param_2 * 2) = 0;
    }
  }
  return 0;
}




/* FUN_180883ca0 @ 0x180883ca0 */

undefined8 FUN_180883ca0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  memory(lVar1 + 0xdc8);
  memory(lVar1 + 0xdd8);
  return 0;
}




/* dsp_format_analysis_state @ 0x180883d50 */

undefined8 dsp_format_analysis_state(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  char *pcVar2;
  
  if ((param_3 != (undefined4 *)0x0) && (param_2 == 0)) {
    lVar1 = *param_1;
    *param_3 = *(undefined4 *)(lVar1 + 0xe6c);
    if (param_4 != 0) {
      pcVar2 = "Analysing";
      if (*(int *)(lVar1 + 0xe6c) == 0) {
        pcVar2 = "Paused";
      }
      FUN_1808456e0(param_4,0x20,&DAT_180adec74,pcVar2);
    }
    return 0;
  }
  return 0x1f;
}




/* memory @ 0x180883eb0 */

/* WARNING: Removing unreachable block (ram,0x000180883f5e) */
/* WARNING: Removing unreachable block (ram,0x000180883f73) */
/* WARNING: Removing unreachable block (ram,0x00018088400e) */
/* WARNING: Removing unreachable block (ram,0x000180883fa9) */
/* WARNING: Removing unreachable block (ram,0x000180883fb1) */

undefined8 memory(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    memset((void *)(*param_1 + (longlong)iVar1 * 4),0,(longlong)-iVar1 << 2);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* FUN_180884030 @ 0x180884030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180884030(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  
  memset(&DAT_180d37cf4,0,0x108);
  _DAT_180d37ce0 = _DAT_180a3f6f0;
  uRam0000000180d37ce8 = _UNK_180a3f6f8;
  _DAT_180d37cf0 = 0xc2a00000;
  memset(&DAT_180d37cf4,0,0x108);
  _DAT_180d37dfc = 0xc2a00000;
  lVar1 = param_1 + 0x350;
  _DAT_180d37e00 = 0xc2a00000;
  lVar2 = param_1 + 0x380;
  *(undefined4 *)(param_1 + 0x360) = 0x3fc47ef9;
  *(undefined4 *)(param_1 + 0x364) = 0xc02c44c0;
  *(undefined4 *)(param_1 + 0x368) = 0x3f9964f0;
  *(undefined4 *)(param_1 + 0x36c) = 0xbfd86786;
  lVar5 = 2;
  *(undefined4 *)(param_1 + 0x370) = 0x3f3b83dc;
  *(undefined4 *)(param_1 + 0x390) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x394) = 0xc0000000;
  *(undefined4 *)(param_1 + 0x398) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x39c) = 0xbffeb9e0;
  *(undefined4 *)(param_1 + 0x3a0) = 0x3f7d7560;
  puVar3 = (undefined8 *)(param_1 + 0x800);
  plVar4 = (longlong *)(param_1 + 1000);
  do {
    plVar4[-6] = lVar1;
    plVar4[-4] = lVar2;
    *(undefined8 *)((longlong)puVar3 + -0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x34) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x3c) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x44) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x4c) = 0;
    *(undefined4 *)(puVar3 + -10) = 0;
    plVar4[-2] = lVar1;
    *plVar4 = lVar2;
    *puVar3 = 0;
    puVar3[-1] = 0;
    puVar3[-2] = 0;
    puVar3[-3] = 0;
    puVar3[-4] = 0;
    *(undefined4 *)((longlong)puVar3 + -0x24) = 0;
    plVar4[2] = lVar1;
    plVar4[4] = lVar2;
    *(undefined8 *)((longlong)puVar3 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xc) = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    plVar4[6] = lVar1;
    plVar4[8] = lVar2;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[7] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x34) = 0;
    plVar4[10] = lVar1;
    plVar4[0xc] = lVar2;
    *(undefined8 *)((longlong)puVar3 + 0x84) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x7c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x74) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x6c) = 0;
    *(undefined8 *)((longlong)puVar3 + 100) = 0;
    *(undefined4 *)(puVar3 + 0xc) = 0;
    plVar4[0xe] = lVar1;
    plVar4[0x10] = lVar2;
    puVar3[0x16] = 0;
    puVar3[0x15] = 0;
    puVar3[0x14] = 0;
    puVar3[0x13] = 0;
    puVar3[0x12] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x8c) = 0;
    plVar4[0x12] = lVar1;
    plVar4[0x14] = lVar2;
    *(undefined8 *)((longlong)puVar3 + 0xdc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xd4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xcc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xc4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xbc) = 0;
    *(undefined4 *)(puVar3 + 0x17) = 0;
    plVar4[0x16] = lVar1;
    plVar4[0x18] = lVar2;
    puVar3[0x21] = 0;
    puVar3[0x20] = 0;
    puVar3[0x1f] = 0;
    puVar3[0x1e] = 0;
    puVar3[0x1d] = 0;
    *(undefined4 *)((longlong)puVar3 + 0xe4) = 0;
    plVar4[0x1a] = lVar1;
    plVar4[0x1c] = lVar2;
    *(undefined8 *)((longlong)puVar3 + 0x134) = 0;
    *(undefined8 *)((longlong)puVar3 + 300) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x124) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x11c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x114) = 0;
    *(undefined4 *)(puVar3 + 0x22) = 0;
    plVar4[0x1e] = lVar1;
    plVar4[0x20] = lVar2;
    puVar3[0x2c] = 0;
    puVar3[0x2b] = 0;
    puVar3[0x2a] = 0;
    puVar3[0x29] = 0;
    puVar3[0x28] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x13c) = 0;
    plVar4[0x22] = lVar1;
    plVar4[0x24] = lVar2;
    *(undefined8 *)((longlong)puVar3 + 0x18c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x184) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x17c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x174) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x16c) = 0;
    *(undefined4 *)(puVar3 + 0x2d) = 0;
    plVar4[0x26] = lVar1;
    plVar4[0x28] = lVar2;
    puVar3[0x37] = 0;
    puVar3[0x36] = 0;
    puVar3[0x35] = 0;
    puVar3[0x34] = 0;
    puVar3[0x33] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x194) = 0;
    plVar4[0x2a] = lVar1;
    plVar4[0x2c] = lVar2;
    *(undefined8 *)((longlong)puVar3 + 0x1e4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1dc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1d4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1cc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1c4) = 0;
    *(undefined4 *)(puVar3 + 0x38) = 0;
    plVar4[0x2e] = lVar1;
    plVar4[0x30] = lVar2;
    puVar3[0x42] = 0;
    puVar3[0x41] = 0;
    puVar3[0x40] = 0;
    puVar3[0x3f] = 0;
    puVar3[0x3e] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x1ec) = 0;
    plVar4[0x32] = lVar1;
    plVar4[0x34] = lVar2;
    *(undefined8 *)((longlong)puVar3 + 0x23c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x234) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x22c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x224) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x21c) = 0;
    *(undefined4 *)(puVar3 + 0x43) = 0;
    plVar4[0x36] = lVar1;
    plVar4[0x38] = lVar2;
    puVar3[0x4d] = 0;
    puVar3[0x4c] = 0;
    puVar3[0x4b] = 0;
    puVar3[0x4a] = 0;
    puVar3[0x49] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x244) = 0;
    lVar5 = lVar5 + -1;
    puVar3 = puVar3 + 0x58;
    plVar4 = plVar4 + 0x40;
  } while (lVar5 != 0);
  *(undefined8 *)(param_1 + 0xe0c) = 0;
  *(undefined8 *)(param_1 + 0xe14) = 0;
  *(undefined8 *)(param_1 + 0xe1c) = 0;
  *(undefined8 *)(param_1 + 0xe24) = 0;
  *(undefined8 *)(param_1 + 0xe2c) = 0;
  *(undefined8 *)(param_1 + 0xe34) = 0;
  *(undefined8 *)(param_1 + 0xe3c) = 0;
  *(undefined8 *)(param_1 + 0xe44) = 0;
  *(undefined8 *)(param_1 + 0xe4c) = 0;
  *(undefined8 *)(param_1 + 0xe54) = 0;
  *(undefined8 *)(param_1 + 0xe5c) = 0;
  *(undefined8 *)(param_1 + 0xe64) = 0;
  *(undefined4 *)(param_1 + 0xdec) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xdf0) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xdf4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xdfc) = 0x3fb47ae1;
  *(undefined4 *)(param_1 + 0xe00) = 0x3fb47ae1;
  *(undefined4 *)(param_1 + 0xe04) = 0x3fb47ae1;
  *(undefined4 *)(param_1 + 0xe08) = 0x3fb47ae1;
  *(undefined8 *)(param_1 + 0xdc0) = 0;
  *(undefined4 *)(param_1 + 0xda8) = 0x12c0;
  FUN_180885b40(param_1);
  memory(param_1 + 0xdc8);
  memory(param_1 + 0xdd8);
  *(undefined8 *)(param_1 + 0xdc0) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x22c) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x230) = 0xc2a00000;
  memset((void *)(param_1 + 0x234),0,0x108);
  *(undefined4 *)(param_1 + 0x340) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0xdb8) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0xdbc) = 0;
  *(undefined4 *)(param_1 + 0xdb4) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0xc2a00000;
  *(undefined2 *)(param_1 + 0xde8) = 0x101;
  *(undefined1 *)(param_1 + 0xdea) = 1;
  *(undefined4 *)(param_1 + 0xe6c) = 1;
  return 0;
}




/* FUN_180884540 @ 0x180884540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180884540(longlong *param_1,float param_2,float param_3)

{
  int iVar1;
  longlong lVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar1 = (int)param_1[1];
  lVar7 = (longlong)iVar1;
  if (iVar1 == 0) {
    return;
  }
  if (param_3 < _DAT_180b27380) {
    fVar16 = powf(DAT_180b27244,param_3 * DAT_180b275fc);
  }
  else {
    fVar16 = 0.0;
  }
  iVar4 = 0;
  fVar16 = (param_2 / (float)iVar1) * fVar16;
  if (0 < iVar1) {
    pfVar3 = (float *)*param_1;
    lVar6 = 0;
    do {
      if (fVar16 < *pfVar3 || fVar16 == *pfVar3) break;
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 1;
      pfVar3 = pfVar3 + 1;
    } while (lVar6 < lVar7);
  }
  fVar16 = 0.0;
  uVar8 = iVar1 - iVar4;
  if ((iVar4 < iVar1) && (7 < uVar8)) {
    lVar6 = (longlong)iVar4;
    fVar12 = 0.0;
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar11 = 0.0;
    uVar5 = uVar8 & 0x80000007;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
    }
    do {
      pfVar3 = (float *)(*param_1 + lVar6 * 4);
      iVar4 = iVar4 + 8;
      fVar12 = fVar12 + *pfVar3;
      fVar13 = fVar13 + pfVar3[1];
      fVar14 = fVar14 + pfVar3[2];
      fVar15 = fVar15 + pfVar3[3];
      pfVar3 = (float *)(*param_1 + 0x10 + lVar6 * 4);
      lVar6 = lVar6 + 8;
      fVar16 = fVar16 + *pfVar3;
      fVar9 = fVar9 + pfVar3[1];
      fVar10 = fVar10 + pfVar3[2];
      fVar11 = fVar11 + pfVar3[3];
    } while (lVar6 < (int)(iVar1 - uVar5));
    fVar16 = fVar14 + fVar10 + fVar12 + fVar16 + fVar15 + fVar11 + fVar13 + fVar9;
  }
  lVar6 = (longlong)iVar4;
  if (lVar6 < lVar7) {
    lVar2 = *param_1;
    if (3 < lVar7 - lVar6) {
      do {
        fVar16 = fVar16 + *(float *)(lVar2 + lVar6 * 4) + *(float *)(lVar2 + 4 + lVar6 * 4) +
                 *(float *)(lVar2 + 8 + lVar6 * 4) + *(float *)(lVar2 + 0xc + lVar6 * 4);
        lVar6 = lVar6 + 4;
      } while (lVar6 < lVar7 + -3);
      if (lVar7 <= lVar6) goto LAB_180884685;
    }
    do {
      fVar16 = fVar16 + *(float *)(lVar2 + lVar6 * 4);
      lVar6 = lVar6 + 1;
    } while (lVar6 < lVar7);
  }
LAB_180884685:
  if (0.0 < fVar16 / (float)(int)uVar8) {
    log10f(fVar16 / (float)(int)uVar8);
  }
  return;
}




/* loudness @ 0x1808846d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * loudness(void)

{
  _DAT_180d37b80 = 1;
  _DAT_180d37bd4 = 0;
  _DAT_180d37bdc = 0;
  _DAT_180d37b84 = 0;
  uRam0000000180d37b8c = 0;
  _DAT_180d37b94 = 0;
  uRam0000000180d37b9c = 0;
  _DAT_180d37ba4 = 0;
  _DAT_180d37ba8 = 0;
  uRam0000000180d37bac = 0;
  _DAT_180d37bb0 = 0;
  _DAT_180d37bb4 = 0;
  uRam0000000180d37bb8 = 0;
  uRam0000000180d37bbc = 0;
  _DAT_180d37bc0 = 0;
  _DAT_180d37bc4 = 0;
  uRam0000000180d37bc8 = 0;
  uRam0000000180d37bcc = 0;
  FUN_1808457a0(&DAT_180d37b84,"State",0x10);
  FUN_1808457a0(&DAT_180d37b94,&DAT_180a6d643,0x10);
  _DAT_180d37ba8 = 0x80a3f5d8;
  uRam0000000180d37bac = 1;
  _DAT_180d37bb0 = (undefined4)_DAT_180a3f6e0;
  _DAT_180d37bb4 = (undefined4)((ulonglong)_DAT_180a3f6e0 >> 0x20);
  uRam0000000180d37bb8 = (undefined4)_UNK_180a3f6e8;
  uRam0000000180d37bbc = (undefined4)((ulonglong)_UNK_180a3f6e8 >> 0x20);
  _DAT_180d37c34 = 0;
  _DAT_180d37c3c = 0;
  _DAT_180d37bc0 = 0;
  _DAT_180d37bc4 = 0;
  _DAT_180d37be4 = 0;
  uRam0000000180d37bec = 0;
  _DAT_180d37be0 = 3;
  _DAT_180d37bf4 = 0;
  uRam0000000180d37bfc = 0;
  _DAT_180d37c04 = 0;
  _DAT_180d37c08 = 0;
  uRam0000000180d37c0c = 0;
  _DAT_180d37c10 = 0;
  _DAT_180d37c14 = 0;
  uRam0000000180d37c1c = 0;
  _DAT_180d37c24 = 0;
  uRam0000000180d37c2c = 0;
  FUN_1808457a0(&DAT_180d37be4,"Weights",0x10);
  FUN_1808457a0(&DAT_180d37bf4,&DAT_180a6d643,0x10);
  _DAT_180d37c10 = 0;
  _DAT_180d37c40 = 3;
  _DAT_180d37c08 = 0x80a3f5f8;
  uRam0000000180d37c0c = 1;
  _DAT_180d37c94 = 0;
  _DAT_180d37c9c = 0;
  _DAT_180d37c44 = 0;
  uRam0000000180d37c4c = 0;
  _DAT_180d37c54 = 0;
  uRam0000000180d37c5c = 0;
  _DAT_180d37c64 = 0;
  _DAT_180d37c68 = 0;
  uRam0000000180d37c6c = 0;
  _DAT_180d37c70 = 0;
  _DAT_180d37c74 = 0;
  uRam0000000180d37c7c = 0;
  _DAT_180d37c84 = 0;
  uRam0000000180d37c8c = 0;
  FUN_1808457a0(&DAT_180d37c44,"Loudness",0x10);
  FUN_1808457a0(&DAT_180d37c54,&DAT_180a6d643,0x10);
  _DAT_180d37c70 = 0;
  _DAT_180d37c68 = 0x80a3f628;
  uRam0000000180d37c6c = 1;
  _DAT_180d37ca0 = &DAT_180ceec20;
  _DAT_180d37cb8 = 0x1e;
  _DAT_180d37cb0 = 0xe70;
  return &DAT_180d37ca0;
}




/* FUN_1808848b0 @ 0x1808848b0 */

void FUN_1808848b0(undefined8 *param_1,float param_2,float param_3,char param_4,int param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float _X;
  float *pfVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  
  _X = DAT_180b27244;
  fVar3 = DAT_180b26a2c;
  fVar2 = DAT_180a3f6dc;
  fVar1 = DAT_180a3f6a8;
  lVar6 = (longlong)param_5;
  fVar11 = (param_3 - param_2) / (float)param_5;
  if (DAT_180a3f6dc < param_2) {
    fVar10 = powf(DAT_180b27244,param_2 * DAT_180b26a2c + DAT_180a3f6a8);
  }
  else {
    fVar10 = 0.0;
  }
  if (((param_5 != 0) && (param_6 != (float *)0x0)) && (0.0 < fVar11)) {
    memset(param_6,0,lVar6 * 4);
    fVar4 = DAT_180b26e1c;
    pfVar5 = (float *)*param_1;
    pfVar7 = pfVar5;
    if (param_4 != '\0') {
      for (; ((pfVar5 = (float *)*param_1, pfVar5 <= pfVar7 &&
              (pfVar7 < pfVar5 + *(int *)(param_1 + 1))) && (*pfVar7 <= fVar10 && fVar10 != *pfVar7)
             ); pfVar7 = pfVar7 + 1) {
        *param_6 = *param_6 + fVar4;
      }
    }
    iVar9 = 1;
    for (lVar8 = 0;
        ((pfVar5 <= pfVar7 && (pfVar7 < pfVar5 + *(int *)(param_1 + 1))) && (lVar8 < lVar6));
        lVar8 = lVar8 + 1) {
      fVar10 = (float)iVar9 * fVar11;
      if (fVar2 < fVar10 + param_2) {
        fVar10 = powf(_X,(fVar10 + param_2) * fVar3 + fVar1);
      }
      else {
        fVar10 = 0.0;
      }
      for (; ((pfVar5 = (float *)*param_1, pfVar5 <= pfVar7 &&
              (pfVar7 < pfVar5 + *(int *)(param_1 + 1))) && (*pfVar7 <= fVar10 && fVar10 != *pfVar7)
             ); pfVar7 = pfVar7 + 1) {
        param_6[lVar8] = param_6[lVar8] + fVar4;
      }
      iVar9 = iVar9 + 1;
      pfVar7 = pfVar7 + 1;
    }
    if (param_4 != '\0') {
      for (; ((float *)*param_1 <= pfVar7 && (pfVar7 < (float *)*param_1 + *(int *)(param_1 + 1)));
          pfVar7 = pfVar7 + 1) {
        param_6[lVar6 + -1] = param_6[lVar6 + -1] + fVar4;
      }
    }
  }
  return;
}




/* FUN_180884b30 @ 0x180884b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180884b30(longlong *param_1,float param_2,float param_3,float param_4,float param_5,
                  float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ulonglong uVar12;
  
  fVar4 = DAT_180b27244;
  fVar14 = DAT_180a3b368;
  iVar13 = (int)param_1[1];
  fVar23 = fVar14;
  fVar19 = fVar14;
  if (iVar13 != 0) {
    if (param_3 < _DAT_180b27380) {
      fVar20 = powf(DAT_180b27244,param_3 * DAT_180b275fc);
    }
    else {
      fVar20 = 0.0;
    }
    fVar21 = DAT_180b26e1c;
    uVar9 = 0;
    uVar11 = 0;
    fVar20 = (param_2 / (float)iVar13) * fVar20;
    if (0 < iVar13) {
      pfVar6 = (float *)*param_1;
      uVar12 = uVar9;
      do {
        uVar11 = (uint)uVar12;
        if (fVar20 < *pfVar6 || fVar20 == *pfVar6) break;
        uVar11 = uVar11 + 1;
        uVar12 = (ulonglong)uVar11;
        uVar9 = uVar9 + 1;
        pfVar6 = pfVar6 + 1;
      } while ((longlong)uVar9 < (longlong)iVar13);
    }
    iVar13 = iVar13 - uVar11;
    if ((iVar13 != 0) && (param_4 <= param_5)) {
      fVar23 = (float)(iVar13 + -1);
      fVar20 = fVar23 * param_5 * DAT_180b26924;
      fVar19 = fVar23 * param_4 * DAT_180b26924;
      iVar7 = (int)fVar19;
      fVar23 = fVar19;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar19)) {
        auVar16._4_4_ = fVar19;
        auVar16._0_4_ = fVar19;
        auVar16._8_8_ = 0;
        uVar5 = movmskps(iVar13 + -1,auVar16);
        fVar23 = (float)(int)(iVar7 - (uVar5 & 1));
      }
      lVar3 = *param_1;
      lVar10 = (longlong)(int)((int)fVar19 + uVar11);
      iVar7 = (int)fVar19 + 1;
      fVar1 = *(float *)(lVar3 + lVar10 * 4);
      fVar18 = fVar1;
      if (iVar7 < iVar13) {
        fVar18 = *(float *)(lVar3 + 4 + lVar10 * 4);
      }
      iVar8 = (int)fVar20;
      fVar15 = fVar20;
      if ((iVar8 != -0x80000000) && ((float)iVar8 != fVar20)) {
        auVar17._4_4_ = fVar20;
        auVar17._0_4_ = fVar20;
        auVar17._8_8_ = 0;
        uVar5 = movmskps(iVar7,auVar17);
        fVar15 = (float)(int)(iVar8 - (uVar5 & 1));
      }
      lVar10 = (longlong)(int)((int)fVar20 + uVar11);
      fVar2 = *(float *)(lVar3 + lVar10 * 4);
      fVar22 = fVar2;
      if ((int)fVar20 + 1 < iVar13) {
        fVar22 = *(float *)(lVar3 + 4 + lVar10 * 4);
      }
      fVar23 = (DAT_180b26e1c - (fVar19 - fVar23)) * fVar1 + fVar18 * (fVar19 - fVar23);
      fVar19 = fVar14;
      if (0.0 < fVar23) {
        fVar23 = log10f(fVar23);
        fVar19 = fVar23 * fVar4;
      }
      fVar19 = fVar19 - DAT_180a3f6c8;
      fVar21 = (fVar21 - (fVar20 - fVar15)) * fVar2 + fVar22 * (fVar20 - fVar15);
      fVar20 = fVar14;
      if (0.0 < fVar21) {
        fVar23 = log10f(fVar21);
        fVar20 = fVar23 * fVar4;
      }
      fVar23 = fVar19;
      if (fVar19 < fVar20 - DAT_180a3f6c8) {
        if (0.0 < fVar21) {
          fVar14 = log10f(fVar21);
          fVar14 = fVar14 * fVar4;
        }
        fVar23 = fVar14 - DAT_180a3f6c8;
      }
    }
  }
  if (param_6 != (float *)0x0) {
    *param_6 = fVar19;
  }
  if (param_7 != (float *)0x0) {
    *param_7 = fVar23;
  }
  return;
}




/* FUN_180884e00 @ 0x180884e00 */

undefined8 FUN_180884e00(float param_1,longlong *param_2,float *param_3,float param_4)

{
  int iVar1;
  float *pfVar2;
  void *_Src;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  if (DAT_180a3f6dc < param_4) {
    fVar6 = powf(DAT_180b27244,param_4 * DAT_180b26a2c + DAT_180a3f6a8);
  }
  else {
    fVar6 = 0.0;
  }
  if (fVar6 <= param_1) {
    iVar3 = 0;
    *param_3 = param_1 + *param_3;
    iVar1 = (int)param_2[1];
    iVar5 = iVar1 + -1;
    if (-1 < iVar5) {
      iVar4 = iVar3;
      do {
        pfVar2 = (float *)(*param_2 + (longlong)iVar5 * 4);
        if (*pfVar2 <= param_1 && param_1 != *pfVar2) {
          iVar3 = iVar5 + 1;
          break;
        }
        iVar3 = (iVar5 + iVar4) / 2;
        fVar6 = *(float *)(*param_2 + (longlong)iVar3 * 4);
        if (fVar6 < param_1) {
          iVar3 = iVar3 + 1;
        }
        else {
          if (fVar6 <= param_1) break;
          iVar5 = iVar3 + -1;
          iVar3 = iVar4;
        }
        iVar4 = iVar3;
      } while (iVar3 <= iVar5);
    }
    if ((-1 < iVar3) && (iVar3 <= iVar1)) {
      iVar5 = *(int *)((longlong)param_2 + 0xc);
      iVar1 = iVar1 + 1;
      iVar4 = -iVar5;
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      if (iVar4 < iVar1) {
        iVar4 = -iVar5;
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        iVar4 = (int)((float)iVar4 * DAT_180b26f2c);
        iVar5 = iVar4;
        if (iVar4 < iVar1) {
          iVar5 = iVar1;
        }
        if (iVar5 < 0x10) {
          iVar4 = 0x10;
        }
        else if (iVar4 < iVar1) {
          iVar4 = iVar1;
        }
        iVar5 = fmod_memory_alloc_2(param_2,iVar4);
        if (iVar5 != 0) {
          return 0;
        }
      }
      iVar5 = (int)param_2[1] - iVar3;
      if (0 < iVar5) {
        _Src = (void *)(*param_2 + (longlong)iVar3 * 4);
        memmove((void *)((longlong)_Src + 4),_Src,(longlong)iVar5 << 2);
      }
      *(float *)(*param_2 + (longlong)iVar3 * 4) = param_1;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
  }
  return 0;
}




/* FUN_180884f70 @ 0x180884f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180884f70(longlong param_1,float *param_2,void *param_3,uint param_4,int param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  undefined8 *puVar19;
  float *pfVar20;
  longlong lVar21;
  float *pfVar22;
  longlong lVar23;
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
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float _X;
  float fVar61;
  float fVar62;
  undefined1 auStack_288 [32];
  undefined4 local_268;
  undefined8 *local_260;
  undefined4 *local_258;
  undefined1 local_248 [16];
  float local_238;
  undefined4 local_234;
  undefined4 local_230;
  float local_22c;
  float local_228;
  undefined4 local_224;
  undefined1 local_218 [16];
  undefined8 local_208 [34];
  ulonglong local_f8;
  
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  lVar23 = (longlong)param_5;
  memcpy(param_3,param_2,(ulonglong)param_4 * lVar23 * 4);
  if (*(char *)(param_1 + 0xde8) != '\0') {
    FUN_180885b40(param_1);
    *(undefined1 *)(param_1 + 0xde8) = 0;
  }
  if (*(char *)(param_1 + 0xde9) != '\0') {
    FUN_180885de0(param_1);
    *(undefined1 *)(param_1 + 0xde9) = 0;
  }
  if (*(char *)(param_1 + 0xdea) != '\0') {
    *(undefined4 *)(param_1 + 0xdb4) = 0;
    *(undefined4 *)(param_1 + 0x33c) = 0xc2a00000;
    *(undefined1 *)(param_1 + 0xdea) = 0;
  }
  bVar13 = false;
  local_22c = *(float *)(param_1 + 0x220);
  local_228 = *(float *)(param_1 + 0x224);
  local_224 = *(undefined4 *)(param_1 + 0x228);
  local_234 = *(undefined4 *)(param_1 + 0x22c);
  local_230 = *(undefined4 *)(param_1 + 0x230);
  pfVar22 = (float *)(param_1 + ((longlong)*(int *)(param_1 + 0xdac) + 0x34c) * 4);
  fVar52 = *(float *)(param_1 + 0xdb8);
  iVar7 = *(int *)(param_1 + 0xe6c);
  _X = *(float *)(param_1 + 0xdb4);
  local_238 = fVar52;
  fVar55 = DAT_180a3b368;
  fVar53 = DAT_180a3f6c8;
  fVar37 = DAT_180b27244;
  fVar38 = DAT_180b272bc;
  do {
    if (param_4 == 0) {
      *(float *)(param_1 + 0x220) = local_22c;
      *(float *)(param_1 + 0x224) = local_228;
      *(undefined4 *)(param_1 + 0x228) = local_224;
      *(undefined4 *)(param_1 + 0x22c) = local_234;
      *(undefined4 *)(param_1 + 0x230) = local_230;
      if (0.0 < _X) {
        fVar55 = log10f(_X);
        fVar55 = fVar55 * fVar38;
      }
      *(float *)(param_1 + 0x33c) = fVar55;
      *(float *)(param_1 + 0x340) = fVar52;
      *(float *)(param_1 + 0xdb4) = _X;
      *(float *)(param_1 + 0xdb8) = fVar52;
      if (bVar13) {
        lVar23 = 2;
        puVar15 = local_208;
        puVar19 = (undefined8 *)(param_1 + 0x234);
        do {
          puVar1 = puVar19 + 0x10;
          uVar14 = puVar15[1];
          uVar10 = puVar15[2];
          uVar11 = puVar15[3];
          puVar2 = puVar15 + 0x10;
          *puVar19 = *puVar15;
          puVar19[1] = uVar14;
          uVar14 = puVar15[4];
          uVar12 = puVar15[5];
          puVar19[2] = uVar10;
          puVar19[3] = uVar11;
          uVar10 = puVar15[6];
          uVar11 = puVar15[7];
          puVar19[4] = uVar14;
          puVar19[5] = uVar12;
          uVar14 = puVar15[8];
          uVar12 = puVar15[9];
          puVar19[6] = uVar10;
          puVar19[7] = uVar11;
          uVar10 = puVar15[10];
          uVar11 = puVar15[0xb];
          puVar19[8] = uVar14;
          puVar19[9] = uVar12;
          uVar14 = puVar15[0xc];
          uVar12 = puVar15[0xd];
          puVar19[10] = uVar10;
          puVar19[0xb] = uVar11;
          uVar10 = puVar15[0xe];
          uVar11 = puVar15[0xf];
          puVar19[0xc] = uVar14;
          puVar19[0xd] = uVar12;
          puVar19[0xe] = uVar10;
          puVar19[0xf] = uVar11;
          lVar23 = lVar23 + -1;
          puVar15 = puVar2;
          puVar19 = puVar1;
        } while (lVar23 != 0);
        *puVar1 = *puVar2;
      }
      return 0;
    }
    iVar16 = *(int *)(param_1 + 0xda8);
    param_4 = param_4 - 1;
    if (*(int *)(param_1 + 0xdb0) == iVar16) {
      iVar8 = *(int *)(param_1 + 0xdac);
      fVar57 = (*(float *)(param_1 + 0xd30 + (longlong)((iVar8 + 0x1c) % 0x1e) * 4) +
                *(float *)(param_1 + 0xd30 + (longlong)((iVar8 + 0x1b) % 0x1e) * 4) +
               *(float *)(param_1 + 0xd30 + (longlong)((iVar8 + 0x1d) % 0x1e) * 4) + *pfVar22) /
               (float)(iVar16 * 4);
      fVar59 = fVar55;
      if (0.0 < fVar57) {
        fVar59 = log10f(fVar57);
        fVar59 = fVar59 * fVar37;
      }
      fVar59 = fVar59 - fVar53;
      local_22c = fVar59;
      if ((iVar7 == 1) && (3 < *(int *)(param_1 + 0xdbc))) {
        uVar14 = FUN_180884e00();
        if ((int)uVar14 != 0) {
          return uVar14;
        }
        local_224 = FUN_180884540(param_1 + 0xdc8,*(undefined4 *)(param_1 + 0xdc0),fVar37);
        iVar16 = *(int *)(param_1 + 0xda8);
        local_238 = fVar52;
        if (fVar52 <= fVar59) {
          fVar52 = fVar59;
          local_238 = fVar59;
        }
      }
      fVar59 = (*(float *)(param_1 + 0xd34) + *(float *)(param_1 + 0xd30) +
                *(float *)(param_1 + 0xd38) + *(float *)(param_1 + 0xd3c) +
                *(float *)(param_1 + 0xd40) + *(float *)(param_1 + 0xd44) +
                *(float *)(param_1 + 0xd48) + *(float *)(param_1 + 0xd4c) +
                *(float *)(param_1 + 0xd50) + *(float *)(param_1 + 0xd54) +
                *(float *)(param_1 + 0xd58) + *(float *)(param_1 + 0xd5c) +
                *(float *)(param_1 + 0xd60) + *(float *)(param_1 + 0xd64) +
                *(float *)(param_1 + 0xd68) + *(float *)(param_1 + 0xd6c) +
                *(float *)(param_1 + 0xd70) + *(float *)(param_1 + 0xd74) +
                *(float *)(param_1 + 0xd78) + *(float *)(param_1 + 0xd7c) +
                *(float *)(param_1 + 0xd80) + *(float *)(param_1 + 0xd84) +
                *(float *)(param_1 + 0xd88) + *(float *)(param_1 + 0xd8c) +
                *(float *)(param_1 + 0xd90) + *(float *)(param_1 + 0xd94) +
                *(float *)(param_1 + 0xd98) + *(float *)(param_1 + 0xd9c) +
                *(float *)(param_1 + 0xda0) + *(float *)(param_1 + 0xda4)) / (float)(iVar16 * 0x1e);
      if ((iVar7 == 1) && (0x1d < *(int *)(param_1 + 0xdbc))) {
        uVar14 = FUN_180884e00();
        if ((int)uVar14 != 0) {
          return uVar14;
        }
        local_258 = &local_230;
        local_260 = (undefined8 *)&local_234;
        local_268 = DAT_180b273a8;
        FUN_180884b30(param_1 + 0xdd8,*(undefined4 *)(param_1 + 0xdc4),fVar38,fVar37);
      }
      fVar57 = fVar55;
      if (0.0 < fVar59) {
        fVar59 = log10f(fVar59);
        fVar57 = fVar59 * fVar37;
      }
      local_228 = fVar57 - fVar53;
      if (iVar7 == 1) {
        local_260 = local_208;
        local_268 = 0x42;
        FUN_1808848b0(param_1 + 0xdc8,DAT_180a3f6d4,DAT_180b271e0,0);
        bVar13 = true;
      }
      *(undefined4 *)(param_1 + 0xdb0) = 0;
      iVar16 = (*(int *)(param_1 + 0xdac) + 1) % 0x1e;
      *(int *)(param_1 + 0xdac) = iVar16;
      *(undefined4 *)(param_1 + 0xd30 + (longlong)iVar16 * 4) = 0;
      pfVar22 = (float *)(param_1 + ((longlong)*(int *)(param_1 + 0xdac) + 0x34c) * 4);
      if (*(int *)(param_1 + 0xdbc) < 0x1e) {
        *(int *)(param_1 + 0xdbc) = *(int *)(param_1 + 0xdbc) + 1;
      }
    }
    if (0 < lVar23) {
      pfVar20 = (float *)(param_1 + 0xdec);
      pfVar18 = (float *)(param_1 + 0x7d4);
      pfVar17 = (float *)(param_1 + 0x3b4);
      lVar21 = lVar23;
      do {
        lVar9 = *(longlong *)(pfVar17 + 1);
        fVar52 = pfVar17[-1];
        fVar55 = *pfVar17;
        fVar53 = *(float *)(lVar9 + 0x18);
        fVar37 = *(float *)(lVar9 + 0x14);
        fVar51 = (*param_2 - fVar52 * *(float *)(lVar9 + 0x1c)) - fVar55 * *(float *)(lVar9 + 0x20);
        fVar38 = *(float *)(lVar9 + 0x10);
        *pfVar17 = fVar52;
        pfVar17[-1] = fVar51;
        lVar9 = *(longlong *)(pfVar17 + 5);
        fVar59 = pfVar17[3];
        fVar57 = pfVar17[4];
        fVar3 = *(float *)(lVar9 + 0x18);
        fVar4 = *(float *)(lVar9 + 0x14);
        fVar55 = ((fVar52 * fVar37 + fVar51 * fVar38 + fVar55 * fVar53) -
                 fVar59 * *(float *)(lVar9 + 0x1c)) - fVar57 * *(float *)(lVar9 + 0x20);
        fVar52 = *(float *)(lVar9 + 0x10);
        pfVar17[4] = fVar59;
        pfVar17[3] = fVar55;
        fVar52 = fVar59 * fVar4 + fVar55 * fVar52 + fVar57 * fVar3;
        *pfVar22 = fVar52 * fVar52 * *pfVar20 + *pfVar22;
        if (iVar7 == 1) {
          fVar52 = pfVar18[-9];
          fVar55 = *param_2;
          fVar61 = fVar52 * _DAT_180a3f68c;
          fVar24 = fVar55 * _DAT_180a3f688;
          fVar53 = pfVar18[-8];
          fVar37 = pfVar18[-7];
          fVar39 = fVar53 * _DAT_180a3f69c;
          fVar38 = pfVar18[-6];
          fVar25 = fVar37 * _DAT_180a3f6ac;
          fVar59 = pfVar18[-5];
          fVar57 = pfVar18[-4];
          fVar40 = fVar38 * _DAT_180a3f6bc;
          fVar3 = pfVar18[-3];
          fVar4 = pfVar18[-2];
          fVar51 = pfVar18[-1];
          fVar26 = fVar59 * _DAT_180a3f6c4;
          fVar5 = *pfVar18;
          fVar6 = pfVar18[1];
          local_218 = ZEXT416((uint)fVar52);
          fVar41 = fVar57 * _DAT_180a3f6cc;
          fVar62 = fVar52 * _DAT_180a3f690;
          fVar27 = fVar3 * _DAT_180a3f6c0;
          fVar42 = fVar4 * _DAT_180a3f6b0;
          fVar28 = fVar51 * _DAT_180a3f6a0;
          fVar43 = fVar5 * _DAT_180a3f690;
          fVar29 = fVar6 * _DAT_180a3f67c;
          fVar44 = fVar53 * _DAT_180a3f6a0;
          fVar30 = fVar55 * _DAT_180a3f67c;
          fVar31 = fVar37 * _DAT_180a3f6b0;
          fVar45 = fVar38 * _DAT_180a3f6c0;
          fVar32 = fVar59 * _DAT_180a3f6cc;
          fVar46 = fVar57 * _DAT_180a3f6c4;
          fVar33 = fVar3 * _DAT_180a3f6bc;
          fVar47 = fVar4 * _DAT_180a3f6ac;
          fVar34 = fVar51 * _DAT_180a3f69c;
          fVar48 = fVar5 * _DAT_180a3f68c;
          fVar35 = fVar6 * _DAT_180a3f688;
          fVar49 = fVar52 * _DAT_180a3f678;
          fVar36 = fVar55 * _DAT_180a3f670;
          pfVar18[-9] = fVar55;
          fVar55 = fVar55 * _DAT_180a3f66c;
          pfVar18[-7] = fVar53;
          pfVar18[-6] = fVar37;
          pfVar18[-5] = fVar38;
          pfVar18[-4] = fVar59;
          pfVar18[-3] = fVar57;
          fVar50 = fVar53 * _DAT_180a3f684;
          fVar53 = fVar53 * _DAT_180a3f680;
          pfVar18[1] = fVar5;
          *pfVar18 = fVar51;
          pfVar18[-1] = fVar4;
          pfVar18[-2] = fVar3;
          fVar54 = fVar37 * _DAT_180a3f694;
          fVar56 = fVar38 * _DAT_180a3f6a4;
          fVar58 = fVar59 * _DAT_180a3f6b8;
          fVar60 = fVar57 * _DAT_180a3f6d0;
          fVar37 = ((((((((fVar49 - fVar36) - fVar50) + fVar37 * _DAT_180a3f698) -
                       fVar38 * _DAT_180a3f6b4) + fVar59 * _DAT_180a3f6d0 + fVar57 * _DAT_180a3f6b8)
                     - fVar3 * _DAT_180a3f6a4) + fVar4 * _DAT_180a3f694) - fVar51 * _DAT_180a3f680)
                   + fVar5 * _DAT_180a3f674;
          local_248 = ZEXT416((uint)fVar37);
          fVar38 = fVar6 * _DAT_180a3f66c;
          pfVar18[-8] = fVar52;
          fVar52 = (float)((uint)((((((((((fVar52 * _DAT_180a3f674 + fVar55) - fVar53) + fVar54) -
                                       fVar56) + fVar58 + fVar60) - fVar3 * _DAT_180a3f6b4) +
                                    fVar4 * _DAT_180a3f698) - fVar51 * _DAT_180a3f684) +
                                  fVar5 * _DAT_180a3f678) - fVar6 * _DAT_180a3f670) & DAT_180b28950)
          ;
          if (_X <= fVar52) {
            _X = fVar52;
          }
          fVar52 = (float)((uint)((((((((((fVar61 - fVar24) - fVar39) + fVar25) - fVar40) + fVar26 +
                                      fVar41) - fVar27) + fVar42) - fVar28) + fVar43) - fVar29) &
                          DAT_180b28950);
          if (_X <= fVar52) {
            _X = fVar52;
          }
          fVar52 = (float)((uint)((((((((((fVar62 - fVar30) - fVar44) + fVar31) - fVar45) + fVar32 +
                                      fVar46) - fVar33) + fVar47) - fVar34) + fVar48) - fVar35) &
                          DAT_180b28950);
          if (_X <= fVar52) {
            _X = fVar52;
          }
          fVar52 = (float)((uint)(fVar37 + fVar38) & DAT_180b28950);
          if (_X <= fVar52) {
            _X = fVar52;
          }
        }
        param_2 = param_2 + 1;
        pfVar20 = pfVar20 + 1;
        pfVar17 = pfVar17 + 8;
        pfVar18 = pfVar18 + 0xb;
        lVar21 = lVar21 + -1;
        fVar52 = local_238;
        fVar37 = DAT_180b27244;
        fVar55 = DAT_180a3b368;
        fVar53 = DAT_180a3f6c8;
        fVar38 = DAT_180b272bc;
      } while (lVar21 != 0);
    }
    *(int *)(param_1 + 0xdb0) = *(int *)(param_1 + 0xdb0) + 1;
  } while( true );
}




/* FUN_180885b40 @ 0x180885b40 */

void FUN_180885b40(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  memset((void *)(param_1 + 0x224),0,0x120);
  *(undefined4 *)(param_1 + 0x220) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x224) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x228) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x22c) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x230) = 0xc2a00000;
  memset((void *)(param_1 + 0x234),0,0x108);
  *(undefined4 *)(param_1 + 0x33c) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x340) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0xdb8) = 0xc2a00000;
  *(undefined8 *)(param_1 + 0xdac) = 0;
  lVar2 = 4;
  *(undefined8 *)(param_1 + 0xd30) = 0;
  *(undefined8 *)(param_1 + 0xd38) = 0;
  *(undefined8 *)(param_1 + 0xd40) = 0;
  *(undefined8 *)(param_1 + 0xd48) = 0;
  *(undefined8 *)(param_1 + 0xd50) = 0;
  *(undefined8 *)(param_1 + 0xd58) = 0;
  *(undefined8 *)(param_1 + 0xd60) = 0;
  *(undefined8 *)(param_1 + 0xd68) = 0;
  *(undefined8 *)(param_1 + 0xd70) = 0;
  *(undefined8 *)(param_1 + 0xd78) = 0;
  *(undefined8 *)(param_1 + 0xd80) = 0;
  *(undefined8 *)(param_1 + 0xd88) = 0;
  *(undefined8 *)(param_1 + 0xd90) = 0;
  *(undefined8 *)(param_1 + 0xd98) = 0;
  *(undefined8 *)(param_1 + 0xda0) = 0;
  lVar1 = param_1 + 0x3f4;
  puVar3 = (undefined8 *)(param_1 + 0x800);
  do {
    *(undefined8 *)(lVar1 + -0x44) = 0;
    *(undefined8 *)(lVar1 + -0x34) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x34) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x3c) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x44) = 0;
    *(undefined8 *)((longlong)puVar3 + -0x4c) = 0;
    *(undefined4 *)(puVar3 + -10) = 0;
    *(undefined8 *)(lVar1 + -0x24) = 0;
    *(undefined8 *)(lVar1 + -0x14) = 0;
    *puVar3 = 0;
    puVar3[-1] = 0;
    puVar3[-2] = 0;
    puVar3[-3] = 0;
    puVar3[-4] = 0;
    *(undefined4 *)((longlong)puVar3 + -0x24) = 0;
    *(undefined8 *)(lVar1 + -4) = 0;
    *(undefined8 *)(lVar1 + 0xc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xc) = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined8 *)(lVar1 + 0x1c) = 0;
    *(undefined8 *)(lVar1 + 0x2c) = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
    puVar3[7] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x34) = 0;
    *(undefined8 *)(lVar1 + 0x3c) = 0;
    *(undefined8 *)(lVar1 + 0x4c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x84) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x7c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x74) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x6c) = 0;
    *(undefined8 *)((longlong)puVar3 + 100) = 0;
    *(undefined4 *)(puVar3 + 0xc) = 0;
    *(undefined8 *)(lVar1 + 0x5c) = 0;
    *(undefined8 *)(lVar1 + 0x6c) = 0;
    puVar3[0x16] = 0;
    puVar3[0x15] = 0;
    puVar3[0x14] = 0;
    puVar3[0x13] = 0;
    puVar3[0x12] = 0;
    *(undefined4 *)((longlong)puVar3 + 0x8c) = 0;
    *(undefined8 *)(lVar1 + 0x7c) = 0;
    *(undefined8 *)(lVar1 + 0x8c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xdc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xd4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xcc) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xc4) = 0;
    *(undefined8 *)((longlong)puVar3 + 0xbc) = 0;
    *(undefined4 *)(puVar3 + 0x17) = 0;
    *(undefined8 *)(lVar1 + 0x9c) = 0;
    *(undefined8 *)(lVar1 + 0xac) = 0;
    puVar3[0x21] = 0;
    puVar3[0x20] = 0;
    puVar3[0x1f] = 0;
    puVar3[0x1e] = 0;
    puVar3[0x1d] = 0;
    *(undefined4 *)((longlong)puVar3 + 0xe4) = 0;
    lVar2 = lVar2 + -1;
    lVar1 = lVar1 + 0x100;
    puVar3 = puVar3 + 0x2c;
  } while (lVar2 != 0);
  return;
}




/* FUN_180885de0 @ 0x180885de0 */

void FUN_180885de0(longlong param_1)

{
  memory(param_1 + 0xdc8);
  memory(param_1 + 0xdd8);
  *(undefined8 *)(param_1 + 0xdc0) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x22c) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0x230) = 0xc2a00000;
  memset((void *)(param_1 + 0x234),0,0x108);
  *(undefined4 *)(param_1 + 0x340) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0xdb8) = 0xc2a00000;
  *(undefined4 *)(param_1 + 0xdbc) = 0;
  return;
}




/* FUN_180885e70 @ 0x180885e70 */

undefined8 FUN_180885e70(longlong *param_1)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *param_1;
  iVar4 = 0;
  lVar3 = *(longlong *)(lVar1 + 0xe8);
  *(undefined4 *)(lVar1 + 0x240) = 0;
  if (0 < *(int *)(lVar3 + 0x60)) {
    lVar5 = 0;
    do {
      piVar2 = *(int **)(lVar5 + *(longlong *)(lVar3 + 0x68));
      if (*piVar2 == 0) {
        FUN_18083c670(lVar1,iVar4,piVar2[0xe]);
      }
      else if (*piVar2 == 2) {
        FUN_18083c200(lVar1,iVar4,piVar2[0xc] != 0);
      }
      lVar3 = *(longlong *)(lVar1 + 0xe8);
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar4 < *(int *)(lVar3 + 0x60));
  }
  *(undefined4 *)(lVar1 + 0x230) = 0;
  *(undefined1 *)(lVar1 + 0x234) = 1;
  return 0;
}




/* FUN_180885f70 @ 0x180885f70 */

undefined8 FUN_180885f70(longlong *param_1,int param_2,float *param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(float *)(lVar1 + 0x238);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x238);
  }
  else if (param_2 == 1) {
    *param_3 = *(float *)(lVar1 + 0x23c);
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x23c);
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    *param_3 = SQRT(*(float *)(lVar1 + 0x230));
    if (param_4 == 0) {
      return 0;
    }
    fVar2 = *(float *)(lVar1 + 0x230);
  }
  FUN_1808456e0(param_4,0x20,"%.02f",(double)fVar2);
  return 0;
}




/* dsp_param_format_bool @ 0x180886020 */

undefined8
dsp_param_format_bool(longlong *param_1,int param_2,undefined8 *param_3,undefined4 *param_4,longlong param_5
             )

{
  longlong lVar1;
  char *pcVar2;
  
  if (param_2 == 3) {
    lVar1 = *param_1;
    *param_3 = (int *)(lVar1 + 0x240);
    *param_4 = 4;
    if (param_5 != 0) {
      pcVar2 = "false";
      if (*(int *)(lVar1 + 0x240) != 0) {
        pcVar2 = "true";
      }
      FUN_1808456e0(param_5,0x20,&DAT_180adec74,pcVar2);
    }
  }
  return 0;
}




/* envelope @ 0x1808860c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * envelope(void)

{
  _DAT_180d37e64 = 0;
  _DAT_180d37e14 = 0;
  uRam0000000180d37e1c = 0;
  _DAT_180d37e6c = 0;
  _DAT_180d37e24 = 0;
  uRam0000000180d37e2c = 0;
  _DAT_180d37e10 = 0;
  _DAT_180d37e34 = 0;
  DAT_180d37e38 = 0;
  uRam0000000180d37e3c = 0;
  _DAT_180d37e40 = 0;
  _DAT_180d37e44 = 0;
  uRam0000000180d37e4c = 0;
  _DAT_180d37e54 = 0;
  uRam0000000180d37e5c = 0;
  FUN_1808457a0(&DAT_180d37e14,"Attack",0x10);
  FUN_1808457a0(&DAT_180d37e24,&DAT_180a3c47c,0x10);
  _DAT_180d37e40 = 0x3dcccccd;
  DAT_180d37e38 = 0x80a3f700;
  uRam0000000180d37e3c = 1;
  _DAT_180d37e44 = 0x41a0000043fa0000;
  _DAT_180d37ec4 = 0;
  _DAT_180d37ecc = 0;
  _DAT_180d37e70 = 0;
  uRam0000000180d37e4c = CONCAT44(1,(undefined4)uRam0000000180d37e4c);
  _DAT_180d37e74 = 0;
  uRam0000000180d37e7c = 0;
  _DAT_180d37e84 = 0;
  uRam0000000180d37e8c = 0;
  _DAT_180d37e94 = 0;
  _DAT_180d37e98 = 0;
  uRam0000000180d37e9c = 0;
  _DAT_180d37ea0 = 0;
  _DAT_180d37ea4 = 0;
  uRam0000000180d37eac = 0;
  _DAT_180d37eb4 = 0;
  uRam0000000180d37ebc = 0;
  FUN_1808457a0(&DAT_180d37e74,"Release",0x10);
  FUN_1808457a0(&DAT_180d37e84,&DAT_180a3c47c,0x10);
  _DAT_180d37ea0 = 0x41200000;
  _DAT_180d37e98 = 0x80a3f740;
  uRam0000000180d37e9c = 1;
  _DAT_180d37ea4 = 0x43480000459c4000;
  _DAT_180d37f24 = 0;
  _DAT_180d37f2c = 0;
  _DAT_180d37ed0 = 0;
  uRam0000000180d37eac = CONCAT44(1,(undefined4)uRam0000000180d37eac);
  _DAT_180d37ed4 = 0;
  uRam0000000180d37edc = 0;
  _DAT_180d37ee4 = 0;
  uRam0000000180d37eec = 0;
  _DAT_180d37ef4 = 0;
  DAT_180d37ef8 = 0;
  uRam0000000180d37efc = 0;
  _DAT_180d37f00 = 0;
  _DAT_180d37f04 = 0;
  uRam0000000180d37f0c = 0;
  _DAT_180d37f14 = 0;
  uRam0000000180d37f1c = 0;
  FUN_1808457a0(&DAT_180d37ed4,"Envelope",0x10);
  FUN_1808457a0(&DAT_180d37ee4,&DAT_180a6d643,0x10);
  _DAT_180d37f00 = 0;
  _DAT_180d37f04 = 0x3f800000;
  DAT_180d37ef8 = 0x80a3f790;
  uRam0000000180d37efc = 1;
  _DAT_180d37f84 = 0;
  _DAT_180d37f8c = 0;
  uRam0000000180d37f0c = CONCAT44(1,(undefined4)uRam0000000180d37f0c);
  _DAT_180d37f34 = 0;
  uRam0000000180d37f3c = 0;
  _DAT_180d37f30 = 3;
  _DAT_180d37f44 = 0;
  uRam0000000180d37f4c = 0;
  _DAT_180d37f54 = 0;
  _DAT_180d37f58 = 0;
  uRam0000000180d37f5c = 0;
  _DAT_180d37f60 = 0;
  _DAT_180d37f64 = 0;
  uRam0000000180d37f6c = 0;
  _DAT_180d37f74 = 0;
  uRam0000000180d37f7c = 0;
  FUN_1808457a0(&DAT_180d37f34,"Use sidechain",0x10);
  FUN_1808457a0(&DAT_180d37f44,&DAT_180a6d643,0x10);
  _DAT_180d37f60 = 0xfffffffd;
  _DAT_180d37f58 = 0x80a3d388;
  uRam0000000180d37f5c = 1;
  _DAT_180d37f90 = &DAT_180ceed20;
  _DAT_180d37fa8 = 0x1f;
  _DAT_180d37fa0 = 0x248;
  return &DAT_180d37f90;
}




/* FUN_180886360 @ 0x180886360 */

undefined8
FUN_180886360(longlong param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char *pcVar4;
  void *_Src;
  float fVar5;
  ulonglong uVar6;
  float *pfVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  void *_Dst;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  float fVar20;
  undefined1 auVar18 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar28;
  undefined1 auVar26 [16];
  float fVar29;
  undefined1 auVar27 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  fVar16 = DAT_180b276f0;
  fVar5 = DAT_180b26e1c;
  uVar13 = (ulonglong)(int)param_5;
  if (param_2 != 0) {
    lVar14 = param_2;
    if (*(int *)(param_1 + 0x240) != 0) {
      lVar14 = *(longlong *)(param_1 + 200);
    }
    fVar15 = *(float *)(param_1 + 0x238);
    pcVar4 = (char *)(param_1 + 0x234);
    if ((fVar15 != *(float *)(param_1 + 0x220)) || (*pcVar4 != '\0')) {
      *(float *)(param_1 + 0x220) = fVar15;
      fVar15 = expf(fVar16 / (fVar15 * DAT_180b268a0 *
                             (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0)));
      *(float *)(param_1 + 0x224) = fVar5 - fVar15;
    }
    fVar15 = *(float *)(param_1 + 0x23c);
    if ((fVar15 != *(float *)(param_1 + 0x228)) || (*pcVar4 != '\0')) {
      *(float *)(param_1 + 0x228) = fVar15;
      fVar16 = expf(fVar16 / (fVar15 * DAT_180b268a0 *
                             (float)*(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0)));
      *(float *)(param_1 + 0x22c) = fVar5 - fVar16;
    }
    uVar12 = 0;
    *pcVar4 = '\0';
    if (param_4 != 0) {
      do {
        lVar8 = 0;
        uVar6 = (ulonglong)(uVar12 * param_5);
        auVar26 = ZEXT816(0);
        _Dst = (void *)(uVar6 * 4 + param_3);
        _Src = (void *)(param_2 + uVar6 * 4);
        lVar11 = lVar14 + uVar6 * 4;
        if ((0 < (int)param_5) && (7 < param_5)) {
          auVar18._0_4_ = (float)(int)param_5;
          auVar18._4_4_ = (float)(int)param_5;
          auVar18._8_4_ = (float)(int)param_5;
          auVar18._12_4_ = (float)(int)param_5;
          fVar30 = 0.0;
          fVar31 = 0.0;
          fVar32 = 0.0;
          fVar33 = 0.0;
          fVar34 = 0.0;
          fVar35 = 0.0;
          fVar36 = 0.0;
          fVar37 = 0.0;
          auVar26 = rcpps(auVar26,auVar18);
          fVar16 = auVar26._0_4_;
          fVar15 = auVar26._4_4_;
          fVar28 = auVar26._8_4_;
          fVar29 = auVar26._12_4_;
          fVar16 = (fVar16 + fVar16) - fVar16 * fVar16 * auVar18._0_4_;
          fVar15 = (fVar15 + fVar15) - fVar15 * fVar15 * auVar18._4_4_;
          fVar28 = (fVar28 + fVar28) - fVar28 * fVar28 * auVar18._8_4_;
          fVar29 = (fVar29 + fVar29) - fVar29 * fVar29 * auVar18._12_4_;
          do {
            pfVar7 = (float *)(lVar11 + lVar8 * 4);
            fVar22 = fVar16 * *pfVar7;
            fVar23 = fVar15 * pfVar7[1];
            fVar24 = fVar28 * pfVar7[2];
            fVar25 = fVar29 * pfVar7[3];
            pfVar7 = (float *)(lVar11 + 0x10 + lVar8 * 4);
            lVar8 = lVar8 + 8;
            fVar17 = *pfVar7 * fVar16;
            fVar19 = pfVar7[1] * fVar15;
            fVar20 = pfVar7[2] * fVar28;
            fVar21 = pfVar7[3] * fVar29;
            fVar30 = fVar30 + fVar22 * fVar22;
            fVar31 = fVar31 + fVar23 * fVar23;
            fVar32 = fVar32 + fVar24 * fVar24;
            fVar33 = fVar33 + fVar25 * fVar25;
            fVar34 = fVar34 + fVar17 * fVar17;
            fVar35 = fVar35 + fVar19 * fVar19;
            fVar36 = fVar36 + fVar20 * fVar20;
            fVar37 = fVar37 + fVar21 * fVar21;
          } while (lVar8 < (longlong)(uVar13 & 0xfffffffffffffff8));
          fVar32 = fVar32 + fVar36;
          fVar33 = fVar33 + fVar37;
          auVar27._0_4_ = fVar32 + fVar30 + fVar34;
          auVar27._4_4_ = fVar33 + fVar31 + fVar35;
          auVar27._8_4_ = fVar32 + fVar32;
          auVar27._12_4_ = fVar33 + fVar33;
          auVar26._4_12_ = auVar27._4_12_;
          auVar26._0_4_ = auVar27._0_4_ + auVar27._4_4_;
        }
        if (lVar8 < (longlong)uVar13) {
          if (3 < (longlong)(uVar13 - lVar8)) {
            pfVar7 = (float *)(lVar11 + (lVar8 + 2) * 4);
            lVar10 = ((uVar13 - lVar8) - 4 >> 2) + 1;
            lVar8 = lVar8 + lVar10 * 4;
            fVar16 = fVar5 / (float)(int)param_5;
            do {
              pfVar1 = pfVar7 + -2;
              pfVar2 = pfVar7 + -1;
              fVar15 = *pfVar7;
              pfVar3 = pfVar7 + 1;
              pfVar7 = pfVar7 + 4;
              auVar26._0_4_ =
                   auVar26._0_4_ + fVar16 * *pfVar1 * fVar16 * *pfVar1 +
                   fVar16 * *pfVar2 * fVar16 * *pfVar2 + fVar16 * fVar15 * fVar16 * fVar15 +
                   fVar16 * *pfVar3 * fVar16 * *pfVar3;
              lVar10 = lVar10 + -1;
            } while (lVar10 != 0);
            if ((longlong)uVar13 <= lVar8) goto LAB_1808865f6;
          }
          do {
            fVar16 = (fVar5 / (float)(int)param_5) * *(float *)(lVar11 + lVar8 * 4);
            lVar8 = lVar8 + 1;
            auVar26._0_4_ = auVar26._0_4_ + fVar16 * fVar16;
          } while (lVar8 < (longlong)uVar13);
        }
LAB_1808865f6:
        fVar16 = *(float *)(param_1 + 0x230);
        if (auVar26._0_4_ <= fVar16) {
          fVar15 = *(float *)(param_1 + 0x22c);
        }
        else {
          fVar15 = *(float *)(param_1 + 0x224);
        }
        lVar11 = 0;
        *(float *)(param_1 + 0x230) = (auVar26._0_4_ - fVar16) * fVar15 + fVar16;
        if ((((int)param_5 < 1) || (param_5 < 4)) ||
           ((_Dst <= (void *)((longlong)_Src + (uVar13 - 1) * 4) &&
            (_Src <= (void *)((longlong)_Dst + (uVar13 - 1) * 4))))) {
          if (0 < (longlong)uVar13) {
            if (3 < (longlong)uVar13) {
              lVar8 = (longlong)_Src - (longlong)_Dst;
              lVar10 = (uVar13 - 4 >> 2) + 1;
              puVar9 = (undefined4 *)((longlong)_Dst + 4);
              lVar11 = lVar10 * 4;
              do {
                puVar9[-1] = *(undefined4 *)((longlong)puVar9 + lVar8 + -4);
                *puVar9 = *(undefined4 *)((longlong)puVar9 + lVar8);
                puVar9[1] = *(undefined4 *)((longlong)puVar9 + lVar8 + 4);
                puVar9[2] = *(undefined4 *)((longlong)puVar9 + lVar8 + 8);
                puVar9 = puVar9 + 4;
                lVar10 = lVar10 + -1;
              } while (lVar10 != 0);
              if ((longlong)uVar13 <= lVar11) goto LAB_1808866d6;
            }
            puVar9 = (undefined4 *)((longlong)_Dst + lVar11 * 4);
            lVar11 = uVar13 - lVar11;
            do {
              *puVar9 = *(undefined4 *)(((longlong)_Src - (longlong)_Dst) + (longlong)puVar9);
              puVar9 = puVar9 + 1;
              lVar11 = lVar11 + -1;
            } while (lVar11 != 0);
          }
        }
        else {
          memcpy(_Dst,_Src,uVar13 * 4);
        }
LAB_1808866d6:
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_4);
    }
  }
  return 0;
}




/* base64 @ 0x180886720 */

undefined8 base64(byte *param_1,longlong param_2,int param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  lVar3 = (longlong)param_3;
  iVar8 = 0;
  iVar5 = 0;
  if (param_1 == (byte *)0x0) {
    return 0x1f;
  }
  if (param_2 == 0) {
    return 0x1f;
  }
  bVar1 = *param_1;
  if (bVar1 != 0) {
    lVar2 = 0;
    do {
      uVar6 = iVar7 + (uint)bVar1;
      param_1 = param_1 + 1;
      iVar8 = iVar8 + 1;
      if (iVar8 == 3) {
        if (lVar2 == lVar3) {
          return 0x1f;
        }
        lVar4 = (longlong)(int)uVar6;
        *(char *)(lVar2 + param_2) =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[lVar4 >> 0x12];
        if (lVar2 + 1 == lVar3) {
          return 0x1f;
        }
        *(char *)(lVar2 + 1 + param_2) =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
             [(uint)(lVar4 >> 0xc) & 0x3f];
        if (lVar2 + 2 == lVar3) {
          return 0x1f;
        }
        *(char *)(lVar2 + 2 + param_2) =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
             [(uint)(lVar4 >> 6) & 0x3f];
        if (lVar2 + 3 == lVar3) {
          return 0x1f;
        }
        iVar5 = iVar5 + 4;
        iVar7 = 0;
        *(char *)(lVar2 + 3 + param_2) =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar6 & 0x3f];
        lVar2 = lVar2 + 4;
        iVar8 = 0;
      }
      else {
        iVar7 = uVar6 * 0x100;
      }
      bVar1 = *param_1;
    } while (bVar1 != 0);
    if (iVar8 != 0) {
      if (iVar5 == param_3) {
        return 0x1f;
      }
      lVar3 = (longlong)(iVar7 << (('\x02' - (char)iVar8) * '\b' & 0x1fU));
      *(char *)(iVar5 + param_2) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[lVar3 >> 0x12];
      if (iVar5 + 1 == param_3) {
        return 0x1f;
      }
      iVar7 = iVar5 + 2;
      *(char *)((iVar5 + 1) + param_2) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
           [(uint)(lVar3 >> 0xc) & 0x3f];
      if (iVar7 == param_3) {
        return 0x1f;
      }
      if (iVar8 == 1) {
        *(undefined1 *)(iVar7 + param_2) = 0x3d;
      }
      else {
        *(char *)(iVar7 + param_2) =
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
             [(uint)(lVar3 >> 6) & 0x3f];
      }
      iVar7 = iVar5 + 3;
      if (iVar7 == param_3) {
        return 0x1f;
      }
      iVar5 = iVar5 + 4;
      *(undefined1 *)(iVar7 + param_2) = 0x3d;
    }
  }
  if (iVar5 == param_3) {
    return 0x1f;
  }
  *(undefined1 *)(iVar5 + param_2) = 0;
  return 0;
}




/* FUN_1808868d0 @ 0x1808868d0 */

undefined8 FUN_1808868d0(void)

{
  undefined8 uVar1;
  
  if ((DAT_180d37ff0 != 0) || (uVar1 = FUN_1808daf80(), (int)uVar1 == 0)) {
    DAT_180d37ff0 = DAT_180d37ff0 + 1;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180886900 @ 0x180886900 */

undefined8 FUN_180886900(longlong param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  
  iVar5 = 0;
  iVar4 = 0;
  if (0 < param_2) {
    lVar2 = 0;
    do {
      if ((*(byte *)(lVar2 + param_1) & 0xdf) == 0) break;
      iVar4 = iVar4 + 1;
      lVar2 = lVar2 + 1;
    } while (lVar2 < param_2);
  }
  if (iVar4 < param_2) {
    ppuVar6 = &PTR_s_HTTP_1_0_180ceee00;
    *(undefined1 *)(iVar4 + param_1) = 0;
    do {
      iVar1 = FUN_180845770(param_1,*ppuVar6);
      if (iVar1 == 0) {
        *param_3 = iVar5;
        break;
      }
      iVar5 = iVar5 + 1;
      ppuVar6 = ppuVar6 + 1;
    } while ((longlong)ppuVar6 < 0x180ceee18);
    if (iVar5 < 3) {
      iVar4 = iVar4 + 1;
      lVar3 = (longlong)iVar4;
      for (lVar2 = lVar3; (lVar2 < param_2 && ((*(byte *)(lVar2 + param_1) & 0xdf) != 0));
          lVar2 = lVar2 + 1) {
        iVar4 = iVar4 + 1;
      }
      if (iVar4 < param_2) {
        *(undefined1 *)(iVar4 + param_1) = 0;
        iVar4 = atoi((char *)(lVar3 + param_1));
        *param_4 = iVar4;
        return 0;
      }
    }
  }
  return 0x1f;
}




/* FUN_1808869f0 @ 0x1808869f0 */

undefined8 FUN_1808869f0(undefined8 param_1,longlong param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint local_res20 [2];
  int local_18;
  int local_14 [3];
  
  local_18 = 0;
  FUN_180842e40(&local_18);
  local_res20[0] = 0;
  uVar2 = FUN_1808db0c0(param_1,param_2,param_3,local_res20);
  iVar1 = (int)uVar2;
  while( true ) {
    if (iVar1 != 0x2d) {
      return uVar2;
    }
    param_2 = param_2 + (ulonglong)local_res20[0];
    param_3 = param_3 - local_res20[0];
    FUN_180842ec0(1);
    FUN_180842e40(local_14);
    if (DAT_180ceedf8 <= local_14[0] - local_18) break;
    local_res20[0] = 0;
    uVar2 = FUN_1808db0c0(param_1,param_2,param_3,local_res20);
    iVar1 = (int)uVar2;
  }
  return 0x2b;
}




/* FUN_180886ab0 @ 0x180886ab0 */

undefined8 FUN_180886ab0(undefined8 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char local_res10 [8];
  uint local_res20 [2];
  int local_38;
  int local_34 [3];
  
  uVar5 = 0;
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    return 0x1f;
  }
  *param_2 = 0;
  if (param_3 != 1) {
    do {
      local_res10[0] = '\0';
      iVar6 = 1;
      local_38 = 0;
      pcVar4 = local_res10;
      FUN_180842e40(&local_38);
      local_res20[0] = 0;
      uVar2 = FUN_1808db0c0(param_1,local_res10,1,local_res20);
      iVar1 = (int)uVar2;
      while (iVar1 == 0x2d) {
        pcVar4 = pcVar4 + local_res20[0];
        iVar6 = iVar6 - local_res20[0];
        FUN_180842ec0(1);
        FUN_180842e40(local_34);
        if (DAT_180ceedf8 <= local_34[0] - local_38) {
          return 0x2b;
        }
        local_res20[0] = 0;
        uVar2 = FUN_1808db0c0(param_1,pcVar4,iVar6,local_res20);
        iVar1 = (int)uVar2;
      }
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_res10[0] == '\n') break;
      if (local_res10[0] != '\r') {
        uVar3 = (ulonglong)uVar5;
        uVar5 = uVar5 + 1;
        param_2[uVar3] = local_res10[0];
      }
    } while (uVar5 < param_3 - 1U);
  }
  param_2[uVar5] = 0;
  return 0;
}




/* FUN_180886bf0 @ 0x180886bf0 */

undefined8 FUN_180886bf0(undefined4 param_1)

{
  DAT_180ceedf8 = param_1;
  return 0;
}




/* FUN_180886c00 @ 0x180886c00 */

byte FUN_180886c00(void)

{
  int iVar1;
  
  DAT_180d37ff0 = DAT_180d37ff0 + -1;
  if (DAT_180d37ff0 != 0) {
    return 0;
  }
  iVar1 = WSACleanup();
  return -(iVar1 != 0) & 0x1c;
}




/* software @ 0x180886c10 */

undefined8 * software(undefined8 *param_1)

{
  FUN_180861ac0();
  *param_1 = &PTR_FUN_180a3f818;
  param_1[100] = 0;
  *(undefined8 *)((longlong)param_1 + 0x334) = 0;
  *(undefined8 *)((longlong)param_1 + 0x33c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x344) = 0;
  *(undefined8 *)((longlong)param_1 + 0x34c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0;
  *(undefined8 *)((longlong)param_1 + 0x35c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x364) = 0;
  *(undefined8 *)((longlong)param_1 + 0x36c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x374) = 0;
  *(undefined8 *)((longlong)param_1 + 0x37c) = 0;
  *(undefined8 *)((longlong)param_1 + 900) = 0;
  *(undefined8 *)((longlong)param_1 + 0x38c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x394) = 0;
  *(undefined8 *)((longlong)param_1 + 0x39c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3ac) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3b4) = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x65] = "FMOD Software Output";
  param_1[0x83] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 0x66) = 0x10100;
  *(undefined4 *)(param_1 + 0x77) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3bc) = 0x420;
  return param_1;
}




/* FUN_180886ce0 @ 0x180886ce0 */

longlong * FUN_180886ce0(undefined8 param_1,uint param_2,longlong param_3,longlong *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  longlong *plVar9;
  
  if (param_4 == (longlong *)0x0) {
    return (longlong *)0x1f;
  }
  plVar5 = (longlong *)0x0;
  uVar8 = 0;
  plVar4 = plVar5;
  plVar9 = (longlong *)*param_4;
  if (((longlong *)*param_4 == (longlong *)0x0) &&
     ((lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x188,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_software.cpp"
                             ,0x9a,0), lVar3 == 0 ||
      (plVar4 = (longlong *)FUN_1808dcfc0(lVar3), plVar9 = plVar4, plVar4 == (longlong *)0x0)))) {
    plVar9 = (longlong *)0x26;
    goto LAB_180886eee;
  }
  if (param_3 == 0) {
    *param_4 = (longlong)plVar9;
    plVar9 = plVar5;
    goto LAB_180886eee;
  }
  *(undefined4 *)(plVar9 + 5) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(plVar9 + 9) = *(undefined4 *)(param_3 + 0x14);
  plVar9[0x2e] = 0;
  if ((param_2 >> 9 & 1) == 0) {
    iVar1 = *(int *)(param_3 + 8);
    uVar8 = *(uint *)(param_3 + 0x18);
    iVar7 = 8;
    if (iVar1 == 1) {
      lVar3 = 8;
LAB_180886dfb:
      uVar8 = (uint)((ulonglong)uVar8 * lVar3 >> 3);
    }
    else {
      if (iVar1 == 2) {
        lVar3 = 0x10;
        goto LAB_180886dfb;
      }
      if (iVar1 == 3) {
        lVar3 = 0x18;
        goto LAB_180886dfb;
      }
      if ((iVar1 == 4) || (iVar1 == 5)) {
        lVar3 = 0x20;
        goto LAB_180886dfb;
      }
    }
    *(uint *)(plVar9 + 9) = uVar8 * *(int *)(param_3 + 0xc);
    iVar1 = *(int *)(param_3 + 8);
    if (iVar1 == 1) {
      iVar2 = 8;
LAB_180886e3b:
      iVar7 = iVar2;
    }
    else {
      if (iVar1 == 2) {
        iVar2 = 0x10;
        goto LAB_180886e3b;
      }
      if (iVar1 == 3) {
        iVar2 = 0x18;
        goto LAB_180886e3b;
      }
      iVar2 = 0x20;
      if ((iVar1 == 4) || (iVar1 == 5)) goto LAB_180886e3b;
    }
    uVar8 = iVar7 * *(int *)(param_3 + 0xc);
    if (uVar8 < 9) {
      plVar9[0x2e] = (longlong)(plVar9 + 0x2f);
      goto LAB_180886e89;
    }
    lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar8,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_software.cpp",
                          0xcc,0);
    plVar9[0x2e] = lVar3;
    if (lVar3 != 0) goto LAB_180886e89;
  }
  else {
    *(undefined4 *)(plVar9 + 9) = *(undefined4 *)(param_3 + 0x14);
LAB_180886e89:
    if ((param_2 >> 0x1c & 1) != 0) {
      plVar9[0x2d] = 0;
LAB_180886f0d:
      plVar9[0x2c] = (longlong)plVar5;
      *(undefined4 *)(plVar9 + 5) = *(undefined4 *)(param_3 + 8);
      *(uint *)((longlong)plVar9 + 0x44) = *(uint *)(param_3 + 0x18);
      *param_4 = (longlong)plVar9;
      return (longlong *)0x0;
    }
    uVar6 = 4;
    if ((param_2 & 0x80) != 0) {
      uVar6 = 2;
    }
    lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          (int)plVar9[9] + 0x10 + uVar8 * 2,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_software.cpp",
                          0xdb,uVar6);
    plVar9[0x2d] = lVar3;
    if (lVar3 != 0) {
      plVar5 = (longlong *)((ulonglong)uVar8 + 0xf + lVar3 & 0xfffffffffffffff0);
      goto LAB_180886f0d;
    }
  }
  plVar9 = (longlong *)0x26;
  plVar5 = plVar4;
LAB_180886eee:
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x18))(plVar5,1);
  }
  return plVar9;
}




/* FUN_180886f50 @ 0x180886f50 */

undefined8 FUN_180886f50(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (*(longlong *)(param_1 + 0x48) == 0) {
    return 0x43;
  }
  if (param_2 == 0) {
LAB_180887068:
    uVar2 = 0;
  }
  else {
    iVar3 = 0;
    lVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_software.cpp",
                          0x48,0,0,1);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    else {
      lVar1 = FUN_180861780(lVar1);
      *(longlong *)(param_1 + 0x40) = lVar1;
      if (lVar1 != 0) {
        uVar2 = fmod_channelpool_release(lVar1,*(undefined8 *)(param_1 + 0x48),param_1,param_2);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        lVar1 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x310,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_software.cpp"
                              ,0x51,0);
        *(longlong *)(param_1 + 0x418) = lVar1;
        if (lVar1 != 0) {
          if (0 < param_2) {
            do {
              FUN_1808db320(*(longlong *)(param_1 + 0x418) + (longlong)iVar3 * 0x310);
              uVar2 = FUN_180861a70(*(undefined8 *)(param_1 + 0x40),iVar3,
                                    *(longlong *)(param_1 + 0x418) + (longlong)iVar3 * 0x310);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < param_2);
          }
          goto LAB_180887068;
        }
      }
    }
    uVar2 = 0x26;
  }
  return uVar2;
}




/* FUN_180887090 @ 0x180887090 */

void FUN_180887090(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    fmod_channelpool_init();
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  if (*(longlong *)(param_1 + 0x418) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x418),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_software.cpp",0x78,1);
    *(undefined8 *)(param_1 + 0x418) = 0;
  }
  fmod_output_dtor(param_1);
  return;
}




/* FUN_180887100 @ 0x180887100 */

undefined8 FUN_180887100(undefined4 *param_1)

{
  *param_1 = 6;
  return 0;
}




/* FUN_180887110 @ 0x180887110 */

void FUN_180887110(undefined8 param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = fmod_output_wasapi_getname();
  iVar2 = fmod_pluginfactory_get_count(param_1,uVar1,0,0);
  if (iVar2 == 0) {
    uVar1 = fmod_output_asio_getname();
    iVar2 = fmod_pluginfactory_get_count(param_1,uVar1,0,0);
    if (iVar2 == 0) {
      uVar1 = fmod_output_winsonic_getname();
      fmod_pluginfactory_get_count(param_1,uVar1,0,0);
      return;
    }
  }
  return;
}




/* FUN_180887170 @ 0x180887170 */

undefined8 * FUN_180887170(undefined8 *param_1)

{
  FUN_180861ac0();
  *param_1 = &PTR_FUN_180a3fa48;
  memset(param_1 + 100,0,0xf8);
  param_1[0x83] = 0;
  return param_1;
}




/* FUN_1808871b0 @ 0x1808871b0 */

undefined8 * FUN_1808871b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3f888;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* emulated @ 0x1808871e0 */

undefined8 emulated(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  if (*(longlong *)(param_1 + 0x48) == 0) {
    return 0x43;
  }
  if (param_2 == 0) {
LAB_18088730d:
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    lVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_emulated.cpp",
                          0x41,0,0,1);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    else {
      lVar1 = FUN_180861780(lVar1);
      *(longlong *)(param_1 + 0x40) = lVar1;
      if (lVar1 != 0) {
        uVar2 = fmod_channelpool_release(lVar1,*(undefined8 *)(param_1 + 0x48),param_1,param_2);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        lVar1 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x70,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_emulated.cpp"
                              ,0x4d,0);
        *(longlong *)(param_1 + 0x418) = lVar1;
        if (lVar1 != 0) {
          uVar5 = uVar4;
          if (0 < param_2) {
            do {
              puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x418) + uVar5);
              FUN_1808e28d0(puVar6);
              *puVar6 = &PTR_FUN_180a3f968;
              uVar2 = FUN_180861a70(*(undefined8 *)(param_1 + 0x40),uVar4,
                                    (longlong)(int)uVar4 * 0x70 + *(longlong *)(param_1 + 0x418));
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              uVar3 = (int)uVar4 + 1;
              uVar4 = (ulonglong)uVar3;
              uVar5 = uVar5 + 0x70;
            } while ((int)uVar3 < param_2);
          }
          goto LAB_18088730d;
        }
      }
    }
    uVar2 = 0x26;
  }
  return uVar2;
}




/* FUN_180887360 @ 0x180887360 */

void FUN_180887360(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    fmod_channelpool_init();
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  if (*(longlong *)(param_1 + 0x418) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x418),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_emulated.cpp",0x75,1);
    *(undefined8 *)(param_1 + 0x418) = 0;
  }
  fmod_output_dtor(param_1);
  return;
}




/* FUN_1808873d0 @ 0x1808873d0 */

void FUN_1808873d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18083d570(param_1 + 0x18,param_3,param_2,*(undefined1 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),param_4,1);
  return;
}




/* FUN_180887410 @ 0x180887410 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180887410(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5,
             undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 auStack_1068 [32];
  undefined4 local_1048;
  undefined4 local_1040;
  undefined1 local_1038;
  undefined8 local_1028;
  undefined8 uStack_1020;
  undefined8 local_1018;
  undefined8 uStack_1010;
  undefined8 local_1008;
  undefined8 uStack_1000;
  undefined8 local_ff8;
  undefined8 uStack_ff0;
  undefined8 local_fe8;
  undefined8 uStack_fe0;
  undefined8 local_fd8;
  undefined8 uStack_fd0;
  undefined8 local_fc8;
  undefined8 uStack_fc0;
  undefined8 local_fb8;
  undefined8 uStack_fb0;
  undefined1 local_fa8 [3968];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1068;
  local_1028 = 0;
  uStack_1020 = 0;
  local_1018 = 0;
  uStack_1010 = 0;
  local_1008 = 0;
  uStack_1000 = 0;
  local_ff8 = 0;
  uStack_ff0 = 0;
  local_fe8 = 0;
  uStack_fe0 = 0;
  local_fd8 = 0;
  uStack_fd0 = 0;
  local_fc8 = 0;
  uStack_fc0 = 0;
  local_fb8 = 0;
  uStack_fb0 = 0;
  memset(local_fa8,0,0xf80);
  *(undefined8 *)(param_1 + 0xc0) = param_2;
  uVar1 = DAT_180b26e1c;
  if ((param_5 == 1) || (param_7 == 1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 8) = param_6;
  *(undefined4 *)(param_1 + 0xc) = param_8;
  FUN_18083d4f0(param_1 + 0x18,param_2,uVar1);
  local_1048 = uVar1;
  FUN_18083d1b0(&local_1028,*(undefined1 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                *(undefined4 *)(param_1 + 8));
  local_1038 = 0;
  local_1040 = 0;
  local_1048 = 0x20;
  FUN_18083fad0(param_1 + 0x18,&local_1028,*(undefined4 *)(param_1 + 0xc),
                *(undefined4 *)(param_1 + 8));
  FUN_18083fa80(param_1 + 0x18,uVar1,0,0);
  return 0;
}




/* downmix @ 0x180887570 */

undefined8 downmix(longlong param_1)

{
  FUN_18083d110(param_1 + 0x18);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_downmix.cpp",0x3d,1);
  return 0;
}




/* FUN_1808875c0 @ 0x1808875c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1808875c0(byte *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  undefined4 uVar7;
  
  uVar2 = (*param_1 & 0x7f) << 8 | (uint)param_1[1];
  iVar1 = CONCAT31(CONCAT21(CONCAT11(param_1[2],param_1[3]),param_1[4]),param_1[5]);
  iVar3 = CONCAT31(CONCAT21(CONCAT11(param_1[6],param_1[7]),param_1[8]),param_1[9]);
  if (uVar2 == 0) {
    if ((iVar1 == 0) && (iVar3 == 0)) {
      fVar6 = 0.0;
      goto LAB_1808876a0;
    }
  }
  else if (uVar2 == 0x7fff) {
    fVar6 = 0.0;
    goto LAB_1808876a0;
  }
  dVar4 = ldexp((double)((float)(iVar1 + -0x80000000) + DAT_180a3fb28),uVar2 - 0x401e);
  dVar5 = ldexp((double)((float)(iVar3 + -0x80000000) + DAT_180a3fb28),uVar2 - 0x403e);
  fVar6 = (float)dVar4 + (float)dVar5;
LAB_1808876a0:
  uVar7 = 0;
  if ((char)*param_1 < '\0') {
    fVar6 = (float)((uint)fVar6 ^ DAT_180b28980);
    uVar7 = _UNK_180b28984;
  }
  return CONCAT44(uVar7,fVar6);
}




/* fmod_codec_aiff_getdescription @ 0x1808876e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_aiff_getdescription(void)

{
  _DAT_180d38000 = 1;
  _DAT_180d38008 = "FMOD AIFF Codec";
  _DAT_180d38020 = &LAB_180887760;
  _DAT_180d38028 = &LAB_1808876d0;
  _DAT_180d38030 = &LAB_180887e00;
  _DAT_180d38040 = &LAB_1808880a0;
  _DAT_180d38010 = 0x10100;
  _DAT_180d38018 = 2;
  _DAT_180d38060 = 1;
  _DAT_180d38064 = 0x1b8;
  return &DAT_180d38000;
}




/* FUN_180887770 @ 0x180887770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180887770(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  float fVar12;
  undefined1 auStack_1b8 [32];
  undefined8 local_198;
  undefined1 local_188 [8];
  undefined1 local_180 [8];
  undefined1 local_178 [4];
  uint local_174;
  ushort local_170;
  uint local_16e;
  ushort local_16a;
  undefined1 local_168 [16];
  ushort local_158;
  uint local_156;
  ushort local_152;
  undefined1 local_150 [10];
  undefined1 local_146 [270];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  *(undefined2 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  uVar10 = 8;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  bVar6 = false;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x28) = 1;
  local_198 = 0;
  uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_178,1,8);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  iVar7 = FUN_180845a00(local_178,&DAT_180a3fae8,4);
  if (iVar7 == 0) {
    local_198 = 0;
    uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_188,1,4);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar9 = local_174 >> 0x18;
    uVar2 = local_174 & 0xff0000;
    uVar3 = local_174 & 0xff00;
    uVar4 = local_174 << 0x18;
    iVar7 = FUN_180845a00(local_188,&DAT_180a3faf0,4);
    if (iVar7 == 0) {
      *(undefined1 *)(param_1 + 0x178) = 1;
    }
    else {
      iVar7 = FUN_180845a00(local_188,&DAT_180a3e094,4);
      if (iVar7 != 0) goto LAB_180887dc0;
    }
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 **)(param_1 + 8) = (undefined8 *)(param_1 + 0x180);
    uVar8 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                      (*(longlong **)(param_1 + 0x170),param_1 + 0x194);
    if ((int)uVar8 == 0) {
      uVar11 = 0xc;
      *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
      uVar8 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0xc,0);
      if ((int)uVar8 == 0) {
        while( true ) {
          local_198 = 0;
          uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_178,1,8);
          if ((int)uVar8 != 0) break;
          local_174 = (local_174 & 0xff0000 | local_174 >> 0x10) >> 8 |
                      (local_174 << 0x10 | local_174 & 0xff00) << 8;
          iVar7 = FUN_180845a00(local_178,&DAT_180a3faf8,4);
          if (iVar7 == 0) {
            local_198 = 0;
            if (*(char *)(param_1 + 0x178) == '\0') {
              uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_170,1,0x12);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
            }
            else {
              uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_158,1,0x117);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
              iVar7 = FUN_180845a00(local_146,&DAT_180a3fb00,4);
              if (iVar7 == 0) {
                *(undefined1 *)(param_1 + 0x179) = 0;
              }
              else {
                iVar7 = FUN_180845a00(local_146,&DAT_180a3fb08,4);
                if (iVar7 != 0) goto LAB_180887dc0;
                *(undefined1 *)(param_1 + 0x179) = 1;
              }
            }
            if (*(char *)(param_1 + 0x178) == '\0') {
              local_170 = local_170 >> 8 | local_170 << 8;
              local_16e = (local_16e & 0xff0000 | local_16e >> 0x10) >> 8 |
                          (local_16e << 0x10 | local_16e & 0xff00) << 8;
              local_16a = local_16a >> 8 | local_16a << 8;
              fVar12 = (float)FUN_1808875c0(local_168);
              *(int *)(*(longlong *)(param_1 + 8) + 0x10) = (int)fVar12;
              lVar1 = *(longlong *)(param_1 + 8);
              if (local_16a == 8) {
                *(undefined4 *)(lVar1 + 8) = 1;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_170;
              }
              else if (local_16a == 0x10) {
                *(undefined4 *)(lVar1 + 8) = 2;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_170;
              }
              else if (local_16a == 0x18) {
                *(undefined4 *)(lVar1 + 8) = 3;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_170;
              }
              else {
                if (local_16a != 0x20) goto LAB_180887dc0;
                *(undefined4 *)(lVar1 + 8) = 4;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_170;
              }
            }
            else {
              local_158 = local_158 >> 8 | local_158 << 8;
              local_156 = (local_156 & 0xff0000 | local_156 >> 0x10) >> 8 |
                          (local_156 << 0x10 | local_156 & 0xff00) << 8;
              local_152 = local_152 >> 8 | local_152 << 8;
              fVar12 = (float)FUN_1808875c0(local_150);
              *(int *)(*(longlong *)(param_1 + 8) + 0x10) = (int)fVar12;
              lVar1 = *(longlong *)(param_1 + 8);
              if (local_152 == 8) {
                *(undefined4 *)(lVar1 + 8) = 1;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_158;
              }
              else if (local_152 == 0x10) {
                *(undefined4 *)(lVar1 + 8) = 2;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_158;
              }
              else if (local_152 == 0x18) {
                *(undefined4 *)(lVar1 + 8) = 3;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_158;
              }
              else {
                if (local_152 != 0x20) goto LAB_180887dc0;
                *(undefined4 *)(lVar1 + 8) = 4;
                *(int *)(*(longlong *)(param_1 + 8) + 0xc) = (int)(short)local_158;
              }
            }
          }
          else {
            iVar7 = FUN_180845a00(local_178,&DAT_180a3fb10,4);
            if (iVar7 == 0) {
              local_198 = 0;
              uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_180,1,8);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
              if (*(int *)(param_1 + 0x110) == -1) {
                *(uint *)(*(longlong *)(param_1 + 8) + 0x14) = local_174 - 8;
                uVar8 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x110);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
              }
              if ((*(uint *)(*(longlong *)(param_1 + 0x170) + 0x194) & 1) == 0) {
                bVar6 = true;
              }
            }
            else {
              iVar7 = FUN_180845a00(local_178,&DAT_180a3fb18,4);
              if (iVar7 == 0) {
                local_198 = 0;
                uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_170,1,0x14);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
              }
              else {
                FUN_180845a00(local_178,&DAT_180a3fb20,4);
              }
            }
          }
          uVar11 = local_174 + 8 + (local_174 & 1) + uVar11;
          if (((((int)local_174 < 0) || ((uVar9 | uVar2 >> 8 | uVar3 << 8 | uVar4) <= uVar11)) ||
              (uVar11 == 0)) || (bVar6)) {
            if (*(int *)(param_1 + 0x110) == -1) {
              *(undefined4 *)(param_1 + 0x110) = 0;
              return 0xd;
            }
            lVar1 = *(longlong *)(param_1 + 8);
            uVar9 = *(uint *)(lVar1 + 0x14);
            if (*(uint *)(lVar1 + 0xc) == 0) {
              return 0x1f;
            }
            iVar7 = *(int *)(lVar1 + 8);
            if (iVar7 != 1) {
              if (iVar7 == 2) {
                uVar10 = 0x10;
              }
              else if (iVar7 == 3) {
                uVar10 = 0x18;
              }
              else {
                if ((iVar7 != 4) && (iVar7 != 5)) goto LAB_180887db3;
                uVar10 = 0x20;
              }
            }
            auVar5._8_8_ = 0;
            auVar5._0_8_ = uVar10;
            uVar9 = (uint)((SUB168((ZEXT416(uVar9) << 3) / auVar5,0) & 0xffffffff) /
                          (ulonglong)*(uint *)(lVar1 + 0xc));
LAB_180887db3:
            *(uint *)(lVar1 + 0x18) = uVar9;
            *(undefined4 *)(param_1 + 0x18) = 0;
            return 0;
          }
          uVar8 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar11,0);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
        }
      }
    }
  }
  else {
LAB_180887dc0:
    uVar8 = 0x13;
  }
  return uVar8;
}




/* FUN_180887e10 @ 0x180887e10 */

uint FUN_180887e10(longlong param_1,uint *param_2,uint param_3,uint *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  uint local_res8 [2];
  
  local_res8[0] = 0;
  uVar10 = 0x20;
  iVar4 = *(int *)(*(longlong *)(param_1 + 8) + 8);
  if (iVar4 == 1) {
    lVar8 = 8;
LAB_180887e7a:
    param_3 = (uint)((ulonglong)param_3 * lVar8 >> 3);
  }
  else {
    if (iVar4 == 2) {
      lVar8 = 0x10;
      goto LAB_180887e7a;
    }
    if (iVar4 == 3) {
      lVar8 = 0x18;
      goto LAB_180887e7a;
    }
    if ((iVar4 == 4) || (iVar4 == 5)) {
      lVar8 = 0x20;
      goto LAB_180887e7a;
    }
  }
  uVar7 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_2,1,
                        *(int *)(*(longlong *)(param_1 + 8) + 0xc) * param_3,local_res8);
  if ((uVar7 & 0xffffffef) != 0) {
    return uVar7;
  }
  uVar9 = *(uint *)(*(longlong *)(param_1 + 8) + 0xc);
  if (uVar9 != 0) {
    iVar4 = *(int *)(*(longlong *)(param_1 + 8) + 8);
    if (iVar4 == 1) {
      uVar10 = 8;
    }
    else if (iVar4 == 2) {
      uVar10 = 0x10;
    }
    else if (iVar4 == 3) {
      uVar10 = 0x18;
    }
    else if ((iVar4 != 4) && (iVar4 != 5)) {
      *param_4 = local_res8[0];
      goto LAB_180887f0f;
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar10;
    *param_4 = (uint)((SUB168((ZEXT416(local_res8[0]) << 3) / auVar5,0) & 0xffffffff) /
                     (ulonglong)uVar9);
  }
LAB_180887f0f:
  iVar4 = *(int *)(*(longlong *)(param_1 + 8) + 8);
  if (iVar4 == 2) {
    if (*(char *)(param_1 + 0x179) == '\0') {
      for (uVar9 = local_res8[0] >> 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(ushort *)param_2 = (ushort)*param_2 >> 8 | (ushort)*param_2 << 8;
        *(ushort *)((longlong)param_2 + 2) =
             *(ushort *)((longlong)param_2 + 2) >> 8 | *(ushort *)((longlong)param_2 + 2) << 8;
        *(ushort *)(param_2 + 1) = (ushort)param_2[1] >> 8 | (ushort)param_2[1] << 8;
        *(ushort *)((longlong)param_2 + 6) =
             *(ushort *)((longlong)param_2 + 6) >> 8 | *(ushort *)((longlong)param_2 + 6) << 8;
        param_2 = param_2 + 2;
      }
      for (uVar9 = local_res8[0] >> 1 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(ushort *)param_2 = (ushort)*param_2 >> 8 | (ushort)*param_2 << 8;
        param_2 = (uint *)((longlong)param_2 + 2);
      }
    }
  }
  else if (iVar4 == 3) {
    for (uVar9 = local_res8[0] / 3 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar6 = *param_2;
      uVar1 = *(undefined1 *)((longlong)param_2 + 3);
      uVar2 = *(undefined1 *)((longlong)param_2 + 6);
      uVar3 = *(undefined1 *)((longlong)param_2 + 9);
      *(undefined1 *)param_2 = *(undefined1 *)((longlong)param_2 + 2);
      *(undefined1 *)((longlong)param_2 + 3) = *(undefined1 *)((longlong)param_2 + 5);
      *(char *)((longlong)param_2 + 6) = (char)param_2[2];
      *(undefined1 *)((longlong)param_2 + 9) = *(undefined1 *)((longlong)param_2 + 0xb);
      *(char *)((longlong)param_2 + 2) = (char)uVar6;
      *(undefined1 *)((longlong)param_2 + 5) = uVar1;
      *(undefined1 *)(param_2 + 2) = uVar2;
      *(undefined1 *)((longlong)param_2 + 0xb) = uVar3;
      param_2 = param_2 + 3;
    }
    for (uVar9 = local_res8[0] / 3 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar6 = *param_2;
      *(undefined1 *)param_2 = *(undefined1 *)((longlong)param_2 + 2);
      *(char *)((longlong)param_2 + 2) = (char)uVar6;
      param_2 = (uint *)((longlong)param_2 + 3);
    }
  }
  else if ((iVar4 == 4) && (*(char *)(param_1 + 0x179) == '\0')) {
    for (uVar9 = local_res8[0] >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar6 = *param_2;
      *param_2 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
      uVar6 = param_2[1];
      param_2[1] = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
      uVar6 = param_2[2];
      param_2[2] = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
      uVar6 = param_2[3];
      param_2[3] = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
      param_2 = param_2 + 4;
    }
    for (uVar9 = local_res8[0] >> 2 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      uVar6 = *param_2;
      *param_2 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
      param_2 = param_2 + 1;
    }
  }
  return uVar7;
}




/* FUN_180888130 @ 0x180888130 */

undefined8 FUN_180888130(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  if (((DAT_180a2b948 != *param_2) || (DAT_180a2b950 != param_2[1])) &&
     ((DAT_180a6d368 != *param_2 || (DAT_180a6d370 != param_2[1])))) {
    return 0x80004002;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 8))();
  return 0;
}




/* FUN_180888180 @ 0x180888180 */

bool FUN_180888180(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 8),param_2,1,param_3,param_4);
  return iVar1 != 0;
}




/* FUN_1808881b0 @ 0x1808881b0 */

undefined8 FUN_1808881b0(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x10);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                  ,900,1);
    return 0;
  }
  return 0xbad;
}




/* FUN_180888200 @ 0x180888200 */

undefined8 FUN_180888200(longlong param_1,undefined8 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_res18 [4];
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else if (param_3 == 1) {
    uVar2 = 1;
  }
  else {
    if (param_3 != 2) {
      return 0x80070057;
    }
    uVar2 = 2;
  }
  iVar1 = FUN_180844720(*(undefined8 *)(param_1 + 8),param_2,uVar2);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_4 != (undefined4 *)0x0) {
    FUN_180844ab0(*(undefined8 *)(param_1 + 8),local_res18);
    *param_4 = local_res18[0];
    param_4[1] = 0;
  }
  return 0;
}




/* FUN_180888290 @ 0x180888290 */

undefined8 FUN_180888290(longlong param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined4 local_res10 [6];
  
  if ((param_2 != (undefined8 *)0x0) && (param_3 == 1)) {
    iVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x10))
                      (*(longlong **)(param_1 + 8),local_res10);
    if (iVar1 != 0) {
      return 1;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined4 *)(param_2 + 2) = local_res10[0];
    *(undefined4 *)(param_2 + 1) = 2;
    return 0;
  }
  return 0x80070057;
}




/* FUN_180888300 @ 0x180888300 */

undefined8 FUN_180888300(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x178) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x178) + 0x20))();
    (**(code **)(**(longlong **)(param_1 + 0x178) + 0x10))();
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  if (*(longlong **)(param_1 + 0x180) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x180) + 0x10))();
    *(undefined8 *)(param_1 + 0x180) = 0;
  }
  return 0;
}




/* fmod_codec_asf_getdescription @ 0x180888360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_asf_getdescription(void)

{
  _DAT_180d380f0 = 1;
  _DAT_180d380f8 = "FMOD ASF Codec";
  _DAT_180d38110 = &LAB_1808883f0;
  _DAT_180d38118 = FUN_180888300;
  _DAT_180d38120 = FUN_180888e20;
  _DAT_180d38130 = FUN_180888fc0;
  _DAT_180d38140 = FUN_180889120;
  _DAT_180d38100 = 0x10100;
  _DAT_180d38108 = 1;
  _DAT_180d38150 = 2;
  _DAT_180d38154 = 0x1e8;
  return &DAT_180d380f0;
}




/* fmod_codec_asf_open @ 0x180888400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_codec_asf_open(longlong param_1)

{
  undefined8 *puVar1;
  short sVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  longlong *plVar6;
  int iVar7;
  HRESULT HVar8;
  undefined8 uVar9;
  INT_PTR IVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auStack_2d8 [32];
  longlong *local_2b8;
  undefined2 *local_2b0;
  undefined1 local_2a8;
  undefined2 local_298 [2];
  undefined2 local_294 [2];
  ushort local_290;
  undefined2 uStack_28e;
  undefined4 uStack_28c;
  undefined4 local_288 [2];
  longlong *local_280;
  ushort local_278 [2];
  int local_274;
  undefined4 local_270 [2];
  longlong *local_268;
  longlong local_260;
  longlong local_258;
  undefined1 local_250 [24];
  wchar_t local_238 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  uVar19 = 0;
  *(undefined4 *)(param_1 + 0x28) = 2;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  uVar18 = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_270[0] = 2;
  local_268 = (longlong *)0x0;
  local_2b8 = (longlong *)0x0;
  uVar9 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_250,1,0x10);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  iVar7 = memcmp(local_250,&DAT_180a3fb30,0x10);
  if (iVar7 != 0) {
    return 0x13;
  }
  *(undefined1 *)(param_1 + 0x198) = 1;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  if ((DAT_180d380e0 == (FARPROC)0x0) &&
     (((DAT_180d380e8 == (HMODULE)0x0 &&
       (DAT_180d380e8 = LoadLibraryA("wmvcore.dll"), DAT_180d380e8 == (HMODULE)0x0)) ||
      (DAT_180d380e0 = GetProcAddress(DAT_180d380e8,"WMCreateSyncReader"),
      DAT_180d380e0 == (FARPROC)0x0)))) {
    return 0x37;
  }
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 **)(param_1 + 8) = (undefined8 *)(param_1 + 0x1b0);
  uVar9 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                    (*(longlong **)(param_1 + 0x170),param_1 + 0x1c4);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  uVar9 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0,0);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  puVar1 = (undefined8 *)(param_1 + 0x178);
  IVar10 = (*DAT_180d380e0)(0,0,puVar1);
  iVar7 = (int)IVar10;
  if (iVar7 < 0) {
LAB_1808885a4:
    if (iVar7 == -0x7ff8fff2) {
      return 0x26;
    }
  }
  else {
    local_2b8 = (longlong *)((ulonglong)local_2b8 & 0xffffffff00000000);
    puVar11 = (undefined8 *)
              FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                            ,0xe0);
    if (puVar11 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x180) = 0;
      return 0x26;
    }
    puVar11[1] = 0;
    *puVar11 = &PTR_FUN_180a3fb40;
    *(undefined4 *)(puVar11 + 2) = 1;
    *(undefined8 **)(param_1 + 0x180) = puVar11;
    puVar11[1] = *(undefined8 *)(param_1 + 0x170);
    iVar7 = (**(code **)(*(longlong *)*puVar1 + 0xb8))
                      ((longlong *)*puVar1,*(undefined8 *)(param_1 + 0x180));
    if (iVar7 == -0x7ffbfe10) {
      HVar8 = CoInitializeEx((LPVOID)0x0,2);
      if (HVar8 < 0) {
        return 0x1c;
      }
      (**(code **)(*(longlong *)*puVar1 + 0x10))();
      IVar10 = (*DAT_180d380e0)(0,0,puVar1);
      iVar7 = (int)IVar10;
      if (iVar7 < 0) goto LAB_1808885a4;
      uVar9 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0,0);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
      iVar7 = (**(code **)(*(longlong *)*puVar1 + 0xb8))
                        ((longlong *)*puVar1,*(undefined8 *)(param_1 + 0x180));
    }
    if ((-1 < iVar7) &&
       (iVar7 = (*(code *)**(undefined8 **)*puVar1)((undefined8 *)*puVar1,&DAT_180a3b258,&local_268)
       , plVar6 = local_268, -1 < iVar7)) {
      local_280 = (longlong *)0x0;
      local_290 = 0;
      uStack_28e = 0;
      if (local_268 == (longlong *)0x0) {
        return 0x1f;
      }
      iVar7 = (**(code **)(*local_268 + 0x40))(local_268,&local_290);
      if (iVar7 < 0) {
        return 0xd;
      }
      *(undefined4 *)(param_1 + 0x188) = 0;
      uVar16 = uVar19;
      if (CONCAT22(uStack_28e,local_290) != 0) {
        do {
          iVar7 = (**(code **)(*plVar6 + 0x48))(plVar6,uVar16,&local_280);
          if (iVar7 < 0) {
            return 0xd;
          }
          local_298[0] = 0;
          iVar7 = (**(code **)(*local_280 + 0x20))(local_280,local_298);
          if (iVar7 < 0) {
            return 0xd;
          }
          iVar7 = (**(code **)(*local_280 + 0x18))(local_280,&local_260);
          if (iVar7 < 0) {
            return 0xd;
          }
          if ((DAT_180a3b228 == local_260) && (DAT_180a3b230 == local_258)) {
            *(undefined2 *)(param_1 + 0x188) = local_298[0];
          }
          else if ((DAT_180a3b218 == local_260) && (DAT_180a3b220 == local_258)) {
            *(undefined2 *)(param_1 + 0x18a) = local_298[0];
          }
          if (local_280 != (longlong *)0x0) {
            (**(code **)(*local_280 + 0x10))();
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < CONCAT22(uStack_28e,local_290));
      }
      (**(code **)(*local_268 + 0x10))();
      iVar7 = (**(code **)(*(longlong *)*puVar1 + 0x28))((longlong *)*puVar1,0,0);
      if (((-1 < iVar7) &&
          (iVar7 = (**(code **)(*(longlong *)*puVar1 + 0x40))
                             ((longlong *)*puVar1,1,param_1 + 0x188,local_270), -1 < iVar7)) &&
         (iVar7 = (**(code **)(*(longlong *)*puVar1 + 0x50))
                            ((longlong *)*puVar1,*(undefined2 *)(param_1 + 0x188),0), -1 < iVar7)) {
        (**(code **)(*(longlong *)*puVar1 + 0x70))((longlong *)*puVar1,&local_274);
        if (local_274 < 1) {
LAB_180888a53:
          iVar7 = (*(code *)**(undefined8 **)*puVar1)
                            ((undefined8 *)*puVar1,&DAT_180a3b248,&local_280);
          if (-1 < iVar7) {
            local_2b0 = local_294;
            uVar14 = 0;
            local_298[0] = 0;
            local_2b8 = (longlong *)0x0;
            iVar7 = (**(code **)(*local_280 + 0x28))(local_280,local_298,L"Duration",local_288);
            if (-1 < iVar7) {
              local_2b8 = (longlong *)((ulonglong)local_2b8 & 0xffffffff00000000);
              plVar12 = (longlong *)
                        FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_294[0],
                                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                                      ,0x199);
              if (plVar12 == (longlong *)0x0) {
                return 0x26;
              }
              local_2b0 = local_294;
              local_2b8 = plVar12;
              iVar7 = (**(code **)(*local_280 + 0x28))(local_280,local_298,L"Duration",local_288);
              local_2b8 = (longlong *)CONCAT71(local_2b8._1_7_,1);
              if (iVar7 < 0) {
                uVar9 = 0x1a2;
              }
              else {
                uVar13 = (ulonglong)
                         ((longlong)*(int *)(*(longlong *)(param_1 + 8) + 0x10) * *plVar12) / 10000;
                auVar5._8_8_ = 0;
                auVar5._0_8_ = uVar13;
                lVar15 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar5,8);
                *(int *)(*(longlong *)(param_1 + 8) + 0x18) =
                     (int)((uVar13 - lVar15 >> 1) + lVar15 >> 9);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar12,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                              ,0x1a9);
                local_2b0 = local_294;
                local_2b8 = (longlong *)0x0;
                iVar7 = (**(code **)(*local_280 + 0x28))(local_280,local_298,L"Seekable",local_288);
                if (iVar7 < 0) {
                  return 0x13;
                }
                local_2b8 = (longlong *)((ulonglong)local_2b8 & 0xffffffff00000000);
                plVar12 = (longlong *)
                          FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_294[0],
                                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                                        ,0x1b8);
                if (plVar12 == (longlong *)0x0) {
                  return 0x26;
                }
                local_2b0 = local_294;
                local_2b8 = plVar12;
                iVar7 = (**(code **)(*local_280 + 0x28))(local_280,local_298,L"Seekable",local_288);
                local_2b8 = (longlong *)CONCAT71(local_2b8._1_7_,1);
                if (-1 < iVar7) {
                  *(bool *)(param_1 + 0x198) = (int)*plVar12 != 0;
                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar12,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                                ,0x1c7);
                  iVar7 = (**(code **)(*local_280 + 0x38))();
                  if (iVar7 < 0) {
                    return 0x13;
                  }
                  if (local_290 != 0) {
                    *(uint *)(param_1 + 0x19c) = (uint)local_290;
                    local_2a8 = 1;
                    local_2b0 = (undefined2 *)((ulonglong)local_2b0 & 0xffffffffffffff00);
                    local_2b8 = (longlong *)((ulonglong)local_2b8 & 0xffffffff00000000);
                    lVar15 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           (uint)local_290 * 0x13c,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                                           ,0x1d8);
                    *(longlong *)(param_1 + 0x1a0) = lVar15;
                    if (lVar15 == 0) {
                      return 0x26;
                    }
                    if (0 < *(int *)(param_1 + 0x19c)) {
                      do {
                        local_278[0] = 0x100;
                        local_2b8 = &local_260;
                        lVar15 = uVar14 * 0x13c + *(longlong *)(param_1 + 0x1a0);
                        *(longlong *)(lVar15 + 0x20) = lVar15 + 0x3c;
                        (**(code **)(*local_280 + 0x40))(local_280,uVar14,local_238,local_278);
                        wcstombs(*(char **)(lVar15 + 0x20),local_238,(ulonglong)local_278[0]);
                        uVar17 = (short)uVar14 + 1;
                        uVar14 = (ulonglong)uVar17;
                        *(int *)(lVar15 + 0x30) =
                             (int)((ulonglong)
                                   (*(int *)(*(longlong *)(param_1 + 8) + 0x10) * local_260) /
                                  10000000);
                      } while ((int)(uint)uVar17 < *(int *)(param_1 + 0x19c));
                    }
                  }
                  (**(code **)(*local_280 + 0x10))();
                  lVar15 = *(longlong *)(param_1 + 8);
                  if (uVar18 == 0) {
                    uVar18 = 0x10000;
                  }
                  if (*(uint *)(lVar15 + 0xc) != 0) {
                    iVar7 = *(int *)(lVar15 + 8);
                    if (iVar7 == 1) {
                      uVar14 = 8;
                    }
                    else if (iVar7 == 2) {
                      uVar14 = 0x10;
                    }
                    else if (iVar7 == 3) {
                      uVar14 = 0x18;
                    }
                    else if (iVar7 == 4) {
                      uVar14 = 0x20;
                    }
                    else {
                      if (iVar7 != 5) {
                        *(uint *)(lVar15 + 0x1c) = uVar18;
                        goto LAB_180888df3;
                      }
                      uVar14 = 0x20;
                    }
                    auVar4._8_8_ = 0;
                    auVar4._0_8_ = uVar14;
                    *(int *)(lVar15 + 0x1c) =
                         (int)((SUB168((ZEXT416(uVar18) << 3) / auVar4,0) & 0xffffffff) /
                              (ulonglong)*(uint *)(lVar15 + 0xc));
                  }
LAB_180888df3:
                  *(undefined8 *)(param_1 + 400) = 0;
                  *(undefined4 *)(param_1 + 0x110) = 0;
                  *(undefined4 *)(param_1 + 0x18) = 0;
                  return 0;
                }
                uVar9 = 0x1c1;
              }
LAB_180888a1b:
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar12,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                            ,uVar9);
            }
          }
        }
        else {
          iVar7 = (**(code **)(*(longlong *)*puVar1 + 0x90))((longlong *)*puVar1,0,0,&local_290);
          uVar16 = 0;
          while (-1 < iVar7) {
            plVar6 = (longlong *)CONCAT44(uStack_28c,CONCAT22(uStack_28e,local_290));
            iVar7 = (**(code **)(*plVar6 + 0x20))(plVar6,0,local_288);
            if (iVar7 < 0) {
LAB_180888a33:
              (**(code **)(*(longlong *)CONCAT44(uStack_28c,CONCAT22(uStack_28e,local_290)) + 0x10))
                        ();
              return 0x13;
            }
            local_2b8 = (longlong *)((ulonglong)local_2b8 & 0xffffffff00000000);
            plVar12 = (longlong *)
                      FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_288[0],
                                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                                    ,0x152);
            plVar6 = (longlong *)CONCAT44(uStack_28c,CONCAT22(uStack_28e,local_290));
            if (plVar12 == (longlong *)0x0) {
              (**(code **)(*plVar6 + 0x10))();
              return 0x26;
            }
            iVar7 = (**(code **)(*plVar6 + 0x20))(plVar6,plVar12,local_288);
            if (iVar7 < 0) goto LAB_180888a33;
            uVar18 = *(uint *)(plVar12 + 5);
            if (*(uint *)(plVar12 + 5) <= uVar16) {
              uVar18 = uVar16;
            }
            if ((*(longlong *)((longlong)plVar12 + 0x2c) == DAT_180a3b238) &&
               (*(longlong *)((longlong)plVar12 + 0x34) == DAT_180a3b240)) {
              lVar15 = plVar12[10];
              lVar3 = *(longlong *)(param_1 + 8);
              sVar2 = *(short *)(lVar15 + 0xe);
              if (sVar2 == 8) {
                *(undefined4 *)(lVar3 + 8) = 1;
              }
              else if (sVar2 == 0x10) {
                *(undefined4 *)(lVar3 + 8) = 2;
              }
              else if (sVar2 == 0x18) {
                *(undefined4 *)(lVar3 + 8) = 3;
              }
              else {
                if (sVar2 != 0x20) {
                  (**(code **)(*(longlong *)CONCAT44(uStack_28c,CONCAT22(uStack_28e,local_290)) +
                              0x10))();
                  uVar9 = 0x16f;
                  local_2b8 = (longlong *)CONCAT71(local_2b8._1_7_,1);
                  goto LAB_180888a1b;
                }
                *(undefined4 *)(lVar3 + 8) = 4;
              }
              *(uint *)(*(longlong *)(param_1 + 8) + 0xc) = (uint)*(ushort *)(lVar15 + 2);
              *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x10) = *(undefined4 *)(lVar15 + 4);
            }
            (**(code **)(*(longlong *)CONCAT44(uStack_28c,CONCAT22(uStack_28e,local_290)) + 0x10))()
            ;
            local_2b8 = (longlong *)CONCAT71(local_2b8._1_7_,1);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar12,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                          ,0x178);
            uVar19 = uVar19 + 1;
            if (local_274 <= (int)uVar19) goto LAB_180888a53;
            iVar7 = (**(code **)(*(longlong *)*puVar1 + 0x90))
                              ((longlong *)*puVar1,uVar19,0,&local_290);
            uVar16 = uVar18;
          }
        }
      }
    }
  }
  return 0x13;
}




/* FUN_180888e20 @ 0x180888e20 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_180888e20(longlong param_1,void *param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  undefined2 local_res8 [4];
  uint local_res20 [2];
  undefined4 local_48;
  undefined4 local_44;
  longlong *local_40;
  longlong local_38 [2];
  
  local_40 = (longlong *)0x0;
  local_38[1] = 0;
  iVar7 = 0;
  local_44 = 0;
  local_48 = 0;
  local_res8[0] = 0;
  local_38[0] = 0;
  local_res20[0] = 0;
  *param_4 = 0;
  do {
    iVar4 = (**(code **)(**(longlong **)(param_1 + 0x178) + 0x38))
                      (*(longlong **)(param_1 + 0x178),*(undefined2 *)(param_1 + 0x188),&local_40,
                       param_1 + 400,local_38 + 1,&local_44,&local_48,local_res8);
    if (iVar4 < 0) {
      if (iVar4 != -0x3ff2f431) {
        return 0xd;
      }
      return 0x10;
    }
    (**(code **)(*local_40 + 0x38))(local_40,local_38,local_res20);
    uVar6 = local_res20[0];
    uVar1 = *(uint *)(param_1 + 0x1a8);
    if (uVar1 < local_res20[0]) {
      memcpy(param_2,(void *)((ulonglong)uVar1 + local_38[0]),(ulonglong)(local_res20[0] - uVar1));
      uVar6 = uVar6 - *(int *)(param_1 + 0x1a8);
      uVar1 = *(uint *)(*(longlong *)(param_1 + 8) + 0xc);
      iVar4 = iVar7;
      if (uVar1 != 0) {
        iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 8);
        if (iVar2 == 1) {
          uVar5 = 8;
        }
        else if (iVar2 == 2) {
          uVar5 = 0x10;
        }
        else if (iVar2 == 3) {
          uVar5 = 0x18;
        }
        else {
          if ((iVar2 != 4) && (iVar2 != 5)) {
            *param_4 = uVar6;
            goto LAB_180888f68;
          }
          uVar5 = 0x20;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar5;
        *param_4 = (uint)((SUB168((ZEXT416(uVar6) << 3) / auVar3,0) & 0xffffffff) / (ulonglong)uVar1
                         );
      }
    }
    else {
      iVar4 = uVar1 - local_res20[0];
    }
LAB_180888f68:
    *(int *)(param_1 + 0x1a8) = iVar4;
    (**(code **)(*local_40 + 0x10))();
    if (*param_4 != 0) {
      return 0;
    }
  } while( true );
}




/* FUN_180888fc0 @ 0x180888fc0 */

undefined8 FUN_180888fc0(longlong param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 0x198) == '\0') {
    return 0xe;
  }
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  lVar2 = *(longlong *)(param_1 + 8);
  iVar4 = (int)(longlong)
               (((float)*(uint *)(lVar2 + 0x18) / (float)*(int *)(lVar2 + 0x10)) * DAT_180b27474);
  uVar7 = iVar4 - 2000;
  if (param_3 <= uVar7) goto LAB_1808890b6;
  uVar1 = (param_3 - iVar4) + 2000;
  *(uint *)(param_1 + 0x1a8) = uVar1;
  uVar6 = (ulonglong)((float)uVar1 * (float)*(int *)(lVar2 + 0x10) * DAT_180b268a0);
  iVar3 = (int)uVar6;
  *(int *)(param_1 + 0x1a8) = iVar3;
  iVar4 = *(int *)(lVar2 + 8);
  if (iVar4 == 1) {
    lVar5 = 8;
LAB_18088909f:
    iVar3 = (int)((uVar6 & 0xffffffff) * lVar5 >> 3);
  }
  else {
    if (iVar4 == 2) {
      lVar5 = 0x10;
      goto LAB_18088909f;
    }
    if (iVar4 == 3) {
      lVar5 = 0x18;
      goto LAB_18088909f;
    }
    if ((iVar4 == 4) || (iVar4 == 5)) {
      lVar5 = 0x20;
      goto LAB_18088909f;
    }
  }
  *(int *)(param_1 + 0x1a8) = iVar3 * *(int *)(lVar2 + 0xc);
  param_3 = uVar7;
LAB_1808890b6:
  iVar4 = 0;
  do {
    iVar3 = (**(code **)(**(longlong **)(param_1 + 0x178) + 0x28))
                      (*(longlong **)(param_1 + 0x178),(ulonglong)param_3 * 10000,0);
    iVar4 = iVar4 + 1;
    if (-1 < iVar3) {
      return 0;
    }
    param_3 = param_3 + 100;
  } while (iVar4 < 100);
  return 0x31;
}




/* FUN_180889120 @ 0x180889120 */

undefined8 FUN_180889120(longlong param_1,undefined8 param_2,longlong *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if ((*(int *)(param_1 + 0x19c) != 0) && (*(longlong *)(param_1 + 0x1a0) != 0)) {
    uVar1 = 0;
    uVar3 = uVar1;
    if (0 < *(int *)(param_1 + 0x19c)) {
      do {
        (**(code **)(*param_3 + 0x108))
                  (param_3,*(undefined4 *)(*(longlong *)(param_1 + 0x1a0) + 0x30 + uVar1),2,
                   *(undefined8 *)(*(longlong *)(param_1 + 0x1a0) + 0x20 + uVar1),0,0xffffffff,1);
        uVar2 = (int)uVar3 + 1;
        uVar1 = uVar1 + 0x13c;
        uVar3 = (ulonglong)uVar2;
      } while ((int)uVar2 < *(int *)(param_1 + 0x19c));
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x1a0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_codec_asf.cpp"
                  ,0x3a6,1);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
  }
  return 0;
}




/* fmod_codec_dls_close @ 0x180889210 */

undefined8 fmod_codec_dls_close(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 8),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",0x282,1);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  if (*(longlong *)(param_1 + 0x180) != 0) {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x178)) {
      lVar5 = 0;
      do {
        lVar1 = *(longlong *)(param_1 + 0x180);
        if (*(longlong *)(lVar5 + 0x110 + lVar1) != 0) {
          uVar3 = 0;
          if (*(int *)(lVar5 + 0x100 + lVar1) != 0) {
            do {
              lVar1 = *(longlong *)(*(longlong *)(lVar5 + 0x110 + lVar1) + 0x40 + uVar3 * 0x48);
              if (lVar1 != 0) {
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",
                              0x297,1);
              }
              lVar1 = *(longlong *)(param_1 + 0x180);
              uVar2 = (int)uVar3 + 1;
              uVar3 = (ulonglong)uVar2;
            } while (uVar2 < *(uint *)(lVar5 + 0x100 + lVar1));
          }
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                        *(undefined8 *)(lVar5 + 0x110 + lVar1),
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",0x29b,1)
          ;
        }
        lVar1 = *(longlong *)(lVar5 + 0x120 + *(longlong *)(param_1 + 0x180));
        if (lVar1 != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",0x29f,1)
          ;
        }
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 0x128;
      } while (iVar4 < *(int *)(param_1 + 0x178));
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x180),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",0x2a3,1);
    *(undefined8 *)(param_1 + 0x180) = 0;
  }
  if (*(longlong *)(param_1 + 400) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 400),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",0x2a9,1);
    *(undefined8 *)(param_1 + 400) = 0;
  }
  return 0;
}




/* fmod_codec_dls_getdescription @ 0x180889400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_dls_getdescription(void)

{
  _DAT_180d381d0 = 1;
  _DAT_180d381d8 = "FMOD DLS Codec";
  _DAT_180d381f0 = FUN_180889480;
  _DAT_180d381f8 = fmod_codec_dls_close;
  _DAT_180d38200 = &LAB_18088a410;
  _DAT_180d38210 = FUN_18088a5e0;
  _DAT_180d381e0 = 0x10100;
  _DAT_180d381e8 = 2;
  _DAT_180d38230 = 3;
  _DAT_180d38234 = 0x1a0;
  return &DAT_180d381d0;
}




/* FUN_180889480 @ 0x180889480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180889480(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  undefined1 local_28 [8];
  undefined1 local_20 [4];
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  local_38 = 0;
  uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_20,1,8);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  iVar1 = FUN_180845a00(local_20,&DAT_180a3fdc0,4);
  if (iVar1 == 0) {
    local_38 = 0;
    uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_28,1,4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    iVar1 = FUN_180845a00(local_28,&DAT_180a3fdc8,4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x18c) = 0;
      uVar2 = fmod_codec_dls_open(param_1,local_28,local_1c);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (0 < *(int *)(param_1 + 0x178)) {
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x188);
        return 0;
      }
    }
  }
  return 0x13;
}




/* fmod_codec_dls_open @ 0x1808895d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 fmod_codec_dls_open(longlong param_1,undefined8 param_2,uint param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_c8 [32];
  ulonglong local_a8;
  int local_98;
  undefined1 local_94 [4];
  uint local_90;
  int iStack_8c;
  undefined1 local_88 [8];
  undefined1 local_80 [4];
  uint local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  uVar3 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_98);
  iVar2 = local_98;
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  local_98 = local_98 + -8;
  uVar6 = 4;
  uVar3 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),iVar2,0);
  iVar2 = (int)uVar3;
  do {
    if (iVar2 != 0) {
      return uVar3;
    }
    local_a8 = 0;
    uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_80,1,8);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    iVar2 = FUN_180845a00(local_80,&DAT_180a3fc80,4);
    if (((iVar2 == 0) || (iVar2 = FUN_180845a00(local_80,&DAT_180a3fc88,4), iVar2 == 0)) ||
       (iVar2 = FUN_180845a00(local_80,&DAT_180a3fc90,4), iVar2 == 0)) goto LAB_18088a385;
    iVar2 = FUN_180845a00(local_80,&DAT_180a3fc98,4);
    if (iVar2 == 0) {
      local_a8 = 0;
      uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x178,4,1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_a8 = local_a8 & 0xffffffff00000000;
      lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(int *)(param_1 + 0x178) * 0x128,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",0x72
                           );
      *(longlong *)(param_1 + 0x180) = lVar4;
joined_r0x000180889854:
      if (lVar4 == 0) {
        return 0x26;
      }
    }
    else {
      iVar2 = FUN_180845a00(local_80,&DAT_180a3fce0,4);
      if (iVar2 == 0) {
        local_a8 = 0;
        uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_88,4,1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        local_a8 = 0;
        uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x188,4,1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        local_a8 = local_a8 & 0xffffffff00000000;
        lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                              *(int *)(param_1 + 0x188) * 0x38,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",
                              0x8d);
        *(longlong *)(param_1 + 8) = lVar4;
        if (lVar4 == 0) {
          return 0x26;
        }
        local_a8 = local_a8 & 0xffffffff00000000;
        lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                              *(int *)(param_1 + 0x188) * 0x128,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",
                              0x93);
        *(longlong *)(param_1 + 400) = lVar4;
        goto joined_r0x000180889854;
      }
      iVar2 = FUN_180845a00(local_80,&DAT_180a3fce8,4);
      if (iVar2 == 0) {
        local_a8 = 0;
        uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_94,1,4);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = fmod_codec_dls_open(param_1,local_94,local_7c);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar2 = FUN_180845a00(local_94,&DAT_180a3fcf0,4);
        if (iVar2 == 0) {
          *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
        }
        else {
          iVar2 = FUN_180845a00(local_94,&DAT_180a3fcf8,4);
          if (iVar2 == 0) {
            *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + 1;
          }
          else {
            iVar2 = FUN_180845a00(local_94,&DAT_180a3fd00,4);
            if (iVar2 == 0) {
              *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
            }
          }
        }
        goto LAB_18088a385;
      }
      iVar2 = FUN_180845a00(local_80,&DAT_180a3fc90,4);
      if (iVar2 == 0) {
        local_a8 = 0;
        uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_50,1,0x10);
        iVar2 = (int)uVar3;
joined_r0x000180889acb:
        if (iVar2 != 0) {
          return uVar3;
        }
      }
      else {
        iVar2 = FUN_180845a00(local_80,&DAT_180a3fd08,4);
        if (iVar2 == 0) {
          local_a8 = 0;
          uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),
                                *(longlong *)(param_1 + 0x180) + 0x100 +
                                (longlong)*(int *)(param_1 + 0x17c) * 0x128,1,0xc);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          iVar2 = *(int *)(param_1 + 0x17c);
          lVar4 = *(longlong *)(param_1 + 0x180);
          local_a8 = local_a8 & 0xffffffff00000000;
          uVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                *(int *)((longlong)*(int *)(param_1 + 0x17c) * 0x128 + 0x100 +
                                        *(longlong *)(param_1 + 0x180)) * 0x48,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp",
                                0xd1);
          *(undefined8 *)((longlong)iVar2 * 0x128 + lVar4 + 0x110) = uVar3;
          if (*(longlong *)
               ((longlong)*(int *)(param_1 + 0x17c) * 0x128 + 0x110 + *(longlong *)(param_1 + 0x180)
               ) == 0) {
            return 0x26;
          }
          *(undefined4 *)(param_1 + 0x19c) = 0;
          goto LAB_18088a385;
        }
        iVar2 = FUN_180845a00(local_80,&DAT_180a3fd10,4);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 0x17c);
          lVar4 = (ulonglong)*(uint *)(param_1 + 0x19c) * 9;
LAB_180889a99:
          lVar4 = *(longlong *)((longlong)iVar2 * 0x128 + 0x110 + *(longlong *)(param_1 + 0x180)) +
                  lVar4 * 8;
          uVar7 = 0xc;
LAB_180889ab2:
          local_a8 = 0;
          uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),lVar4,1,uVar7);
LAB_180889ac9:
          iVar2 = (int)uVar3;
          goto joined_r0x000180889acb;
        }
        iVar2 = FUN_180845a00(local_80,&DAT_180a3fd18,4);
        if (iVar2 == 0) {
          uVar7 = 0x24;
          if (local_7c < 0x24) {
            uVar7 = local_7c;
          }
          iVar2 = FUN_180845a00(param_2,&DAT_180a3fcf0,4);
          if (iVar2 == 0) {
            local_a8 = 0;
            uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),
                                  *(longlong *)(param_1 + 400) + 0x104 +
                                  (longlong)*(int *)(param_1 + 0x18c) * 0x128,1,uVar7);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if (*(int *)((longlong)*(int *)(param_1 + 0x18c) * 0x128 + 0x114 +
                        *(longlong *)(param_1 + 400)) != 0) {
              *(undefined4 *)
               ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 0x28 + *(longlong *)(param_1 + 8)) = 2;
              *(undefined4 *)
               ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 0x20 + *(longlong *)(param_1 + 8)) =
                   *(undefined4 *)
                    ((longlong)*(int *)(param_1 + 0x18c) * 0x128 + 0x120 +
                    *(longlong *)(param_1 + 400));
              lVar4 = (longlong)*(int *)(param_1 + 0x18c) * 0x128;
              *(int *)((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 0x24 +
                      *(longlong *)(param_1 + 8)) =
                   *(int *)(lVar4 + 0x120 + *(longlong *)(param_1 + 400)) + -1 +
                   *(int *)(lVar4 + 0x124 + *(longlong *)(param_1 + 400));
            }
          }
          else {
            iVar2 = FUN_180845a00(param_2,&DAT_180a3fd00,4);
            if (iVar2 == 0) {
              local_a8 = 0;
              uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),
                                    (ulonglong)*(uint *)(param_1 + 0x19c) * 0x48 + 0xc +
                                    *(longlong *)
                                     ((longlong)*(int *)(param_1 + 0x17c) * 0x128 + 0x110 +
                                     *(longlong *)(param_1 + 0x180)),1,uVar7);
              iVar2 = (int)uVar3;
              goto joined_r0x000180889acb;
            }
          }
          goto LAB_18088a385;
        }
        iVar2 = FUN_180845a00(local_80,&DAT_180a3fd20,4);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_1 + 0x17c);
          lVar4 = (ulonglong)*(uint *)(param_1 + 0x19c) * 9 + 6;
          goto LAB_180889a99;
        }
        iVar2 = FUN_180845a00(local_80,&DAT_180a3fd28,4);
        if (iVar2 == 0) {
          local_a8 = 0;
          uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_90,1,8);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (8 < local_90) {
            FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_90 - 8,1);
          }
          local_a8 = local_a8 & 0xffffffff00000000;
          iVar2 = *(int *)(param_1 + 0x17c);
          if (*(uint *)(param_1 + 0x19c) <
              *(uint *)((longlong)*(int *)(param_1 + 0x17c) * 0x128 + 0x100 +
                       *(longlong *)(param_1 + 0x180))) {
            uVar7 = *(uint *)(param_1 + 0x19c);
            lVar4 = *(longlong *)((longlong)iVar2 * 0x128 + 0x110 + *(longlong *)(param_1 + 0x180));
            uVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iStack_8c * 0xc,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp"
                                  ,0x153);
            *(undefined8 *)(lVar4 + (ulonglong)uVar7 * 0x48 + 0x40) = uVar3;
            lVar4 = *(longlong *)
                     ((longlong)*(int *)(param_1 + 0x17c) * 0x128 + 0x110 +
                     *(longlong *)(param_1 + 0x180));
            if (*(longlong *)(lVar4 + 0x40 + (ulonglong)*(uint *)(param_1 + 0x19c) * 0x48) == 0) {
              return 0x26;
            }
            *(int *)(lVar4 + (ulonglong)*(uint *)(param_1 + 0x19c) * 0x48 + 0x3c) = iStack_8c;
            lVar4 = *(longlong *)
                     (*(longlong *)
                       ((longlong)*(int *)(param_1 + 0x17c) * 0x128 + 0x110 +
                       *(longlong *)(param_1 + 0x180)) + 0x40 +
                     (ulonglong)*(uint *)(param_1 + 0x19c) * 0x48);
            uVar7 = iStack_8c * 0xc;
          }
          else {
            lVar4 = *(longlong *)(param_1 + 0x180);
            uVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iStack_8c * 0xc,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_dls.cpp"
                                  ,0x172);
            *(undefined8 *)((longlong)iVar2 * 0x128 + lVar4 + 0x120) = uVar3;
            lVar4 = (longlong)*(int *)(param_1 + 0x17c) * 0x128 + *(longlong *)(param_1 + 0x180);
            if (*(longlong *)(lVar4 + 0x120) == 0) {
              return 0x26;
            }
            *(int *)(lVar4 + 0x118) = iStack_8c;
            lVar4 = *(longlong *)
                     ((longlong)*(int *)(param_1 + 0x17c) * 0x128 + 0x120 +
                     *(longlong *)(param_1 + 0x180));
            uVar7 = iStack_8c * 0xc;
          }
          goto LAB_180889ab2;
        }
        iVar2 = FUN_180845a00(local_80,&DAT_180a3fd30,4);
        if (iVar2 == 0) {
          local_a8 = 0;
          uVar7 = local_7c;
          if (0x28 < local_7c) {
            uVar7 = 0x28;
          }
          local_58 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_78,1,uVar7);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if ((0x28 < local_7c) &&
             (uVar3 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_7c - 0x28,1),
             (int)uVar3 != 0)) {
            return uVar3;
          }
          if (uStack_70._6_2_ == 8) {
            *(undefined4 *)
             ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 8 + *(longlong *)(param_1 + 8)) = 1;
          }
          else if (uStack_70._6_2_ == 0x10) {
            *(undefined4 *)
             ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 8 + *(longlong *)(param_1 + 8)) = 2;
          }
          else if (uStack_70._6_2_ == 0x18) {
            *(undefined4 *)
             ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 8 + *(longlong *)(param_1 + 8)) = 3;
          }
          else if (uStack_70._6_2_ == 0x20) {
            if ((short)local_78 == 1) {
              *(undefined4 *)
               ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 8 + *(longlong *)(param_1 + 8)) = 4;
            }
            else if ((short)local_78 == 3) {
              *(undefined4 *)
               ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 8 + *(longlong *)(param_1 + 8)) = 5;
            }
          }
          *(uint *)((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 0xc + *(longlong *)(param_1 + 8)) =
               (uint)local_78._2_2_;
          *(undefined4 *)
           ((longlong)*(int *)(param_1 + 0x18c) * 0x38 + 0x10 + *(longlong *)(param_1 + 8)) =
               local_78._4_4_;
        }
        else {
          iVar2 = FUN_180845a00(local_80,&DAT_180b0bf68,4);
          if (iVar2 == 0) {
            lVar4 = (longlong)*(int *)(param_1 + 0x18c) * 0x38 + *(longlong *)(param_1 + 8);
            if (*(uint *)(lVar4 + 0xc) != 0) {
              iVar2 = *(int *)(lVar4 + 8);
              if (iVar2 == 1) {
                uVar5 = 8;
LAB_18088a069:
                auVar1._8_8_ = 0;
                auVar1._0_8_ = uVar5;
                uVar7 = (uint)((SUB168((ZEXT416(local_7c) << 3) / auVar1,0) & 0xffffffff) /
                              (ulonglong)*(uint *)(lVar4 + 0xc));
              }
              else {
                if (iVar2 == 2) {
                  uVar5 = 0x10;
                  goto LAB_18088a069;
                }
                if (iVar2 == 3) {
                  uVar5 = 0x18;
                  goto LAB_18088a069;
                }
                if ((iVar2 == 4) || (uVar7 = local_7c, iVar2 == 5)) {
                  uVar5 = 0x20;
                  goto LAB_18088a069;
                }
              }
              *(uint *)(lVar4 + 0x18) = uVar7;
            }
            uVar3 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),
                                  *(longlong *)(param_1 + 400) + 0x100 +
                                  (longlong)*(int *)(param_1 + 0x18c) * 0x128);
            goto LAB_180889ac9;
          }
          iVar2 = FUN_180845a00(local_80,&DAT_180a3fd38,4);
          if (iVar2 == 0) {
            if (*(int *)(param_1 + 0x17c) < *(int *)(param_1 + 0x178)) {
              memset((void *)((longlong)*(int *)(param_1 + 0x17c) * 0x128 +
                             *(longlong *)(param_1 + 0x180)),0,0x100);
              lVar4 = (longlong)*(int *)(param_1 + 0x17c) * 0x128 + *(longlong *)(param_1 + 0x180);
              uVar7 = local_7c;
              goto LAB_180889ab2;
            }
            if (*(int *)(param_1 + 0x18c) < *(int *)(param_1 + 0x188)) {
              memset((void *)((longlong)*(int *)(param_1 + 0x18c) * 0x128 +
                             *(longlong *)(param_1 + 400)),0,0x100);
              local_a8 = 0;
              uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),
                                    (longlong)*(int *)(param_1 + 0x18c) * 0x128 +
                                    *(longlong *)(param_1 + 400),1,local_7c);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              *(longlong *)((longlong)*(int *)(param_1 + 0x18c) * 0x38 + *(longlong *)(param_1 + 8))
                   = (longlong)*(int *)(param_1 + 0x18c) * 0x128 + *(longlong *)(param_1 + 400);
            }
          }
          else {
            iVar2 = FUN_180845a00(local_80,&DAT_180a3fd40,4);
            if ((((((iVar2 != 0) && (iVar2 = FUN_180845a00(local_80,&DAT_180a3fd48,4), iVar2 != 0))
                  && (iVar2 = FUN_180845a00(local_80,&DAT_180a3fd50,4), iVar2 != 0)) &&
                 ((iVar2 = FUN_180845a00(local_80,&DAT_180a3fd58,4), iVar2 != 0 &&
                  (iVar2 = FUN_180845a00(local_80,&DAT_180a3fd60,4), iVar2 != 0)))) &&
                (((iVar2 = FUN_180845a00(local_80,&DAT_180a3fd68,4), iVar2 != 0 &&
                  ((iVar2 = FUN_180845a00(local_80,&DAT_180a3fd70,4), iVar2 != 0 &&
                   (iVar2 = FUN_180845a00(local_80,&DAT_180a3fd78,4), iVar2 != 0)))) &&
                 (iVar2 = FUN_180845a00(local_80,&DAT_180a3fd80,4), iVar2 != 0)))) &&
               ((((iVar2 = FUN_180845a00(local_80,&DAT_180a3fd88,4), iVar2 != 0 &&
                  (iVar2 = FUN_180845a00(local_80,&DAT_180a3fd90,4), iVar2 != 0)) &&
                 (iVar2 = FUN_180845a00(local_80,&DAT_180a3fd98,4), iVar2 != 0)) &&
                (((iVar2 = FUN_180845a00(local_80,&DAT_180a3fda0,4), iVar2 != 0 &&
                  (iVar2 = FUN_180845a00(local_80,&DAT_180a3fda8,4), iVar2 != 0)) &&
                 ((iVar2 = FUN_180845a00(local_80,&DAT_180a3fdb0,4), iVar2 != 0 &&
                  (iVar2 = FUN_180845a00(local_80,&DAT_180a3fdb8,4), iVar2 != 0)))))))) {
              FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_7c,1);
            }
          }
        }
      }
    }
LAB_18088a385:
    uVar6 = uVar6 + 8 + local_7c;
    local_98 = local_98 + 8 + local_7c;
    if ((local_7c & 1) != 0) {
      uVar6 = uVar6 + 1;
      local_98 = local_98 + 1;
    }
    if ((param_3 <= uVar6) || (uVar6 == 0)) {
      return 0;
    }
    uVar3 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_98 + 8,0);
    iVar2 = (int)uVar3;
  } while( true );
}




/* FUN_18088a420 @ 0x18088a420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18088a420(longlong param_1,uint *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint local_res8 [2];
  
  uVar10 = 0x20;
  iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 8);
  if (iVar1 == 1) {
    lVar7 = 8;
  }
  else if (iVar1 == 2) {
    lVar7 = 0x10;
  }
  else if (iVar1 == 3) {
    lVar7 = 0x18;
  }
  else {
    if ((iVar1 != 4) && (iVar1 != 5)) goto LAB_18088a490;
    lVar7 = 0x20;
  }
  param_3 = (uint)((ulonglong)param_3 * lVar7 >> 3);
LAB_18088a490:
  uVar8 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_2,1,
                        *(int *)(*(longlong *)(param_1 + 8) + 0xc) * param_3,local_res8);
  uVar6 = _UNK_180b2899c;
  uVar5 = _UNK_180b28998;
  uVar4 = _UNK_180b28994;
  uVar2 = _DAT_180b28990;
  uVar11 = uVar8 & 0xffffffff;
  if ((uVar8 & 0xffffffef) == 0) {
    if ((*(int *)((longlong)*(int *)(param_1 + 0x198) * 0x38 + 8 + *(longlong *)(param_1 + 8)) == 1)
       && (uVar9 = 0, local_res8[0] != 0)) {
      if (0x3f < local_res8[0]) {
        do {
          uVar9 = uVar9 + 0x40;
          *param_2 = uVar2 ^ *param_2;
          param_2[1] = uVar4 ^ param_2[1];
          param_2[2] = uVar5 ^ param_2[2];
          param_2[3] = uVar6 ^ param_2[3];
          param_2[4] = uVar2 ^ param_2[4];
          param_2[5] = uVar4 ^ param_2[5];
          param_2[6] = uVar5 ^ param_2[6];
          param_2[7] = uVar6 ^ param_2[7];
          param_2[8] = uVar2 ^ param_2[8];
          param_2[9] = uVar4 ^ param_2[9];
          param_2[10] = uVar5 ^ param_2[10];
          param_2[0xb] = uVar6 ^ param_2[0xb];
          param_2[0xc] = uVar2 ^ param_2[0xc];
          param_2[0xd] = uVar4 ^ param_2[0xd];
          param_2[0xe] = uVar5 ^ param_2[0xe];
          param_2[0xf] = uVar6 ^ param_2[0xf];
          param_2 = param_2 + 0x10;
        } while (uVar9 < (local_res8[0] & 0xffffffc0));
      }
      if (uVar9 < local_res8[0]) {
        uVar8 = (ulonglong)(local_res8[0] - uVar9);
        do {
          *(byte *)param_2 = (byte)*param_2 ^ 0x80;
          param_2 = (uint *)((longlong)param_2 + 1);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    uVar2 = *(uint *)(*(longlong *)(param_1 + 8) + 0xc);
    uVar8 = uVar11;
    if (uVar2 != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 8);
      if (iVar1 == 1) {
        uVar10 = 8;
      }
      else if (iVar1 == 2) {
        uVar10 = 0x10;
      }
      else if (iVar1 == 3) {
        uVar10 = 0x18;
      }
      else if ((iVar1 != 4) && (iVar1 != 5)) {
        *param_4 = local_res8[0];
        return uVar11;
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar10;
      *param_4 = (uint)((SUB168((ZEXT416(local_res8[0]) << 3) / auVar3,0) & 0xffffffff) /
                       (ulonglong)uVar2);
    }
  }
  return uVar8;
}




/* FUN_18088a5e0 @ 0x18088a5e0 */

ulonglong FUN_18088a5e0(longlong param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((param_2 < 0) || ((*(int *)(param_1 + 0x18) != 0 && (*(int *)(param_1 + 0x18) <= param_2)))) {
    return 0x20;
  }
  if ((*(uint *)(*(longlong *)(param_1 + 0x170) + 0x194) & 1) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x198);
  if (param_2 != *(int *)(param_1 + 0x198)) {
    *(int *)(param_1 + 0x198) = param_2;
    iVar2 = param_2;
  }
  lVar5 = (longlong)iVar2 * 0x38;
  iVar1 = *(int *)(lVar5 + 8 + *(longlong *)(param_1 + 8));
  if (iVar1 == 1) {
    lVar3 = 8;
  }
  else if (iVar1 == 2) {
    lVar3 = 0x10;
  }
  else if (iVar1 == 3) {
    lVar3 = 0x18;
  }
  else {
    if ((iVar1 != 4) && (iVar1 != 5)) goto LAB_18088a67d;
    lVar3 = 0x20;
  }
  param_3 = (uint)((ulonglong)param_3 * lVar3 >> 3);
LAB_18088a67d:
  uVar4 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),
                        *(int *)(lVar5 + 0xc + *(longlong *)(param_1 + 8)) * param_3 +
                        *(int *)((longlong)iVar2 * 0x128 + 0x100 + *(longlong *)(param_1 + 400)),0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  return uVar4 & 0xffffffff;
}




/* fmod_codec_fadpcm_getdescription @ 0x18088a6f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_fadpcm_getdescription(void)

{
  _DAT_180d382b0 = 1;
  _DAT_180d382b8 = "FMOD FADPCM Codec";
  _DAT_180d382e0 = FUN_18088a770;
  _DAT_180d382f0 = &LAB_18088a8f0;
  _DAT_180d38378 = &LAB_18088a6d0;
  _DAT_180d382c0 = 0x10000;
  _DAT_180d382c8 = 2;
  _DAT_180d38310 = 0x17;
  _DAT_180d38324 = 7;
  _DAT_180d38314 = 0x178;
  return &DAT_180d382b0;
}




/* FUN_18088a770 @ 0x18088a770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18088a770(longlong param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_138 [32];
  uint *local_118;
  int *local_110;
  int local_108;
  uint *local_f8;
  int local_f0;
  int local_ec;
  undefined4 *local_e8;
  uint local_d8 [36];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  iVar5 = 0;
  local_e8 = param_4;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0xc)) {
    do {
      local_f8 = (uint *)0x0;
      uVar1 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x18))
                        (*(longlong **)(param_1 + 0x170),&local_f8,0x8c);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (local_f8 == (uint *)0x0) {
        local_118 = local_f8;
        uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_d8,1,0x8c);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        local_f8 = local_d8;
      }
      local_ec = (int)(short)local_f8[2];
      lVar6 = 8;
      uVar4 = *local_f8;
      uVar3 = local_f8[1];
      local_f0 = (int)*(short *)((longlong)local_f8 + 10);
      lVar7 = (longlong)iVar5 * 2 + param_2;
      lVar8 = 0;
      iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
      do {
        local_110 = &local_f0;
        local_118 = (uint *)&local_ec;
        local_108 = iVar2;
        FUN_18088a920((longlong)local_f8 + lVar8 + 0xc,lVar7,uVar4 & 7,uVar3 & 0xf);
        lVar8 = lVar8 + 0x10;
        uVar4 = uVar4 >> 4;
        uVar3 = uVar3 >> 4;
        iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
        lVar7 = lVar7 + (longlong)(iVar2 << 5) * 2;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  *local_e8 = 0x100;
  return 0;
}




/* FUN_18088a920 @ 0x18088a920 */

void FUN_18088a920(uint *param_1,undefined2 *param_2,int param_3,char param_4,int *param_5,
                  int *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  lVar4 = (longlong)param_7;
  bVar3 = 0x16 - param_4;
  iVar5 = *param_5;
  lVar6 = 4;
  iVar7 = (int)(char)(&DAT_180a3fdd0)[param_3];
  iVar2 = *param_6;
  iVar8 = (int)(char)(&DAT_180a3fdd8)[param_3];
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = (((int)(uVar1 << 0x1c) >> (bVar3 & 0x1f)) - iVar2 * iVar8) + iVar5 * iVar7 >> 6;
    if (iVar2 < -0x8000) {
      iVar2 = -0x8000;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    *param_2 = (short)iVar2;
    param_2 = param_2 + lVar4;
    iVar5 = (((int)((uVar1 >> 4) << 0x1c) >> (bVar3 & 0x1f)) - iVar5 * iVar8) + iVar2 * iVar7 >> 6;
    if (iVar5 < -0x8000) {
      iVar5 = -0x8000;
    }
    else if (0x7fff < iVar5) {
      iVar5 = 0x7fff;
    }
    *param_2 = (short)iVar5;
    param_2 = param_2 + lVar4;
    iVar2 = (((int)((uVar1 >> 8) << 0x1c) >> (bVar3 & 0x1f)) - iVar2 * iVar8) + iVar5 * iVar7 >> 6;
    if (iVar2 < -0x8000) {
      iVar2 = -0x8000;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    *param_2 = (short)iVar2;
    param_2 = param_2 + lVar4;
    iVar5 = (((int)((uVar1 >> 0xc) << 0x1c) >> (bVar3 & 0x1f)) - iVar5 * iVar8) + iVar2 * iVar7 >> 6
    ;
    if (iVar5 < -0x8000) {
      iVar5 = -0x8000;
    }
    else if (0x7fff < iVar5) {
      iVar5 = 0x7fff;
    }
    *param_2 = (short)iVar5;
    param_2 = param_2 + lVar4;
    iVar2 = (((int)((uVar1 >> 0x10) << 0x1c) >> (bVar3 & 0x1f)) - iVar2 * iVar8) + iVar5 * iVar7 >>
            6;
    if (iVar2 < -0x8000) {
      iVar2 = -0x8000;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    *param_2 = (short)iVar2;
    param_2 = param_2 + lVar4;
    iVar5 = (((int)((uVar1 >> 0x14) << 0x1c) >> (bVar3 & 0x1f)) - iVar5 * iVar8) + iVar2 * iVar7 >>
            6;
    if (iVar5 < -0x8000) {
      iVar5 = -0x8000;
    }
    else if (0x7fff < iVar5) {
      iVar5 = 0x7fff;
    }
    *param_2 = (short)iVar5;
    param_2 = param_2 + lVar4;
    iVar2 = (((int)((uVar1 >> 0x18) << 0x1c) >> (bVar3 & 0x1f)) - iVar2 * iVar8) + iVar5 * iVar7 >>
            6;
    if (iVar2 < -0x8000) {
      iVar2 = -0x8000;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    *param_2 = (short)iVar2;
    iVar5 = (((int)((uVar1 >> 0x18 & 0xf0) << 0x18) >> (bVar3 & 0x1f)) - iVar5 * iVar8) +
            iVar2 * iVar7 >> 6;
    if (iVar5 < -0x8000) {
      iVar5 = -0x8000;
    }
    else if (0x7fff < iVar5) {
      iVar5 = 0x7fff;
    }
    param_2[lVar4] = (short)iVar5;
    param_2 = param_2 + lVar4 + lVar4;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *param_5 = iVar5;
  *param_6 = iVar2;
  return;
}




/* FUN_18088abd0 @ 0x18088abd0 */

bool FUN_18088abd0(undefined8 param_1,longlong param_2)

{
  uint local_res10 [2];
  uint local_res18 [4];
  
  FUN_180844ab0(*(undefined8 *)(param_2 + 0x170),local_res18);
  (**(code **)(**(longlong **)(param_2 + 0x170) + 0x10))
            (*(longlong **)(param_2 + 0x170),local_res10);
  return local_res10[0] <= local_res18[0];
}




/* FUN_18088ac10 @ 0x18088ac10 */

undefined8 FUN_18088ac10(undefined8 param_1,ulonglong *param_2,longlong param_3)

{
  int iVar1;
  uint local_res18 [4];
  
  iVar1 = (**(code **)(**(longlong **)(param_3 + 0x170) + 0x10))
                    (*(longlong **)(param_3 + 0x170),local_res18);
  if (iVar1 == 0) {
    *param_2 = (ulonglong)local_res18[0];
    return 0;
  }
  return 1;
}




/* FUN_18088ac50 @ 0x18088ac50 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18088ac50(undefined8 param_1,int *param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStack_1078 [32];
  int local_1058;
  undefined4 local_1050;
  undefined4 local_1048;
  char local_1038 [4096];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1078;
  if (*param_2 == 0) {
    iVar5 = param_2[10];
    lVar6 = *(longlong *)(param_3 + 8);
    if (iVar5 == 8) {
      *(undefined4 *)(lVar6 + 8) = 1;
    }
    else if (iVar5 == 0x10) {
      *(undefined4 *)(lVar6 + 8) = 2;
    }
    else if (iVar5 == 0x18) {
      *(undefined4 *)(lVar6 + 8) = 3;
    }
    else {
      if (iVar5 != 0x20) {
        return;
      }
      *(undefined4 *)(lVar6 + 8) = 4;
    }
    *(int *)(*(longlong *)(param_3 + 8) + 0xc) = param_2[9];
    *(int *)(*(longlong *)(param_3 + 8) + 0x10) = param_2[8];
    uVar3 = 0xffffffff;
    if (*(longlong *)(param_2 + 0xc) != 0) {
      uVar3 = (undefined4)*(longlong *)(param_2 + 0xc);
    }
    *(undefined4 *)(*(longlong *)(param_3 + 8) + 0x18) = uVar3;
  }
  else if ((*param_2 == 4) && (iVar5 = 0, 0 < param_2[8])) {
    lVar6 = 0;
    do {
      lVar1 = *(longlong *)(param_2 + 10);
      if (*(uint *)(lVar1 + lVar6) < 0x1000) {
        memcpy(local_1038,*(void **)(lVar1 + 8 + lVar6),(ulonglong)*(uint *)(lVar1 + lVar6));
        if (0xfff < (ulonglong)*(uint *)(lVar1 + lVar6)) {
                    /* WARNING: Subroutine does not return */
          __report_rangecheckfailure();
        }
        local_1038[*(uint *)(lVar1 + lVar6)] = '\0';
        pcVar4 = local_1038;
        do {
          if (*pcVar4 == '=') break;
          pcVar4 = pcVar4 + 1;
        } while (pcVar4 != (char *)0x0);
        puVar2 = *(undefined8 **)(param_3 + 0x10);
        *pcVar4 = '\0';
        local_1058 = FUN_1808459e0(pcVar4 + 1);
        local_1058 = local_1058 + 1;
        local_1048 = 0;
        local_1050 = 6;
        (*(code *)*puVar2)(param_3,3,local_1038,pcVar4 + 1);
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x10;
    } while (iVar5 < param_2[8]);
  }
  return;
}




/* FUN_18088ae20 @ 0x18088ae20 */

undefined8 FUN_18088ae20(undefined8 param_1,undefined8 param_2,ulonglong *param_3,longlong param_4)

{
  undefined8 uVar1;
  uint local_res18 [4];
  
  FUN_1808441a0(*(undefined8 *)(param_4 + 0x170),param_2,1,(int)*param_3,local_res18);
  uVar1 = 0;
  *param_3 = (ulonglong)local_res18[0];
  if ((ulonglong)local_res18[0] == 0) {
    uVar1 = 2;
  }
  return uVar1;
}




/* FUN_18088ae70 @ 0x18088ae70 */

bool FUN_18088ae70(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  
  iVar1 = FUN_180844720(*(undefined8 *)(param_3 + 0x170),param_2,0);
  return iVar1 != 0;
}




/* FUN_18088aea0 @ 0x18088aea0 */

undefined8 FUN_18088aea0(undefined8 param_1,ulonglong *param_2,longlong param_3)

{
  int iVar1;
  uint local_res18 [4];
  
  iVar1 = FUN_180844ab0(*(undefined8 *)(param_3 + 0x170),local_res18);
  if (iVar1 == 0) {
    *param_2 = (ulonglong)local_res18[0];
    return 0;
  }
  return 1;
}




/* FUN_18088aee0 @ 0x18088aee0 */

undefined8 FUN_18088aee0(undefined8 param_1,uint *param_2,longlong *param_3,longlong param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  
  puVar3 = *(undefined2 **)(param_4 + 0x1b8);
  if (puVar3 != (undefined2 *)0x0) {
    uVar2 = *param_2;
    if (0x2000 < *param_2) {
      uVar2 = 0x2000;
    }
    uVar4 = param_2[4];
    lVar5 = (longlong)(int)uVar2;
    if (uVar4 == 8) {
      if (0 < (int)uVar2) {
        uVar4 = param_2[2];
        lVar8 = 0;
        do {
          iVar7 = 0;
          plVar6 = param_3;
          if (0 < (int)uVar4) {
            do {
              iVar7 = iVar7 + 1;
              *(undefined1 *)puVar3 = *(undefined1 *)(*plVar6 + lVar8 * 4);
              puVar3 = (undefined2 *)((longlong)puVar3 + 1);
              uVar4 = param_2[2];
              plVar6 = plVar6 + 1;
            } while (iVar7 < (int)uVar4);
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 < lVar5);
      }
    }
    else if (uVar4 == 0x10) {
      if (0 < (int)uVar2) {
        uVar4 = param_2[2];
        lVar8 = 0;
        do {
          iVar7 = 0;
          plVar6 = param_3;
          if (0 < (int)uVar4) {
            do {
              iVar7 = iVar7 + 1;
              *puVar3 = *(undefined2 *)(*plVar6 + lVar8 * 4);
              puVar3 = puVar3 + 1;
              uVar4 = param_2[2];
              plVar6 = plVar6 + 1;
            } while (iVar7 < (int)uVar4);
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 < lVar5);
      }
    }
    else if ((uVar4 == 0x18) && (0 < (int)uVar2)) {
      uVar4 = param_2[2];
      lVar8 = 0;
      do {
        iVar7 = 0;
        plVar6 = param_3;
        if (0 < (int)uVar4) {
          do {
            lVar1 = *plVar6;
            iVar7 = iVar7 + 1;
            *puVar3 = *(undefined2 *)(lVar1 + lVar8 * 4);
            *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(lVar1 + lVar8 * 4 + 2);
            puVar3 = (undefined2 *)((longlong)puVar3 + 3);
            uVar4 = param_2[2];
            plVar6 = plVar6 + 1;
          } while (iVar7 < (int)uVar4);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < lVar5);
    }
    *(uint *)(param_4 + 0x1d0) = uVar2;
  }
  return 0;
}




/* fmod_codec_flac_close @ 0x18088b020 */

undefined8 fmod_codec_flac_close(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x178) != 0) {
    FUN_1808e2fb0();
    FUN_1808e2f20(*(undefined8 *)(param_1 + 0x178));
    *(undefined8 *)(param_1 + 0x178) = 0;
  }
  if (*(longlong *)(param_1 + 0x1c0) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x1c0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_flac.cpp",0x1a7,1);
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return 0;
}




/* fmod_codec_flac_getdescription @ 0x18088b0b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_flac_getdescription(void)

{
  _DAT_180d38390 = 1;
  _DAT_180d38398 = "FMOD FLAC Codec";
  _DAT_180d383b0 = &LAB_18088b130;
  _DAT_180d383b8 = fmod_codec_flac_close;
  _DAT_180d383c0 = FUN_18088b420;
  _DAT_180d383d0 = FUN_18088b580;
  _DAT_180d383a0 = 0x10100;
  _DAT_180d383a8 = 2;
  _DAT_180d383f0 = 4;
  _DAT_180d383f4 = 0x1d8;
  return &DAT_180d38390;
}




/* fmod_codec_flac_open @ 0x18088b140 */

undefined8 fmod_codec_flac_open(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  char local_res8;
  char local_res9;
  char local_resa;
  char local_resb;
  int local_res20 [2];
  code *pcVar6;
  
  *(undefined4 *)(param_1 + 0x28) = 4;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  iVar5 = 1;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_res8,1,4,local_res20);
  if ((int)uVar3 == 0) {
    if (local_res20[0] == 4) {
      if ((((local_res8 != 'f') || (local_res9 != 'L')) || (local_resa != 'a')) ||
         (local_resb != 'C')) {
        return 0x13;
      }
      uVar3 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      lVar4 = FUN_1808e37d0();
      *(longlong *)(param_1 + 0x178) = lVar4;
      if (((lVar4 != 0) && (iVar2 = FUN_1808e3e00(lVar4,0), iVar2 != 0)) &&
         (iVar2 = FUN_1808e3e20(*(undefined8 *)(param_1 + 0x178),4), iVar2 != 0)) {
        pcVar6 = FUN_18088aea0;
        iVar2 = FUN_1808e3450(param_1,*(undefined8 *)(param_1 + 0x178),FUN_18088ae20,FUN_18088ae70,
                              FUN_18088aea0,FUN_18088ac10,FUN_18088abd0,FUN_18088aee0,FUN_18088ac50,
                              _guard_check_icall,param_1);
        if (iVar2 == 0) {
          *(undefined8 *)(param_1 + 0x180) = 0;
          *(undefined8 *)(param_1 + 0x188) = 0;
          *(undefined8 *)(param_1 + 400) = 0;
          *(undefined8 *)(param_1 + 0x198) = 0;
          *(undefined8 *)(param_1 + 0x1a0) = 0;
          *(undefined8 *)(param_1 + 0x1a8) = 0;
          *(undefined8 *)(param_1 + 0x1b0) = 0;
          *(undefined8 **)(param_1 + 8) = (undefined8 *)(param_1 + 0x180);
          *(undefined8 *)(param_1 + 0x1cc) = 0;
          FUN_1808e3bd0(param_1,*(undefined8 *)(param_1 + 0x178));
          if ((*(int *)(*(longlong *)(param_1 + 8) + 0x18) != -1) || (param_2 < '\0')) {
            uVar3 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                              (*(longlong **)(param_1 + 0x170),*(longlong *)(param_1 + 8) + 0x14);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            *(undefined4 *)(param_1 + 0x110) = 0;
            iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 8);
            iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
            if (iVar2 == 1) {
              iVar5 = 1;
            }
            else if (iVar2 == 2) {
              iVar5 = 2;
            }
            else if (iVar2 == 3) {
              iVar5 = 3;
            }
            else if ((iVar2 == 4) || (iVar2 == 5)) {
              iVar5 = 4;
            }
            *(undefined4 *)(param_1 + 0x1c8) = 0x2000;
            lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                  iVar1 * iVar5 * 0x2000 + 0x10,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_flac.cpp"
                                  ,0x17e,(ulonglong)pcVar6 & 0xffffffff00000000);
            *(longlong *)(param_1 + 0x1c0) = lVar4;
            if (lVar4 == 0) {
              return 0x26;
            }
            *(undefined4 *)(param_1 + 0x18) = 0;
            *(ulonglong *)(param_1 + 0x1b8) = lVar4 + 0xfU & 0xfffffffffffffff0;
            return 0;
          }
        }
      }
    }
    uVar3 = 0xd;
  }
  return uVar3;
}




/* FUN_18088b420 @ 0x18088b420 */

undefined8 FUN_18088b420(longlong param_1,longlong param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(longlong *)(param_1 + 0x178) == 0) {
    return 0x1f;
  }
  iVar3 = *(int *)(*(longlong *)(param_1 + 8) + 8);
  if (iVar3 == 1) {
    iVar3 = 1;
  }
  else if (iVar3 == 2) {
    iVar3 = 2;
  }
  else if (iVar3 == 3) {
    iVar3 = 3;
  }
  else if ((iVar3 == 4) || (iVar3 == 5)) {
    iVar3 = 4;
  }
  else {
    iVar3 = 1;
  }
  iVar3 = iVar3 * *(int *)(*(longlong *)(param_1 + 8) + 0xc);
  for (; param_3 != 0; param_3 = param_3 - iVar4) {
    uVar2 = *(uint *)(param_1 + 0x1d0);
    if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      FUN_1808e3ad0(param_1,*(undefined8 *)(param_1 + 0x178));
      uVar2 = *(uint *)(param_1 + 0x1d0);
      if (uVar2 == 0) break;
    }
    iVar1 = *(int *)(param_1 + 0x1cc);
    iVar4 = param_3;
    if (uVar2 <= (uint)(iVar1 + param_3)) {
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      iVar4 = uVar2 - iVar1;
    }
    memcpy((void *)((ulonglong)(uint)(iVar3 * *param_4) + param_2),
           (void *)((ulonglong)(uint)(iVar1 * iVar3) + *(longlong *)(param_1 + 0x1b8)),
           (ulonglong)(uint)(iVar4 * iVar3));
    *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + iVar4;
    *param_4 = *param_4 + iVar4;
  }
  iVar3 = FUN_1808e3440(*(undefined8 *)(param_1 + 0x178));
  if (iVar3 == 4) {
    *param_4 = 0;
    return 0x10;
  }
  return 0;
}




/* FUN_18088b580 @ 0x18088b580 */

undefined8 FUN_18088b580(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0x178) == 0) {
    return 0x1f;
  }
  if ((*(uint *)(*(longlong *)(param_1 + 0x170) + 0x194) & 1) != 0) {
    *(undefined8 *)(param_1 + 0x1cc) = 0;
    iVar1 = FUN_1808e3c80(param_1,*(undefined8 *)(param_1 + 0x178),param_3);
    if (iVar1 == 0) {
      return 0xe;
    }
  }
  return 0;
}




/* FUN_18088b5e0 @ 0x18088b5e0 */

undefined8 * FUN_18088b5e0(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  if ((*param_2 == 0) && (param_2[1] == 0)) {
    return (undefined8 *)0x0;
  }
  if (param_1 != 0) {
    FUN_18081cd10(param_1,0x12);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x121c8);
  do {
    if (puVar1 == (undefined8 *)(param_1 + 0x121c8)) {
      puVar1 = (undefined8 *)0x0;
LAB_18088b65e:
      if ((param_1 != 0) && (param_1 != 0)) {
        FUN_18081ce70(param_1,0x12);
      }
      return puVar1;
    }
    if ((*param_2 == puVar1[2]) && (param_2[1] == puVar1[3])) {
      *(int *)(puVar1 + 4) = *(int *)(puVar1 + 4) + 1;
      goto LAB_18088b65e;
    }
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}




/* fmod_codec_fsb5_init @ 0x18088b6c0 */

undefined8 fmod_codec_fsb5_init(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar11;
  uint *puVar12;
  bool bVar13;
  uint *local_res8;
  ulonglong uVar10;
  
  uVar10 = 0;
  if (*(longlong *)(param_1 + 0x180) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x180),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",0x2fe,1);
    *(undefined8 *)(param_1 + 0x180) = 0;
  }
  plVar2 = *(longlong **)(param_1 + 0x178);
  if (plVar2 != (longlong *)0x0) {
    lVar5 = *(longlong *)(param_1 + 0x20);
    bVar13 = lVar5 != 0;
    if (bVar13) {
      FUN_18081cd10(lVar5,0x12);
    }
    plVar1 = plVar2 + 4;
    *(int *)plVar1 = (int)*plVar1 + -1;
    if ((int)*plVar1 == 0) {
      *(longlong *)plVar2[1] = *plVar2;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
      if ((bVar13) && (lVar5 != 0)) {
        FUN_18081ce70(lVar5,0x12);
      }
      lVar5 = *(longlong *)(param_1 + 0x178);
      if ((*(int *)(lVar5 + 0x2c) == 0xf) && (uVar11 = uVar10, 0 < *(int *)(lVar5 + 0x24))) {
        do {
          iVar6 = (int)uVar10;
          if (*(longlong *)(param_1 + 0x180) != 0) {
            iVar6 = *(int *)(uVar11 + *(longlong *)(param_1 + 0x180));
          }
          pbVar7 = (byte *)((longlong)*(int *)(*(longlong *)(lVar5 + 0x38) + (longlong)iVar6 * 4) +
                           *(longlong *)(lVar5 + 0x40));
          puVar8 = (uint *)(pbVar7 + 8);
          puVar12 = local_res8;
          if ((*pbVar7 & 1) != 0) {
            while( true ) {
              uVar9 = *puVar8;
              uVar3 = uVar9 >> 0x19;
              puVar12 = puVar8 + 1;
              if (((uVar3 == 6) || (uVar3 == 9)) || (uVar3 == 0xb)) break;
              if ((uVar3 == 0xf) ||
                 (puVar8 = (uint *)((longlong)puVar12 + (ulonglong)(uVar9 >> 1 & 0xffffff)),
                 puVar12 = local_res8, (uVar9 & 1) == 0)) break;
            }
          }
          uVar4 = fmod_codec_fsbvorbis_init(*puVar12);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          lVar5 = *(longlong *)(param_1 + 0x178);
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
          uVar11 = uVar11 + 4;
          local_res8 = puVar12;
        } while ((int)uVar9 < *(int *)(lVar5 + 0x24));
      }
      if (*(longlong *)(lVar5 + 0x38) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar5 + 0x38),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",0x313,1);
        *(undefined8 *)(*(longlong *)(param_1 + 0x178) + 0x38) = 0;
      }
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x178) + 0x40);
      if (lVar5 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar5,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",0x314,1);
        *(undefined8 *)(*(longlong *)(param_1 + 0x178) + 0x40) = 0;
      }
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x178) + 0x48);
      if (lVar5 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar5,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",0x315,1);
        *(undefined8 *)(*(longlong *)(param_1 + 0x178) + 0x48) = 0;
      }
      if (*(longlong *)(param_1 + 0x178) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x178),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",0x316,1);
        *(undefined8 *)(param_1 + 0x178) = 0;
      }
    }
    else if ((bVar13) && (lVar5 != 0)) {
      FUN_18081ce70(lVar5,0x12);
    }
  }
  return 0;
}




/* fmod_codec_fsb_getdescription @ 0x18088b960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_fsb_getdescription(void)

{
  _DAT_180d38470 = 1;
  _DAT_180d38478 = "FMOD FSB Codec";
  _DAT_180d38490 = &LAB_18088bd60;
  _DAT_180d38498 = &LAB_18088b6b0;
  _DAT_180d384a0 = &LAB_18088c4e0;
  _DAT_180d384b0 = FUN_18088c7b0;
  _DAT_180d384c0 = &LAB_18088c850;
  _DAT_180d384c8 = &LAB_18088bac0;
  _DAT_180d384f0 = FUN_18088c750;
  _DAT_180d384f8 = &LAB_18088b690;
  _DAT_180d38530 = &LAB_18088ba30;
  _DAT_180d38480 = 0x20000;
  _DAT_180d38488 = 10;
  _DAT_180d384d0 = 5;
  _DAT_180d384d4 = 0x188;
  return &DAT_180d38470;
}




/* FUN_18088bad0 @ 0x18088bad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18088bad0(longlong param_1,int param_2,longlong *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  ulonglong *puVar10;
  float *pfVar11;
  int iVar12;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  if (*(longlong *)(param_1 + 0x180) != 0) {
    param_2 = *(int *)(*(longlong *)(param_1 + 0x180) + (longlong)param_2 * 4);
  }
  lVar4 = *(longlong *)(param_1 + 0x178);
  local_68 = _DAT_180a3feb0;
  uStack_60 = _UNK_180a3feb8;
  local_58 = _DAT_180a3fec0;
  local_38 = 0xac44;
  local_48 = _DAT_180a3fed0;
  uStack_40 = _UNK_180a3fed8;
  puVar10 = (ulonglong *)
            ((longlong)*(int *)(*(longlong *)(lVar4 + 0x38) + (longlong)param_2 * 4) +
            *(longlong *)(lVar4 + 0x40));
  local_34 = 48000;
  local_30 = 96000;
  uVar5 = *puVar10;
  puVar10 = puVar10 + 1;
  iVar12 = (int)(uVar5 >> 7);
  uVar1 = *(undefined4 *)((longlong)&local_68 + (ulonglong)((uint)(uVar5 >> 5) & 3) * 4);
  uVar2 = *(undefined4 *)(local_58 + (ulonglong)((uint)(uVar5 >> 1) & 0xf) * 4);
  if (param_4 != (int *)0x0) {
    *param_4 = *(int *)(lVar4 + 0x30) + iVar12 * 0x20;
  }
  if (param_3 != (longlong *)0x0) {
    *param_3 = 0;
    *(undefined4 *)((longlong)param_3 + 0x14) = 0;
    *(undefined8 *)((longlong)param_3 + 0x1c) = 0;
    *(undefined8 *)((longlong)param_3 + 0x24) = 0;
    *(undefined8 *)((longlong)param_3 + 0x2c) = 0;
    *(undefined4 *)((longlong)param_3 + 0x34) = 0;
    *(undefined4 *)(param_3 + 1) = 2;
    *(undefined4 *)((longlong)param_3 + 0xc) = uVar1;
    *(uint *)(param_3 + 3) = (uint)(uVar5 >> 0x22);
    *(undefined4 *)(param_3 + 2) = uVar2;
    fVar7 = DAT_180b267dc;
    if ((uVar5 & 1) != 0) {
      do {
        uVar3 = (uint)*puVar10;
        uVar8 = uVar3 >> 0x19;
        pfVar11 = (float *)((longlong)puVar10 + 4);
        if (uVar3 >> 0x19 == 0) {
          *(float *)(param_3 + 3) = *pfVar11;
        }
        else if (uVar8 == 0xe) {
          *(float *)((longlong)param_3 + 0xc) = *pfVar11;
        }
        else if (uVar8 == 1) {
          *(int *)((longlong)param_3 + 0xc) = (int)(char)*(byte *)pfVar11;
        }
        else if (uVar8 == 2) {
          *(float *)(param_3 + 2) = *pfVar11;
        }
        else if (uVar8 == 3) {
          *(float *)(param_3 + 4) = *pfVar11;
          *(uint *)((longlong)param_3 + 0x24) = (uint)puVar10[1];
        }
        else if (uVar8 == 8) {
          local_68 = 0x400000003;
          uStack_60 = CONCAT44(uStack_60._4_4_,2);
          *(undefined4 *)(param_3 + 6) =
               *(undefined4 *)((longlong)&local_68 + (ulonglong)*(byte *)pfVar11 * 4);
        }
        else if (uVar8 == 0xd) {
          fVar6 = *pfVar11;
          if (*pfVar11 <= fVar7) {
            fVar6 = fVar7;
          }
          *(float *)((longlong)param_3 + 0x34) = fVar6;
        }
        puVar10 = (ulonglong *)((longlong)pfVar11 + (ulonglong)(uVar3 >> 1 & 0xffffff));
      } while ((uVar3 & 1) != 0);
    }
    if (param_2 == *(int *)(*(longlong *)(param_1 + 0x178) + 0x24) + -1) {
      iVar9 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x34);
    }
    else {
      iVar9 = (int)(*puVar10 >> 7) << 5;
    }
    *(int *)((longlong)param_3 + 0x14) = iVar9 + iVar12 * -0x20;
    iVar12 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x2c);
    if (iVar12 == 7) {
      *(undefined4 *)((longlong)param_3 + 0x1c) = 0x40;
    }
    else if (iVar12 == 0xb) {
      *(undefined4 *)((longlong)param_3 + 0x1c) = 0x480;
    }
    else if (iVar12 == 0xf) {
      *(undefined4 *)(param_3 + 1) = 5;
    }
    else if (iVar12 == 0x10) {
      *(undefined4 *)((longlong)param_3 + 0x1c) = 0x100;
    }
    else if (iVar12 == 10) {
      *(undefined4 *)((longlong)param_3 + 0x1c) = 0x200;
    }
    else if (iVar12 == 0x11) {
      *(undefined4 *)((longlong)param_3 + 0x1c) = 0x3c0;
    }
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x178) + 0x48);
    if (lVar4 != 0) {
      *param_3 = (ulonglong)*(uint *)(lVar4 + (longlong)param_2 * 4) + lVar4;
    }
  }
  return 0;
}




/* fmod_codec_fsb5_open @ 0x18088bd70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_codec_fsb5_open(longlong param_1,uint param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  void *_Dst;
  int *piVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  longlong *plVar15;
  byte *pbVar16;
  uint *puVar17;
  ulonglong uVar18;
  uint *puVar19;
  uint *puVar20;
  undefined1 auStack_f8 [32];
  ulonglong local_d8;
  undefined1 local_d0;
  undefined1 local_c8;
  uint *local_b8;
  undefined1 local_b0 [12];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_78 [4];
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  uint local_60;
  int local_5c;
  byte local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x28) = 5;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  uVar14 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if ((param_3 != 0) && (*(longlong *)(param_3 + 0xd8) != 0)) {
    uVar8 = FUN_18088b5e0(*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x178) = uVar8;
  }
  if (*(longlong *)(param_1 + 0x178) == 0) {
    local_d8 = 0;
    uVar9 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_78,1,0x3c);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    iVar5 = FUN_180845a00(local_78,&DAT_180a3fe58,4);
    if (iVar5 == 0) {
      return 0x45;
    }
    iVar5 = FUN_180845a00(local_78,&DAT_180a3fe60,4);
    if (iVar5 != 0) {
      return 0x13;
    }
    if (local_74 == 0) {
      return 0x45;
    }
    if (local_74 != 1) {
      return 0x45;
    }
    iVar5 = local_68 + 0x3c;
    if ((local_60 == 0xf) && (local_5c != 1)) {
      return 0x45;
    }
    if ((local_58 & 2) != 0) {
      return 0x45;
    }
    if ((local_60 < 0xf) && ((0x537aU >> (local_60 & 0x1f) & 1) != 0)) {
      return 0x45;
    }
    if ((0x10 < local_60) || ((0x18884U >> (local_60 & 0x1f) & 1) == 0)) {
      return 0x44;
    }
    lVar10 = FUN_18088b5e0(*(undefined8 *)(param_1 + 0x20),&local_4c);
    *(longlong *)(param_1 + 0x178) = lVar10;
    if (lVar10 == 0) {
      local_d8 = local_d8 & 0xffffffff00000000;
      lVar10 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x50,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",
                             0x26d);
      if (lVar10 == 0) {
        *(undefined8 *)(param_1 + 0x178) = 0;
        return 0x26;
      }
      *(longlong *)lVar10 = lVar10;
      *(longlong *)(lVar10 + 8) = lVar10;
      *(longlong *)(param_1 + 0x178) = lVar10;
      uVar6 = fmod_codec_fsb5_read(*(undefined8 *)(param_1 + 0x170),local_78,lVar10 + 0x40,lVar10 + 0x38);
      if (uVar6 != 0) {
        plVar15 = *(longlong **)(param_1 + 0x178);
        local_d8 = CONCAT71(local_d8._1_7_,1);
        *(longlong *)plVar15[1] = *plVar15;
        *(longlong *)(*plVar15 + 8) = plVar15[1];
        plVar15[1] = (longlong)plVar15;
        *plVar15 = (longlong)plVar15;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar15,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",0x276);
        *(undefined8 *)(param_1 + 0x178) = 0;
        return (ulonglong)uVar6;
      }
      if ((param_2 >> 0x1b & 1) == 0) {
        lVar10 = *(longlong *)(param_1 + 0x178);
        uVar8 = *(undefined8 *)(param_1 + 0x170);
        *(undefined8 *)(lVar10 + 0x48) = 0;
        if (local_68 != 0) {
          local_c8 = 1;
          local_d0 = 0;
          local_d8 = local_d8 & 0xffffffff00000000;
          lVar11 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_68,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp"
                                 ,0x233);
          if (lVar11 == 0) {
            uVar6 = 0x26;
          }
          else {
            local_d8 = 0;
            uVar6 = FUN_1808441a0(uVar8,lVar11,1,local_68);
            if (uVar6 == 0) {
              *(longlong *)(lVar10 + 0x48) = lVar11;
              goto LAB_18088c0d1;
            }
          }
          plVar15 = *(longlong **)(param_1 + 0x178);
          local_d8 = CONCAT71(local_d8._1_7_,1);
          *(longlong *)plVar15[1] = *plVar15;
          *(longlong *)(*plVar15 + 8) = plVar15[1];
          plVar15[1] = (longlong)plVar15;
          *plVar15 = (longlong)plVar15;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar15,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",0x280);
          *(undefined8 *)(param_1 + 0x178) = 0;
          if (uVar6 != 0) {
            return (ulonglong)uVar6;
          }
        }
      }
LAB_18088c0d1:
      lVar10 = *(longlong *)(param_1 + 0x178);
      *(undefined4 *)(lVar10 + 0x10) = local_4c;
      *(undefined4 *)(lVar10 + 0x14) = uStack_48;
      *(undefined4 *)(lVar10 + 0x18) = uStack_44;
      *(undefined4 *)(lVar10 + 0x1c) = uStack_40;
      *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x24) = local_70;
      *(byte *)(*(longlong *)(param_1 + 0x178) + 0x28) = local_58 & 1;
      *(uint *)(*(longlong *)(param_1 + 0x178) + 0x2c) = local_60;
      *(int *)(*(longlong *)(param_1 + 0x178) + 0x30) = local_6c + iVar5;
      *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x34) = local_64;
      plVar15 = *(longlong **)(param_1 + 0x178);
      if ((*(int *)((longlong)plVar15 + 0x2c) == 0xf) &&
         (uVar9 = uVar13, uVar18 = uVar13, puVar19 = local_b8,
         0 < *(int *)((longlong)plVar15 + 0x24))) {
        do {
          uVar6 = FUN_18088bad0(param_1,uVar9,local_b0,0);
          if (uVar6 != 0) {
            uVar8 = 0x296;
LAB_18088c34b:
            plVar15 = *(longlong **)(param_1 + 0x178);
            local_d8 = CONCAT71(local_d8._1_7_,1);
            *(longlong *)plVar15[1] = *plVar15;
            *(longlong *)(*plVar15 + 8) = plVar15[1];
            *plVar15 = (longlong)plVar15;
            plVar15[1] = (longlong)plVar15;
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar15,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp",uVar8
                         );
            *(undefined8 *)(param_1 + 0x178) = 0;
            return (ulonglong)uVar6;
          }
          iVar5 = (int)uVar9;
          if (*(longlong *)(param_1 + 0x180) != 0) {
            iVar5 = *(int *)(uVar18 + *(longlong *)(param_1 + 0x180));
          }
          pbVar16 = (byte *)((longlong)
                             *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x178) + 0x38) +
                                     (longlong)iVar5 * 4) +
                            *(longlong *)(*(longlong *)(param_1 + 0x178) + 0x40));
          puVar17 = (uint *)(pbVar16 + 8);
          puVar20 = puVar19;
          if ((*pbVar16 & 1) != 0) {
            while( true ) {
              uVar6 = *puVar17;
              uVar7 = uVar6 >> 0x19;
              puVar20 = puVar17 + 1;
              if (((uVar7 == 6) || (uVar7 == 9)) || (uVar7 == 0xb)) break;
              if ((uVar7 == 0xf) ||
                 (puVar17 = (uint *)((longlong)puVar20 + (ulonglong)(uVar6 >> 1 & 0xffffff)),
                 puVar20 = puVar19, (uVar6 & 1) == 0)) break;
            }
          }
          uVar6 = fmod_codec_fsbvorbis_open(local_a4,local_a0,*puVar20);
          if (uVar6 != 0) {
            uVar8 = 0x2a7;
            goto LAB_18088c34b;
          }
          plVar15 = *(longlong **)(param_1 + 0x178);
          uVar6 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar6;
          uVar18 = uVar18 + 4;
          puVar19 = puVar20;
        } while ((int)uVar6 < *(int *)((longlong)plVar15 + 0x24));
      }
      lVar10 = *(longlong *)(param_1 + 0x20);
      if (lVar10 != 0) {
        FUN_18081cd10(lVar10,0x12);
      }
      *(undefined4 *)(plVar15 + 4) = 1;
      lVar11 = *(longlong *)(lVar10 + 0x121c8);
      *plVar15 = lVar11;
      plVar15[1] = lVar10 + 0x121c8;
      *(longlong **)(lVar11 + 8) = plVar15;
      *(longlong **)plVar15[1] = plVar15;
      if ((lVar10 != 0) && (lVar10 != 0)) {
        FUN_18081ce70(lVar10,0x12);
      }
    }
  }
  if (param_3 != 0) {
    puVar1 = *(undefined4 **)(param_3 + 0xd8);
    if (puVar1 != (undefined4 *)0x0) {
      lVar10 = *(longlong *)(param_1 + 0x178);
      uVar2 = *(undefined4 *)(lVar10 + 0x14);
      uVar3 = *(undefined4 *)(lVar10 + 0x18);
      uVar4 = *(undefined4 *)(lVar10 + 0x1c);
      *puVar1 = *(undefined4 *)(lVar10 + 0x10);
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
    }
    piVar12 = *(int **)(param_3 + 0x28);
    if (((piVar12 != (int *)0x0) && (iVar5 = *(int *)(param_3 + 0x30), iVar5 != 0)) &&
       (*(int *)(param_3 + 0x20) == iVar5)) {
      if (0 < iVar5) {
        do {
          if (*(int *)(*(longlong *)(param_1 + 0x178) + 0x24) <= *piVar12) {
            return 0x1f;
          }
          uVar6 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar6;
          piVar12 = piVar12 + 1;
        } while ((int)uVar6 < iVar5);
      }
      local_c8 = 1;
      local_d0 = 0;
      local_d8 = local_d8 & 0xffffffff00000000;
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar5 * 4,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp"
                                   ,0x2c7);
      *(void **)(param_1 + 0x180) = _Dst;
      if (_Dst == (void *)0x0) {
        return 0x26;
      }
      memcpy(_Dst,*(void **)(param_3 + 0x28),(longlong)(iVar5 * 4));
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x30);
      *(undefined8 *)(param_3 + 0x28) = 0;
      *(undefined4 *)(param_3 + 0x30) = 0;
      goto LAB_18088c3f7;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x24);
LAB_18088c3f7:
  if (*(char *)(*(longlong *)(param_1 + 0x178) + 0x28) != '\0') {
    *(uint *)(*(longlong *)(param_1 + 0x170) + 0x194) =
         *(uint *)(*(longlong *)(param_1 + 0x170) + 0x194) | 4;
  }
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x2c);
  if (iVar5 == 0xb) {
    *(undefined4 *)(param_1 + 0xa4) = 3;
  }
  else if (iVar5 == 10) {
    *(undefined4 *)(param_1 + 0xa4) = 4;
  }
  else if (iVar5 == 7) {
    *(undefined4 *)(param_1 + 0xa4) = 2;
  }
  else if (iVar5 == 0xd) {
    *(undefined4 *)(param_1 + 0xa4) = 6;
  }
  else if (iVar5 == 0x10) {
    *(undefined4 *)(param_1 + 0xa4) = 7;
  }
  else if (iVar5 == 0xf) {
    *(undefined4 *)(param_1 + 0xa4) = 5;
  }
  else {
    if (iVar5 == 0x11) {
      uVar14 = 8;
    }
    *(undefined4 *)(param_1 + 0xa4) = uVar14;
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x30);
  return 0;
}




/* fmod_codec_fsb5_read @ 0x18088c4f0 */

/* WARNING: Removing unreachable block (ram,0x00018088c680) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
fmod_codec_fsb5_read(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined8 uVar20;
  int *piVar21;
  longlong lVar22;
  uint *puVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  uint *puVar27;
  longlong lVar28;
  uint uVar29;
  ulonglong in_stack_ffffffffffffffb8;
  ulonglong uVar30;
  
  iVar26 = 0;
  puVar19 = (uint *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                  *(undefined4 *)(param_2 + 0xc),
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp"
                                  ,0x16a,in_stack_ffffffffffffffb8 & 0xffffffff00000000,0,1);
  if (puVar19 != (uint *)0x0) {
    uVar30 = 0;
    uVar20 = FUN_1808441a0(param_1,puVar19,1,*(undefined4 *)(param_2 + 0xc),0);
    if ((int)uVar20 != 0) {
      return uVar20;
    }
    piVar21 = (int *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                   *(int *)(param_2 + 8) << 2,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp"
                                   ,0x173,uVar30 & 0xffffffff00000000,0,1);
    uVar17 = _UNK_180a3ff0c;
    uVar16 = _UNK_180a3ff08;
    uVar15 = _UNK_180a3ff04;
    uVar14 = _DAT_180a3ff00;
    uVar13 = _UNK_180a3fefc;
    uVar12 = _UNK_180a3fef8;
    uVar11 = _UNK_180a3fef4;
    uVar10 = _DAT_180a3fef0;
    uVar9 = _UNK_180a3feec;
    uVar8 = _UNK_180a3fee8;
    uVar7 = _UNK_180a3fee4;
    uVar6 = _DAT_180a3fee0;
    if (piVar21 != (int *)0x0) {
      piVar25 = piVar21;
      puVar23 = puVar19;
      if (0 < *(int *)(param_2 + 8)) {
        do {
          *piVar25 = (int)puVar23 - (int)puVar19;
          puVar27 = puVar23 + 2;
          if ((*puVar23 & 1) != 0) {
            do {
              uVar1 = *puVar27;
              uVar29 = uVar1 >> 1 & 0xffffff;
              uVar18 = uVar1 >> 0x19;
              if (((((uVar1 >> 0x19 != 0) && (uVar18 != 0xe)) && (uVar18 != 1)) &&
                  ((uVar18 != 2 && (uVar18 != 3)))) &&
                 ((uVar18 != 4 && ((uVar18 != 5 && (uVar18 == 6)))))) {
                iVar24 = 0;
                uVar18 = uVar29 >> 2;
                lVar28 = 0;
                if ((uVar29 >> 2 != 0) && (3 < uVar18)) {
                  lVar22 = 0;
                  do {
                    puVar23 = (uint *)((longlong)puVar27 + lVar22 + 4);
                    uVar2 = *puVar23;
                    uVar3 = puVar23[1];
                    uVar4 = puVar23[2];
                    uVar5 = puVar23[3];
                    iVar24 = iVar24 + 4;
                    lVar22 = lVar22 + 0x10;
                    puVar23 = puVar27 + lVar28 + 1;
                    *puVar23 = (uVar2 & uVar10 | uVar2 >> 0x10) >> 8 | (uVar2 & uVar6) << 8 |
                               uVar2 << 0x18 & uVar14;
                    puVar23[1] = (uVar3 & uVar11 | uVar3 >> 0x10) >> 8 | (uVar3 & uVar7) << 8 |
                                 uVar3 << 0x18 & uVar15;
                    puVar23[2] = (uVar4 & uVar12 | uVar4 >> 0x10) >> 8 | (uVar4 & uVar8) << 8 |
                                 uVar4 << 0x18 & uVar16;
                    puVar23[3] = (uVar5 & uVar13 | uVar5 >> 0x10) >> 8 | (uVar5 & uVar9) << 8 |
                                 uVar5 << 0x18 & uVar17;
                    lVar28 = lVar28 + 4;
                  } while (iVar24 < (int)(uVar18 - (uVar18 & 0x80000003)));
                }
                if (iVar24 < (int)uVar18) {
                  uVar30 = (ulonglong)(uVar18 - iVar24);
                  puVar23 = puVar27 + lVar28 + 1;
                  do {
                    uVar18 = *puVar23;
                    *puVar23 = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                               uVar18 << 0x18;
                    uVar30 = uVar30 - 1;
                    puVar23 = puVar23 + 1;
                  } while (uVar30 != 0);
                }
              }
              puVar27 = (uint *)((longlong)puVar27 + (ulonglong)uVar29 + 4);
            } while ((uVar1 & 1) != 0);
          }
          iVar26 = iVar26 + 1;
          piVar25 = piVar25 + 1;
          puVar23 = puVar27;
        } while (iVar26 < *(int *)(param_2 + 8));
      }
      *param_3 = puVar19;
      *param_4 = piVar21;
      return 0;
    }
  }
  return 0x26;
}




/* FUN_18088c750 @ 0x18088c750 */

undefined8 FUN_18088c750(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x120);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x158) = 0;
    if (*(void **)(lVar1 + 0x140) != (void *)0x0) {
      memset(*(void **)(lVar1 + 0x140),0,(ulonglong)*(uint *)(lVar1 + 0x154));
    }
    if ((*(code **)(lVar1 + 0xb0) != (code *)0x0) &&
       (uVar2 = (**(code **)(lVar1 + 0xb0))(lVar1), (int)uVar2 != 0)) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_18088c7b0 @ 0x18088c7b0 */

undefined8 FUN_18088c7b0(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  iVar3 = param_2;
  if (*(longlong *)(param_1 + 0x180) != 0) {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x180) + (longlong)param_2 * 4);
  }
  lVar1 = *(longlong *)(param_1 + 0x178);
  iVar3 = (int)(*(ulonglong *)
                 ((longlong)*(int *)(*(longlong *)(lVar1 + 0x38) + (longlong)iVar3 * 4) +
                 *(longlong *)(lVar1 + 0x40)) >> 7) * 0x20 + *(int *)(lVar1 + 0x30);
  if (*(longlong *)(param_1 + 0x120) == 0) {
    uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),iVar3 + param_3,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  else {
    *(int *)(*(longlong *)(param_1 + 0x120) + 0x110) = iVar3;
    uVar2 = FUN_18084dfc0(*(undefined8 *)(param_1 + 0x120),param_2,param_3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* fmod_codec_fsb5_close @ 0x18088c860 */

undefined8 fmod_codec_fsb5_close(longlong param_1,int param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  ulonglong in_stack_ffffffffffffffb8;
  
  iVar3 = param_2;
  if (*(longlong *)(param_1 + 0x180) != 0) {
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x180) + (longlong)param_2 * 4);
  }
  pbVar5 = (byte *)((longlong)
                    *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x178) + 0x38) +
                            (longlong)iVar3 * 4) +
                   *(longlong *)(*(longlong *)(param_1 + 0x178) + 0x40));
  bVar8 = *pbVar5;
  puVar6 = (uint *)(pbVar5 + 8);
  do {
    if ((bVar8 & 1) == 0) {
      return 0;
    }
    uVar4 = *puVar6;
    bVar8 = (byte)uVar4;
    uVar9 = uVar4 >> 1 & 0xffffff;
    puVar6 = puVar6 + 1;
    if (uVar4 >> 0x19 == 4) {
      iVar3 = 0;
      uVar4 = uVar9 / 0x104;
      puVar7 = puVar6;
      if (uVar4 == 0) {
LAB_18088c9cd:
        if (uVar4 == 0) goto LAB_18088ca34;
      }
      else {
        do {
          in_stack_ffffffffffffffb8 = 0;
          uVar1 = (**(code **)(*param_3 + 0x108))
                            (param_3,*puVar7,2,puVar6 + (longlong)iVar3 * 0x41 + 1,0,param_2,0);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          iVar3 = iVar3 + 1;
          puVar7 = puVar7 + 0x41;
        } while (iVar3 < (int)uVar4);
      }
      if (param_3[0x15] != 0) {
        lVar2 = param_3[0x1d];
        if (lVar2 == 0) {
          in_stack_ffffffffffffffb8 = in_stack_ffffffffffffffb8 & 0xffffffff00000000;
          lVar2 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                *(int *)(param_1 + 0x18) << 2,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsb5.cpp"
                                ,0x38c,in_stack_ffffffffffffffb8);
          param_3[0x1d] = lVar2;
          if (lVar2 == 0) {
            return 0x26;
          }
        }
        *(uint *)(lVar2 + (longlong)param_2 * 4) = uVar4;
      }
      uVar1 = FUN_18082c3b0(param_3);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    else if (uVar4 >> 0x19 == 5) {
      lVar2 = 0;
      uVar4 = uVar9 >> 2;
      if (uVar9 >> 2 != 0) {
        do {
          in_stack_ffffffffffffffb8 = 0;
          uVar1 = (**(code **)(*param_3 + 0x108))(param_3,puVar6[lVar2],2,0,0,param_2,0);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          lVar2 = lVar2 + 1;
        } while (lVar2 < (longlong)(ulonglong)uVar4);
      }
      goto LAB_18088c9cd;
    }
LAB_18088ca34:
    puVar6 = (uint *)((longlong)puVar6 + (ulonglong)uVar9);
  } while( true );
}




/* fmod_codec_fsbvorbis_open @ 0x18088ca80 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_codec_fsbvorbis_open(uint param_1,uint param_2,int param_3)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  ulonglong uVar7;
  char *pcVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined *puVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 auStack_17a8 [32];
  undefined4 local_1788;
  undefined1 local_1780;
  undefined1 local_1778;
  longlong local_1768;
  ulonglong uStack_1760;
  undefined8 local_1758;
  undefined8 uStack_1750;
  ulonglong local_1748;
  undefined1 local_1740 [40];
  undefined1 local_1718 [5840];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18088ca9a;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_17a8;
  uVar1 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x128);
  FUN_180842320(uVar1);
  for (ppuVar2 = (undefined **)PTR_LOOP_180ceee18; ppuVar2 != &PTR_LOOP_180ceee18;
      ppuVar2 = (undefined **)*ppuVar2) {
    if (*(int *)(ppuVar2 + 3) == param_3) {
      *(int *)((longlong)ppuVar2 + 0x34) = *(int *)((longlong)ppuVar2 + 0x34) + 1;
      uVar10 = 0;
      goto LAB_18088cce4;
    }
  }
  uVar10 = 0;
  local_1788 = 0;
  puVar5 = (undefined8 *)
           FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",
                         0xf4);
  if (puVar5 != (undefined8 *)0x0) {
    puVar5[1] = puVar5;
    *puVar5 = puVar5;
    puVar5[2] = 0;
    *(int *)(puVar5 + 3) = param_3;
    *(undefined4 *)((longlong)puVar5 + 0x34) = 1;
    piVar6 = &DAT_180a5d46c;
    uVar7 = uVar10;
    do {
      iVar4 = (int)uVar7;
      if (*piVar6 == param_3) {
        if (iVar4 != -1) {
          lVar12 = (longlong)iVar4;
          lVar13 = lVar12 * 0x20;
          iVar4 = *(int *)(&DAT_180a5d468 + lVar13);
          if (*(void **)(&DAT_180a5d470 + lVar13) == (void *)0x0) {
            puVar11 = (&PTR_DAT_180a5d460)[lVar12 * 4];
          }
          else {
            memcpy(local_1718,*(void **)(&DAT_180a5d470 + lVar13),(longlong)iVar4);
            memcpy(local_1718 + *(int *)(&DAT_180a5d478 + lVar13),(&PTR_DAT_180a5d460)[lVar12 * 4],
                   (longlong)*(int *)(&DAT_180a5d47c + lVar13));
            puVar11 = local_1718;
          }
          pcVar8 = "\x05vorbis";
          uVar7 = uVar10;
          goto LAB_18088cc10;
        }
        break;
      }
      uVar7 = (ulonglong)(iVar4 + 1);
      piVar6 = piVar6 + 8;
    } while ((longlong)piVar6 < 0x180a5e88c);
    local_1788 = CONCAT31(local_1788._1_3_,1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",0x112);
    uVar10 = 0x45;
    goto LAB_18088cce4;
  }
LAB_18088ccdf:
  uVar10 = 0x26;
  goto LAB_18088cce4;
  while( true ) {
    uVar9 = (int)uVar7 + 1;
    uVar7 = (ulonglong)uVar9;
    pcVar8 = pcVar8 + 1;
    if (6 < uVar9) break;
LAB_18088cc10:
    if (*pcVar8 != (puVar11 + -0x180a5e8e4)[(longlong)pcVar8]) {
      uVar14 = 0x12a;
      goto LAB_18088ce37;
    }
  }
  local_1768 = (ulonglong)param_1 << 0x20;
  uStack_1760 = (ulonglong)param_2;
  local_1748 = 0;
  local_1758 = 0;
  uStack_1750 = 0;
  FUN_1808e7de0(local_1740,puVar11 + 7,iVar4 + -7);
  iVar3 = FUN_1808e7bb0(&local_1768,local_1740);
  if (iVar3 < 0) {
    uVar14 = 0x144;
  }
  else {
    local_1778 = 1;
    uVar9 = iVar3 + 0x5fU & 0xfffffff0;
    local_1780 = 0;
    *(uint *)(puVar5 + 6) = uVar9;
    local_1788 = 0;
    lVar12 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar9 + 0xf,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp"
                           ,0x14c);
    puVar5[5] = lVar12;
    if (lVar12 == 0) {
      local_1788 = CONCAT31(local_1788._1_3_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",0x14f)
      ;
      goto LAB_18088ccdf;
    }
    DAT_180d38550 = lVar12 + 0xfU & 0xfffffffffffffff0;
    local_1748 = uVar10;
    DAT_180d38558 = uVar9;
    if ((DAT_180d38550 != 0) && (0 < (int)uVar9)) {
      local_1748 = DAT_180d38550;
      DAT_180d38550 = DAT_180d38550 + 0x50;
      DAT_180d38558 = uVar9 - 0x50;
    }
    puVar5[4] = local_1748;
    *(undefined4 *)puVar5[4] = 0x100;
    *(undefined4 *)(puVar5[4] + 4) = 0x800;
    FUN_1808e7de0(local_1740,puVar11 + 7,iVar4 + -7);
    iVar4 = FUN_1808e78a0(&local_1768,local_1740);
    if (iVar4 < 0) {
      local_1788 = CONCAT31(local_1788._1_3_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5[5],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",0x160)
      ;
      uVar14 = 0x161;
    }
    else {
      DAT_180d38550 = 0;
      if ((int)DAT_180d38558 < 0x11) {
        puVar5[1] = PTR_LOOP_180ceee20;
        *puVar5 = &PTR_LOOP_180ceee18;
        PTR_LOOP_180ceee20 = (undefined *)puVar5;
        *(undefined8 **)puVar5[1] = puVar5;
        goto LAB_18088cce4;
      }
      local_1788 = CONCAT31(local_1788._1_3_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5[5],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",0x169)
      ;
      uVar14 = 0x16a;
    }
  }
LAB_18088ce37:
  local_1788 = CONCAT31(local_1788._1_3_,1);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",uVar14);
  uVar10 = 0x1c;
LAB_18088cce4:
  FUN_1808423c0(uVar1);
  return uVar10;
}




/* fmod_codec_fsbvorbis_close @ 0x18088ce60 */

undefined8 fmod_codec_fsbvorbis_close(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x1a8) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x1a8),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",200,1);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  return 0;
}




/* FUN_18088ceb0 @ 0x18088ceb0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18088ceb0(longlong param_1,longlong param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  undefined8 local_98 [2];
  ushort local_88 [4];
  longlong local_80;
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)local_88;
  local_80 = 0;
  local_98[0] = 0;
  uStack_c0 = 0x18088cf08;
  uVar6 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_88,1,2);
  puVar10 = auStack_b8;
  if ((int)uVar6 == 0) {
    uVar9 = (uint)local_88[0];
    uStack_c0 = 0x18088cf31;
    uVar6 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x18))
                      (*(longlong **)(param_1 + 0x170),&local_80,uVar9);
    puVar10 = auStack_b8;
    if ((int)uVar6 == 0) {
      puVar4 = auStack_b8;
      if (local_80 == 0) {
        uVar7 = (ulonglong)uVar9 + 0xb & 0xfffffffffffffff8;
        uVar8 = uVar7 + 0xf;
        if (uVar8 <= uVar7) {
          uVar8 = 0xffffffffffffff0;
        }
        uStack_c0 = 0x18088cf69;
        lVar3 = -(uVar8 & 0xfffffffffffffff0);
        puVar10 = auStack_b8 + lVar3;
        uVar6 = *(undefined8 *)(param_1 + 0x170);
        *(undefined8 *)((longlong)local_98 + lVar3) = 0;
        local_80 = (longlong)local_88 + lVar3;
        *(undefined8 *)(auStack_b8 + lVar3 + -8) = 0x18088cf8f;
        uVar6 = FUN_1808441a0(uVar6,(longlong)local_88 + lVar3,1,uVar9);
        *(undefined4 *)((ulonglong)uVar9 + local_80) = 0;
        puVar4 = auStack_b8 + lVar3;
        if ((int)uVar6 != 0) goto LAB_18088d005;
      }
      puVar10 = puVar4;
      lVar3 = local_80;
      *(undefined8 *)(puVar10 + -8) = 0x18088cfab;
      FUN_1808e7de0(local_78,lVar3,uVar9);
      uVar6 = *(undefined8 *)(param_1 + 0x1a0);
      *(undefined8 *)(puVar10 + -8) = 0x18088cfc1;
      iVar5 = FUN_1808e8690(uVar6,local_78,1);
      if (iVar5 == 0) {
        if (param_2 != 0) {
          iVar5 = *param_3;
          iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
          iVar2 = *param_4;
          uVar6 = *(undefined8 *)(param_1 + 0x1a0);
          *(undefined8 *)(puVar10 + -8) = 0x18088cfef;
          iVar5 = FUN_1808e8450(uVar6,param_2 + (ulonglong)(uint)(iVar1 * iVar2) * 4,iVar5);
          *param_4 = *param_4 + iVar5;
          *param_3 = *param_3 - iVar5;
          uVar6 = *(undefined8 *)(param_1 + 0x1a0);
          *(undefined8 *)(puVar10 + -8) = 0x18088d003;
          FUN_1808e8620(uVar6,iVar5);
        }
        uVar6 = 0;
      }
      else {
        uVar6 = 0xd;
      }
    }
  }
LAB_18088d005:
  *(undefined8 *)(puVar10 + -8) = 0x18088d011;
  return uVar6;
}




/* vorbis @ 0x18088d060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * vorbis(void)

{
  _DAT_180d38560 = 1;
  _DAT_180d38568 = "FMOD Vorbis Codec";
  _DAT_180d38580 = &LAB_18088d110;
  _DAT_180d38588 = fmod_codec_fsbvorbis_close;
  _DAT_180d38590 = FUN_18088d120;
  _DAT_180d385a0 = &LAB_18088d2d0;
  _DAT_180d38628 = &LAB_18088d030;
  _DAT_180d38630 = FUN_18088d560;
  _DAT_180d38570 = 0x10100;
  _DAT_180d38578 = 2;
  _DAT_180d385c0 = 0x14;
  _DAT_180d385c4 = 0x1d0;
  _DAT_180d385d4 = 5;
  return &DAT_180d38560;
}




/* FUN_18088d120 @ 0x18088d120 */

undefined8 FUN_18088d120(longlong param_1,longlong param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int local_res8 [2];
  int local_res18 [2];
  
  *param_4 = 0;
  iVar3 = 0;
  while (param_3 != 0) {
    local_res8[0] = param_3;
    local_res18[0] = iVar3;
    iVar1 = FUN_1808e8450(*(undefined8 *)(param_1 + 0x1a0),0,0);
    if (iVar1 != 0) {
      iVar1 = FUN_1808e8450(*(undefined8 *)(param_1 + 0x1a0),
                            param_2 + (ulonglong)
                                      (uint)(iVar3 * *(int *)(*(longlong *)(param_1 + 8) + 0xc)) * 4
                            ,param_3);
      iVar3 = iVar3 + iVar1;
      local_res8[0] = param_3 - iVar1;
      local_res18[0] = iVar3;
      FUN_1808e8620(*(undefined8 *)(param_1 + 0x1a0),iVar1);
      if (param_3 - iVar1 == 0) break;
    }
    uVar2 = FUN_18088ceb0(param_1,param_2,local_res8,local_res18);
    iVar3 = local_res18[0];
    param_3 = local_res8[0];
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  *param_4 = iVar3;
  return 0;
}




/* fmod_codec_fsbvorbis_init @ 0x18088d1e0 */

undefined8 fmod_codec_fsbvorbis_init(int param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  
  uVar2 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x128);
  FUN_180842320(uVar2);
  ppuVar3 = (undefined **)PTR_LOOP_180ceee18;
  if ((undefined **)PTR_LOOP_180ceee18 != &PTR_LOOP_180ceee18) {
    do {
      if (*(int *)(ppuVar3 + 3) == param_1) {
        piVar1 = (int *)((longlong)ppuVar3 + 0x34);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),ppuVar3[5],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",
                        0x18c,1);
          *(undefined **)ppuVar3[1] = *ppuVar3;
          *(undefined **)(*ppuVar3 + 8) = ppuVar3[1];
          ppuVar3[1] = (undefined *)ppuVar3;
          *ppuVar3 = (undefined *)ppuVar3;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),ppuVar3,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_fsbvorbis.cpp",
                        0x18e,1);
        }
        uVar4 = 0;
        goto LAB_18088d232;
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_180ceee18);
  }
  uVar4 = 0x1c;
LAB_18088d232:
  FUN_1808423c0(uVar2);
  return uVar4;
}




/* FUN_18088d2e0 @ 0x18088d2e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18088d2e0(longlong param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  ushort local_68 [2];
  undefined4 local_64;
  undefined1 local_60 [32];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  FUN_1808e8640(*(undefined8 *)(param_1 + 0x1a0));
  uVar9 = 0;
  iVar10 = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  uVar8 = *(uint *)(*(longlong *)(param_1 + 8) + 0x10);
  if (uVar8 < param_3) {
    uVar7 = *(ulonglong *)
             (*(longlong *)(param_1 + 0x1c8) + (longlong)(int)(param_3 / uVar8 - 1) * 8);
    iVar6 = (int)(uVar7 >> 0x20) + *(int *)(param_1 + 0x110);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x110);
    uVar7 = uVar9;
  }
  FUN_180844720(*(undefined8 *)(param_1 + 0x170),iVar6,0);
  while( true ) {
    local_64 = 0;
    local_78 = 0;
    uVar4 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_68,1,2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar8 = (uint)local_68[0];
    local_78 = 0;
    uVar4 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_64,1,4);
    if ((int)uVar4 != 0) break;
    uVar4 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar8 - 4,1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_1808e7de0(local_60,&local_64,4);
    uVar5 = FUN_1808e8bb0(param_1 + 0x178,local_60);
    iVar6 = (int)uVar5;
    if (-1 < iVar6) {
      iVar3 = (int)uVar9;
      if (iVar3 != 0) {
        uVar7 = (ulonglong)(uint)((int)uVar7 + (iVar3 + iVar6 >> 2));
      }
      iVar1 = FUN_1808e7880(param_1 + 0x178,1);
      if ((int)param_3 <= (iVar1 + iVar6 >> 2) + (int)uVar7) {
        if (iVar3 != 0) {
          iVar10 = iVar3 + iVar6 >> 2;
        }
        iVar10 = (int)uVar7 - iVar10;
        FUN_180844720(*(undefined8 *)(param_1 + 0x170),-2 - uVar8,1);
        do {
          if ((int)param_3 <= iVar10) {
            return 0;
          }
          iVar1 = param_3 - iVar10;
          iVar3 = FUN_1808e8450(*(undefined8 *)(param_1 + 0x1a0),0,0);
          iVar6 = iVar1;
          if (iVar3 <= iVar1) {
            iVar6 = iVar3;
          }
          FUN_1808e8620(*(undefined8 *)(param_1 + 0x1a0));
          iVar10 = iVar10 + iVar6;
        } while ((iVar1 <= iVar6) || (uVar4 = FUN_18088ceb0(param_1,0,0,0), (int)uVar4 == 0));
        return uVar4;
      }
      FUN_1808e7de0(local_60,&local_64,4);
      FUN_1808e8690(*(undefined8 *)(param_1 + 0x1a0),local_60,0);
      uVar2 = FUN_1808e8450(*(undefined8 *)(param_1 + 0x1a0),0,0);
      FUN_1808e8620(*(undefined8 *)(param_1 + 0x1a0),uVar2);
      uVar9 = uVar5 & 0xffffffff;
    }
  }
  return uVar4;
}




/* FUN_18088d560 @ 0x18088d560 */

undefined8
FUN_18088d560(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,int *param_5,
             longlong param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  size_t _Size;
  
  *(int **)(param_1 + 0x1a0) = param_5;
  param_5 = (int *)0x0;
  uVar5 = (**(code **)(param_6 + 0xf0))(param_6,param_4,&param_5,0);
  if ((int)uVar5 == 0) {
    uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x10);
    iVar2 = *param_5;
    *(int **)(param_1 + 0x1c8) = param_5 + 2;
    *(int *)(param_1 + 0x1b4) = iVar2;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(int *)(param_1 + 0x17c) = param_2;
    *(undefined4 *)(param_1 + 0x180) = uVar1;
    *(undefined4 *)(param_1 + 0x178) = 0;
    uVar5 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x128);
    FUN_180842320(uVar5);
    for (ppuVar3 = (undefined **)PTR_LOOP_180ceee18; ppuVar3 != &PTR_LOOP_180ceee18;
        ppuVar3 = (undefined **)*ppuVar3) {
      if (*(int *)(ppuVar3 + 3) == iVar2) {
        FUN_1808423c0(uVar5);
        puVar4 = *(undefined8 **)(param_1 + 0x1a0);
        *(undefined **)(param_1 + 0x1b8) = ppuVar3[4];
        *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(ppuVar3 + 6);
        *(undefined **)(param_1 + 0x198) = ppuVar3[4];
        uVar6 = (longlong)puVar4 + 0x67U & 0xffffffffffffffe0;
        _Size = (longlong)param_2 * 0x800;
        puVar4[2] = uVar6;
        puVar4[1] = uVar6 + _Size;
        *(undefined8 **)(param_1 + 0x1a0) = puVar4;
        *puVar4 = (undefined4 *)(param_1 + 0x178);
        FUN_1808e8640(*(undefined8 *)(param_1 + 0x1a0));
        memset(*(void **)(*(longlong *)(param_1 + 0x1a0) + 0x10),0,_Size);
        memset(*(void **)(*(longlong *)(param_1 + 0x1a0) + 8),0,(longlong)param_2 << 0xc);
        return 0;
      }
    }
    FUN_1808423c0(uVar5);
    uVar5 = 0x1c;
  }
  return uVar5;
}




/* FUN_18088d700 @ 0x18088d700 */

ulonglong FUN_18088d700(int param_1,int param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if ((DAT_180d38550 != 0) && (0 < DAT_180d38558)) {
    uVar1 = DAT_180d38550 + 3U & 0xfffffffffffffffc;
    lVar3 = uVar1 - DAT_180d38550;
    uVar2 = (longlong)(param_1 * param_2 + 3) & 0xfffffffffffffffc;
    DAT_180d38550 = DAT_180d38550 + uVar2 + lVar3;
    DAT_180d38558 = DAT_180d38558 - ((int)lVar3 + (int)uVar2);
    return uVar1;
  }
  return 0;
}




/* FUN_18088d760 @ 0x18088d760 */

ulonglong FUN_18088d760(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if ((DAT_180d38550 != 0) && (0 < DAT_180d38558)) {
    uVar1 = DAT_180d38550 + 3U & 0xfffffffffffffffc;
    uVar2 = (longlong)(param_1 + 3) & 0xfffffffffffffffc;
    lVar3 = uVar1 - DAT_180d38550;
    DAT_180d38550 = DAT_180d38550 + uVar2 + lVar3;
    DAT_180d38558 = DAT_180d38558 - ((int)lVar3 + (int)uVar2);
    return uVar1;
  }
  return 0;
}




/* FUN_18088d7b0 @ 0x18088d7b0 */

ulonglong FUN_18088d7b0(int param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if ((DAT_180d38550 != 0) && (0 < DAT_180d38558)) {
    uVar1 = param_1 + param_2 + -1 & -param_1;
    uVar2 = (longlong)param_1 + -1 + DAT_180d38550 & (longlong)-param_1;
    lVar3 = uVar2 - DAT_180d38550;
    DAT_180d38550 = DAT_180d38550 + (int)uVar1 + lVar3;
    DAT_180d38558 = DAT_180d38558 - ((int)lVar3 + uVar1);
    return uVar2;
  }
  return 0;
}




/* FUN_18088d810 @ 0x18088d810 */

undefined8 FUN_18088d810(longlong param_1)

{
  int *piVar1;
  char cVar2;
  
  *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x18) = 0;
  FUN_180891010(param_1,0);
  cVar2 = *(char *)(param_1 + 0xbe9);
  while (cVar2 == '\0') {
    FUN_180892160(param_1,0);
    piVar1 = (int *)(*(longlong *)(param_1 + 8) + 0x18);
    *piVar1 = *piVar1 + *(int *)(param_1 + 0x854);
    cVar2 = *(char *)(param_1 + 0xbe9);
  }
  FUN_1808e9ae0(param_1);
  return 0;
}




/* fmod_codec_it_close @ 0x18088d870 */

undefined8 fmod_codec_it_close(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong *local_res8;
  
  uVar2 = music();
  if ((int)uVar2 == 0) {
    if (*(longlong **)(param_1 + 0x46d0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x46d0) + 0x10))();
      *(undefined8 *)(param_1 + 0x46d0) = 0;
    }
    if (*(longlong *)(param_1 + 0x5f0) != 0) {
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0x3cc)) {
        lVar4 = 0;
        do {
          plVar3 = *(longlong **)(lVar4 + *(longlong *)(param_1 + 0x5f0));
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x10))();
          }
          iVar5 = iVar5 + 1;
          lVar4 = lVar4 + 8;
        } while (iVar5 < *(int *)(param_1 + 0x3cc));
      }
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x5f0),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0x16b6,1);
      *(undefined8 *)(param_1 + 0x5f0) = 0;
    }
    if (*(longlong *)(param_1 + 0x900) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x900),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0x16bc,1);
      *(undefined8 *)(param_1 + 0x900) = 0;
    }
    iVar5 = 0;
    plVar3 = (longlong *)(param_1 + 0x4440);
    do {
      plVar1 = (longlong *)*plVar3;
      if (plVar1 != (longlong *)0x0) {
        uVar2 = (**(code **)(*plVar1 + 0x120))(plVar1,0,&local_res8);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = (**(code **)(*local_res8 + 0x10))();
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0x16cd,1);
      }
      iVar5 = iVar5 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar5 < 0x32);
    uVar2 = 0;
  }
  return uVar2;
}




/* fmod_codec_it_init @ 0x18088d9e0 */

undefined8
fmod_codec_it_init(longlong param_1,longlong *param_2,ushort *param_3,uint param_4,char param_5,
             int param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  ushort uVar8;
  byte bVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  ushort uVar14;
  
  if (((param_3 == (ushort *)0x0) || (param_2 == (longlong *)0x0)) || (*param_2 == 0)) {
    return 0x1f;
  }
  do {
    if (param_4 == 0) {
      return 0;
    }
    uVar8 = 0;
    uVar3 = fmod_codec_it_alloc(param_1,param_2);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar12 = 0x4000;
    uVar13 = 0;
    uVar7 = 0x11;
    if ((int)param_4 < 0x4000) {
      uVar12 = param_4 & 0xffff;
    }
    uVar14 = uVar13;
    if ((ushort)uVar12 != 0) {
      do {
        puVar10 = *(uint **)(param_1 + 0x4430);
        bVar9 = *(byte *)(param_1 + 0x4438);
        bVar5 = (byte)uVar7;
        uVar2 = *puVar10;
        if (bVar9 < bVar5) {
          puVar10 = puVar10 + 1;
          *(uint **)(param_1 + 0x4430) = puVar10;
          bVar4 = bVar5 - bVar9;
          uVar2 = uVar2 | ((1 << (bVar4 & 0x1f)) - 1U & *puVar10) << (bVar9 & 0x1f);
          bVar9 = 0x20 - bVar4;
          *puVar10 = *puVar10 >> (bVar4 & 0x1f);
          *(byte *)(param_1 + 0x4438) = bVar9;
        }
        else {
          *puVar10 = uVar2 >> (bVar5 & 0x1f);
          uVar2 = uVar2 & (1 << (bVar5 & 0x1f)) - 1U;
          *(char *)(param_1 + 0x4438) = *(char *)(param_1 + 0x4438) - bVar5;
          bVar9 = *(byte *)(param_1 + 0x4438);
        }
        if (bVar5 < 7) {
          if (uVar2 != 1 << (bVar5 - 1 & 0x1f)) {
LAB_18088dbd9:
            uVar2 = (uint)(ushort)((short)((short)uVar2 << (0x10 - bVar5 & 0x1f)) >>
                                  (0x10 - bVar5 & 0x1f));
            goto LAB_18088dbe9;
          }
          puVar10 = *(uint **)(param_1 + 0x4430);
          uVar2 = *puVar10;
          if (bVar9 < 4) {
            puVar10 = puVar10 + 1;
            *(uint **)(param_1 + 0x4430) = puVar10;
            bVar5 = 4 - bVar9;
            uVar11 = uVar2 | ((1 << (bVar5 & 0x1f)) - 1U & *puVar10) << (bVar9 & 0x1f);
            *puVar10 = *puVar10 >> (bVar5 & 0x1f);
            *(byte *)(param_1 + 0x4438) = ' ' - bVar5;
          }
          else {
            uVar11 = uVar2 & 0xf;
            *puVar10 = uVar2 >> 4;
            *(char *)(param_1 + 0x4438) = *(char *)(param_1 + 0x4438) + -4;
          }
          uVar11 = uVar11 + 1;
          if ((uVar7 & 0xff) <= uVar11) {
            uVar11 = (uVar11 & 0xff) + 1;
          }
          uVar7 = uVar11 & 0xff;
        }
        else if (bVar5 < 0x11) {
          sVar6 = (short)(0xffff >> (0x11 - bVar5 & 0x1f));
          uVar11 = (uint)(ushort)(sVar6 - 8);
          if ((uVar11 < uVar2) && (uVar2 <= (ushort)(sVar6 + 8))) {
            uVar2 = uVar2 - uVar11;
            bVar9 = (byte)uVar2;
            if ((uVar7 & 0xff) <= uVar2) {
              bVar9 = bVar9 + 1;
            }
            uVar7 = (uint)bVar9;
          }
          else {
            if (bVar5 < 0x10) goto LAB_18088dbd9;
LAB_18088dbe9:
            uVar8 = uVar8 + (short)uVar2;
            uVar14 = uVar14 + uVar8;
            param_3 = param_3 + param_6;
            uVar1 = uVar8;
            if (param_5 != '\0') {
              uVar1 = uVar14;
            }
            uVar13 = uVar13 + 1;
            *param_3 = uVar1;
          }
        }
        else {
          if (bVar5 != 0x11) {
            if (*(longlong *)(param_1 + 0x4428) != 0) {
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(longlong *)(param_1 + 0x4428),
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0xdf,
                            1);
              *(undefined8 *)(param_1 + 0x4428) = 0;
            }
            return 0x13;
          }
          if ((uVar2 >> 0x10 & 1) == 0) goto LAB_18088dbe9;
          uVar7 = uVar2 + 1;
        }
      } while (uVar13 < (ushort)uVar12);
    }
    if (*(longlong *)(param_1 + 0x4428) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x4428),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0xdf,1);
      *(undefined8 *)(param_1 + 0x4428) = 0;
    }
    param_4 = param_4 - uVar12;
  } while( true );
}




/* fmod_codec_it_release @ 0x18088dd10 */

undefined8
fmod_codec_it_release(longlong param_1,longlong *param_2,char *param_3,uint param_4,char param_5,int param_6
             )

{
  uint uVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  char cVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  char cVar13;
  
  if (((param_3 == (char *)0x0) || (param_2 == (longlong *)0x0)) || (*param_2 == 0)) {
    return 0x1f;
  }
  do {
    if (param_4 == 0) {
      return 0;
    }
    uVar2 = fmod_codec_it_alloc(param_1,param_2);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar11 = 0x8000;
    uVar12 = 0;
    uVar7 = 9;
    if ((int)param_4 < 0x8000) {
      uVar11 = param_4 & 0xffff;
    }
    cVar13 = '\0';
    cVar8 = '\0';
    if ((ushort)uVar11 != 0) {
      do {
        puVar9 = *(uint **)(param_1 + 0x4430);
        bVar6 = *(byte *)(param_1 + 0x4438);
        bVar4 = (byte)uVar7;
        uVar1 = *puVar9;
        if (bVar6 < bVar4) {
          puVar9 = puVar9 + 1;
          *(uint **)(param_1 + 0x4430) = puVar9;
          bVar3 = bVar4 - bVar6;
          uVar1 = uVar1 | ((1 << (bVar3 & 0x1f)) - 1U & *puVar9) << (bVar6 & 0x1f);
          bVar6 = 0x20 - bVar3;
          *puVar9 = *puVar9 >> (bVar3 & 0x1f);
          *(byte *)(param_1 + 0x4438) = bVar6;
        }
        else {
          *puVar9 = uVar1 >> (bVar4 & 0x1f);
          uVar1 = uVar1 & (1 << (bVar4 & 0x1f)) - 1U;
          *(char *)(param_1 + 0x4438) = *(char *)(param_1 + 0x4438) - bVar4;
          bVar6 = *(byte *)(param_1 + 0x4438);
        }
        if (bVar4 < 7) {
          if (uVar1 != 1 << (bVar4 - 1 & 0x1f)) {
LAB_18088df05:
            uVar1 = (uint)(byte)((char)((char)uVar1 << (8 - bVar4 & 0x1f)) >> (8 - bVar4 & 0x1f));
            goto LAB_18088df13;
          }
          puVar9 = *(uint **)(param_1 + 0x4430);
          uVar1 = *puVar9;
          if (bVar6 < 3) {
            puVar9 = puVar9 + 1;
            *(uint **)(param_1 + 0x4430) = puVar9;
            bVar4 = 3 - bVar6;
            uVar10 = uVar1 | ((1 << (bVar4 & 0x1f)) - 1U & *puVar9) << (bVar6 & 0x1f);
            *puVar9 = *puVar9 >> (bVar4 & 0x1f);
            *(byte *)(param_1 + 0x4438) = ' ' - bVar4;
          }
          else {
            uVar10 = uVar1 & 7;
            *puVar9 = uVar1 >> 3;
            *(char *)(param_1 + 0x4438) = *(char *)(param_1 + 0x4438) + -3;
          }
          uVar10 = uVar10 + 1;
          if ((uVar7 & 0xff) <= uVar10) {
            uVar10 = (uVar10 & 0xff) + 1;
          }
          uVar7 = uVar10 & 0xff;
        }
        else if (bVar4 < 9) {
          bVar6 = (char)(0xff >> (9 - bVar4 & 0x1f)) - 4;
          if ((bVar6 < uVar1) && (uVar1 <= bVar6 + 8)) {
            uVar1 = uVar1 - bVar6;
            bVar6 = (byte)uVar1;
            if ((uVar7 & 0xff) <= uVar1) {
              bVar6 = bVar6 + 1;
            }
            uVar7 = (uint)bVar6;
          }
          else {
            if (bVar4 < 8) goto LAB_18088df05;
LAB_18088df13:
            cVar8 = cVar8 + (char)uVar1;
            param_3 = param_3 + param_6;
            cVar13 = cVar13 + cVar8;
            cVar5 = cVar8;
            if (param_5 != '\0') {
              cVar5 = cVar13;
            }
            uVar12 = uVar12 + 1;
            *param_3 = cVar5;
          }
        }
        else {
          if (bVar4 != 9) {
            if (*(longlong *)(param_1 + 0x4428) != 0) {
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(longlong *)(param_1 + 0x4428),
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0xdf,
                            1);
              *(undefined8 *)(param_1 + 0x4428) = 0;
            }
            return 0x13;
          }
          if ((uVar1 >> 8 & 1) == 0) goto LAB_18088df13;
          uVar7 = uVar1 + 1;
        }
      } while (uVar12 < (ushort)uVar11);
    }
    if (*(longlong *)(param_1 + 0x4428) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x4428),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0xdf,1);
      *(undefined8 *)(param_1 + 0x4428) = 0;
    }
    param_4 = param_4 - uVar11;
  } while( true );
}




/* FUN_18088e030 @ 0x18088e030 */

undefined8 FUN_18088e030(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  
  bVar7 = *(byte *)((longlong)param_1 + 0x106);
  lVar1 = param_1[1];
  lVar2 = *param_1;
  cVar3 = *(char *)((longlong)param_1 + 0x127);
  if (cVar3 == '\0') {
    uVar6 = (uint)(byte)(&DAT_180cf17e0)[bVar7 & 0x1f];
  }
  else if (cVar3 == '\x01') {
    bVar5 = ~(bVar7 << 3);
    if (-1 < (char)bVar7) {
      bVar5 = bVar7 << 3;
    }
    uVar6 = (uint)bVar5;
  }
  else if (cVar3 == '\x02') {
    uVar6 = 0xff;
  }
  else if (cVar3 == '\x03') {
    uVar6 = *(uint *)(lVar2 + 0xc10) << 0xb ^ *(uint *)(lVar2 + 0xc10);
    *(undefined4 *)(lVar2 + 0xc10) = *(undefined4 *)(lVar2 + 0xc14);
    *(undefined4 *)(lVar2 + 0xc14) = *(undefined4 *)(lVar2 + 0xc18);
    uVar4 = *(uint *)(lVar2 + 0xc1c);
    *(uint *)(lVar2 + 0xc18) = uVar4;
    uVar6 = (uVar4 >> 0xb ^ uVar6) >> 8 ^ uVar4 ^ uVar6;
    *(uint *)(lVar2 + 0xc1c) = uVar6;
    bVar7 = *(byte *)((longlong)param_1 + 0x106);
    uVar6 = uVar6 & 0xff;
  }
  else {
    uVar6 = 0;
  }
  uVar4 = *(byte *)(param_1 + 0x21) * uVar6 >> 7;
  uVar6 = uVar4 * 2;
  if ((*(byte *)(lVar2 + 0xbe6) & 0x10) == 0) {
    uVar6 = uVar4;
  }
  if ((char)bVar7 < '\0') {
    uVar6 = -uVar6;
  }
  *(uint *)(lVar1 + 0x50) = *(int *)(lVar1 + 0x50) + uVar6;
  cVar3 = *(char *)((longlong)param_1 + 0x107) + *(char *)((longlong)param_1 + 0x106);
  *(char *)((longlong)param_1 + 0x106) = cVar3;
  if ('\x1f' < cVar3) {
    *(char *)((longlong)param_1 + 0x106) = cVar3 + -0x40;
  }
  *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) | 1;
  return 0;
}




/* fmod_codec_it_getdescription @ 0x18088e160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_it_getdescription(void)

{
  _DAT_180d38640 = 1;
  _DAT_180d38648 = "FMOD IT Codec";
  _DAT_180d38660 = &LAB_18088e250;
  _DAT_180d38668 = fmod_codec_it_close;
  _DAT_180d38670 = &LAB_180891af0;
  _DAT_180d38678 = &LAB_1808e9140;
  _DAT_180d38680 = FUN_180891e50;
  _DAT_180d38688 = &LAB_1808e9200;
  _DAT_180d386d0 = &LAB_1808e91d0;
  _DAT_180d386d8 = &LAB_1808e9940;
  _DAT_180d386e0 = &LAB_1808e91a0;
  _DAT_180d386f0 = &LAB_1808e9980;
  _DAT_180d386f8 = &LAB_1808e91f0;
  _DAT_180d38650 = 0x10100;
  _DAT_180d38658 = 0x702;
  _DAT_180d38654 = 1;
  _DAT_180d386a0 = 6;
  _DAT_180d386a4 = 0x46d8;
  return &DAT_180d38640;
}




/* fmod_codec_it_open @ 0x18088e260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong fmod_codec_it_open(longlong param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  char *pcVar22;
  longlong *plVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong lVar29;
  byte *pbVar30;
  int *piVar31;
  undefined4 *puVar32;
  ulonglong uVar33;
  int *piVar34;
  char *pcVar35;
  longlong *plVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined4 *puVar40;
  longlong *plVar41;
  uint uVar42;
  longlong lVar43;
  int *piVar44;
  float fVar45;
  undefined1 auStack_7d8 [32];
  undefined8 local_7b8;
  undefined4 *local_7b0;
  undefined4 *local_7a8;
  undefined4 local_798;
  uint local_794;
  uint local_790 [2];
  int *local_788;
  ushort local_780 [2];
  uint local_77c;
  int local_778;
  undefined4 uStack_774;
  int local_770 [2];
  undefined4 *local_768;
  uint local_760;
  int local_75c;
  uint local_758;
  undefined4 local_750;
  undefined4 uStack_74c;
  longlong *local_748;
  uint local_740;
  int *local_738;
  undefined4 *local_730;
  undefined4 local_728;
  undefined4 local_724;
  int local_720;
  uint local_71c;
  int *local_718;
  byte *local_710;
  undefined1 local_708 [16];
  undefined8 local_6f8;
  char *local_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined1 local_6b8 [32];
  undefined1 local_698 [256];
  undefined4 local_598;
  int local_594;
  undefined4 local_590;
  int local_58c;
  int local_588;
  int local_584;
  undefined1 local_580 [1000];
  byte local_198 [256];
  ulonglong local_98;
  
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_7d8;
  local_71c = param_2;
  local_718 = param_3;
  memset(local_198,0,0x100);
  local_780[0] = 0;
  local_730 = (undefined4 *)0x0;
  local_740 = 0;
  local_758 = local_758 & 0xffffff00;
  if ((*(uint *)(*(longlong *)(param_1 + 0x170) + 0x194) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x28) = 6;
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    uVar20 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                       (*(longlong **)(param_1 + 0x170),&local_728);
    if ((int)uVar20 != 0) {
      return uVar20;
    }
    uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0,0);
    if ((int)uVar20 != 0) {
      return uVar20;
    }
    local_7b8 = (undefined8 *)0x0;
    uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_698,1,4);
    if ((int)uVar20 != 0) {
      return uVar20;
    }
    iVar15 = FUN_180845a00(local_698,&DAT_180a5e93c,4);
    if (iVar15 == 0) {
      uVar20 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                         (*(longlong **)(param_1 + 0x170),&local_724);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      lVar29 = 4;
      puVar21 = (undefined8 *)(param_1 + 0x3d0);
      do {
        *puVar21 = 0;
        puVar21[1] = 0;
        puVar21[2] = 0;
        puVar21[3] = 0;
        puVar21[4] = 0;
        puVar21[5] = 0;
        puVar21[6] = 0;
        puVar21[7] = 0;
        puVar21[8] = 0;
        puVar21[9] = 0;
        puVar21[10] = 0;
        puVar21[0xb] = 0;
        puVar21[0xc] = 0;
        puVar21[0xd] = 0;
        puVar21[0xe] = 0;
        puVar21[0xf] = 0;
        lVar29 = lVar29 + -1;
        puVar21 = puVar21 + 0x10;
      } while (lVar29 != 0);
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined4 *)(param_1 + 0xbd4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x860) = 6;
      *(undefined4 *)(param_1 + 0x864) = 0x7d;
      *(undefined1 *)(param_1 + 0x8e8) = 0x40;
      *(undefined4 *)(param_1 + 0x8f0) = 0;
      *(undefined4 *)(param_1 + 0xbd0) = 0;
      *(undefined4 *)(param_1 + 0x8fc) = 0;
      *(undefined4 *)(param_1 + 0x3c8) = 0x40;
      *(undefined4 *)(param_1 + 0xbdc) = 0x80;
      *(undefined8 *)(param_1 + 0x4420) = 0;
      *(undefined8 *)(param_1 + 0x910) = 0;
      *(undefined8 *)(param_1 + 0x918) = 0;
      local_738 = &DAT_180d39320;
      *(undefined8 *)(param_1 + 0x920) = 0;
      *(undefined8 *)(param_1 + 0x928) = 0;
      *(undefined8 *)(param_1 + 0x930) = 0;
      *(undefined8 *)(param_1 + 0x938) = 0;
      *(undefined8 *)(param_1 + 0x940) = 0;
      *(undefined8 *)(param_1 + 0x948) = 0;
      *(undefined8 *)(param_1 + 0x950) = 0;
      *(undefined8 *)(param_1 + 0x958) = 0;
      *(undefined8 *)(param_1 + 0x960) = 0;
      *(undefined8 *)(param_1 + 0x968) = 0;
      *(undefined8 *)(param_1 + 0x970) = 0;
      *(undefined8 *)(param_1 + 0x978) = 0;
      *(undefined8 *)(param_1 + 0x980) = 0;
      *(undefined8 *)(param_1 + 0x988) = 0;
      *(undefined8 *)(param_1 + 0x990) = 0;
      *(undefined8 *)(param_1 + 0x998) = 0;
      *(undefined8 *)(param_1 + 0x9a0) = 0;
      *(undefined8 *)(param_1 + 0x9a8) = 0;
      *(undefined8 *)(param_1 + 0x9b0) = 0;
      *(undefined8 *)(param_1 + 0x9b8) = 0;
      *(undefined8 *)(param_1 + 0x9c0) = 0;
      *(undefined8 *)(param_1 + 0x9c8) = 0;
      *(undefined8 *)(param_1 + 0x9d0) = 0;
      *(undefined8 *)(param_1 + 0x9d8) = 0;
      *(undefined8 *)(param_1 + 0x9e0) = 0;
      *(undefined8 *)(param_1 + 0x9e8) = 0;
      *(undefined8 *)(param_1 + 0x9f0) = 0;
      *(undefined8 *)(param_1 + 0x9f8) = 0;
      *(undefined8 *)(param_1 + 0xa00) = 0;
      *(undefined8 *)(param_1 + 0xa08) = 0;
      *(undefined8 *)(param_1 + 0xa10) = 0;
      *(undefined8 *)(param_1 + 0xa18) = 0;
      *(undefined8 *)(param_1 + 0xa20) = 0;
      *(undefined8 *)(param_1 + 0xa28) = 0;
      *(undefined8 *)(param_1 + 0xa30) = 0;
      *(undefined8 *)(param_1 + 0xa38) = 0;
      *(undefined8 *)(param_1 + 0xa40) = 0;
      *(undefined8 *)(param_1 + 0xa48) = 0;
      *(undefined8 *)(param_1 + 0xa50) = 0;
      *(undefined8 *)(param_1 + 0xa58) = 0;
      *(undefined8 *)(param_1 + 0xa60) = 0;
      *(undefined8 *)(param_1 + 0xa68) = 0;
      *(undefined8 *)(param_1 + 0xa70) = 0;
      *(undefined8 *)(param_1 + 0xa78) = 0;
      *(undefined8 *)(param_1 + 0xa80) = 0;
      *(undefined8 *)(param_1 + 0xa88) = 0;
      memset(&DAT_180d39320,-1,0x400);
      *(undefined8 *)(param_1 + 0x390) = 0;
      *(undefined8 *)(param_1 + 0x398) = 0;
      *(undefined8 *)(param_1 + 0x3a0) = 0;
      *(undefined8 *)(param_1 + 0x3a8) = 0;
      *(undefined8 *)(param_1 + 0x3b0) = 0;
      *(undefined8 *)(param_1 + 0x3b8) = 0;
      *(undefined8 *)(param_1 + 0x3c0) = 0;
      *(undefined8 **)(param_1 + 8) = (undefined8 *)(param_1 + 0x390);
      *(undefined4 *)(param_1 + 0x3a4) = local_728;
      puVar32 = (undefined4 *)(*(longlong *)(param_1 + 8) + 0x10);
      if (puVar32 != (undefined4 *)0x0) {
        *puVar32 = *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x6d0);
      }
      local_7b8 = (undefined8 *)0x0;
      uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x178,1,0x1a);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),2,1);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843dd0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x8ec);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843dd0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x8f8);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843dd0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x8fc);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),local_780);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),2,1);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843dd0(*(undefined8 *)(param_1 + 0x170),&local_720);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),param_1 + 0xbe6);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),2,1);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x8e8);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843ab0(*(undefined8 *)(param_1 + 0x170),param_1 + 0xbdc);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843a70(*(undefined8 *)(param_1 + 0x170),param_1 + 0x860);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843ab0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x864);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843dd0(*(undefined8 *)(param_1 + 0x170),&local_75c);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843af0(*(undefined8 *)(param_1 + 0x170),&local_760);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843af0(*(undefined8 *)(param_1 + 0x170),0);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      iVar15 = 0;
      local_7b8 = (undefined8 *)0x0;
      uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x868,1,0x40);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      local_7b8 = (undefined8 *)0x0;
      uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x8a8,1,0x40);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      pcVar35 = (char *)(param_1 + 0x290);
      local_7b8 = (undefined8 *)0x0;
      uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),pcVar35,1,
                             *(undefined4 *)(param_1 + 0x8ec));
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      iVar18 = 0;
      iVar16 = iVar15;
      if (0 < *(int *)(param_1 + 0x8ec)) {
        do {
          iVar18 = iVar16;
          if ((*pcVar35 != -1) && (iVar16 < iVar15)) {
            iVar18 = iVar15;
          }
          iVar15 = iVar15 + 1;
          pcVar35 = pcVar35 + 1;
          iVar16 = iVar18;
        } while (iVar15 < *(int *)(param_1 + 0x8ec));
      }
      *(int *)(param_1 + 0x8ec) = iVar18 + 1;
      local_768 = &DAT_180d38720;
      local_7b8 = (undefined8 *)0x0;
      uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d38720,4,
                             *(undefined4 *)(param_1 + 0x8f8));
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      local_7b8 = (undefined8 *)0x0;
      local_748 = (longlong *)&DAT_180d38f20;
      uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d38f20,4,
                             *(undefined4 *)(param_1 + 0x8fc));
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      iVar18 = 0;
      iVar15 = 0;
      local_7b8 = (undefined8 *)0x0;
      uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d38b20,4,local_780[0]);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180843dd0(*(undefined8 *)(param_1 + 0x170),&local_778);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_778 * 8,1);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_77c);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      if ((((local_760 == 0) || (local_77c < local_760)) &&
          ((DAT_180d38720 == 0 || (local_77c < DAT_180d38720)))) &&
         ((((local_77c < DAT_180d38f20 && (local_77c < DAT_180d38b20)) &&
           ((*(byte *)(param_1 + 0xbe6) & 0x80) != 0)) &&
          (uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0x1320,1), (int)uVar20 != 0)))) {
        return uVar20;
      }
      uVar20 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170));
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      memset(local_698,0,0x100);
      if (((local_760 == 0) || (local_77c < local_760)) &&
         (((DAT_180d38720 == 0 || (local_77c < DAT_180d38720)) &&
          ((local_77c < DAT_180d38f20 && (local_77c < DAT_180d38b20)))))) {
        local_7b8 = (undefined8 *)0x0;
        uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_698,1,4);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        iVar16 = FUN_180845a00(local_698,&DAT_180a5e944,4);
        if (iVar16 == 0) {
          uVar20 = FUN_180843af0(*(undefined8 *)(param_1 + 0x170),&local_778);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_778,1);
          iVar16 = (int)uVar20;
        }
        else {
          uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_77c,0);
          iVar16 = (int)uVar20;
        }
        if (iVar16 != 0) {
          return uVar20;
        }
      }
      uVar20 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_77c);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      if ((((local_760 == 0) || (local_77c < local_760)) &&
          ((DAT_180d38720 == 0 || (local_77c < DAT_180d38720)))) &&
         ((local_77c < DAT_180d38f20 && (local_77c < DAT_180d38b20)))) {
        local_7b8 = (undefined8 *)0x0;
        uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_698,1,4);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        iVar16 = FUN_180845a00(local_698,&DAT_180a5e94c,4);
        if (iVar16 == 0) {
          uVar20 = FUN_180843af0(*(undefined8 *)(param_1 + 0x170),&local_778);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_778,1);
          iVar16 = (int)uVar20;
        }
        else {
          uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_77c,0);
          iVar16 = (int)uVar20;
        }
        if (iVar16 != 0) {
          return uVar20;
        }
      }
      uVar20 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_77c);
      fVar13 = DAT_180b274a8;
      fVar12 = DAT_180b273f8;
      fVar11 = DAT_180b273b0;
      fVar10 = DAT_180b27244;
      fVar9 = DAT_180b26c6c;
      iVar16 = (int)uVar20;
joined_r0x00018088eb2c:
      if (iVar16 != 0) {
        return uVar20;
      }
LAB_18088eb60:
      if ((((local_760 == 0) || (local_77c < local_760)) &&
          ((DAT_180d38720 == 0 || (local_77c < DAT_180d38720)))) &&
         ((local_77c < DAT_180d38f20 && (local_77c < DAT_180d38b20)))) {
        local_7b8 = (undefined8 *)0x0;
        uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_798,1,4);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        uVar20 = FUN_180843af0(*(undefined8 *)(param_1 + 0x170),local_790);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        cVar14 = (char)local_798;
        if (cVar14 == 'C') {
          if (((local_798._1_1_ != 'H') || (local_798._2_1_ != 'F')) ||
             (iVar16 = iVar18, iVar19 = iVar18, local_798._3_1_ != 'X')) goto LAB_18088f3fb;
          do {
            if ((iVar16 < (int)local_790[0]) &&
               (uVar20 = FUN_180843af0(*(undefined8 *)(param_1 + 0x170),
                                       param_1 + ((longlong)iVar19 + 0x1174) * 4), (int)uVar20 != 0)
               ) {
              return uVar20;
            }
            iVar16 = iVar16 + 4;
            iVar19 = iVar19 + 1;
          } while (iVar16 < 0x100);
          goto LAB_18088eb60;
        }
        if (cVar14 == 'E') {
          if (((local_798._1_1_ != 'Q') || (local_798._2_1_ != 'F')) || (local_798._3_1_ != 'X'))
          goto LAB_18088f3fb;
          uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_790[0],1);
          iVar16 = (int)uVar20;
          goto joined_r0x00018088eb2c;
        }
        if (((cVar14 == 'F') && (local_798._1_1_ == 'X')) &&
           (('/' < local_798._2_1_ && ('/' < local_798._3_1_)))) {
          iVar16 = (int)local_798._3_1_ + local_798._2_1_ * 10;
          if ((0x31 < iVar16 + -0x210) || (local_790[0] < 0x84)) goto LAB_18088f3d1;
          local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
          puVar21 = (undefined8 *)
                    FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_790[0],
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                  ,0x111a);
          if (puVar21 == (undefined8 *)0x0) {
            return 0x1f;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),puVar21,1,local_790[0]);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          iVar19 = *(int *)(puVar21 + 0x10);
          iVar17 = FUN_180845a00(puVar21 + 8,&DAT_180a5e954,4);
          if ((iVar17 == 0) && (iVar19 == 0x18)) {
            lVar43 = (longlong)iVar16;
            lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
            if (lVar29 == 0) {
              local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
              lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2d8,
                                     "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                     ,0x112f);
              *(longlong *)(param_1 + 0x33c0 + lVar43 * 8) = lVar29;
              if (lVar29 == 0) {
                return 0x26;
              }
            }
            FUN_18082c5d0(lVar29);
            lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
            uVar26 = puVar21[1];
            *(undefined8 *)(lVar29 + 600) = *puVar21;
            *(undefined8 *)(lVar29 + 0x260) = uVar26;
            uVar26 = puVar21[3];
            *(undefined8 *)(lVar29 + 0x268) = puVar21[2];
            *(undefined8 *)(lVar29 + 0x270) = uVar26;
            uVar26 = puVar21[5];
            *(undefined8 *)(lVar29 + 0x278) = puVar21[4];
            *(undefined8 *)(lVar29 + 0x280) = uVar26;
            uVar26 = puVar21[7];
            *(undefined8 *)(lVar29 + 0x288) = puVar21[6];
            *(undefined8 *)(lVar29 + 0x290) = uVar26;
            uVar26 = puVar21[9];
            *(undefined8 *)(lVar29 + 0x298) = puVar21[8];
            *(undefined8 *)(lVar29 + 0x2a0) = uVar26;
            uVar26 = puVar21[0xb];
            *(undefined8 *)(lVar29 + 0x2a8) = puVar21[10];
            *(undefined8 *)(lVar29 + 0x2b0) = uVar26;
            uVar6 = *(undefined4 *)((longlong)puVar21 + 100);
            uVar7 = *(undefined4 *)(puVar21 + 0xd);
            uVar8 = *(undefined4 *)((longlong)puVar21 + 0x6c);
            *(undefined4 *)(lVar29 + 0x2b8) = *(undefined4 *)(puVar21 + 0xc);
            *(undefined4 *)(lVar29 + 700) = uVar6;
            *(undefined4 *)(lVar29 + 0x2c0) = uVar7;
            *(undefined4 *)(lVar29 + 0x2c4) = uVar8;
            uVar6 = *(undefined4 *)((longlong)puVar21 + 0x74);
            uVar7 = *(undefined4 *)(puVar21 + 0xf);
            uVar8 = *(undefined4 *)((longlong)puVar21 + 0x7c);
            *(undefined4 *)(lVar29 + 0x2c8) = *(undefined4 *)(puVar21 + 0xe);
            *(undefined4 *)(lVar29 + 0x2cc) = uVar6;
            *(undefined4 *)(lVar29 + 0x2d0) = uVar7;
            *(undefined4 *)(lVar29 + 0x2d4) = uVar8;
            if (0x17 < (ulonglong)local_790[0] - 0x84) {
              local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
              puVar32 = (undefined4 *)
                        FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                      ,0x1146);
              if (puVar32 == (undefined4 *)0x0) {
                return 0x26;
              }
              uVar6 = *(undefined4 *)(puVar21 + 0x11);
              uVar7 = *(undefined4 *)((longlong)puVar21 + 0x8c);
              uVar8 = *(undefined4 *)(puVar21 + 0x12);
              *puVar32 = *(undefined4 *)((longlong)puVar21 + 0x84);
              puVar32[1] = uVar6;
              puVar32[2] = uVar7;
              puVar32[3] = uVar8;
              *(undefined8 *)(puVar32 + 4) = *(undefined8 *)((longlong)puVar21 + 0x94);
              *(undefined4 *)(*(longlong *)(param_1 + 0x33c0 + lVar43 * 8) + 0x30) = 0x3f800000;
              uVar20 = fmod_mixer_unit_create(*(undefined8 *)(param_1 + 0x20),0x11,&local_788);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              LOCK();
              local_788[0x19] = local_788[0x19] | 0x100;
              UNLOCK();
              lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
              *(int **)(lVar29 + 0x60) = local_788;
              *(int **)(lVar29 + 0x68) = local_788;
              *(undefined8 *)(lVar29 + 0x70) = 0;
              uVar20 = FUN_18083c670(local_788,0,(float)puVar32[1] * fVar11);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              uVar20 = FUN_18083c670(local_788,1,(float)puVar32[2] * fVar11);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              uVar20 = FUN_18083c670(local_788,2,(float)puVar32[3] * fVar13);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              uVar20 = FUN_18083c670(local_788,3,(float)puVar32[4] * fVar13);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              uVar20 = FUN_18083c670(local_788,4,puVar32[5]);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              uVar26 = 0x1172;
LAB_18088f176:
              local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar32,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",
                            uVar26);
            }
          }
          else {
            iVar17 = FUN_180845a00(puVar21 + 8,"Flanger",7);
            if ((iVar17 == 0) && (iVar19 == 0x20)) {
              lVar43 = (longlong)iVar16;
              lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
              if (lVar29 == 0) {
                local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
                lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2d8,
                                       "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                       ,0x117a);
                *(longlong *)(param_1 + 0x33c0 + lVar43 * 8) = lVar29;
                if (lVar29 == 0) {
                  return 0x26;
                }
              }
              FUN_18082c5d0(lVar29);
              lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
              uVar26 = puVar21[1];
              *(undefined8 *)(lVar29 + 600) = *puVar21;
              *(undefined8 *)(lVar29 + 0x260) = uVar26;
              uVar26 = puVar21[3];
              *(undefined8 *)(lVar29 + 0x268) = puVar21[2];
              *(undefined8 *)(lVar29 + 0x270) = uVar26;
              uVar26 = puVar21[5];
              *(undefined8 *)(lVar29 + 0x278) = puVar21[4];
              *(undefined8 *)(lVar29 + 0x280) = uVar26;
              uVar26 = puVar21[7];
              *(undefined8 *)(lVar29 + 0x288) = puVar21[6];
              *(undefined8 *)(lVar29 + 0x290) = uVar26;
              uVar26 = puVar21[9];
              *(undefined8 *)(lVar29 + 0x298) = puVar21[8];
              *(undefined8 *)(lVar29 + 0x2a0) = uVar26;
              uVar26 = puVar21[0xb];
              *(undefined8 *)(lVar29 + 0x2a8) = puVar21[10];
              *(undefined8 *)(lVar29 + 0x2b0) = uVar26;
              uVar6 = *(undefined4 *)((longlong)puVar21 + 100);
              uVar7 = *(undefined4 *)(puVar21 + 0xd);
              uVar8 = *(undefined4 *)((longlong)puVar21 + 0x6c);
              *(undefined4 *)(lVar29 + 0x2b8) = *(undefined4 *)(puVar21 + 0xc);
              *(undefined4 *)(lVar29 + 700) = uVar6;
              *(undefined4 *)(lVar29 + 0x2c0) = uVar7;
              *(undefined4 *)(lVar29 + 0x2c4) = uVar8;
              uVar6 = *(undefined4 *)((longlong)puVar21 + 0x74);
              uVar7 = *(undefined4 *)(puVar21 + 0xf);
              uVar8 = *(undefined4 *)((longlong)puVar21 + 0x7c);
              *(undefined4 *)(lVar29 + 0x2c8) = *(undefined4 *)(puVar21 + 0xe);
              *(undefined4 *)(lVar29 + 0x2cc) = uVar6;
              *(undefined4 *)(lVar29 + 0x2d0) = uVar7;
              *(undefined4 *)(lVar29 + 0x2d4) = uVar8;
              if (0x1f < (ulonglong)local_790[0] - 0x84) {
                local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
                puVar32 = (undefined4 *)
                          FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                        ,0x1191);
                if (puVar32 == (undefined4 *)0x0) {
                  return 0x26;
                }
                uVar6 = *(undefined4 *)(puVar21 + 0x11);
                uVar7 = *(undefined4 *)((longlong)puVar21 + 0x8c);
                uVar8 = *(undefined4 *)(puVar21 + 0x12);
                *puVar32 = *(undefined4 *)((longlong)puVar21 + 0x84);
                puVar32[1] = uVar6;
                puVar32[2] = uVar7;
                puVar32[3] = uVar8;
                uVar6 = *(undefined4 *)(puVar21 + 0x13);
                uVar7 = *(undefined4 *)((longlong)puVar21 + 0x9c);
                uVar8 = *(undefined4 *)(puVar21 + 0x14);
                puVar32[4] = *(undefined4 *)((longlong)puVar21 + 0x94);
                puVar32[5] = uVar6;
                puVar32[6] = uVar7;
                puVar32[7] = uVar8;
                *(undefined4 *)(*(longlong *)(param_1 + 0x33c0 + lVar43 * 8) + 0x30) = 0x3f800000;
                uVar20 = fmod_mixer_unit_create(*(undefined8 *)(param_1 + 0x20),8,&local_750);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                LOCK();
                puVar1 = (uint *)(CONCAT44(uStack_74c,local_750) + 100);
                *puVar1 = *puVar1 | 0x100;
                UNLOCK();
                lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
                *(ulonglong *)(lVar29 + 0x60) = CONCAT44(uStack_74c,local_750);
                *(ulonglong *)(lVar29 + 0x68) = CONCAT44(uStack_74c,local_750);
                *(undefined8 *)(lVar29 + 0x70) = 0;
                uVar20 = FUN_18083c670(CONCAT44(uStack_74c,local_750),0,(float)puVar32[1] * fVar11);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                uVar20 = FUN_18083c670(CONCAT44(uStack_74c,local_750),1,
                                       (float)puVar32[7] * (float)puVar32[4] * fVar9);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                uVar20 = FUN_18083c670(CONCAT44(uStack_74c,local_750),2,(float)puVar32[3] * fVar10);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                uVar26 = 0x11b8;
                goto LAB_18088f176;
              }
            }
            else {
              iVar17 = FUN_180845a00(puVar21 + 8,"Chorus",6);
              if ((iVar17 == 0) && (iVar19 == 0x20)) {
                lVar43 = (longlong)iVar16;
                lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
                if (lVar29 == 0) {
                  local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
                  lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2d8,
                                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                         ,0x11c0);
                  *(longlong *)(param_1 + 0x33c0 + lVar43 * 8) = lVar29;
                  if (lVar29 == 0) {
                    return 0x26;
                  }
                }
                FUN_18082c5d0(lVar29);
                lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
                uVar26 = puVar21[1];
                *(undefined8 *)(lVar29 + 600) = *puVar21;
                *(undefined8 *)(lVar29 + 0x260) = uVar26;
                uVar26 = puVar21[3];
                *(undefined8 *)(lVar29 + 0x268) = puVar21[2];
                *(undefined8 *)(lVar29 + 0x270) = uVar26;
                uVar26 = puVar21[5];
                *(undefined8 *)(lVar29 + 0x278) = puVar21[4];
                *(undefined8 *)(lVar29 + 0x280) = uVar26;
                uVar26 = puVar21[7];
                *(undefined8 *)(lVar29 + 0x288) = puVar21[6];
                *(undefined8 *)(lVar29 + 0x290) = uVar26;
                uVar26 = puVar21[9];
                *(undefined8 *)(lVar29 + 0x298) = puVar21[8];
                *(undefined8 *)(lVar29 + 0x2a0) = uVar26;
                uVar26 = puVar21[0xb];
                *(undefined8 *)(lVar29 + 0x2a8) = puVar21[10];
                *(undefined8 *)(lVar29 + 0x2b0) = uVar26;
                uVar6 = *(undefined4 *)((longlong)puVar21 + 100);
                uVar7 = *(undefined4 *)(puVar21 + 0xd);
                uVar8 = *(undefined4 *)((longlong)puVar21 + 0x6c);
                *(undefined4 *)(lVar29 + 0x2b8) = *(undefined4 *)(puVar21 + 0xc);
                *(undefined4 *)(lVar29 + 700) = uVar6;
                *(undefined4 *)(lVar29 + 0x2c0) = uVar7;
                *(undefined4 *)(lVar29 + 0x2c4) = uVar8;
                uVar6 = *(undefined4 *)((longlong)puVar21 + 0x74);
                uVar7 = *(undefined4 *)(puVar21 + 0xf);
                uVar8 = *(undefined4 *)((longlong)puVar21 + 0x7c);
                *(undefined4 *)(lVar29 + 0x2c8) = *(undefined4 *)(puVar21 + 0xe);
                *(undefined4 *)(lVar29 + 0x2cc) = uVar6;
                *(undefined4 *)(lVar29 + 0x2d0) = uVar7;
                *(undefined4 *)(lVar29 + 0x2d4) = uVar8;
                if (0x1f < (ulonglong)local_790[0] - 0x84) {
                  local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
                  puVar32 = (undefined4 *)
                            FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                          ,0x11d7);
                  if (puVar32 == (undefined4 *)0x0) {
                    return 0x26;
                  }
                  uVar6 = *(undefined4 *)(puVar21 + 0x11);
                  uVar7 = *(undefined4 *)((longlong)puVar21 + 0x8c);
                  uVar8 = *(undefined4 *)(puVar21 + 0x12);
                  *puVar32 = *(undefined4 *)((longlong)puVar21 + 0x84);
                  puVar32[1] = uVar6;
                  puVar32[2] = uVar7;
                  puVar32[3] = uVar8;
                  uVar6 = *(undefined4 *)(puVar21 + 0x13);
                  uVar7 = *(undefined4 *)((longlong)puVar21 + 0x9c);
                  uVar8 = *(undefined4 *)(puVar21 + 0x14);
                  puVar32[4] = *(undefined4 *)((longlong)puVar21 + 0x94);
                  puVar32[5] = uVar6;
                  puVar32[6] = uVar7;
                  puVar32[7] = uVar8;
                  *(undefined4 *)(*(longlong *)(param_1 + 0x33c0 + lVar43 * 8) + 0x30) = 0x3f800000;
                  uVar20 = fmod_mixer_unit_create(*(undefined8 *)(param_1 + 0x20),0xe,&local_778);
                  if ((int)uVar20 != 0) {
                    return uVar20;
                  }
                  LOCK();
                  puVar1 = (uint *)(CONCAT44(uStack_774,local_778) + 100);
                  *puVar1 = *puVar1 | 0x100;
                  UNLOCK();
                  lVar29 = *(longlong *)(param_1 + 0x33c0 + lVar43 * 8);
                  *(ulonglong *)(lVar29 + 0x60) = CONCAT44(uStack_774,local_778);
                  *(ulonglong *)(lVar29 + 0x68) = CONCAT44(uStack_774,local_778);
                  *(undefined8 *)(lVar29 + 0x70) = 0;
                  fVar45 = (float)puVar32[1] * fVar12;
                  if (fVar11 <= (float)puVar32[1] * fVar12) {
                    fVar45 = fVar11;
                  }
                  uVar20 = FUN_18083c670(CONCAT44(uStack_774,local_778),0,fVar45);
                  if ((int)uVar20 != 0) {
                    return uVar20;
                  }
                  uVar20 = FUN_18083c670(CONCAT44(uStack_774,local_778),2,(float)puVar32[2] * fVar11
                                        );
                  if ((int)uVar20 != 0) {
                    return uVar20;
                  }
                  uVar20 = FUN_18083c670(CONCAT44(uStack_774,local_778),1,(float)puVar32[3] * fVar10
                                        );
                  if ((int)uVar20 != 0) {
                    return uVar20;
                  }
                  uVar26 = 0x11ff;
                  goto LAB_18088f176;
                }
              }
            }
          }
          local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar21,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0x1203);
          goto LAB_18088eb60;
        }
      }
LAB_18088f3fb:
      if (local_75c != 0) {
        uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_760,0);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
        pcVar35 = (char *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_75c + 1,
                                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                        ,0x1217);
        if (pcVar35 == (char *)0x0) {
          return 0x26;
        }
        local_7b8 = (undefined8 *)0x0;
        uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),pcVar35,local_75c,1);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        pcVar22 = pcVar35;
        iVar16 = iVar18;
        if (0 < local_75c) {
          do {
            if (*pcVar22 == '\r') {
              *pcVar22 = '\n';
            }
            iVar16 = iVar16 + 1;
            pcVar22 = pcVar22 + 1;
          } while (iVar16 < local_75c);
        }
        local_7a8 = (undefined4 *)((ulonglong)local_7a8 & 0xffffffffffffff00);
        local_7b0 = (undefined4 *)CONCAT44(local_7b0._4_4_,3);
        local_7b8 = (undefined8 *)CONCAT44(local_7b8._4_4_,local_75c);
        uVar20 = fmod_codec_close(param_1,9,"Song message",pcVar35);
        if ((int)uVar20 != 0) {
          return uVar20;
        }
        local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),pcVar35,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0x122b);
      }
      if (0 < *(int *)(param_1 + 0x3c8)) {
        plVar41 = (longlong *)(param_1 + 0x3d0);
        iVar16 = iVar18;
        do {
          local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
          plVar23 = (longlong *)
                    FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x130,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                  ,0x1233);
          if (plVar23 == (longlong *)0x0) {
            *plVar41 = 0;
            return 0x26;
          }
          plVar36 = plVar23 + 1;
          iVar16 = iVar16 + 1;
          plVar23[3] = 0;
          plVar23[2] = (longlong)plVar36;
          *plVar36 = (longlong)plVar36;
          *plVar41 = (longlong)plVar23;
          plVar41 = plVar41 + 1;
          *plVar23 = param_1;
        } while (iVar16 < *(int *)(param_1 + 0x3c8));
      }
      local_7a8 = (undefined4 *)((ulonglong)local_7a8 & 0xffffffffffffff00);
      local_7b0 = (undefined4 *)CONCAT44(local_7b0._4_4_,1);
      local_7b8._0_4_ = 4;
      uVar20 = fmod_codec_close(param_1,9,"Number of channels",param_1 + 0x3c8);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      uVar20 = 0;
      local_7b8 = (undefined8 *)((ulonglong)local_7b8._4_4_ << 0x20);
      lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                             *(int *)(param_1 + 0x8f8) * 0x618,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",
                             0x1245);
      *(longlong *)(param_1 + 0x900) = lVar29;
      if (lVar29 == 0) {
        return 0x26;
      }
      if (0 < *(int *)(param_1 + 0x8f8)) {
        puVar32 = &DAT_180d38720;
        uVar33 = uVar20;
        do {
          uVar28 = 0;
          lVar29 = *(longlong *)(param_1 + 0x900) + uVar20;
          uVar24 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),*puVar32,0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar24 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_698,1,4);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          iVar16 = FUN_180845a00(local_698,&DAT_180a5e994,4);
          if (iVar16 != 0) {
            return 0x13;
          }
          uVar24 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0xc,1);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x510);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x511);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x512);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x50c);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x513);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x514);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x50e);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x50f);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x515);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x516);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),2,1);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_180843a70(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x1c);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar24 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),lVar29,1,0x1a);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_180843ab0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x608);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          local_758 = local_758 & 0xff;
          if ((*(byte *)(lVar29 + 0x608) & 0x80) != 0) {
            local_758 = 1;
          }
          uVar24 = FUN_180843ab0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x60c);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x610);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),2,1);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar24 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x517,1,0xf0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          *(undefined1 *)(lVar29 + 0x400) = 0;
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),&local_794);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          if ((local_794 & 1) != 0) {
            *(byte *)(lVar29 + 0x400) = *(byte *)(lVar29 + 0x400) | 1;
          }
          if ((local_794 & 2) != 0) {
            *(byte *)(lVar29 + 0x400) = *(byte *)(lVar29 + 0x400) | 4;
          }
          if ((local_794 & 4) != 0) {
            *(byte *)(lVar29 + 0x400) = *(byte *)(lVar29 + 0x400) | 2;
          }
          if ((local_794 & 8) != 0) {
            *(byte *)(lVar29 + 0x400) = *(byte *)(lVar29 + 0x400) | 8;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x401);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x453);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x454);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x455);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar25 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x456);
          uVar24 = uVar28;
          if ((int)uVar25 != 0) {
            return uVar25;
          }
          do {
            uVar25 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),
                                   lVar29 + (longlong)(int)uVar28 * 3 + 0x402);
            if ((int)uVar25 != 0) {
              return uVar25;
            }
            uVar25 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),local_770);
            if ((int)uVar25 != 0) {
              return uVar25;
            }
            uVar37 = (int)uVar28 + 1;
            uVar28 = (ulonglong)uVar37;
            *(undefined2 *)(lVar29 + 0x403 + uVar24) = (undefined2)local_770[0];
            uVar24 = uVar24 + 3;
          } while ((int)uVar37 < 0x19);
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          if (*(byte *)(lVar29 + 0x401) < 2) {
            *(undefined1 *)(lVar29 + 0x400) = 0;
          }
          *(undefined1 *)(lVar29 + 0x457) = 0;
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),&local_794);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          if ((local_794 & 1) != 0) {
            *(byte *)(lVar29 + 0x457) = *(byte *)(lVar29 + 0x457) | 1;
          }
          if ((local_794 & 2) != 0) {
            *(byte *)(lVar29 + 0x457) = *(byte *)(lVar29 + 0x457) | 4;
          }
          if ((local_794 & 4) != 0) {
            *(byte *)(lVar29 + 0x457) = *(byte *)(lVar29 + 0x457) | 2;
          }
          if ((local_794 & 8) != 0) {
            *(byte *)(lVar29 + 0x457) = *(byte *)(lVar29 + 0x457) | 8;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x458);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x4ab);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x4ac);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x4ad);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x4ae);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          iVar16 = 0;
          lVar43 = 0;
          do {
            uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),
                                   lVar29 + (longlong)iVar16 * 3 + 0x45a);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            uVar24 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),local_790);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            iVar16 = iVar16 + 1;
            *(undefined2 *)(lVar29 + 0x45b + lVar43) = (undefined2)local_790[0];
            lVar43 = lVar43 + 3;
          } while (iVar16 < 0x19);
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          if (*(byte *)(lVar29 + 0x458) < 2) {
            *(undefined1 *)(lVar29 + 0x457) = 0;
          }
          *(undefined1 *)(lVar29 + 0x4af) = 0;
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),&local_794);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          if ((local_794 & 1) != 0) {
            *(byte *)(lVar29 + 0x4af) = *(byte *)(lVar29 + 0x4af) | 1;
          }
          if ((local_794 & 2) != 0) {
            *(byte *)(lVar29 + 0x4af) = *(byte *)(lVar29 + 0x4af) | 4;
          }
          if ((local_794 & 4) != 0) {
            *(byte *)(lVar29 + 0x4af) = *(byte *)(lVar29 + 0x4af) | 2;
          }
          if ((local_794 & 8) != 0) {
            *(byte *)(lVar29 + 0x4af) = *(byte *)(lVar29 + 0x4af) | 8;
          }
          if ((char)local_794 < '\0') {
            *(byte *)(lVar29 + 0x4af) = *(byte *)(lVar29 + 0x4af) | 0x10;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x4b0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x503);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x504);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x505);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),lVar29 + 0x506);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          iVar16 = 0;
          lVar43 = 0;
          do {
            uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),
                                   lVar29 + (longlong)iVar16 * 3 + 0x4b2);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            uVar24 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),&local_798);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            iVar16 = iVar16 + 1;
            *(undefined2 *)(lVar29 + 0x4b3 + lVar43) = (undefined2)local_798;
            lVar43 = lVar43 + 3;
          } while (iVar16 < 0x19);
          uVar24 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          if (*(byte *)(lVar29 + 0x4b0) < 2) {
            *(undefined1 *)(lVar29 + 0x4af) = 0;
          }
          uVar37 = (int)uVar33 + 1;
          uVar33 = (ulonglong)uVar37;
          puVar32 = local_768 + 1;
          uVar20 = uVar20 + 0x618;
          local_768 = puVar32;
        } while ((int)uVar37 < *(int *)(param_1 + 0x8f8));
      }
      plVar41 = (longlong *)&DAT_180d38f20;
      *(undefined8 *)(param_1 + 0x848) = 0;
      if (*(int *)(param_1 + 0x8fc) != 0) {
        local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
        lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                               *(int *)(param_1 + 0x8fc) * 8,
                               "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",
                               0x1349);
        *(longlong *)(param_1 + 0x848) = lVar29;
        if (lVar29 == 0) {
          return 0x26;
        }
      }
      if (0 < *(int *)(param_1 + 0x8fc)) {
        local_768 = (undefined4 *)0x0;
        iVar15 = iVar18;
        do {
          *(longlong *)((longlong)local_768 + *(longlong *)(param_1 + 0x848)) =
               (longlong)iVar15 * 0x38 + 0xc20 + param_1;
          puVar21 = *(undefined8 **)((longlong)local_768 + *(longlong *)(param_1 + 0x848));
          uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),(int)*plVar41,0);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_698,1,4);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          iVar18 = FUN_180845a00(local_698,&DAT_180a5e99c,4);
          if (iVar18 != 0) {
            return 0x13;
          }
          uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0xc,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),0);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0x25);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0x24);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          bVar2 = *(byte *)((longlong)puVar21 + 0x24);
          uVar37 = (uint)((bVar2 & 2) != 0);
          iVar18 = uVar37 + 1;
          local_778 = ((bVar2 & 4) != 0) + 1;
          if ((bVar2 & 0x10) == 0) {
            uVar42 = 9;
          }
          else {
            uVar42 = 0xc;
            if ((bVar2 & 0x40) == 0) {
              uVar42 = 10;
            }
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0xc);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_6b8,1,0x1a);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          FUN_1808456e0(&local_598,0x100,"Sample name %d",iVar15);
          local_7a8 = (undefined4 *)((ulonglong)local_7a8 & 0xffffffffffffff00);
          local_7b0 = (undefined4 *)CONCAT44(local_7b0._4_4_,3);
          local_7b8 = (undefined8 *)CONCAT44(local_7b8._4_4_,0x1a);
          uVar20 = fmod_codec_close(param_1,9,&local_598,local_6b8);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),local_198 + iVar15);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0xd);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_798,4,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),puVar21 + 2,4,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0x14,4,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),puVar21 + 1,4,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),puVar21 + 5,4,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0x2c,4,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          local_7b8 = (undefined8 *)0x0;
          uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d39320 + iVar15,4,1);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),puVar21 + 6);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0x31);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170),(longlong)puVar21 + 0x33);
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          uVar20 = FUN_1808439f0(*(undefined8 *)(param_1 + 0x170));
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          iVar19 = *(int *)((longlong)puVar21 + 0x14) - *(int *)(puVar21 + 2);
          iVar16 = *(int *)(puVar21 + 1);
          *(int *)((longlong)puVar21 + 0x14) = iVar19;
          if (iVar16 == 0) {
            *(undefined4 *)(puVar21 + 1) = 0x20ab;
            iVar16 = 0x20ab;
          }
          if ((iVar19 == 0) || ((uVar42 & 1) != 0)) {
            *(undefined4 *)(puVar21 + 2) = 0;
            uVar42 = uVar42 & 0xfffffff9 | 1;
            *(uint *)((longlong)puVar21 + 0x14) = local_798;
          }
          if (local_798 != 0) {
            if (uVar37 == 0) {
              lVar29 = 8;
LAB_1808901b1:
              uVar37 = (uint)((ulonglong)local_798 * lVar29 >> 3);
            }
            else {
              if (uVar37 == 1) {
                lVar29 = 0x10;
                goto LAB_1808901b1;
              }
              if (uVar37 == 2) {
                lVar29 = 0x18;
                goto LAB_1808901b1;
              }
              if ((iVar18 == 4) || (uVar37 = local_798, iVar18 == 5)) {
                lVar29 = 0x20;
                goto LAB_1808901b1;
              }
            }
            local_590 = 0;
            memset(local_580,0,200);
            local_594 = uVar37 * local_778;
            local_598 = 0xe0;
            local_58c = local_778;
            local_7b8 = puVar21;
            local_588 = iVar16;
            local_584 = iVar18;
            uVar20 = fmod_systemi_start(*(undefined8 *)(param_1 + 0x20),0,uVar42 | 0x400,&local_598);
            if ((int)uVar20 != 0) {
              return uVar20;
            }
            if ((uVar42 & 6) != 0) {
              local_7b8 = (undefined8 *)CONCAT44(local_7b8._4_4_,2);
              uVar20 = (**(code **)(*(longlong *)*puVar21 + 0x138))
                                 ((longlong *)*puVar21,*(int *)(puVar21 + 2),2,
                                  *(int *)((longlong)puVar21 + 0x14) + -1 + *(int *)(puVar21 + 2));
              if ((int)uVar20 != 0) {
                return uVar20;
              }
            }
          }
          iVar15 = iVar15 + 1;
          local_768 = local_768 + 2;
          plVar41 = (longlong *)((longlong)local_748 + 4);
          local_748 = plVar41;
        } while (iVar15 < *(int *)(param_1 + 0x8fc));
      }
      uVar20 = 0;
      (&DAT_180d39320)[iVar15] = local_724;
      *(undefined4 *)(param_1 + 0x8f0) = 0;
      if (0 < (int)*(uint *)(param_1 + 0x8ec)) {
        pbVar30 = (byte *)(param_1 + 0x290);
        uVar33 = (ulonglong)*(uint *)(param_1 + 0x8ec);
        do {
          bVar2 = *pbVar30;
          if ((bVar2 < 0xfe) && (*(int *)(param_1 + 0x8f0) <= (int)(uint)bVar2)) {
            *(uint *)(param_1 + 0x8f0) = bVar2 + 1;
          }
          pbVar30 = pbVar30 + 1;
          uVar33 = uVar33 - 1;
        } while (uVar33 != 0);
      }
      local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
      uVar37 = *(uint *)(param_1 + 0x8f0);
      if ((int)*(uint *)(param_1 + 0x8f0) <= (int)(uint)local_780[0]) {
        uVar37 = (uint)local_780[0];
      }
      *(uint *)(param_1 + 0x8f4) = uVar37;
      lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar37 << 4,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",
                             0x1411);
      *(longlong *)(param_1 + 0x278) = lVar29;
      if (lVar29 == 0) {
        return 0x26;
      }
      if (local_780[0] != 0) {
        piVar44 = (int *)&DAT_180d38b20;
        uVar33 = uVar20;
        do {
          lVar29 = *(longlong *)(param_1 + 0x278);
          if (*piVar44 == 0) {
            *(undefined4 *)(uVar20 + lVar29) = 0x40;
            local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
            lVar43 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                   ,0x142f);
            *(longlong *)(uVar20 + 8 + lVar29) = lVar43;
            if (lVar43 == 0) {
              return 0x26;
            }
          }
          else {
            uVar24 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),*piVar44,0);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            uVar24 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),&local_794);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            uVar24 = FUN_180843d90(*(undefined8 *)(param_1 + 0x170),&local_798);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            uVar24 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),4,1);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            *(uint *)(uVar20 + lVar29) = local_798 & 0xffff;
            local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
            uVar26 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),(undefined2)local_794,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                   ,0x144c);
            *(undefined8 *)(uVar20 + 8 + lVar29) = uVar26;
            local_7b8 = (undefined8 *)0x0;
            uVar24 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),uVar26,1,(undefined2)local_794);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
          }
          uVar37 = (int)uVar33 + 1;
          uVar33 = (ulonglong)uVar37;
          uVar20 = uVar20 + 0x10;
          piVar44 = piVar44 + 1;
        } while ((int)uVar37 < (int)(uint)local_780[0]);
      }
      uVar37 = (uint)local_780[0];
      if ((int)uVar37 < *(int *)(param_1 + 0x8f0)) {
        lVar29 = (ulonglong)uVar37 << 4;
        do {
          lVar43 = *(longlong *)(param_1 + 0x278);
          local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
          *(undefined4 *)(lVar29 + lVar43) = 0x40;
          lVar27 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",
                                 0x14bf);
          *(longlong *)(lVar29 + 8 + lVar43) = lVar27;
          if (lVar27 == 0) {
            return 0x26;
          }
          uVar37 = uVar37 + 1;
          lVar29 = lVar29 + 0x10;
        } while ((int)uVar37 < *(int *)(param_1 + 0x8f0));
      }
      local_770[0] = 0;
      if (0 < *(int *)(param_1 + 0x8fc)) {
        pbVar30 = local_198;
        local_768 = (undefined4 *)0x0;
        piVar44 = &DAT_180d39320;
        do {
          puVar32 = local_768;
          iVar15 = local_770[0];
          plVar41 = *(longlong **)(*(longlong *)(param_1 + 0x848) + (longlong)local_768);
          local_790[0] = 0;
          local_748 = plVar41;
          local_710 = pbVar30;
          if (*piVar44 < piVar44[1]) {
            local_790[0] = piVar44[1] - *piVar44;
LAB_180890581:
            if (*plVar41 != 0) {
              iVar18 = 0;
              plVar23 = (longlong *)
                        **(undefined8 **)((longlong)puVar32 + *(longlong *)(param_1 + 0x848));
              (**(code **)(*plVar23 + 0x98))(plVar23,&local_794,4);
              local_7b8 = (undefined8 *)0x0;
              (**(code **)(*(longlong *)*plVar41 + 0xa0))((longlong *)*plVar41,0,&local_778,0);
              bVar2 = *pbVar30;
              if (((*(byte *)((longlong)plVar41 + 0x24) & 8) != 0) &&
                 ((local_720 < 0x215 || (iVar18 = 0xd7, (bVar2 & 4) == 0)))) {
                iVar18 = 0xd6;
              }
              uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),*piVar44,0);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              local_7a8 = &local_750;
              local_7b0 = &local_798;
              local_7b8 = (undefined8 *)local_708;
              uVar20 = (**(code **)(*(longlong *)*plVar41 + 0x28))
                                 ((longlong *)*plVar41,0,local_794,&local_788);
              if ((int)uVar20 != 0) {
                return uVar20;
              }
              if ((local_788 != (int *)0x0) && (local_798 != 0)) {
                if ((iVar18 == 0) && ((bVar2 & 1) != 0)) {
                  if (local_778 == 2) {
                    iVar18 = 0;
                    if (*(int *)(*plVar41 + 0x68) == 1) {
                      local_7b8 = (undefined8 *)0x0;
                      uVar37 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_788,2,
                                             local_798 >> 1);
                    }
                    else {
                      uVar42 = local_798 >> 2;
                      uVar37 = 0;
                      if (local_798 >> 2 != 0) {
                        do {
                          local_7b8 = (undefined8 *)0x0;
                          uVar39 = uVar42;
                          if (0x200 < uVar42) {
                            uVar39 = 0x200;
                          }
                          uVar37 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_598,2,
                                                 uVar39);
                          if (uVar39 != 0) {
                            puVar40 = &local_598;
                            uVar38 = 0;
                            do {
                              uVar4 = *(undefined2 *)puVar40;
                              iVar15 = uVar38 + iVar18;
                              uVar38 = uVar38 + 1;
                              puVar40 = (undefined4 *)((longlong)puVar40 + 2);
                              *(undefined2 *)
                               ((longlong)local_788 + (ulonglong)(uint)(iVar15 * 2) * 2) = uVar4;
                            } while (uVar38 < uVar39);
                          }
                          iVar18 = iVar18 + uVar39;
                          uVar42 = uVar42 - uVar39;
                          plVar41 = local_748;
                          iVar15 = local_770[0];
                        } while (uVar42 != 0);
                      }
                      iVar18 = 0;
                      uVar42 = local_798 >> 2;
                      if (local_798 >> 2 != 0) {
                        do {
                          local_7b8 = (undefined8 *)0x0;
                          uVar39 = uVar42;
                          if (0x200 < uVar42) {
                            uVar39 = 0x200;
                          }
                          uVar37 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_598,2,
                                                 uVar39);
                          if (uVar39 != 0) {
                            puVar40 = &local_598;
                            uVar38 = 0;
                            do {
                              uVar4 = *(undefined2 *)puVar40;
                              iVar15 = uVar38 + iVar18;
                              uVar38 = uVar38 + 1;
                              puVar40 = (undefined4 *)((longlong)puVar40 + 2);
                              *(undefined2 *)((longlong)local_788 + (ulonglong)(iVar15 * 2 + 1) * 2)
                                   = uVar4;
                            } while (uVar38 < uVar39);
                          }
                          iVar18 = iVar18 + uVar39;
                          uVar42 = uVar42 - uVar39;
                          plVar41 = local_748;
                          iVar15 = local_770[0];
                        } while (uVar42 != 0);
                      }
                    }
                    if (uVar37 != 0) {
                      return (ulonglong)uVar37;
                    }
                  }
                  else if (*(int *)(*plVar41 + 0x68) == 1) {
                    local_7b8 = (undefined8 *)0x0;
                    uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_788,1,local_798);
                    if ((int)uVar20 != 0) {
                      return uVar20;
                    }
                  }
                  else {
                    iVar18 = 0;
                    for (uVar37 = local_798 >> 2; uVar37 != 0; uVar37 = uVar37 - uVar42) {
                      local_7b8 = (undefined8 *)0x0;
                      uVar42 = uVar37;
                      if (0x200 < uVar37) {
                        uVar42 = 0x200;
                      }
                      FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_598,1,uVar42);
                      uVar39 = 0;
                      if (uVar42 != 0) {
                        puVar32 = &local_598;
                        do {
                          uVar3 = *(undefined1 *)puVar32;
                          iVar15 = uVar39 + iVar18;
                          uVar39 = uVar39 + 1;
                          puVar32 = (undefined4 *)((longlong)puVar32 + 1);
                          *(undefined1 *)((ulonglong)(uint)(iVar15 * 2) + (longlong)local_788) =
                               uVar3;
                        } while (uVar39 < uVar42);
                      }
                      iVar18 = iVar18 + uVar42;
                      plVar41 = local_748;
                      iVar15 = local_770[0];
                      puVar32 = local_768;
                    }
                    iVar18 = 0;
                    uVar37 = local_798 >> 2;
                    if (local_798 >> 2 != 0) {
                      do {
                        local_7b8 = (undefined8 *)0x0;
                        uVar42 = uVar37;
                        if (0x200 < uVar37) {
                          uVar42 = 0x200;
                        }
                        FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_598,1,uVar42);
                        if (uVar42 != 0) {
                          puVar32 = &local_598;
                          uVar39 = 0;
                          do {
                            uVar3 = *(undefined1 *)puVar32;
                            iVar15 = uVar39 + iVar18;
                            uVar39 = uVar39 + 1;
                            puVar32 = (undefined4 *)((longlong)puVar32 + 1);
                            *(undefined1 *)((ulonglong)(iVar15 * 2 + 1) + (longlong)local_788) =
                                 uVar3;
                          } while (uVar39 < uVar42);
                        }
                        iVar18 = iVar18 + uVar42;
                        uVar37 = uVar37 - uVar42;
                        puVar32 = local_768;
                        plVar41 = local_748;
                        iVar15 = local_770[0];
                      } while (uVar37 != 0);
                    }
                  }
                }
                else {
                  if (local_740 < local_790[0]) {
                    if (local_730 != (undefined4 *)0x0) {
                      local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
                      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_730,
                                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                    ,0x1599);
                    }
                    local_7a8 = (undefined4 *)CONCAT71(local_7a8._1_7_,1);
                    local_7b0 = (undefined4 *)((ulonglong)local_7b0 & 0xffffffffffffff00);
                    local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
                    local_730 = (undefined4 *)
                                FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                              local_790[0],
                                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                              ,0x159c);
                    if (local_730 == (undefined4 *)0x0) {
                      return 0x26;
                    }
                    local_740 = local_790[0];
                  }
                  puVar40 = local_730;
                  iVar16 = 0;
                  memset(local_730,0,(ulonglong)local_740);
                  local_7b8 = (undefined8 *)0x0;
                  uVar20 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),puVar40,1,local_790[0]);
                  if ((int)uVar20 != 0) {
                    return uVar20;
                  }
                  lVar29 = *plVar41;
                  local_768 = puVar40;
                  if (local_778 == 1) {
                    if (0 < *(int *)(lVar29 + 0x68)) {
                      do {
                        local_7b0 = (undefined4 *)CONCAT44(local_7b0._4_4_,*(uint *)(lVar29 + 0x68))
                        ;
                        local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,iVar18 == 0xd7);
                        fmod_codec_it_release(param_1,&local_768,(longlong)iVar16 + (longlong)local_788,
                                      (ulonglong)local_794 / (ulonglong)*(uint *)(lVar29 + 0x68));
                        lVar29 = *plVar41;
                        iVar16 = iVar16 + 1;
                      } while (iVar16 < *(int *)(lVar29 + 0x68));
                    }
                  }
                  else if (0 < *(int *)(lVar29 + 0x68)) {
                    do {
                      local_7b0 = (undefined4 *)CONCAT44(local_7b0._4_4_,*(uint *)(lVar29 + 0x68));
                      local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,iVar18 == 0xd7);
                      fmod_codec_it_init(param_1,&local_768,(longlong)local_788 + (longlong)iVar16 * 2,
                                    (ulonglong)(local_794 >> 1) /
                                    (ulonglong)*(uint *)(lVar29 + 0x68));
                      lVar29 = *plVar41;
                      iVar16 = iVar16 + 1;
                    } while (iVar16 < *(int *)(lVar29 + 0x68));
                  }
                }
              }
              local_7b8 = (undefined8 *)CONCAT44(local_7b8._4_4_,local_750);
              uVar20 = (**(code **)(*(longlong *)*plVar41 + 0x30))((longlong *)*plVar41,local_788);
              pbVar30 = local_710;
              piVar44 = local_738;
              if ((int)uVar20 != 0) {
                return uVar20;
              }
            }
          }
          else if (*plVar41 != 0) {
            plVar23 = (longlong *)
                      **(undefined8 **)(*(longlong *)(param_1 + 0x848) + (longlong)local_768);
            (**(code **)(*plVar23 + 0x98))(plVar23,local_790);
            goto LAB_180890581;
          }
          local_770[0] = iVar15 + 1;
          local_768 = puVar32 + 2;
          pbVar30 = pbVar30 + 1;
          piVar44 = piVar44 + 1;
          local_738 = piVar44;
        } while (local_770[0] < *(int *)(param_1 + 0x8fc));
        local_710 = pbVar30;
        if (local_730 != (undefined4 *)0x0) {
          local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_730,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",0x15c4);
        }
      }
      piVar44 = local_718;
      if ((local_718 == (int *)0x0) || (local_718[5] == 0)) {
        *(undefined4 *)(*(longlong *)(param_1 + 8) + 8) = 5;
      }
      else {
        *(int *)(*(longlong *)(param_1 + 8) + 8) = local_718[5];
      }
      local_6f8 = 0;
      local_6e8 = 0;
      uStack_6e0 = 0;
      plVar41 = (longlong *)(param_1 + 0x46d0);
      local_6d8 = 0;
      uStack_6d0 = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xc) = 2;
      local_6c8 = 0;
      uStack_6c0 = 0;
      local_7b8._0_1_ = 1;
      **(longlong **)(param_1 + 8) = param_1 + 0x178;
      local_6f0 = "FMOD IT final mixdown unit";
      *(undefined4 *)(param_1 + 0x110) = 0;
      uVar20 = FUN_18081beb0(*(undefined8 *)(param_1 + 0x20),&local_6f8,0,plVar41);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      LOCK();
      *(uint *)(*plVar41 + 100) = *(uint *)(*plVar41 + 100) | 0x100;
      UNLOCK();
      FUN_18083bde0(*plVar41,0,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0xc),0);
      FUN_18083bd40(*plVar41,1,0);
      local_6f8 = 0;
      local_6e8 = 0;
      uStack_6e0 = 0;
      plVar23 = (longlong *)(param_1 + 0x280);
      local_6d8 = 0;
      uStack_6d0 = 0;
      local_6c8 = 0;
      uStack_6c0 = 0;
      local_6f0 = "FMOD IT Target Unit";
      local_7b8._0_1_ = 1;
      uVar20 = FUN_18081beb0(*(undefined8 *)(param_1 + 0x20),&local_6f8,0,plVar23);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      LOCK();
      *(uint *)(*plVar23 + 100) = *(uint *)(*plVar23 + 100) | 0x100;
      UNLOCK();
      uVar33 = 0;
      local_7b0 = (undefined4 *)0x0;
      local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
      uVar20 = FUN_1808328a0(*plVar41,*plVar23,0,0);
      if ((int)uVar20 != 0) {
        return uVar20;
      }
      FUN_18083bde0(*plVar23,0,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0xc),0);
      FUN_18083bd40(*plVar23,1,0);
      plVar36 = (longlong *)(param_1 + 0x4440);
      uVar20 = uVar33;
      do {
        plVar5 = (longlong *)*plVar36;
        local_788 = (int *)0x0;
        if (plVar5 != (longlong *)0x0) {
          uVar24 = (**(code **)(*plVar5 + 0x120))(plVar5,0xffffffff,&local_788);
          if ((int)uVar24 != 0) {
            return uVar24;
          }
          if (local_788 != (int *)0x0) {
            if ((*(byte *)(*plVar36 + 0x260) & 1) == 0) {
              uVar37 = *(uint *)(*plVar36 + 0x264) & 0x7f;
              if ((uVar37 != 0) && (uVar37 != (uint)uVar20)) {
                plVar5 = *(longlong **)(param_1 + 0x4440 + (ulonglong)uVar37 * 8);
                uVar24 = (**(code **)(*plVar5 + 0x120))(plVar5,0,&local_718);
                iVar15 = (int)uVar24;
                piVar34 = local_788;
                piVar31 = local_718;
                goto joined_r0x000180890db2;
              }
              piVar31 = (int *)*plVar23;
              piVar34 = local_788;
            }
            else {
              local_7b0 = (undefined4 *)CONCAT71(local_7b0._1_7_,1);
              local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffffffffff00);
              uVar24 = FUN_180837920(*plVar41,0,&local_738,0);
              if ((int)uVar24 != 0) {
                return uVar24;
              }
              uVar24 = FUN_180836db0(*plVar41,local_738,0);
              if ((int)uVar24 != 0) {
                return uVar24;
              }
              local_7b0 = (undefined4 *)0x0;
              local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
              uVar24 = FUN_1808328a0(*plVar41,local_788,0);
              iVar15 = (int)uVar24;
              piVar34 = local_738;
              piVar31 = local_788;
joined_r0x000180890db2:
              if (iVar15 != 0) {
                return uVar24;
              }
            }
            local_7b0 = (undefined4 *)0x0;
            local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
            uVar24 = FUN_1808328a0(piVar31,piVar34,0);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
            if (((*(byte *)(*plVar36 + 0x260) & 2) != 0) &&
               (uVar24 = FUN_18083bd90(local_788,1), (int)uVar24 != 0)) {
              return uVar24;
            }
            uVar24 = FUN_18083bd40(local_788,1,0);
            if ((int)uVar24 != 0) {
              return uVar24;
            }
          }
        }
        uVar37 = (uint)uVar20 + 1;
        uVar20 = (ulonglong)uVar37;
        plVar36 = plVar36 + 1;
        if (0x31 < (int)uVar37) {
          if ((piVar44 == (int *)0x0) || (iVar15 = piVar44[0x18], iVar15 == 0)) {
            iVar15 = *(int *)(param_1 + 0x3c8);
          }
          uVar20 = fmod_music_init(param_1,iVar15);
          uVar24 = uVar20 & 0xffffffff;
          if ((int)uVar20 != 0) {
            return uVar20;
          }
          if ((char)local_758 != '\0') {
            local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
            lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                   *(int *)(param_1 + 0x3cc) << 3,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                   ,0x1657);
            *(longlong *)(param_1 + 0x5f0) = lVar29;
            if (lVar29 == 0) {
              return 0x26;
            }
            uVar20 = uVar33;
            if (0 < *(int *)(param_1 + 0x3cc)) {
              do {
                uVar28 = fmod_mixer_unit_create(*(undefined8 *)(param_1 + 0x20),4,
                                       *(longlong *)(param_1 + 0x5f0) + (longlong)(int)uVar33 * 8);
                uVar24 = uVar28 & 0xffffffff;
                if ((int)uVar28 != 0) {
                  return uVar28;
                }
                LOCK();
                puVar1 = (uint *)(*(longlong *)(uVar20 + *(longlong *)(param_1 + 0x5f0)) + 100);
                *puVar1 = *puVar1 | 0x100;
                UNLOCK();
                uVar37 = (int)uVar33 + 1;
                uVar33 = (ulonglong)uVar37;
                uVar20 = uVar20 + 8;
              } while ((int)uVar37 < *(int *)(param_1 + 0x3cc));
            }
          }
          if ((local_71c & 0x4100) == 0) {
            *(undefined8 *)(param_1 + 0x288) = 0;
            *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x18) = 0xffffffff;
          }
          else {
            local_7b8 = (undefined8 *)((ulonglong)local_7b8 & 0xffffffff00000000);
            lVar29 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                   *(int *)(param_1 + 0x8ec) << 8,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp"
                                   ,0x166b);
            *(longlong *)(param_1 + 0x288) = lVar29;
            if (lVar29 == 0) {
              return 0x26;
            }
            FUN_18088d810(param_1);
          }
          *(undefined4 *)(param_1 + 0x18) = 0;
          FUN_180891010(param_1,1);
          if ((*(byte *)(param_1 + 0x160) & 0x80) != 0) {
            uVar20 = fmod_file_read(*(undefined8 *)(param_1 + 0x170));
            if ((int)uVar20 == 0) {
              local_7b8 = (undefined8 *)CONCAT71(local_7b8._1_7_,1);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(undefined8 *)(param_1 + 0x170),
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_it.cpp",
                            0x1687);
              *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x400;
              *(undefined8 *)(param_1 + 0x170) = 0;
              return uVar20 & 0xffffffff;
            }
            return uVar20;
          }
          return uVar24;
        }
      } while( true );
    }
  }
  return 0x13;
LAB_18088f3d1:
  uVar20 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_790[0],1);
  iVar16 = (int)uVar20;
  goto joined_r0x00018088eb2c;
}



